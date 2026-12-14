---
updated: 2026-12-14
---

# Session 3 parser and dispatcher audit

This note covers the remaining network surfaces planned in the roadmap: the post-auth POST body parser,
the MNDP/DHCP branches and the rest of the dispatcher, plus the HTTP leftover-length path.

## POST body parser (0x40021810 and 0x40021ad8)

The parser handles descriptor-backed JSON objects and arrays. It is only reached through path codes with
bit 0x40 set, so HTTP digest authentication runs first. Path codes 0xfe (backup.swb) and 0xff (upgrade)
skip the descriptor parser and go to the file transfer path.

Descriptor structure used by the parser:

- `+0x00` name pointer, `+0x04` data pointer, `+0x08` callback.
- `+0x0c` u16 element size, `+0x0e` u16 max array elements, `+0x10` count pointer.
- `+0x14` field table pointer. Entries are 6 bytes: u16 type, then 4 name bytes.

Field type encoding:

- Low nibble selects the base size from `0x4002c47a`:
  `1:1, 2:2, 3:4, 4:4, 6:6, 7:16, 8:32, 9:64`.
- Bits 4..9 store element count minus one, so total bytes are `(count + 1) * size`.
- Bit `0x2000` disables alignment padding; bit `0x8000` marks a read-only field that the key scan skips.
- `0x4002ab54` computes field offsets with the same rules. For the array descriptors the totals fit:
  vlan 26 <= 28, acl 72 == 72, host 11 <= 12, and `stats.b` 5108 bytes ends exactly at `0x4005cd64`.

Value parsing in `0x40021024`:

- Destination is zeroed for the declared field size first.
- Quoted hex (`'...'`) parses at most the field size through `0x40020430`.
- Numeric `0x...` parses at most `2 * field size` hex digits and writes at most the field size bytes in
  reverse order (little-endian integers).
- Array loops in `0x40021810` compare the destination pointer with `base + (count + 1) * size` and reject
  extra elements.
- `0x40021ad8` checks the live count against `+0x0e`, zeroes each element, and increments only after a full
  object parses.

State and connection lifecycle:

- The connection state word at `actual + 0x8c` holds the low state/field index and high array index.
- No explicit field-index bounds check exists in the default branch; it trusts that state low was produced by
  the key scan of the active descriptor.
- State low is only set to `field_index + 5` after a key matches that descriptor field table, so within one
  request it stays in range.
- A new TCP connection clears the full 0x94-byte HTTP connection block at `0x400256d8`, including state.
- The HTTP/1.0 response path sets FIN/RST flags (0x11 or 0x14) after the response, so a connection is not
  reused for a second descriptor request.

Result: no post-auth overflow or out-of-range field index found. The lack of a bounds check on state is a
latent risk if connection reuse or a second request per connection is introduced later.

## MNDP, DHCP and the rest of dispatcher 0x40024c70

Correction to the session 1 notes: the code at `0x40025b94..0x40025ca8` is the DHCP client handler for UDP
port 68, not MNDP. UDP port 5678 (0x162e, raw little-endian 0x2e16) branches to `0x40026270`.

### MNDP (0x40026270)

- Requires UDP payload length > 3 and the first payload dword to be zero.
- Does not parse attacker TLVs. It only looks up the ingress port and calls `0x40023868` to build a response.
- `0x40023868` appends bounded static TLVs (MAC, identity, version, vendor, uptime, name) through
  `0x40020c78`; the longest source is the 14-byte board name. No overflow found.

### DHCP client (0x40025b94)

- Requires UDP payload length > 0xeb, then requires the options pointer `sb+0xf8` to be <= UDP end
  (payload >= 0xf0), which protects the magic-cookie read at payload+0xec.
- Option search at `0x400282c4` checks `start + 2 <= end` and `start + 2 + len <= end` before advancing.
- Option 0x35 is accepted only with length 1; option 0x33 only with length 4; option 0x36 is passed as an
  optional pointer to the DHCP request builder. No OOB found.

### DHCP server/relay helper (0x4002c040)

- Called from ports 67 and 68 branches; rejects payloads below 0xec, checks the magic cookie and option bounds
  with `0x400282c4`, and guards option 0x52 insertion with a 0x566 length limit and buffer trim.
- Reviewed paths show bounds checks; no obvious overflow found. This is the most complex helper and was not
  proven exhaustively.

### Other dispatcher branches

- Ethernet 802.3 control frames (LACP/slow protocols at 0x2505c): TLV traversal checks both pointer bounds and
  length bytes; fixed 15-byte and 6-byte copies target per-port arrays indexed by ingress port 0..25.
- ARP handler at 0x25318: requires frame length above 0x1b and builds a fixed-size reply.
- IPv4 branch at 0x26480: verifies frame length against 0x5ce, checks IHL and IP total length before using
  transport length; ICMP echo copies at most IP payload minus 4 into a TX slot with enough capacity.
- TCP branch handles option lengths with checked offsets and feeds the HTTP parser audited earlier.
- No unchecked attacker length copy found outside the already verified SNMP overflow.

## HTTP leftover length (actual+0x44)

- Leftover length byte is at `actual + 0x44`; bytes live at `actual + 0x45..0x8a` (cap 0x46).
- On entry, if leftover length is nonzero the parser prepends the saved bytes to the next segment. If the
  total is above 0x5f4 it splits the new input recursively; otherwise it uses a 0x5f8 stack buffer.
- Partial return at `LAB_40023192` saves the tail with a 0x46 cap and writes the new length.
- `LAB_4002306c` (return-0 path) zeroes only 0x44 bytes (`actual+0x00..0x43`), leaving the leftover length at
  `actual+0x44` stale. This matches the session 1 observation.
- Reachability: after parser return 0 the dispatcher sets TCP state flags 0x180 and does not call the HTTP
  parser on that connection again; the response path sends FIN/RST, and a new TCP connection zeroes the full
  0x94 HTTP connection block (clearing both leftover length and POST state).

Result: the stale leftover length is a real cleanup defect, but no auth bypass, request smuggle or memory
corruption was found with the current one-request-per-connection behavior.


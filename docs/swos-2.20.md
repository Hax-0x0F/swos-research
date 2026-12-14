---
updated: 2026-12-14
---

# SwOS 2.20 (CSS326-24G-2S+) research notes

Last updated: session 2 (SNMP overflow verification, TX memory map, MIB/FDB loop audit)

Target: `swos-css326-2.20.bin` (73,232 bytes / `0x11e10`).

## 1. Image layout / Ghidra mapping

- Header (0x00-0x1f):
  - `0x00`: magic `0x5705f17c`
  - `0x04`: image size `0x00011e10`
  - `0x08`: initial SP `0x4007ff00`
  - `0x0c`: reset vector `0x4002b4bf` (Thumb bit set)
  - `0x10`: ASCII `"2.20"`
- Raw image is mapped at **base `0x40020000`**:
  - `address = 0x40020000 + file_offset`
  - e.g. file offset `0xce2d` → `"       board-name: %s\n"` at `0x4002ce2d`; pointer literals in code confirm this.
- Architecture: ARM Thumb-2 / Cortex-M (ARMv7-M style), little-endian.
- Ghidra headless project was created at `/tmp/swos_proj/swos` (temporary; recreate with `tools/re/README.md`).
- Auto-analysis found 166 functions but **missed** several important regions because of `tbh` switch tables / indirect
  entry points:
  - HTTP parser/auth at `0x40022d3c` (tbh at `0x40022dfc`)
  - network + TCP/HTTP/SNMP dispatcher at `0x40024c70` (large function, until `0x400265cb`)
  - main/init at `0x4002b4be`
  - SNMP MIB/value helpers and others
- For full disassembly it is often easiest to use:
  - `r2 -q -a arm -b 16 -m 0x40020000 swos-css326-2.20.bin`
  - `artifacts/swos_decomp.c` (local, gitignored), `artifacts/swos_decomp_extra.c`, `artifacts/swos_decomp_force.c`
  - Ghidra scripts in `tools/re/ghidra_scripts/` (`ForceFunc.java` to force `tbh` targets/flow refs).

### Known `tbh` switch targets

At `0x40022dfc` (HTTP connection parser state = `*(conn+0x9c) & 7`):
table entries at `0x40022e00`: `[0x57, 0x20, 0x122, 0x7, 0x2e0, 0x20, 0x37a]` → targets:

- state 0 → `0x40022eae`
- state 1/5 → `0x40022e40`
- state 2 → `0x40023044`
- state 3 → `0x40022e0e`
- state 4 → `0x400233c0`
- state 6 → `0x400234f4`

Another `tbh` exists at `0x4002183e` (POST/body value parser, tag/type dispatch) and one in SNMP value handling at
`0x40025e4a`.

## 2. Global state / important RAM areas

- `0x40058180`: large global state base:
  - HTTP connection state, stride `0x94` per connection (`param_1 * 0x94 + 0x40058180`).
  - Parser accesses are offset by `+0x0c` relative to actual connection struct base (`0x4005818c + idx*0x94`):
    - parser `+0x0c` / actual `+0x00`: `response[16]` (binary decoded digest response)
    - parser `+0x1c` / actual `+0x10`: `nc[4]` (4 bytes parsed from 8 hex chars)
    - parser `+0x20` / actual `+0x14`: `cnonce` ASCII, max `0x2c` chars, NUL at actual `+0x40`
    - parser `+0x50` / actual `+0x44`: leftover-length byte
    - parser `+0x51` / actual `+0x45`: leftover buffer (max copy `0x46` bytes → actual `+0x45..+0x8a`)
    - parser `+0x9c` / actual `+0x90`: flags byte
      - bits 0-2: parser state 0..6
      - bit 3 (`0x08`): auth failed/nonce mismatch
      - bit 4 (`0x10`): authenticated
      - bit 5 (`0x20`): response/action pending flag (set by `0x40020288`, `0x400206c0`, `0x40022b04`)
      - bit 6/7 used for parsing/status
    - parser `+0x9d` / actual `+0x91`: path/request code (`uVar13`)
- `0x40058180 + 0x5d8` / `+0x5dc`: static web-file table start/end; initialized in main at `0x4002b504..0x4002b50c`:
  - start `0x4002dd74` (`redirect.html`), end `0x40031dc1`.
  - static entries (served **without auth**):
    1. `redirect.html` (data includes HTTP 303 → `/index.html`)
    2. `ok.html`
    3. `error.html`
    4. `notfound.html`
    5. `pwderror.html`
    6. `index.html` (0x3ee3 bytes; gzip-encoded HTML/JS UI)
  - `artifacts/index.decompressed.html` (local, gitignored) (local, gitignored) is the decoded UI JS.
- `0x40059278`: network/packet/global state base; fields used at `+0x5d0...` include TX packet construction context:
  - `0x40059848` = context struct (`0x40059278+0x5d0`):
    - `+0x00`: raw TX buffer base (`0x40061908 + slot*0x600`)
    - `+0x04`: IP header pointer
    - `+0x08`: transport payload base
    - `+0x0c`: current write pointer (for UDP payload after headers)
    - `+0x5e8` etc in global: TX slot index.
- Packet buffers (initialized in main around `0x4002b770`):
  - RX buffer pool: `0x4005e900`, 8 slots × `0x600`
  - RX descriptor ring: `0x40066420`
  - TX buffer pool: `0x40061900`, 8 slots × `0x600` (ends at `0x40064900`)
  - TX descriptor ring: `0x400664a0`
- Password / auth material:
  - `0x4005a964`: stored **plaintext admin password** (used directly in HA1)
  - `0x4005a974`: 32-byte buffer for submitted `/!pwd.b` blob (decrypted in-place)
  - `0x4005a370`: global settings/state base (nonce seed at `+0x5ec`, SNMP state etc.)
- HTTP connection init: new TCP connection clears `0x4005818c + idx*0x94` for `0x94` bytes (`memset` at
  ~`0x400256d8..0x400256e2`), which clears auth flags.

## 3. HTTP server / digest auth

### Entry points / functions

- `0x40022d3c`: HTTP request/header/Digest parser (force-decompiled in `artifacts/swos_decomp_force.c`).
- `0x400224ac`: HTTP response builder, auth enforcement, static-file/descriptor response.
- `0x400228ea`: poll connections / advance parser states.
- `0x40022b38`: build POST/config response body from descriptor table.
- `0x40022c40`: callback for `!pwd.b` (password change decrypt/check).
- `0x40022cac`/`0x40022cfc`: completion/action handling; calls `0x40027dec` (reboot?) or descriptor callbacks.
- `0x400258e4`/`0x40025966`/`0x400259b8` inside network dispatcher call parser/completion (`bl 0x40022d3c`, etc.).

### Request line classification (`case 0` of parser, `0x40022eae`)

- Uses `0x40020360` to find CRLF, then matches:
  - `"GET /"` (`0x4002d0e9`) → GET branch
  - `"POST /"` (`0x4002d0ef`) → POST branch (sets `uVar21=0x80`)
  - otherwise path code = 3 (error/static index 3)
- GET branch scans static route table (`0x40058180+0x5d8..+0x5dc`) comparing route names:
  - match → path code = route index 1..6 (bit `0x40` clear = **static file, no auth**)
  - no match → scans descriptor table at `0x4002dca8`; if name matched (not starting with `.`), path code =
    `0x40 | index` (GET) or `0x80 | 0x40 | index` (POST).
  - special names: `upgrade` → `0x7f` (GET) / `0xff` (POST); `backup.swb` → `0x7e` / `0xfe`.
  - no match → path code 1 (GET/POST) or 3.
- If path code has bit `0x40` set, parser sets state 1 and continues headers; otherwise completes request (returns 0)
  and response layer serves static file.

### Auth check in response builder (`0x400224ac`, around `0x40022568`)

- `path_code = *(conn+0x9d)`.
- If bit `0x40` set (`(int)(path_code << 0x19) < 0`):
  - if `(flags & 0x18) == 0x10` → authenticated: serve descriptor/action/upgrade/backup.
  - else → send `HTTP/1.0 401 Unauthorized` with Digest challenge.
- If bit `0x40` clear → serve static file from route index.
- Therefore HTTP auth is enforced **in response layer** using `flags & 0x18 == 0x10`.

### Digest scheme

- Realm: `"CSS326-24G-2S+"`, username `"admin"`, algorithm `MD5`, qop `auth`.
- 401 nonce (4-byte value rendered as 8 hex chars):
  - `nonce = *(u32*)(0x4005a370 + 0x5ec) ^ *(u32*)(0x40059278 + idx*0x28 + 0x604)`
  - in response builder at ~`0x400225b0..0x400225e4`; also `0x4005a370+0x5e0` flag can XOR nonce seed with `uptime >> 8`
    (variation per challenge).
- Parser `Authorization: Digest ...` (states 2/3, around `0x40022d3c`):
  - matches `realm="CSS326-24G-2S+"`, `username="admin"`, `algorithm="MD5"` (quoted/unquoted tolerated where coded).
  - matches `uri="/<canonical resource>"`, where canonical resource is computed by `0x40020304(param)` (descriptor name,
    `upgrade`, or `backup.swb`).
  - `nonce="xxxxxxxx"` parsed as 4 bytes and checked against `seed ^ session+0x604`.
  - `qop=auth` / `qop="auth"`.
  - `nc=` parsed as 4 bytes (8 hex digits), stored at actual conn `+0x10`.
  - `cnonce="..."`: raw ASCII copied to actual conn `+0x14`, max `0x2c` bytes.
  - `response="..."`: parsed as 16 bytes to actual conn `+0x00`.
- Expected response computed at `0x400232b4..0x40023392`:
  - `HA1 = MD5("admin:CSS326-24G-2S+:" + password_at_0x4005a964)`
  - `HA2 = MD5(method + ":/" + resource)` where method is `GET` or `POST`
  - response string = `hex(HA1) ":" hex(nonce) ":" hex(nc) ":" cnonce ":" ":auth:"?`: practically
    `HA1hex:noncehex:nchex:cnonce:auth:HA2hex`
  - `MD5(response_string)` compared with 16-byte parsed `response` using `0x40021750` (`memcmp` equal).
- On success: flags `(flags & ~0x18) | 0x10`; if path is negative (POST descriptor/upgrade/backup) sets state 1 to
  continue headers/body; if positive (GET descriptor/action) completes request.
- On failure/nonce mismatch: sets bit 3 (`0x08`) and rejects. No obvious parser bypass found.

### Password change `/!pwd.b`

- JS function `ua(new, old)` in index.html builds a 32-byte value:
  - `old_bytes + 0 + new_bytes`, zero padded to 32
  - XOR 64 iterations against RC4-like keystream whose 16-byte key is old password padded/repeated (`"*"` if empty)
  - rendered as 64 hex chars and sent as `{pwd:'<hex>'}` via POST `/!pwd.b` (which still requires Digest auth).
- Firmware `0x40028bdc`: decrypts/XORs the 32-byte blob in-place at `0x4005a974` using stored plaintext password at
  `0x4005a964` as key.
- Callback `0x40022c40`:
  - `L = strnlen(0x4005a964, 16)` (`0x40021b76`)
  - checks `memcmp(0x4005a974, 0x4005a964, L)` equal
  - checks byte `0x4005a974[L] == 0`
  - copies 16 bytes from `0x4005a974[L+1 ..]` to `0x4005a964` as new password
  - zeroes 0x20 bytes at `0x4005a974`, then rebuilds config (`0x40022b38`).
- Minor observation: JS enforces old password length <=15; if stored password length were 16, copy from offset `L+1`
  reads 1 byte past 32-byte blob; not currently reachable via normal UI.

### Parser memory-safety notes (negative results so far)

- Leftover buffer max copy `0x46` bytes into actual `+0x45..+0x8a`; flags at `+0x90` → no overflow.
- `cnonce` max `0x2c` into actual `+0x14..+0x3f`; NUL at `+0x40`; leftover len at `+0x44` → no overflow.
- `response`/`nc`/`nonce` fixed-size parses → no overflow.
- Potential logic issue: `LAB_4002306c` (return 0 path) memsets actual conn `0x00..0x43`, but **does not clear
  leftover length at actual+0x44**; a stale leftover length could cause old leftover bytes to be prepended to the next
  segment on same connection. Needs further evaluation for request desync/smuggling; no auth bypass identified.
- Auth flag (`0x10`) is not explicitly cleared per-request but is cleared on new connection (memset on TCP accept/init
  at `0x400256d8`). Within one TCP connection auth persists, likely intentional.

## 4. Descriptor table / endpoints

Descriptor table at `0x4002dca8` has 26 entries (`ptr` values point to structs; struct layout observed:
`+0 name ptr`, `+4 data ptr/size`, `+8 callback`, `+0xc flags/u16 count`, `+0x14 subdescriptor ptr`):

| idx | name | data ptr | callback |
|---:|---|---:|---:|
| 0 | `!igmp.b` | 0 | `0x40024164` |
| 1 | `vlan.b` | `0x4005cd64` | `0x40027c30` |
| 2 | `sfp.b` | `0x4005b828` | 0 |
| 3 | `stats.b` | `0x4005b970` | 0 |
| 4 | `lacp.b` | `0x4005a9b8` | `0x40026970` |
| 5 | `!pwd.b` | `0x4005a974` | `0x40022c40` |
| 6 | `.pwd.b` | `0x4005a964` | `0x400202ac` (noop?) |
| 7 | `logout` | 0 | `0x40020296` |
| 8 | `reset` | 0 | `0x40022b04` |
| 9 | `pboot` | 0 | `0x40020294` |
| 10 | `bootros` | 0 | `0x400206a8` |
| 11 | `test_watchdog` | 0 | `0x400206da` |
| 12 | `reboot` | 0 | `0x40020278` |
| 13 | `!button.b` | 0 | `0x4002025c` |
| 14 | `!dhost.b` | 0 | `0x40020fdc` |
| 15 | `snmp.b` | `0x4005ae2e` | `0x40020244` |
| 16 | `rstp.b` | `0x400593ac` | `0x400266e8` |
| 17 | `link.b` | `0x4005a424` | `0x40029c28` |
| 18 | `fwd.b` | `0x4005aaec` | `0x4002ad88` |
| 19 | `sys.b` | `0x40058000` | `0x40026a78` |
| 20 | `acl.b` | `0x40067524` | `0x4002b01e` |
| 21 | `resetacl` | 0 | `0x40027384` |
| 22 | `resethist` | 0 | `0x4002732c` |
| 23 | `reseterrs` | 0 | `0x40027314` |
| 24 | `resetstats` | 0 | `0x400272fc` |
| 25 | `host.b` | `0x4006ba9c` | `0x40028174` |

Pointer low bit in callbacks is Thumb bit; actual addresses are aligned.

## 5. Current strongest candidate: pre-auth SNMP response buffer overflow

### Protocol surface

- UDP port 161 handler inside huge function `0x40024c70`, SNMP branch at `0x40025a4c` and `0x40025cc0..0x40026250`.
- SNMP config at `0x4005ae2e`: byte 0 = enabled, string at `0x4005ae2f` = community (default initialized to `"public"`
  in main at `0x4002bef2..0x4002befe`).
- _Need to confirm default enabled byte value at `0x4005a370+0xabe` / config._ If enabled by default, unauthenticated
  LAN attacker can reach it with community `public`.
- BER helpers:
  - `0x4002013a` parse TLV
  - `0x4002018e` parse/skip TLV
  - `0x400201ac` parse INTEGER value
  - `0x400201de` encode OID TLV
  - `0x40021b88` encode value by type
  - `0x4002820c` HW FDB/port scanner (not MIB lookup; see §8.6)
  - `0x40020f18`/`0x40020eb4`/`0x40020df2` allocate/prepare TX packet
- SNMP packet parsing:
  - outer SEQUENCE (`0x30`), INTEGER version <=1, OCTET STRING community; length compared to `strlen(0x4005ae2f, 0x40)`
    and `memcmp`.
  - PDU tags: `0xa0` GetRequest, `0xa1` GetNext, `0xa5` GetBulk (branches at `0x40025b0e`).
  - request-id parsed/echoed as BER INTEGER.
  - varbind loop at `0x40025d1a`; each varbind is SEQUENCE containing OID (`tag 6`) + value.

### Bug

Response is built into a TX packet slot:
- TX buffers: `0x40061900 + slot*0x600`, 8 slots; `0x40061908 + slot*0x600` is `raw` used by packet builder.
- IPv4+UDP headers put at `raw+0x0e..raw+0x29`; SNMP response starts at `raw+0x2a` (`[context+0xc]` from
  `FUN_40020f18`).
- Available space from SNMP payload start to slot end `0x40061f00` is `0x40061f00 - (0x40061908+slot*0x600+0x2a)` =
  **`0x5ce` = 1486 bytes**.
- Code checks `used = r4 - base` against **`0x578` = 1400** before writing each varbind (at `0x40025d4c..0x40025d56`)
  and after each varbind (`0x40026218..0x40026222`), but **does not bound the current varbind write itself**. Headroom
  after the check is only `0x5ce - 0x578 = 0x56 = 86 bytes`.
- A single varbind can write >86 bytes:
  1. **SNMPv2c GetRequest with unknown OID**:
     - branch `0x400261e6`: writes varbind SEQUENCE header (2), OID TLV header (2), copies raw request OID bytes via
       `memcpy` at `0x400261fa` with length `uxtb(oid_len)` (max 255), then a 2-byte value
       (`noSuchObject`/`noSuchInstance`, tag `0x81`, len 0).
     - Total up to `255 + 6 = 261` bytes. The varbind sequence length byte at `0x4002620e` is stored
       with `strb`, so it truncates if >255, but the copy already happened.
     - Request/response sizes are comparable for unknown OID echo, but request can use valid MIB varbinds to expand
       response faster than request.
  2. **GetRequest for valid MIB OID with long value**:
     - Request varbind is `OID_TLV + NULL(2) + seq(2)` = `M+6`; response is
       `seq(2)+OID_TLV(2+M)+value(2+V)` = `M+6+V` → response expands by `V` bytes vs request.
     - `sysDescr` value handler at `0x40021cec` builds `"MikroTik "?`/board name + `" SwOS v"` + version (approx 25+
       bytes). Descriptor strings can be up to 64 bytes (`snmp.b` contact/location/community `ha:64`).
     - Repeating a long-value varbind many times in one GetRequest can push `used` near 1400 with a
       request that still fits in one UDP datagram (<1472 bytes); the final varbind then overflows the TX slot.
- Overflow consequence:
  - For slots 0..6, writes into the next TX buffer in pool (`0x400600` stride). For slot 7, writes past `0x40064900`
    into following globals (console/ring buffer at `0x40064900`, other globals at `0x40065900+`: needs mapping).
  - Potential DoS / memory corruption; RCE needs determining whether slot index can be selected/rotated
    (`global 0x40059278+0x5e8` TX slot index, `FUN_40020df2` at `0x40020df2`) and whether overwriting adjacent
    buffer/global can affect control flow or subsequent packet parsing.
- Status: **verified** in [SNMP overflow verification](snmp-overflow.md) (concrete PoC, 175 B max overflow).

## 6. Other observations / TODO

- `0x40025b88..0x40025ca8`: MikroTik discovery protocol (MNDP) handler (UDP magic `0x63538263`), uses `0x400282c4` to
  find TLV tags 0x35/0x36/0x33; not deeply audited.
- Console/bootloader CLI strings (`xmodem`, `What do you want to do?`, `i - board info`, `r - reset configuration`,
  `b - restore configuration`, `g - upgrade software`, `p - boot primary SwOS`, `s - boot RouterOS`) are in flash
  around `0x4002cee1..0x4002d2c1`; not a network surface.
- POST/config body parser at `0x40021810` (and `0x40021ad8`, helper `0x4002ab9c`) uses a `tbh` at `0x4002183e` for
  type dispatch. This is post-auth but may contain stack/global overflows reachable after auth; need
  force-disassemble/decompile all cases and audit string/value length checks against descriptor `ha` max lengths (e.g.
  64) and byte-array copies.
- `FUN_40020df2`/`FUN_40020f18` TX slot selection and packet buffer metadata need a focused audit.
- Confirm whether SNMP is enabled by default in the default config buffered at `0x4005a370` / `0x4005ae2e` and whether
  `0x4005a370+0xabe` (checked at SNMP entry `0x40025a5a`) is set by default in main init.
- Compare SwOS 2.19/2.20 or other CSS326 firmware if obtainable (diff could reveal intentionally/unintentionally fixed
  bugs).
- Next steps checklist (items 1-4 are done; see [SNMP overflow verification](snmp-overflow.md)):
  1. ~~Trace SNMP default enable / concrete GetRequest~~ (done §8.1-8.3).
  2. ~~Exact MIB OIDs/value lengths~~ (done §8.2).
  3. ~~TX slot rotation + memory map after TX pool~~ (done §8.4-8.5).
  4. ~~Audit MIB lookup loop / `0x4002820c`~~ (done §8.6).
  5. Audit `0x40021810` POST parser (`tbh` at `0x4002183e`) and descriptor string field bounds for post-auth RCE.
  6. Revisit HTTP request desync from stale leftover length at actual+0x44; check if it can cross auth state or affect
     response path.
  7. Audit MNDP (`0x40025b88`) and other protocol branches in giant function `0x40024c70`.

## 7. Reproduction artifacts

- `tools/re/ghidra_scripts/DumpAll.java`: dumps functions/strings/decompiled C.
- `tools/re/ghidra_scripts/DecompileAt.java`: force disassemble/decompile at address list.
- `tools/re/ghidra_scripts/ForceFunc.java`: force `tbh` targets and computed-jump refs (used for HTTP parser).
- `artifacts/swos_decomp.c`: Ghidra decompilation of auto-discovered functions.
- `artifacts/swos_decomp_extra.c`: force-decompiled HTTP parser helpers (`0x40022a4c`..`0x40022d3c`).
- `artifacts/swos_decomp_force.c`: full decompiled HTTP request/auth parser `0x40022d3c` (after forcing `tbh` targets;
  see `tools/re/README.md`).
- `artifacts/swos_funcs.txt`, `artifacts/swos_strings.txt`.
- `artifacts/index.decompressed.html` (local, gitignored): decoded static UI JS (reveals endpoints and request formats).

Session 2 details, PoC, TX buffer layout, memory map and bounds audit: [SNMP overflow verification](snmp-overflow.md).


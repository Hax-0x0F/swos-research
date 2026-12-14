---
updated: 2026-12-14
---

# SwOS 2.20 SNMP overflow verification

## Default SNMP configuration and reachability

- Main init writes the defaults explicitly at `0x4002bfc0..0x4002bfc8` (decompiled main):
  - `*(u8*)0x4005ae2e = 1` (SNMP enable; same as `0x4005a370 + 0xabe`)
  - `strcpy(0x4005ae2f, "public")` (community, literal `0x4002d386`)
- SNMP UDP branch (`0x40025a4c`) checks only:
  - dst port == 161 (network bytes stored as LE u16 `0xa100`),
  - enable byte at `0x4005ae2e != 0`,
  - community length/content against `0x4005ae2f` (up to 0x40).
  - No source-IP "Allow From" check is performed in the SNMP handler / UDP path.
- Caveat: a saved config blob could override defaults at runtime. Factory state is enabled + `public`.
  [unverified](open-questions.md#default-snmp-config-persistence)

## MIB layout

- Base prefix table at `0x4002c2f8`: 9 entries × 10 bytes (raw BER OID prefix bytes, NUL-padded):
  1. `1.3.6.1.2.1` (bytes `2b 06 01 02 01`)
  2. `1.3.6.1.2.1.1` (`2b 06 01 02 01 01`)
  3. `1.3.6.1.2.1.2.2.1`
  4. `1.3.6.1.2.1.17.1`
  5. `1.3.6.1.2.1.17.2`
  6. `1.3.6.1.2.1.17.2.15.1`
  7. `1.3.6.1.2.1.17.4`
  8. `1.3.6.1.2.1.31.1.1.1`
  9. `1.3.6.1.4.1.245.12.1.1`
- MIB entry table at `0x4002c5b2`: **105 entries**, each `[prefix_idx][suffix bytes...][0x00]`, terminated by a zero
  prefix_idx byte at `0x4002c724`. Entry 0 = `02 01 00` → `1.3.6.1.2.1.1.1` (sysDescr).
- Parallel descriptor table at `0x4002c725`, 6 bytes × 105:
  - `+0`: `vtype` (passed to `FUN_40021b88`, `0x40021b88`)
  - `+1`: `idx_mode` (1-based; selects instance/index validation via `tbh` at `0x40025e4a`)
  - `+2`: `u32 ptr` (value source / table pointer)
- `idx_mode` handling (after `subs r2,1; cmp r2,8; bhi index0`):
  - mode 0 → case index invalid (`0x25eda`): instance range `[0,0]` (scalar `.0`)
  - modes 1,2 → case 0/1 (`0x25e88`): instance sub-id `1..26`
  - mode 3 → case 2 (`0x261cc`): `25..26`
  - mode 4 → case 3 (`0x25e8e`): `1..24`
  - mode 5 → case 4 (`0x25eca`): `1..3` (sets `[1,3]`)
  - mode 6 → case 5 (`0x25ed0`): instance `0` and `ptr += 30 * *(u32*)(0x4005a370+0x754)`
  - mode 7 → case 6 (`0x25ee0`): instance `0` and `ptr += 4 * *(u32*)(0x4005a370+0x754)`
  - mode 8 → case 7 (`0x25eea`): checks `1 <= instance <= 0x1a` for GetNext, GetRequest only accepts exact single
    instance in range
  - mode 9 → case 8 (`0x25f48`): dot1dTpFdbTable MAC-index walk (6 sub-ids)
- Useful deterministic MIB values for overflow sizing:
  - entry 0 `1.3.6.1.2.1.1.1.0` (sysDescr): `vtype=0x16`, value = `0x4005802e` (board name, factory `"CSS326-24G-2S+"`)
    + `" SwOS v"` (`0x4002ced9`) + `0x4005806e` (`"2.20"`) = **25 B** → response varbind 39 B.
  - entry 4 `1.3.6.1.2.1.1.5.0` (sysName): `vtype=0x0d`, `ptr=0x4005805e` (`"MikroTik"` default) = 8 B →
    response varbind 22 B. `1.3.6.1.2.1.1.4.0` points to the `snmp.b` `ci` field (empty by default), so it is
    not used for padding.
  - entry 1 `1.3.6.1.2.1.1.2.0` (sysObjectID): `vtype=0x00`, static TLV at `0x4002ca52` (10 B:
    `06 08 2b 06 01 04 01 f5 0c 02`) → varbind 22 B.

## Concrete SNMP overflow PoC

- Tool: `tools/re/snmp_overflow_poc.py`; generated payload: `artifacts/snmp_overflow_getrequest.bin` (842 B).
- Request: SNMPv2c GetRequest, community `"public"`, version 1, request-id 1, 40 varbinds:
  - 30× `sysDescr.0` (39 B response each)
  - 9× `sysName.0` (22 B response each)
  - 1× unknown OID with raw OID content length 255 (first byte `0x00` < `0x2b`, so MIB scan immediately takes no-match
    path)
- Response accounting (matches code at `0x40025ad8..0x4002625a`):
  - fixed header before varbind-list content: 32 B
  - 30×39 + 9×22 = 1368 B → `used = 1400` (`0x578`, passes `ble` check before next varbind)
  - final varbind: seq hdr 2 + OID TLV (`06 ff` + 255 raw bytes) 257 + value (`80 00` noSuchObject) 2 = **261 B**
  - `used_total = 1661`; payload capacity from SNMP start (`slotbase+0x32`) to slot end (`slotbase+0x600`) = **1486
    (`0x5ce`) B**
  - overflow = **175 bytes** (`used_total - 1486`)
- Unicorn confirmation: `tools/re/emulate_snmp.py` calls the dispatcher `0x40024c70` with the synthetic RX frame.
  - With initial TX slot 0 it writes 175 bytes at `0x40061f00..0x40061faf` (next TX slot).
  - With slot 7 it writes the same 175 bytes at `0x40064900..0x400649af` (console ring data).
  - The TX descriptor records frame length 1715 B against a 1536 B slot. 175 B of that length are written
    past the slot end by the overflow; the last 4 bytes are the frame FCS area documented under
    [TX length handling and MAC registers](#tx-length-handling-and-mac-registers).
  - Next-slot layout overwritten by the 175 bytes: MAC `0x00..0x0b`, hardware tag `0x0c..0x13`,
    ethertype `0x14..0x15`, IPv4 header `0x16..0x29`, UDP header `0x2a..0x31`, payload `0x32..0xae`.
  - With `--queued-next` the next slot is pre-filled and its descriptor is marked busy. The overflow still
    writes all 175 bytes (`0x00..0xae`), so the code only checks the current TX descriptor and can corrupt a
    queued packet. The harness has no DMA timing model; on hardware the effect depends on DMA state.
  - The harness seeds minimal RAM state and does not boot the switch ASIC.
- Write destinations:
  - slot offsets `0x000..0x0ac` = final request OID bytes `[82..254]` (173 attacker-controlled bytes)
  - slot offset `0x0ad` = `0x80`, `0x0ae` = `0x00` (value tag/len)
  - response lengths (varbind-list/PDU/outer) are computed from end pointer and fit 16 bit; IP total length = 1689, UDP
    length = 1669, DMA TX descriptor length = 1715 bytes (frame 1711 B plus 4-byte FCS area).

## TX slot selection and buffer layout

- TX buffer pool: `0x40061900`, 8 slots × `0x600` (`0x40061900..0x40064900`); raw build base is
  `0x40061908 + slot*0x600` (`DAT_40020ea8`), i.e. `slotbase + 8`.
- Final buffer layout relative to `slotbase` (after `FUN_4002119c`):
  - `+0x00..0x0b`: MAC dst/src (moved from raw+0..0xb by copy at `0x400211ee`)
  - `+0x0c..0x13`: 8-byte hardware TX tag built from net context `+0x10/+0x14` (written at `0x4002120c/0x40021218` etc.)
  - `+0x14..0x15`: ethertype `0x0800` (at raw+0xc)
  - `+0x16..0x29`: IPv4 header (20 B)
  - `+0x2a..0x31`: UDP header (8 B)
  - `+0x32..`: SNMP payload (this is why payload capacity = `0x600-0x32 = 0x5ce`)
- Slot selection (`FUN_40020df2`):
  - slot index = `*(u32*)(0x40059278 + 0x5e8)` (net state, starts 0)
  - TX descriptor ring pointer = `*(u32*)(0x40059278 + 0x5ec) = 0x400664a0` (set in main)
  - spins while `*(int*)(desc + slot*16) < 0` (waits for descriptor ownership free), then builds in that slot
  - `FUN_4002119c` writes descriptor `+0 = 0x80301000`, `+4 = (eth_len+0xc)<<16`, `+8 = slotbase`, `+0xc = next_desc`,
    then `*(net+0x5e8) = (slot+1) & 7`
  - Therefore slot index cycles deterministically 0..7 on every TX packet; attacker can reach any slot, including slot 7
    (send 7 calibration requests first).

## TX length handling and MAC registers

- `FUN_4002119c` writes the TX descriptor at `0x400211aa..0x40021290`:
  - argument `r1` is the IPv4 total length (1689 for the PoC); `r7 = r1 + 0xe` is then raised to at least `0x3c`
    (padding to a 60-byte frame without tag at `0x400211ac..0x400211d0`).
  - at `0x4002126e..0x4002127c` it adds `0xc` (8-byte hardware tag plus 4-byte FCS area) and stores
    `max(r1 + 0xe, 0x3c) + 0xc` in bits 16..31 of descriptor word 1. For the PoC that is `1703 + 0xc = 1715`.
  - frame bytes in the slot from `slotbase` to payload end are `0x16 + r1 = 1711`; the final 4 bytes of the
    descriptor length are the FCS area, not frame payload. The receive path reads the same field with
    `ubfx r2, r1, 0x10, 0xe` at `0x40024cfa`.
- Firmware sets no TX frame-size limit. The MAC/DMA block is `0xb0002000`; main initializes `+0x60c` (RX descriptor
  ring `0x40066420`, `0x4002b79e`), `+0x6c0` (TX descriptor ring `0x400664a0`, `0x4002b7e0`), `+0x680` (RX kick,
  `0x4002b754`/`0x4002b7a4`/`0x40024de8`), `+0x868` (TX kick, `0x4002128c`), `+0x800` (`0x4002b760..0x4002b76c`),
  `+0x700`/`+0x704`/`+0x874` (`0x4002b7e8..0x4002b7f4`). No 1518, 1536 or jumbo length value and no comparison against
  them exists in the TX path.
- The receive path does bound IPv4 frames: at `0x40026480..0x4002648c` it computes `len - 0x2e` (the IPv4 payload
  length) from descriptor word 1 and drops the frame when that is above `0x5ce` (descriptor length above 1532 B
  including the 8-byte hardware tag and 4-byte FCS area). That check does not run on TX.
- One other init write carries a size-like value: `0xb1001080 = 0x6000` at `0x4002bdf2..0x4002bdfe`, after a `0x1000`
  write to `0xb0000000`. The register meaning is undocumented; it is outside the `0xb0002000` block and no public
  98DX3216 register map exists.
- Whether the MAC/switch drops, truncates or transmits a 1715-byte frame is not decidable from the firmware; it waits
  on hardware validation or vendor documentation. See
  [MAC max frame behavior](open-questions.md#mac-max-frame-behavior).
- The 4 bytes after the payload (`0x40061faf..0x40061fb2` for slot 0, `0x400649af..0x400649b2` for slot 7) are the
  frame FCS area at next-slot offset `0xaf..0xb2` (or console ring data for slot 7). Main zeroes RAM
  `0x40058000..0x4006eaf7` at boot (`0x4002b4be..0x4002b4d4`), so they start as zero. Afterwards slots 0..6 hold
  stale bytes from the most recent frame in that slot that reached offset `0xaf..0xb2` (payload bytes `0x7d..0x80`
  of that frame), or zero if none did; slot 7 holds console ring bytes `0x400649af..0x400649b2` pushed by
  `FUN_40020028`. An attacker can make the bytes known by arranging the previous frame in that slot, and slot 7 can
  leak up to 4 console bytes if the ring write index has passed `0xb3`.

## Memory after TX pool and exploitability

- `0x40064900..0x400658ff` (4096 B): console/log ring buffer data. Ring indices are at `0x40058180..0x4005818b` (write
  idx, read idx 1, read idx 2; 12-bit masks), used by `FUN_40020028` (push) and drained by `FUN_40027dec` /
  `FUN_40027e6c`.
- `0x40065900..0x4006641f`: switch/port/PHY state and assorted globals (e.g. `0x40065900` struct used by `0x4002722c`,
  `0x400272c4`, `0x40028f40`; scattered fields at `0x40065920+`).
- `0x40066420..0x4006649f`: RX descriptor ring (8 × 16 B), pointer global `0x4005ae18`; init in main:
  `{word0=0x80000000, len=0x600, buf=0x4005e900+slot*0x600, next=desc+16}`.
- `0x400664a0..0x4006651f`: TX descriptor ring (8 × 16 B), pointer `net+0x5ec`; init in main:
  `{word0=0, len=0, buf=0x40061900+slot*0x600, next=desc+16}`.
- `0x40066520`: 4-byte header/guard; `0x40066524..0x40067523` (4096 B): staging buffer used by `FUN_40028e22` (copies
  0x1000 from `0xd4050000`) and CRC32 check (`FUN_400276b6` over 0x1000 bytes): likely firmware/config signature
  verification buffer.
- `0x40067524`: `acl.b` config data (start of ACL block); later `host.b` at `0x4006ba9c`.
- Overflow reach:
  - slots 0..6 overflow into next TX slot offsets `0..0xae` (next slot's MAC/hw tag/IP/UDP/payload area). No
    pointers/descriptors; later builder overwrites headers when slot is reused. If next slot is already queued/busy for
    DMA, its first 175 bytes (incl. 8-byte hw tag) can be corrupted in flight → packet corruption/injection,
    malformed/oversized frames.
  - slot 7 overflow into `0x40064900..0x400649ae` = first 175 bytes of console ring **data** only; ring indices at
    `0x40058180` untouched, next state at `0x40065900` untouched.
  - The 1715-byte descriptor length exceeds the 0x600 slot by 179 B: 175 overflow payload bytes plus the 4-byte FCS
    area; the bytes are described under [TX length handling and MAC registers](#tx-length-handling-and-mac-registers).
    If the MAC accepts the length, the frame leaves oversized; hardware behavior is
    [unverified](open-questions.md#mac-max-frame-behavior).
- Assessment: **pre-auth memory corruption → DoS / packet corruption / minor info-leak/malformed-jumbo frame; no
  direct control-flow or pointer overwrite, no direct RCE**. RCE would require chaining with another bug (e.g. corrupt
  queued packet metadata or console ring consumer).

## Audit of MIB lookup and MIB scan loop

- `0x4002820c` is **not** a MIB lookup; it is a hardware FDB/port scanner:
  - arg `r0` = start index; loops incrementing until `0x4000` sentinel (returns `-1`), doing MMIO commands at
    `0xb0000000`/`0xb1000064` and reading `0xb1000054/58/5c`.
  - writes 6-byte MAC into caller buffer (`r1`), u32 status to `r2`, u32 port/status to `r3`; skips entries equal to
    device MAC at `0x40058008`; returns index+1.
  - bounded (max 0x4000 iterations), no OOB writes; only called from idx=9 SNMP path (`0x40025fe8`).
- OID scan loop `0x40025dd6..0x40025e64`:
  - request OID length/pointer come from bounded TLV parser (`0x4002013a` verifies content fits packet end).
  - loop compares `r3` against `req_len` using equality while incrementing `r3` by 1 from 0 → never reads past
    `req_oid[req_len]`.
  - base prefixes are 10-byte slots; all 9 have NUL within slot; entry suffix strings NUL-terminated within table ending
    at `0x4002c724`.
  - descriptor pointer `r8` advances 6 B per entry in lockstep with 105 entries; last read ends at `0x4002c99b`, before
    data constants at `0x4002c99c+`. No OOB.
- idx=9 FDB path (`0x25f48..0x261c8`):
  - parses max 6 BER sub-identifiers into `sp.b0..b5` (6-byte buffer); continuation loop checks end pointer before next
    read; 7th sub-id forced to invalid path.
  - stack output buffers: `sp.b8..bd` (6 B MAC), `sp.a8`, `sp.ac` (4 B each) all within 0xec stack frame.
  - cache arrays: keys `0x4005af10..0x4005b70f` (256×8 B), status bytes `0x4005b710..0x4005b80f` (256 B), MIB scratch
    `0x4005b810..0x4005b819`; insertion index clamped to `min(count, 0xff)`, count capped at 0x100, shift loop bounded
    (`idx>=1`), binary search mid in `0..count-1`, status pointer pre-decrement stays within array.
  - when count==0x100, insert overwrites index 0xff and updates cached bound at `0x4005af00` from entry 0xff
    (`0x4005b708`), no OOB.
  - **No OOB / invalid index found.** Minor DoS note: cache rebuild (full 0..0x3fff HW scan, 16k MMIO steps) triggers on
    >99 tick staleness **or any requested FDB key below cached minimum**, so repeated pre-auth FDB Get/GetNext with
    decreasing MAC key can force repeated full scans (CPU/MMIO amplification, no memory corruption).


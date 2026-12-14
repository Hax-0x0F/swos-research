# SNMP findings

## Pre-auth SNMP TX buffer overflow

The SNMPv2c GetRequest handler builds a response in a 0x600-byte TX slot. The pre-write bound checks `used <= 1400`
before and after each varbind, but one varbind can write up to 261 bytes, so a request can write 175 bytes past the
slot.

- Evidence: [SNMP overflow verification](../snmp-overflow.md), `tools/re/snmp_overflow_poc.py` and
  `tools/re/emulate_snmp.py` (Unicorn confirms 175-byte writes for slot 0 and slot 7).
- Confidence: confirmed (2026-12-14)

## Overflow target is TX buffers or the console ring

Slots 0 to 6 overflow into the next TX buffer slot; slot 7 overflows into the first 175 bytes of console ring data
at `0x40064900`. The 175 bytes cover the next slot's MAC, hardware tag, ethertype, IP/UDP headers and payload start.
The TX descriptor length is 1715 B against a 1536 B slot: 175 B of overflow payload plus the 4-byte frame FCS area.
Firmware sets no TX frame-size limit, so whether the MAC transmits, truncates or drops the oversized frame is
[unverified](../open-questions.md#mac-max-frame-behavior). No descriptor, pointer or switch state is in reach, so
the verified impact is packet corruption or a limited DoS, not direct RCE.

- Evidence: [Memory after TX pool and exploitability](../snmp-overflow.md#memory-after-tx-pool-and-exploitability),
  [TX length handling and MAC registers](../snmp-overflow.md#tx-length-handling-and-mac-registers) and
  `tools/re/emulate_snmp.py` (`--queued-next` proves writes while the next descriptor is busy).
- Confidence: confirmed (2026-12-14)

## MIB scan and FDB cache bounds

The MIB entry scan is bounded by the request OID length and NUL-terminated tables. The dot1d FDB cache uses
256-entry key and status arrays with the insertion index clamped to 0xff and the count capped at 0x100. The hardware
FDB scanner at `0x4002820c` stops at the 0x4000 sentinel.

- Evidence: [Audit of MIB lookup and MIB scan loop](../snmp-overflow.md#audit-of-mib-lookup-and-mib-scan-loop).
- Confidence: confirmed (2026-12-14)

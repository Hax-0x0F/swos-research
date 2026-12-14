# Roadmap

Direction only. Work items and their state live in the tracker (GitHub issues).

Last reviewed: 2026-12-14

## Goal

Map the network-exposed attack surface of SwOS 2.20 on CSS326 and document each verified finding with firmware
addresses and a reproducible artifact. The SNMP overflow and the parser/dispatcher audit are documented.

## Current themes

1. SNMP overflow: verified trigger, impact and memory map in [SNMP overflow verification](snmp-overflow.md).
2. Attack surface audit: POST parser, MNDP/DHCP, dispatcher and HTTP leftover path in
   [Session 3 audit](audit-parsers.md).
3. Unicorn harness reproduces and measures the 175-byte overflow and queued-slot overwrite. Firmware has no TX
   length limit; MAC handling of the 1715-byte frame and hardware validation are next.
4. SwOS 2.20 is the latest stable package for CSS326 on the vendor download page (checked 2026-12-14), so
   there is no newer image to diff; monitor future vendor releases.

## Non-goals

- Flashing or booting a physical switch without user approval.
- Publishing the firmware image or generated decompiler output.

## Open decisions

- Whether a chained path from the SNMP overflow to a stronger primitive is worth pursuing.
- Which findings to publish as advisories.

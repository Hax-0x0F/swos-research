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
3. Unicorn harness reproduces the 175-byte overflow locally; hardware/emulator impact validation is next.
4. Compare with a newer SwOS image to see whether the SNMP bound or parser checks changed.

## Non-goals

- Flashing or booting a physical switch without user approval.
- Publishing the firmware image or generated decompiler output.

## Open decisions

- Whether a chained path from the SNMP overflow to a stronger primitive is worth pursuing.
- Which findings to publish as advisories.

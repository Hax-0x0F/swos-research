---
updated: 2026-12-14
---

# Open questions

Each hypothesis in a topic note links to its entry here. An entry says what is claimed, where, and what
experiment or source would settle it. Remove the entry when it is settled, and update the topic note.

## Default SNMP config persistence

- Claim: a saved configuration blob can override the factory SNMP enable and community defaults.
- Where: [SNMP configuration](snmp-overflow.md#default-snmp-configuration-and-reachability).
- Settle by: tracing the config load path with a saved config or confirming on an emulator.

## MAC max frame behavior

- Claim: the MAC/switch transmits, truncates or drops the 1715-byte frame produced by the SNMP overflow. Firmware
  sets no TX length limit, and the meaning of the `0xb1001080 = 0x6000` init write is undocumented.
- Where: [TX length handling and MAC registers](snmp-overflow.md#tx-length-handling-and-mac-registers).
- Settle by: an isolated CSS326 test with a mirrored port and PCAP to see the frame on the wire, or vendor
  documentation for the 98DX3216 CPU-port DMA and MAC. Also observe whether the DMA reads the 4-byte FCS area
  past the slot.

## RB260GS SNMP response handling

- Claim: the SNMP response builder in RB260GS SwOS 1.17 has a length-check bug similar to the CSS326 TX overflow.
- Where: [RB260GS SwOS 1.17 `.lzb` notes](rb260-1.17.md#open).
- Settle by: locating the UDP/161 handler and response builder in the decoded 8051 image and checking its length
  limit, or testing on hardware after user approval.

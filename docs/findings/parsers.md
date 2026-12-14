# Parser and dispatcher findings

## POST body parser bounds

The post-auth descriptor parser bounds field offsets by static layouts and caps array counts at descriptor
maximums. Numeric and quoted hex values are limited to the declared field size.

- Evidence: [POST body parser](../audit-parsers.md#post-body-parser-0x40021810-and-0x40021ad8).
- Confidence: confirmed (2026-12-14)

## HTTP leftover length is stale on the return-0 path

`LAB_4002306c` clears 0x44 bytes and leaves the leftover length at `actual+0x44` untouched. Current
one-request-per-connection behavior and full connection reset on new TCP connections prevent reaching a
second parse on the same descriptor request.

- Evidence: [HTTP leftover length](../audit-parsers.md#http-leftover-length-actual0x44).
- Confidence: confirmed (2026-12-14)

## Dispatcher branches are bounded

MNDP has no attacker TLV parser, DHCP client options are end-pointer checked, LACP TLVs and ARP are length
checked, and the IPv4 transport branches validate total length. No new pre-auth memory corruption was found
outside the SNMP TX buffer overflow.

- Evidence: [MNDP, DHCP and dispatcher](../audit-parsers.md#mndp-dhcp-and-the-rest-of-dispatcher-0x40024c70).
- Confidence: likely (2026-12-14)

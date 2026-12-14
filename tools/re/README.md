# Reverse engineering tools

Scripts and notes for static analysis of `swos-css326-2.20.bin` (ARM Thumb-2, base `0x40020000`).
The firmware image and generated output in `artifacts/` stay local and gitignored.

Ghidra headless is at `/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless`.

Parse the raw firmware as ARM Cortex little-endian Thumb at base `0x40020000`:

```bash
mkdir -p /tmp/swos_proj
/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless /tmp/swos_proj swos \
  -import swos-css326-2.20.bin \
  -processor 'ARM:LE:32:Cortex' \
  -loader BinaryLoader -loader-baseAddr 0x40020000 -overwrite
```

Scripts in `tools/re/ghidra_scripts/`:

- `DumpAll.java`: dumps functions, strings and decompiled C for auto-discovered functions.
- `DecompileAt.java`: force-disassembles and decompiles functions at given addresses.
- `ForceFunc.java`: force-disassembles switch targets, adds computed-jump flow refs, creates one function.

Example decompile of the HTTP request/auth parser:

```bash
/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless /tmp/swos_proj swos \
  -process swos-css326-2.20.bin -noanalysis \
  -scriptPath tools/re/ghidra_scripts \
  -postScript DecompileAt.java 0x40022d3c
```

Ghidra auto-analysis misses functions behind `tbh` jump tables and indirect entry points, such as the HTTP
parser at `0x40022d3c` and the network dispatcher at `0x40024c70`. Use `r2` with base `0x40020000` for quick
disassembly:

```bash
r2 -q -a arm -b 16 -m 0x40020000 swos-css326-2.20.bin
```

## Scripts

- `snmp_overflow_poc.py`: builds the SNMPv2c GetRequest that overflows a TX slot; writes
  `artifacts/snmp_overflow_getrequest.bin` and prints the size accounting.
- `emulate_snmp.py`: Unicorn harness that calls dispatcher `0x40024c70` with a synthetic RX frame and records
  writes past the TX slot. Requires `unicorn` from `tools/requirements-dev.txt` and the local firmware image:
  `python3 tools/re/emulate_snmp.py --slot 0`. Use `--slot 7` to see the console ring write.
- `decode_lzb.py`: decodes the RB260GS SwOS 1.17 `.lzb` image to a raw 8051 image; see
  [RB260GS notes](../../docs/rb260-1.17.md).

## Helper functions

| Address | Meaning |
|---|---|
| `0x40020de4` | memset |
| `0x40020c36` | memcpy |
| `0x4002175e` | strcpy |
| `0x40021750` | memcmp equal check |
| `0x40021770` | strlen |
| `0x40021b76` | strnlen |
| `0x4002011c` | find first char from charset in range |
| `0x400202dc` | match literal prefix / advance cursor |
| `0x40020360` | find CRLF line end |
| `0x400203f4` | parse one hex byte |
| `0x40020430` | parse N hex bytes |
| `0x400222f8` | hex-encode bytes |
| `0x4002013a` | parse ASN.1 BER TLV |
| `0x4002018e` | parse and skip ASN.1 TLV tag plus cursor helper |
| `0x400201ac` | parse BER INTEGER value |
| `0x400201de` | encode BER OID |
| `0x40020c98` | encode BER INTEGER value (tag, value) |
| `0x40021b88` | encode SNMP value by type |
| `0x40020b2c` | 16-bit byteswap (htons/ntohs style) |
| `0x40020ba8` | checksum helper |

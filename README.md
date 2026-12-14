# MikroTik SwOS 2.20 (CSS326-24G-2S+) firmware research

Working repository for static security research on `swos-css326-2.20.bin`.

- `swos-css326-2.20.bin` — firmware image under analysis (73,232 bytes).
- `RESEARCH.md` — current findings, memory map, tooling, and next steps.
- `tools/ghidra_scripts/` — Ghidra headless scripts used for dumping/decompiling.
- `artifacts/` — exported decompilation, function/string lists, and decompressed static `index.html`.

Quick analysis setup:

```bash
mkdir -p /tmp/swos_proj
/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless /tmp/swos_proj swos \
  -import swos-css326-2.20.bin \
  -processor 'ARM:LE:32:Cortex' \
  -loader BinaryLoader -loader-baseAddr 0x40020000 -overwrite
```

See `RESEARCH.md` for important addresses, parser state machine details, and the current SNMP candidate bug.

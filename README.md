# MikroTik SwOS 2.20 (CSS326-24G-2S+) firmware research

Static security research on `swos-css326-2.20.bin` (73,232 bytes).

The firmware image, decompiler output in `artifacts/`, `work/` and private notes in `handoff/` are local and ignored
by Git.

- [docs/swos-2.20.md](docs/swos-2.20.md): memory map, parsers, endpoints and research notes.
- [docs/snmp-overflow.md](docs/snmp-overflow.md): verified pre-auth SNMP TX overflow, PoC and memory map.
- [docs/roadmap.md](docs/roadmap.md): direction and open audits.
- [tools/re/README.md](tools/re/README.md): Ghidra/r2 commands, PoC generator and Unicorn emulator harness.

## Analysis setup

```bash
mkdir -p /tmp/swos_proj
/opt/homebrew/opt/ghidra/libexec/support/analyzeHeadless /tmp/swos_proj swos \
  -import swos-css326-2.20.bin \
  -processor 'ARM:LE:32:Cortex' \
  -loader BinaryLoader -loader-baseAddr 0x40020000 -overwrite
```

Run `scripts/check.sh` before a commit.'

## Checks

Install the pinned Python tools and run the project checks:

```bash
python3 -m pip install -r tools/requirements-dev.txt
scripts/check.sh --fast
```

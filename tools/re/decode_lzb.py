#!/usr/bin/env python3
"""Decode MikroTik SwOS 1.17 `.lzb` (RB260GS) into a raw 8051 image.

Working format inferred from the 1.17 image:
  - byte 0xD4 is an escape/token marker;
  - `D4 00` emits a literal 0xD4;
  - `D4 b1 b2` is a backreference with big-endian v = (b1 << 8) | b2,
    offset = v >> 4 (12 bits), length = (v & 0x0F) + 1,
    copied byte by byte from output[current - offset].
"""

import argparse
from pathlib import Path


def decode_lzb(data: bytes) -> bytes:
    out = bytearray()
    i = 0
    n = len(data)
    while i < n:
        b = data[i]
        if b != 0xD4:
            out.append(b)
            i += 1
            continue
        if i + 1 >= n:
            break
        if data[i + 1] == 0x00:
            out.append(0xD4)
            i += 2
            continue
        if i + 2 >= n:
            break
        b1, b2 = data[i + 1], data[i + 2]
        i += 3
        v = (b1 << 8) | b2
        offset = v >> 4
        length = (v & 0x0F) + 1
        if offset <= 0 or offset > len(out):
            raise ValueError(f"bad backreference at {i - 3:#x}: offset={offset} out={len(out)}")
        for _ in range(length):
            out.append(out[-offset])
    return bytes(out)


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("input", type=Path, nargs="?", default=Path("swos-rb260-1.17.lzb"))
    parser.add_argument("output", type=Path, nargs="?", default=Path("work/rb260-1.17.decoded.bin"))
    args = parser.parse_args()
    if not args.input.exists():
        parser.error(f"input file not found: {args.input}")
    compressed = args.input.read_bytes()
    decoded = decode_lzb(compressed)
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_bytes(decoded)
    print(f"decoded {len(compressed)} -> {len(decoded)} bytes: {args.output}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())

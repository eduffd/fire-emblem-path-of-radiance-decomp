#!/usr/bin/env python3
"""Extract a GameCube CISO disc image to plain ISO, and optionally slice main.dol.

The CISO variant used by this dump stores a magic, a little-endian block
size, and a byte-per-block presence bitmap; blocks flagged 0x01 are stored
packed at the end of the 0x8000-byte header, absent blocks read as zeros.

Usage:
    python3 tools/extract_ciso.py dump.ciso out.iso [--dol out/main.dol]
"""

import argparse
import hashlib
import struct
import sys
from pathlib import Path

HEADER_SIZE = 0x8000
GC_DISC_SIZE = 1459972480  # full single-layer GameCube dump, 1392.34 MiB


def read_blocks(f):
    f.seek(4)
    (block_size,) = struct.unpack("<I", f.read(4))
    f.seek(8)
    bitmap = f.read(HEADER_SIZE - 8)
    if GC_DISC_SIZE // block_size > len(bitmap):
        sys.exit(f"bitmap too small for block size {block_size:#x}")
    flags = [i for i, b in enumerate(bitmap) if b == 0x01]
    rank = {blk: i for i, blk in enumerate(flags)}
    data_start = HEADER_SIZE
    return block_size, rank, data_start


def read_iso(f, off, n, block_size, rank, data_start):
    out = bytearray()
    while n > 0:
        blk, o = divmod(off, block_size)
        take = min(n, block_size - o)
        if blk in rank:
            f.seek(data_start + rank[blk] * block_size + o)
            out += f.read(take)
        else:
            out += b"\0" * take
        off += take
        n -= take
    return bytes(out)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("ciso", type=Path)
    parser.add_argument("iso", type=Path)
    parser.add_argument("--dol", type=Path, help="also slice sys/main.dol to this path")
    args = parser.parse_args()

    with open(args.ciso, "rb") as f:
        magic = f.read(4)
        if magic != b"CISO":
            sys.exit(f"not a CISO: magic {magic!r}")
        block_size, rank, data_start = read_blocks(f)

        args.iso.parent.mkdir(parents=True, exist_ok=True)
        with open(args.iso, "wb") as out:
            off = 0
            while off < GC_DISC_SIZE:
                chunk = min(GC_DISC_SIZE - off, 4 * 1024 * 1024)
                out.write(read_iso(f, off, chunk, block_size, rank, data_start))
                off += chunk

    if args.dol:
        with open(args.iso, "rb") as iso:
            iso.seek(0x420)
            dol_off, dol_len = struct.unpack(">II", iso.read(8))
            iso.seek(dol_off)
            args.dol.parent.mkdir(parents=True, exist_ok=True)
            args.dol.write_bytes(iso.read(dol_len))
        print(f"main.dol sha1: {hashlib.sha1(args.dol.read_bytes()).hexdigest()}")


if __name__ == "__main__":
    main()

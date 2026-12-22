#!/usr/bin/env python3
"""Rename ELF object symbols in place with powerpc-eabi-objcopy.

Usage: rename_symbol.py <object.o> <stamp> <old=new[,old=new...]>

The object is rewritten through a temporary file, its original timestamps are
restored so ninja keeps the compiler-written depfile state, and a stamp file is
written for the custom build step.
"""
from __future__ import annotations

import os
import subprocess
import sys
from pathlib import Path

from tools.fe9 import cli

ROOT = Path(__file__).resolve().parents[2]


def objcopy_path(root: Path, windows: bool | None = None) -> Path:
    """Resolve the objcopy binary under root for the host platform."""
    if windows is None:
        windows = os.name == "nt"
    suffix = ".exe" if windows else ""
    return root / "build" / "binutils" / f"powerpc-eabi-objcopy{suffix}"


def main(argv: list[str] | None = None) -> int:
    ap = cli.parser(
        "rename_symbol",
        "Rename ELF object symbols in place with powerpc-eabi-objcopy.")
    ap.add_argument("object", help="ELF32 object to patch in place")
    ap.add_argument("stamp", help="build stamp written after the patch")
    ap.add_argument("maps", help="comma-separated old=new symbol renames")
    args = ap.parse_args(argv)
    obj = Path(args.object)
    stamp = Path(args.stamp)
    pairs = [part for part in args.maps.split(",") if part]
    if not obj.is_file():
        print(f"rename_symbol: missing object {obj}", file=sys.stderr)
        return 1
    objcopy = objcopy_path(ROOT)
    if not objcopy.is_file():
        print(f"rename_symbol: missing {objcopy}", file=sys.stderr)
        return 1
    tmp = obj.with_name(obj.name + ".rename.tmp")
    cmd = [str(objcopy)]
    for pair in pairs:
        if "=" not in pair:
            print(f"rename_symbol: bad map {pair!r}", file=sys.stderr)
            return 1
        cmd.extend(["--redefine-sym", pair])
    cmd.extend([str(obj), str(tmp)])
    r = subprocess.run(cmd, capture_output=True, text=True,
                       encoding="utf-8", errors="replace")
    if r.returncode != 0:
        print("rename_symbol: objcopy failed: " + r.stdout + r.stderr,
              file=sys.stderr)
        return 1
    st = obj.stat()
    os.replace(tmp, obj)
    os.utime(obj, ns=(st.st_atime_ns, st.st_mtime_ns))
    stamp.parent.mkdir(parents=True, exist_ok=True)
    stamp.write_bytes(b"ok\n")
    return 0


if __name__ == "__main__":
    sys.exit(main())

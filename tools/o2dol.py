#!/usr/bin/env python3
"""Count how many functions of a MWCC object appear byte-exact in main.dol.

Usage: o2dol.py <object.o> [va_lo] [va_hi]
Prints one line per function: name, DOL address when found, and a summary
of exact matches vs total functions. Used to hunt compiler flags by diffing
a trial compile against the DOL.
"""
import struct
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO))
from tools.fe9 import dol  # noqa: E402 — repo root, not a default sys.path entry

DOL = REPO / "orig/GFEE01/sys/main.dol"


def load_object(path):
    o = path.read_bytes()
    (e_shoff,) = struct.unpack_from(">I", o, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", o, 46)
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, typ, fl, addr, offset, size = struct.unpack_from(">IIIIII", o, off)
        link, info = struct.unpack_from(">II", o, off + 24)
        secs.append(dict(nm=nm, typ=typ, off=offset, size=size, link=link))
    sh = secs[e_shstrndx]

    def sn(n):
        s = o[sh["off"] + n:]
        return s[: s.index(b"\0")].decode()

    for s in secs:
        s["sname"] = sn(s["nm"])
    text = next(s for s in secs if s["sname"] == ".text")
    symtab = next(s for s in secs if s["sname"] == ".symtab")
    strtab = secs[symtab["link"]]
    tblob = o[text["off"]: text["off"] + text["size"]]
    funcs = []
    for i in range(symtab["size"] // 16):
        off = symtab["off"] + i * 16
        nmo, val, sz, inf, oth = struct.unpack_from(">IIIBB", o, off)
        raw = o[strtab["off"] + nmo:]
        nm = raw[: raw.index(b"\0")].decode()
        if inf & 0xF == 2 and sz:
            funcs.append((val, nm, sz))
    funcs.sort()
    return tblob, funcs


def main():
    obj = Path(sys.argv[1])
    lo = int(sys.argv[2], 16) if len(sys.argv) > 2 else 0x80000000
    hi = int(sys.argv[3], 16) if len(sys.argv) > 3 else 0x81000000
    tblob, funcs = load_object(obj)
    d = DOL.read_bytes()
    text1 = dol.Dol.parse(d).sections[1]  # header text row 1 is .text
    window = d[text1.offset + (lo - text1.addr): text1.offset + (hi - text1.addr)]
    hit = 0
    for val, nm, sz in funcs:
        idx = window.find(tblob[val: val + sz])
        if idx >= 0:
            print(f"  EXACT  {nm:40s} {lo + idx:08X} ({sz}B)")
            hit += 1
        else:
            print(f"  miss   {nm:40s} ({sz}B)")
    print(f"{obj.name}: {hit}/{len(funcs)} exact")
    return 0


if __name__ == "__main__":
    sys.exit(main())

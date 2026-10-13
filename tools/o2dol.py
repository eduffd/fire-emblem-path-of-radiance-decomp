#!/usr/bin/env python3
"""Compare the functions of a MWCC object against main.dol.

Usage: o2dol.py <object.o> [va_lo] [va_hi] [--mask]

Each function defined in the object is looked up by name in
config/GFEE01/symbols.txt. A name found in .text is compared word by word
at its recorded VMA with the object's relocation fields masked on both
sides (REL24, SDA21 with rA and displacement ignored pre-link, ADDR16 and
friends). That masking is unconditional, so `--mask` is accepted for
compatibility and changes nothing.

Relocation symbol targets are not compared, only the masked immediates,
so a register swap with swapped reloc targets can false-PASS (DECISIONS
row 96, fn_8007C534 r31/r12); judge accepts by the relink probe.

A function absent from symbols.txt falls back to a raw unmasked byte
search in the given window, which false-misses reloc-carrying functions.

Prints one line per function: name, DOL address when found, and a summary
of exact matches vs total functions. Used to hunt compiler flags by
diffing a trial compile against the DOL.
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
        secs.append(dict(nm=nm, typ=typ, off=offset, size=size, link=link, idx=i,
                         entsize=0))
    sh = secs[e_shstrndx]

    def sn(n):
        s = o[sh["off"] + n:]
        return s[: s.index(b"\0")].decode()

    for s in secs:
        s["sname"] = sn(s["nm"])
    text = next(s for s in secs if s["sname"] == ".text")
    symtab = next(s for s in secs if s["sname"] == ".symtab")
    strtab = secs[symtab["link"]]
    tblob = bytearray(o[text["off"]: text["off"] + text["size"]])
    # per-function reloc masks from the text relocation section
    # (mwcc emits .rela.text but with SHT_REL-style 8-byte entries)
    rel = next((s for s in secs if s["sname"] in (".rela.text", ".rel.text")), None)
    relocs = {}  # section offset -> mask
    if rel:
        ent = 12 if rel["typ"] == 4 else 8  # SHT_RELA vs SHT_REL
        for i in range(rel["size"] // ent):
            r_off, r_info = struct.unpack_from(">II", o, rel["off"] + i * ent)
            rtype = r_info & 0xFF
            if rtype == 10:  # R_PPC_REL24 (bl/b)
                mask = 0x03FFFFFC
            elif rtype == 109:  # R_PPC_EMB_SDA21 — rA AND displacement are
                # linker-computed from r13; ignore both pre-link
                mask = 0x001FFFFF
            elif rtype in (1, 4, 5, 6, 7):  # ADDR32/ADDR16/HA/LO/HI
                mask = 0xFFFF if rtype != 1 else 0xFFFFFFFF
            else:
                continue
            if rtype != 1:
                # halfword relocs: r_offset points at the 16-bit immediate
                # field INSIDE the word (big-endian), not at the word start
                r_off &= ~3
            relocs[r_off] = mask
    funcs = []
    for i in range(symtab["size"] // 16):
        off = symtab["off"] + i * 16
        nmo, val, sz, inf, oth = struct.unpack_from(">IIIBB", o, off)
        raw = o[strtab["off"] + nmo:]
        nm = raw[: raw.index(b"\0")].decode()
        if inf & 0xF == 2 and sz:
            funcs.append((val, nm, sz))
    funcs.sort()
    return bytes(tblob), funcs, relocs


def load_symbols(path):
    """name -> (section, vma, size) for functions; plus all symbols by vma."""
    import re
    by_name = {}
    for line in Path(path).read_text().splitlines():
        m = re.match(r"^(\S+) = \.(\w+):0x([0-9A-Fa-f]+);", line)
        if not m:
            continue
        sz = re.search(r"size:0x([0-9A-Fa-f]+)", line)
        by_name[m.group(1)] = (m.group(2), int(m.group(3), 16),
                               int(sz.group(1), 16) if sz else 0)
    return by_name


def main():
    args = [a for a in sys.argv[1:] if a != "--mask"]
    mask = len(args) != len(sys.argv[1:])
    obj = Path(args[0])
    lo = int(args[1], 16) if len(args) > 1 else 0x80000000
    hi = int(args[2], 16) if len(args) > 2 else 0x81000000
    tblob, funcs, relocs = load_object(obj)
    d = DOL.read_bytes()
    text1 = dol.Dol.parse(d).sections[1]  # header text row 1 is .text
    symmap = load_symbols(REPO / "config/GFEE01/symbols.txt")
    dol_base = text1.offset - text1.addr

    def dol_word(vma):
        off = dol_base + vma
        return int.from_bytes(d[off:off + 4], "big")

    hit = 0
    for val, nm, sz in funcs:
        entry = symmap.get(nm)
        if entry is None or entry[0] != "text":
            # fall back to a plain search on unmasked bytes
            window = d[text1.offset + (lo - text1.addr): text1.offset + (hi - text1.addr)]
            idx = window.find(tblob[val: val + sz])
            if idx >= 0:
                print(f"  EXACT  {nm:40s} {lo + idx:08X} ({sz}B)")
                hit += 1
            else:
                print(f"  miss   {nm:40s} ({sz}B) (not in symbols.txt)")
            continue
        vma = entry[1]
        dol_sz = entry[2]
        if dol_sz and dol_sz != sz:
            print(f"  miss   {nm:40s} {vma:08X} (size obj {sz} vs dol {dol_sz})")
            continue
        diffs = []
        for off in range(0, sz, 4):
            a = int.from_bytes(tblob[val + off: val + off + 4], "big")
            b = dol_word(vma + off)
            m = relocs.get(val + off)
            if m:
                a &= ~m
                b &= ~m
            if a != b:
                diffs.append((off, a, b, bool(m)))
        if not diffs:
            print(f"  EXACT  {nm:40s} {vma:08X} ({sz}B)")
            hit += 1
        else:
            off, a, b, rel = diffs[0]
            print(f"  miss   {nm:40s} {vma:08X} ({sz}B) first diff +{off:#06x}: "
                  f"obj {a:08x} vs dol {b:08x}{' (reloc)' if rel else ''} "
                  f"({len(diffs)} word diffs)")
    print(f"{obj.name}: {hit}/{len(funcs)} exact")
    return 0


if __name__ == "__main__":
    sys.exit(main())

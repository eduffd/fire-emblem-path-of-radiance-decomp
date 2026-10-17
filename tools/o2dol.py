#!/usr/bin/env python3
"""Compare the functions of a MWCC object against main.dol.

Usage: o2dol.py <object.o> [va_lo] [va_hi] [--mask]

Each function defined in the object is looked up by name in
config/GFEE01/symbols.txt. A name found in a code section (.text or
.init) is compared word by word at its recorded VMA with the object's
relocation fields masked on both sides (REL24, SDA21 with rA and
displacement ignored pre-link, ADDR16 and friends). That masking is
unconditional, so `--mask` is accepted for compatibility and changes
nothing. The comparison reads every loaded DOL header row, so .init
objects compare against the .init text row.

o2dol sees .text words only. An object that emits any other payload
(.sdata2/.data/.sbss2/.rodata/.ctors/...) or carries SDA21 relocs whose
target bytes live elsewhere cannot be owned by a masked comparison — its
data bytes and constant identity are decided at link time, and masked
EXACTs on such objects have failed the relink before (DECISIONS rows
216, 227, 228, 239, 260, 276, 277, 296). Such an object prints
`relink required (...)` and exits 2 without printing any EXACT;
the only accept path is dol_check.py --relink (the /verify skill).

Relocation symbol targets are not compared, only the masked immediates,
so a register swap with swapped reloc targets can false-PASS (DECISIONS
row 96, fn_8007C534 r31/r12); judge accepts by the relink probe.

A function absent from symbols.txt falls back to a raw unmasked byte
search in the given window, which false-misses reloc-carrying functions.

Exit codes: 0 comparison ran; 2 relink required (no EXACT printed);
3 an unusable symbols.txt row (named on stderr).

Prints one line per function: name, DOL address when found, and a summary
of exact matches vs total functions. Used to hunt compiler flags by
diffing a trial compile against the DOL.
"""
import re
import struct
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(REPO))
from tools.fe9 import dol  # noqa: E402 — repo root, not a default sys.path entry

DOL = REPO / "orig/GFEE01/sys/main.dol"

CODE_SECTIONS = {".text", ".init"}
META_SECTIONS = {".symtab", ".strtab", ".shstrtab", ".comment", ".note.split"}


def load_object(path):
    """(code blobs by section index, functions, reloc masks by (section,
    offset), payload sections, SDA21 reloc count) for a MWCC object."""
    o = path.read_bytes()
    (e_shoff,) = struct.unpack_from(">I", o, 32)
    e_shentsize, e_shnum, e_shstrndx = struct.unpack_from(">HHH", o, 46)
    secs = []
    for i in range(e_shnum):
        off = e_shoff + i * e_shentsize
        nm, typ, fl, addr, offset, size = struct.unpack_from(">IIIIII", o, off)
        link, info = struct.unpack_from(">II", o, off + 24)
        secs.append(dict(nm=nm, typ=typ, off=offset, size=size, link=link,
                         info=info, idx=i))
    sh = secs[e_shstrndx]

    def sn(n):
        s = o[sh["off"] + n:]
        return s[: s.index(b"\0")].decode()

    for s in secs:
        s["sname"] = sn(s["nm"])
    symtab = next(s for s in secs if s["sname"] == ".symtab")
    strtab = secs[symtab["link"]]
    code = {s["idx"]: bytearray(o[s["off"]: s["off"] + s["size"]])
            for s in secs if s["sname"] in CODE_SECTIONS and s["size"]}
    payload = [(s["sname"], s["size"]) for s in secs
               if s["size"] and s["sname"] not in CODE_SECTIONS
               and s["sname"] not in META_SECTIONS
               and not s["sname"].startswith(".rela")]
    # per-function reloc masks from each relocation section (mwcc emits
    # .rela.<sec> but with SHT_REL-style 8-byte entries)
    relocs = {}  # (target section index, section offset) -> mask
    sda21 = 0
    for rel in secs:
        if not rel["sname"].startswith(".rela") or not rel["size"]:
            continue
        ent = 12 if rel["typ"] == 4 else 8  # SHT_RELA vs SHT_REL
        for i in range(rel["size"] // ent):
            r_off, r_info = struct.unpack_from(">II", o, rel["off"] + i * ent)
            rtype = r_info & 0xFF
            if rtype == 10:  # R_PPC_REL24 (bl/b)
                mask = 0x03FFFFFC
            elif rtype == 109:  # R_PPC_EMB_SDA21 — rA AND displacement are
                # linker-computed from r13; ignore both pre-link. The target
                # lives in another TU's small data either way.
                mask = 0x001FFFFF
                sda21 += 1
            elif rtype in (1, 4, 5, 6, 7):  # ADDR32/ADDR16/HA/LO/HI
                mask = 0xFFFF if rtype != 1 else 0xFFFFFFFF
            else:
                continue
            if rtype != 1:
                # halfword relocs: r_offset points at the 16-bit immediate
                # field INSIDE the word (big-endian), not at the word start
                r_off &= ~3
            relocs[(rel["info"], r_off)] = mask
    funcs = []
    for i in range(symtab["size"] // 16):
        off = symtab["off"] + i * 16
        nmo, val, sz, inf, oth, shndx = struct.unpack_from(">IIIBBH", o, off)
        raw = o[strtab["off"] + nmo:]
        nm = raw[: raw.index(b"\0")].decode()
        if inf & 0xF == 2 and sz:
            funcs.append((val, nm, sz, shndx))
    funcs.sort()
    return code, funcs, relocs, payload, sda21


class SymbolsError(Exception):
    """An unusable config/GFEE01/symbols.txt row (named)."""


_dups = {}  # name -> symbol-table lines it is defined on


def load_symbols(path):
    """name -> (section, vma, size) for symbols in a symbols.txt."""
    by_name = {}
    seen = {}
    for lineno, line in enumerate(path.read_text().splitlines(), start=1):
        s = line.strip()
        if not s or s.startswith("#"):
            continue
        m = re.match(r"^(\S+) = \.?(\w+):0x([0-9A-Fa-f]+);", line)
        if not m:
            raise SymbolsError(
                f"{path}: line {lineno}: not a symbols row (expected "
                f"'<name> = .<section>:0x<VMA>; ...'): {s}")
        sz = re.search(r"size:0x([0-9A-Fa-f]+)", line)
        name = m.group(1)
        seen.setdefault(name, []).append(lineno)
        by_name[name] = (m.group(2), int(m.group(3), 16),
                         int(sz.group(1), 16) if sz else 0)
    _dups.clear()
    _dups.update({n: ls for n, ls in seen.items() if len(ls) > 1})
    return by_name


def main():
    args = [a for a in sys.argv[1:] if a != "--mask"]
    obj = Path(args[0])
    lo = int(args[1], 16) if len(args) > 1 else 0x80000000
    hi = int(args[2], 16) if len(args) > 2 else 0x81000000
    code, funcs, relocs, payload, sda21 = load_object(obj)
    d = DOL.read_bytes()
    rows = [s for s in dol.Dol.parse(d).sections if s.size]
    symmap = load_symbols(REPO / "config/GFEE01/symbols.txt")

    refusals = []
    if payload:
        refusals.append(f"emits {sum(sz for _, sz in payload)} bytes of "
                        f"{', '.join(nm for nm, _ in payload)}")
    if sda21:
        refusals.append(f"{sda21} sda21 reloc target(s) outside .text")
    refused = bool(refusals)
    verdict = "relink" if refused else "EXACT"

    def dol_word(vma):
        for s in rows:
            if s.addr <= vma < s.addr + s.size:
                return int.from_bytes(
                    d[s.offset + (vma - s.addr): s.offset + (vma - s.addr) + 4],
                    "big")
        raise LookupError(f"VMA {vma:#010x} is in no loaded DOL section")

    hit = 0
    for val, nm, sz, shndx in funcs:
        blob = code.get(shndx)
        entry = symmap.get(nm)
        if nm in _dups:
            print(f"o2dol: {nm} is defined on symbols.txt lines "
                  f"{', '.join(map(str, _dups[nm]))}; comparing against the "
                  f"last row", file=sys.stderr)
        if blob is None:
            print(f"  miss   {nm:40s} ({sz}B) (defined outside .text/.init)")
            continue
        if entry is None or entry[0] not in ("text", "init"):
            # fall back to a plain search on unmasked bytes
            found = False
            for s in rows:
                wlo, whi = max(lo, s.addr), min(hi, s.addr + s.size)
                if wlo >= whi:
                    continue
                window = d[s.offset + (wlo - s.addr):
                           s.offset + (whi - s.addr)]
                idx = window.find(blob[val: val + sz])
                if idx >= 0:
                    print(f"  {verdict}  {nm:40s} {wlo + idx:08X} ({sz}B)")
                    hit += 1
                    found = True
                    break
            if not found:
                print(f"  miss   {nm:40s} ({sz}B) (not in symbols.txt)")
            continue
        vma = entry[1]
        dol_sz = entry[2]
        if not dol_sz:
            print(f"o2dol: symbols.txt row for {nm} has no size (or size 0); "
                  f"refusing a vacuous compare — add size:0x... to the row",
                  file=sys.stderr)
            return 3
        if dol_sz != sz:
            print(f"  miss   {nm:40s} {vma:08X} (size obj {sz} vs dol {dol_sz})")
            continue
        diffs = []
        for off in range(0, sz, 4):
            a = int.from_bytes(blob[val + off: val + off + 4], "big")
            b = dol_word(vma + off)
            m = relocs.get((shndx, val + off))
            if m:
                a &= ~m
                b &= ~m
            if a != b:
                diffs.append((off, a, b, bool(m)))
        if not diffs:
            print(f"  {verdict}  {nm:40s} {vma:08X} ({sz}B)")
            hit += 1
        else:
            off, a, b, rel = diffs[0]
            print(f"  miss   {nm:40s} {vma:08X} ({sz}B) first diff +{off:#06x}: "
                  f"obj {a:08x} vs dol {b:08x}{' (reloc)' if rel else ''} "
                  f"({len(diffs)} word diffs)")
    if refused:
        print(f"{obj.name}: relink required ({'; '.join(refusals)}); o2dol "
              f"cannot own this verdict — accept only via "
              f".claude/skills/verify/scripts/dol_check.py --relink")
        return 2
    print(f"{obj.name}: {hit}/{len(funcs)} exact")
    return 0


if __name__ == "__main__":
    sys.exit(main())

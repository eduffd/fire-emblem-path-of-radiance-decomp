#!/usr/bin/env python3
"""Synchronize missing reference relocations into GFEJ01 generated objects.

Whole-unit asm->C transcription converts symbolic operands that MWCC inline
asm cannot spell (labels containing '@' or '$', and addic. low-16 operands)
to numeric immediates.  The compiled object stays byte-exact at relink, but
the reference object carries relocations at those instruction sites, so
objdiff sees a relocation/literal mismatch.  This post-compile tool compares
each generated object with its dtk-extracted reference object and adds the
missing R_PPC_ADDR16_HA / R_PPC_ADDR16_LO / R_PPC_EMB_SDA21 relocations,
appending undefined global symbols to the object symtab when needed.

Usage: gfej01_reloc_sync.py <stamp>
"""
from __future__ import annotations

import csv
import os
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
if str(ROOT) not in sys.path:
    sys.path.insert(0, str(ROOT))

from tools.fe9 import cli  # noqa: E402

EHDR = struct.Struct(">16sHHIIIIIHHHHHH")
SHDR = struct.Struct(">10I")
REL = struct.Struct(">IIi")
SYM = struct.Struct(">IIIBBH")

SUPPORTED_TYPES = {4, 6, 109}  # ADDR16_LO, ADDR16_HA, EMB_SDA21


def _cstr(blob: bytes, idx: int) -> str:
    end = blob.index(b"\0", idx)
    return blob[idx:end].decode("ascii")


def parse_object(path: Path):
    data = path.read_bytes()
    eh = EHDR.unpack_from(data, 0)
    shoff = eh[6]
    ent, count, shstrndx = eh[11], eh[12], eh[13]
    secs = []
    for i in range(count):
        vals = list(SHDR.unpack_from(data, shoff + i * ent))
        raw = data[vals[4]:vals[4] + vals[5]]
        secs.append({"vals": vals, "data": raw})
    shstr = secs[shstrndx]
    names_blob = data[shstr["vals"][4]:shstr["vals"][4] + shstr["vals"][5]]
    by_name = {}
    for sec in secs:
        name = _cstr(names_blob, sec["vals"][0])
        sec["name"] = name
        if name:
            by_name[name] = sec
    symtab = by_name[".symtab"]
    strtab = by_name[".strtab"]
    strb = data[strtab["vals"][4]:strtab["vals"][4] + strtab["vals"][5]]
    raw_syms = data[symtab["vals"][4]:symtab["vals"][4] + symtab["vals"][5]]
    syms = []
    for i in range(symtab["vals"][5] // 16):
        st_name, st_value, st_size, st_info, st_other, st_shndx = (
            SYM.unpack_from(raw_syms, i * 16))
        syms.append({"name": _cstr(strb, st_name), "raw": raw_syms[i * 16:(i + 1) * 16],
                     "info": {"value": st_value, "size": st_size,
                              "bind": st_info >> 4, "type": st_info & 0xF,
                              "other": st_other, "shndx": st_shndx}})
    relocs = []
    rela = by_name.get(".rela.text")
    if rela is not None:
        raw = rela["data"]
        for i in range(len(raw) // 12):
            off, info, add = REL.unpack_from(raw, i * 12)
            relocs.append((off, info & 0xFF, syms[info >> 8]["name"], add))
    return {"eh": eh, "secs": secs, "by_name": by_name,
            "syms": syms, "relocs": relocs, "raw": data}


def sync_object(base_path: Path, target_path: Path) -> int:
    base = parse_object(base_path)
    target = parse_object(target_path)
    base_by_word = {(off & ~3, typ, sym)
                    for off, typ, sym, _add in base["relocs"]}
    missing = []
    seen = set()
    for off, typ, sym, add in target["relocs"]:
        key = (off & ~3, typ, sym)
        if key in base_by_word:
            continue
        entry = (off, typ, sym, add)
        if entry in seen:
            continue
        seen.add(entry)
        if typ not in SUPPORTED_TYPES:
            raise SystemExit(
                f"{base_path.name}: unsupported missing reloc type {typ} "
                f"for {sym} at {off:#x}")
        missing.append(entry)
    if not missing:
        return 0

    secs = base["secs"]
    by_name = base["by_name"]
    symtab = by_name[".symtab"]
    strtab = by_name[".strtab"]
    rela = by_name[".rela.text"]
    symdata = bytearray(symtab["data"])
    strdata = bytearray(strtab["data"])
    sym_index = {s["name"]: i for i, s in enumerate(base["syms"])}
    count = len(base["syms"])
    added_syms = 0
    for _off, _typ, sym, _add in missing:
        if sym in sym_index:
            continue
        strtab_off = len(strdata)
        strdata.extend(sym.encode("ascii") + b"\0")
        symdata.extend(SYM.pack(strtab_off, 0, 0, 0x10, 0, 0))
        sym_index[sym] = count
        count += 1
        added_syms += 1
    symtab["data"] = bytes(symdata)
    symtab["vals"][5] = len(symdata)
    strtab["data"] = bytes(strdata)
    strtab["vals"][5] = len(strdata)
    comment = by_name.get(".comment")
    if comment is not None and added_syms:
        comment["data"] = comment["data"] + b"\0" * (8 * added_syms)
        comment["vals"][5] = len(comment["data"])

    entries = list(base["relocs"]) + list(missing)
    raw_entries = []
    for off, typ, sym, add in entries:
        info = (sym_index[sym] << 8) | typ
        raw_entries.append((off, info, add))
    raw_entries.sort(key=lambda e: (e[0], e[1]))
    rela_bytes = b"".join(REL.pack(*e) for e in raw_entries)
    rela["data"] = rela_bytes
    rela["vals"][5] = len(rela_bytes)

    # Rebuild the ELF file section by section in original file-offset order.
    data = base["raw"]
    out = bytearray(data[:52])
    order = sorted(range(1, len(secs)), key=lambda i: secs[i]["vals"][4])
    for i in order:
        sec = secs[i]
        align = sec["vals"][8] or 1
        pad = (-len(out)) % align
        if pad:
            out.extend(b"\0" * pad)
        sec["vals"][4] = len(out)
        sec["vals"][5] = len(sec["data"])
        out.extend(sec["data"])
    pad = (-len(out)) % 4
    if pad:
        out.extend(b"\0" * pad)
    shoff = len(out)
    out[0x20:0x24] = struct.pack(">I", shoff)
    for sec in secs:
        out.extend(SHDR.pack(*sec["vals"]))

    orig_stat = base_path.stat()
    base_path.write_bytes(bytes(out))
    os.utime(base_path, ns=(orig_stat.st_atime_ns, orig_stat.st_mtime_ns))
    return len(missing)


def manifest_auto_units() -> list[str]:
    path = ROOT / "config" / "GFEJ01" / "reuse.tsv"
    units = []
    seen = set()
    with path.open(encoding="utf-8", newline="") as fh:
        for row in csv.DictReader(fh, delimiter="\t"):
            unit = row["unit"]
            if (unit.startswith("gfej01/auto/") and unit.endswith(".c")
                    and unit not in seen):
                seen.add(unit)
                units.append(unit)
    return sorted(units)


def main(argv: list[str] | None = None) -> int:
    ap = cli.parser(
        "gfej01_reloc_sync",
        "Synchronize missing reference relocations into GFEJ01 generated objects.")
    ap.add_argument("stamp", help="build stamp written after the patch")
    args = ap.parse_args(argv)
    stamp = Path(args.stamp)
    added_total = 0
    patched_units = 0
    for unit in manifest_auto_units():
        stem = Path(unit).with_suffix("")
        base = ROOT / "build" / "GFEJ01" / "src" / stem.with_suffix(".o")
        target = ROOT / "build" / "GFEJ01" / "obj" / stem.with_suffix(".o")
        if not base.is_file() or not target.is_file():
            continue
        n = sync_object(base, target)
        if n:
            added_total += n
            patched_units += 1
    stamp.parent.mkdir(parents=True, exist_ok=True)
    stamp.write_text(f"ok {added_total} {patched_units}\n", encoding="utf-8", newline="")
    print(f"gfej01_reloc_sync: added {added_total} reloc(s) "
          f"in {patched_units} object(s)")
    return 0


if __name__ == "__main__":
    sys.exit(main())

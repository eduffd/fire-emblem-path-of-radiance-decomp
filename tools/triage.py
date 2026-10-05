#!/usr/bin/env python3
"""Symbol inventory for the GFEE01 decomp.

Reads the DOL section table and config/GFEE01/symbols.txt, and writes a CSV
with one row per function: address, size, end, section, name, and whether the
name is a placeholder. The summary counts functions and bytes per section so
docs/triage.md can attribute regions to libraries.
"""
import csv
import struct
import sys
from pathlib import Path

REPO = Path(__file__).resolve().parent.parent
SYMBOLS = REPO / "config/GFEE01/symbols.txt"
DOL = REPO / "orig/GFEE01/sys/main.dol"
OUT = REPO / "build/GFEE01/triage_symbols.csv"

PLACEHOLDER = "fn_XXXXXXXX"


def dol_sections(path):
    """Return [(name, vaddr, size)] for the loaded sections of a DOL.

    Header layout: textOff[7] at 0x00, dataOff[11] at 0x1C, textAddr[7] at
    0x48, dataAddr[11] at 0x64, textSize[7] at 0x90, dataSize[11] at 0xAC.
    Text index 0 is .init, text index 1 is .text on this DOL.
    """
    data = path.read_bytes()
    u32 = lambda a: struct.unpack_from(">I", data, a)[0]
    secs = []
    for i in range(7):
        if u32(0x90 + i * 4):
            secs.append((".init" if i == 0 else ".text", u32(0x48 + i * 4), u32(0x90 + i * 4)))
    for i in range(11):
        if u32(0xAC + i * 4):
            secs.append((f".data{i}", u32(0x64 + i * 4), u32(0xAC + i * 4)))
    bss_addr, bss_size = u32(0xD8), u32(0xDC)
    if bss_size:
        secs.append((".bss", bss_addr, bss_size))
    return secs


def section_for(addr, sections):
    for name, start, size in sections:
        if start <= addr < start + size:
            return name
    return "?"


def main():
    sections = dol_sections(DOL)
    rows = []
    with SYMBOLS.open() as f:
        for line in f:
            line = line.strip()
            if not line or line.startswith("//"):
                continue
            # name = section:addr; // type:function size:0x... scope:...
            head, _, tail = line.partition("//")
            tail = tail.strip()
            if "type:function" not in tail:
                continue
            name_part, _, addr_part = head.partition("=")
            name = name_part.strip()
            sec, _, off = addr_part.strip().partition(":")
            addr = int(off.rstrip(";").strip(), 16)
            size = 0
            for field in tail.split():
                if field.startswith("size:"):
                    size = int(field[5:], 16)
            rows.append({
                "address": f"{addr:08X}",
                "size": size,
                "end": f"{addr + size:08X}",
                "section": sec,
                "name": name,
                "placeholder": "yes" if name.startswith("fn_") else "no",
            })
            if section_for(addr, sections) == "?":
                print(f"warning: {name} at {addr:08X} outside all DOL sections")

    rows.sort(key=lambda r: r["address"])
    with OUT.open("w", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=["address", "size", "end", "section", "name", "placeholder"])
        writer.writeheader()
        writer.writerows(rows)

    by_sec = {}
    for r in rows:
        n, b = by_sec.get(r["section"], (0, 0))
        by_sec[r["section"]] = (n + 1, b + r["size"])
    named = sum(1 for r in rows if r["placeholder"] == "no")
    print(f"functions: {len(rows)} (named {named}, placeholder {len(rows) - named})")
    for sec in sorted(by_sec):
        n, b = by_sec[sec]
        print(f"{sec:10s} {n:5d} functions {b:8d} bytes")
    total = sum(b for _, b in by_sec.values())
    print(f"{'total':10s} {len(rows):5d} functions {total:8d} bytes")
    return 0


if __name__ == "__main__":
    sys.exit(main())

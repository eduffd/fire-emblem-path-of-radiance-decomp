"""Honest function-boundary scan for a DOL text range.

dtk auto sizes are unreliable in the THP region (DECISIONS row 24), so this
derives entries from evidence instead: every `bl` target in the whole DOL
that lands inside the range, every data-section word pointing into the
range (address-taken functions), plus the range start. dtk symbols are kept
only when independently confirmed. Sizes run to the next confirmed entry.

Usage: python3 -m tools.fe9.boundaries <lo_hex> <hi_hex> [--tsv out.tsv]
"""
import struct
import sys
from pathlib import Path

import capstone

REPO = Path(__file__).resolve().parent.parent.parent
sys.path.insert(0, str(REPO))
from tools.fe9 import dol  # noqa: E402

DOL_PATH = REPO / "orig/GFEE01/sys/main.dol"


def parse_symbols(path):
    """(vma, name, size, confirmed_by) rows for functions inside [lo, hi)."""
    import re
    pat = re.compile(r"^(\w+) = \.text:0x([0-9A-Fa-f]+);.*size:0x([0-9A-Fa-f]+)")
    out = []
    for line in Path(path).read_text().splitlines():
        m = pat.match(line)
        if m:
            out.append((int(m.group(2), 16), m.group(1), int(m.group(3), 16)))
    return out


def main():
    lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
    tsv = None
    if "--tsv" in sys.argv:
        tsv = Path(sys.argv[sys.argv.index("--tsv") + 1])

    data = DOL_PATH.read_bytes()
    d = dol.Dol.parse(data)
    text = d.sections[1]  # header text row 1 is .text
    blob = data[text.offset: text.offset + text.size]

    md = capstone.Cs(capstone.CS_ARCH_PPC, capstone.CS_MODE_32 | capstone.CS_MODE_BIG_ENDIAN)
    md.detail = False

    def sweep(blob, base):
        """Linear sweep that restarts at the next 4-aligned word on junk."""
        off = 0
        while off < len(blob):
            got = False
            for ins in md.disasm(blob[off:], base + off):
                if ins.mnemonic == "bl" and ins.op_str.startswith("0x"):
                    yield int(ins.op_str, 16)
                off = ins.address - base + ins.size
                got = True
            if not got:
                off += 4

    bl_targets = set()
    mflr_idiom = set()
    for t in sweep(blob, text.addr):
        if lo <= t < hi:
            bl_targets.add(t)
    # bl $+4; mflr  idiom: a bl whose target is the next word is address-of-self,
    # not a call. Drop those targets unless confirmed by another bl or a data ref.
    for t in sorted(bl_targets):
        off = t - 4 - text.addr
        if off < 0:
            continue
        (word,) = struct.unpack_from(">I", blob, off)
        # bl has opcode 0x48; target = pc + signed LI<<2
        if (word >> 26) == 0x12:  # 0b010010 bl
            li = word & 0x03FFFFFC
            if li & 0x02000000:
                li -= 0x04000000
            if text.addr + off + li == t:
                mflr_idiom.add(t)
    bl_targets -= mflr_idiom

    # data-section words pointing into the range: address-taken functions
    data_refs = set()
    for sec in d.sections:
        if sec.addr >= text.addr and sec.addr < text.addr + text.size:
            continue  # text rows themselves
        if sec.size == 0:
            continue
        secbytes = data[sec.offset: sec.offset + sec.size]
        for off in range(0, len(secbytes) - 3, 4):
            (word,) = struct.unpack_from(">I", secbytes, off)
            if lo <= word < hi:
                data_refs.add(word)

    dtk = {v: (n, s) for v, n, s in parse_symbols(REPO / "config/GFEE01/symbols.txt")
           if lo <= v < hi}

    starts = {lo} | bl_targets
    # dtk symbols with an entry-shaped prologue but no bl: address-taken only
    def has_prologue(v):
        chunk = blob[v - text.addr: v - text.addr + 4]
        ins = next(md.disasm(chunk, v), None)
        return ins is not None and ins.mnemonic in ("stwu", "mflr") or (
            ins is not None and ins.mnemonic == "stw" and "r1" in ins.op_str)
    taken = set()
    for v in dtk:
        if v not in starts and v != lo and has_prologue(v):
            taken.add(v)
    starts |= taken
    entries = []
    for v in sorted(starts):
        src = ("bl" if v in bl_targets else "") + ("data" if v in data_refs else "") \
              + ("taken" if v in taken else "") + ("start" if v == lo else "")
        entries.append((v, src or "?"))
    unconfirmed = [v for v in dtk if v not in starts and v != lo]

    # sizes: next confirmed entry, and prologue sanity (stwu r1 / mflr early)
    def prologue(v):
        chunk = blob[v - text.addr: v - text.addr + 8]
        ins = list(md.disasm(chunk, v))
        if not ins:
            return "?"
        m = ins[0].mnemonic
        return m

    rows = []
    for i, (v, src) in enumerate(entries):
        nxt = entries[i + 1][0] if i + 1 < len(entries) else hi
        rows.append((v, nxt - v, src, prologue(v)))

    entry_vmas = {v for v, _, _, _ in rows}
    midfunc = sorted(w for w in data_refs if w not in entry_vmas)
    print(f"confirmed entries in {lo:08X}-{hi:08X}: {len(rows)} "
          f"(bl: {len(bl_targets)}, addr-taken dtk: {len(taken)}, "
          f"mflr-idiom dropped: {len(mflr_idiom)}, "
          f"dtk total: {len(dtk)}, dtk dropped: {len(unconfirmed)}, "
          f"mid-function data refs: {len(midfunc)})")
    total = sum(sz for _, sz, _, _ in rows)
    print(f"total bytes: {total} (range {hi - lo})")
    big = [r for r in rows if r[1] > 0x800]
    print(f"functions >2KB: {len(big)}; largest: "
          + ", ".join(f"{v:08X}={sz}B" for v, sz, _, _ in sorted(big, key=lambda r: -r[1])[:8]))
    if tsv:
        with tsv.open("w") as f:
            f.write("vma\tsize\tsrc\tprologue\n")
            for v, sz, src, pro in rows:
                f.write(f"{v:08X}\t{sz}\t{src}\t{pro}\n")
        print(f"wrote {tsv}")
    return 0


if __name__ == "__main__":
    sys.exit(main())

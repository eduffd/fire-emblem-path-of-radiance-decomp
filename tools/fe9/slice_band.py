"""Carve a contiguous band of .fn blocks out of a tracked .s fragment into one
multi-function .c claim (fleet asm2c bulk-TU lever).

Generalizes tools.fe9.slice: the target is a run of whole .fn blocks that tile
the requested VMA range exactly. The residual .s stays one TU for head/tail
extraction; a middle extraction splits it (same rules as slice.py). The .c is
NOT written here: the caller writes src/game/<name>.c itself (drafts are
verified before carving).

Usage:
  python3 -m tools.fe9.slice_band src/game/foo.s --range 0xSTART:0xEND \
      --name game/fn_XXXXXXXX_band.c [--dry-run] [--apply-config]
"""
import argparse
import re
import sys
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent.parent))

from tools.fe9 import slice as sl

REPO = Path(__file__).resolve().parent.parent.parent


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("fragment", type=Path)
    ap.add_argument("--range", dest="rng", required=True,
                    help="VMA range 0xSTART:0xEND spanning whole .fn blocks")
    ap.add_argument("--name", required=True, help="claim path, e.g. game/foo_band.c")
    ap.add_argument("--dry-run", action="store_true")
    ap.add_argument("--apply-config", action="store_true")
    ap.add_argument("--allow-ctors-named", action="store_true",
                    help="permit .ctors-named fns; the slot stays in the "
                         "residual .s (cross-TU symbol resolution)")
    args = ap.parse_args()

    frag = args.fragment
    if not frag.is_absolute():
        frag = REPO / frag
    lines, blocks, gap_names = sl.parse(frag)
    src_rel = frag.relative_to(REPO)
    unit_path = frag.relative_to(REPO / "src").as_posix()

    s, e = args.rng.split(":")
    start, end = int(s, 16), int(e, 16)
    sel = [b for b in blocks if b.vma >= start and b.end <= end]
    if not sel or sel[0].vma != start or sel[-1].end != end:
        raise sl.SliceError(f"--range {args.rng}: blocks do not tile the range "
                            f"exactly ({len(sel)} inside)")
    for a, b in zip(sel, sel[1:]):
        if a.end != b.vma:
            raise sl.SliceError("selection has a gap")
    first_i = blocks.index(sel[0])
    last_i = blocks.index(sel[-1])
    if last_i - first_i + 1 != len(sel):
        raise sl.SliceError("selection is not contiguous in the fragment")

    if len(blocks) - len(sel) < 1:
        raise sl.SliceError("band covers the whole fragment; rename the "
                            "claim .s->.c instead of band-slicing")
    if gap_names:
        raise sl.SliceError("emitted content between blocks (unowned data?)")
    if not args.allow_ctors_named:
        for b in sel:
            if sl.find_ctors_slot(lines, b.name):
                raise sl.SliceError(f"{b.name} is named by a .ctors slot; "
                                "not automated")

    splits_text, hdr_i, rows = sl.find_claim(unit_path)
    section = sel[0].section
    claim = next((r for r in rows if r[1] == section), None)
    if claim is None:
        raise sl.SliceError(f"splits.txt: {unit_path} has no {section} row")
    ci, sect, cstart, cend = claim
    if start < cstart or end > cend:
        raise sl.SliceError(f"band outside its claim 0x{cstart:X}-0x{cend:X}")

    missing = sl.check_symbols(lines, sel)
    if missing:
        raise sl.SliceError("references with no symbols.txt row:\n  "
                            + "\n  ".join(missing))

    at_head = start == cstart
    at_tail = end == cend
    tail_rel = None
    if not (at_head or at_tail):
        tail_name = f"{sl.split_stem(src_rel.stem)[0]}_{end:08X}.s"
        tail_rel = f"game/{tail_name}"

    keep_rows = [r for r in rows if r[0] != ci]
    res_s = f"{unit_path}:"
    res_c = f"{args.name}:"
    if at_head:
        rows_txt = [res_c, sl.claim_line(section, start, end), "",
                    res_s, sl.claim_line(section, end, cend)]
        position = "head: link the .c before the .s"
    elif at_tail:
        rows_txt = [res_s, sl.claim_line(section, cstart, start), "",
                    res_c, sl.claim_line(section, start, end)]
        position = "tail: link the .c after the .s"
    else:
        rows_txt = [res_s, sl.claim_line(section, cstart, start), "",
                    res_c, sl.claim_line(section, start, end), "",
                    f"game/{tail_name}:",
                    sl.claim_line(section, end, cend)]
        position = f"middle: residual splits, tail -> game/{tail_name}"
    print(f"fragment      {unit_path}  ({len(blocks)} blocks)")
    print(f"band          {sel[0].name}..{sel[-1].name}  ({len(sel)} blocks, "
          f"{section} 0x{start:X}-0x{end:X})  ->  {args.name}")
    print(f"position      {position}")
    print("splits.txt    replace the block with:")
    for line in rows_txt:
        print("  " + line)
    if keep_rows:
        print("  (other rows unchanged: "
              + ", ".join(f"{r[1]} 0x{r[2]:X}-0x{r[3]:X}" for r in keep_rows) + ")")
    print("configure.py  insert Object next to the fragment's line "
          f'("{("before" if at_head else "after")}" the {unit_path} line)')
    if tail_rel is not None:
        print(f'  Object(Matching, "{tail_rel}"),   '
              f"(after the {args.name} line)")

    if args.dry_run:
        return

    note = (f"# sliced band {sel[0].name}..{sel[-1].name} ({section} "
            f"0x{start:X}-0x{end:X}) -> {args.name}")
    if at_head or at_tail:
        drop_hi = sel[-1].last + 1
        if drop_hi < len(lines) and not lines[drop_hi].strip():
            drop_hi += 1
        frag.write_text("\n".join(lines[:sel[0].first] + [note]
                                  + lines[drop_hi:]) + "\n")
        print(f"\nwrote         {frag}  (residual {len(blocks) - len(sel)} blocks)")
    else:
        pre = []
        for line in lines[:sel[0].first]:
            if line.startswith(".include") or line.startswith(".file"):
                pre.append(line)
            if sl._SECT.match(line):
                pre.append(line)
                pre.append(".balign 4")
                break
        tail_lines = [f"# sliced from {unit_path} ({section} "
                      f"0x{end:X}-0x{cend:X})", *pre]
        for b in blocks:
            if b.vma >= end:
                tail_lines.append("")
                tail_lines.extend(sl.block_text(lines, b))
        tail_path = REPO / "src/game" / tail_name
        tail_path.write_text("\n".join(tail_lines) + "\n")
        frag.write_text("\n".join(lines[:sel[0].first] + [note]) + "\n")
        print(f"\nwrote         {frag} and {tail_path}")

    if args.apply_config:
        # rows_txt replaces only the carved section's rows; every other row of
        # this unit block (e.g. the residual .s's .ctors row) must survive.
        rows_txt = rows_txt + [sl.claim_line(r[1], r[2], r[3]) for r in keep_rows]
        sl.apply_splits(splits_text, hdr_i, rows_txt)
        sl.apply_configure(args.name, unit_path, at_head, tail_rel)
        print("wrote         config/GFEE01/splits.txt, configure.py")


if __name__ == "__main__":
    try:
        main()
    except sl.SliceError as e:
        print(f"slice_band: {e}", file=sys.stderr)
        sys.exit(1)

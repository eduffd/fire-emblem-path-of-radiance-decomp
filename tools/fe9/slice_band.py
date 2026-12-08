"""Carve a contiguous band of .fn blocks out of a tracked .s fragment into one
multi-function .c claim (fleet asm2c bulk-TU lever).

Generalizes tools.fe9.slice: the target is a run of whole .fn blocks that tile
the requested VMA range exactly. The residual .s stays one TU for head/tail
extraction; a middle extraction splits it (same rules as slice.py). Trailing
non-.fn sections ride with the residual that owns them: each .ctors entry
follows the function it names, so a middle carve can split the block across
the head residual, the carved unit, and the tail residual. The .c is NOT
written here: the caller writes src/game/<name>.c itself (drafts are verified
before carving) and emits the .ctors entries the plan prints.

Usage:
  python3 -m tools.fe9.slice_band src/game/foo.s --range 0xSTART:0xEND \
      --name game/fn_XXXXXXXX_band.c [--dry-run] [--apply-config]
"""
import sys
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent.parent))

from tools.fe9 import cli
from tools.fe9 import slice as sl

REPO = Path(__file__).resolve().parent.parent.parent


def main(argv: list[str] | None = None) -> None:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("slice_band", __doc__.splitlines()[0])
    ap.add_argument("fragment", type=Path, help="src/game/<unit>.s")
    ap.add_argument("--range", dest="rng", required=True,
                    help="VMA range 0xSTART:0xEND spanning whole .fn blocks")
    ap.add_argument("--name", required=True,
                    help="claim path, e.g. game/foo_band.c")
    ap.add_argument("--dry-run", action="store_true",
                    help="print the plan without touching any file")
    ap.add_argument("--apply-config", action="store_true",
                    help="edit splits.txt and configure.py (default: print)")
    args = ap.parse_args(argv)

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

    head_blocks = blocks[:first_i]
    tail_blocks = blocks[last_i + 1:]
    at_head = not head_blocks
    at_tail = not tail_blocks
    tail_path = None
    if not (at_head or at_tail):
        tail_name = f"{sl.split_stem(src_rel.stem)[0]}_{end:08X}.s"
        tail_path = f"game/{tail_name}"

    note = (f"# sliced band {sel[0].name}..{sel[-1].name} ({section} "
            f"0x{start:X}-0x{end:X}) -> {args.name}")
    residual, head, tail, rows_txt, band_ctors = sl.carve_pieces(
        lines, blocks, rows, ci, section, cstart, cend,
        head_blocks, sel, tail_blocks,
        unit_path, args.name, tail_path, note)

    if at_head:
        position = "head: link the .c before the .s"
    elif at_tail:
        position = "tail: link the .c after the .s"
    else:
        position = f"middle: residual splits, tail -> game/{tail_name}"
    print(f"fragment      {unit_path}  ({len(blocks)} blocks)")
    print(f"band          {sel[0].name}..{sel[-1].name}  ({len(sel)} blocks, "
          f"{section} 0x{start:X}-0x{end:X})  ->  {args.name}")
    print(f"position      {position}")
    print("splits.txt    replace the block with:")
    for line in rows_txt:
        print("  " + line)
    sl.print_ctors(args.name, band_ctors)
    print("configure.py  insert Object next to the fragment's line "
          f'("{("before" if at_head else "after")}" the {unit_path} line)')
    if tail_path is not None:
        print(f'  Object(Matching, "{tail_path}"),   '
              f"(after the {args.name} line)")

    if args.dry_run:
        return

    if residual is not None:
        frag.write_text("\n".join(residual) + "\n", encoding="utf-8", newline="")
        print(f"\nwrote         {frag}  (residual {len(blocks) - len(sel)} blocks)")
    else:
        tail_file = REPO / "src" / tail_path
        tail_file.write_text("\n".join(tail) + "\n", encoding="utf-8", newline="")
        frag.write_text("\n".join(head) + "\n", encoding="utf-8", newline="")
        print(f"\nwrote         {frag} and {tail_file}")

    if args.apply_config:
        sl.apply_splits(splits_text, hdr_i, rows_txt)
        sl.apply_configure(args.name, unit_path, at_head, tail_path)
        print("wrote         config/GFEE01/splits.txt, configure.py")


if __name__ == "__main__":
    try:
        main(sys.argv[1:])
    except sl.SliceError as e:
        print(f"slice_band: {e}", file=sys.stderr)
        sys.exit(1)

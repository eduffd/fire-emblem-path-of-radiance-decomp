"""Carve one .fn block out of a tracked multi-function .s fragment.

The asm-to-c lever for the 25-fragment game track: an extracted sub-range
becomes its own .c TU while the residual stays .s, so a fragment shrinks to
its hard residue one function at a time. The tool parses the .fn/.endfn
blocks, verifies the target is one whole block that tiles its claim exactly,
rewrites the residual .s (head/tail extraction keeps one range; a middle
extraction splits the residual into two .s TUs), edits splits.txt and
configure.py, and prints the extraction plan.

Cross-object references are fine as long as every referenced name has a
symbols.txt row (checked here; configure.py rejects dangling names too). A
fn named by a .ctors slot in this fragment is refused: the slot must move
with the fn and that is not automated.

Usage:
  python3 -m tools.fe9.slice src/game/foo.s --fn NAME [--dry-run]
                                            [--apply-config]
  python3 tools/fe9/slice.py ...          (same flags; path bootstraps)
"""
import argparse
import re
import sys
from pathlib import Path

if __package__ is None or not __package__:  # run as a plain file under -I
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent.parent))

REPO = Path(__file__).resolve().parent.parent.parent
SPLITS = REPO / "config/GFEE01/splits.txt"
CONFIGURE = REPO / "configure.py"
SYMBOLS = REPO / "config/GFEE01/symbols.txt"

# dtk block header: "# .text:0xB0C | 0x8005ADB4 | size: 0x30"
_FN_HDR = re.compile(
    r"^#\s+(\.\w+):0x([0-9A-Fa-f]+)\s+\|\s+0x([0-9A-Fa-f]+)\s+\| "
    r"size:\s+0x([0-9A-Fa-f]+)\s*$")
_FN_OPEN = re.compile(r"^\.fn\s+(\S+?),\s*(\w+)\s*$")
_FN_CLOSE = re.compile(r"^\.endfn\s+(\S+)\s*$")
_SECT = re.compile(r"^\.(text|data|rodata|sdata|sdata2|sbss|bss|init)"
                   r"(?:\s|$)")
_EMIT_DIRECTIVE = re.compile(r"^\.(4byte|2byte|byte|ascii|asciz|string|"
                             "float|double|short|long|word|incbin)")
_EXT_REF = re.compile(r"\b((?:fn|lbl)_[0-9A-Fa-f]{8})\b|"
                      r"\b([A-Za-z_]\w*)@sda21")


class SliceError(Exception):
    pass


class FnBlock:
    def __init__(self, name, scope, section, vma, size, first, last):
        self.name = name
        self.scope = scope
        self.section = section
        self.vma = vma
        self.size = size
        self.first = first  # first line index (the leading `# .text:` header)
        self.last = last    # last line index (the `.endfn` line)

    @property
    def end(self):
        return self.vma + self.size

    def __repr__(self):
        return (f"{self.name} {self.section} 0x{self.vma:X}-0x{self.end:X} "
                f"({self.size}B, {self.scope})")


def parse(path: Path):
    """(lines, blocks, gap_names) for a dtk-style .s file.

    Blocks must tile contiguously; gap_names lists emitted content between
    blocks (data labels, .4byte runs) that no block owns.
    """
    lines = path.read_text().splitlines()
    blocks = []
    cur_sect = None
    hdr = None  # (section, vma, size, line_idx)
    open_fn = None  # (name, scope, line_idx)
    gap_names = []
    for i, line in enumerate(lines):
        if open_fn is None:
            m = _SECT.match(line)
            if m:
                cur_sect = m.group(1)
                continue
            m = _FN_HDR.match(line)
            if m:
                sect = m.group(1)
                if sect.lstrip(".") != cur_sect:
                    raise SliceError(
                        f"{path.name}:{i + 1}: {sect} block header outside "
                        f".{cur_sect} directive")
                hdr = (sect, int(m.group(3), 16), int(m.group(4), 16), i)
                continue
            m = _FN_OPEN.match(line)
            if m:
                if hdr is None:
                    raise SliceError(
                        f"{path.name}:{i + 1}: .fn {m.group(1)} with no "
                        "size header above")
                open_fn = (m.group(1), m.group(2), i)
                continue
            if blocks and _EMIT_DIRECTIVE.match(line):
                gap_names.append(f"line {i + 1}: {line.strip()}")
            continue
        m = _FN_CLOSE.match(line)
        if m:
            if m.group(1) != open_fn[0]:
                raise SliceError(
                    f"{path.name}:{i + 1}: .endfn {m.group(1)} closes "
                    f".fn {open_fn[0]}")
            blocks.append(FnBlock(open_fn[0], open_fn[1], hdr[0], hdr[1],
                                  hdr[2], hdr[3], i))
            hdr = None
            open_fn = None
    if open_fn is not None:
        raise SliceError(f"{path.name}: .fn {open_fn[0]} never closed")
    if not blocks:
        raise SliceError(f"{path.name}: no .fn blocks found")
    for a, b in zip(blocks, blocks[1:]):
        if a.end != b.vma:
            raise SliceError(
                f"{path.name}: blocks do not tile: {a.name} ends 0x{a.end:X} "
                f"but {b.name} starts 0x{b.vma:X}")
    return lines, blocks, gap_names


def block_text(lines, b):
    return lines[b.first:b.last + 1]


def check_symbols(lines, blocks):
    """Every external name referenced by the given blocks has a row."""
    rows = set()
    for line in SYMBOLS.read_text().splitlines():
        m = re.match(r"^(\w+) = ", line)
        if m:
            rows.add(m.group(1))
    missing = []
    for b in blocks:
        for line in block_text(lines, b):
            for m in _EXT_REF.finditer(line):
                name = m.group(1) or m.group(2)
                if name and name not in rows:
                    missing.append(f"{b.name}: {name}")
    return missing


def split_stem(stem: str):
    """('getters', 0x8005A2A8) if the stem ends in its start VMA."""
    m = re.match(r"^(.*?)[_]?([0-9A-Fa-f]{8})$", stem)
    return m.group(1).rstrip("_"), int(m.group(2), 16)


def claim_line(section: str, start: int, end: int) -> str:
    return f"\t{section:<11} start:0x{start:X} end:0x{end:X}"


def find_claim(unit_path: str):
    """(splits lines, header idx, region rows) for one unit block."""
    text = SPLITS.read_text().splitlines()
    hdr_re = re.compile(r"^" + re.escape(unit_path) + r":$")
    hits = [i for i, l in enumerate(text) if hdr_re.match(l)]
    if len(hits) != 1:
        raise SliceError(f"splits.txt: expected exactly one '{unit_path}:' "
                         f"block, found {len(hits)}")
    h = hits[0]
    rows = []
    for i in range(h + 1, len(text)):
        m = re.match(r"^\t(\S+)\s+start:0x([0-9A-Fa-f]+) "
                     r"end:0x([0-9A-Fa-f]+)", text[i])
        if not m:
            break
        rows.append((i, m.group(1), int(m.group(2), 16), int(m.group(3), 16)))
    return text, h, rows


def find_ctors_slot(lines, fn_name):
    """True if a .ctors section in this fragment names fn_name."""
    in_ctors = False
    for line in lines:
        if line.startswith(".section") and "ctors" in line:
            in_ctors = True
        elif _SECT.match(line) or line.startswith(".include"):
            in_ctors = False
        elif in_ctors and re.search(r"\b" + re.escape(fn_name) + r"\b", line):
            return True
    return False


def main():
    cwd = Path.cwd().resolve()
    if cwd != REPO and REPO not in cwd.parents:
        raise SliceError(
            f"refusing to run: cwd {cwd} is not the tree of the loaded "
            f"tools.fe9 package ({REPO})\n"
            "the shell cwd resets between tool calls; cd into the tree "
            "above (absolute path) before carving")

    ap = argparse.ArgumentParser(
        description="Extract one .fn block from a tracked .s fragment "
                    "into its own .c claim.")
    ap.add_argument("fragment", type=Path, help="src/game/<unit>.s")
    sel = ap.add_mutually_exclusive_group(required=True)
    sel.add_argument("--fn", help="function name (must be a whole block)")
    sel.add_argument("--range", dest="rng",
                     help="VMA range 0xSTART:0xEND matching one block")
    ap.add_argument("--dry-run", action="store_true",
                    help="print the plan without touching any file")
    ap.add_argument("--apply-config", action="store_true",
                    help="edit splits.txt and configure.py (default: print)")
    args = ap.parse_args()

    frag = args.fragment
    if not frag.is_absolute():
        frag = REPO / frag
    lines, blocks, gap_names = parse(frag)

    src_rel = frag.relative_to(REPO)  # src/game/foo.s
    unit_path = frag.relative_to(REPO / "src").as_posix()  # game/foo.s

    if args.fn:
        hits = [b for b in blocks if b.name == args.fn]
        if len(hits) != 1:
            raise SliceError(f"--fn {args.fn}: {len(hits)} blocks match "
                             f"(names: {[b.name for b in blocks]})")
        target = hits[0]
    else:
        s, e = args.rng.split(":")
        hits = [b for b in blocks
                if b.vma == int(s, 16) and b.end == int(e, 16)]
        if len(hits) != 1:
            raise SliceError(f"--range {args.rng}: must exactly match one "
                             f"whole .fn block, {len(hits)} match")
        target = hits[0]

    if len(blocks) < 2:
        raise SliceError("fragment has a single .fn: rename the claim "
                         ".s->.c instead of slicing")
    if gap_names:
        raise SliceError("emitted content between blocks (unowned data?):\n  "
                         + "\n  ".join(gap_names))
    if find_ctors_slot(lines, target.name):
        raise SliceError(
            f"{target.name} is named by a .ctors slot in this fragment; "
            "the slot must move with the fn (not automated)")

    splits_text, hdr_i, rows = find_claim(unit_path)
    claim = next((r for r in rows if r[1] == target.section), None)
    if claim is None:
        raise SliceError(f"splits.txt: {unit_path} has no {target.section} "
                         "row")
    ci, section, cstart, cend = claim
    if target.vma < cstart or target.end > cend:
        raise SliceError(f"{target} outside its claim "
                         f"0x{cstart:X}-0x{cend:X}")

    at_head = target.vma == cstart
    at_tail = target.end == cend
    tail_rel = None
    if not (at_head or at_tail):
        second_start = target.end
        desc, _old = split_stem(src_rel.stem)
        tail_name = f"{desc}_{second_start:08X}.s"
        tail_rel = f"game/{tail_name}"

    c_rel = unit_path[:unit_path.rindex("/") + 1] + f"{target.name}.c"
    missing = check_symbols(lines, [target])
    if missing:
        raise SliceError("references with no symbols.txt row:\n  "
                         + "\n  ".join(missing))

    # ---- plan ----------------------------------------------------------
    print(f"fragment      {unit_path}  ({len(blocks)} blocks)")
    print(f"target        {target}  ->  {c_rel}")
    print(f"claim         {section} 0x{cstart:X}-0x{cend:X}")
    if at_head:
        print(f"residual      {unit_path} keeps "
              f"{section} 0x{target.end:X}-0x{cend:X}")
        print("position      head: link the .c before the .s")
    elif at_tail:
        print(f"residual      {unit_path} keeps "
              f"{section} 0x{cstart:X}-0x{target.vma:X}")
        print("position      tail: link the .c after the .s")
    else:
        print(f"residual      {unit_path} keeps "
              f"{section} 0x{cstart:X}-0x{target.vma:X}")
        print(f"residual      game/{tail_name} gets {section} "
              f"0x{second_start:X}-0x{cend:X} (new .s TU)")
        print("position      middle: residual splits into two .s TUs")
    print("references    all external names have symbols.txt rows")

    print("\nsplits.txt    replace the block with:")
    keep_rows = [r for r in rows if r[0] != ci]
    res_s = f"{unit_path}:"
    res_c = f"{c_rel}:"
    if at_head:
        rows_txt = [res_c, claim_line(section, target.vma, target.end), "",
                    res_s, claim_line(section, target.end, cend)]
    elif at_tail:
        rows_txt = [res_s, claim_line(section, cstart, target.vma), "",
                    res_c, claim_line(section, target.vma, target.end)]
    else:
        rows_txt = [res_s, claim_line(section, cstart, target.vma), "",
                    res_c, claim_line(section, target.vma, target.end), "",
                    f"game/{tail_name}:",
                    claim_line(section, second_start, cend)]
    for line in rows_txt:
        print("  " + line)
    if keep_rows:
        print("  (other rows unchanged: "
              + ", ".join(f"{r[1]} 0x{r[2]:X}-0x{r[3]:X}" for r in keep_rows)
              + ")")

    print("\nconfigure.py  insert next to the fragment's Object line:")
    print(f'  Object(Matching, "{c_rel}"),   '
          f'({("before" if at_head else "after")} the {unit_path} line)')
    if tail_rel is not None:
        print(f'  Object(Matching, "{tail_rel}"),   '
              f"(after the {c_rel} line)")

    if args.dry_run:
        return

    # ---- rewrite -------------------------------------------------------
    note = (f"# sliced {target.name} ({section} 0x{target.vma:X}-"
            f"0x{target.end:X}) -> {c_rel}")
    if at_head or at_tail:
        drop_hi = target.last + 1
        if drop_hi < len(lines) and not lines[drop_hi].strip():
            drop_hi += 1
        frag.write_text("\n".join(lines[:target.first] + [note]
                                  + lines[drop_hi:]) + "\n")
        print(f"\nwrote         {frag}  (residual {len(blocks) - 1} blocks)")
    else:
        pre = []
        for line in lines[:target.first]:
            if line.startswith(".include") or line.startswith(".file"):
                pre.append(line)
            if _SECT.match(line):
                pre.append(line)
                pre.append(".balign 4")
                break
        tail_lines = [f"# sliced from {unit_path} ({section} "
                      f"0x{second_start:X}-0x{cend:X})", *pre]
        for b in blocks:
            if b.vma >= second_start:
                tail_lines.append("")
                tail_lines.extend(block_text(lines, b))
        tail_path = REPO / "src/game" / tail_name
        tail_path.write_text("\n".join(tail_lines) + "\n")
        frag.write_text("\n".join(lines[:target.first] + [note]) + "\n")
        print(f"\nwrote         {frag} and {tail_path}")

    if args.apply_config:
        apply_splits(splits_text, hdr_i, rows_txt)
        apply_configure(c_rel, unit_path, at_head, tail_rel)
        print("wrote         config/GFEE01/splits.txt, configure.py")
    else:
        print("config        re-run with --apply-config to edit "
              "splits.txt/configure.py, or apply the lines above")


def apply_splits(text, hdr_i, rows_txt):
    j = hdr_i + 1
    while j < len(text) and (text[j].startswith("\t")
                             or text[j].startswith("#")):
        j += 1
    text[hdr_i:j] = ["\n".join(rows_txt)]
    SPLITS.write_text("\n".join(text) + "\n")


def apply_configure(c_rel, unit_path, before, tail_rel=None):
    text = CONFIGURE.read_text().splitlines()
    anchor = f'Object(Matching, "{unit_path}"),'
    hits = [i for i, l in enumerate(text) if anchor in l]
    if len(hits) != 1:
        raise SliceError(f"configure.py: expected one '{anchor}' line, "
                         f"found {len(hits)}")
    at = hits[0] if before else hits[0] + 1
    new = [f'                Object(Matching, "{c_rel}"),']
    if tail_rel is not None:
        new.append(f'                Object(Matching, "{tail_rel}"),')
    text[at:at] = new
    CONFIGURE.write_text("\n".join(text) + "\n")


if __name__ == "__main__":
    try:
        main()
    except SliceError as e:
        print(f"slice: {e}", file=sys.stderr)
        sys.exit(1)

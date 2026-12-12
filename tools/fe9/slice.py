"""Carve one .fn block out of a tracked multi-function .s fragment.

The asm-to-c lever for the 25-fragment game track: an extracted sub-range
becomes its own .c TU while the residual stays .s, so a fragment shrinks to
its hard residue one function at a time. The tool parses the .fn/.endfn
blocks, verifies the target is one whole block that tiles its claim exactly,
rewrites the residual .s (head/tail extraction keeps one range; a middle
extraction splits the residual into two .s TUs), edits splits.txt and
configure.py, and prints the extraction plan.

Cross-object references are fine as long as every referenced name has a
symbols.txt row (checked here; configure.py rejects dangling names too).
A .ctors entry is routed to the fragment that owns the function it names,
as dtk requires; the carved .c must emit the entry, which the plan prints.

Usage:
  python3 -m tools.fe9.slice src/game/foo.s --fn NAME [--dry-run]
                                            [--apply-config]
  python3 tools/fe9/slice.py ...          (same flags; path bootstraps)
"""
import re
import sys
from pathlib import Path

if __package__ is None or not __package__:  # run as a plain file under -I
    sys.path.insert(0, str(Path(__file__).resolve().parent.parent.parent))

from tools.fe9 import cli  # noqa: E402  (after the path bootstrap)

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
_CTORS_SECTION = re.compile(r"^\.section\s+\.ctors\b")
_DATA_HEADER = re.compile(
    r"^#\s+0x([0-9A-Fa-f]+)(?:\.\.|-)0x([0-9A-Fa-f]+)\s+\|\s+"
    r"size:\s+0x([0-9A-Fa-f]+)")
_WORD_ENTRY = re.compile(r"^\s*\.(?:4byte|long|word)\s+(\S+?)\s*(?:#.*)?$")
_SECTION_START = re.compile(
    r"^(?:\.section\b|\.(?:text|data|rodata|sdata|sdata2|bss|sbss|init)"
    r"(?:\s|$))")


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
    lines = path.open(encoding="utf-8", newline="").read().splitlines()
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
    for line in SYMBOLS.open(encoding="utf-8", newline="").read().splitlines():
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
    text = SPLITS.open(encoding="utf-8", newline="").read().splitlines()
    hdr_re = re.compile(r"^" + re.escape(unit_path) + r":$")
    hits = [i for i, line in enumerate(text) if hdr_re.match(line)]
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


class CtorsEntry:
    __slots__ = ("symbol", "vma", "block")

    def __init__(self, symbol, vma, block):
        self.symbol = symbol
        self.vma = vma
        self.block = block


def find_ctors_section(lines):
    """(header, end, symbols) for the .ctors section, or None.

    header is the topmost `# 0x..0x.. | size:` line above the section,
    across blank lines and stale headers; end is inclusive.
    """
    start = next((i for i, line in enumerate(lines)
                  if _CTORS_SECTION.match(line)), None)
    if start is None:
        return None
    header = start
    j = start - 1
    while j >= 0:
        if not lines[j].strip():
            j -= 1
            continue
        if _DATA_HEADER.match(lines[j]):
            header = j
            j -= 1
            continue
        break
    symbols = []
    end = start
    for i in range(start + 1, len(lines)):
        line = lines[i]
        if _SECTION_START.match(line):
            break
        if line.strip():
            end = i
        m = _WORD_ENTRY.match(line)
        if m:
            symbols.append(m.group(1))
    return header, end, symbols


def ctors_entries(lines, blocks, rows, unit_path):
    """Route-ready .ctors entries, or [] when the fragment has none.

    The unit's .ctors splits row fixes the entry addresses: entry k is at
    row start + 4k. Every entry must name a .fn block in this fragment, or
    there is no fragment that can own it under dtk's entry-follows-target
    rule.
    """
    found = find_ctors_section(lines)
    ctors_rows = [r for r in rows if r[1] == ".ctors"]
    if found is None:
        if ctors_rows:
            raise SliceError(
                f"splits.txt: {unit_path} has a .ctors row but the fragment "
                "has no .ctors section")
        return []
    if len(ctors_rows) != 1:
        raise SliceError(
            f"splits.txt: {unit_path} needs exactly one .ctors row to route "
            f"entries, found {len(ctors_rows)}")
    _, _, cstart, cend = ctors_rows[0]
    _, _, symbols = found
    if cend - cstart != 4 * len(symbols):
        raise SliceError(
            f"splits.txt: {unit_path} .ctors 0x{cstart:X}-0x{cend:X} covers "
            f"{cend - cstart} bytes but the fragment has {len(symbols)} "
            "entries")
    index = {b.name: i for i, b in enumerate(blocks)}
    entries = []
    for k, symbol in enumerate(symbols):
        if symbol not in index:
            raise SliceError(
                f"{unit_path}: .ctors entry {symbol} names no .fn block in "
                "this fragment; route it by hand")
        entries.append(CtorsEntry(symbol, cstart + 4 * k, index[symbol]))
    return entries


def route_ctors(entries, head_count, band_count):
    """(head, band, tail) entries; dtk requires an entry to follow its fn."""
    order = [e.block for e in entries]
    if order != sorted(order):
        raise SliceError(
            ".ctors entries are not in target-function order; "
            "route them by hand")
    head = [e for e in entries if e.block < head_count]
    band = [e for e in entries
            if head_count <= e.block < head_count + band_count]
    tail = [e for e in entries if e.block >= head_count + band_count]
    return head, band, tail


def ctors_text(entries):
    if not entries:
        return []
    first = entries[0].vma
    end = entries[-1].vma + 4
    out = [f"# 0x{first:X}..0x{end:X} | size: 0x{4 * len(entries):X}",
           '.section .ctors, "a"', ".balign 4"]
    out.extend(f"\t.4byte {e.symbol}" for e in entries)
    return out


def replace_ctors_section(lines, entries):
    text = ctors_text(entries)
    found = find_ctors_section(lines)
    if found is None:
        if not text:
            return lines
        out = list(lines)
        if out and out[-1].strip():
            out.append("")
        return out + text
    header, end, _ = found
    gap = [""] if text and any(not line.strip()
                               for line in lines[header:end + 1]) else []
    return lines[:header] + gap + text + lines[end + 1:]


def carve_pieces(lines, blocks, rows, ci, section, cstart, cend,
                 head_blocks, band_blocks, tail_blocks, unit_path,
                 band_path, tail_path, note):
    """Split one claim into residuals plus the carved unit.

    Returns (residual, head, tail, rows_txt, band_ctors). residual is the one
    .s of a head/tail carve; head and tail are the two .s files of a middle
    carve. rows_txt replaces the unit's splits block; every .ctors entry is
    claimed exactly once, under the unit that owns the function it names.
    """
    sect_rows = [r for r in rows if r[1] == section]
    if len(sect_rows) != 1:
        raise SliceError(
            f"splits.txt: {unit_path} needs exactly one {section} row to "
            f"carve, found {len(sect_rows)}")
    entries = ctors_entries(lines, blocks, rows, unit_path)
    head_ctors, band_ctors, tail_ctors = route_ctors(
        entries, len(head_blocks), len(band_blocks))

    at_head = not head_blocks
    at_tail = not tail_blocks
    residual = head = tail = None

    if at_head or at_tail:
        drop_hi = band_blocks[-1].last + 1
        if drop_hi < len(lines) and not lines[drop_hi].strip():
            drop_hi += 1
        residual = lines[:band_blocks[0].first] + [note] + lines[drop_hi:]
        residual = replace_ctors_section(residual, head_ctors + tail_ctors)
    else:
        head = lines[:band_blocks[0].first] + [note]
        head = replace_ctors_section(head, head_ctors)

        pre = []
        for line in lines[:band_blocks[0].first]:
            if line.startswith(".include") or line.startswith(".file"):
                pre.append(line)
            if _SECT.match(line):
                pre.append(line)
                pre.append(".balign 4")
                break
        tail = [f"# sliced from {unit_path} ({section} "
                f"0x{band_blocks[-1].end:X}-0x{cend:X})", *pre]
        for b in tail_blocks:
            tail.append("")
            tail.extend(block_text(lines, b))
        tail.extend(lines[blocks[-1].last + 1:])
        tail = replace_ctors_section(tail, tail_ctors)

    other = [r for r in rows
             if r[0] != ci and r[1] not in (section, ".ctors")]
    other_lines = [claim_line(r[1], r[2], r[3]) for r in other]

    def unit(path, lo, hi, ctors):
        out = [f"{path}:", claim_line(section, lo, hi)]
        if ctors:
            out.append(claim_line(".ctors", ctors[0].vma,
                                  ctors[-1].vma + 4))
        return out

    if at_head:
        rows_txt = unit(band_path, band_blocks[0].vma, band_blocks[-1].end,
                        band_ctors)
        rows_txt += [""] + unit(unit_path, band_blocks[-1].end, cend,
                                tail_ctors) + other_lines
    elif at_tail:
        rows_txt = unit(unit_path, cstart, band_blocks[0].vma, head_ctors)
        rows_txt += other_lines
        rows_txt += [""] + unit(band_path, band_blocks[0].vma,
                                band_blocks[-1].end, band_ctors)
    else:
        rows_txt = unit(unit_path, cstart, band_blocks[0].vma, head_ctors)
        rows_txt += [""] + unit(band_path, band_blocks[0].vma,
                                band_blocks[-1].end, band_ctors)
        rows_txt += [""] + unit(tail_path, band_blocks[-1].end, cend,
                                tail_ctors) + other_lines
    return residual, head, tail, rows_txt, band_ctors


def print_ctors(path, entries):
    if not entries:
        return
    word = "entry" if len(entries) == 1 else "entries"
    print(f"ctors         {path} must emit {len(entries)} .ctors {word} "
          "(dtk: entry follows its function):")
    for e in entries:
        print(f"  .4byte {e.symbol}  # 0x{e.vma:X}-0x{e.vma + 4:X}")
        if path.endswith(".c"):
            print(f'  __declspec(section ".ctors") static TInitFunc '
                  f"sinit_{e.symbol} = {e.symbol};")


def main(argv: list[str] | None = None) -> None:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser(
        "slice", "Extract one .fn block from a tracked .s fragment "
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
    args = ap.parse_args(argv)

    cwd = Path.cwd().resolve()
    if cwd != REPO and REPO not in cwd.parents:
        raise SliceError(
            f"refusing to run: cwd {cwd} is not the tree of the loaded "
            f"tools.fe9 package ({REPO})\n"
            "the shell cwd resets between tool calls; cd into the tree "
            "above (absolute path) before carving")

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
    splits_text, hdr_i, rows = find_claim(unit_path)
    claim = next((r for r in rows if r[1] == target.section), None)
    if claim is None:
        raise SliceError(f"splits.txt: {unit_path} has no {target.section} "
                         "row")
    ci, section, cstart, cend = claim
    if target.vma < cstart or target.end > cend:
        raise SliceError(f"{target} outside its claim "
                         f"0x{cstart:X}-0x{cend:X}")

    target_i = blocks.index(target)
    head_blocks = blocks[:target_i]
    tail_blocks = blocks[target_i + 1:]
    at_head = not head_blocks
    at_tail = not tail_blocks
    tail_path = None
    if not (at_head or at_tail):
        second_start = target.end
        desc, _old = split_stem(src_rel.stem)
        tail_name = f"{desc}_{second_start:08X}.s"
        tail_path = f"game/{tail_name}"

    c_rel = unit_path[:unit_path.rindex("/") + 1] + f"{target.name}.c"
    missing = check_symbols(lines, [target])
    if missing:
        raise SliceError("references with no symbols.txt row:\n  "
                         + "\n  ".join(missing))

    note = (f"# sliced {target.name} ({section} 0x{target.vma:X}-"
            f"0x{target.end:X}) -> {c_rel}")
    residual, head, tail, rows_txt, band_ctors = carve_pieces(
        lines, blocks, rows, ci, section, cstart, cend,
        head_blocks, [target], tail_blocks,
        unit_path, c_rel, tail_path, note)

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
    print_ctors(c_rel, band_ctors)

    print("\nsplits.txt    replace the block with:")
    for line in rows_txt:
        print("  " + line)

    print("\nconfigure.py  insert next to the fragment's Object line:")
    print(f'  Object(Matching, "{c_rel}"),   '
          f'({("before" if at_head else "after")} the {unit_path} line)')
    if tail_path is not None:
        print(f'  Object(Matching, "{tail_path}"),   '
              f"(after the {c_rel} line)")

    if args.dry_run:
        return

    if residual is not None:
        frag.write_text("\n".join(residual) + "\n", encoding="utf-8", newline="")
        print(f"\nwrote         {frag}  (residual {len(blocks) - 1} blocks)")
    else:
        tail_file = REPO / "src" / tail_path
        tail_file.write_text("\n".join(tail) + "\n", encoding="utf-8", newline="")
        frag.write_text("\n".join(head) + "\n", encoding="utf-8", newline="")
        print(f"\nwrote         {frag} and {tail_file}")

    if args.apply_config:
        apply_splits(splits_text, hdr_i, rows_txt)
        apply_configure(c_rel, unit_path, at_head, tail_path)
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
    SPLITS.write_text("\n".join(text) + "\n", encoding="utf-8", newline="")


def apply_configure(c_rel, unit_path, before, tail_rel=None):
    text = CONFIGURE.open(encoding="utf-8", newline="").read().splitlines()
    anchor = f'Object(Matching, "{unit_path}"),'
    hits = [i for i, line in enumerate(text) if anchor in line]
    if len(hits) != 1:
        raise SliceError(f"configure.py: expected one '{anchor}' line, "
                         f"found {len(hits)}")
    at = hits[0] if before else hits[0] + 1
    new = [f'                Object(Matching, "{c_rel}"),']
    if tail_rel is not None:
        new.append(f'                Object(Matching, "{tail_rel}"),')
    text[at:at] = new
    CONFIGURE.write_text("\n".join(text) + "\n", encoding="utf-8", newline="")


if __name__ == "__main__":
    try:
        main(sys.argv[1:])
    except SliceError as e:
        print(f"slice: {e}", file=sys.stderr)
        sys.exit(1)

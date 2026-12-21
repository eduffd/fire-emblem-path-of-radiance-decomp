"""Read-only comparison of two FE9 GameCube DOL images.

Usage:
  python3 -m tools.fe9.dol_delta DOL_A DOL_B
      [--symbols-a PATH --symbols-b PATH] [--json] [--function-map PATH]

Reports each DOL's path, byte size, SHA-1, entry, BSS address/size and
loaded_end; header equality; every nonzero section row's offset, VMA and
size from each file; and per-section same-offset comparison (maximal
contiguous byte-identical spans, identical/differing byte counts, and
size-only tail bytes in either file). Header and section layout come from
tools/fe9/dol.py, the owner parser.

With --symbols-a and --symbols-b, function symbols are matched by name and
each function's code bytes are read at its own section VMA in its own DOL,
so shifted addresses still compare code content. A name defined on several
rows in a symbols file is compared as a group by the sorted code blobs of
its occurrences and reported once under that name. Malformed input exits 1,
naming the path and problem. Default output is compact text that prunes
long span and entry lists with a note; --json prints the full structure.

--function-map PATH writes the per-function content correspondence as a
TSV, one row per mapped DOL_B function: B name/section/VMA/size, blob
SHA-256, count of DOL_A function rows sharing that blob, and the A
occurrences as name@section:0xVMA joined by ';'.
"""
import hashlib
import json
import re
import sys
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

REPO = Path(__file__).resolve().parents[2]
sys.path.insert(0, str(REPO))
from tools.fe9 import cli, dol  # repo root, not a default sys.path entry

_SYMBOL_ROW = re.compile(r"^(\S+) = \.?(\w+):0x([0-9A-Fa-f]+);")
_FUNCTION_TYPE = re.compile(r"\btype:function\b")
_SYMBOL_SIZE = re.compile(r"\bsize:0x([0-9A-Fa-f]+)")
_CHUNK = 1 << 16
_TEXT_LIMIT = 8


class DolDeltaError(Exception):
    """Named input or format failure (exit 1)."""


@dataclass(frozen=True)
class DolInput:
    path: str
    data: bytes
    sha1: str
    dol: dol.Dol


@dataclass(frozen=True)
class SectionDiff:
    index: int
    name: str
    a: dol.Section | None
    b: dol.Section | None
    overlap_bytes: int
    identical_bytes: int
    differing_bytes: int
    size_only_a_bytes: int
    size_only_b_bytes: int
    identical_spans: tuple[tuple[int, int], ...]


@dataclass(frozen=True)
class FunctionSymbol:
    name: str
    section: str
    vma: int
    size: int | None
    line: int


def _read_file(path: Path, what: str) -> bytes:
    if not path.is_file():
        raise DolDeltaError(f"{path} is not a readable {what} file")
    try:
        return path.read_bytes()
    except OSError as e:
        raise DolDeltaError(f"{path}: cannot read {what}: {e}") from e


def load_dol(path: Path) -> DolInput:
    """Read and validate one DOL at the input boundary."""
    data = _read_file(path, "DOL")
    try:
        parsed = dol.Dol.parse(data)
    except ValueError as e:
        raise DolDeltaError(f"{path}: malformed DOL: {e}") from e
    for i, s in enumerate(parsed.sections):
        if s.size and s.offset + s.size > len(data):
            raise DolDeltaError(
                f"{path}: malformed DOL: section[{i}] {s.name} at "
                f"0x{s.offset:X}+0x{s.size:X} exceeds file size {len(data)}")
    return DolInput(path=str(path), data=data,
                    sha1=hashlib.sha1(data).hexdigest(), dol=parsed)


def _compare_bytes(a: bytes, b: bytes) -> tuple[
        int, int, int, int, tuple[tuple[int, int], ...]]:
    """Same-offset linear byte comparison with maximal identical spans."""
    overlap = min(len(a), len(b))
    identical = 0
    spans: list[tuple[int, int]] = []
    run_start: int | None = None
    for base in range(0, overlap, _CHUNK):
        end = min(base + _CHUNK, overlap)
        ca = a[base:end]
        cb = b[base:end]
        if ca == cb:
            identical += end - base
            if run_start is None:
                run_start = base
            continue
        for i, (x, y) in enumerate(zip(ca, cb)):
            if x == y:
                identical += 1
                if run_start is None:
                    run_start = base + i
            elif run_start is not None:
                spans.append((run_start, base + i - run_start))
                run_start = None
    if run_start is not None:
        spans.append((run_start, overlap - run_start))
    differing = overlap - identical
    size_only_a = max(len(a) - len(b), 0)
    size_only_b = max(len(b) - len(a), 0)
    return identical, differing, size_only_a, size_only_b, tuple(spans)


def compare_sections(inp_a: DolInput, inp_b: DolInput) -> list[SectionDiff]:
    """Compare each nonzero header row by index at section-relative offset."""
    out = []
    for i, (sa, sb) in enumerate(zip(inp_a.dol.sections,
                                      inp_b.dol.sections)):
        row_a = sa if sa.size else None
        row_b = sb if sb.size else None
        if row_a is None and row_b is None:
            continue
        bytes_a = (inp_a.data[sa.offset:sa.offset + sa.size]
                   if row_a is not None else b"")
        bytes_b = (inp_b.data[sb.offset:sb.offset + sb.size]
                   if row_b is not None else b"")
        identical, differing, only_a, only_b, spans = _compare_bytes(
            bytes_a, bytes_b)
        out.append(SectionDiff(
            index=i,
            name=(row_a or row_b).name,
            a=row_a,
            b=row_b,
            overlap_bytes=min(len(bytes_a), len(bytes_b)),
            identical_bytes=identical,
            differing_bytes=differing,
            size_only_a_bytes=only_a,
            size_only_b_bytes=only_b,
            identical_spans=spans,
        ))
    return out


def load_functions(path: Path) -> list[FunctionSymbol]:
    """Function rows from a symbols.txt, keeping the o2dol row grammar."""
    if not path.is_file():
        raise DolDeltaError(f"{path} is not a readable symbols file")
    try:
        text = path.open(encoding="utf-8", newline="").read()
    except (OSError, UnicodeDecodeError) as e:
        raise DolDeltaError(f"{path}: cannot read symbols: {e}") from e
    funcs = []
    for lineno, line in enumerate(text.splitlines(), start=1):
        s = line.strip()
        if not s or s.startswith("#"):
            continue
        m = _SYMBOL_ROW.match(s)
        if not m:
            raise DolDeltaError(
                f"{path}: line {lineno}: not a symbols row (expected "
                f"'<name> = .<section>:0x<VMA>; ...'): {s[:80]}")
        if not _FUNCTION_TYPE.search(s):
            continue
        size_match = _SYMBOL_SIZE.search(s)
        size = int(size_match.group(1), 16) if size_match else None
        funcs.append(FunctionSymbol(
            name=m.group(1),
            section=f".{m.group(2)}",
            vma=int(m.group(3), 16),
            size=size,
            line=lineno,
        ))
    return funcs


def _locate_symbol(data: bytes, parsed: dol.Dol,
                   sym: FunctionSymbol) -> tuple[int | None, str | None]:
    """File offset for sym at its own section VMA, or a named problem."""
    if sym.size is None:
        return None, "function symbol has no size:0x... attribute"
    if sym.size <= 0:
        return None, f"function size is not positive: 0x{sym.size:X}"
    key = sym.section.lstrip(".")
    rows = [s for s in parsed.sections
            if s.size and s.name.lstrip(".") == key]
    if not rows:
        return None, f"section {sym.section} is not loaded in its DOL"
    end = sym.vma + sym.size
    for s in rows:
        if s.addr <= sym.vma and end <= s.addr + s.size:
            off = s.offset + (sym.vma - s.addr)
            if off + sym.size > len(data):
                return None, "mapped bytes exceed the file size"
            return off, None
    loaded = ", ".join(f"{s.name}:0x{s.addr:X}+0x{s.size:X}" for s in rows)
    return None, (f"{sym.section}:0x{sym.vma:X}+0x{sym.size:X} is outside "
                  f"loaded section row(s) {loaded}")


def _side_occurrence(rec: FunctionSymbol, file_offset: int | None = None,
                     problem: str | None = None) -> dict:
    out = {
        "section": rec.section,
        "vma": rec.vma,
        "size": rec.size,
        "line": rec.line,
    }
    if file_offset is not None:
        out["file_offset"] = file_offset
    if problem is not None:
        out["problem"] = problem
    return out


def _resolve_occurrences(recs: list[FunctionSymbol], inp: DolInput
                         ) -> tuple[list[dict], list[bytes], list[str]]:
    entries = []
    blobs = []
    problems = []
    for rec in recs:
        off, problem = _locate_symbol(inp.data, inp.dol, rec)
        if problem is None:
            entries.append(_side_occurrence(rec, file_offset=off))
            blobs.append(inp.data[off:off + rec.size])
        else:
            entries.append(_side_occurrence(rec, problem=problem))
            problems.append(f"{rec.section}:0x{rec.vma:X} line {rec.line}: "
                            f"{problem}")
    return entries, blobs, problems


def _bucket(entries: list[dict]) -> dict:
    return {"count": len(entries), "entries": entries}


def compare_symbols(inp_a: DolInput, inp_b: DolInput,
                    symbols_a: Path, symbols_b: Path) -> dict:
    """Match function symbols by name, comparing own-DOL code bytes."""
    funcs_a = load_functions(symbols_a)
    funcs_b = load_functions(symbols_b)
    by_a: dict[str, list[FunctionSymbol]] = {}
    by_b: dict[str, list[FunctionSymbol]] = {}
    for rec in funcs_a:
        by_a.setdefault(rec.name, []).append(rec)
    for rec in funcs_b:
        by_b.setdefault(rec.name, []).append(rec)

    identical: list[dict] = []
    changed: list[dict] = []
    only_a: list[dict] = []
    only_b: list[dict] = []
    unmapped: list[dict] = []

    for name in sorted(set(by_a) | set(by_b)):
        recs_a = by_a.get(name, [])
        recs_b = by_b.get(name, [])
        entries_a, blobs_a, problems_a = _resolve_occurrences(recs_a, inp_a)
        entries_b, blobs_b, problems_b = _resolve_occurrences(recs_b, inp_b)
        if problems_a or problems_b:
            reasons = ([f"a: {p}" for p in problems_a] +
                       [f"b: {p}" for p in problems_b])
            unmapped.append({
                "name": name,
                "reason": "; ".join(reasons),
                "a": entries_a,
                "b": entries_b,
            })
            continue
        if not recs_b:
            only_a.append({"name": name, "a": entries_a, "b": []})
            continue
        if not recs_a:
            only_b.append({"name": name, "a": [], "b": entries_b})
            continue
        if len(blobs_a) == 1 and len(blobs_b) == 1:
            same = blobs_a[0] == blobs_b[0]
        else:
            same = sorted(blobs_a) == sorted(blobs_b)
        entry = {"name": name, "a": entries_a, "b": entries_b}
        (identical if same else changed).append(entry)

    return {
        "path_a": str(symbols_a),
        "path_b": str(symbols_b),
        "function_rows_a": len(funcs_a),
        "function_rows_b": len(funcs_b),
        "function_names_a": len(by_a),
        "function_names_b": len(by_b),
        "identical": _bucket(identical),
        "changed": _bucket(changed),
        "only_a": _bucket(only_a),
        "only_b": _bucket(only_b),
        "unmapped": _bucket(unmapped),
    }


def _mapped_function_blobs(inp: DolInput, recs: list[FunctionSymbol]
                           ) -> tuple[list[tuple[FunctionSymbol, bytes, bytes]],
                                      list[str]]:
    mapped = []
    problems = []
    for rec in recs:
        off, problem = _locate_symbol(inp.data, inp.dol, rec)
        if problem is None:
            blob = inp.data[off:off + rec.size]
            mapped.append((rec, blob, hashlib.sha256(blob).digest()))
        else:
            problems.append(f"{rec.section}:0x{rec.vma:X} line {rec.line}: "
                            f"{problem}")
    return mapped, problems


def compare_function_content(inp_a: DolInput, inp_b: DolInput,
                             symbols_a: Path, symbols_b: Path) -> dict:
    """Compare function body content across shifted addresses by SHA-256."""
    funcs_a = load_functions(symbols_a)
    funcs_b = load_functions(symbols_b)
    mapped_a, problems_a = _mapped_function_blobs(inp_a, funcs_a)
    mapped_b, problems_b = _mapped_function_blobs(inp_b, funcs_b)
    hashes_a = Counter(digest for _, _, digest in mapped_a)
    hashes_b = Counter(digest for _, _, digest in mapped_b)
    common = set(hashes_a) & set(hashes_b)
    matched_a = sum(hashes_a[h] for h in common)
    matched_b = sum(hashes_b[h] for h in common)
    matched_bytes_a = sum(rec.size for rec, _, digest in mapped_a
                          if digest in common)
    matched_bytes_b = sum(rec.size for rec, _, digest in mapped_b
                          if digest in common)
    b_at = {(rec.section, rec.vma): (rec, blob)
            for rec, blob, _ in mapped_b}
    same_vma_pairs = same_vma_same_size = same_vma_exact = 0
    for rec, blob, _ in mapped_a:
        other = b_at.get((rec.section, rec.vma))
        if other is None:
            continue
        same_vma_pairs += 1
        other_rec, other_blob = other
        if other_rec.size == rec.size:
            same_vma_same_size += 1
            if other_blob == blob:
                same_vma_exact += 1
    return {
        "path_a": str(symbols_a),
        "path_b": str(symbols_b),
        "function_rows_a": len(funcs_a),
        "function_rows_b": len(funcs_b),
        "function_names_a": len({rec.name for rec in funcs_a}),
        "function_names_b": len({rec.name for rec in funcs_b}),
        "mapped_functions_a": len(mapped_a),
        "mapped_functions_b": len(mapped_b),
        "unmapped_functions_a": len(problems_a),
        "unmapped_functions_b": len(problems_b),
        "function_bytes_a": sum(rec.size for rec, _, _ in mapped_a),
        "function_bytes_b": sum(rec.size for rec, _, _ in mapped_b),
        "shared_unique_blobs": len(common),
        "matched_functions_a": matched_a,
        "matched_functions_b": matched_b,
        "unmatched_functions_a": len(mapped_a) - matched_a,
        "unmatched_functions_b": len(mapped_b) - matched_b,
        "matched_bytes_a": matched_bytes_a,
        "matched_bytes_b": matched_bytes_b,
        "same_vma_pairs": same_vma_pairs,
        "same_vma_same_size_pairs": same_vma_same_size,
        "same_vma_exact_pairs": same_vma_exact,
    }


FUNCTION_MAP_COLUMNS = (
    "b_name", "b_section", "b_vma", "b_size", "blob_sha256",
    "a_match_count", "a_matches",
)


def function_map_rows(inp_a: DolInput, inp_b: DolInput,
                      symbols_a: Path, symbols_b: Path
                      ) -> list[tuple[str, str, str, str, str, int, str]]:
    """Per-DOL_B-function correspondence rows from SHA-256 body matching."""
    mapped_a, _ = _mapped_function_blobs(inp_a, load_functions(symbols_a))
    mapped_b, _ = _mapped_function_blobs(inp_b, load_functions(symbols_b))
    a_by_hash: dict[bytes, list[FunctionSymbol]] = {}
    for rec, _, digest in mapped_a:
        a_by_hash.setdefault(digest, []).append(rec)
    rows = []
    for rec, _, digest in mapped_b:
        matches = a_by_hash.get(digest, [])
        labels = ";".join(
            f"{m.name}@{m.section}:0x{m.vma:X}" for m in matches)
        rows.append((
            rec.name, rec.section, f"0x{rec.vma:X}", f"0x{rec.size:X}",
            digest.hex(), len(matches), labels))
    return rows


def _dol_meta(inp: DolInput) -> dict:
    return {
        "path": inp.path,
        "size": len(inp.data),
        "sha1": inp.sha1,
        "entry": inp.dol.entry,
        "bss_addr": inp.dol.bss_addr,
        "bss_size": inp.dol.bss_size,
        "loaded_end": inp.dol.loaded_end,
    }


def _section_meta(row: dol.Section | None) -> dict | None:
    if row is None:
        return None
    return {"offset": row.offset, "vma": row.addr, "size": row.size}


def build_report(inp_a: DolInput, inp_b: DolInput,
                 symbols: dict | None,
                 function_content: dict | None = None) -> dict:
    header_equal = (
        inp_a.dol.sections == inp_b.dol.sections
        and inp_a.dol.bss_addr == inp_b.dol.bss_addr
        and inp_a.dol.bss_size == inp_b.dol.bss_size
        and inp_a.dol.entry == inp_b.dol.entry
    )
    sections = []
    for diff in compare_sections(inp_a, inp_b):
        sections.append({
            "index": diff.index,
            "name": diff.name,
            "a": _section_meta(diff.a),
            "b": _section_meta(diff.b),
            "overlap_bytes": diff.overlap_bytes,
            "identical_bytes": diff.identical_bytes,
            "differing_bytes": diff.differing_bytes,
            "size_only_a_bytes": diff.size_only_a_bytes,
            "size_only_b_bytes": diff.size_only_b_bytes,
            "identical_spans": [
                {"start": start, "length": length}
                for start, length in diff.identical_spans
            ],
        })
    return {
        "dol_a": _dol_meta(inp_a),
        "dol_b": _dol_meta(inp_b),
        "header_equal": header_equal,
        "sections": sections,
        "symbols": symbols,
        "function_content": function_content,
    }


def _hex(value: int) -> str:
    return f"0x{value:X}"


def _fmt_section_row(row: dict | None) -> str:
    if row is None:
        return "-"
    return (f"offset={_hex(row['offset'])} vma={_hex(row['vma'])} "
            f"size={row['size']}")


def _fmt_occurrence(occ: dict) -> str:
    text = f"{occ['section']}:{_hex(occ['vma'])}"
    if occ["size"] is not None:
        text += f"/{_hex(occ['size'])}"
    if "file_offset" in occ:
        text += f"@{_hex(occ['file_offset'])}"
    if "problem" in occ:
        text += f" ({occ['problem']})"
    return text


def _fmt_symbol_entry(entry: dict) -> str:
    parts = [f"name={entry['name']}"]
    if "reason" in entry:
        parts.append(f"reason={entry['reason']}")
    for side in ("a", "b"):
        occurrences = entry[side]
        if occurrences:
            rendered = ", ".join(_fmt_occurrence(o) for o in occurrences)
            parts.append(f"{side}=[{rendered}]")
        else:
            parts.append(f"{side}=-")
    return " ".join(parts)


def render_text(report: dict) -> str:
    lines = []
    for label in ("dol_a", "dol_b"):
        meta = report[label]
        lines.append(
            f"{label}: path={meta['path']} size={meta['size']} "
            f"sha1={meta['sha1']} entry={_hex(meta['entry'])} "
            f"bss_addr={_hex(meta['bss_addr'])} "
            f"bss_size={meta['bss_size']} loaded_end={meta['loaded_end']}")
    lines.append(f"header_equal={str(report['header_equal']).lower()}")
    for section in report["sections"]:
        lines.append(
            f"section[{section['index']}] {section['name']} "
            f"a=({_fmt_section_row(section['a'])}) "
            f"b=({_fmt_section_row(section['b'])}) "
            f"overlap={section['overlap_bytes']} "
            f"identical={section['identical_bytes']} "
            f"differing={section['differing_bytes']} "
            f"size_only_a={section['size_only_a_bytes']} "
            f"size_only_b={section['size_only_b_bytes']} "
            f"identical_spans={len(section['identical_spans'])}")
        spans = section["identical_spans"]
        if spans:
            shown = spans[:_TEXT_LIMIT]
            text = ", ".join(
                f"{_hex(sp['start'])}+{_hex(sp['length'])}" for sp in shown)
            remainder = len(spans) - len(shown)
            suffix = (f" (+{remainder} more; use --json for all)"
                      if remainder else "")
            lines.append(f"  identical_spans: {text}{suffix}")
    symbols = report["symbols"]
    if symbols is not None:
        lines.append(
            f"symbols_a: path={symbols['path_a']} "
            f"function_rows={symbols['function_rows_a']} "
            f"names={symbols['function_names_a']}")
        lines.append(
            f"symbols_b: path={symbols['path_b']} "
            f"function_rows={symbols['function_rows_b']} "
            f"names={symbols['function_names_b']}")
        for key in ("identical", "changed", "only_a", "only_b", "unmapped"):
            lines.append(f"{key}: {symbols[key]['count']}")
        for key in ("identical", "changed", "only_a", "only_b", "unmapped"):
            entries = symbols[key]["entries"]
            if not entries:
                continue
            shown = entries[:_TEXT_LIMIT]
            if len(entries) > len(shown):
                lines.append(
                    f"  {key}_entries (first {len(shown)} of {len(entries)}; "
                    f"use --json for all):")
            else:
                lines.append(f"  {key}_entries:")
            for entry in shown:
                lines.append(f"    {_fmt_symbol_entry(entry)}")
    content = report["function_content"]
    if content is not None:
        lines.append(
            f"function_content: rows={content['function_rows_a']}/"
            f"{content['function_rows_b']} names={content['function_names_a']}/"
            f"{content['function_names_b']} bytes={content['function_bytes_a']}/"
            f"{content['function_bytes_b']} shared_blobs="
            f"{content['shared_unique_blobs']}")
        lines.append(
            f"function_match: a={content['matched_functions_a']}/"
            f"{content['mapped_functions_a']} b={content['matched_functions_b']}/"
            f"{content['mapped_functions_b']} unmatched_a="
            f"{content['unmatched_functions_a']} unmatched_b="
            f"{content['unmatched_functions_b']} matched_bytes_a="
            f"{content['matched_bytes_a']} matched_bytes_b="
            f"{content['matched_bytes_b']}")
        lines.append(
            f"same_vma: pairs={content['same_vma_pairs']} same_size="
            f"{content['same_vma_same_size_pairs']} exact="
            f"{content['same_vma_exact_pairs']}")
    return "\n".join(lines)


def main(argv=None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("dol_delta", __doc__.splitlines()[0])
    ap.add_argument("dol_a", type=Path, metavar="DOL_A",
                    help="first DOL image")
    ap.add_argument("dol_b", type=Path, metavar="DOL_B",
                    help="second DOL image")
    ap.add_argument("--symbols-a", type=Path, metavar="PATH",
                    help="symbols.txt that owns DOL_A symbol addresses")
    ap.add_argument("--symbols-b", type=Path, metavar="PATH",
                    help="symbols.txt that owns DOL_B symbol addresses")
    ap.add_argument("--json", action="store_true",
                    help="print the full structured report as JSON")
    ap.add_argument("--function-map", type=Path, metavar="PATH",
                    help="write the per-function content correspondence TSV to PATH")
    args = ap.parse_args(argv)
    if (args.symbols_a is None) != (args.symbols_b is None):
        ap.error("--symbols-a and --symbols-b must be supplied together")
    if args.function_map is not None and args.symbols_a is None:
        ap.error("--function-map needs --symbols-a and --symbols-b")
    try:
        inp_a = load_dol(args.dol_a)
        inp_b = load_dol(args.dol_b)
        symbols = None
        function_content = None
        if args.symbols_a is not None:
            symbols = compare_symbols(inp_a, inp_b,
                                      args.symbols_a, args.symbols_b)
            function_content = compare_function_content(
                inp_a, inp_b, args.symbols_a, args.symbols_b)
    except DolDeltaError as e:
        print(f"dol_delta: {e}", file=sys.stderr)
        return 1
    report = build_report(inp_a, inp_b, symbols, function_content)
    if args.function_map is not None:
        try:
            rows = function_map_rows(inp_a, inp_b,
                                     args.symbols_a, args.symbols_b)
            with args.function_map.open("w", encoding="utf-8", newline="") as f:
                f.write("\t".join(FUNCTION_MAP_COLUMNS) + "\n")
                for row in rows:
                    f.write("\t".join(map(str, row)) + "\n")
        except (DolDeltaError, OSError) as e:
            print(f"dol_delta: {args.function_map}: cannot write function map: {e}",
                  file=sys.stderr)
            return 1
    print(json.dumps(report, indent=1, sort_keys=True) if args.json
          else render_text(report))
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

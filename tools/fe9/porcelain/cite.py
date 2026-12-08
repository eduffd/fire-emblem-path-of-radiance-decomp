"""The cite verb: the sole writer of DECISIONS.tsv appends and of the
units.toml park/wall/attempt state.

Three modes, one per store write an agent used to do by hand:

  append    `--what W --why Y --evidence E [--result R]` composes the
            four-column row, computes the row number from the file (row
            N is line N; the number is never hand-typed), validates the
            composed log (field shape, self-citation, verbatim dup), and
            appends. Nothing is written when validation refuses.
  suggest   `--suggest "query words"` prints the top-3 candidate rows
            WITH their text and writes nothing: resolution is
            suggest-and-confirm (an autonomous resolver measured 32%
            top-1 on real citation contexts - row 1159's why column),
            so the caller picks a row and cites its number.
  park      `--park UNIT --reason R [--wall-class C --wall-detail D
            --evidence E]` is one record, two renderings: the
            DECISIONS row and the units.toml entry, written together or
            not at all, each citing the other. Refuses a unit still
            registered in configure.py (REGISTERED + parked is the
            C-frontier trap) and a unit that already has an entry.
  attempt   `--attempt UNIT --variant V --verdict {pass,fail,wip}`
            records the last variant tried against a unit: appends the
            row and updates the entry's attempt field in place
            (comment-preserving text edit, not a re-render).

Every refusal restores the tree: validation runs on composed text
before any write, and the two-file park write rolls back on failure.
"""
import json
import re
import sys
import tomllib
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import answer, cli, decisions
from tools.fe9.model import parse

ROOT = Path(__file__).resolve().parents[3]
UNITS_TOML = ROOT / "config/GFEE01/units.toml"

ANSWER_TABLE = {
    0: ("written", "the write is live; python3 -m tools.fe9.decisions "
                   "re-runs the citation lanes over it"),
    2: ("refused", "nothing was written; follow the named fix; a "
                   "--suggest listing is advice only - pick one of the "
                   "offered rows and cite its number in the evidence "
                   "text"),
}


class CiteRefused(Exception):
    """A validation refusal with the named fix; nothing was written."""


def emit(code: int, **extra) -> int:
    """Print the [[answer]] block for this exit and return it."""
    v, advice = answer.from_table(ANSWER_TABLE, code)
    print(answer.render("cite", exit=code, verdict=v, next=advice, **extra))
    return code


def _compose_row(what: str, why: str, evidence: str, result: str) -> str:
    """The four-column line; a tab or newline inside a field would
    become column separators (field_errors' fragment-line class)."""
    fields = (what, why, evidence, result)
    for f in fields:
        if "\t" in f or "\n" in f:
            raise CiteRefused(
                "a row field contains a tab or newline\n"
                "    fix: a field is one column of one line; move the "
                "detail into another field or shorten it")
        if not f.strip():
            raise CiteRefused(
                "a row field is empty\n"
                "    fix: every column carries text (what | why | "
                "evidence | result)")
    return "\t".join(fields)


def _new_rows(rows: tuple[decisions.Row, ...], line: str) -> tuple[
        int, tuple[decisions.Row, ...]]:
    num = decisions.max_row(rows) + 1
    return num, rows + (decisions.Row(num, tuple(line.split("\t"))),)


def _validate_rows(rows: tuple[decisions.Row, ...]) -> None:
    """The composed log must satisfy the lanes cite can check without
    the tree (field shape, self-citation, verbatim dup); the full lane
    run stays the commit hook's backstop."""
    problems = (decisions.field_errors(rows)
                + decisions.self_citation_errors(rows)
                + decisions.exact_dup_errors(rows))
    if problems:
        raise CiteRefused("\n".join(problems))


def append(root: Path, what: str, why: str, evidence: str,
           result: str = "done") -> tuple[int, str]:
    """Compose, validate, append one DECISIONS row. Returns (row, text)."""
    path = root / decisions.DECISIONS
    rows = decisions.load(root)
    line = _compose_row(what, why, evidence, result)
    num, rows2 = _new_rows(rows, line)
    _validate_rows(rows2)
    text = path.read_text(encoding="utf-8")
    new_text = (text if text.endswith("\n") else text + "\n") + line + "\n"
    return num, new_text


def _content_words(query: str) -> set[str]:
    stop = decisions._STOP
    return {w.lower() for w in _split_words(query)
            if w.lower() not in stop and len(w) > 2}


def _split_words(s: str) -> list[str]:
    return re.split(r"[^0-9A-Za-z_]+", s)


def suggest(root: Path, query: str, top: int = 3) -> list[decisions.Row]:
    """Top-N rows by content-word overlap, best first. Read-only: the
    caller confirms by citing the picked row's number."""
    rows = decisions.load(root)
    words = _content_words(query)
    scored = sorted(
        ((len([w for w in words if w in r.text.lower()]), -r.line, r)
         for r in rows),
        key=lambda t: (t[0], t[1]), reverse=True)
    return [r for score, _, r in scored[:top] if score > 0]


def _units_raw(root: Path) -> dict:
    path = root / "config/GFEE01/units.toml"
    if not path.exists():
        return {}
    return tomllib.loads(path.read_text(encoding="utf-8"))


def _units_block(unit: str, reason: str, row_num: int,
                 wall_class: str | None, wall_detail: str | None) -> str:
    """One parked entry rendering, in the file's existing style."""
    evidence = f"DECISIONS row {row_num} (park {unit})"
    lines = [f'["{unit}"]', 'status = "parked"',
             f"reason = {json.dumps(reason)}",
             f"evidence = {json.dumps(evidence)}"]
    if wall_class:
        wall = {"class": wall_class, "rows": [row_num]}
        if wall_detail:
            wall["detail"] = wall_detail
        inner = ", ".join(
            f"{k} = {json.dumps(v) if isinstance(v, str) else v}"
            for k, v in wall.items())
        lines.append(f"wall = {{ {inner} }}")
    return "\n".join(lines) + "\n"


def _check_unit_name(unit: str) -> None:
    if not unit.strip() or any(c in unit for c in ('"', "\\", "\n", "\t")):
        raise CiteRefused(
            f"unit name {unit!r} is not a quotable TOML key\n"
            "    fix: use the exact splits.txt path form "
            '(["game/foo.c"])')


def park(root: Path, unit: str, reason: str, evidence: str,
         wall_class: str | None = None,
         wall_detail: str | None = None) -> tuple[int, str, str]:
    """One record, two renderings: append the DECISIONS row and write
    the units.toml entry, or write neither. Returns (row, decisions
    text, units text)."""
    _check_unit_name(unit)
    if not str(reason).strip():
        raise CiteRefused(
            "a park needs a reason\n"
            "    fix: name the measured wall; status prints it")
    cfg = (root / "configure.py").read_text(encoding="utf-8")
    if f'Object(Matching, "{unit}")' in cfg:
        raise CiteRefused(
            f"{unit} is still registered in configure.py\n"
            "    fix: remove the Object(Matching, ...) line first - "
            "REGISTERED with units.toml parked is the C-frontier trap "
            "(claim-lifecycle); then re-run cite --park")
    raw = _units_raw(root)
    if unit in raw:
        raise CiteRefused(
            f"{unit} already has a units.toml entry\n"
            "    fix: one park per unit; the existing entry's evidence "
            "row documents it")
    for key, entry in raw.items():
        if isinstance(entry, dict) and unit in (entry.get("units") or ()):
            raise CiteRefused(
                f"{unit} is a member of group table [{key}]\n"
                "    fix: group members share the group's facts; park "
                "the group or leave the group form")
    what = f"park {unit}"
    num, dtext = append(root, what, reason, evidence)
    units_path = root / "config/GFEE01/units.toml"
    units_text = units_path.read_text(encoding="utf-8") if units_path.exists() else ""
    new_units = (units_text if units_text.endswith("\n")
                 or not units_text else units_text + "\n") + \
        _units_block(unit, reason, num, wall_class, wall_detail)
    # validate the composed store: TOML parses, the entry satisfies the
    # grammar, and the composed log satisfies the row lanes
    try:
        ann = parse._expand_annotations(tomllib.loads(new_units))
    except tomllib.TOMLDecodeError as e:
        raise CiteRefused(
            f"composed units.toml does not parse: {e}\n"
            "    fix: this is a cite bug; report it") from e
    parse._unit_fields(f"config/GFEE01/units.toml [{unit}]",
                       ann[unit])
    return num, dtext, new_units


def _entry_span(lines: list[str], unit: str) -> tuple[int, int] | None:
    """The [unit] entry's line span [start, end) in units.toml, leading
    comment lines included (the citation-lane block form)."""
    hdr = f'["{unit}"]'
    start = None
    for i, line in enumerate(lines):
        if line.strip() == hdr:
            start = i
            break
    if start is None:
        return None
    while start > 0 and lines[start - 1].startswith("#"):
        start -= 1
    end = start + 1
    while end < len(lines) and not lines[end].startswith("["):
        end += 1
    return start, end


def _insert_field(lines: list[str], span: tuple[int, int], field: str,
                  rendered: str) -> list[str]:
    """Insert or replace `field = ...` inside the entry block, after its
    last non-comment line (trailing comments belong to the next entry)."""
    start, end = span
    out = list(lines)
    for i in range(start, end):
        if lines[i].startswith(f"{field} ="):
            out[i] = rendered
            return out
    last = end - 1
    while last > start and (not lines[last].strip()
                            or lines[last].startswith("#")):
        last -= 1
    out.insert(last + 1, rendered)
    return out


def attempt(root: Path, unit: str, variant: str, verdict: str,
            what: str | None = None, why: str = "") -> tuple[int, str, str]:
    """Append the attempt's DECISIONS row and update the entry's attempt
    field in place. The entry must already exist (an attempt attaches to
    recorded unit state)."""
    _check_unit_name(unit)
    if not str(variant).strip():
        raise CiteRefused(
            "an attempt needs a variant\n"
            "    fix: name what was tried (the flags/shape that "
            "differs from the last attempt)")
    raw = _units_raw(root)
    if unit not in raw:
        raise CiteRefused(
            f"{unit} has no units.toml entry\n"
            "    fix: attempts attach to recorded unit state; record "
            "the attempt with a plain cite (append) until the unit has "
            "an entry")
    span = _entry_span((root / "config/GFEE01/units.toml")
                       .read_text(encoding="utf-8").split("\n"), unit)
    if span is None:
        raise CiteRefused(
            f"{unit} is only reachable through a group table\n"
            "    fix: attempts are per-unit; park or annotate the "
            "unit's own entry")
    what = what or f"attempt {unit}: {variant}"
    num, dtext = append(root, what, why,
                        f"attempt {unit}: {variant} -> {verdict}")
    rendered = (f"attempt = {{ variant = {json.dumps(variant)}, "
                f"verdict = {json.dumps(verdict)}, row = {num} }}")
    units_path = root / "config/GFEE01/units.toml"
    lines = units_path.read_text(encoding="utf-8").split("\n")
    new_lines = _insert_field(lines, span, "attempt", rendered)
    new_units = "\n".join(new_lines)
    try:
        ann = parse._expand_annotations(tomllib.loads(new_units))
    except tomllib.TOMLDecodeError as e:
        raise CiteRefused(
            f"composed units.toml does not parse: {e}\n"
            "    fix: this is a cite bug; report it") from e
    parse._unit_fields(f"config/GFEE01/units.toml [{unit}]", ann[unit])
    return num, dtext, new_units


def _write_both(path_a: Path, text_a: str | None, path_b: Path,
                text_b: str | None) -> None:
    """Write one or both files; a failure after the first write restores
    the original bytes of everything already written."""
    originals = ((path_a, path_a.read_bytes() if text_a is not None
                  else None),
                 (path_b, path_b.read_bytes() if text_b is not None
                  else None))
    try:
        if text_a is not None:
            path_a.write_text(text_a, encoding="utf-8", newline="")
        if text_b is not None:
            path_b.parent.mkdir(parents=True, exist_ok=True)
            path_b.write_text(text_b, encoding="utf-8", newline="")
    except Exception:
        for p, orig in originals:
            if orig is None and not p.exists():
                p.unlink(missing_ok=True)
            elif orig is not None:
                p.write_bytes(orig)
        raise


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("porcelain.cite", __doc__.splitlines()[0])
    ap.add_argument("--what", help="append mode: the what column")
    ap.add_argument("--why", default="", help="append mode: the why column")
    ap.add_argument("--evidence", default="",
                    help="append mode: the evidence column")
    ap.add_argument("--result", default="done",
                    help="append mode: the result column")
    ap.add_argument("--suggest", metavar="QUERY",
                    help="suggest mode: print top-3 rows with text; "
                         "writes nothing")
    ap.add_argument("--park", metavar="UNIT",
                    help="park mode: one record, two renderings")
    ap.add_argument("--attempt", metavar="UNIT",
                    help="attempt mode: record the last variant tried")
    ap.add_argument("--variant", help="attempt mode: what was tried")
    ap.add_argument("--verdict", choices=sorted(parse._ATTEMPT_VERDICTS),
                    help="attempt mode: how it ended")
    ap.add_argument("--reason", help="park mode: the measured wall")
    ap.add_argument("--wall-class", help="park mode: the wall class name")
    ap.add_argument("--wall-detail", help="park mode: wall detail")
    args = ap.parse_args(argv)

    modes = [bool(args.what), bool(args.suggest), bool(args.park),
             bool(args.attempt)]
    if sum(modes) != 1:
        ap.error("exactly one of --what | --suggest | --park | --attempt")
    if args.park and not args.reason:
        ap.error("--park needs --reason (the measured wall)")
    if args.attempt and not (args.variant and args.verdict):
        ap.error("--attempt needs --variant and --verdict")
    try:
        if args.suggest:
            rows = suggest(ROOT, args.suggest)
            print(f"suggest: top {len(rows)} for {args.suggest!r} "
                  "(nothing written; pick one and cite its number):")
            for r in rows:
                print(f"  row {r.line}: {r.text}")
            return emit(2, mode="suggest",
                        detail=f"{len(rows)} candidate(s)")
        if args.park:
            num, dtext, utext = park(ROOT, args.park, args.reason,
                                     args.evidence or "the measured wall; "
                                     "see the row",
                                     args.wall_class, args.wall_detail)
            _write_both(ROOT / decisions.DECISIONS, dtext, UNITS_TOML,
                        utext)
            print(f"row {num}: park {args.park} (DECISIONS + units.toml)")
            return emit(0, mode="park", row=num, unit=args.park)
        if args.attempt:
            num, dtext, utext = attempt(ROOT, args.attempt, args.variant,
                                        args.verdict, args.what, args.why)
            _write_both(ROOT / decisions.DECISIONS, dtext, UNITS_TOML,
                        utext)
            print(f"row {num}: attempt {args.attempt} {args.variant} "
                  f"-> {args.verdict}")
            return emit(0, mode="attempt", row=num, unit=args.attempt)
        num, dtext = append(ROOT, args.what, args.why, args.evidence,
                            args.result)
        (ROOT / decisions.DECISIONS).write_text(dtext, encoding="utf-8", newline="")
        print(f"row {num}: {args.what}")
        return emit(0, mode="append", row=num)
    except CiteRefused as e:
        print(f"refusing to cite: {e}")
        return emit(2, detail=str(e).splitlines()[0])


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

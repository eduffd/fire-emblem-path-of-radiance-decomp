"""Cite fixtures: the write-site defects cite owns, as regression cases.

cite is the sole writer of DECISIONS.tsv appends and of the units.toml
park/wall/attempt state. The defects it kills, each a real past class:

  append-computed-row  the row number is computed from the file (row N
                       is line N); hand-typed numbers miscounted >=15
                       times (MC2)
  append-tab           a tab or newline inside a field would become a
                       column separator (the fragment-line class
                       field_errors documents)
  append-possessive    `row N's <phrase>` must join row N's text (the
                       decisions lane refuses paraphrase drift; row
                       1159 cites row 1128)
  suggest              resolution is suggest-and-confirm: an autonomous
                       resolver measured 32% top-1 (row 1159), so
                       suggest returns candidates and writes nothing
  park-two-rendering   the DECISIONS row and the units.toml entry are
                       written together or not at all, each citing the
                       other (P-B: neither half was guarded before)
  park-registered      a unit still registered in configure.py is
                       refused: REGISTERED + parked is the C-frontier
                       trap (claim-lifecycle)
  park-existing        one park per unit; a second is refused
  grammar              the wall/attempt sub-tables: closed keys, typed
                       values, refused at load (parse._unit_fields)

Every case runs on a synthetic root in a tempdir; the live tree is only
read for nothing. Usage: python3 -m tools.fe9.cite_fixtures
"""
import shutil
import sys
import tempfile
import time
import tomllib
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import decisions
from tools.fe9.model import parse
from tools.fe9.porcelain import cite

REPO = Path(__file__).resolve().parents[2]

HEADER = "what\twhy\tevidence\tresult"
ROW2 = ("matched monster_801620BC (btlanm carve)\tthe float-dance wall "
        "\t.verify/evidence-a\tdone")
ROW3 = ("row 552 four-fn carve\tresidual 180B after the carve\t"
        ".verify/evidence-b\twip")

UNIT = "game/fixture.c"


def _root(tmp: Path, name: str = "r", *, registered: bool = False,
          pre_entry: bool = False) -> Path:
    root = tmp / name
    (root / "config/GFEE01").mkdir(parents=True)
    (root / "DECISIONS.tsv").write_text(
        f"{HEADER}\n{ROW2}\n{ROW3}\n", encoding="utf-8", newline="")
    cfg = "libs = [\n"
    if registered:
        cfg += f'    Object(Matching, "{UNIT}"),\n'
    cfg += "]\n"
    (root / "configure.py").write_text(cfg, encoding="utf-8", newline="")
    units = ""
    if pre_entry:
        units = f'["{UNIT}"]\nstatus = "partial"\nevidence = "DECISIONS row 2"\n'
    (root / "config/GFEE01/units.toml").write_text(units, encoding="utf-8", newline="")
    return root


def _append_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "append")
    num, text = cite.append(root, "w1 verdict tables",
                            "verdicts on stdout", "row 2")
    lines = text.rstrip("\n").split("\n")
    if num != 4 or len(lines) != 4 or lines[3].split("\t")[0] != \
            "w1 verdict tables":
        return False, f"RED  append-computed-row: row {num}, lines {lines}"
    rows2 = _load_rows(text)
    if decisions.field_errors(rows2) or decisions.exact_dup_errors(rows2):
        return False, "RED  append-computed-row: composed log fails lanes"
    return True, "ok   append-computed-row: row number = line count + 1; lanes clean"


def _load_rows(text: str) -> tuple[decisions.Row, ...]:
    lines = text.rstrip("\n").split("\n")
    return tuple(decisions.Row(i, tuple(line.split("\t")))
                 for i, line in enumerate(lines[1:], start=2))


def _tab_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "tab")
    before = (root / "DECISIONS.tsv").read_text(encoding="utf-8")
    try:
        cite.append(root, "what\twith tab", "why", "ev")
        return False, "RED  append-tab: a tab in a field was accepted"
    except cite.CiteRefused:
        pass
    if (root / "DECISIONS.tsv").read_text(encoding="utf-8") != before:
        return False, "RED  append-tab: the refused append wrote anyway"
    return True, ("ok   append-tab: refused with nothing written (the "
                  "column-separator class)")


def _possessive_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "poss")
    try:
        cite.append(root, "w", "cites row 2's grout",
                    "row 2's grout is unmatched")
        return False, "RED  append-possessive: paraphrase drift accepted"
    except cite.CiteRefused as e:
        if "cites row 2's" not in str(e):
            return False, f"RED  append-possessive: wrong refusal: {e}"
    return True, ("ok   append-possessive: row 2 owns no 'grout'; the "
                  "lane's refusal fires at the write site")


def _suggest_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "suggest")
    before = (root / "DECISIONS.tsv").read_text(encoding="utf-8")
    rows = cite.suggest(root, "float-dance wall carve")
    if not rows or rows[0].line != 2:
        return False, f"RED  suggest: top hit {[r.line for r in rows]}"
    if (root / "DECISIONS.tsv").read_text(encoding="utf-8") != before:
        return False, "RED  suggest: the read-only mode wrote"
    if len(rows) > 3:
        return False, "RED  suggest: more than top-3 returned"
    return True, ("ok   suggest: best row first with text, top-3 cap, "
                  "nothing written (suggest-and-confirm, row 1159)")


def _park_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "park")
    num, dtext, utext = cite.park(root, UNIT, "the float-dance wall",
                                  "the probe evidence",
                                  wall_class="float-dance")
    dlines = dtext.rstrip("\n").split("\n")
    if num != 4 or len(dlines) != 4 or f"park {UNIT}" not in dlines[3]:
        return False, f"RED  park-two-rendering: row side wrong: {dlines}"
    raw = tomllib.loads(utext)
    entry = raw[UNIT]
    if entry["status"] != "parked" or f"row {num}" not in \
            entry["evidence"]:
        return False, f"RED  park-two-rendering: entry side wrong: {entry}"
    if entry["wall"]["class"] != "float-dance" or entry["wall"]["rows"] \
            != [num]:
        return False, f"RED  park-two-rendering: wall side wrong: {entry}"
    parse._unit_fields(f"units.toml [{UNIT}]", entry)
    rows2 = _load_rows(dtext)
    if decisions.self_citation_errors(rows2):
        return False, "RED  park-two-rendering: composed log fails lanes"
    return True, ("ok   park-two-rendering: row and entry written "
                  "together, each citing the other; grammar accepts")


def _park_registered_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "reg", registered=True)
    d_before = (root / "DECISIONS.tsv").read_text(encoding="utf-8")
    u_before = (root / "config/GFEE01/units.toml").read_text(encoding="utf-8")
    try:
        cite.park(root, UNIT, "reason", "ev")
        return False, "RED  park-registered: a REGISTERED unit parked"
    except cite.CiteRefused as e:
        if "C-frontier" not in str(e):
            return False, f"RED  park-registered: wrong refusal: {e}"
    if (root / "DECISIONS.tsv").read_text(encoding="utf-8") != d_before or \
            (root / "config/GFEE01/units.toml").read_text(encoding="utf-8") != u_before:
        return False, "RED  park-registered: the refusal wrote anyway"
    return True, ("ok   park-registered: REGISTERED + parked refused at "
                  "the write site (C-frontier trap)")


def _park_existing_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "exists", pre_entry=True)
    try:
        cite.park(root, UNIT, "reason", "ev")
        return False, "RED  park-existing: a second park was accepted"
    except cite.CiteRefused as e:
        if "already has" not in str(e):
            return False, f"RED  park-existing: wrong refusal: {e}"
    return True, "ok   park-existing: one park per unit"


def _attempt_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "attempt", pre_entry=True)
    num, dtext, utext = cite.attempt(root, UNIT, "carve-4fn", "fail",
                                     why="tiled off")
    raw = tomllib.loads(utext)
    entry = raw[UNIT]
    if entry["attempt"] != {"variant": "carve-4fn", "verdict": "fail",
                            "row": num}:
        return False, f"RED  attempt: field wrong: {entry.get('attempt')}"
    parse._unit_fields(f"units.toml [{UNIT}]", entry)
    lines = utext.split("\n")
    hdr = lines.index(f'["{UNIT}"]')
    ev_i = next(i for i, line in enumerate(lines)
                if line.startswith("evidence"))
    if not (hdr < ev_i and "attempt =" in "\n".join(lines[ev_i:ev_i + 2])):
        return False, f"RED  attempt: field not inside the entry: {lines}"
    return True, "ok   attempt: field updated in place; grammar accepts"


def _grammar_case(tmp: Path) -> tuple[bool, str]:
    good = {"status": "partial", "evidence": "DECISIONS row 2",
            "wall": {"class": "float-dance", "rows": [2]},
            "attempt": {"variant": "v", "verdict": "wip", "row": 2}}
    parse._unit_fields("[g]", dict(good))
    for name, entry, frag in (
            ("unknown-wall-key", {**good, "wall": {"klass": "x"}},
             "unknown key"),
            ("bad-verdict", {**good, "attempt": {"variant": "v",
                                                 "verdict": "nope",
                                                 "row": 2}},
             "attempt.verdict"),
            ("row-one", {**good, "attempt": {"variant": "v",
                                             "verdict": "wip", "row": 1}},
             "attempt.row"),
            ("wall-not-table", {**good, "wall": "float-dance"},
             "must be a table"),
            ("empty-class", {**good, "wall": {"class": " "}}, "empty")):
        try:
            parse._unit_fields(f"[{name}]", dict(entry))
            return False, f"RED  grammar-{name}: accepted"
        except parse.ConfigError as e:
            if frag not in str(e):
                return False, (f"RED  grammar-{name}: wrong refusal: "
                               f"{e}")
    return True, ("ok   grammar: wall/attempt closed keys, typed "
                  "values, enum verdict, row >= 2; refusals name the fix")


def _atomic_case(tmp: Path) -> tuple[bool, str]:
    root = _root(tmp, "atomic")
    num, dtext, utext = cite.park(root, UNIT, "the wall", "ev")
    dp = root / "DECISIONS.tsv"
    up = root / "config/GFEE01/units.toml"
    before = dp.read_bytes()
    real = Path.write_text

    def flaky(self, s, *a, **k):
        if self == up:
            raise OSError("disk full")
        return real(self, s, *a, **k)

    Path.write_text = flaky
    try:
        cite._write_both(dp, dtext, up, utext)
        return False, "RED  atomic: the failed second write passed"
    except OSError:
        pass
    finally:
        Path.write_text = real
    if dp.read_bytes() != before:
        return False, "RED  atomic: the first write was not rolled back"
    return True, ("ok   atomic: a second-write failure restores the "
                  "first file (two renderings or neither)")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"cite-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []
    tmp = Path(tempfile.mkdtemp(prefix="fe9-cite-fixtures-"))
    try:
        for case in (_append_case, _tab_case, _possessive_case,
                     _suggest_case, _park_case, _park_registered_case,
                     _park_existing_case, _atomic_case, _attempt_case,
                     _grammar_case):
            good, text = case(tmp)
            ok = ok and good
            lines.append(text)
            print(text)
    finally:
        shutil.rmtree(tmp, ignore_errors=True)
    verdict = "cite-fixtures GREEN" if ok else "cite-fixtures RED"
    lines.append(verdict)
    print(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"cite-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    from tools.fe9 import cli
    cli.parser("cite_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

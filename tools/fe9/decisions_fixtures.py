"""Verbatim-duplicate fixtures: the decisions lane refuses a re-pasted
row and the dedupe lever prints the repair.

The cases replay the recorded incident: a three-row block was appended a
second time (every column byte-identical, the same .verify evidence path
recorded twice) and survived in the tree while the only check that saw
the shape was a warning (what-column jaccard) that exits 0.

  verbatim  the re-paste shape is a named fatal naming both rows and the
            dedupe lever (RED on the pre-fix tree: the same bytes passed
            as a warning)
  rerun     the legal control: identical what text with a different
            evidence path is a re-run, not a re-paste, and stays green;
            a structured Gate pair with distinct evidence paths raises no
            near-duplicate warning (RED on the pre-fix tree: it did)
  park dup  a re-pasted non-gate row still raises the near-duplicate
            warning; the Gate exclusion is scoped to templated gate rows
  jaccard   the 0.9 warning threshold includes an exact boundary and
            excludes a nearby sub-threshold pair after token masking
  plan      the dedupe plan deletes the later row, shifts the survivors,
            and maps every citation token in the log and its citers
  apply     --apply-citers writes citing files only; the log bytes are
            never touched by the tool
  eol       a CRLF citer keeps its line endings through --apply-citers
            (issue #150: a text-mode read flipped the store to LF)
  live      the real log carries no verbatim duplicate (the repair is
            part of the same batch as the check, so CI never sees red)

Usage: python3 -m tools.fe9.decisions_fixtures
"""
import subprocess
import sys
import tempfile
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import cli, decisions

REPO = Path(__file__).resolve().parents[2]


def _named(errs: list[str], *needles: str) -> str | None:
    for e in errs:
        if all(n in e for n in needles):
            return e
    return None


def _verbatim_case() -> tuple[bool, str]:
    # the incident shape: a block re-pasted with every column identical
    block = (("2026-10-25", "Gate gate (base 9d05d15): PASS: 11 pass",
              ".verify/gate-gate-20261025-191116", "ten lanes green"),)
    rows = (
        decisions.Row(2, ("2026-10-25", "park btlanm_x whole-key",
                          "why", "done")),
        decisions.Row(3, block[0]),
        decisions.Row(4, block[0]),
    )
    errs = decisions.exact_dup_errors(rows)
    hit = _named(errs, "rows 3 and 4", "verbatim duplicates", "dedupe")
    if hit is None:
        return False, (f"RED  verbatim: the re-paste produced "
                       f"{len(errs)} error(s), none named both rows and "
                       "the dedupe lever")
    return True, f"ok   verbatim: {hit.splitlines()[0]}"


def _rerun_case() -> tuple[bool, str]:
    what = "Gate gate (base 9d05d15): PASS: 11 pass, 0 skipped, 0 fail"
    rows = (
        decisions.Row(2, ("2026-10-25", what,
                          ".verify/gate-gate-20261025-032853/verdict.txt",
                          "PASS")),
        decisions.Row(3, ("2026-10-25", what,
                          ".verify/gate-gate-20261025-061013/verdict.txt",
                          "PASS")),
    )
    errs = decisions.exact_dup_errors(rows)
    if errs:
        return False, f"RED  rerun: a legal re-run was refused: {errs[0]}"
    warns = decisions.near_dup_warnings(rows)
    if warns:
        return False, (f"RED  rerun: a distinct-evidence gate pair warned: "
                       f"{warns[0]}")
    return True, ("ok   rerun: identical gate what text with distinct "
                  "evidence paths stays green (0 errors, 0 warnings)")


def _park_dup_case() -> tuple[bool, str]:
    row = ("2026-12-14", "park game/monster_801F3E60.s at the register wall",
           "why", "done")
    rows = (decisions.Row(2, row), decisions.Row(3, row))
    warns = decisions.near_dup_warnings(rows)
    hit = _named(warns, "rows 2 and 3", "near duplicates")
    if hit is None:
        return False, ("RED  park dup: a re-pasted non-gate row produced "
                       f"{len(warns)} warning(s), none naming rows 2 and 3")
    return True, f"ok   park dup: {hit.splitlines()[0]}"


def _jaccard_case() -> tuple[bool, str]:
    boundary = " ".join(f"token{i}" for i in range(10))
    below = " ".join(f"token{i}" for i in range(9))
    rows = (
        decisions.Row(2, (boundary, "why", "ev1", "done")),
        decisions.Row(3, (below, "why", "ev2", "done")),
    )
    warns = decisions.near_dup_warnings(rows)
    hit = _named(warns, "rows 2 and 3", "jaccard 0.90")
    if hit is None:
        return False, ("RED  jaccard: the 9-of-10-token boundary was not "
                       f"warned at 0.90: {warns}")
    eight = " ".join(f"token{i}" for i in range(8))
    rows = (rows[0], decisions.Row(3, (eight, "why", "ev2", "done")))
    warns = decisions.near_dup_warnings(rows)
    if warns:
        return False, f"RED  jaccard: an 8-of-10-token subset warned: {warns}"
    return True, "ok   jaccard: exact 0.90 boundary warns; 0.80 stays silent"


def _plan_repo(tmp: Path) -> Path:
    root = tmp / "repo"
    (root / "docs").mkdir(parents=True, exist_ok=True)
    rows = [
        ("2026-10-27", "land fleet/ds1 f557bd5", "why", "done"),
        ("2026-10-27", "park btlanm_y at the colour wall", "why", "done"),
        ("2026-10-27", "gate (base 0a1b2c3d): PASS", "ev1", "green"),
        ("2026-10-27", "gate (base 0a1b2c3d): PASS", "ev1", "green"),
        ("2026-10-27", "gate (base 0a1b2c3d): PASS", "ev1", "green"),
        ("2026-10-27", "record the census law", "why", "done"),
    ]
    text = "what\twhy\tevidence\tresult\n" + "\n".join(
        "\t".join(r) for r in rows) + "\n"
    (root / decisions.DECISIONS).write_text(text, encoding="utf-8", newline="")
    (root / "docs" / "note.md").write_text(
        "per row 5 and row 7 the key stays asm\n", encoding="utf-8", newline="")
    return root


def _plan_case(tmp: Path) -> tuple[bool, str]:
    root = _plan_repo(tmp)
    plan = "\n".join(decisions.dedupe_plan(root, decisions.load(root)))
    for needle in ("delete row 5 (verbatim duplicate of row 4)",
                   "delete row 6 (verbatim duplicate of row 4)",
                   "shift: rows 7-7 move to 5-5 (offset -2)",
                   'docs/note.md:1: "row 5" -> "row 4"',
                   'docs/note.md:1: "row 7" -> "row 5"',
                   "never writes"):
        if needle not in plan:
            return False, (f"RED  plan: the plan is missing {needle!r}:\n"
                           f"{plan}")
    return True, "ok   plan: deletes, shift and citation map all present"


def _apply_case(tmp: Path) -> tuple[bool, str]:
    root = _plan_repo(tmp)
    log_before = (root / decisions.DECISIONS).read_bytes()
    rc = decisions.apply_citers(root, decisions.load(root))
    note = (root / "docs" / "note.md").open(encoding="utf-8", newline="").read()
    if rc != 0 or "row 4 and row 5" not in note:
        return False, f"RED  apply: rc {rc}, note reads: {note!r}"
    if (root / decisions.DECISIONS).read_bytes() != log_before:
        return False, "RED  apply: the tool wrote the log"
    return True, ("ok   apply: citers shifted, the log bytes untouched")


def _eol_case(tmp: Path) -> tuple[bool, str]:
    """A CRLF citer keeps its line endings through --apply-citers.

    apply_citers rewrites every citer file; a text-mode read translates
    the store's CRLF to LF and the write that follows flips every line
    (issue #150: decisions.py's rewrites did exactly that to
    DECISIONS.tsv and units.toml). The log is never written (the apply
    case pins that), so the citer is the byte surface this case watches.
    """
    root = _plan_repo(tmp)
    for rel in (decisions.DECISIONS, "docs/note.md"):
        p = root / rel
        p.write_bytes(p.read_bytes().replace(b"\n", b"\r\n"))
    log_before = (root / decisions.DECISIONS).read_bytes()
    rc = decisions.apply_citers(root, decisions.load(root))
    note = (root / "docs" / "note.md").read_bytes()
    if rc != 0:
        return False, f"RED  eol: rc {rc}"
    if b"\n" in note.replace(b"\r\n", b""):
        return False, "RED  eol: a bare LF landed in a CRLF citer"
    if "row 4 and row 5" not in note.decode("utf-8"):
        return False, f"RED  eol: citations did not shift: {note!r}"
    if (root / decisions.DECISIONS).read_bytes() != log_before:
        return False, "RED  eol: the tool wrote the log"
    return True, ("ok   eol: a CRLF citer keeps its endings through "
                  "--apply-citers (issue #150)")


def _live_case() -> tuple[bool, str]:
    errs = decisions.exact_dup_errors(decisions.load(REPO))
    if errs:
        return False, f"RED  live: the real log fails: {errs[0]}"
    return True, "ok   live: the real log carries no verbatim duplicate"


def _cite_formats_case() -> tuple[bool, str]:
    """Every citation form shifts like prose (fied19: the merge hook's
    _ROW_TOKEN missed the TOML `row = N` form, so a moved side's attempt
    citation kept its stale local number and the hook reverted the correct
    hand repoint as "expected"). The prose, hyphen and threshold behavior
    (row 1072: a citation to a base row keeps its number) pin the contract
    the equals and bracket-list forms must now satisfy as well. The guard
    assertions pin the other half of the same incident: a row token right
    after a named log file belongs to that file, not to DECISIONS — the
    guard class covered .tsv but not .txt, so the hook shifted a
    "symbols.txt rows N-M" reference as if it were a citation (merge
    4c5a3b00)."""
    text = ("cited at row 2127 next to row-2126\n"
            "attempt = { variant = \"x\", verdict = \"fail\", row = 2127 }\n"
            "wall = { class = \"c\", rows = [2127, 2128] }\n"
            "row 2126 stays; rows 7-7 move to 5-5\n"
            "symbols.txt rows 2663-2664 stay; .audit/x.tsv rows 2663/2664 stay\n")
    out = decisions._shift_citations(text, 2125, 5)
    checks = (
        ("prose form", "cited at row 2132" in out),
        ("hyphen form at the threshold", "row-2126" in out),
        ("equals form", "row = 2132" in out),
        ("bracket list", "rows = [2132, 2133]" in out),
        ("base row keeps its number", "row 2126 stays" in out),
        ("plan-style range", "rows 7-7 move to 5-5" in out),
        ("txt guard", "symbols.txt rows 2663-2664 stay" in out),
        ("tsv guard", ".audit/x.tsv rows 2663/2664 stay" in out),
    )
    bad = [name for name, ok in checks if not ok]
    if bad:
        return False, f"RED  cite-forms: {', '.join(bad)} did not hold: {out!r}"
    return True, ("ok   cite-forms: prose, hyphen, equals and bracket-list "
                  "citations shift; base rows keep their number")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"decisions-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    for case in (_verbatim_case, _rerun_case, _park_dup_case, _jaccard_case,
                 _live_case, _cite_formats_case):
        good, text = case()
        ok = ok and good
        say(text)
    tmp = Path(tempfile.mkdtemp(prefix="fe9-decisions-fixtures-"))
    try:
        for case in (_plan_case, _apply_case, _eol_case):
            good, text = case(tmp)
            ok = ok and good
            say(text)
    finally:
        subprocess.run(["rm", "-rf", str(tmp)], check=False)
    verdict = "decisions-fixtures GREEN" if ok else "decisions-fixtures RED"
    say(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"decisions-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("decisions_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

"""Lesson-citation fixtures (U10): the decisions lane refuses lesson
numbers the repo does not contain and off-repo store citations.

The cases replay grounding class 9, the shape trail row 2049 shipped
with ("T+5 log-size check added to dispatch discipline (preferences
line 39)") and the DECISIONS rows citing fleet lessons that lived only
in the coordinator prefs:

  absent   a row citing lesson 9999 is a named fatal: docs/lessons.tsv
           has no row 9999
  external a row citing "preferences line 39" is a named fatal: the
           off-repo store is not a dependency
  present  the same citation shape against a lesson the log carries
           (lesson 28) resolves green
  seq      a lessons.tsv row whose seq column is not its line number is
           an identity violation (lesson N = row N = line N)

Each case also asserts the live tree is clean, so the resolver cannot
ship while the real log fails it.

Usage: python3 -m tools.fe9.lesson_fixtures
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


def _row(what: str) -> decisions.Row:
    return decisions.Row(2, ("2026-10-25", what, "why", "done"))


def _named(errs: list[str], *needles: str) -> str | None:
    for e in errs:
        if all(n in e for n in needles):
            return e
    return None


def _absent_case() -> tuple[bool, str]:
    errs = decisions.lesson_errors(
        REPO, (_row("park game/btlanm_8003FFD8.s whole-key per "
                    "lesson 9999"),))
    hit = _named(errs, "lesson 9999", decisions.LESSONS, "no row 9999")
    if hit is None:
        return False, ("RED  absent: lesson 9999 produced "
                       f"{len(errs)} error(s), none named the row")
    return True, f"ok   absent: {hit.splitlines()[0]}"


def _external_case() -> tuple[bool, str]:
    errs = decisions.lesson_errors(
        REPO, (_row("T+5 log-size check added to dispatch discipline "
                    "(preferences line 39)"),))
    hit = _named(errs, "preferences line 39", "off-repo")
    if hit is None:
        return False, ("RED  external: 'preferences line 39' produced "
                       f"{len(errs)} error(s), none named the store line")
    return True, f"ok   external: {hit.splitlines()[0]}"


def _present_case() -> tuple[bool, str]:
    errs = decisions.lesson_errors(
        REPO, (_row("arm only what a live ps line confirms, per "
                    "lesson 28"),))
    if errs:
        return False, f"RED  present: lesson 28 refused: {errs[0]}"
    return True, "ok   present: lesson 28 resolves green"


def _seq_case(tmp: Path) -> tuple[bool, str]:
    root = tmp / "repo"
    (root / "docs").mkdir(parents=True)
    lines = (REPO / decisions.LESSONS).open(encoding="utf-8", newline="").read().split("\n")
    lines[0], lines[1] = lines[1], lines[0]
    (root / decisions.LESSONS).write_text("\n".join(lines), encoding="utf-8", newline="")
    errs = decisions.lesson_errors(root, ())
    hit = _named(errs, "line 1", "carries seq")
    if hit is None:
        return False, (f"RED  seq: swapped rows produced {len(errs)} "
                       "error(s), none named the identity violation")
    return True, f"ok   seq: {hit.splitlines()[0]}"


def _live_case() -> tuple[bool, str]:
    errs = decisions.lesson_errors(REPO)
    if errs:
        return False, f"RED  live: the real log fails the resolver: {errs[0]}"
    return True, ("ok   live: DECISIONS.tsv, units.toml and the cited "
                  "docs/tools resolve against docs/lessons.tsv")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"lesson-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    for case in (_absent_case, _external_case, _present_case, _live_case):
        good, text = case()
        ok = ok and good
        say(text)
    tmp = Path(tempfile.mkdtemp(prefix="fe9-lesson-fixtures-"))
    try:
        good, text = _seq_case(tmp)
        ok = ok and good
        say(text)
    finally:
        subprocess.run(["rm", "-rf", str(tmp)], check=False)
    verdict = "lesson-fixtures GREEN" if ok else "lesson-fixtures RED"
    say(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"lesson-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("lesson_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

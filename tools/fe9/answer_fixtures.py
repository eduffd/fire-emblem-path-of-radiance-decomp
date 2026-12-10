"""Answer fixtures: the misread-verdict defects (MC4) as regression cases.

The [[answer]] contract (tools/fe9/answer.py) exists because tool output
was misread with real cost:

  replay-1128     shape_check with a missing object must exit 2 with the
                  verdict block on stdout (the recorded instance had an
                  empty stdout and the message on stderr, and a lane read
                  "no shape verdict" as a shape failure)
  completeness    every exit main() can return is an ANSWER_TABLE row;
                  the scanner must see dict-literal keys a .get() default
                  would hide ({"tiles": 0}.get(v, 2) is exits {0, 2}, not
                  {2}) and must ignore hex and float digits
  roundtrip       render -> parse survives capture: last block wins,
                  newlines collapse, no block parses None, an uncovered
                  exit degrades to a named "untabled", never a guess

The live cases run one cheap real command (shape_check with a missing
object reads configs and exits; it builds nothing). Usage:
python3 -m tools.fe9.answer_fixtures
"""
import re
import subprocess
import sys
import time
from pathlib import Path

if __package__ is None or not __package__:
    sys.path.insert(0, str(Path(__file__).resolve().parents[3]))

from tools.fe9 import answer, cli

REPO = Path(__file__).resolve().parents[2]


def _table_modules() -> list[tuple[str, str]]:
    out = []
    for p in sorted((REPO / "tools/fe9").glob("*.py")):
        src = p.open(encoding="utf-8", newline="").read()
        if answer.main_body(src) and re.search(r"^ANSWER_TABLE\s*=", src, re.M):
            out.append((p.stem, src))
    return out


def _completeness_case() -> tuple[bool, str]:
    """Live tree: every table module's exits are covered (the same check
    cli --check runs, asserted here so the lane cannot rot silently)."""
    import importlib
    problems = []
    for stem, _ in _table_modules():
        mod = importlib.import_module(f"tools.fe9.{stem}")
        table = mod.ANSWER_TABLE
        src = (REPO / "tools/fe9" / f"{stem}.py").open(encoding="utf-8", newline="").read()
        exits = answer.collect_exits(answer.main_body(src))
        missing = exits - set(table)
        if missing:
            problems.append(f"{stem}: exits {sorted(missing)} untabled")
        for code, entry in table.items():
            if not (isinstance(entry, tuple) and len(entry) == 2
                    and all(isinstance(x, str) and x.strip() for x in entry)):
                problems.append(f"{stem}: ANSWER_TABLE[{code}] malformed")
    if problems:
        return False, f"RED  completeness: {'; '.join(problems)}"
    stems = ", ".join(s for s, _ in _table_modules())
    return True, f"ok   completeness: all exits tabled in {stems}"


def _scanner_case() -> tuple[bool, str]:
    body = ("def main():\n"
            "    code = {\"tiles\": 0, \"off\": 1}.get(v, 2)\n"
            "    if flag:\n"
            "        return code\n"
            "    return 0x10 + 1.5 if hexy else 0\n")
    exits = answer.collect_exits(body)
    if exits != {0, 1, 2}:
        return False, (f"RED  scanner: dict-literal keys or hex/float "
                       f"digits miscollected: {sorted(exits)}")
    body2 = "def main():\n    return sys.exit(3)\n"
    if answer.collect_exits(body2) != {3}:
        return False, "RED  scanner: sys.exit literal missed"
    empty = answer.main_body("x = 1\n")
    if empty or answer.collect_exits(empty):
        return False, "RED  scanner: main_body slice wrong"
    return True, ("ok   scanner: .get() defaults cannot hide an exit; "
                  "hex and float digits do not match")


def _roundtrip_case() -> tuple[bool, str]:
    b = answer.render("shape_check", exit=2, verdict="n/a",
                      unit="game/x.c", next="fix input;\nthen re-run")
    got = answer.parse(b)
    if not got or got["tool"] != "shape_check" or got["exit"] != "2" \
            or got["verdict"] != "n/a" or got["next"] != "fix input; then re-run":
        return False, f"RED  roundtrip: parse lost fields: {got}"
    b2 = answer.render("gate", exit=0, verdict="PASS", name="g")
    last = answer.parse(b + "\n" + b2)
    if not last or last["tool"] != "gate":
        return False, "RED  roundtrip: last block must win"
    if answer.parse(b + "\n" + b2 + "\n[[answer]]") != last:
        return False, "RED  roundtrip: dangling marker broke the last block"
    if answer.parse("VERDICT: PASS\nprose only") is not None:
        return False, "RED  roundtrip: prose parsed as a block"
    v, advice = answer.from_table({}, 5)
    if v != "untabled" or "completeness-lane bug" not in advice:
        return False, f"RED  roundtrip: untabled exit guessed: {v!r}"
    return True, ("ok   roundtrip: render->parse, last-block-wins, "
                  "no-block->None, untabled named")


def _replay_1128_case() -> tuple[bool, str]:
    r = subprocess.run(
        [sys.executable, "-m", "tools.fe9.shape_check", "/tmp/nope.o",
         "game/fn_80037814.c"],
        cwd=str(REPO), capture_output=True, text=True, check=False,
        timeout=60, encoding="utf-8", errors="replace")
    if r.returncode != 2:
        return False, f"RED  replay-1128: exit {r.returncode}, expected 2"
    if not r.stdout.strip():
        return False, ("RED  replay-1128: empty stdout on exit 2 — the "
                       "exact trap row 1128 fell into")
    block = answer.parse(r.stdout)
    if not block or block.get("verdict") != "n/a" \
            or block.get("exit") != "2" or "NOT a pass" not in block.get("next", ""):
        return False, f"RED  replay-1128: block wrong: {block}"
    if "verdict" in r.stderr.lower():
        return False, "RED  replay-1128: a verdict leaked to stderr"
    return True, ("ok   replay-1128: missing object -> exit 2 with the "
                  "n/a block on stdout; not a shape verdict")


def run() -> int:
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"answer-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    ok = True
    lines = []

    def say(msg: str) -> None:
        lines.append(msg)
        print(msg)

    for case in (_completeness_case, _scanner_case, _roundtrip_case,
                 _replay_1128_case):
        good, text = case()
        ok = ok and good
        say(text)
    verdict = "answer-fixtures GREEN" if ok else "answer-fixtures RED"
    say(verdict)
    (ev / "summary.txt").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="")
    print(f"answer-fixtures evidence: {ev.relative_to(REPO)}")
    return 0 if ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    cli.parser("answer_fixtures", __doc__.splitlines()[0]).parse_args(argv)
    return run()


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

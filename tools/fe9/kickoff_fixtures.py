"""Kickoff fixtures: the fleet standing prompt is rendered, never re-typed.

Seven-plus sessions re-pasted the same kickoff topology by hand (worker
counts, endpoint URLs, model names, effort, env vars); the render path
must now carry every fact line those prompts carried, and the declared
topology must refuse to exceed the cap before anything spawns.

  covers      the rendered block carries every fact line a re-typed
              prompt carried (endpoint, model, slots, effort, env, cap)
  cap-refused routes declaring 6 slots against cap 4 exit 1 naming both
              files and both fixes (plan-time, before any spawn)
  derived     mutate the policy's cap and the routes' model and the
              rendered block follows both (no hand-typed constants)
  missing     a backend without effort/env renders explicit placeholders
              and exits 0: the coordinator sees the gap, not silence
  default     the conventional ~/.fe9/routes.toml is used when --routes
              is absent; absent everywhere is a refusal naming both

Usage: python3 -m tools.fe9.kickoff_fixtures [name ...]
"""
import contextlib
import io
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli, receipt
from tools.fe9.porcelain import next as next_verb

REPO = Path(__file__).resolve().parents[2]

POLICY = """cap = {cap}
timebox_min = 45
variant_budget = 8
acceptance = "dol_check.py --relink prints PASS"
verify = ["python3 configure.py && ninja"]
forbidden = ["push, rebase, merge into main"]
report_sections = ["state", "relink result"]
"""

ROUTES = """[[backends]]
name = "ds"
endpoint = "https://api.example.invalid/v1"
model = "{model}"
slots = {slots}
effort = "high"
env = {{ DEEPSEEK_KEY = "sk-redacted" }}
slot_prefix = "ds"

[[backends]]
name = "glc"
endpoint = "https://claude.example.invalid"
model = "claude-fable-5-1"
slots = 1
"""


class Case:
    """A throwaway root with a planted policy, plus a tmp home for the
    conventional-routes-path cases."""

    def __init__(self, name: str):
        self.name = name
        self.root = Path(tempfile.mkdtemp(prefix=f"kickoff-fx-{name}-"))
        self.home = self.root / "home"

    def setup(self, cap: int = 4) -> None:
        d = self.root / "config/GFEE01"
        d.mkdir(parents=True, exist_ok=True)
        (d / "dispatch.toml").write_text(POLICY.format(cap=cap), encoding="utf-8", newline="")
        # the kickoff receipt records the head it ran at: the case root
        # is a repo by the time the verb runs
        import os
        import subprocess
        saved = {k: os.environ.pop(k) for k in os.environ
                 if k.startswith("GIT_")}
        try:
            subprocess.run(["git", "init", "-q", str(self.root)], check=True)
            subprocess.run(["git", "-C", str(self.root), "-c",
                            "user.email=fx@example.invalid", "-c",
                            "user.name=fx", "commit", "--allow-empty", "-q",
                            "-m", "fixture root"], check=True)
        finally:
            os.environ.update(saved)

    def routes(self, **kw) -> Path:
        p = self.root / "routes.toml"
        p.write_text(ROUTES.format(**{"model": "deepseek-v4", "slots": 3,
                                      **kw}), encoding="utf-8", newline="")
        return p

    def cleanup(self) -> None:
        import shutil
        shutil.rmtree(self.root, ignore_errors=True)


def _run(case: Case, *routes: str) -> tuple[int, str, str]:
    out, err = io.StringIO(), io.StringIO()
    with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
        rc = next_verb.kickoff(case.root, routes[0] if routes else None,
                               case.home)
    return rc, out.getvalue(), err.getvalue()


def _check(problems: list[str], cond: bool, msg: str) -> None:
    if not cond:
        problems.append(msg)


def _fx_covers() -> tuple[bool, str]:
    problems = []
    case = Case("covers")
    try:
        case.setup(cap=4)
        rc, out, err = _run(case, str(case.routes()))
        for needle in ("https://api.example.invalid/v1", "deepseek-v4",
                       "3 slot(s)", "effort: high", "DEEPSEEK_KEY=sk-redacted",
                       "slots: ds1, ds2, ds3", "claude-fable-5-1",
                       "slots: glc1", "cap 4", "timebox 45 min",
                       "variant budget 8", "PREFLIGHT", "FORBIDDEN",
                       "dol_check.py --relink prints PASS"):
            if needle not in out:
                problems.append(f"rendered block omits {needle!r}:\n{out}")
        _check(problems, rc == 0, f"kickoff failed: {err or out}")
        receipts = sorted((case.root / ".verify" / "receipts").glob("*.json"))
        if not receipts:
            problems.append("kickoff wrote no receipt (MC7: the launch "
                            "pins routes and model ids)")
        else:
            r = receipt.load(receipts[-1])
            if r["verdict"] != "kickoff" or "routes.toml" not in \
                    r["detail"]:
                problems.append(f"kickoff receipt mispinned: {r}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  covers: every fact line a re-typed standing prompt carried "
        "(endpoint, model, slots, effort, env, cap, acceptance) renders "
        "from policy + routes")


def _fx_cap_refused() -> tuple[bool, str]:
    problems = []
    case = Case("cap-refused")
    try:
        case.setup(cap=4)
        rc, out, err = _run(case, str(case.routes(slots=5)))
        _check(problems, rc == 1, "6 declared slots vs cap 4 not refused")
        _check(problems, "6 slot(s)" in err and "cap is 4" in err,
               f"refusal does not name both numbers: {err[:300]}")
        _check(problems, "routes.toml" in err and "dispatch.toml" in err,
               f"refusal does not name both files: {err[:300]}")
        _check(problems, "lower slots" in err and "raise cap" in err,
               f"refusal does not name both fixes: {err[-300:]}")
        _check(problems, "=== KICKOFF" not in out,
               "a refused kickoff still rendered a brief")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  cap-refused: a topology past the cap is refused at plan "
        "time, naming both files and both fixes, and renders nothing")


def _fx_derived() -> tuple[bool, str]:
    problems = []
    case = Case("derived")
    try:
        case.setup(cap=4)
        rc, out, _ = _run(case, str(case.routes(model="deepseek-v4")))
        _check(problems, rc == 0 and "cap 4" in out and "deepseek-v4" in out,
               f"baseline render drifted: {out[:200]}")
        case.setup(cap=5)
        rc, out, _ = _run(case, str(case.routes(model="deepseek-v5")))
        _check(problems, rc == 0 and "cap 5" in out,
               f"rendered cap did not follow the policy: {out[:200]}")
        _check(problems, "deepseek-v5" in out,
               f"rendered model did not follow the routes: {out[:200]}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  derived: cap and model render from their files, never a "
        "hand-typed constant (row-135 law applied to topology)")


def _fx_missing() -> tuple[bool, str]:
    problems = []
    case = Case("missing")
    try:
        case.setup()
        # glc carries no effort/env in ROUTES: the placeholders must name
        # the gap instead of rendering silence.
        rc, out, err = _run(case, str(case.routes(model="claude-fable-5-1")))
        _check(problems, rc == 0, f"missing optional fields refused: {err}")
        _check(problems, "effort: session" in out,
               f"the effort placeholder is missing: {out}")
        _check(problems, "(none in routes file)" in out,
               f"the env placeholder is missing: {out}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  missing: a backend without effort/env renders explicit "
        "placeholders and exits 0")


def _fx_default() -> tuple[bool, str]:
    problems = []
    case = Case("default")
    try:
        case.setup()
        case.routes()
        rc, out, err = _run(case)
        _check(problems, rc == 1 and "routes.toml" in err,
               f"no routes anywhere did not refuse: rc {rc}, {err[:200]}")
        (case.home / ".fe9").mkdir(parents=True)
        (case.home / ".fe9/routes.toml").write_text(
            ROUTES.format(model="deepseek-v4", slots=3), encoding="utf-8", newline="")
        rc, out, err = _run(case)
        _check(problems, rc == 0,
               f"the conventional path was not picked up: {err or out[:200]}")
        _check(problems, "deepseek-v4" in out,
               "the conventional path rendered the wrong file")
        # --routes wins over the conventional path.
        alt = case.routes(model="alt-model")
        rc, out, err = _run(case, str(alt))
        _check(problems, rc == 0 and "alt-model" in out,
               f"--routes did not win over the default: {out[:200]}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  default: ~/.fe9/routes.toml is picked up when --routes is "
        "absent, --routes wins when both exist, and neither existing is a "
        "refusal naming both")


CASES = {
    "covers": _fx_covers,
    "cap-refused": _fx_cap_refused,
    "derived": _fx_derived,
    "missing": _fx_missing,
    "default": _fx_default,
}


def run_fixtures(names: list[str] | None = None) -> int:
    if names:
        missing = set(names) - set(CASES)
        if missing:
            print(f"kickoff-fixtures: no such case(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"kickoff-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    all_ok = True
    summary = []
    for name in names or list(CASES):
        ok, text = CASES[name]()
        all_ok = all_ok and ok
        summary.append(f"{'GREEN' if ok else 'RED'}  {name}")
        (ev / f"case-{name}.txt").write_text(text + "\n", encoding="utf-8", newline="")
        print(f"{name}: {text}")
    verdict = ("GREEN: the kickoff standing prompt renders from policy "
               "+ routes and refuses an over-cap topology"
               if all_ok else "RED: a kickoff render regressed")
    print(verdict + f"  evidence: {ev.relative_to(REPO)}")
    (ev / "summary.txt").write_text("\n".join(summary) + "\n", encoding="utf-8", newline="")
    return 0 if all_ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("kickoff_fixtures", __doc__.splitlines()[0])
    ap.add_argument("names", nargs="*", help="case names (default: all)")
    args = ap.parse_args(argv)
    return run_fixtures(list(args.names) or None)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

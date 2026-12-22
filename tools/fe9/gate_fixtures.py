"""Fixture replay: the recorded drain24 gate defects as regression fixtures.

Each fixture under tools/fe9/fixtures/gate/ is a small synthetic tree
(reports, splits, a stub ninja) plus a spec.json naming the lane functions
to run and the verdict each must give. The runner copies the tree to a temp
dir, points the gate module at the copy, and runs the real lane code: no
build, no dump, sub-second, cheap CI lane.

Two seams are stood in, both reading what only exists in a real repo:
_registered_sources (and its second import site, model.unit's
registered_sources, which the lane-3 model join calls) read the
unit->language map from configure.py registrations. Fixtures carry
src_ext.tsv (report stem -> extension) and the runner parses each
extension into the same Source type; an empty src_ext.tsv is the
zero-registered join. A fixture that needs registered asm claims to
carry a verdict adds the synthetic seal pair build/GFEE01/main.dol +
config/GFEE01/build.sha1 (matching = relink-proven, mismatched = not
proven); a spec's "relink_log" seeds lane 6's context ("absent" drops
the key the way a raised lane 2 does).
Everything downstream (carve math, claim-range crediting, lane verdicts)
is production code. Fixture report.json files are force-added (git add -f):
the global build/ ignore would otherwise drop them from fresh checkouts.

The defect list (DECISIONS row 285; fixes 229332a b93fa59 e675958 8d4317d
490b706; pass5 U8) and the fixture pinning each:

  carve-conserved      1 double report.stem prefixing (lane 4/7 false FAIL)
  base-build-failure   2 lane-1 failure destroyed the verdict (crash)
  missing-report       3 no named SKIP on lanes 4/7 (traceback instead)
  claim-size-credit    4 matched_code vs claim-size metric mix (row 200);
                         also pins the verdict line surfacing the
                         absorbed asm-fuzzy total
  zero-overlap-c-leak  5 a .c with a non-overlapping claim silently
                         rescued a real regression
  relink-evidence-missing  6 a missing relink log scanned as "" and
                         PASSed (lane 2 raised, gate.py:405-409)
  vacuous-empty-log    runner: a PASS that examined 0 inputs (Lane.observed)
                         is a named vacuous FAIL, never a verdict
  zero-registered-units  3 a model join with zero registered units
                         printed all-zero counts and passed
  unproven-asm-credit  4 carve credit without RELINK_PROVEN: a drifted
                         seal's asm claim absorbed a real loss
  lane1-pe-load-retry  row 2328: lane 1 retries once on the wibo PE-load
                         transient, recorded in detail and bounded evidence
  lane1-clean-no-retry a clean lane-1 base build takes zero retries

Proof protocol: with the production fix toggled back out, the target
fixture goes red; green on the pristine tree. The suite also runs red
against the pre-fix commits b93fa59^ and 8d4317d for defects 1-4 (defect 5
lived inside 490b706's own development window, so its red side is the
toggle only).

The issue #67 cases are not fixture dirs: the suite replays _materialize,
and then a whole fixture (lanes included), while the process carries the
env a linked-worktree commit hook exports (GIT_DIR/GIT_WORK_TREE aimed at
a throwaway victim repo standing in for the live worktree). The victim's
HEAD, refs, and .git/config bytes must never move, and the lane verdicts
must not shift. Red when _git stops scrubbing the child env, or when
_run_fixture stops neutralizing the inherited GIT_* for the lane run
(gate's own git calls run through proc.sh, not the fixture _git).

Two behaviour fixtures are selectable by name as well:
  checkout-lock    a held checkout refuses a second gate naming the holder
                   pid, and the OS releases the flock when the holder is
                   killed (DECISIONS row 2992)
  warm-source      the warm clone qualification refuses a stale HEAD,
                   tracked changes and ninja-dirty candidates by name and
                   clones none of them; a clean candidate qualifies

Usage: python3 -m tools.fe9.gate --fixtures            (whole suite)
       python3 -m tools.fe9.gate_fixtures [name ...]   (subset, proofs)
"""
import json
import os
import shutil
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli, gate, report, worktree
from tools.fe9.model import unit as unit_model
from tools.fe9.model.language import Source, parse_source

FIXTURES = Path(__file__).resolve().parent / "fixtures" / "gate"
_REPO_ROOT = Path(__file__).resolve().parents[2]
BASE_REF = "fixture-base"
GATE_GLOBALS = ("ROOT", "ORIG", "BUILD_DOL", "REPORT_PATH", "SRC_OBJECTS",
                "DOL_CHECK")
GATE_RELPATHS = {
    "ORIG": "orig/GFEE01/sys/main.dol",
    "BUILD_DOL": "build/GFEE01/main.dol",
    "REPORT_PATH": "build/GFEE01/report.json",
    "SRC_OBJECTS": "build/GFEE01/src",
    "DOL_CHECK": "dol_check_stub.py",
}


def _clean_env() -> dict[str, str]:
    # a commit in a linked worktree exports GIT_DIR/GIT_WORK_TREE into the
    # hook env; nested fixture repos must not inherit them (issue #67,
    # DECISIONS row 476)
    return {k: v for k, v in os.environ.items()
            if not k.startswith("GIT_")}


def _git(tmp: Path, *args: str) -> str:
    r = subprocess.run(["git", "-C", str(tmp), *args],
                       capture_output=True, text=True, env=_clean_env(), encoding="utf-8", errors="replace")
    if r.returncode != 0:
        raise RuntimeError(f"git {' '.join(args)}: {r.stderr.strip()}")
    return r.stdout


def _src_ext(tmp: Path) -> dict[str, str]:
    out = {}
    for line in (tmp / "src_ext.tsv").open(encoding="utf-8", newline="").read().splitlines():
        if line.strip():
            stem, ext = line.split("\t")
            out[stem] = ext
    return out


def _sources(tmp: Path) -> dict[str, Source]:
    return {stem: parse_source("unit" + ext)
            for stem, ext in _src_ext(tmp).items()}


def _materialize(fx: Path) -> Path:
    """Copy the fixture to a scratch dir; give lane 7 a real base..HEAD."""
    spec = json.loads((fx / "spec.json").open(encoding="utf-8", newline="").read())
    tmp = Path(tempfile.mkdtemp(prefix=f"gate-fixture-{fx.name}-"))
    shutil.copytree(fx, tmp, dirs_exist_ok=True,
                    ignore=shutil.ignore_patterns("spec.json"))
    _git(tmp, "init", "-q")
    _git(tmp, "config", "user.email", "fixture@example.invalid")
    _git(tmp, "config", "user.name", "fixture")
    _git(tmp, "add", "-A")
    _git(tmp, "commit", "-qm", "fixture base state")
    _git(tmp, "branch", BASE_REF)
    for p in spec.get("changed_paths", []):
        f = tmp / p
        f.parent.mkdir(parents=True, exist_ok=True)
        f.write_text("fixture changed build input\n", encoding="utf-8", newline="")
    if spec.get("changed_paths"):
        _git(tmp, "add", "-A")
        _git(tmp, "commit", "-qm", "fixture head state")
    return tmp


def _repo_state(root: Path) -> tuple[str, tuple[str, ...], bytes]:
    """What a lane must leave alone in a repo outside its own temp dir:
    HEAD, the ref list, and the raw .git/config bytes."""
    return (_git(root, "rev-parse", "HEAD").strip(),
            tuple(sorted(_git(root, "show-ref").splitlines())),
            (root / ".git" / "config").read_bytes())


def _state_diff(before: tuple, after: tuple) -> list[str]:
    problems = []
    if before[0] != after[0]:
        problems.append(f"HEAD moved {before[0][:12]} -> {after[0][:12]}")
    gained = sorted(set(after[1]) - set(before[1]))
    lost = sorted(set(before[1]) - set(after[1]))
    if gained:
        problems.append(f"refs gained {gained}")
    if lost:
        problems.append(f"refs lost {lost}")
    if before[2] != after[2]:
        problems.append(".git/config rewritten "
                        f"({len(before[2])} -> {len(after[2])} bytes)")
    return problems


def _victim_repo() -> Path:
    """A throwaway repo standing in for the live worktree whose gitdir a
    linked-worktree commit hook exports as GIT_DIR/GIT_WORK_TREE."""
    victim = Path(tempfile.mkdtemp(prefix="gate-fixture-victim-"))
    _git(victim, "init", "-q", "-b", "main")
    _git(victim, "config", "user.email", "victim@example.invalid")
    _git(victim, "config", "user.name", "victim")
    (victim / "work").write_text("live worktree state\n", encoding="utf-8", newline="")
    _git(victim, "add", "-A")
    _git(victim, "commit", "-qm", "victim work")
    return victim


def _export_hook_env(victim: Path) -> dict[str, str | None]:
    """Point the process env at the victim the way a worktree hook does;
    returns the saved values for the caller to restore."""
    hook = {"GIT_DIR": str(victim / ".git"), "GIT_WORK_TREE": str(victim)}
    saved = {k: os.environ.get(k) for k in hook}
    os.environ.update(hook)
    return saved


def _restore_env(saved: dict[str, str | None]) -> None:
    for k, v in saved.items():
        if v is None:
            os.environ.pop(k, None)
        else:
            os.environ[k] = v


def _hostile_replay(fx: Path) -> tuple[bool, str]:
    """issue #67 regression: replay _materialize while the process carries
    the env a linked-worktree commit hook exports — GIT_DIR/GIT_WORK_TREE
    aimed at a throwaway victim repo standing in for the live worktree.
    Red when _git stops scrubbing: the victim then takes the fixture's
    init/config/commits instead of the temp repo."""
    victim = _victim_repo()
    try:
        before = _repo_state(victim)
        saved = _export_hook_env(victim)
        tmp, raised = None, None
        try:
            tmp = _materialize(fx)
        except Exception as e:
            raised = f"{type(e).__name__}: {e}"
        finally:
            _restore_env(saved)
        problems = _state_diff(before, _repo_state(victim))
        if raised is not None:
            problems.append(f"lane died under the hook env: {raised}")
        if tmp is not None:
            try:
                _git(tmp, "rev-parse", "--verify", "-q", BASE_REF)
            except RuntimeError as e:
                problems.append(f"fixture repo never built {BASE_REF}: {e}")
            shutil.rmtree(tmp, ignore_errors=True)
        if problems:
            return False, ("RED  hook-env replay (issue #67) on "
                           f"{fx.name}: " + "; ".join(problems))
        return True, ("ok  hook-env replay (issue #67): victim HEAD/refs/"
                      "config byte-stable through "
                      f"{fx.name}'s materialize under exported GIT_DIR/"
                      f"GIT_WORK_TREE; {BASE_REF} present")
    finally:
        shutil.rmtree(victim, ignore_errors=True)


def _hostile_lanes(fx: Path) -> tuple[bool, str]:
    """issue #67's second vector: replay a whole fixture (lanes included)
    under the same synthetic hook env. The lane functions run gate's own
    git calls through proc.sh, which is not the fixture _git: at
    ec0d40b a clean fleet worktree showed lane 7 dying on
    'fixture-base..HEAD unknown revision' and lane 1's base build
    leaving no report.json. Red when _run_fixture stops neutralizing the
    inherited GIT_* for the lane run."""
    victim = _victim_repo()
    try:
        before = _repo_state(victim)
        saved = _export_hook_env(victim)
        try:
            ok, text = _run_fixture(fx)
        finally:
            _restore_env(saved)
        problems = _state_diff(before, _repo_state(victim))
        if not ok:
            verdicts = [line.strip() for line in text.splitlines()[1:]]
            problems.append("fixture verdicts changed: "
                            + "; ".join(verdicts)[:400])
        if problems:
            return False, ("RED  hook-env lanes (issue #67) on "
                           f"{fx.name}: " + "; ".join(problems))
        return True, ("ok  hook-env lanes (issue #67): "
                      f"{fx.name}'s lane verdicts hold and the victim stays "
                      "byte-stable with GIT_DIR/GIT_WORK_TREE exported")
    finally:
        shutil.rmtree(victim, ignore_errors=True)


def _lock_fixture() -> tuple[bool, str]:
    """Per-checkout gate lock: a held checkout refuses a second gate with
    CheckoutBusy naming the holder pid, and the OS releases the flock when
    the holder dies (DECISIONS row 2992)."""
    tmp = Path(tempfile.mkdtemp(prefix="gate-fixture-lock-"))
    problems = []
    child = None
    holder = ("import sys, time\n"
              "from pathlib import Path\n"
              "from tools.fe9 import gate\n"
              "held = gate._lock_checkout(Path(sys.argv[1]))\n"
              "print('LOCKED', flush=True)\n"
              "time.sleep(60)\n"
              "held.close()\n")
    try:
        child = subprocess.Popen(
            [sys.executable, "-c", holder, str(tmp)], cwd=_REPO_ROOT,
            stdout=subprocess.PIPE, stderr=subprocess.PIPE, text=True,
            encoding="utf-8", errors="replace", env=_clean_env())
        if child.stdout.readline().strip() != "LOCKED":
            problems.append(f"holder did not lock: "
                            f"{child.stderr.read()[:200]}")
        else:
            try:
                gate._lock_checkout(tmp)
                problems.append("second gate acquired a held checkout lock")
            except gate.CheckoutBusy as busy:
                if f"pid {child.pid}" not in str(busy):
                    problems.append(f"CheckoutBusy did not name holder pid "
                                    f"{child.pid}: {busy}")
            child.kill()
            child.wait(timeout=10)
            child = None
            fh = gate._lock_checkout(tmp)
            gate._unlock_checkout(fh)
            try:
                fh2 = gate._lock_checkout(tmp)
                gate._unlock_checkout(fh2)
            except gate.CheckoutBusy as busy:
                problems.append(f"lock stayed held after _unlock_checkout: "
                                f"{busy}")
    except Exception as e:
        problems.append(f"raised {type(e).__name__}: {e}")
    finally:
        if child is not None:
            child.kill()
            child.wait(timeout=10)
        shutil.rmtree(tmp, ignore_errors=True)
    if problems:
        return False, "RED  checkout lock: " + "; ".join(problems)
    return True, ("ok  checkout lock: a held checkout refused the second gate "
                  "naming the holder pid; the flock released when the holder "
                  "was killed and re-acquired after unlock")


def _warm_source_fixture() -> tuple[bool, str]:
    tmp = Path(tempfile.mkdtemp(prefix="gate-fixture-warm-"))
    problems = []
    old_path = os.environ.get("PATH", "")
    try:
        root = tmp / "root"
        root.mkdir()
        wt = tmp / "wt"
        subprocess.run(["git", "init", "-q", "-b", "main", str(wt)],
                       check=True, env=_clean_env())
        _git(wt, "config", "user.email", "fixture@example.invalid")
        _git(wt, "config", "user.name", "fixture")
        (wt / "src.c").write_text("int a;\n", encoding="utf-8", newline="")
        _git(wt, "add", "-A")
        _git(wt, "commit", "-qm", "base commit")
        base_sha = _git(wt, "rev-parse", "HEAD").strip()
        cand = root / ".claude" / "worktrees" / "cand"
        cand.parent.mkdir(parents=True)
        subprocess.run(["git", "clone", "-q", str(wt), str(cand)],
                       check=True, env=_clean_env())
        _git(cand, "config", "user.email", "fixture@example.invalid")
        _git(cand, "config", "user.name", "fixture")
        (cand / ".fe9-worktree.json").write_text(
            json.dumps({"base_sha": base_sha}) + "\n",
            encoding="utf-8", newline="")
        (cand / "build" / "GFEE01").mkdir(parents=True)
        for name in ("build/GFEE01/config.json", ".ninja_log",
                     ".ninja_deps"):
            (cand / name).write_text("x\n", encoding="utf-8", newline="")
        bindir = tmp / "bin"
        bindir.mkdir()
        stub = bindir / "ninja"
        clean = "#!/bin/sh\necho 'ninja: no work to do.'\n"
        stub.write_text(clean, encoding="utf-8", newline="")
        stub.chmod(0o755)
        os.environ["PATH"] = str(bindir) + os.pathsep + old_path
        why = worktree._warm_rejection(cand, base_sha)
        if why:
            problems.append(f"clean candidate not qualified: {why!r}")
        (cand / "moved.c").write_text("int b;\n", encoding="utf-8", newline="")
        _git(cand, "add", "moved.c")
        _git(cand, "commit", "-qm", "moved")
        cloned, refused = worktree._clone_warm(wt, root, base_sha)
        if cloned is not None or not any("stale source" in r for r in refused):
            problems.append(f"stale source not refused by name: cloned="
                            f"{cloned} refused={refused}")
        if (wt / "build" / "GFEE01").exists():
            problems.append("stale source was cloned into the worktree")
        _git(cand, "checkout", "-q", base_sha)
        (cand / "src.c").write_text("int dirty;\n", encoding="utf-8",
                                    newline="")
        why = worktree._warm_rejection(cand, base_sha)
        if not why.startswith("tracked changes"):
            problems.append(f"dirty source not refused: {why!r}")
        cloned, refused = worktree._clone_warm(wt, root, base_sha)
        if cloned is not None or not any("tracked changes" in r
                                         for r in refused):
            problems.append(f"tracked-dirty source not refused by clone: "
                            f"cloned={cloned} refused={refused}")
        if (wt / "build" / "GFEE01").exists():
            problems.append("tracked-dirty source was cloned into the worktree")
        _git(cand, "checkout", "--", "src.c")
        dirty = ("#!/bin/sh\n"
                 "echo '[1/2] SPLIT config/GFEE01/config.yml'\n"
                 "echo '[2/2] RUN configure.py'\n")
        stub.write_text(dirty, encoding="utf-8", newline="")
        why = worktree._warm_rejection(cand, base_sha)
        if not why.startswith("ninja -n shows dirty edges"):
            problems.append(f"ninja-dirty source not refused: {why!r}")
        cloned, refused = worktree._clone_warm(wt, root, base_sha)
        if cloned is not None or not any("ninja -n shows dirty edges" in r
                                         for r in refused):
            problems.append(f"ninja-dirty source not refused by clone: "
                            f"cloned={cloned} refused={refused}")
        if (wt / "build" / "GFEE01").exists():
            problems.append("ninja-dirty source was cloned into the worktree")
        stub.write_text(clean, encoding="utf-8", newline="")
        why = worktree._warm_rejection(cand, base_sha)
        if why:
            problems.append(f"ninja-clean source refused: {why!r}")
    except Exception as e:
        problems.append(f"raised {type(e).__name__}: {e}")
    finally:
        os.environ["PATH"] = old_path
        shutil.rmtree(tmp, ignore_errors=True)
    if problems:
        return False, "RED  warm source: " + "; ".join(problems)
    return True, ("ok  warm source: stale HEAD, tracked changes and "
                  "ninja-dirty candidates refused by name and never cloned; "
                  "clean candidate qualified")


def _patch_gate(tmp: Path) -> dict:
    saved = {k: getattr(gate, k) for k in GATE_GLOBALS}
    saved["_rs"] = gate.__dict__.get("_registered_sources")
    saved["_unit_rs"] = unit_model.registered_sources
    gate.ROOT = tmp
    for k, rel in GATE_RELPATHS.items():
        setattr(gate, k, tmp / rel)
    gate._registered_sources = lambda: _sources(tmp)
    unit_model.registered_sources = lambda: _sources(tmp)
    return saved


def _unpatch_gate(saved: dict) -> None:
    for k in GATE_GLOBALS:
        setattr(gate, k, saved[k])
    rs = saved["_rs"]
    if rs is None:
        gate.__dict__.pop("_registered_sources", None)
    else:
        gate._registered_sources = rs
    unit_model.registered_sources = saved["_unit_rs"]


def _check(exp: dict, lane) -> tuple[bool, str]:
    if lane.status != exp["status"]:
        return False, (f"expected {exp['status']}, got {lane.status}: "
                       f"{lane.detail}")
    missing = [s for s in exp.get("detail_contains", [])
               if s not in lane.detail]
    missing += [s for s in exp.get("evidence_contains", [])
                if s not in lane.evidence]
    if missing:
        return False, (f"named message missing {missing}; got "
                       f"{lane.status}: {lane.detail}")
    return True, f"ok  {lane.status}: {lane.detail}"


def _run_fixture(fx: Path) -> tuple[bool, str]:
    spec = json.loads((fx / "spec.json").open(encoding="utf-8", newline="").read())
    tmp = _materialize(fx)
    saved = None
    old_path = os.environ.get("PATH", "")
    # the fixture context repoints gate.ROOT at the temp tree, but git also
    # resolves through the process env: a linked-worktree commit hook
    # exports GIT_DIR/GIT_WORK_TREE, and the lanes' own git calls (gate's
    # sh -> proc.sh) would then answer from the live repo (issue #67,
    # DECISIONS row 477). Strip them for the lane run; the production gate
    # runs outside this path and keeps its env.
    hook_saved = {k: os.environ.pop(k) for k in list(os.environ)
                  if k.startswith("GIT_")}
    try:
        saved = _patch_gate(tmp)
        if (tmp / "bin").is_dir():
            os.environ["PATH"] = str(tmp / "bin") + os.pathsep + old_path
        ctx = {"base": BASE_REF, "wt": tmp / spec["wt"],
               "wt_mode": "fixture",
               "report": report.Report.load(tmp / "build/GFEE01/report.json"),
               "relink_log": spec.get("relink_log", "")}
        if ctx["relink_log"] == "absent":
            ctx.pop("relink_log")
        lines = [f"fixture {fx.name}: {spec['defect']}"]
        ok = True
        for exp in spec["expect"]:
            lane = None
            try:
                lane = gate._observed_check(getattr(gate, exp["lane"])(ctx))
                good, msg = _check(exp, lane)
            except Exception as e:
                good, msg = False, f"RAISED {type(e).__name__}: {e}"
            ok = ok and good
            lines.append(f"  {exp['lane']}: {msg}")
            if not good and getattr(lane, "evidence", ""):
                lines.append(f"    evidence: {lane.evidence[:400]}")
        return ok, "\n".join(lines)
    finally:
        os.environ["PATH"] = old_path
        os.environ.update(hook_saved)
        if saved is not None:
            _unpatch_gate(saved)
        shutil.rmtree(tmp, ignore_errors=True)


def run_fixtures(names: list[str] | None = None) -> int:
    fx_dirs = sorted(d for d in FIXTURES.iterdir()
                     if d.is_dir() and (d / "spec.json").exists())
    behaviour = (("checkout-lock", _lock_fixture, "checkout-lock.txt"),
                 ("warm-source", _warm_source_fixture, "warm-source.txt"))
    if names:
        fx_dirs = [d for d in fx_dirs if d.name in names]
        selected = [b for b in behaviour if b[0] in names]
        missing = (set(names) - {d.name for d in fx_dirs}
                   - {b[0] for b in behaviour})
        if missing:
            print(f"gate-fixtures: no such fixture(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
    else:
        selected = list(behaviour)
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = _REPO_ROOT / ".verify" / f"gate-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    all_ok = True
    summary = []
    for fx in fx_dirs:
        ok, text = _run_fixture(fx)
        all_ok = all_ok and ok
        (ev / f"fixture-{fx.name}.txt").write_text(text + "\n", encoding="utf-8", newline="")
        summary.append(f"{'GREEN' if ok else 'RED'}  {fx.name}")
        print(text)
    if fx_dirs:
        ok, text = _hostile_replay(fx_dirs[0])
        all_ok = all_ok and ok
        (ev / "hook-env-replay.txt").write_text(text + "\n", encoding="utf-8", newline="")
        summary.append(f"{'GREEN' if ok else 'RED'}  hook-env-replay")
        print(text)
        lane_fx = next((d for d in fx_dirs
                        if "lane7_coverage" in (d / "spec.json").open(encoding="utf-8", newline="").read()),
                       fx_dirs[0])
        ok, text = _hostile_lanes(lane_fx)
        all_ok = all_ok and ok
        (ev / "hook-env-lanes.txt").write_text(text + "\n", encoding="utf-8", newline="")
        summary.append(f"{'GREEN' if ok else 'RED'}  hook-env-lanes")
        print(text)
    for label, fn, fname in selected:
        ok, text = fn()
        all_ok = all_ok and ok
        (ev / fname).write_text(text + "\n", encoding="utf-8", newline="")
        summary.append(f"{'GREEN' if ok else 'RED'}  {label}")
        print(text)
    if all_ok and fx_dirs and len(selected) == 2:
        verdict = ("GREEN: every recorded drain24 defect is flagged correctly, "
                   "the hook-env replay holds, and the lock and warm-source "
                   "checks hold")
    elif all_ok:
        what = []
        if fx_dirs:
            what += ["every recorded drain24 defect is flagged correctly",
                     "the hook-env replay holds"]
        what += [f"the {label} check holds" for label, _, _ in selected]
        verdict = "GREEN: " + ", ".join(what)
    else:
        verdict = ("RED: a fixture, the hook-env replay, or a "
                   "lock/warm-source check regressed")
    print("\n".join(summary))
    print(f"gate-fixtures {verdict}  evidence: {ev.relative_to(_REPO_ROOT)}")
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n", encoding="utf-8", newline="")
    return 0 if all_ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("gate_fixtures", __doc__.splitlines()[0])
    ap.add_argument("names", nargs="*",
                    help="fixture names to run (default: every fixture)")
    args = ap.parse_args(argv)
    return run_fixtures(args.names or None)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

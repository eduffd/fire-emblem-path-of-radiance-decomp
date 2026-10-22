"""Fixture replay: the recorded drain24 gate defects as regression fixtures.

Each fixture under tools/fe9/fixtures/gate/ is a small synthetic tree
(reports, splits, a stub ninja) plus a spec.json naming the lane functions
to run and the verdict each must give. The runner copies the tree to a temp
dir, points the gate module at the copy, and runs the real lane code: no
build, no dump, sub-second, cheap CI lane.

One seam is stood in: _registered_sources reads the unit->language map
from configure.py registrations, which only exist in a real repo. Fixtures
carry src_ext.tsv (report stem -> extension) and the runner parses each
extension into the same Source type.
Everything downstream (carve math, claim-range crediting, lane verdicts)
is production code. Fixture report.json files are force-added (git add -f):
the global build/ ignore would otherwise drop them from fresh checkouts.

The defect list (DECISIONS row 285; fixes 229332a b93fa59 e675958 8d4317d
490b706) and the fixture pinning each:

  carve-conserved      1 double report.stem prefixing (lane 4/7 false FAIL)
  base-build-failure   2 lane-1 failure destroyed the verdict (crash)
  missing-report       3 no named SKIP on lanes 4/7 (traceback instead)
  claim-size-credit    4 matched_code vs claim-size metric mix (row 200)
  zero-overlap-c-leak  5 a .c with a non-overlapping claim silently
                         rescued a real regression

Proof protocol: with the production fix toggled back out, the target
fixture goes red; green on the pristine tree. The suite also runs red
against the pre-fix commits b93fa59^ and 8d4317d for defects 1-4 (defect 5
lived inside 490b706's own development window, so its red side is the
toggle only).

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

from tools.fe9 import cli, gate, report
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


def _git(tmp: Path, *args: str) -> str:
    # commit hooks export GIT_DIR/GIT_WORK_TREE; nested fixture repos must
    # not inherit them (DECISIONS row 476)
    r = subprocess.run(["git", "-C", str(tmp), *args],
                       capture_output=True, text=True,
                       env={k: v for k, v in os.environ.items() if not k.startswith("GIT_")})
    if r.returncode != 0:
        raise RuntimeError(f"git {' '.join(args)}: {r.stderr.strip()}")
    return r.stdout


def _src_ext(tmp: Path) -> dict[str, str]:
    out = {}
    for line in (tmp / "src_ext.tsv").read_text().splitlines():
        if line.strip():
            stem, ext = line.split("\t")
            out[stem] = ext
    return out


def _sources(tmp: Path) -> dict[str, Source]:
    return {stem: parse_source("unit" + ext)
            for stem, ext in _src_ext(tmp).items()}


def _materialize(fx: Path) -> Path:
    """Copy the fixture to a scratch dir; give lane 7 a real base..HEAD."""
    spec = json.loads((fx / "spec.json").read_text())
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
        f.write_text("fixture changed build input\n")
    if spec.get("changed_paths"):
        _git(tmp, "add", "-A")
        _git(tmp, "commit", "-qm", "fixture head state")
    return tmp


def _patch_gate(tmp: Path) -> dict:
    saved = {k: getattr(gate, k) for k in GATE_GLOBALS}
    saved["_rs"] = gate.__dict__.get("_registered_sources")
    gate.ROOT = tmp
    for k, rel in GATE_RELPATHS.items():
        setattr(gate, k, tmp / rel)
    gate._registered_sources = lambda: _sources(tmp)
    return saved


def _unpatch_gate(saved: dict) -> None:
    for k in GATE_GLOBALS:
        setattr(gate, k, saved[k])
    rs = saved["_rs"]
    if rs is None:
        gate.__dict__.pop("_registered_sources", None)
    else:
        gate._registered_sources = rs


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
    spec = json.loads((fx / "spec.json").read_text())
    tmp = _materialize(fx)
    saved = None
    old_path = os.environ.get("PATH", "")
    try:
        saved = _patch_gate(tmp)
        if (tmp / "bin").is_dir():
            os.environ["PATH"] = str(tmp / "bin") + os.pathsep + old_path
        ctx = {"base": BASE_REF, "wt": tmp / spec["wt"],
               "wt_mode": "fixture",
               "report": report.Report.load(tmp / "build/GFEE01/report.json"),
               "relink_log": ""}
        lines = [f"fixture {fx.name}: {spec['defect']}"]
        ok = True
        for exp in spec["expect"]:
            lane = None
            try:
                lane = getattr(gate, exp["lane"])(ctx)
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
        if saved is not None:
            _unpatch_gate(saved)
        shutil.rmtree(tmp, ignore_errors=True)


def run_fixtures(names: list[str] | None = None) -> int:
    fx_dirs = sorted(d for d in FIXTURES.iterdir()
                     if d.is_dir() and (d / "spec.json").exists())
    if names:
        fx_dirs = [d for d in fx_dirs if d.name in names]
        missing = set(names) - {d.name for d in fx_dirs}
        if missing:
            print(f"gate-fixtures: no such fixture(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = _REPO_ROOT / ".verify" / f"gate-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    all_ok = True
    summary = []
    for fx in fx_dirs:
        ok, text = _run_fixture(fx)
        all_ok = all_ok and ok
        (ev / f"fixture-{fx.name}.txt").write_text(text + "\n")
        summary.append(f"{'GREEN' if ok else 'RED'}  {fx.name}")
        print(text)
    verdict = ("GREEN: every recorded drain24 defect is flagged correctly"
               if all_ok else "RED: a fixture regressed")
    print("\n".join(summary))
    print(f"gate-fixtures {verdict}  evidence: {ev.relative_to(_REPO_ROOT)}")
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n")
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

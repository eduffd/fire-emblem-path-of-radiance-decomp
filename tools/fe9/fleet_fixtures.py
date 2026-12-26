"""Fixture replay: the fleet liveness incidents as regression fixtures.

Each case rebuilds one recorded incident synthetically (sleep and echo
workers standing in for claude, real ps probes, throwaway git roots) and
asserts the named refusal: the module must refuse what the /tmp era let
happen. Subprocess work stays cheap -- probe_after 0 everywhere, no
endpoint, no build, every spawned process killed in teardown.

Cases (incident -> assertion):

  arm-exec-bit        .audit/decomp-fleet-2026-10-25.tsv row 7: a
                      template without the exec bit, or a timer that dies
                      at spawn, is never claimed armed
  arm-zombie-timer    .audit/decomp-fleet-2026-10-25.tsv row 9: arming
                      retires the slot's prior timer before the new one
  launch-duplicate    .audit/decomp-fleet-2026-10-22.tsv row 18: a live
                      recorded pid refuses a second writer
  dispatch-dead-birth .audit/decomp-fleet-2026-10-25.tsv rows 2048-2049:
                      an alive-but-silent worker is declared dead at
                      birth (snapshot + kill + nonzero)
  dispatch-live       control: an alive worker with log output is LIVE
  kill-reason         kill without --reason refused; with a reason the
                      snapshot precedes the signal
  close-dispositions  COMMIT / BANK / SNAPSHOT / NO-ARTIFACT derived from
                      the worktree, bank dir, and snapshots; a
                      DECISIONS-carrying commit names the merge-driver
                      recovery (row 2045)
  fanout-cap          fleet steering record 2026-10-27: the cap was data
                      nothing measured - a launch at cap is refused with
                      no record written, and succeeds once a slot drains
  fanout-advisory     the unrecorded-claude floor note prints on every
                      fanout run, and at-cap fanout exits 1 like launch
  launch-into-main    DECISIONS row 274: a worker aimed at the
                      fleet-owning checkout is refused before any spawn
  launch-stub-resolution  on nt the recorded pid is the worker behind the
                      sh stub (the stub dies with the wrapper layer while
                      the real worker lives on), so a dead stub cannot
                      read as a dead worker
  resolve-wt-fallback targeted slot resolution preserves record-name
                      precedence, registered-only rows, nested worktrees,
                      stray records, malformed records, and refusals

Usage: python3 -m tools.fe9.fleet_fixtures [name ...]
"""
import contextlib
import io
import json
import os
import re
import shutil
import signal
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from tools.fe9 import cli, fleet

REPO = Path(__file__).resolve().parents[2]
TEMPLATE = REPO / "tools/fe9/fleet_watchdog.sh"


def _git(root: Path, *args: str) -> tuple[int, str]:
    env = {k: v for k, v in os.environ.items() if not k.startswith("GIT_")}
    r = subprocess.run(["git", "-C", str(root), *args], capture_output=True,
                       text=True, check=False, env=env, encoding="utf-8", errors="replace")
    return r.returncode, (r.stdout + r.stderr).strip()


class Case:
    """One fixture's throwaway root: a git repo with the fleet template
    planted, plus teardown that kills every process the case spawned."""

    def __init__(self, name: str):
        self.name = name
        self.root = Path(tempfile.mkdtemp(prefix=f"fleet-fx-{name}-"))

    def setup(self, template_mode: int = 0o755, cap: int = 8) -> None:
        tools = self.root / "tools/fe9"
        tools.mkdir(parents=True, exist_ok=True)
        shutil.copy2(TEMPLATE, tools / "fleet_watchdog.sh")
        os.chmod(tools / "fleet_watchdog.sh", template_mode)
        _plant_policy(self.root, cap)
        _git(self.root, "init", "-q")
        _git(self.root, "config", "user.email", "fixture@example.invalid")
        _git(self.root, "config", "user.name", "fixture")
        (self.root / "DECISIONS.tsv").write_text(
            "what\twhy\tevidence\tresult\n", encoding="utf-8", newline="")
        (self.root / "README").write_text("fixture\n", encoding="utf-8", newline="")
        _git(self.root, "add", "-A")
        _git(self.root, "commit", "-qm", "fixture base")

    def spawn_pids(self) -> list[int]:
        out = []
        fleet_dir = self.root / ".fleet"
        if not fleet_dir.is_dir():
            return out
        for p in sorted(fleet_dir.glob("*.json")):
            d = json.loads(p.open(encoding="utf-8", newline="").read())
            out += [d[k] for k in ("pid", "timer_pid") if d.get(k)]
        return out

    def cleanup(self) -> None:
        for pid in self.spawn_pids():
            try:
                if os.name == "nt":
                    subprocess.run(["taskkill", "/PID", str(pid), "/T", "/F"],
                                   capture_output=True, check=False)
                else:
                    os.killpg(pid, signal.SIGKILL)
            except (ProcessLookupError, PermissionError):
                pass
        shutil.rmtree(self.root, ignore_errors=True)


def _plant_policy(root: Path, cap: int = 8) -> None:
    """A minimal dispatch policy so DispatchPolicy.load is exercised end
    to end on the fixture root (no URLs: the LOCAL_KEYS refusal would
    reject a policy carrying one)."""
    p = root / "config/GFEE01"
    p.mkdir(parents=True, exist_ok=True)
    (p / "dispatch.toml").write_text(
        f"cap = {cap}\n"
        "timebox_min = 45\n"
        "variant_budget = 8\n"
        'acceptance = "dol_check.py --relink prints PASS"\n'
        'verify = ["configure", "shape_check", "relink", "gate"]\n'
        'forbidden = ["push", "merge into main"]\n'
        'report_sections = ["state", "relink result"]\n', encoding="utf-8", newline="")


def _gitroot(prefix: str) -> Path:
    root = Path(tempfile.mkdtemp(prefix=prefix))
    _git(root, "init", "-q")
    _git(root, "config", "user.email", "fixture@example.invalid")
    _git(root, "config", "user.name", "fixture")
    (root / "README").write_text("fixture\n", encoding="utf-8", newline="")
    (root / "DECISIONS.tsv").write_text("what\twhy\tevidence\tresult\n", encoding="utf-8", newline="")
    _git(root, "add", "-A")
    _git(root, "commit", "-qm", "base")
    return root


def _call(fn, *args, **kw) -> tuple[int, str, str]:
    """Run an ops function; Refusal becomes rc 1 with its message."""
    out, err = io.StringIO(), io.StringIO()
    try:
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(err):
            rc = fn(*args, **kw)
    except fleet.Refusal as e:
        return 1, out.getvalue(), str(e)
    return rc, out.getvalue(), err.getvalue()


def _check(problems: list[str], cond: bool, msg: str) -> None:
    if not cond:
        problems.append(msg)


def _rec(case: Case, slot: str) -> fleet.SlotRecord:
    rec = fleet.load_slot(case.root, slot)
    assert rec is not None, f"no state recorded for {slot}"
    return rec


def fx_arm_exec_bit() -> tuple[bool, str]:
    problems = []
    case = Case("arm-exec-bit")
    try:
        case.setup(template_mode=0o644)
        rc, out, err = _call(fleet.arm, case.root, "ds1", 120)
        if os.name == "nt":
            # no exec bit exists on Windows; the 644 refusal is POSIX-only
            _check(problems, rc == 0, f"nt arm: rc {rc}")
        else:
            _check(problems, rc == 1, f"non-executable template: rc {rc}")
            _check(problems, "row 7" in err and "chmod +x" in err,
                   f"refusal does not name the incident and fix: {err[:300]}")
            _check(problems, not (case.root / ".fleet/timers").exists(),
                   "a refused arm still wrote a frozen timer")

        case.setup()
        if os.name == "nt":
            # the nt arm phase checked above legitimately recorded ds1.json;
            # phase B asserts on a clean .fleet state
            shutil.rmtree(case.root / ".fleet", ignore_errors=True)
        template = case.root / "tools/fe9/fleet_watchdog.sh"
        template.write_text("#!/bin/sh\nexit 3\n", encoding="utf-8", newline="")
        os.chmod(template, 0o755)
        rc, out, err = _call(fleet.arm, case.root, "ds1", 120)
        _check(problems, rc == 1, f"instant-exit timer: rc {rc}")
        _check(problems, "live ps line" in err or "exited immediately" in err,
               f"refusal does not demand the ps artifact: {err[:300]}")
        _check(problems, not (case.root / ".fleet/ds1.json").exists(),
               "a dead timer was recorded as armed state")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  arm-exec-bit: no exec bit and an instant-exit timer are both "
        "refused, nothing recorded as armed")


def fx_arm_zombie_timer() -> tuple[bool, str]:
    problems = []
    case = Case("arm-zombie-timer")
    try:
        case.setup()
        rc, out, _ = _call(fleet.arm, case.root, "qw3", 120)
        _check(problems, rc == 0, f"first arm failed: {out}")
        first = _rec(case, "qw3").timer_pid
        _check(problems, fleet._ps(first) is not None,
               f"first timer pid {first} not live after arm")
        rc, out, _ = _call(fleet.arm, case.root, "qw3", 120)
        _check(problems, rc == 0, f"re-arm failed: {out}")
        _check(problems, f"retired prior timer pid {first}" in out,
               f"re-arm did not retire the prior timer: {out}")
        _check(problems, fleet._ps(first) is None,
               f"prior timer pid {first} survived the re-arm")
        second = _rec(case, "qw3").timer_pid
        _check(problems, second != first and fleet._ps(second) is not None,
               f"replacement timer pid {second} not live")
        _check(problems, f"ps -p {second}:" in out
               and "fleet/timers/qw3.sh" in out,
               f"arm did not print the new timer's live ps line: {out}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  arm-zombie-timer: the re-arm retired the prior timer and the "
        "new timer carries a live ps line")


def fx_launch_duplicate() -> tuple[bool, str]:
    problems = []
    case = Case("launch-duplicate")
    try:
        case.setup()
        rc, out, _ = _call(fleet.launch, case.root, "ds2", ["sleep", "60"],
                           str(case.root))
        _check(problems, rc == 0, f"first launch failed: {out}")
        elder = _rec(case, "ds2").pid
        _check(problems, fleet._ps(elder) is not None,
               f"elder worker pid {elder} not live")
        rc, out, err = _call(fleet.launch, case.root, "ds2",
                             ["sleep", "60"], str(case.root))
        _check(problems, rc == 1, f"duplicate launch not refused: rc {rc}")
        _check(problems, "row 18" in err and "kill" in err,
               f"refusal does not name the incident and recovery: "
               f"{err[:300]}")
        _check(problems, fleet._ps(elder) is not None,
               "the refusal killed the elder worker")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  launch-duplicate: a live recorded pid refuses a second writer "
        "without touching the elder")


def fx_dispatch_dead_birth() -> tuple[bool, str]:
    problems = []
    case = Case("dispatch-dead-birth")
    try:
        case.setup()
        rc, out, err = _call(fleet.dispatch, case.root, "ds1",
                             ["sleep", "60"], 0, str(case.root))
        _check(problems, rc == 1, f"silent worker not refused: rc {rc}")
        _check(problems, "DEAD AT BIRTH" in err and "rows 2048-2049" in err,
               f"refusal does not name dead-at-birth and the incident: "
               f"{err[:300]}")
        _check(problems, "fix:" in err,
               f"refusal carries no recovery: {err[-200:]}")
        snaps = sorted((case.root / ".fleet/snapshots").glob("ds1-*.txt"))
        _check(problems, bool(snaps), "no snapshot written before the kill")
        rec = _rec(case, "ds1")
        _check(problems, fleet._ps(rec.pid) is None,
               f"worker pid {rec.pid} survived the dead-at-birth kill")
        _check(problems, "log tail" in err,
               "refusal does not include the log tail")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  dispatch-dead-birth: an alive-but-silent worker is named dead "
        "at birth, snapshotted, killed, nonzero")


def fx_dispatch_live() -> tuple[bool, str]:
    problems = []
    case = Case("dispatch-live")
    try:
        case.setup()
        rc, out, err = _call(fleet.dispatch, case.root, "gl5",
                             ["sh", "-c", "echo alive; sleep 60"], 0,
                             str(case.root))
        _check(problems, rc == 0, f"live dispatch failed: {err or out}")
        rec = _rec(case, "gl5")
        _check(problems, fleet._ps(rec.pid) is not None,
               f"worker pid {rec.pid} not live after a LIVE verdict")
        _check(problems, os.path.getsize(rec.log) > 0,
               "LIVE declared with an empty log")
        _check(problems, "LIVE gl5" in out,
               f"verdict line missing: {out}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  dispatch-live: alive worker with log output is declared LIVE")


def fx_kill_reason() -> tuple[bool, str]:
    problems = []
    case = Case("kill-reason")
    try:
        case.setup()
        rc, out, _ = _call(fleet.launch, case.root, "qw2", ["sleep", "60"],
                           str(case.root))
        _check(problems, rc == 0, f"launch failed: {out}")
        pid = _rec(case, "qw2").pid
        rc, out, err = _call(fleet.kill, case.root, "qw2", None, None)
        _check(problems, rc == 1, f"kill without --reason not refused: "
                                  f"rc {rc}")
        _check(problems, "--reason is required" in err,
               f"refusal does not name the requirement: {err[:300]}")
        _check(problems, fleet._ps(pid) is not None,
               "the refusal killed the worker anyway")
        rc, out, _ = _call(fleet.kill, case.root, "qw2", "fixture drain",
                           None)
        _check(problems, rc == 0, f"kill with reason failed: {out}")
        snaps = sorted((case.root / ".fleet/snapshots").glob("qw2-*.txt"))
        _check(problems, bool(snaps), "no snapshot written by the kill")
        if snaps:
            text = snaps[-1].open(encoding="utf-8", newline="").read()
            _check(problems, "kill: fixture drain" in text,
                   "snapshot does not record the reason")
            _check(problems, "sleep" in text,
                   "snapshot lacks the pre-signal worker ps line "
                   "(snapshot must precede the signal)")
        _check(problems, fleet._ps(pid) is None,
               f"worker pid {pid} survived the kill")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  kill-reason: --reason required, and the snapshot with the "
        "pre-signal ps line precedes the signal")


def fx_close_dispositions() -> tuple[bool, str]:
    problems = []
    case = Case("close-dispositions")
    wts = {}
    try:
        case.setup()
        # COMMIT: ahead of base, diff carries DECISIONS rows
        wt = _gitroot("fleet-fx-wt-commit-")
        wts["s-commit"] = wt
        base = _git(wt, "rev-parse", "HEAD")[1].strip()
        fleet.save_slot(case.root, fleet.SlotRecord(
            slot="s-commit", base=base,
            log=str(case.root / ".fleet/logs/s-commit.log")))
        (wt / "DECISIONS.tsv").write_text(
            "what\twhy\tevidence\tresult\nfixture row\n", encoding="utf-8", newline="")
        _git(wt, "add", "-A")
        _git(wt, "commit", "-qm", "worker rows")
        rc, out, _ = _call(fleet.close, case.root, ["s-commit"], str(wt))
        _check(problems, rc == 0 and "COMMIT" in out and
               "1 commit(s) ahead" in out, f"COMMIT wrong: {out}")
        _check(problems, "merge-fix" in out and "row 2045" in out,
               f"DECISIONS-carrying commit names no merge-driver "
               f"recovery: {out}")
        # BANK: dirty worktree
        wt = _gitroot("fleet-fx-wt-bank-")
        wts["s-bank"] = wt
        fleet.save_slot(case.root, fleet.SlotRecord(
            slot="s-bank", base=_git(wt, "rev-parse", "HEAD")[1].strip()))
        (wt / "scratch.c").write_text("authored work\n", encoding="utf-8", newline="")
        rc, out, _ = _call(fleet.close, case.root, ["s-bank"], str(wt))
        _check(problems, rc == 0 and "BANK" in out and "dirty" in out,
               f"BANK wrong: {out}")
        # SNAPSHOT: clean tree, a snapshot on file
        snaps = case.root / ".fleet/snapshots"
        snaps.mkdir(parents=True, exist_ok=True)
        (snaps / "s-snap-1.txt").write_text("fleet snapshot s-snap\n", encoding="utf-8", newline="")
        rc, out, _ = _call(fleet.close, case.root, ["s-snap"], None)
        _check(problems, rc == 0 and "SNAPSHOT" in out and
               "s-snap-1.txt" in out, f"SNAPSHOT wrong: {out}")
        # NO-ARTIFACT: clean tree, no commit, no bank, no snapshot
        wt = _gitroot("fleet-fx-wt-none-")
        wts["s-none"] = wt
        fleet.save_slot(case.root, fleet.SlotRecord(
            slot="s-none", base=_git(wt, "rev-parse", "HEAD")[1].strip()))
        rc, out, _ = _call(fleet.close, case.root, ["s-none"], str(wt))
        _check(problems, rc == 0 and "NO-ARTIFACT" in out and
               "rows 2048-2049" in out, f"NO-ARTIFACT wrong: {out}")
    finally:
        case.cleanup()
        for p in wts.values():
            shutil.rmtree(p, ignore_errors=True)
    return not problems, "\n".join(problems) or (
        "ok  close-dispositions: COMMIT/BANK/SNAPSHOT/NO-ARTIFACT derived, "
        "and the DECISIONS-carrying commit names the merge-driver recovery")


def fx_fanout_cap() -> tuple[bool, str]:
    problems = []
    case = Case("fanout-cap")
    try:
        case.setup(cap=2)
        for slot in ("ds1", "ds2"):
            rc, out, err = _call(fleet.launch, case.root, slot,
                                 ["sleep", "60"], str(case.root))
            _check(problems, rc == 0, f"{slot} launch failed: {err or out}")
        rc, out, err = _call(fleet.launch, case.root, "ds3",
                             ["sleep", "60"], str(case.root))
        _check(problems, rc == 1, f"over-cap launch not refused: rc {rc}")
        _check(problems, "cap is 2" in err and "fan-out is 2" in err,
               f"refusal does not name the cap and the count: {err[:300]}")
        _check(problems, "verify" in err and "kill" in err,
               f"refusal carries no recovery: {err[-200:]}")
        _check(problems, not (case.root / ".fleet/ds3.json").exists(),
               "a refused launch still recorded a slot")
        rc, out, _ = _call(fleet.kill, case.root, "ds1", "freeing a slot")
        _check(problems, rc == 0, f"kill failed: {out}")
        rc, out, err = _call(fleet.launch, case.root, "ds3",
                             ["sleep", "60"], str(case.root))
        _check(problems, rc == 0,
               f"launch after freeing a slot failed: {err or out}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  fanout-cap: the third launch at cap 2 is refused with no "
        "record written, and succeeds once a live slot is killed - the "
        "check reads live state, not a launch counter")


def fx_fanout_advisory() -> tuple[bool, str]:
    problems = []
    case = Case("fanout-advisory")
    try:
        case.setup(cap=2)
        rc, out, err = _call(fleet.fanout, case.root)
        _check(problems, rc == 0, f"empty-root fanout failed: {err or out}")
        _check(problems, "0 live fleet slot(s) of cap 2" in out,
               f"fanout does not report the count vs cap: {out}")
        _check(problems, "floor" in out and "in-process subagents" in out,
               f"the floor note is part of the contract: {out}")
        for slot in ("ds1", "ds2"):
            _call(fleet.launch, case.root, slot, ["sleep", "60"],
                  str(case.root))
        rc, out, err = _call(fleet.fanout, case.root)
        _check(problems, rc == 1, f"over-cap fanout not nonzero: rc {rc}")
        _check(problems, "floor" in out and "in-process subagents" in out,
               f"the floor note must print on every run: {out}")
        _check(problems, "cap is 2" in err,
               f"the over-cap refusal is missing: {err[:200]}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  fanout-advisory: the floor note prints on every run (it is "
        "tested like the refusal), and zero fleet records exit 0")


def fx_launch_stub_resolution() -> tuple[bool, str]:
    problems = []
    case = Case("launch-stub-resolution")
    try:
        case.setup()
        rc, out, err = _call(fleet.launch, case.root, "gl6",
                             ["sh", "-c", "exec sleep 60"], str(case.root))
        _check(problems, rc == 0, f"launch failed: {err or out}")
        rec = _rec(case, "gl6")
        _check(problems, fleet._ps(rec.pid) is not None,
               f"recorded worker pid {rec.pid} not live")
        m = re.search(r"resolved behind stub (\d+)", out)
        if os.name == "nt":
            _check(problems, m is not None,
                   f"nt launch does not name the stub resolution: {out}")
            if m:
                _check(problems, rec.pid != int(m.group(1)),
                       "recorded pid equals the stub pid after resolution")
        else:
            _check(problems, m is None,
                   "non-nt launch printed a resolution line")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  launch-stub-resolution: the recorded pid is the worker behind "
        "the sh stub, so a dead stub cannot read as a dead worker")


def fx_launch_into_main() -> tuple[bool, str]:
    problems = []
    case = Case("launch-into-main")
    try:
        case.setup()
        rc, out, err = _call(fleet.launch, case.root, "ds1", ["sleep", "60"],
                             str(fleet.ROOT))
        _check(problems, rc == 1, f"launch into ROOT not refused: rc {rc}")
        _check(problems, "row 274" in err and "fleet-owning" in err,
               f"refusal does not name the incident: {err[:300]}")
        _check(problems, "worktree new" in err,
               f"refusal carries no fix: {err[-200:]}")
        _check(problems, not (case.root / ".fleet/ds1.json").exists(),
               "a refused launch still recorded a slot")
        # control: a plain throwaway worktree still launches.
        rc, out, err = _call(fleet.launch, case.root, "ds1", ["sleep", "60"],
                             str(case.root))
        _check(problems, rc == 0, f"control launch failed: {err or out}")
    finally:
        case.cleanup()
    return not problems, "\n".join(problems) or (
        "ok  launch-into-main: --wt at the fleet-owning checkout is "
        "refused with the row-274 message and no record written; a plain "
        "worktree still launches")


def fx_resolve_wt_fallback() -> tuple[bool, str]:
    """Targeted fallback must answer as the old full inventory did.

    Shape coverage: a direct record hit, a record whose name overrides its
    directory, an unregistered directory carrying a record, a registered
    worktree without a record, a malformed record, a nested registered
    worktree with and without a record, an explicit --wt override, and a
    missing slot refusal.
    """
    problems = []
    root = _gitroot("fleet-resolve-fx-")
    try:
        fleet_dir = root / ".claude" / "worktrees"
        fleet_dir.mkdir(parents=True)

        def add(rel: str, branch: str, record: str | None = None) -> Path:
            wt = fleet_dir / rel
            wt.parent.mkdir(parents=True, exist_ok=True)
            rc, out = _git(root, "worktree", "add", "-b", branch,
                           str(wt), "HEAD")
            assert rc == 0, f"fixture worktree add {rel}: {out}"
            if record is not None:
                (wt / ".fe9-worktree.json").write_text(
                    record, encoding="utf-8", newline="")
            return wt

        def got(slot: str, override: str | None = None):
            try:
                return fleet.resolve_wt(root, slot, override), None
            except fleet.Refusal as e:
                return None, str(e)

        def same(path: Path | None, expected: Path, label: str) -> None:
            _check(problems, path is not None
                   and os.path.realpath(path) == os.path.realpath(expected),
                   f"{label}: got {path}, expected {expected}")

        direct = add("direct", "fx-direct", '{"name": "direct"}')
        alias = add("aliasdir", "fx-alias", '{"name": "alias-slot"}')
        plain = add("registered-only", "fx-plain")
        malformed = add("malformed", "fx-malformed", "{ not json")
        stray = fleet_dir / "stray"
        stray.mkdir()
        (stray / ".fe9-worktree.json").write_text(
            '{"name": "stray"}', encoding="utf-8", newline="")

        add("outer", "fx-outer", '{"name": "outer"}')
        inner = add("outer/.claude/worktrees/inner", "fx-inner",
                    '{"name": "deep-slot"}')
        inner_plain = add("outer/.claude/worktrees/inner-plain",
                          "fx-inner-plain")

        for slot, expected in (
                ("direct", direct), ("alias-slot", alias),
                ("registered-only", plain), ("malformed", malformed),
                ("stray", stray), ("deep-slot", inner),
                ("inner-plain", inner_plain)):
            path, err = got(slot)
            _check(problems, err is None, f"{slot}: unexpected refusal {err}")
            same(path, expected, slot)

        for slot in ("aliasdir", "inner", "ghost"):
            path, err = got(slot)
            _check(problems, path is None and err is not None
                   and f"slot {slot} is not a live fleet worktree" in err
                   and f"tools.fe9.worktree new {slot}" in err,
                   f"{slot}: expected named refusal, got path={path} "
                   f"err={err}")

        path, err = got("ignored", str(alias))
        _check(problems, err is None, f"--wt valid dir refused: {err}")
        same(path, alias, "--wt override")
        path, err = got("ignored", str(root / "absent"))
        _check(problems, path is None and err is not None
               and "--wt" in err and "is not a directory" in err,
               f"--wt missing dir not refused by name: {err}")
    finally:
        shutil.rmtree(root, ignore_errors=True)
    return not problems, "\n".join(problems) or (
        "ok  resolve-wt-fallback: record precedence, registered-only rows, "
        "nested worktrees, stray and malformed records, --wt override and "
        "named refusals all match")


CASES = {
    "arm-exec-bit": fx_arm_exec_bit,
    "arm-zombie-timer": fx_arm_zombie_timer,
    "launch-duplicate": fx_launch_duplicate,
    "launch-stub-resolution": fx_launch_stub_resolution,
    "dispatch-dead-birth": fx_dispatch_dead_birth,
    "dispatch-live": fx_dispatch_live,
    "kill-reason": fx_kill_reason,
    "close-dispositions": fx_close_dispositions,
    "fanout-cap": fx_fanout_cap,
    "fanout-advisory": fx_fanout_advisory,
    "launch-into-main": fx_launch_into_main,
    "resolve-wt-fallback": fx_resolve_wt_fallback,
}


def run_fixtures(names: list[str] | None = None) -> int:
    if names:
        missing = set(names) - set(CASES)
        if missing:
            print(f"fleet-fixtures: no such case(s): "
                  f"{', '.join(sorted(missing))}")
            return 2
    ts = time.strftime("%Y%m%d-%H%M%S")
    ev = REPO / ".verify" / f"fleet-fixtures-{ts}"
    ev.mkdir(parents=True, exist_ok=True)
    all_ok = True
    summary = []
    for name in names or list(CASES):
        ok, text = CASES[name]()
        all_ok = all_ok and ok
        (ev / f"case-{name}.txt").write_text(text + "\n", encoding="utf-8", newline="")
        summary.append(f"{'GREEN' if ok else 'RED'}  {name}")
        print(f"{name}: {text}")
    verdict = ("GREEN: every fleet liveness incident is refused the way "
               "its trail row demands"
               if all_ok else "RED: a fleet refusal regressed")
    print("\n".join(summary))
    print(f"fleet-fixtures {verdict}  evidence: {ev.relative_to(REPO)}")
    (ev / "summary.txt").write_text("\n".join(summary + [verdict]) + "\n", encoding="utf-8", newline="")
    return 0 if all_ok else 1


def main(argv: list[str] | None = None) -> int:
    argv = sys.argv[1:] if argv is None else argv
    ap = cli.parser("fleet_fixtures", __doc__.splitlines()[0])
    ap.add_argument("names", nargs="*",
                    help="case names to run (default: every case)")
    args = ap.parse_args(argv)
    return run_fixtures(args.names or None)


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))

#!/usr/bin/env python3
"""Bounded-exhaustive verification of the fleet slot liveness state machine
(tools/fe9/fleet.py, tools/fe9/fleet_watchdog.sh): slot records, worker and
timer ownership, launch admission, dispatch probes, kills, and the recorded
concurrency incidents.

Past incidents replayed as pre-fix guard variants:
  .audit/decomp-fleet-2026-10-25.tsv seq 7 (unverified arm), seq 9
  (stale timer), .audit/decomp-fleet-2026-10-25.tsv seqs 2048-2049
  (dead-at-birth), .audit/decomp-fleet-2026-10-22.tsv seq 18 (duplicate
  writer), DECISIONS row 274 (worker ninja runs in the fleet-owning
  checkout), and .audit/decomp-fleet-2026-10-25.tsv seq 27
  (snapshot-before-signal).

Bounds: 2 slots, cap 1, depth 4. Assumptions: timers fire only through the
stale-timer replay; OS process groups, Windows taskkill, timer clocks, log
contents, and endpoint policy are outside the model.

Covered code: tools/fe9/fleet.py (arm, retire_timer, launch, dispatch,
snapshot, kill) and tools/fe9/fleet_watchdog.sh. GFEP01 and GFEJ01 are not
involved.

Sync commit: 9c9840f0 (2026-12-21; the product tree this pass checked;
verification files added after that commit).

Usage: python3 .claude/skills/fleet-liveness/scripts/fleet_liveness_check.py
       [--only LAYER ...]
"""
import argparse
import ast
import sys
import time
from dataclasses import dataclass, replace
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
FLEET = ROOT / "tools/fe9/fleet.py"
WATCHDOG = ROOT / "tools/fe9/fleet_watchdog.sh"
LAYERS = ("invariants", "replays", "mutations", "live")

SLOTS = ("s0", "s1")
SLOT_INDEX = {name: i for i, name in enumerate(SLOTS)}
CAP = 1
MAX_DEPTH = 4

GUARDS = {
    "arm_verified": True,
    "retire_timer": True,
    "one_writer": True,
    "cap": True,
    "launch_into_main": True,
    "dispatch_probe": True,
    "kill_reason": True,
    "snapshot_before_signal": True,
}


@dataclass(frozen=True)
class Slot:
    name: str
    record: bool = False
    worker_alive: bool = False
    stray_workers: int = 0
    log_size: int = 0
    status: str = "idle"
    timer_alive: bool = False
    timer_recorded: bool = False
    timer_ps_visible: bool = False
    stray_timers: int = 0
    snapshot_written: bool = False
    unsnapshotted_signals: int = 0
    unreasoned_kills: int = 0
    stale_timer_kills: int = 0
    in_main: bool = False


@dataclass(frozen=True)
class State:
    slots: tuple


def _initial():
    return State(tuple(Slot(name) for name in SLOTS))


def _replace_slot(state, idx, **changes):
    return State(state.slots[:idx]
                 + (replace(state.slots[idx], **changes),)
                 + state.slots[idx + 1:])


def violations(state):
    out = []
    for s in state.slots:
        live_workers = (1 if s.worker_alive else 0) + s.stray_workers
        if live_workers > 1:
            out.append(f"slot {s.name} holds {live_workers} live workers")
        if s.stray_timers:
            out.append(f"slot {s.name} holds {s.stray_timers} stale timer(s) "
                       f"after re-arm")
        if s.timer_recorded and not (s.timer_alive and s.timer_ps_visible):
            out.append(f"slot {s.name} records an armed timer without live "
                       f"ps evidence")
        if s.status == "live" and not (s.worker_alive and s.log_size > 0):
            out.append(f"slot {s.name} declares dispatched LIVE without live "
                       f"worker and non-empty log")
        if s.status == "dead_at_birth" and (s.worker_alive
                                            or not s.snapshot_written):
            out.append(f"slot {s.name} dead-at-birth state without snapshot "
                       f"and terminated worker")
        if s.unsnapshotted_signals:
            out.append(f"slot {s.name} issued {s.unsnapshotted_signals} "
                       f"signal(s) without snapshot")
        if s.unreasoned_kills:
            out.append(f"slot {s.name} recorded {s.unreasoned_kills} kill(s) "
                       f"without a reason")
        if s.stale_timer_kills:
            out.append(f"slot {s.name} stale timer killed "
                       f"{s.stale_timer_kills} current worker(s)")
        if s.worker_alive and s.in_main:
            out.append(f"slot {s.name} worker runs in fleet-owning checkout")
    live_slots = sum(1 for s in state.slots if s.worker_alive)
    if live_slots > CAP:
        out.append(f"{live_slots} live slots exceed cap {CAP}")
    return out


def _arm(state, idx, template_ok, ps_visible, guards):
    if guards["arm_verified"] and not (template_ok and ps_visible):
        return state
    s = state.slots[idx]
    stray = s.stray_timers
    if guards["retire_timer"]:
        stray = 0
    elif s.timer_alive:
        stray += 1
    alive = template_ok
    visible = template_ok and ps_visible
    return _replace_slot(
        state, idx, record=True, stray_timers=stray,
        timer_alive=alive, timer_recorded=True, timer_ps_visible=visible)


def _launch(state, idx, in_main, guards):
    s = state.slots[idx]
    if guards["one_writer"] and s.worker_alive:
        return state
    others = sum(1 for i, other in enumerate(state.slots)
                 if i != idx and other.worker_alive)
    if guards["cap"] and others >= CAP:
        return state
    if guards["launch_into_main"] and in_main:
        return state
    stray = s.stray_workers + (1 if s.worker_alive else 0)
    return _replace_slot(
        state, idx, record=True, worker_alive=True, stray_workers=stray,
        log_size=0, status="launched", in_main=in_main)


def _write_log(state, idx):
    s = state.slots[idx]
    if s.status == "launched" and s.worker_alive and s.log_size == 0:
        return _replace_slot(state, idx, log_size=1)
    return state


def _probe(state, idx, guards):
    s = state.slots[idx]
    if s.status != "launched":
        return state
    if guards["dispatch_probe"]:
        if s.worker_alive and s.log_size > 0:
            return _replace_slot(state, idx, status="live")
        return _replace_slot(
            state, idx, status="dead_at_birth", worker_alive=False,
            snapshot_written=True)
    return _replace_slot(state, idx, status="live")


def _kill(state, idx, reason, guards):
    s = state.slots[idx]
    if not s.record:
        return state
    if guards["kill_reason"] and not reason:
        return state
    signal = (s.worker_alive or s.stray_workers or s.timer_recorded
              or s.timer_alive or s.stray_timers)
    unsnap = s.unsnapshotted_signals
    if signal and not guards["snapshot_before_signal"]:
        unsnap += 1
    unreasoned = s.unreasoned_kills
    if not reason and not guards["kill_reason"]:
        unreasoned += 1
    snap = s.snapshot_written or guards["snapshot_before_signal"]
    timer_alive, timer_rec, timer_ps = (
        s.timer_alive, s.timer_recorded, s.timer_ps_visible)
    stray_timers = s.stray_timers
    if guards["retire_timer"]:
        timer_alive = False
        timer_rec = False
        timer_ps = False
        stray_timers = 0
    status = "killed" if s.worker_alive else s.status
    return _replace_slot(
        state, idx, worker_alive=False, status=status,
        snapshot_written=snap, unsnapshotted_signals=unsnap,
        unreasoned_kills=unreasoned, timer_alive=timer_alive,
        timer_recorded=timer_rec, timer_ps_visible=timer_ps,
        stray_timers=stray_timers)


def _fire_stale(state, idx):
    s = state.slots[idx]
    if s.stray_timers <= 0:
        return state
    killed = 1 if s.worker_alive else 0
    return _replace_slot(
        state, idx, stray_timers=s.stray_timers - 1,
        worker_alive=False, status="killed" if s.worker_alive else s.status,
        snapshot_written=True,
        stale_timer_kills=s.stale_timer_kills + killed)


def step(state, event, guards):
    kind, slot = event[0], event[1]
    idx = SLOT_INDEX[slot]
    if kind == "arm_good":
        return _arm(state, idx, True, True, guards)
    if kind == "arm_bad_exec":
        return _arm(state, idx, False, False, guards)
    if kind == "arm_no_ps":
        return _arm(state, idx, True, False, guards)
    if kind == "launch":
        return _launch(state, idx, event[2], guards)
    if kind == "write_log":
        return _write_log(state, idx)
    if kind == "probe":
        return _probe(state, idx, guards)
    if kind == "kill":
        return _kill(state, idx, event[2], guards)
    if kind == "fire_stale":
        return _fire_stale(state, idx)
    raise ValueError(f"unknown event {event!r}")


def _actions():
    acts = []
    for slot in SLOTS:
        acts.extend((
            ("arm_good", slot),
            ("arm_bad_exec", slot),
            ("arm_no_ps", slot),
            ("launch", slot, False),
            ("launch", slot, True),
            ("write_log", slot),
            ("probe", slot),
            ("kill", slot, True),
            ("kill", slot, False),
            ("fire_stale", slot),
        ))
    return tuple(acts)


ACTIONS = _actions()


def explore(guards, depth=MAX_DEPTH, stop_on_violation=True):
    init = _initial()
    seen = {init}
    frontier = [init]
    edges = 0
    found = []
    by_depth = [1]
    for _ in range(depth):
        nxt = []
        for state in frontier:
            for event in ACTIONS:
                new = step(state, event, guards)
                if new == state:
                    continue
                edges += 1
                bad = violations(new)
                if bad:
                    for v in bad:
                        if v not in found:
                            found.append(v)
                    if stop_on_violation:
                        return {"states": len(seen), "edges": edges,
                                "violations": found, "by_depth": by_depth}
                if new not in seen:
                    seen.add(new)
                    nxt.append(new)
        frontier = nxt
        by_depth.append(len(frontier))
        if not frontier:
            break
    return {"states": len(seen), "edges": edges,
            "violations": found, "by_depth": by_depth}


def run_path(events, guards):
    state = _initial()
    trace = []
    found = []
    for event in events:
        before = state
        state = step(state, event, guards)
        trace.append((event[0], "refused" if state == before else "applied"))
        for v in violations(state):
            if v not in found:
                found.append(v)
    return state, trace, found


REPLAYS = (
    ("row 7 arm without exec check",
     (("arm_bad_exec", "s0"),), "arm_verified", "armed timer"),
    ("row 7 arm without ps check",
     (("arm_no_ps", "s0"),), "arm_verified", "armed timer"),
    ("row 9 stale watchdog timer",
     (("arm_good", "s0"), ("arm_good", "s0"), ("launch", "s0", False),
      ("fire_stale", "s0")), "retire_timer", "stale timer"),
    ("row 18 duplicate writer",
     (("launch", "s0", False), ("launch", "s0", False)),
     "one_writer", "live workers"),
    ("cap overflow",
     (("launch", "s0", False), ("launch", "s1", False)),
     "cap", "exceed cap"),
    ("row 274 launch into main",
     (("launch", "s0", True),), "launch_into_main",
     "fleet-owning checkout"),
    ("rows 2048-2049 dead at birth",
     (("launch", "s0", False), ("probe", "s0")),
     "dispatch_probe", "declares dispatched LIVE"),
    ("row 27 kill without reason",
     (("launch", "s0", False), ("kill", "s0", False)),
     "kill_reason", "without a reason"),
    ("snapshot before signal",
     (("launch", "s0", False), ("kill", "s0", True)),
     "snapshot_before_signal", "signal(s) without snapshot"),
)

EXPECTED = {}
for _name, _steps, key, needle in REPLAYS:
    EXPECTED.setdefault(key, needle)


def layer_invariants(problems):
    res = explore(GUARDS, depth=MAX_DEPTH, stop_on_violation=False)
    for v in res["violations"][:8]:
        problems.append(f"reachable violation: {v}")
    depth_txt = "/".join(str(n) for n in res["by_depth"])
    return (f"{res['states']} reachable states, {res['edges']} transitions "
            f"over {len(SLOTS)} slots x depth {MAX_DEPTH} (cap {CAP}); "
            f"frontier by depth {depth_txt}; invariants hold")


def layer_replays(problems):
    for name, events, key, needle in REPLAYS:
        broken = dict(GUARDS)
        broken[key] = False
        _bad_state, _tr, viols = run_path(events, broken)
        if not any(needle in v for v in viols):
            problems.append(
                f"replay {name!r} was not caught with {key}=False: "
                f"violations {viols[:3]}")
        state, _trace, fixed = run_path(events, GUARDS)
        if fixed:
            problems.append(
                f"replay {name!r} violates an invariant under the fixed "
                f"guards: {fixed[:3]}")
        if key == "retire_timer" and not state.slots[0].worker_alive:
            problems.append("replay stale timer: the fresh worker died under "
                            "the fixed guards")
        if key == "dispatch_probe":
            slot = state.slots[0]
            if not (slot.status == "dead_at_birth" and slot.snapshot_written
                    and not slot.worker_alive):
                problems.append(
                    "replay dead-at-birth under fixed guards did not leave "
                    "a snapshotted terminated worker")
    return (f"{len(REPLAYS)} recorded incident classes replay RED on their "
            f"pre-fix guard and GREEN with the guard restored")


def layer_mutations(problems):
    caught = []
    for key, needle in EXPECTED.items():
        broken = dict(GUARDS)
        broken[key] = False
        res = explore(broken, depth=MAX_DEPTH, stop_on_violation=True)
        if any(needle in v for v in res["violations"]):
            caught.append(key)
        else:
            problems.append(f"mutation {key}=False was NOT caught by the "
                            f"invariants layer (wanted {needle!r})")
    return (f"{len(caught)}/{len(EXPECTED)} guard flips caught: "
            f"{', '.join(EXPECTED)}")


@dataclass(frozen=True)
class Anchor:
    owner: str
    needle: str


ANCHORS = (
    Anchor("", 'TIMER_TOKEN = "fleet/timers"'),
    Anchor("arm", "if not template.exists() or not_exec:"),
    Anchor("arm", "for line in retire_timer(root, slot):"),
    Anchor("arm", "if proc.poll() is not None:"),
    Anchor("arm", "if line is None:"),
    Anchor("retire_timer", 'f"{TIMER_TOKEN}/{slot}.sh"'),
    Anchor("retire_timer", '["pkill", "-f", pat]'),
    Anchor("launch", "if not cmd:"),
    Anchor("launch", "if worktree.resolve() == ROOT.resolve():"),
    Anchor("launch", "if rec and rec.pid and _ps(rec.pid, table):"),
    Anchor("launch", "_cap_preflight(root, slot, table)"),
    Anchor("dispatch", "if line is not None and size > 0:"),
    Anchor("dispatch",
           'snap = snapshot(root, slot, f"dead-at-birth probe at T+{probe_after}m"'),
    Anchor("kill", "if not reason:"),
    Anchor("kill", 'snap = snapshot(root, slot, f"kill: {reason}", wt)'),
    Anchor("kill", "_terminate(rec.pid)"),
)

ORDERS = (
    ("arm", "for line in retire_timer(root, slot):",
     "proc = subprocess.Popen("),
    ("dispatch",
     'snap = snapshot(root, slot, f"dead-at-birth probe at T+{probe_after}m"',
     "_terminate(rec.pid, grace=0.5)"),
    ("kill", 'snap = snapshot(root, slot, f"kill: {reason}", wt)',
     "_terminate(rec.pid)"),
)

WATCHDOG_ANCHORS = (
    'sleep "$secs"',
    'exec python3 -m tools.fe9.fleet kill "$slot"',
    '--reason "watchdog ${secs}s expired"',
)


def _function_segments(text):
    tree = ast.parse(text)
    defs = {}
    for node in ast.walk(tree):
        if isinstance(node, (ast.FunctionDef, ast.AsyncFunctionDef)):
            seg = ast.get_source_segment(text, node) or ""
            defs.setdefault(node.name, []).append(seg)
    return defs


def anchor_errors(text, anchors):
    try:
        defs = _function_segments(text)
    except SyntaxError as e:
        return [f"fleet.py is not valid Python: {e}"]
    out = []
    for a in anchors:
        if not a.owner:
            if a.needle not in text:
                out.append(f"module anchor {a.needle!r} is gone")
            continue
        segs = defs.get(a.owner)
        if not segs:
            out.append(f"owner {a.owner} is gone: {a.needle!r} has no "
                       f"function to anchor to")
        elif not any(a.needle in seg for seg in segs):
            elsewhere = sorted(n for n, ss in defs.items()
                               if n != a.owner
                               and any(a.needle in s for s in ss))
            where = f" (moved to {', '.join(elsewhere)})" if elsewhere else ""
            out.append(f"{a.needle!r} is no longer in {a.owner}{where}")
    return out


def order_errors(text, orders):
    try:
        defs = _function_segments(text)
    except SyntaxError as e:
        return [f"fleet.py is not valid Python: {e}"]
    out = []
    for owner, early, late in orders:
        seg = "\n".join(defs.get(owner, []))
        if early not in seg or late not in seg:
            out.append(f"order anchor missing in {owner}: {early!r} / "
                       f"{late!r}")
        elif seg.index(early) > seg.index(late):
            out.append(f"{owner}: {early!r} must precede {late!r}")
    return out


def layer_live(problems):
    if not FLEET.exists():
        return "tools/fe9/fleet.py not found: live anchors skipped"
    text = FLEET.open(encoding="utf-8", newline="").read()
    for problem in anchor_errors(text, ANCHORS):
        problems.append(problem)
    for problem in order_errors(text, ORDERS):
        problems.append(problem)
    wd_missing = []
    if WATCHDOG.exists():
        wd_text = WATCHDOG.open(encoding="utf-8", newline="").read()
        for needle in WATCHDOG_ANCHORS:
            if needle not in wd_text:
                wd_missing.append(needle)
    else:
        wd_missing = list(WATCHDOG_ANCHORS)
    for needle in wd_missing:
        problems.append(f"fleet_watchdog.sh anchor gone: {needle!r}")
    return (f"{len(ANCHORS)} function-scoped anchors and {len(ORDERS)} "
            f"ordering checks hold in fleet.py; {len(WATCHDOG_ANCHORS)} "
            f"watchdog anchors hold")


def run(only):
    results = []

    def layer(name, fn):
        if only and name not in only:
            return
        problems = []
        try:
            stat = fn(problems)
        except Exception as e:
            results.append((name, False, f"crashed: {type(e).__name__}: {e}",
                            problems))
            return
        results.append((name, not problems, stat, problems))

    layer("invariants", layer_invariants)
    layer("replays", layer_replays)
    layer("mutations", layer_mutations)
    layer("live", layer_live)
    bad = sum(1 for _, ok, _, _ in results if not ok)
    out = []
    for name, ok, stat, problems in results:
        out.append(f"{'GREEN' if ok else 'RED'}  {name}: {stat}")
        for line in problems[:4]:
            out.append(f"      {line}")
        if len(problems) > 4 and not ok:
            out.append(f"      ... +{len(problems) - 4} more")
    out.append(f"fleet-liveness: {'GREEN' if not bad else 'RED'} "
               f"{len(results) - bad}/{len(results)} layers")
    print("\n".join(out))
    ev = ROOT / ".verify" / f"fleet-liveness-{time.strftime('%Y%m%d-%H%M%S')}"
    ev.mkdir(parents=True, exist_ok=True)
    (ev / "summary.txt").write_text("\n".join(out) + "\n",
                                    encoding="utf-8", newline="")
    print(f"evidence: {ev.relative_to(ROOT)}")
    return 1 if bad else 0


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = argparse.ArgumentParser(
        prog="fleet_liveness_check",
        description="bounded-exhaustive verification of the fleet liveness "
                    "state machine (tools/fe9/fleet.py)")
    ap.add_argument("--only", nargs="*", choices=LAYERS, metavar="LAYER",
                    help="run these layers only")
    args = ap.parse_args(argv)
    return run(set(args.only or []))


if __name__ == "__main__":
    raise SystemExit(main())

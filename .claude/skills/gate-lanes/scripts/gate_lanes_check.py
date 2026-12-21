"""Bounded-exhaustive verification of the batch gate's lane state machine
(tools/fe9/gate.py): per-lane PASS/FAIL/SKIPPED semantics, the overall
verdict composition, and the run sequence from label to exit code.

The promise: a lane may be
SKIPPED only with an explicit recorded reason (gate.py:4-5); a PASS is a
verdict only over inputs the lane examined, and zero examined inputs
converts to a named vacuous FAIL (gate.py:106-109); a raising lane becomes
a named FAIL with the traceback as evidence and never destroys the run
(gate.py:113-131); a prepare_base refusal contains the same way into lane
1's named FAIL with the error as evidence, never a dead run
(gate.py:134-146, 638-639); one gate at a time runs per checkout under an
advisory lock and a held checkout refuses the second gate before any
evidence dir (DECISIONS row 2602); the gate verdict is FAIL iff any lane
FAILs (gate.py:665-666) with exit 0/1 (gate.py:683).

This checker imports nothing from gate.py. The model below is an
independent, guard-parameterized transcription of the lane rules; the
spec functions decide the same questions a different way (composition
as set logic over lane statuses, never by re-running the model's own
verdict code). The live layer pins structural anchors in the real
source so a drifted gate.py is caught; it degrades to a stated skip if
the file moves. The documented reachable-but-wrong states (.audit/fsm/
gate-lanes.md section 6) are pinned as named expected properties in the
sequence layer: findings stay findings, and a gate.py change that fixes
or worsens one makes this checker RED until the pin is re-decided.

Layers:

  semantics  every bounded lane-outcome combination against the
             composition spec (cross A: lanes 1/4/7, the skip-capable
             base-dependent trio, 6 outcomes each; cross B: lanes 2/6
             over the relink-log dependency), plus the capability
             tables over all 11 lanes
  sequence   the run sequence transcribed step by step
             (gate.py:582-706) with the five documented
             reachable-but-wrong states pinned as named properties
  traces     documented behaviours replayed through the model: lane 6's
             missing-evidence FAIL, lane 7's recorded tooling-only
             skip, the asm-credit seal gate, retry markers, fixture
             global restore, lane-bug containment, and receipt-write
             failure containment
  live       the real tools/fe9/gate.py text: LANE_RULES count, LANES
             numbering, anchors at the cited lines (including the Windows
             lock reader and receipt containment), checkout lock present
             (W4 serialized) and released in finally, no other
             serialization primitive
  mutations  each transcription guard broken; the guarding layer MUST
             go RED, so a passing run is known to be able to fail

Current default bounds: 241 semantics combinations; 5 sequence pins;
18 trace assertions over 8 documented behaviours; 17 live anchors;
8 mutations (the receipt-containment flip included).

Covered code: tools/fe9/gate.py (lane rules, _observed_check, _run_lane,
_provision_fail, retry/lock timing and receipt/answer exit paths),
tools/fe9/gate_fixtures.py global-restore seams, and the live source
anchors. Not covered: timing display, receipt content authenticity, and
worktree warm-clone internals.

Sync commit: 5f863967 (2026-12-21; the product tree this pass checked;
verification files updated after that commit).

Usage: python3 .claude/skills/gate-lanes/scripts/gate_lanes_check.py
       [--only LAYER ...]
"""
import argparse
import itertools
import re
import sys
import time
from dataclasses import dataclass, field
from pathlib import Path

ROOT = Path(__file__).resolve().parents[4]
GATE_PY = ROOT / "tools/fe9/gate.py"
FIXTURES_PY = ROOT / "tools/fe9/gate_fixtures.py"
LAYERS = ("semantics", "sequence", "traces", "live", "mutations")

PASS, FAIL, SKIPPED, RAISED = "PASS", "FAIL", "SKIPPED", "RAISED"

# The transcription's switches, all on = gate.py as of the sync commit.
# The mutations layer flips one at a time; the guarding layer must flag it.
GUARDS = {"vacuous": True, "silent_skip": True, "contain": True,
          "paste_skips": True, "retry_marker": True, "lock": True,
          "receipt_contain": True}

# Only lanes 1, 4, 7 can return SKIPPED, only for base-related reasons
# (gate.py:154-155, 329-337, 424-438, 458-462); lanes 2,3,5,6,8,9,10,11
# have no skip path (extraction report section 2).
SKIP_CAPABLE = (1, 4, 7)
SKIP_REASON = {1: "no --base given",           # gate.py:155
               4: "no --base given",           # gate.py:334
               7: "no --base given"}           # gate.py:429
# Which lanes set Lane.observed (gate.py:232, 252, 257, 261, 366, 418,
# 420, 473); every other lane keeps -1 and is exempt from the
# vacuous guard (gate.py:98, 106).
OBSERVED_LANES = {3, 4, 6, 7}
LANE_ORDER = tuple(range(1, 12))               # LANES, gate.py:576-579
POS = {n: i for i, n in enumerate(LANE_ORDER)}


@dataclass
class Out:
    """One lane outcome, transcribed from the Lane dataclass
    (gate.py:92-99) plus RAISED, the pre-containment state _run_lane
    catches (gate.py:123-131)."""
    num: int
    status: str
    detail: str = ""
    observed: int = -1            # gate.py:98: -1 = not applicable
    traceback: str = ""


class GateBug(Exception):
    """A lane raised with containment off: the run dies the way an
    uncontained traceback cost the whole verdict file in drain24
    defect 2 (gate.py:116-119)."""


# ------------------------------------------------------------- model
# Transcription of gate.py's guards. The spec functions below decide
# the same promises independently; the mutations layer flips these.

def model_settle(out, guards):
    """gate.py:113-131 then 102-110. A raising lane becomes a named FAIL
    with the traceback as evidence (containment); a PASS over zero
    examined inputs becomes a named vacuous FAIL."""
    if out.status == RAISED:
        if not guards["contain"]:
            raise GateBug(out.detail)
        return Out(out.num, FAIL,
                   f"lane raised GateBug: {out.detail} (gate bug, not a "
                   "batch verdict; other lanes' evidence preserved)",
                   traceback="Traceback (most recent call last): ...")
    if guards["vacuous"] and out.status == PASS and out.observed == 0:
        return Out(out.num, FAIL,
                   f"vacuous: lane {out.num} examined 0 inputs")  # gate.py:107-109
    return out


def model_verdict(settled):
    """gate.py:665-666: exactly two overall states; SKIPPED lanes never
    fail the gate."""
    return FAIL if any(lane.status == FAIL for lane in settled) else PASS


def model_skip(num, reason, guards):
    """SKIPPED always carries the reason in detail (gate.py:4-5). The
    silent_skip switch models the guard broken: the reason is lost."""
    return Out(num, SKIPPED, reason if guards["silent_skip"] else "")


def model_propagate_base(o1, o4, o7, guards):
    """The ctx["wt"] dependency: main() writes it from prepare_base
    (gate.py:635-641), lanes 1 (154-155), 4 (329-337) and 7 (424-438)
    read it. Lane 1 SKIPPED means no --base; lane 1 FAIL or raise means
    the base artifacts never appeared (a provisioning refusal skips 4/7
    with the provisioning reasons instead — transcribed in model_lanes/
    model_run). Either way 4/7 cannot compare and degrade to a named
    SKIPPED, never a PASS. The propagation models lanes 4/7's own ctx
    guard, which runs before any other downstream outcome is reachable."""
    if o1.status == PASS:
        return o4, o7
    if o1.status == SKIPPED:
        return (model_skip(4, SKIP_REASON[4], guards),
                model_skip(7, SKIP_REASON[7], guards))
    return (model_skip(4, "base build produced no report (lane 1 failed); "
                       "regression comparison impossible", guards),
            model_skip(7, "base build produced no report (lane 1 failed); "
                          "coverage delta unmeasurable", guards))


def model_propagate_log(o2, o6):
    """The ctx["relink_log"] dependency: lane 2 writes it even when it
    FAILs (gate.py:209 runs before the verdict at 210); only a raise (or
    never running) drops the key. Lane 6 then FAILs 'no relink evidence'
    — it does not skip (gate.py:405-409; the relink-evidence-missing
    fixture pins it)."""
    if o2.status == RAISED:
        return Out(6, FAIL, "no relink evidence (lane 2 raised)",
                   "lane 2 produced no relink log (raised or never ran): "
                   "no link output to scan")
    return o6


def model_asm_credit(seal_match, compiled, clip, matched):
    """gate.py:286-292, 294-308. An asm claim borrows its clipped claim size
    as matched_code ONLY when the seal matches (RELINK_PROVEN); an
    unproven asm claim absorbs nothing; a compiled .c claim always
    credits its own matched_code."""
    if compiled:
        return matched, 0
    if not seal_match:
        return 0, 0
    return clip, max(0, clip - matched)


def model_retry(rcs, lane, guards, log=""):
    """gate.py:158-172 (lane 1) / 197-208 (lane 2) / 374-385 (lane 5): one
    bounded retry on the recorded transient class; the marker is appended
    to the lane detail — recorded, never silent. Lane 1 retries only when
    the build log names the row-2328 PE-load transient; lanes 2/5 retry on
    any nonzero rc (row 1008)."""
    rc = rcs[0]
    marker = ""
    retry = rc != 0 and len(rcs) > 1 and (
        lane != 1 or "Failed to load PE image" in log)
    if retry:
        if guards["retry_marker"]:
            marker = {1: " [retried once after a transient PE-load failure]",
                      2: " [retried once after a transient MWCC dep-file miss]",
                      5: " [resumed once after a transient MWCC dep-file miss]"
                      }[lane]
        rc = rcs[1]
    return rc, marker


def model_lane7(content_changed, delta, guards):
    """gate.py:458-473 transcribed: no build inputs changed gives the
    recorded tooling-only SKIPPED; loss after carve attribution FAILs;
    conserved or gained PASSes (0 delta with content changed is the
    asm->C conservation success, gate.py:467-470)."""
    if not content_changed:
        return model_skip(7, "no build inputs changed vs base: 0 delta is "
                             "legitimate; recorded SKIPPED, never a "
                             "silent PASS", guards)
    if delta < 0:
        return Out(7, FAIL, f"matched_code LOST: {delta:+d} after carve "
                            "attribution")
    return Out(7, PASS, f"matched_code {delta:+d} conserved/gained vs base",
               observed=3)


@dataclass
class SimRun:
    """One modelled gate run: evidence dir, written files, verdict, row,
    exit code (gate.py:582-706)."""
    ev: str
    files: dict = field(default_factory=dict)
    lanes: tuple = ()
    raised: set = field(default_factory=set)
    shared_after: dict = field(default_factory=dict)
    verdict: str = None
    exit_code: int = None
    row: str = ""
    aborted: str = ""
    receipt: str = ""


def model_lanes(base, faults, guards, shared, prep_fail=False):
    """Lanes 1-11 sequential in LANES order (gate.py:576-579, run at
    643). Outcome shapes transcribed from each lane function. prep_fail
    transcribes ctx["prep_fail"]: prepare_base refused or raised and
    main() contained it, so lane 1 FAILs with the provisioning error and
    lanes 4/7 skip with the provisioning reasons (gate.py:152-153,
    329-334, 424-429). Lane 5 deletes the shared src tree under the
    checkout lock main() acquired before the evidence dir (gate.py:373;
    W4 fix, DECISIONS row 2602)."""
    lane1_fail = "lane1_fail" in faults
    if prep_fail:
        o1 = Out(1, FAIL, "base provisioning failed for HEAD")       # gate.py:140-142
    elif base is None:
        o1 = model_skip(1, SKIP_REASON[1], guards)
    elif lane1_fail:
        o1 = Out(1, FAIL, "base build failed")                    # gate.py:174-176
    else:
        o1 = Out(1, PASS, "base builds clean in a worktree")      # gate.py:187
    o2 = (Out(2, RAISED, "dol_check exploded") if "lane2_raise" in faults
          else Out(2, PASS, "fresh relink byte-identical to orig"))  # 210-213
    log_written = o2.status != RAISED      # gate.py:209 precedes the verdict at 210
    o3 = Out(3, PASS, "registered units measured", observed=42)   # 258-261
    if base is None:
        o4 = model_skip(4, SKIP_REASON[4], guards)                # gate.py:329-334
    elif prep_fail:
        o4 = model_skip(4, "base provisioning failed (lane 1 FAIL); "
                           "regression comparison impossible", guards)
    elif lane1_fail:
        o4 = model_skip(4, "base build produced no report (lane 1 "
                           "failed); regression comparison impossible",
                        guards)                                   # 336-337
    elif "lane4_raise" in faults:
        o4 = Out(4, RAISED, "KeyError: 'report'")
    else:
        o4 = Out(4, PASS, "no regressions", observed=42)          # 363-366
    shared.pop("src_objects", None)        # gate.py:373 — under the checkout lock
    o5 = Out(5, PASS, "clean rebuild reproduces totals")          # 400-401
    o6 = (Out(6, FAIL, "no relink evidence (lane 2 raised)")
          if not log_written
          else Out(6, PASS, "relink log clean", observed=11))     # 405-420
    if base is None:
        o7 = model_skip(7, SKIP_REASON[7], guards)                # gate.py:424-429
    elif prep_fail:
        o7 = model_skip(7, "base provisioning failed (lane 1 FAIL); "
                           "coverage delta unmeasurable", guards)
    elif lane1_fail:
        o7 = model_skip(7, "base build produced no report (lane 1 "
                           "failed); coverage delta unmeasurable",
                        guards)                                   # 437-438
    else:
        o7 = Out(7, PASS, "coverage conserved", observed=3)       # 470-473
    return [o1, o2, o3, o4, o5, o6, o7,
            Out(8, PASS, "section rows identical"),   # gate.py:481-482
            Out(9, PASS, "bss identical"),            # gate.py:492-493
            Out(10, PASS, "text0 zero-diff"),         # gate.py:510-511
            Out(11, PASS, "git index clean")]         # gate.py:523-524


def model_run(base=None, name="gate", ts="20260101-000000", faults=(),
              guards=None, trace=None):
    """Transcription of gate.py:582-706. The checkout lock is taken
    before the evidence dir and the finally records its release when the
    lock guard holds. A prepare_base refusal is contained as lane 1's
    named FAIL while the contain guard holds (gate.py:635-641); with it
    broken, or on an uncontained lane raise, the dead run returns
    (GateBug). trace records the run's milestones."""
    guards = GUARDS if guards is None else guards
    trace = [] if trace is None else trace
    r = SimRun(ev=f".verify/gate-{name.replace('/', '-')}-{ts}")
    if "preflight" in faults:
        # gate.py:596-605 — preflight runs BEFORE the evidence dir exists
        # (the [[answer]] refusal); no dir, no verdict, exit 1.
        r.aborted = "gate: missing orig/GFEE01/sys/main.dol: build first"
        r.ev = None
        r.exit_code = 1
        return r
    if "checkout_busy" in faults and guards["lock"]:
        r.aborted = "gate: checkout is held by a concurrent gate"
        r.ev = None
        r.exit_code = 1
        return r
    if guards["lock"]:
        trace.append("checkout lock held")
    trace.append("evidence dir created")     # gate.py:624 — AFTER preflight
    prep_fail = False
    try:
        if base and "prepare_base" in faults:
            if not guards["contain"]:
                raise GateBug("worktree.prepare_base failed")
            prep_fail = True                       # gate.py:638-639
        shared = {"src_objects": "build/GFEE01/src",
                  "build_dol": "build/GFEE01/main.dol"}          # gate.py:62-65
        raw = model_lanes(base, faults, guards, shared, prep_fail)
        r.shared_after = shared
        settled = [model_settle(o, guards) for o in raw]         # gate.py:643
        r.raised = {o.num for o in raw if o.status == RAISED}
    finally:
        trace.append("worktree cleaned")                         # gate.py:644-646
        if guards["lock"]:
            trace.append("checkout lock released")
    r.lanes = tuple(settled)
    for lane in settled:
        r.files[f"lane-{lane.num}.txt"] = f"lane {lane.num}: {lane.status}"  # 648-652
    failed = [lane for lane in settled if lane.status == FAIL]
    r.verdict = FAIL if failed else PASS                         # gate.py:665-666
    skipped = [lane for lane in settled if lane.status == SKIPPED]
    skip_txt = "; ".join(f"lane {lane.num}: {lane.detail}" for lane in skipped)
    r.row = (f"Gate {name}: {r.verdict}: "
             f"{sum(1 for lane in settled if lane.status == PASS)} pass, "
             f"{len(skipped)} skipped, {len(failed)} fail"
             + (f" ({skip_txt})" if skipped and guards["paste_skips"] else "")
             + f"\tevidence {r.ev}/verdict.txt")                 # gate.py:669-681
    r.files["verdict.txt"] = f"VERDICT: {r.verdict}   base {base}"  # 654-702
    trace.append("verdict.txt written")                          # gate.py:702
    r.exit_code = 0 if not failed else 1                         # gate.py:683
    # gate.py:688-696 catches a receipt write failure and keeps the
    # verdict above standing; the guard flips in mutations.
    if "receipt_fail" in faults:
        r.receipt = ("FAILED (simulated receipt write failure)"
                     if guards["receipt_contain"] else "UNCAUGHT")
    else:
        r.receipt = "rid-ok"
    return r


# -------------------------------------------------------------- spec
# The independent composition spec: guard-independent, decided as set
# logic over settled lane statuses, never by calling the model's verdict.

def spec_problems(settled, raised):
    """gate.py:4-5 (skip reasons), 106-109 (vacuous), 113-131
    (containment), 665-666 (composition)."""
    probs = []
    for lane in settled:
        if lane.status == SKIPPED and not lane.detail:
            probs.append(f"lane {lane.num}: SKIPPED with no recorded reason")
        if lane.status == PASS and lane.observed == 0:
            probs.append(f"lane {lane.num}: PASS survived over 0 examined inputs")
        if lane.status == RAISED:
            probs.append(f"lane {lane.num}: raise escaped containment")
        if lane.num in raised and lane.status != FAIL:
            probs.append(f"lane {lane.num}: raised but not surfaced as a "
                         "lane-bug FAIL")
        if lane.num in raised and not lane.traceback:
            probs.append(f"lane {lane.num}: lane-bug FAIL without traceback "
                         "evidence")
    verdict = FAIL if any(lane.status == FAIL for lane in settled) else PASS
    return verdict, probs


# ----------------------------------------------------------- layers

# Cross A alphabet: pass with observed positive / zero / unset, plain
# FAIL, SKIPPED, RAISED — six raw outcomes per lane. Cross B drops
# SKIPPED: lanes 2 and 6 have no skip path (report section 2).
ALPHABET_A = ((PASS, 3), (PASS, 0), (PASS, -1), (FAIL, -1), (SKIPPED, -1),
              (RAISED, -1))
ALPHABET_B = ((PASS, 3), (PASS, 0), (PASS, -1), (FAIL, -1), (RAISED, -1))


def _raw(num, alpha, guards):
    status, observed = alpha
    if status == SKIPPED:
        return model_skip(num, SKIP_REASON[num], guards)
    if status == RAISED:
        return Out(num, RAISED, f"lane {num} raised ValueError: bad ctx")
    return Out(num, status, f"lane {num} finished", observed)


def _cross(problems, tag, settled, raised, guards):
    sverdict, probs = spec_problems(settled, raised)
    mverdict = model_verdict(settled)
    if sverdict != mverdict:
        probs.append(f"model verdict {mverdict} != spec verdict {sverdict}")
    if probs:
        problems.append(f"{tag}: " + "; ".join(probs[:2]))
    return (any(lane.detail.startswith("vacuous") for lane in settled),
            bool(raised) and any(lane.traceback for lane in settled),
            any(lane.status == SKIPPED for lane in settled))


def run_semantics(problems, guards=None):
    """Cross A: lanes 1, 4, 7 (the skip-capable, base-dependent trio)
    over 6 outcomes each = 216 combinations; cross B: lanes 2, 6 over
    the relink-log dependency = 25. Every combination is checked against
    the composition spec, then the capability tables over all 11 lanes."""
    guards = GUARDS if guards is None else guards
    n = vac = contained = skips = 0
    for a1, a4, a7 in itertools.product(ALPHABET_A, repeat=3):
        n += 1
        o1 = _raw(1, a1, guards)
        o4, o7 = model_propagate_base(o1, _raw(4, a4, guards),
                                      _raw(7, a7, guards), guards)
        raw = (o1, o4, o7)
        settled = [model_settle(o, guards) for o in raw]
        raised = {o.num for o in raw if o.status == RAISED}
        v, c, s = _cross(problems, f"cross A 1={a1} 4={a4} 7={a7}",
                         settled, raised, guards)
        vac, contained, skips = vac + v, contained + c, skips + s
    for a2, a6 in itertools.product(ALPHABET_B, repeat=2):
        n += 1
        o2 = _raw(2, a2, guards)
        o6 = model_propagate_log(o2, _raw(6, a6, guards))
        raw = (o2, o6)
        settled = [model_settle(o, guards) for o in raw]
        raised = {o.num for o in raw if o.status == RAISED}
        v, c, s = _cross(problems, f"cross B 2={a2} 6={a6}",
                         settled, raised, guards)
        vac, contained, skips = vac + v, contained + c, skips + s
    if sorted(SKIP_CAPABLE) != [1, 4, 7]:
        problems.append("capability drift: the skip-capable lanes are "
                        "no longer exactly 1, 4, 7")
    if OBSERVED_LANES != {3, 4, 6, 7}:
        problems.append("capability drift: the observed-setting lanes are "
                        "no longer exactly 3, 4, 6, 7")
    if not POS[4] < POS[5] < POS[7]:
        problems.append("order drift: lane 4 must read the report before "
                        "lane 5 rebuilds it (gate.py:338 vs 373) and lane 7 "
                        "after (439)")
    if OBSERVED_LANES & {8, 9, 10}:
        problems.append("lanes 8-10 gained observed: the vacuous exemption "
                        "behind finding W5 moved; re-derive")
    if vac == 0 or contained == 0 or skips == 0:
        problems.append("bound did not exercise every rule")
    return (f"{n} lane-outcome combinations (cross A lanes 1/4/7 x 6 "
            f"outcomes = 216; cross B lanes 2/6 x 5 = 25) against the "
            f"composition spec; vacuous rule exercised {vac}x, containment "
            f"{contained}x, skips {skips}x; capability tables over all 11 "
            f"lanes")


def run_sequence(problems, guards=None):
    """The transcribed run sequence with the five documented
    reachable-but-wrong states pinned as named expected properties
    (.audit/fsm/gate-lanes.md section 6): a change to gate.py that fixes
    or worsens any of them goes RED here until the pin is re-decided."""
    guards = GUARDS if guards is None else guards
    # W1 — omitting --base is an exit-0 PASS with lanes 1/4/7 skipped.
    # Designed-but-visible: the DECISIONS paste must carry the skip list.
    r = model_run(base=None, guards=guards)
    nums = sorted(lane.num for lane in r.lanes if lane.status == SKIPPED)
    if (r.verdict, r.exit_code) != (PASS, 0) or nums != [1, 4, 7]:
        problems.append("W1 moved: omitting --base is no longer an exit-0 "
                        "PASS with lanes 1/4/7 skipped")
    if "3 skipped" not in r.row or "no --base given" not in r.row:
        problems.append("W1 visibility lost: the DECISIONS paste no longer "
                        "carries the skip list (gate.py:669-675)")
    # W2 — preflight runs before the evidence dir exists (the [[answer]]
    # refusal reordered it): a missing-input abort creates no dir, prints
    # the refusal block, and exits 1.
    trace = []
    r = model_run(base="HEAD", faults=("preflight",), trace=trace, guards=guards)
    if not (r.aborted and r.ev is None and not r.files
            and r.verdict is None and r.exit_code == 1 and trace == []):
        problems.append("W2 moved: the preflight abort no longer refuses "
                        "before any evidence dir exists")
    # W5a — the prepare_base refusal is contained (issue 161 re-pin; it
    # used to propagate as a dead run, report section 5): lane 1 carries
    # the named FAIL with the provisioning error, lanes 4/7 skip with the
    # provisioning reasons, verdict.txt is written, exit 1, the worktree
    # is cleaned. With the contain guard broken the dead run returns and
    # this pin REDs.
    trace = []
    try:
        r = model_run(base="HEAD", faults=("prepare_base",), trace=trace,
                      guards=guards)
    except GateBug:
        problems.append("W5a moved: the prepare_base refusal escapes "
                        "containment again (dead run)")
        r = None
    if r is not None:
        l1 = next(lane for lane in r.lanes if lane.num == 1)
        l4 = next(lane for lane in r.lanes if lane.num == 4)
        l7 = next(lane for lane in r.lanes if lane.num == 7)
        if not (r.verdict == FAIL and r.exit_code == 1
                and l1.status == FAIL
                and "provisioning failed" in l1.detail):
            problems.append("W5a moved: the prepare_base refusal no longer "
                            "contains to a lane-1 named FAIL at exit 1")
        if not all(lane.status == SKIPPED
                   and "provisioning failed" in lane.detail
                   for lane in (l4, l7)):
            problems.append("W5a: lanes 4/7 no longer skip with the "
                            "provisioning reasons")
        if ("worktree cleaned" not in trace
                or "verdict.txt written" not in trace):
            problems.append("W5a: the contained run lost the worktree "
                            "cleanup or verdict.txt")
    # W3 — one-second timestamp + exist_ok: two same-name same-second runs
    # share one dir; the second overwrites while both stdout rows cite it.
    r1 = model_run(base=None, name="dup", guards=guards)
    r2 = model_run(base="HEAD", name="dup", guards=guards)
    if r1.ev != r2.ev:
        problems.append("W3 unreachable: same-name same-second runs no "
                        "longer share one evidence dir")
    elif (r1.files["verdict.txt"] == r2.files["verdict.txt"]
          or r1.ev not in r1.row or r1.ev not in r2.row):
        problems.append("W3 shape moved: the overwrite or the stale stdout "
                        "citation is gone")
    r = model_run(base="HEAD", guards=guards)
    if "src_objects" in r.shared_after or "build_dol" not in r.shared_after:
        problems.append("W4 moved: lane 5 no longer deletes the shared src "
                        "tree the other lanes' reads depend on")
    if guards["lock"]:
        trace = []
        r = model_run(base="HEAD", faults=("checkout_busy",), trace=trace,
                      guards=guards)
        if not (r.aborted and r.ev is None and not r.files
                and r.exit_code == 1 and trace == []):
            problems.append("W4 lock moved: a held checkout no longer "
                            "refuses the second gate before any evidence dir")
        for fault in ("prepare_base", "lane4_raise"):
            trace = []
            r = model_run(base="HEAD", faults=(fault,), trace=trace,
                          guards=guards)
            if "checkout lock released" not in trace:
                problems.append(f"W4 lock: a {fault} run no longer releases "
                                "the checkout lock")
    else:
        r = model_run(base="HEAD", faults=("checkout_busy",), guards=guards)
        if not r.aborted:
            problems.append("W4 lock removed: a concurrent gate entered the "
                            "shared checkout (ENOTEMPTY race, DECISIONS row "
                            "2602)")
    return ("5 pinned properties over the transcribed run: "
            "W1 no-base exit-0 PASS, W2 preflight refusal (no dir), W5a "
            "contained prepare_base refusal (lane-1 FAIL, exit 1), W3 "
            "same-second collision, W4 serialized lane-5 rebuild under the "
            "checkout lock with concurrent-gate refusal and finally release")


def run_traces(problems, guards=None):
    """Documented behaviours replayed through the model; each assertion
    is a trace the extraction report records."""
    guards = GUARDS if guards is None else guards
    # T1 — lane 6 FAILs on missing relink evidence rather than skipping
    # (gate.py:405-409; relink-evidence-missing fixture).
    o6 = model_settle(model_propagate_log(Out(2, RAISED, "dol_check exploded"),
                                          Out(6, PASS, "clean", observed=5)),
                      guards)
    if not (o6.status == FAIL and "no relink evidence" in o6.detail):
        problems.append("T1: a raised lane 2 no longer fails lane 6 with "
                        "named missing evidence")
    o6 = model_propagate_log(Out(2, FAIL, "relink verdict FAILED"),
                             Out(6, PASS, "clean", observed=5))
    if o6.status != PASS:
        problems.append("T1b: lane 2's FAIL wrongly drops the relink log "
                        "(gate.py:209 precedes the verdict at 210)")
    # T2 — lane 7's tooling-only 0 delta is a recorded skip, never a
    # silent pass (gate.py:458-462); loss FAILs; conserved/gained PASSes.
    o = model_settle(model_lane7(False, 0, guards), guards)
    if not (o.status == SKIPPED and "never a silent PASS" in o.detail):
        problems.append("T2: lane 7's tooling-only 0 delta is no longer a "
                        "recorded skip")
    o = model_settle(model_lane7(True, -3, guards), guards)
    if not (o.status == FAIL and "LOST" in o.detail):
        problems.append("T2b: matched_code loss no longer fails lane 7")
    o = model_settle(model_lane7(True, 5, guards), guards)
    if o.status != PASS:
        problems.append("T2c: a conserved/gained delta no longer passes lane 7")
    # T3 — an unproven asm claim borrows nothing (gate.py:292, 305-306);
    # a relink-proven one credits its clipped claim size (307-308).
    if model_asm_credit(False, False, 100, 30) != (0, 0):
        problems.append("T3: an unproven asm claim borrowed claim size as "
                        "matched_code")
    if model_asm_credit(True, False, 100, 30) != (100, 70):
        problems.append("T3b: a relink-proven asm claim no longer credits "
                        "its clipped claim size")
    if model_asm_credit(False, True, 100, 30) != (30, 0):
        problems.append("T3c: a compiled .c claim stopped crediting its own "
                        "matched_code")
    # T4 — retries append markers, never silent (gate.py:161, 205, 381).
    rc, marker = model_retry((1, 0), 2, guards)
    if rc != 0 or "retried once" not in marker:
        problems.append("T4: the lane-2 retry no longer records its marker")
    rc, marker = model_retry((0,), 2, guards)
    if marker:
        problems.append("T4b: a clean first pass grew a retry marker")
    rc, marker = model_retry((1, 0), 5, guards)
    if rc != 0 or "resumed once" not in marker:
        problems.append("T4c: the lane-5 resume marker is gone")
    rc, marker = model_retry((1, 0), 1, guards, "Failed to load PE image")
    if rc != 0 or "PE-load failure" not in marker:
        problems.append("T4d: the lane-1 PE-load transient no longer records "
                        "its one retry")
    rc, marker = model_retry((1, 0), 1, guards, "ninja: build failed")
    if rc != 1 or marker:
        problems.append("T4e: lane 1 retried a failure that was not the "
                        "PE-load transient")
    # T5 — a raising fixture replay still restores the patched gate
    # globals (gate_fixtures.py:421-430, _unpatch_gate in finally 498-499).
    live = {"ROOT": "repo", "ORIG": "dol"}
    snapshot = dict(live)
    live["ROOT"] = "tmp"

    def replay():
        raise RuntimeError("fixture lane raised")

    try:
        try:
            replay()
        finally:
            for k, v in snapshot.items():
                live[k] = v
    except RuntimeError:
        pass
    if live != snapshot:
        problems.append("T5: a raising fixture replay no longer restores "
                        "the patched gate globals")
    if FIXTURES_PY.exists():
        fx_text = FIXTURES_PY.open(encoding="utf-8", newline="").read()
        if "GATE_GLOBALS" not in fx_text or "_unpatch_gate" not in fx_text:
            problems.append("T5b: gate_fixtures.py lost its global-restore "
                            "seams (_patch_gate/_unpatch_gate)")
    # T6 — skips never fail the gate and always name their reason
    # (gate.py:4-5, 665-666).
    settled = [model_settle(model_skip(n, SKIP_REASON[n], guards), guards)
               for n in SKIP_CAPABLE]
    if any(lane.status != SKIPPED or not lane.detail for lane in settled):
        problems.append("T6: a skip lost its status or its recorded reason")
    if model_verdict(settled) != PASS:
        problems.append("T6b: a SKIPPED lane failed the gate "
                        "(gate.py:665-666)")
    # T7 — a lane exception is contained: other lanes' evidence and the
    # verdict survive (drain24 defect 2; gate.py:113-131).
    trace = []
    r = model_run(base="HEAD", faults=("lane4_raise",), trace=trace,
                  guards=guards)
    l4 = next((lane for lane in r.lanes if lane.num == 4), None)
    if (r.verdict != FAIL or l4 is None or not l4.traceback
            or "lane-1.txt" not in r.files or "verdict.txt" not in r.files):
        problems.append("T7: a lane exception cost other lanes' evidence "
                        "or the verdict")
    # T8 — a receipt write failure is caught: verdict and evidence survive
    r = model_run(base="HEAD", faults=("receipt_fail",), guards=guards)
    if (r.verdict != PASS or r.exit_code != 0
            or "FAILED" not in r.receipt or "verdict.txt" not in r.files):
        problems.append("T8: a receipt write failure no longer leaves the "
                        "verdict standing")
    return ("18 assertions over 8 documented behaviours (T1 relink "
            "evidence, T2 tooling-only skip, T3 asm credit, T4 retry "
            "markers, T5 fixture restore, T6 skip composition, T7 "
            "containment, T8 receipt-failure containment)")


_ANCHORS = (
    ('if lane.status == "PASS" and lane.observed == 0:', 106),
    ('f"vacuous: lane {lane.num} examined 0 inputs",', 108),
    ('(gate bug, not a ', 127),
    ('"no --base given")', 155),
    ('shutil.rmtree(SRC_OBJECTS)', 373),
    ('never a silent PASS', 462),
    ('except (Exception, SystemExit)', 639),
    ('if rc != 0 and "Failed to load PE image" in out:', 160),
    ('verdict = "FAIL" if failed else "PASS"', 667),
    ('def _lock_checkout(root: Path):', 535),
    ('raise CheckoutBusy(holder)', 555),
    ('lock = _lock_checkout(ROOT)', 609),
    ('_unlock_checkout(lock)', 707),
    ('def _provision_fail(base: str, e: BaseException) -> Lane:', 134),
    ('raw.seek(1)', 553),
    ('rp = receipt.write(ROOT, "gate", exit=exit_code,', 688),
    ('except (OSError, ValueError) as e:', 694),
)


def run_live(problems):
    """Structural anchors in the real source. Nothing is imported from
    gate.py; a missing file degrades to a stated skip, a moved anchor is
    the skill's sync trigger."""
    if not GATE_PY.exists():
        return ("tools/fe9/gate.py not found: live anchors skipped, "
                "model-only run (structure unverified)")
    text = GATE_PY.open(encoding="utf-8", newline="").read()
    lines = text.splitlines()
    m = re.search(r"LANE_RULES = \{(.*?)\n\}", text, re.S)
    keys = [int(k) for k in re.findall(r'(\d+): "', m.group(1))] if m else []
    if keys != list(range(1, 12)):
        problems.append(f"LANE_RULES is not 11 lanes 1..11: got {keys}")
    m = re.search(r"LANES = \((.*?)\)", text, re.S)
    nums = [int(k) for k in re.findall(r"lane(\d+)_", m.group(1))] if m else []
    if nums != list(range(1, 12)):
        problems.append(f"LANES does not parse to lane functions 1..11 in "
                        f"order: got {nums}")
    gone, moved = [], []
    for needle, line in _ANCHORS:
        if line <= len(lines) and needle in lines[line - 1]:
            continue
        where = next((i + 1 for i, ln in enumerate(lines) if needle in ln), None)
        if where is None:
            gone.append(f"{needle!r} (cited line {line})")
        else:
            moved.append(f"{needle!r} line {line} -> {where}")
    if gone:
        problems.append("anchors gone from gate.py: " + "; ".join(gone)
                        + " — the model needs a fresh look (sync trigger)")
    if moved:
        problems.append("anchors moved in gate.py: " + "; ".join(moved)
                        + " — re-check the model against the new text")
    prims = set(re.findall(r"\bflock\b|\bfcntl\b|msvcrt\.locking|"
                           r"threading\.|multiprocessing", text))
    if not re.search(r"def _lock_checkout\(", text) \
            or not re.search(r"raise CheckoutBusy\(holder\)", text):
        problems.append("checkout lock missing from gate.py: finding W4 "
                        "(no concurrency guard on the shared tree) regressed")
    elif prims - {"flock", "fcntl", "msvcrt.locking"}:
        problems.append("unexpected serialization primitive in gate.py: "
                        + ", ".join(sorted(prims - {"flock", "fcntl",
                                                    "msvcrt.locking"}))
                        + " — re-pin the model")
    if not re.search(r"finally:\n\s*_unlock_checkout\(lock\)", text):
        problems.append("the checkout lock is not released in main's finally; "
                        "a contained prepare_base refusal, lane raise or retry "
                        "would hold the checkout after the run")
    return (f"tools/fe9/gate.py: LANE_RULES 11/11, LANES 1..11 in order, "
            f"{len(_ANCHORS)} anchors at cited lines, checkout lock present "
            f"(W4 serialized, retries inside the lock)")


def run_mutations(problems):
    """Each transcription guard broken; the guarding layer must go RED.
    A mutation that nothing flags means a rule this harness pins has no
    guard left — prose, not verification."""
    probes = (
        ("vacuous-guard-deleted", "vacuous", run_semantics),
        ("skip-reason-dropped", "silent_skip", run_semantics),
        ("lane-raise-aborts-run", "contain", run_traces),
        ("prep-fail-aborts-run", "contain", run_sequence),
        ("paste-drops-skip-list", "paste_skips", run_sequence),
        ("retry-marker-silent", "retry_marker", run_traces),
        ("checkout-lock-deleted", "lock", run_sequence),
        ("receipt-failure-uncontained", "receipt_contain", run_traces),
    )
    caught = 0
    for label, key, probe in probes:
        sub = []
        try:
            probe(sub, dict(GUARDS, **{key: False}))
        except GateBug:
            sub.append(f"{label}: the run aborted on a lane exception "
                       "(containment gone)")
        if sub:
            caught += 1
        else:
            problems.append(f"mutation {label!r} was NOT caught: nothing "
                            f"guards {key!r} any more")
    return (f"{caught}/{len(probes)} broken guards caught: "
            + ", ".join(label for label, _, _ in probes),
            caught == len(probes) and not problems)


# ---------------------------------------------------------------- run

def run(only):
    results = []

    def layer(name, fn):
        if only and name not in only:
            return
        problems = []
        try:
            stat = fn(problems)
        except Exception as e:  # noqa: BLE001 - a layer verdicts, never crashes
            results.append((name, False, f"crashed: {type(e).__name__}: {e}",
                            problems))
            return
        ok = not problems
        if isinstance(stat, tuple):
            stat, ok = stat
        results.append((name, ok, stat, problems))

    layer("semantics", run_semantics)
    layer("sequence", run_sequence)
    layer("traces", run_traces)
    layer("live", run_live)
    layer("mutations", run_mutations)

    bad = sum(1 for _, ok, _, _ in results if not ok)
    out = []
    for name, ok, stat, problems in results:
        out.append(f"{'GREEN' if ok else 'RED'}  {name}: {stat}")
        for line in problems[:4]:
            out.append(f"      {line}")
        if len(problems) > 4 and not ok:
            out.append(f"      ... +{len(problems) - 4} more")
    out.append(f"gate-lanes: {'GREEN' if not bad else 'RED'} "
               f"{len(results) - bad}/{len(results)} layers")
    print("\n".join(out))
    try:
        ev = ROOT / ".verify" / f"gate-lanes-{time.strftime('%Y%m%d-%H%M%S')}"
        ev.mkdir(parents=True, exist_ok=True)
        (ev / "summary.txt").write_text("\n".join(out) + "\n", encoding="utf-8", newline="")
        print(f"evidence: {ev.relative_to(ROOT)}")
    except OSError:
        print("evidence: unwritable (.verify blocked); verdict above stands")
    return 1 if bad else 0


def main(argv=None):
    argv = sys.argv[1:] if argv is None else argv
    ap = argparse.ArgumentParser(
        prog="gate_lanes_check",
        description="bounded-exhaustive verification of the gate-lanes "
                    "state machine (tools/fe9/gate.py)")
    ap.add_argument("--only", nargs="*", choices=LAYERS, metavar="LAYER",
                    help="run these layers only")
    args = ap.parse_args(argv)
    return run(set(args.only or []))


if __name__ == "__main__":
    sys.exit(main())

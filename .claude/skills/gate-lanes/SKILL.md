---
name: gate-lanes
description: >
  Formal verification of the batch gate's lane state machine
  (tools/fe9/gate.py): a PASS is only a verdict over inputs the lane
  examined (vacuous guard, gate.py:100-108), SKIPPED always names a
  reason and never fails the gate, a raising lane becomes a contained
  lane-bug FAIL with traceback evidence, and the verdict is FAIL iff
  any lane FAILs. Use before or after changing gate.py (the lane
  functions, _observed_check, _run_lane, or the run sequence in main),
  when a gate verdict or a lane's status looks wrong, or when adding or
  removing a lane. Run python3
  .claude/skills/gate-lanes/scripts/gate_lanes_check.py.
---

# Gate lanes: the formal check

The promise, each in one plain sentence, and the harm when it breaks:

- A PASS is a verdict only over inputs the lane actually examined;
  zero examined inputs converts to a named vacuous FAIL
  (gate.py:100-108). A vacuous pass rides a dead lane through as a
  green verdict — the milestone-5 lesson that motivated the whole
  gate (gate.py:3-6).
- A lane may be SKIPPED only with an explicit recorded reason, and a
  skip never fails the gate (gate.py:4-5, 538-539). A silent skip is
  an unchecked lane disguised as a healthy one; a skip that fails the
  gate makes `--base`-less runs impossible.
- A raising lane becomes a named FAIL with the traceback as evidence
  and never aborts the run (gate.py:111-126). An uncontained lane bug
  costs every other lane's evidence — the drain24 defect 2 record.
- The gate verdict is FAIL iff any lane FAILs, exit 0/1
  (gate.py:538-539, 561), and the lane-to-lane data dependencies hold:
  lane 2's relink log feeds lane 6, lane 1's worktree report feeds
  lanes 4 and 7, and lane 4 reads the report before lane 5 rebuilds it
  while lane 7 reads it after (gate.py:169/361, 521/294/392, 346).

## Run it (one command, stdlib only, ~0.06 s, deterministic)

```
python3 .claude/skills/gate-lanes/scripts/gate_lanes_check.py
python3 .claude/skills/gate-lanes/scripts/gate_lanes_check.py --only mutations
```

Exit 0 means every layer's verdict matched an independent spec. The
checker imports nothing from gate.py: the model is a transcription of
the lane rules, and the spec decides composition as set logic over
lane statuses, never by re-running the model's own verdict code. The
summary is written under `.verify/gate-lanes-*/summary.txt`.

## What a pass proves, and where the bound sits

Always quote the bound when you report a pass: the sweeps are
exhaustive to the printed counts and no further.

| layer | scope | promise decided |
| --- | --- | --- |
| semantics | 241 lane-outcome combinations: cross A = lanes 1/4/7 (the skip-capable, base-dependent trio) x 6 raw outcomes (PASS x observed >0 / 0 / unset, FAIL, SKIPPED, RAISED) = 216; cross B = lanes 2/6 over the relink-log dependency x 5 = 25; capability tables over all 11 lanes | verdict composition, vacuous conversion, skip reasons, lane-bug containment, and the ctx propagation (1->4/7, 2->6, 4-before-5-before-7) match the independent spec exactly |
| sequence | the run sequence transcribed step by step (gate.py:497-561), 5 pinned properties | the documented reachable-but-wrong states are exactly where the extraction report says (see below), no more, no less |
| traces | 15 assertions over 7 documented behaviours | lane 6 FAILs (never skips) on missing relink evidence; lane 7's tooling-only 0 delta is a recorded skip; an unproven asm claim borrows nothing; retries append markers; a raising fixture replay restores the gate globals; skips never fail the gate; lane raises stay contained |
| live | the real tools/fe9/gate.py text: LANE_RULES == 11, LANES parses to 1..11 in order, 7 anchors at their cited lines, no serialization primitive | the transcription still describes the live file; degrades to a stated skip if gate.py moves |
| mutations | 5 transcription guards broken in memory | each guarding layer goes RED — this is what makes every GREEN above mean something |

Not proven: that any real build, relink, or objdiff run happens (the
model never executes gate.py); the carve-attribution clipping math and
percent semantics (only the asm_credit seal gate is transcribed —
row 185's THPMovieEngine fuzzy accounting is the claim-lifecycle
skill's ground); worktree.prepare_base internals (symlink-vs-copy mode
decision); dol.load's refusal of malformed DOLs (finding W5 is pinned
as theoretical for exactly this reason); check_gate.py's two-half
CHECK edge (the seal-pin skill's scope); and the fixture replay's env
scrubbing, which `python3 -m tools.fe9.gate --fixtures` verifies
directly against real code.

## Pinned findings: reachable-but-wrong states

The extraction report (.audit/fsm/gate-lanes.md section 6) documents
five reachable-but-wrong states; the [[answer]] work closed the
orphan-dir half of W2 (2026-11-12), whose pin now asserts the designed
refusal instead. Findings stay findings: the sequence
layer pins each as a named expected property, so a future gate.py
change that fixes OR worsens one turns this checker RED until the pin
is re-decided (a deliberate fix needs a DECISIONS row and a pin
update — same rule as claim-tiling's pinned strictnesses).

- **W1** — omitting `--base` yields an exit-0 PASS with lanes 1/4/7
  skipped (gate.py:133, 290, 381). Design-sanctioned; visible only
  through the DECISIONS paste's skip list (gate.py:542-556), which the
  checker pins separately: a paste that drops the reasons is RED.
- **W2** — preflight runs before the evidence dir exists
  (gate.py:499-508 before 512): a missing-input abort prints the
  [[answer]] refusal block, exits 1, and creates no dir — the
  orphan-dir half of the report's item 2 is closed by the [[answer]]
  work (2026-11-12; DECISIONS row 1159); the surviving half is W5a.
  The checker's W2 pins the refusal, not the orphan.
- **W3** — one-second timestamps + `mkdir(exist_ok=True)`
  (gate.py:510-512): two same-name same-second runs share one evidence
  dir; the second overwrites the first's lane/verdict files while both
  stdout rows still cite that path.
- **W4** — lane 5 deletes the shared `build/GFEE01/src`
  (gate.py:329) with no concurrency guard anywhere; the live layer
  also fails if a serialization primitive ever appears in gate.py.
  Guarded socially (fleet worktrees), not structurally.
- **W5a** — `worktree.prepare_base` raising propagates out of main
  (gate.py:519): the finally cleans the worktree (524-526) but no
  verdict.txt is written — lane failures are contained,
  base-infrastructure failures are not. The asymmetry looks unplanned.

## Mutation list

Each mutation flips one transcription guard; the guarding layer must
flag it (the mutations layer reports caught/5):

- `vacuous-guard-deleted` — a PASS over 0 examined inputs survives;
  the semantics layer must catch it on the spec.
- `skip-reason-dropped` — a SKIPPED with no recorded reason; the
  spec's skip-never-silent rule must catch it.
- `lane-raise-aborts-run` — containment off; a lane exception aborts
  the run instead of becoming a lane-bug FAIL.
- `paste-drops-skip-list` — the DECISIONS paste loses the skip
  reasons; W1's visibility pin must catch it.
- `retry-marker-silent` — a retry happens without its recorded
  marker; the traces layer must catch it.

An anchor that no longer matches gate.py reports as a gone/moved
anchor, not a rule failure — that is the sync trigger below.

## Coverage record

This verification describes:

- tools/fe9/gate.py — LANE_RULES (66-78), the Lane dataclass (81-88),
  `_observed_check` (90-98), `_run_lane` (101-116), the eleven lane
  functions (121-466), LANES (469-472), and the run sequence in main
  (487-541)
- tools/fe9/gate_fixtures.py — the global patch/restore seams
  (`_patch_gate`/`_unpatch_gate`, 263-283, 337-342), as a trace
  anchor only
- .audit/fsm/gate-lanes.md — the extraction report whose section 6
  findings the sequence layer pins

Sync commit: `c3963520` (confirmed 2026-11-09; this skill landed on
top of it — move the sync commit to the commit whose tree you actually
ran once it is committed). Move it forward only after reading the
covered files and confirming the spec still describes them; otherwise
use `/maintain-formal-verification-skill`.

Check for drift since the sync commit before trusting a verdict:

```
git log --oneline c3963520..HEAD -- tools/fe9/gate.py tools/fe9/gate_fixtures.py
```

## Reading a RED counterexample: real change or modeling error?

- **sequence: W-pin moved** — a gate.py change reached a pinned
  reachable-but-wrong state. If the change is deliberate, update the
  pin with a DECISIONS row; if not, the change is a regression.
- **semantics: spec says fail, model says pass** (or verdicts
  disagree) — the transcription drifted from the lane rules, or a
  guard lost its spec counterpart. Fix the model; never relax the
  spec to get green.
- **traces: Tn failed** — a documented behaviour moved. Re-read the
  cited gate.py lines: if the code changed deliberately, re-pin the
  trace; if not, the behaviour regressed.
- **live: anchor gone/moved or LANE_RULES count changed** — gate.py
  drifted past the sync commit. Re-derive the model from the new text
  via `/maintain-formal-verification-skill`, rerun, and confirm 5/5
  mutations are caught again. A live layer that says "skipped" means
  gate.py itself is missing — restore it before trusting anything.
- **mutations: NOT caught** — a pinned rule has no guard left. That
  layer is prose, not verification, until the guard is rewired.

## Keeping the verification true to the code

- Change a lane rule on screen? The checker prints which layer went
  RED. Update the transcription (and any moved anchor), rerun, and
  confirm 5/5 mutations caught.
- Add or remove a lane? Update SKIP_CAPABLE / OBSERVED_LANES /
  LANE_ORDER, the crosses, the anchors, and the sequence model — a
  lane the model never heard about is invisible to every layer.
- Pin a new gate behaviour? Add a trace with its gate.py:line
  citations and a matching mutation — a rule nothing can prove broken
  is prose, not verification.

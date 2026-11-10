---
name: claim-lifecycle
description: >
  Formal verification of the unit-claim lifecycle state machine: the five
  dispositions (REGISTERED, PARKED, AUTO, DEAD, UNCLAIMABLE), the edit
  events that move a unit between them, the guard composition on each
  transition, and the C-frontier trap (REGISTERED with units.toml status
  parked). Use before or after changing tools/fe9/model/claim.py,
  tools/fe9/model/unit.py (disposition derivation), tools/fe9/model/
  parse.py (splits and units.toml grammar, unclaimable ranges),
  tools/fe9/check.py (the referential checks in validate), tools/fe9/
  slice.py (carve guards), or units.toml semantics; and when a configure
  refusal about claims looks wrong. Byte-level tiling lives in the
  claim-tiling skill, not here. Run
  python3 .claude/skills/claim-lifecycle/scripts/claim_lifecycle_check.py
---

# Claim lifecycle: the formal check

The promise, each in one plain sentence, and the harm when it breaks:

- A unit's disposition follows only from the join of configure.py,
  splits.txt, and units.toml, and every transition between dispositions
  is guarded exactly where the code guards it. A guard that moves or
  dies silently reclassifies units; a parked wall reads as backlog, a
  dead source relinks.
- The C-frontier trap (a REGISTERED claim whose units.toml annotation
  says parked) is reachable through ordinary edits and nothing refuses
  the .s to .c flip while it holds. A pick pass that never runs
  `status --unit` can burn a build lane on a walled unit (DECISIONS row
  1067's 23 units; still 23 on the live tree at the sync commit).
- The lifecycle bookkeeping adds up. Dead claims carry no regions, an
  unclaimable declaration is exactly one range inside a real DOL
  section row, registered units have split claims, documented deltas
  live inside the claim, and claimed + unclaimed + unclaimable equals
  the DOL code-row total. A broken sum hides shifted bytes or
  double-counts exemptions.

Boundary (deliberate, do not duplicate work). The tiling invariants,
one owner per byte, whole-fragment absorption, and carve-coverage gap
math, are verified directly against the real checker functions by the
claim-tiling skill (`python3 -m tools.fe9.tiling_check`). This skill
models the lifecycle machine only. At lifecycle level the one-owner
promise is checked as "the guard exists and fires" (the closure layer
holds the invariant on every reachable configuration; the mutation
battery proves the guard is load-bearing), never as a per-byte spec.

Ground truth for the model is the extraction report
`.audit/fsm/claim-lifecycle.md` with its file:line evidence; the cited
sources are the authority over the report and over this skill.

## Run it (one command, stdlib plus repo model imports, ~1.7 s, deterministic)

```
python3 .claude/skills/claim-lifecycle/scripts/claim_lifecycle_check.py
python3 .claude/skills/claim-lifecycle/scripts/claim_lifecycle_check.py --only closure live
```

Exit 0 means every layer GREEN. The layers:

| layer | scope (fixed bounds) | promise decided |
| --- | --- | --- |
| closure | exhaustive BFS, 4 synthetic units, depth 6 edits, 2 model DOL rows (.init 8B, .text 32B), 2 dtk auto fragments, 14,770 reachable configurations, 9 invariants checked on every configuration | every reachable configuration satisfies the lifecycle invariants, every transition's guards match the transcribed code guards, and the C-frontier trap is reachable (a positive check, reported as finding F1 with the shortest event path) |
| agreement | 60 cases against the real code: the Claim constructor matrix (17), parse_splits_text (16), load_annotations (10), parse_unclaimable_range (5), parse_source extensions (5), and 7 cases through the real `check.validate` on synthetic roots | the real code accepts and rejects exactly what an independent spec transcribed from docs/units-toml.md, docs/splits.md, and the report says |
| mutations | 8 guard mutations run in memory, each re-running the full closure | each mutated guard lets a named invariant go RED, so the green closure is known to be able to fail |
| live | the real `tools.fe9.model.unit.load` on this tree, 1,889 units, 2,135 claim regions | the committed config satisfies every invariant, the byte equation holds over the real DOL code rows, and the trap count is printed |
| traces | 8 documented behaviors replayed end to end | the report's behaviors hold against real code or the model |
| findings | 5 ungoverned or under-governed transitions, demonstrated | reachable-but-wrong configurations are reported, never weakened away |
| anchors | 30 exact source-text pins across claim.py, parse.py, unit.py, check.py, slice.py, status.py | the cited code still exists; a moved line reports as a dead anchor, not as a rule failure |

## What a pass proves, and where the bound sits

Always quote the bound when you report a pass: the closure is
exhaustive to 4 units at depth 6 and no further, the agreement cases
are exactly the 60 enumerated, and the live layer covers only this
tree at this commit.

Not proven: byte-level tiling (the claim-tiling skill owns it), dtk's
own outputs (a beyond-row claim may be refused by dtk's split step; F2
notes the caveat), the commit-hook and gate lanes, measure and verdict
axes (the report's section 0 three-axis split; disposition says
nothing about objdiff numbers or the DOL seal), and dtk regeneration
of splits.txt after a dtk run.

The nine closure invariants: I1 no two claims share a byte (section
blind, check.py:42-43 semantics), I2 no claim partially straddles an
auto fragment (check.py:560-568), I3 DEAD carries no regions
(claim.py:44-45, check.py:580-585), I4 UNCLAIMABLE is one region
inside a real DOL row overlapping no claim (claim.py:46-50,
check.py:627-649, unit.py:149-156), I5 REGISTERED/PARKED/AUTO have
regions (claim.py:51-54), I6 REGISTERED has a split claim
(check.py:570-574, unit.py:94-100), I7 documented deltas live inside
the claim (check.py:592-610), I8 claimed + unclaimed + unclaimable
equals the DOL row total (unit.py:138-192 walk, progress.py:105), I9
PARKED carries a reason (parse.py:85-88).

## Findings (reported every run; they fail nothing unless their demonstration stops reproducing)

- F1 the C-frontier trap. Reachable in 3 ordinary edits (add_split,
  register, park). The .s to .c flip has no guard, not even in the
  trap state. claim.py:33-35 is prose; carve coverage filters to .s
  sources (check.py:413-415); status.py:347-349 prints the mismatch
  but nothing enforces it.
- F2 (new, from this verification) a split claim outside every real
  DOL section row passes every transcribed configure guard. The splits
  grammar accepts it (proven against the real parser), no validate
  rule checks claim-versus-row bounds (the row-bound refusals exist
  only for unclaimable ranges, check.py:643-649 and unit.py:149-156),
  and the gap walk's fully-inside filter (unit.py:164) drops it
  silently, breaking the I8 equation. Caveat: dtk's split step may
  refuse it first.
- F3 unparking is ungoverned (report section 5 item 2). Nothing
  requires the annotation cleanup or a DECISIONS record; register plus
  a stale parked annotation is exactly the F1 trap.
- F4 partial without documented_diffs is accepted and semantically
  empty (parse.py:69, check.py:592-610 skips). No live instance found.
- F5 (new, from this verification) duplicate or overlapping
  [unclaimable.X] declarations are accepted by the real configure
  gate (validate case in the agreement layer) and load as one
  UNCLAIMABLE unit per entry (unit.py:124-131), so per-unit byte sums
  double-count the range while the gap walk subtracts it once. The
  check.py:634-642 overlap test only covers claims.

## Mutation list

overlap (I1), straddle (I2), reg-split (I6), dead-resolve (I3),
uncl-row (I4), uncl-free (I4), parked-reason (I9), delta-inside (I7).
Each is an in-memory guard flip whose closure rerun must reach the
named invariant. 8/8 caught is the pass condition; "NOT CAUGHT" means
the layer no longer guards that rule and the verification has drifted.

## Reading a RED layer: real bug or modeling error?

- closure RED with a path of event names. Restate the path as the
  short edit sequence it shows. If the guards on that path match the
  cited lines, it is a real hole; fix check.py or parse.py and record
  a DECISIONS row. If a guard was transcribed wrong, fix the model.
- agreement MISMATCH. The real code disagrees with the spec. The code
  wins over the report and over this skill's transcription; update the
  spec, and if the behavior is a lifecycle fact, update
  `.audit/fsm/claim-lifecycle.md` too.
- mutation NOT CAUGHT or a dead anchor. The verification has drifted
  from the code. Point the mutation or anchor at the rule's new text
  and rerun; never delete a mutation to get green.
- live RED. The committed tree really breaks a lifecycle invariant.
  Run `python3 configure.py` for the named fix. Do not weaken the
  model.
- findings layer RED. A finding's demonstration stopped reproducing,
  which means the code or the model moved under it. Re-derive the
  finding; a finding that the code now refuses is good news and a
  sync-commit update.

## Coverage record

This verification describes:

- tools/fe9/model/claim.py, the Claim constructor guards (44-54) and
  the disposition vocabulary (19-24)
- tools/fe9/model/unit.py, the disposition derivation (94-131) and the
  gap walk (138-192)
- tools/fe9/model/parse.py, the splits grammar (193-290), the
  units.toml grammar (66-127), and unclaimable ranges (138-164)
- tools/fe9/check.py, the referential rules inside validate (503-661)
- tools/fe9/slice.py, the carve guards (132-137, 437-466, 555-561)
- config/GFEE01/splits.txt, units.toml, and the DOL section table, the
  live layer

Sync commit: `c3963520`. Move it forward only after reading the
covered files and confirming the spec still describes them; otherwise
use `/maintain-formal-verification-skill`. Check for drift before
trusting a verdict:

```
git log --oneline c3963520..HEAD -- tools/fe9/model/claim.py tools/fe9/model/unit.py tools/fe9/model/parse.py tools/fe9/check.py tools/fe9/slice.py config/GFEE01/units.toml
```

The extraction report `.audit/fsm/claim-lifecycle.md` is the model's
ground truth; the build note
`.audit/fsm/claim-lifecycle-build.md` records what was modeled,
what was excluded, and every extraction-versus-code disagreement.

---
name: commit-hooks
description: >
  Formal verification of the commit-hook / merge-driver state machine:
  the commit-msg lane order and every lane's verdict (never-stage, fold
  guard, DECISIONS staged-log, silence, pin lanes, identity, wip/pass
  bodies), the DECISIONS.tsv row-shift contract under merges (trunk
  rows keep numbers, the other side appends with citations shifted,
  base-row citations never move), the merge-post marker amend (a
  pass-trailer merge is amended with a differing message, so the fold
  guard steps aside and the hook judges the amended tree), the rewrite
  guards (post-rewrite detection-only, pre-push pass-only), and land's
  never-amend rule. Use before or after changing
  tools/fe9/commits.py or tools/fe9/decisions.py, when a commit, merge,
  push, or land refusal looks wrong, and when touching the DECISIONS
  citation lanes or the .githooks set. Run
  python3 .claude/skills/commit-hooks/scripts/commit_hooks_check.py.
---

# Commit hooks and the merge driver: the formal check

The promise, each in one plain sentence, and the harm when it breaks:

- A commit staging build inputs carries an honest verdict, judged in a
  fixed lane order. A lane reordered or dropped lets a verdict attest a
  tree nothing verified — the fleet/issue-85 bypass class
  (commits.py:607-787).
- The staged tree (index) is the tree the hook verified, for both wip
  and pass. A diverged working tree means ninja and the lanes read
  bytes the commit does not contain (commits.py:239-269).
- wip can never move the seal, a pin deletion is a judged move, and a
  pass pin move cites a run-stamped record naming the staged value. A
  hole here moves the DOL's seal without evidence (commits.py:723-755).
- Under a merge, DECISIONS.tsv row N stays line N: trunk rows keep
  their numbers, the other side appends with its citations shifted, and
  citations to merge-base rows never move. A mis-shift rots citations
  silently — the log's whole value is that row N is line N
  (decisions.py:705-742, 675-686).
- A pass-trailer merge's citation shifts land: merge_post amends the
  merge commit with its message plus one marker line, so the fold guard
  sees a differing message, steps aside, and the hook still judges the
  amended tree; when the amend fails, the marker message stays at
  .git/MERGE_POST_MSG and the printed fix names the -F command
  (decisions.py:859-920). A same-message amend of a pass HEAD is
  refused forever — the row-1071 deadlock, closed by 473a004.
- A landed commit is never folded away: the fold guard refuses the
  amend shape, post-rewrite only detects, pre-push refuses a rewrite
  dropping pass-carrying commits, and land replays fresh, never
  amending (commits.py:580-604, 845-996). One exemption: post-rewrite
  does not count a dropped merge whose replacement keeps its parents
  and carries the merge-post marker line — the marker amend (row 1074)
  is that rewrite, patch-id cannot see merges, and the marker is the
  only signal naming the replacement (issue #88, trace
  marker-amend-merge-not-dropped, mutation marker-exemption-removed).

## Run it (one command, stdlib only, ~0.3 s, deterministic)

```
python3 .claude/skills/commit-hooks/scripts/commit_hooks_check.py
python3 .claude/skills/commit-hooks/scripts/commit_hooks_check.py --deep
python3 .claude/skills/commit-hooks/scripts/commit_hooks_check.py --only order live
```

Exit 0 means every layer's verdict matched an independent spec for
every generated shape: each hook state is decided twice — once by the
transcribed lane chain, once by per-lane predicates picked in the
documented lane precedence — and the merge driver's output is
re-derived from row identities (side + sequence), not from the code's
regex rewriting. The run is deterministic; identical output on re-runs
is part of the contract.

## What a pass proves, and where the bound sits

Always quote the bound when you report a pass: the sweeps are
exhaustive to the printed universe and no further.

| layer | scope (default; `--deep`) | promise decided |
| --- | --- | --- |
| order | 67,488 hook states (staged set x DECISIONS shape x pin shape x tree identity x verdict x machine — the same exhaustive grid in both modes), 798 lifecycle event edges to depth 3 from 3 seeds (1,218 at depth 4), 816 merge pipelines (1,104) | the transcription agrees with the per-lane spec everywhere, the 8 documented lane-order invariants hold, post-rewrite never mutates state, refusals never mutate state, and the merge-post amend is decided: the D1 pin requires the pass-trailer marker amend to converge, the retired fold deadlock is pinned unreachable, and 0 pipelines land a rotted citation |
| driver | 1,809 merge configurations x 2 directions (2,460), each side appending 0-2 rows over a 6-10-flavor citation alphabet, plus 3 exit-code cases | the merged log matches the identity spec exactly (trunk keep, append-shift, other-tsv guard, duplicate refusal) and exit codes are 2/1/0 as documented — 0 contract violations under the row-1072 threshold (`> base_len + 1`) |
| traces | 41 scripted assertions | the documented behaviors: silence, identity for both kinds, pin precedence, truncation repair path, fold shapes, the marker-amend convergence and the held last-base-row citation, push judgments, merge-fix idempotence, land steps, merge verdicts, the lab fixture's row shape |
| mutations | 13 guards broken in the model | each guarding layer still flags its broken rule — this is what makes every GREEN above mean something |
| live | the real repo: 5 hook files + entrypoints, .gitattributes wiring, core.hooksPath and the driver config (the asymmetry hooks_installed cannot report), DECISIONS.tsv row identity, lessons.tsv sequence identity, 32 exact source anchors | the committed tree satisfies the promise and the transcribed guard text still sits at the cited lines |

Not proven: git's own hook mechanics (modeled as stated assumptions —
see below); the subprocess lanes' outcomes (ninja, configure, the CI
lanes are pinned green; only their refusal positions are modeled);
evidence-record content (a planted .verify/ record passes every local
lane by design — attestation stays with CI and reviewers);
citation-join behavior beyond the generated domain (unit-token
joins are transcribed for synthetic fn_ tokens; real rows carry a
wider token vocabulary); and that the hook scripts on this machine are
the tracked ones (the live layer checks content, git checks the rest).

Stated assumptions about git, each load-bearing:

- commit-msg runs for `git merge` and `git commit --amend`, and
  `--amend --no-edit` reuses HEAD's message verbatim. Both were
  reproduced against real git while building this skill (a /tmp lab
  with instrumented hooks) and are pinned by commit_fixtures; the
  model treats them as assumptions, not proofs.
- `git commit --amend -F <file>` runs the commit-msg hook with the
  file's message, and a failed merge_post amend leaves
  .git/MERGE_POST_MSG on disk for the printed fix. Reproduced on real
  git while closing the deadlock
  (.audit/fsm/deadlock-repro/{after,recovery}.txt).
- While MERGE_HEAD exists, git refuses `--amend` (decisions.py:884-891
  deletes it first for exactly this reason).
- The commit-msg hook sees HEAD as the pre-amend commit — the property
  fold_amend_error is built on (commits.py:581-587).
- A merge message differs from HEAD's message, so the fold guard
  cannot fire at the merge commit itself in any generated shape.
- The merge driver receives git's %O %A %B %L %P argv, and both sides
  of a judged merge are appends of the merge base or the driver exits
  1 before shifting anything.

## Findings: closed and by-design

The extraction report's two findings (.audit/fsm/commit-hooks.md) are
CLOSED by 473a004. They stay recorded here with their evidence, and
each closure is pinned so a regression is RED, not silent.

1. **Merge-post fold deadlock — CLOSED by 473a004.** merge_post amends
   a pass-trailer HEAD with its message plus one marker line
   (`_MERGE_POST_MARKER`) via `git commit --amend -F
   .git/MERGE_POST_MSG`, so fold_amend_error sees a differing message,
   steps aside, and the hook judges the amended tree (which stages
   only the citation shifts — no DECISIONS.tsv — so the hook's own
   scan passes); non-pass HEADs keep `--no-edit`; on amend failure
   MERGE_POST_MSG is kept and the printed fix names the -F command.
   The closure is pinned twice: the **D1 pin** (the order layer
   requires a pass-trailer merge with staged shifts to amend) and the
   `pass-amend-noedit-restored` mutation (restoring `--no-edit` for
   pass HEADs REDs the order layer). Evidence on real git:
   .audit/fsm/deadlock-repro/before.txt (the deadlock),
   after.txt (the marker amend lands), recovery.txt (a refusing hook:
   the printed -F fix lands the shifts); DECISIONS rows 1071, 1074.
2. **Base-row citation shift (off-by-one) — CLOSED by 473a004.**
   `_shift_numbers` (decisions.py:675-686) now shifts only numbers
   `> base_len + 1` (base rows are lines 2..base_len+1, row N is line
   N), so a citation to the last merge-base row keeps its number. The
   driver layer runs the same enumeration against the identity spec
   with 0 violations, and the `shift-threshold-off-by-one-restored`
   mutation REDs the driver layer if `> base_len` returns. Evidence:
   .audit/fsm/deadlock-repro/after-shift-fix.txt (a last-base-row
   citation held at row 4 while the moved side's row 5 shifted to 6)
   and DECISIONS row 1072.

By design (not defects, still true):

- The fold guard is amend-blind: it judges only the message and the
  staged tree, so it cannot tell a merge_post amend from a hand amend
  (trace `fold-amend-blind`).
- A merge whose range holds no build-input commit passes vacuously by
  construction (trace `vacuous-merge-pass`).
- The local lanes cannot distinguish a planted .verify/ evidence
  record from a real one — attestation stays with CI and reviewers.

A NEW reachable-but-wrong state (rot landing through merge_post, the
`amended-mispointed` outcome) would be reported in the FINDINGS
section as a finding and keep its layer RED.

## Coverage record

This verification describes:

- tools/fe9/commits.py — parse (115-127), identity_error (239-269),
  verify_pass_claim (272-291), staged_pin_move (334-344),
  fold_amend_error (580-604), hook lane order (607-787), land
  (790-875), rewrite_damage (912-955), rewrite_guard (958-991),
  pre_push (994-1039), commit_verdict merges (1118-1161),
  hooks_installed (1168-1172)
- tools/fe9/decisions.py — Row/load/field_errors (125-169),
  exact_dup_errors (211-234), citation_errors (324-382),
  self_citation_errors (399-429), _shift_numbers/_shift_citations
  (675-702), merge_driver (705-742), merge_state (746-803), merge_fix
  (806-837), merge_hook (840-856), _MERGE_POST_MARKER and merge_post
  (859-920)
- tools/fe9/inputs.py — the build-input and never-stage sets that
  decide which lanes run
- .githooks/, .gitattributes, DECISIONS.tsv, docs/lessons.tsv — the
  live layer

Sync commit: `473a004` (the commit this skill's tree was built and
run on; 2026-11-09 — the marker-amend and threshold-fix commit this
re-sync followed). Move it forward only after reading the covered
files and confirming the model still describes them; otherwise use
`/maintain-formal-verification-skill`.

Check for drift since the sync commit before trusting a verdict:

```
git log --oneline 473a004..HEAD -- tools/fe9/commits.py tools/fe9/decisions.py tools/fe9/inputs.py .githooks
```

The live layer's 32 source anchors are the drift alarm: a guard whose
text moved reports as an anchor miss naming the rule.

## Reading a RED: real bug or modeling error?

- **order RED with a disagreement line** — spec and transcription
  disagree on one generated state. The spec's per-lane predicates come
  from the extraction report; if the code changed deliberately, update
  the model and the spec together and move the sync commit. If not,
  the lane chain has a hole — fix commits.py/decisions.py, never the
  spec.
- **order RED with "invariant failure"** — one of the 8 documented
  lane-order invariants broke (silence, wip-pin, pin-delete, fold
  precedence, identity, dumpless pin judgment, wip-before-naming).
  That is a lane-order regression in the code.
- **order RED with "D1 moved" or "retired defect returned"** — the
  closed fold deadlock came back: a pass-trailer merge is again
  amended with `--no-edit` or refused. That is a regression in
  decisions.py unless a DECISIONS row documents a deliberate change;
  then re-pin D1 and this section together.
- **order RED with "new finding: rot lands through merge_post"** — a
  NEW reachable-but-wrong state: the amended merge commit carries a
  citation pointing at the wrong row. The FINDINGS section classifies
  it; fix decisions.py, never the spec.
- **driver RED** — the row-shift contract broke. Under the row-1072
  threshold this is a regression (or a re-derived contract); every
  violation pair is printed, and the
  `shift-threshold-off-by-one-restored` mutation proves the layer
  still catches the old shape. Classify before touching anything.
- **traces RED** — a documented behavior moved. The trace names it;
  check whether the behavior or the documentation changed.
- **mutations RED with "NOT caught"** — the layer no longer guards the
  broken rule: real drift. **mutations RED with "anchor gone"** — the
  model's own text moved (this harness edits itself); re-point the
  mutation at the new text.
- **live RED** — hooks unwired, the log's row identity broken, or a
  guard's source text gone. Fix the repo, not the model — except a
  moved anchor, which is fixed by moving the anchor (and the sync
  commit).

## Keeping the verification true to the code

- Change a guarded rule on screen? The live layer names the dead
  anchor and the mutations layer names the dead model anchor. Update
  the model block (it is marked `MODEL BEGIN`/`MODEL END` in the
  checker and edits itself), rerun, and confirm 13/13 caught.
- Add a hook lane or a driver rule? Add it to the model, the spec, a
  trace, and a mutation — a rule nothing can prove broken is prose,
  not verification.
- The checker is standalone (stdlib only, no repo imports): run it by
  path from anywhere in the repo.

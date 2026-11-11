---
name: seal-pin
description: >
  Formal verification of the seal-pin state machine: the lifecycle of
  config/GFEE01/build.sha1 across tools/fe9/seal.py (the only writer,
  behind a fresh relink PASS), the ninja CHECK edge's two halves
  (tools/fe9/check_gate.py), the commit-hook pin lanes (tools/fe9/
  commits.py), configure's checkfile check (tools/fe9/check.py), and
  the Seal verdict model (tools/fe9/model/verdict.py, the checkfile
  grammar in tools/fe9/model/parse.py). Use before or after changing
  seal.py, check_gate.py, dol_check.py, commits.py's pin lanes,
  verdict.py, or parse.py's checkfile grammar, and when a pin or seal
  refusal looks wrong. Run
  python3 .claude/skills/seal-pin/scripts/seal_pin_check.py.
---

# Seal pin: the formal check

The promise, each in one plain sentence, and the harm when it breaks:

- No pin state can produce a green CHECK unless the built DOL exists
  and its bytes hash to the pinned sha, and the identity half never
  reads the pin, so a hand-written pin can never attest an image that
  differs from orig. This is the class L defense (DECISIONS row 84);
  lose it and a hand-pinned DOL ships as "verified" forever.
- Only the seal writes the pin, and only after a fresh
  dol_check --relink PASS; a truncated or hand-broken pin degrades to
  UNKNOWN and is refused by name at every surface, and the next seal
  repairs it. Lose this and a crashed write becomes silent green.
- No commit moves the pin without a pass verdict, an added DECISIONS
  row naming the staged value, and a run-stamped .verify/ record that
  binds that value by a positional slot; wip and .verify/latest.txt can
  never carry it. Lose this and any commit relabels the seal (the
  fleet/issue85 probe class).

## Run it (one command, stdlib only, ~0.1 s, deterministic)

```
python3 .claude/skills/seal-pin/scripts/seal_pin_check.py
python3 .claude/skills/seal-pin/scripts/seal_pin_check.py --only machine live
```

Exit 0 means every layer's verdict matched an independent spec (a
one-regex grammar, a payload table, predicate specs for the CHECK
halves and the hook judge, written from the extraction report
.audit/fsm/seal-pin.md, never the code's own comparison style) for
every enumerated input, and all 13 mutations were caught. The checker
reads the tree and writes nothing. Exit 1 is a red layer; exit 2 is
usage.

## What a pass proves, and where the bound sits

Always quote the bound when you report a pass: the sweeps are
exhaustive to the printed counts and no further.

| layer | scope | promise decided |
| --- | --- | --- |
| grammar | 602 checkfile texts (8 sha shapes x 5 separators x 3 targets x 7 wrappers, deduped; 12 grammar-valid) through the spec regex, the model transcription of parse.py:396-446, and the real parser; dead classes vs real check.checkfile_text_errors | the pin grammar accepts and refuses exactly the documented shapes, every refusal names its fix, and a malformed pin can never reach a compare |
| payload | 27 real Seal constructor combos (3 states x 3x3 payloads) + 10 real seal_of runs on temp roots (5 pin classes x 2 DOL states) | UNKNOWN carries at most one sha1, MATCH/DRIFTED carry both with equality exactly MATCH (verdict.py:40-52), and absent/malformed/dead degrade to UNKNOWN, never crash |
| machine | 160-state product (5 pin x 2 dol x 2 img x 2 docs x 2 relink x 2 ok), 45 reachable from 2 seeds, 12 seal applications audited | the CHECK edge is green only with pin LIVE_A + build DOL present + identity green; ok never touched on a red edge; a drifted or dead pin is always self-announcing; the seal fires only with a build DOL and a fresh relink PASS; findings 2 and 3 exhibited as reachable |
| judge | 150 commit contexts (5 staged pin classes x 3 verdicts x 5 record states x 2 naming rows) + 10 real slot/marker corpus checks from commits.py | wip never moves the pin, latest.txt never binds, a marker without a slot never binds, a stale record never binds, and acceptance requires pass + added naming row + binding record |
| configure | 7 temp roots (absent/malformed/zeros/dump-sha/live pin x with/without the config.yml dead row), none with a build DOL | build_sha1_check refuses absent/malformed/dead with named fixes and deliberately reads no DOL bytes (check.py:147-152) |
| traces | 101 assertions over 10 documented behaviors (T1-T10), real code where cheap (slots, fix text, truncated refusal) | the report's section 2/4 behaviors replay: wip refusal, truncated-pin repair chain, only-seal-writes, identity-fix-never-reseal, findings 2 and 3 reachable |
| live | 5 checks on the real tree (pin present, build DOL 2776512B, orig dump present at run time) | the committed pin parses and is not dead, real seal_of matches the model, the real CHECK halves are green, obj preflight clean |
| mutations | 13 broken guards (9 model flips + 4 real-source edits loaded in memory), 13/13 caught | every guarded rule can fail its layer, so each GREEN above means something |

## What a pass does NOT prove

- The hook judge and the CHECK halves are transcriptions cited by
  file:line, not executions (running them for real needs git and
  ninja). Real-code grounding covers parse.py's grammar, verdict.py's
  Seal and seal_of, check.py's checkfile errors and build_sha1_check
  and obj preflight, commits.py's slot/marker regexes, check_gate.py's
  fix text, and the live tree's real halves. Change a guarded rule and
  the mutation layer catches drift only where an anchor or a
  spec/model disagreement reaches it; the transcription itself can rot
  silently, so re-read the cited lines after touching them.
- Record authenticity: the hook never re-checks a .verify/ record
  beyond marker + slot (commits.py:457-460); a forged record passes
  the hook by design (fixture commit_fixtures.py:688-708). The
  attestation stays with the reviewer and CI.
- The class-L structural argument is assumed, not proven: the model
  takes "a relink's sha is never the orig file's sha" as a fact
  (dol.py:71-73, dol_check.py:118-123).
- The identity half's real byte comparison is not re-implemented here;
  the image/docs dimensions are abstract (claim-tiling and dol_check
  own the byte-level proof). Obj preflight is outside the machine's
  ok semantics and is checked live only.

## Known findings (kept as findings, never modeled away)

- **Inflated documented_diffs is code-reachable and code-unguarded.**
  The identity half compares the built DOL to orig through whatever
  documented_diffs rows units.toml carries, and that set is
  hand-editable with no size bound. Counterexample path: edit
  config/GFEE01/units.toml to document the real diff's offsets, land
  any DOL whose only differences sit inside the inflated set, hand-pin
  its true sha (or seal it), and the CHECK edge is green with no
  relink ever attesting the bytes. The model carries documented_diffs
  as a free input (DOCS=FREE) and exhibits the green state (machine
  layer exhibit, trace T10). Closed for unbounded inflation by the
  configure-time bounds of DECISIONS row 1145 (per-unit 8, total 16,
  check 18): the counterexample now dies at configure validation,
  before the CHECK edge ever reads the list. The model keeps
  DOCS=FREE as the residual risk the bound leaves: at most 16
  documented bytes can still be attested without a relink, too small
  to hide a real diff but not zero.
- **Identity-half vacuity.** With no build DOL the identity half
  reports nothing (check_gate.py:83-85); the composition guards it
  (the pin half reports MISSING or the edge usage-errors first, and
  ninja cannot touch the ok marker without link outputs). The model
  keeps the vacuous green as an explicit reachable combination.
- **A committed pin no current DOL has.** The hook never compares the
  staged pin to the actual build DOL (commits.py:716-723), so a pass
  move installing a drifted sha is hook-legal (trace T9 proves the
  judge accepts it); it is self-announcing at the next CHECK edge
  (pin half fails) and the model proves no green CHECK ever coexists
  with it.

## The mutation list

| mutation | breaks | caught by |
| --- | --- | --- |
| wip-moves-pin | the hook's wip refusal (commits.py:740-747) | judge |
| no-naming-row-accepted | the added-row rule (commits.py:424-439) | judge |
| latest-binds | the latest.txt refusal (commits.py:482-487) | judge |
| stale-record-binds | the postdate rule (commits.py:523-528) | judge |
| marker-without-slot-binds | the slot requirement (commits.py:455-529) | judge |
| dead-value-dropped | the dead-pin refusal (check.py:159-172, commits.py:732-737) | judge |
| identity-reads-pin | the identity half's pin independence (check_gate.py:76-80) | machine |
| pin-half-green-on-malformed | the grammar refusal before compare (check_gate.py:62-66) | machine |
| seal-without-fresh-relink | the seal's relink precondition (seal.py:55-60) | machine (audit) |
| truncated-sha-accepted | real parse.py anchor :436 (the 40-hex rule) | grammar |
| unknown-seal-carries-both | real verdict.py anchor :43 (the payload guard) | payload |
| identity-fix-advises-reseal | real check_gate.py anchor :50 (row 84's lesson) | traces |
| build-slot-does-not-bind | real commits.py anchor :309 (build sha1 slot) | traces |

A dead anchor reports as RED with "the rule moved", which is the sync
trigger below.

## Coverage record

This verification describes:

- tools/fe9/seal.py — the write path (:44-122) and the repair (:81-90)
- tools/fe9/check_gate.py — both halves (:60-107), the ok marker
  (:133-135), and the fix texts (:45-53)
- tools/fe9/commits.py — the pin lanes (:334-344, :424-439, :442-452,
  :455-529, :716-755) and the slot/marker constants (:297-310)
- tools/fe9/check.py — checkfile_text_errors and build_sha1_check
  (:138-195), obj preflight (:198-209)
- tools/fe9/model/verdict.py — Seal, seal_of, the payload guard
  (:28-77)
- tools/fe9/model/parse.py — the checkfile grammar (:367-456)
- .claude/skills/verify/scripts/dol_check.py — the PASS line and slot
  shapes (:132-152) and the relink order (:204-246), as the record
  producer the hook binds against
- config/GFEE01/build.sha1 and build/GFEE01/main.dol — the live layer

Sync commit: `c3963520` (confirmed 2026-11-09; this skill landed on
top of it). Move it forward only after reading the covered files and
confirming the verification still describes them; otherwise use
`/maintain-formal-verification-skill`.

Check for drift since the sync commit before trusting a verdict:

```
git log --oneline c3963520..HEAD -- tools/fe9/seal.py tools/fe9/check_gate.py tools/fe9/commits.py tools/fe9/check.py tools/fe9/model/verdict.py tools/fe9/model/parse.py .claude/skills/verify/scripts/dol_check.py
```

## Reading a RED

- **spec says fail, layer says pass** (or the reverse) on grammar,
  payload, configure, or the live tree — the real code and the
  documented promise disagree. The code is truth for behavior, the
  report for intent; never relax the spec to get green. Record the
  fact in a DECISIONS row.
- **machine temporal invariant red** — a reachable state breaks the
  promise (green CHECK over a red half, seal without a relink PASS).
  That is a real hole in the pin machinery; fix the code, not the
  model.
- **known finding missing / unexpected** — findings 2 and 3 are
  asserted reachable. If one becomes unreachable, either the hole was
  closed (update this skill and the report) or the model stopped
  expressing it (fix the model).
- **mutation NOT caught / anchor is gone** — the layer no longer
  guards the rule; the verification has drifted. Re-examine via
  `/maintain-formal-verification-skill`, rerun, confirm 13/13 caught.
- **live red** — the real tree breaks the promise right now (dead
  pin, pin/DOL drift, identity red, obj loss). The message names the
  surface; run the fix it points at, do not weaken the model.

---
name: claim-tiling
description: >
  Formal verification of the DOL's one-owner-per-byte claim tiling:
  claims never collide, a dtk auto fragment is absorbed whole or not at
  all (DECISIONS rows 69/70), and carve-coverage gap reports are exactly
  the unowned bytes. Use before or after changing tools/fe9/check.py
  (_overlaps, _gaps, the straddle test inside validate),
  tools/fe9/model/parse.py (parse_splits_text, auto_regions), or
  tools/fe9/model/ids.py (Region), and when an "overlapping claimed
  regions" or "partially straddles auto region" refusal looks wrong or
  a claim-bounds change is being reviewed. Run
  python3 -m tools.fe9.tiling_check.
---

# Claim tiling: the formal check

The promise, each in one plain sentence, and the harm when it breaks:

- Every byte of the DOL is claimed by at most one unit. A collision
  shifts the relink, so a landed batch can move bytes while every
  compile still looks fine.
- A dtk auto fragment is either untouched by claims or absorbed whole
  by one claim. A half-absorbed fragment leaves bytes unowned — the
  most common failure in this repo (CLAUDE.md step 3).
- The carve-coverage check reports exactly the fragment bytes no claim
  owns. A missing gap hides dropped bytes; a false gap blocks a
  legitimate claim.

## Run it (one command, stdlib only, ~2 s, deterministic)

```
python3 -m tools.fe9.tiling_check                 # all six layers, default bounds
python3 -m tools.fe9.tiling_check --deep          # wider bounds, ~3 s
python3 -m tools.fe9.tiling_check --only gaps live
```

Exit 0 means every layer's verdict matched an independent per-byte
spec (ownership decided as a bit set over a small address universe —
never the checker's own comparison style) for every generated shape.
The summary is written under `.verify/tiling-*/summary.txt`.

## What a pass proves, and where the bound sits

Always quote the bound when you report a pass: the sweeps are
exhaustive to the printed universe and no further.

| layer | scope (default; `--deep`) | promise decided |
| --- | --- | --- |
| overlap | every claim pair over an 0x0–0x10 (0x18) address space, every section pairing | `_overlaps` fires exactly when two claims share a byte, or a zero-length claim sits strictly inside another |
| gaps | every sorted disjoint span set (≤3 spans) over 0x0–0xC (0x12) × every [lo,hi) ≤ 0x6 (0x9) | `_gaps` reports positive-width, in-range, disjoint gaps whose union is exactly the unowned bytes |
| grammar | 85 splits texts: row attributes × zero-length / reversed-by-one / reversed × Sections block, plus structural refusals | `parse_splits_text` accepts and rejects exactly what docs/splits.md says, and returns the exact regions |
| validate | 883 (4,293) synthetic splits.txt + config.json auto fragments through the real `check.validate` | a config fails exactly when the spec says, and the message carries the right named fix |
| live | the live splits.txt (2,133 claims) and build/GFEE01/config.json (26 autos) | the committed config satisfies the promise and the checker agrees with the spec (vacuous on the auto join when config.json is absent, i.e. a dumpless tree) |
| mutations | 5 rules broken in memory | each layer still guards its rule — this is what makes every GREEN above mean something |

Not proven: dtk's own outputs (auto-fragment sizes, the section
table); the `.fn` block-header text slice.py writes that feeds carve
coverage (the gap math is proven; the header scan is example-tested in
tools/fe9/check_fixtures.py); carve's sort-and-merge, whose contract
(sorted disjoint spans) the harness feeds and trusts; symbols.txt,
units.toml, documented_diffs placement; and that the 26 autos in
config.json still match a fresh dtk split — re-run configure after a
splits edit.

Two design decisions are pinned as promises, so the harness tells you
if they move:

- Collisions are section-blind: `.text` 0x2-0x6 and `.data` 0x2-0x6
  collide, because the DOL is one flat image and each byte address has
  one owner. Note tools/fe9/model/ids.py defines `Region.overlaps`
  section-aware while check.py's `_overlaps` is not; this check
  verifies check.py's rule. Re-derive the model if either moves.
- A zero-length claim (legal — one lives in the copy-info TU) owns no
  bytes, but is refused when it lies strictly inside another claim or
  an auto fragment: a stranded marker is a splits typo. Pinning this
  is deliberate; a semantics change needs a DECISIONS row.

## Coverage record

This verification describes:

- tools/fe9/check.py — `_overlaps` (validate rule 1 pair loop), the
  straddle containment inside validate (rule 2), `_gaps` (rule 13's
  gap math)
- tools/fe9/model/parse.py — `parse_splits_text`, `auto_regions` /
  `_AUTO_NAME`
- tools/fe9/model/ids.py — the end-exclusive `Region` semantics and
  `Vma` bounds, via construction
- config/GFEE01/splits.txt and build/GFEE01/config.json — the live
  layer

Sync commit: `36fb79a1` (confirmed 2026-11-03; this skill and
tools/fe9/tiling_check.py landed on top of it — move the sync commit
to the commit whose tree you actually ran once they are committed).
Move it forward only after reading the covered files and confirming
the spec still describes them; otherwise use
`/maintain-formal-verification-skill`.

Check for drift since the sync commit before trusting a verdict:

```
git log --oneline 36fb79a1..HEAD -- tools/fe9/check.py tools/fe9/model/parse.py tools/fe9/model/ids.py config/GFEE01/splits.txt
```

## Reading a RED counterexample: real bug or modeling error?

Each counterexample prints the two splits rows and the fragment name
in code terms; restate it as the short sequence of claims it shows.

- **spec says fail, checker says pass** — a real hole in the checker.
  Fix check.py / parse.py; never relax the spec to get green. Record
  the fact and the fix in a DECISIONS row.
- **spec says pass, checker says fail** — first compare against the
  two pinned strictnesses above. A refusal that is neither pinned nor
  already a recorded finding is the checker rejecting a config that
  tiles cleanly — a real over-strict bug, and it will block legitimate
  claims (adjacent claims of a clean tiling are the typical case).
- **missing / spurious named fix** — the verdict is right but the
  message no longer names the rule. The named fix is part of the
  promise: it is what teaches the next person how to retile. Fix the
  message.
- **live ...** — the committed tree really breaks the promise: two
  claims share bytes, or a claim half-covers a fragment. Retile the
  claim bounds so every region has one owner — the same fix configure
  names — then rerun. Do not weaken the model.
- **mutation NOT caught / anchor is gone** — the layer no longer
  guards the current code; the verification has drifted. The mutation
  battery pins exact source text, so a moved line reports as a dead
  anchor, not as a rule failure. Bring the model in line via
  `/maintain-formal-verification-skill`, rerun, and confirm 5/5
  mutations are caught again.

## Closed finding: `_gaps` on an empty [lo,hi)

`_gaps` used to report a zero-width gap when [lo,hi) was empty and the
first span past lo started later: `_gaps(0x0, 0x0, [(0x1, 0x1)])`
reported `0x0-0x0`. DECISIONS row 1053 recorded it, and kept the gaps
layer RED as the evidence that the harness saw it. The guard clamps
now: a gap is appended only when `min(s, hi) > cur`, so every reported
gap is positive-width and inside [lo,hi) and an empty or fully covered
range reports nothing at all. Non-empty ranges behave exactly as
before, so carve coverage is unchanged (its live lane still reports 0
unowned blocks). The `gap-invents-zero-gap` mutation pins that clamp —
loosen it to `>=` and the gaps layer goes RED again.

## Keeping the verification true to the code

- Change a guarded rule on screen? The harness prints which anchor
  died. Point that mutation at the rule's new text, rerun, and confirm
  5/5 caught.
- Add a tiling rule? Add its layer to tiling_check.py decided per byte
  (do not mirror the checker's comparisons), generate its shapes under
  a bound, and wire a matching mutation — a rule nothing can prove
  broken is prose, not verification.
- The command follows the repo CLI contract: `--help` exits 0 and
  creates nothing; `python3 -m tools.fe9.cli --check` covers it.

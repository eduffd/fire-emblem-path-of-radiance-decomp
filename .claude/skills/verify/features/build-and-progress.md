# Build and progress verification

What the feature promises: one progress block, derived from primary
sources, with every percent beside its basis; staleness is detected by the
build graph, not by clocks.

## Surfaces

- `python3 -m tools.fe9.status` prints one progress block from
  `tools/fe9/model/progress.py`, rendered by `tools/fe9/model/render.py`:
  the C/C++ predicate share (objdiff `matched_code` over DOL code bytes),
  the assembly-side remainder, the DOL objdiff measure labeled as counting
  assembly, the registered source split (C/C++ vs assembly, from the
  `configure.py` source option), the measure classes (exact, partial,
  data-only), the AUTO backlog, and the claim tiling. The same screen
  carries the per-status breakdown, documented deltas, report staleness,
  HEAD verdict, seal line (`seal: match` / `seal: drifted (run
  dol_check.py --relink)` / `seal: unknown`), and handoff block.
- `python3 -m tools.fe9.status --json` prints the same model. Every share
  in `progress` sits beside its `basis`.
- `python3 -m tools.fe9.status --unit <unit|VMA|symbol>`: one unit's
  three axes (claim, measure, verdict), claim regions, documented-delta
  VMAs, and DECISIONS rows. A registered unit whose measure is sub-100 is
  still `verdict: relink-proven` under a matching seal. All of these
  resolve: the TU-path key (`DolphinSDK/AI.c` or its bare stem `AI`), a
  VMA (`0x8021371C`), or a symbol name (`AIInit`).
- `python3 -m tools.fe9.docgen` regenerates the README status block
  through `render.readme_block`. Never hand-edit that block.

## How to verify live

1. Run `python3 -m tools.fe9.status`. The claim to check is the C/C++
   predicate share: C/C++ matched bytes over DOL code bytes, basis objdiff
   `matched_code`. The DOL objdiff measure below it must be labeled as
   counting C/C++ and assembly alike.
2. Make the report stale (touch a `src/` file without building) and
   confirm the REPORT STALE line names `ninja build/GFEE01/report.json`.
   The old mtime heuristic is gone; the `ninja -n` oracle is the only
   staleness signal (falsified the mtime bless-a-stale-report case, W1).
3. Confirm the README block and the status screen agree. Both render the
   same `Progress` value; disagreement is a defect.
4. Run `python3 -m tools.fe9.status --unit DolphinSDK/THPMovieEngine/fn_80243FB8.s`.
   It must print `claim: registered`, `measure: partial 98.741% fuzzy
   (0 of 2,764 matched_code bytes)`, and `verdict: relink-proven`; no
   surface prints `state:` or
   `measured:` beside a claim. Run
   `python3 -m tools.fe9.model.fixtures --only unit` for the same facts
   against the live join.

## Known history

DECISIONS row 82 records the U0–U5 adoption (opus base, fable seal, sonnet
guard). The old 90.90% headline counted 1,914,232B of assembly as matched;
the predicate share replaced it (14.60% of DOL code bytes when the model
landed). The misleading pre-wave-1 progress print ("100.00% (0/0
files)") was deleted with the `configure.py progress` mode; DECISIONS row
82 records the adoption that replaced it with the derived status surface.
Progress is derived, never stored; any hand-synced progress surface is a
regression.

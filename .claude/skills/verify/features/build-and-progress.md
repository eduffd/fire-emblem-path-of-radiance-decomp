# Build and progress verification

What the feature promises: every progress number an agent or the operator
sees is derived from primary sources, and staleness is detected by the
build graph, not by clocks.

## Surfaces

- `python3 -m tools.fe9.status` (text, `--json`, plus the `configure.py
  progress` alias): matched-code percent, per-status breakdown, documented
  deltas, report staleness, HEAD verdict, seal line (`seal: match` /
  `seal: drifted (run dol_check.py --relink)` / `seal: unknown`), and
  handoff block. Derivation lives in `tools/fe9/registry.py`; the percent
  comes from `build/GFEE01/report.json` read only through
  `tools/fe9/report.py`.
- `python3 -m tools.fe9.status --unit <unit|VMA|symbol>`: one unit's
  state, claim regions, measured percent, documented-delta VMAs, and
  DECISIONS rows. All of these resolve: the TU-path key (`DolphinSDK/AI.c`
  or its bare stem `AI`), a VMA (`0x8021371C`), or a symbol name
  (`AIInit`).
- `python3 -m tools.fe9.status --update-readme` regenerates the README
  status block. Never hand-edit that block.

## How to verify live

1. Run `python3 -m tools.fe9.status`. The claim to check is the headline
   `Matched code:` percent; its total (`total_code`) also appears in the
   consistency line (`objdiff total_code differs by ...`).
2. Make the report stale (touch a `src/` file without building) and
   confirm the STALE line names `ninja build/GFEE01/report.json`. The old
   mtime heuristic is gone; the `ninja -n` oracle is the only staleness
   signal (falsified the mtime bless-a-stale-report case, W1).
3. Confirm `configure.py progress` and `status` agree. They share the
   derivation; disagreement is a defect.

## Known history

DECISIONS row 82 records the U0–U5 adoption (opus base, fable seal, sonnet guard); the misleading pre-wave-1
`configure.py progress` print ("100.00% (0/0 files)" — objdiff's file
count over mostly-unclaimed code) is attested in `configure.py`'s
progress-mode comment. The current percent is derived, not stored; any
hand-synced progress surface is a regression.

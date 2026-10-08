# TU match verification

What the feature promises: a translation unit can be proven matched, and
the proof travels through the whole pipeline to the DOL.

## Surfaces

- `/match` loop (`.claude/skills/match/SKILL.md`): split, write C,
  register `Object(Matching, ...)`, build, iterate.
- Iteration tools: objdiff (via `build/GFEE01/report.json`, read only
  through `tools/fe9/report.py`), `tools/o2dol.py` (byte-searches object
  bytes against the DOL; its unrelocated-byte search false-misses on
  relocations, so a miss is not proof of mismatch).
- `python3 -m tools.fe9.shape_check <object.o> <unit>`: after the first
  trial compile, function sizes must tile the claim. `off` means wrong
  vintage or flags; stop before burning variants. Vacuous on
  placeholder-only claims (nothing named to compare).
- `python3 -m tools.fe9.vintage <MODULE>`: banner-second pre-flight for
  SDK/MSL units; `--canary` probes the toolchain itself. A MISMATCH is an
  investigation order, not a sweep order.

## How to verify live

1. Pick a landed unit and run `shape_check` on its built object: the
   verdict is `tiles` (falsified the wrong-vintage case: GC/2.5 compiles
   of matched SDK TUs report `off` with the first mismatching address).
2. The unit's 100% in `report.json` is iteration evidence only. The
   accept verdict for the unit is the relink probe
   (`.claude/skills/verify/scripts/dol_check.py --relink`), because
   objdiff misses link packing (DECISIONS row 70).

## Known history

Rows 87, 113, 114, 115: 30 to 576-variant sweeps burned against wrong
vintages before the pre-flight and probe existed. The banner check cannot
clear EXI (parked divergent vintage, row 74); the canary and shape probe
are what decide who needs the deep check there.

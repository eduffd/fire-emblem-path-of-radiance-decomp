# TU match verification

What the feature promises: a translation unit can be proven matched, and
the proof travels through the whole pipeline to the DOL.

## Surfaces

- `/match` loop (`.claude/skills/match/SKILL.md`): split, write C,
  register `Object(Matching, ...)`, build, iterate.
- Iteration tools: objdiff (via `build/GFEE01/report.json`, read only
  through `tools/fe9/report.py`), `tools/o2dol.py` (compares object bytes
  against the DOL; functions named in `symbols.txt` get a relocation-masked
  word compare, while functions absent from it fall back to a raw byte
  search that false-misses on relocations, so a miss there is not proof of
  mismatch). Cite diff counts by the `--diff-out` artifact path (the
  COMPLETE LISTING file), never a stdout printout — a capped stdout
  listing was once recorded as a total (DECISIONS row 690). The artifact
  is written only on a non-refused run: an object that emits data or
  sda21 relocs is refused (`relink required`, exit 2) and o2dol owns no
  verdict there.
- The loop's shapers: `tools/fe9/slice.py` carves one `.fn` into its own
  `.c` TU (`--dry-run` previews, `--apply-config` edits splits), and
  `tools/fe9/porcelain/state.py` renders the nine-section dispatch brief
  for a unit or open gap.
- `python3 -m tools.fe9.shape_check <object.o> <unit>`: after the first
  trial compile, function sizes must tile the claim. `<unit>` is the
  TU-path key from splits.txt (e.g. `DolphinSDK/AI.c`). Verdicts:
  `tiles`, `off` (wrong vintage, flags, or a source shape that doesn't
  tile are the likely causes; stop before burning variants), and `n/a`
  (code-only probe: data-only claims and claims with no `type:function`
  symbols are vacuous — judged by the relink probe instead). Exit 0 on
  `tiles`, 1 on `off`, 2 on `n/a` or a missing object: `n/a` cannot
  answer and is not a pass, so a scripted probe can tell the two apart.
  A placeholder-only claim is the third vacuous shape and it exits 0:
  `tiles` with the tail note "<N> fn_ placeholder(s) in the claim not
  expected in the object" proves nothing about the bodies — read the
  tail and judge the claim by the relink probe (the match skill says the
  same).
- `python3 -m tools.fe9.vintage <MODULE>`: banner-second pre-flight for
  the Dolphin SDK modules (the `[vintage.*]` SDK groups, AI…VI, plus the
  `[vintage.canary]` probe pin; there is no MSL group — MSL vintage is
  decided by shape/sweeps, DECISIONS 87/110/111). With no MODULE it
  checks every group and flags STALE vendored sources that lost their
  banner tokens. `--canary` probes the toolchain itself.
  `--discriminate <candidate>` compiles the probe under each vintage and
  exits 0 only when the pin separates them: a vintage pin is
  dispatchable only on that exit 0 — exit 2 means the candidates compile
  identically and the pin must not be dispatched on. A MISMATCH is an
  investigation order, not a sweep order.

## How to verify live

1. Pick a landed unit and run `shape_check` on its built object: the
   verdict is `tiles` (falsified the wrong-vintage case: GC/2.5 compiles
   of matched SDK TUs report `off` with the first mismatching address).
   A data-only unit (e.g. `game/data_80368EC0.c`) is `n/a` by design.
2. The unit's 100% in `report.json` is iteration evidence only. The
   accept verdict for the unit is the relink probe
   (`.claude/skills/verify/scripts/dol_check.py --relink`), because
   objdiff misses link packing (DECISIONS row 70).

## Known history

Rows 87 (mem_funcs, 576-variant burn), 110 (ansi_fp, ~30-variant burn),
and 111 (_fseek vintage identified): sweeps burned against wrong
vintages before the pre-flight and probe existed. Row 112 (mbstring)
needed no sweep: the pikmin2-vintage shape matched on the first try.
The banner check cannot clear EXI (parked divergent vintage, row 74); the
canary and shape probe are what decide who needs the deep check there.

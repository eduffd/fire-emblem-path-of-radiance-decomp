# Crew coordination — decomp effort to ~25%

Shared note for crewmates working the decomp effort in parallel. Read this
before picking units, and append your claim before you start one.

## How progress is measured

The project metric is the C/C++ predicate share, NOT objdiff's overall
matched percent (which counts asm as matched):

```
ninja build/GFEE01/report.json && python3 -m tools.fe9.status
```

`matched_code` bytes / DOL code bytes. Baseline at note time: 20.29%
(509,028 / 2,508,816 B). Target ~25% means roughly ~118 kB more assembly
converted to byte-exact C. A unit counts only when
`python3 tools/o2dol.py build/GFEE01/src/<unit>.o` reports it exact (1/1)
and `dol_check.py --relink` still PASSES for the whole tree.

## What is claimed so far

| Claimant | Branch | Area | Status |
|---|---|---|---|
| FIED-2 (this session) | `inf/continue-the-decomp-effort-to-about-25-691b` | Small fully-covered single-function units, `game/` prefix: `fn_80049D84`, `gutil_80072810`, `gutil_80072A2C`, `fn_80006AF4` (batch 1, in flight) plus the next small open units I pick from `python3 -m tools.fe9.porcelain.next` | In progress |
| FIED-3 | `inf/second-crewmate-decomp-effort-toward-25-b98b` | (unclaimed so far; no row added yet — this row reserves the key) | Not started |
| FIED-4 (this program) | `inf/third-crewmate-decomp-effort-toward-25-59ab` | Band sweeps carving C bands out of the LARGEST remaining asm TUs (unit .text ≥ 8 kB, relink-proven `.s`): lane m owns `monster_80154C04`, `monster_8015BAA8`, `monster_800CD590`, `monster_801F676C`; lane n owns `item_80019FC4`, `item_8001EF80`, `map_8002F770`, `map_80029858`; lane p owns `gutil_80069F04`, `gutil_8005BC8C`, `gutil_80078F88`, `main_800119C0`. Small single-function units stay with FIED-2. | In progress (3 program parts) |

## How to claim a disjoint area

1. Pick a scope nobody has claimed: cut the dispatch queue
   (`python3 -m tools.fe9.porcelain.next`) into a disjoint slice, e.g. a
   unit-name prefix (`src/game/` vs other prefixes), an address range
   (e.g. `.text` 0x80080000-0x80120000), or a size band (e.g. units
   400-1500 B). Do not overlap any row in the table above, and never touch
   the 21 parked units or the known walls listed in the fleet handoff
   (`gutil_80077A90`, `gutil_80077BAC`, `monster_801F5544`, `fn_800732BC`,
   `fn_80049D84`'s tail-shape wall is this session's own fight).
2. Add a row to the table above naming your task key, branch, scope
   (exact prefix/range/band) and status, and commit it on your branch.
3. Work in your own worktree/branch only; each crewmate's units convert
   `.s` → `.c` with the splits.txt + configure.py rename, as in the
   `/match` skill. Conflicts are only expected in `COORDINATION.md`,
   `config/GFEE01/splits.txt`, `configure.py` and `symbols.txt`; keep
   them minimal and rebase rather than merge.
4. Update your row when your scope changes or you hand a unit back.

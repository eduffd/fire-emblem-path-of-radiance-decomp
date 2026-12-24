# Issue #202 closure acceptance evidence

Final main is `5bc09583` (PR #246 squash merge, tree identical to verified PR head `52d6ea07`). The wave 13/14/15 evidence snapshots are `.audit/issue202-wave13-evidence.md`, `.audit/issue202-wave14-evidence.md` and `.audit/issue202-wave15-evidence.md`.

## Acceptance bars

### #203 Rename fn_/lbl_ functions
- Manifest `.audit/issue202-rename-manifest.tsv` holds 128 symbol renames (121 `fn_`, 7 `lbl_`) across waves 1-14; continuation waves added wave 13 (37 `fn_`, commit `61c66087`, PR #242) and wave 14 (7 `lbl_`, commit `d4cd8ee0`, PR #244).
- Census from continuation baseline `.verify/issue202-wave13-census-before.txt` to final main `.verify/issue202-closure-census.txt`: `fn_` 62,394 -> 52,985 (-9,409); `lbl_` 72,937 -> 65,456 (-7,481).
- Final GFEE01/GFEP01/GFEJ01 relinks PASS 0 differing bytes of 0x2A5DC0 / 0x2B04A0 / 0x2A40A0 (`.verify/issue202-wave15-merged-check-*.txt`); every wave had its own PASS logs.

### #204 Rename address-named files
- Manifest records 49 address-named unit file moves across waves 1-13; wave 13 moved 13 single-function units and updated splits, reuse paths and `configure.py` in the same commit `61c66087`.
- Address-named files in `src/game`: 3,027 -> 3,014 (-13) in `.verify/issue202-wave13-census-before.txt` -> `-after.txt`; file count stayed 3,070.
- Affected-versions configure/ninja and relink PASS 0 differing bytes (wave 13 logs `.verify/issue202-wave13-check-*.txt`; final `.verify/issue202-wave15-merged-check-*.txt`).

### #205 Convert raw offsets to structs and mirrored headers
- Wave 15 commit `f9db5a47` (PR #246) converted five registered units with five new mirrored headers: `fn_80034BA8` (71 raw -> 0; `UnitCapTable`/`UnitAnim`), `fn_801F2E08` (44 -> 0; `SceneFlags`/`MonsterState`/`MonsterProc`), `fn_800378CC` (38 -> 0; `UnitRef188`/`UnitRef18C`), `btlanm_8003DDF8` (30 -> 0; `BattleUnit`) and `monster_801A4714_band` (56 -> 0; `BandUnit`/`AnimFieldRecord`/`MonsterBand`). The five units removed 239 raw offsets from their own files.
- Final main census `.verify/issue202-closure-census.txt`: raw arg offsets 65 (baseline wave15 `81`, -16); raw pointer offsets 996 (baseline `1,197`, -201); total raw offsets 1,061 vs 1,278 (-217, -17.0%); include/game headers 4 -> 9 (+5). The final pointer count includes +22 raw offsets introduced by main's parallel #245 conversion files, so the wave-15 conversion branch snapshot `.verify/issue202-wave15-census-after.txt` recorded 974 before that merge.
- Deferred: `8007D270_band.c` (65 raw offsets remain) has conflicting reads at the same offsets (`char*` vs `int`, `u8` vs overlapping `u16`, `Unit` vs `UnitRef`), so no single field layout is grounded; left raw per the issue rule.
- Per-unit GFEE01 relinks PASS 0 differing bytes (`.verify/issue202-wave15-convert-*-check-gfee.txt`); final all-three relinks PASS.

### #206 Refresh audit function maps
- Wave 13 refreshed `.audit/gfej01-function-map.tsv` (37 rows), `.audit/gfep01-fnmap.tsv` (37 rows) and `.audit/gfep01-function-map.tsv` (14 `a_matches` rows); waves 14/15 added no symbol rows to maps.
- `.verify/issue202-wave15-map-stale-check.txt` scans 9,161 / 9,342 / 9,342 rows against all 128 manifest old symbols: 0 stale `us_name` or `a_matches` matches.
- `rename_wave --dry-run` over all 177 manifest rows reports 0 files changed and `already applied; no stale references` (`.verify/issue202-wave15-dryrun-noop.txt`).
- DECISIONS rows 3183 (wave 13), 3184 (wave 14) and 3185 (wave 15) were appended through `cite`.

## Landed changes and CI
- PR #242 (wave 13): squash merge `651213a8` at 2026-12-24T03:44:53Z after main conflict resolution commit `76877ce7` and docs `cfad3040`; all checks green.
- PR #244 (wave 14): squash merge `fbb63fe2` at 2026-12-24T06:33:52Z from verified head `c1317f49`; first CI run `51522631360` exposed stale warm-runner dtk auto fragments; CI fallback in `.github/workflows/ci.yml` was exercised in run `51526351694` and all GFEE01/GFEP01/GFEJ01 relinks passed.
- PR #246 (wave 15): squash merge `5bc09583` at 2026-12-24T08:03:56Z with head guard `52d6ea07`; CI run `51540449152` passed all checks including GFEE01/GFEP01/GFEJ01 relinks (0 differing bytes).
- Local verification mirrors CI: GFEE01 build/DOL sha1 `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`, GFEP01 `1cf18d42d52c745d533715895c3a6649802324e9`, GFEJ01 `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88`.

## Remaining backlog (not claimed complete)
- 52,985 `fn_` occurrences and 65,456 `lbl_` occurrences remain in `src/game`; no acceptance bar asks for zero placeholders, and ungrounded candidates remain `fn_`/`lbl_` rather than invented names.
- Deferred ungrounded renames: `fn_800056A0`, `fn_80019E04`, `lbl_80273DF8`, `lbl_802704F8`, `lbl_8027E258`; deferred struct unit `8007D270_band.c` (65 raw offsets).
- Remaining raw offsets: 65 arg patterns and 996 pointer patterns across 177 registered units (plus unregistered drafts).

## Trail and review
- Trail `.audit/issue202-rename.tsv` records waves, merges, CI failure/fix, conversions and acceptance measurements; audit and cross-family review results are reported in the handback.

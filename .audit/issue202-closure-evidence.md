# Issue #202 closure acceptance evidence

Final main is `ccf5e0e4` (docs-only closure PR #247 squash; source tree identical to `5bc09583` and verified PR #246 head `52d6ea07`). The wave 13/14/15 evidence snapshots are `.audit/issue202-wave13-evidence.md`, `.audit/issue202-wave14-evidence.md` and `.audit/issue202-wave15-evidence.md`.

## Acceptance bars

### #203 Rename fn_/lbl_ functions
- Manifest `.audit/issue202-rename-manifest.tsv` holds 128 symbol renames (121 `fn_`, 7 `lbl_`) across waves 1-14; continuation waves added wave 13 (37 `fn_`, commit `61c66087`, PR #242) and wave 14 (7 `lbl_`, commit `d4cd8ee0`, PR #244).
- Isolated wave deltas, keeping parallel main commits separate:
  - Wave 13 (`.verify/issue202-wave13-census-before.txt` -> `-after.txt`): `fn_` 62,394 -> 52,997 (-9,397); `lbl_` unchanged 72,937. Parallel main #233 merges then moved the checkpoint to 52,995 `fn_` / 72,905 `lbl_` / raw ptr 1,197 (`.verify/issue202-wave13-merged-census.txt`).
  - Wave 14 (`.verify/issue202-wave14-census-before.txt` -> `-after.txt`): `lbl_` 72,905 -> 65,463 (-7,442); `fn_` 52,995 -> 52,984 (-11 stale prose cleanup). Parallel main #243 then moved the checkpoint to 52,983 `fn_` / 65,456 `lbl_` / raw arg 81 (`.verify/issue202-wave14-merged-census.txt`).
  - Wave 15 struct conversion added 3 `fn_` tokens through five header include paths; it has no symbol renames.
- Net continuation window (wave 13 baseline -> final main `.verify/issue202-closure-census.txt`): `fn_` 62,394 -> 52,985 (-9,409); `lbl_` 72,937 -> 65,456 (-7,481). These net totals include parallel main #233/#243/#245 deltas (-4 `fn_`, -39 `lbl_`), wave 14 stale prose (-11 `fn_`) and wave 15 header includes (+3 `fn_`); attribution for the written rename bars uses the isolated wave deltas above.
- Final GFEE01/GFEP01/GFEJ01 relinks PASS 0 differing bytes of 0x2A5DC0 / 0x2B04A0 / 0x2A40A0 (`.verify/issue202-wave15-merged-check-*.txt`); every wave had its own PASS logs.

### #204 Rename address-named files
- Manifest records 49 address-named unit file moves across waves 1-13; wave 13 moved 13 single-function units and updated splits, reuse paths and `configure.py` in the same commit `61c66087`.
- Address-named files in `src/game`: 3,027 -> 3,014 (-13) in `.verify/issue202-wave13-census-before.txt` -> `-after.txt`; file count stayed 3,070.
- Affected-versions configure/ninja and relink PASS 0 differing bytes (wave 13 logs `.verify/issue202-wave13-check-*.txt`; final `.verify/issue202-wave15-merged-check-*.txt`).

### #205 Convert raw offsets to structs and mirrored headers
- Wave 15 commit `f9db5a47` (PR #246) converted five registered units with five new mirrored headers: `fn_80034BA8` (71 raw -> 0; `UnitCapTable`/`UnitAnim`), `fn_801F2E08` (44 -> 0; `SceneFlags`/`MonsterState`/`MonsterProc`), `fn_800378CC` (38 -> 0; `UnitRef188`/`UnitRef18C`), `btlanm_8003DDF8` (30 -> 0; `BattleUnit`) and `monster_801A4714_band` (56 -> 0; `BandUnit`/`AnimFieldRecord`/`MonsterBand`). The five units removed 239 raw offsets (16 arg + 223 pointer) from their own files.
- Wave 15 isolated conversion delta (`.verify/issue202-wave15-census-before.txt` -> `-after.txt`): raw arg offsets 81 -> 65 (-16); raw pointer offsets 1,197 -> 974 (-223); include/game headers 4 -> 9 (+5).
- Final main census `.verify/issue202-closure-census.txt`: raw arg 65; raw pointer 996; headers 9. Relative to wave-15 baseline this is arg -16, pointer -201, total raw 1,061 vs 1,278 (-217, -17.0%); main's parallel #245 merge added 22 raw pointer patterns in its 12 files, so the isolated conversion snapshot recorded 974 before that merge. Relative to the continuation baseline wave 13 (raw arg 73, pointer 1,195), final main is -8 / -199 (net -207 of 1,268), because main added +8 raw arg and +24 raw pointer patterns across #233/#243/#245.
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
- PR #247 (closure evidence): squash merge `ccf5e0e4` at 2026-12-24T08:12:58Z with head guard `40d4d8c9`; CI run `51542588365` passed hosted checks; main push CI/Documentation both succeeded on `ccf5e0e4`.
- Local verification mirrors CI: GFEE01 build/DOL sha1 `9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`, GFEP01 `1cf18d42d52c745d533715895c3a6649802324e9`, GFEJ01 `9ef55736e1c0968f00aeeafbee5a34ffdb7bba88`.

## Remaining backlog (not claimed complete)
- 52,985 `fn_` occurrences and 65,456 `lbl_` occurrences remain in `src/game`; no acceptance bar asks for zero placeholders, and ungrounded candidates remain `fn_`/`lbl_` rather than invented names.
- Deferred ungrounded renames: `fn_800056A0`, `fn_80019E04`, `lbl_80273DF8`, `lbl_802704F8`, `lbl_8027E258`; deferred struct unit `8007D270_band.c` (65 raw offsets).
- Remaining `src/game` census raw offsets: 65 arg patterns and 996 pointer patterns. `census()` scans every file under `src/game`, including unregistered/draft files; `.verify/issue202-wave15-raw-inventory.txt` counts 177 registered `.c` files at 960 raw offsets before wave 15 (67 arg, 893 ptr), and the five converted units removed 239 from those files. The 1,061 total is a census count, not a count across only the 177 registered units.

## Residual risks and review
- CI fallback in `.github/workflows/ci.yml` is a CI-only symptom mitigation: it triggers on any `configure.py` failure and deletes the dtk split cache inside CI. Local warm worktrees still hit stale auto fragments after a label rename and need the documented manual cleanup; `rename_wave` does not invalidate dtk's generated fragments. This PR changed workflow scope inside a label-rename PR rather than landing a root dtk cache invalidation fix.
- The five struct headers are mostly padded `unkXX` minimal views rather than semantically named fields; byte neutrality is proven, but the operator should confirm that satisfies the "grounded named structs" bar in #205.
- Trail hygiene: rows 120-122 keep approximate earlier timestamps corrected by row 123; later outcome row with a historical timestamp (row 160) was appended out of chronological order; DECISIONS row 3186's mistyped PR head is superseded by row 3187; `.verify` artifacts are gitignored and some cited logs live only in sibling worktrees.
- Review: the trail reviewer was requested on `claude-opus-5-6`, but assistant response models and agent metadata record `DeepSeek-V4.1-Flash-TF`, the worker's family; independent cross-family review is BLOCKED. Same-family review flags were folded into this correction.
- Trail `.audit/issue202-rename.tsv` records waves, merges, CI failure/fix, conversions, acceptance measurements, corrections and the review status.

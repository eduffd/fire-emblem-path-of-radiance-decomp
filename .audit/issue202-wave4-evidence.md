# Issue #202 wave 4 evidence snapshot

Branch `fleet/issue202-wave4` from merged `origin/main` `1da70415`.
Wave 4 extends the rename-wave manifest with six GFEE01 symbols and one
unit file, all names earned from C bodies and matching GFEE01 disassembly.

## Rename rows

Symbols:

- `fn_8009E9D0` -> `GXMetricBeginSample`; `src/game/8009E9A0_band.c:21-25`
  stores `OSGetTick`, calls `GXClearGPMetric` and `GXGetFifoPtrs`;
  `src/game/main_800142B8.c:910` calls it before drawing;
  `build/GFEE01/asm/game/8009E9A0_band.s:25-38` confirms the calls.
- `fn_8009E9A0` -> `GXMetricRecordElapsedTicks`; `src/game/8009E9A0_band.c:15-18`
  stores `OSGetTick` minus the base tick at offset `0x14`;
  `src/game/main_800142B8.c:994` calls it after rendering;
  `build/GFEE01/asm/game/8009E9A0_band.s:9-17` confirms the tick subtraction.
- `fn_8009E870` -> `GXMetricSampleFrame`; `src/game/monster_8009E870.c:14-44`
  reads GP and pixel metrics, advances metric indices, stores FIFO pointers
  and clears the pixel metric; `src/game/gutil_8006DA64.c:746,959` calls it
  after `GXReadDrawSync` and `GXCopyDisp`;
  `build/GFEE01/asm/game/monster_8009E870.s:9-82` confirms the GX calls.
- `fn_800431EC` -> `GXInitTempTexObj`; `src/game/btlanm_800431E4_micro.c:15-20`
  initializes a TexObj and LOD from `lbl_803672A8` fields `0x10/0x14/0x1c`;
  `build/GFEE01/asm/game/btlanm_800431E4_micro.s:15-46` confirms
  `GXInitTexObj` and `GXInitTexObjLOD`.
- `fn_8004327C` -> `GXDestroyTempTex`; `src/game/btlanm_800431E4_micro.c:22-29`
  frees the temp texture buffer via `fn_800C4588`, clears field `0x1c` and
  releases the global; callers `src/game/fn_8016B5E8.c:6` and
  `src/game/fn_8016BADC.c:39`;
  `build/GFEE01/asm/game/btlanm_800431E4_micro.s:55-74` confirms the free path.
- `fn_80043DEC` -> `GXCopyFrameToTempTex`; `src/game/btlanm_80043DD8_micro.c:16-27`
  reads `lbl_803672A8` width/height fields `0x10/0x14`, calls
  `GXSetTexCopySrc/Dst` and `GXCopyTex(buffer,1)`, then syncs and invalidates;
  `build/GFEE01/asm/game/btlanm_80043DD8_micro.s:18-51` confirms the sequence.

File:

- `src/game/monster_8009E870.c` -> `src/game/gx_metric_sample_frame.c`;
  the old unit held only `fn_8009E870` after the symbol rename.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave4-check-gfee.txt`,
`.verify/issue202-wave4-configure-gfee.txt`,
`.verify/issue202-wave4-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave4-check-gfej01.txt`,
`.verify/issue202-wave4-configure-gfej01.txt`,
`.verify/issue202-wave4-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave4-check-gfep01.txt`,
`.verify/issue202-wave4-configure-gfep01.txt`,
`.verify/issue202-wave4-ninja-gfep01.txt`.

## Census and maps

Baseline `.verify/issue202-wave4-census-baseline.txt`: `fn_` 83,660;
`lbl_` 72,937; src/game files 3,070; address-named files 3,059; raw arg
offsets 73; raw pointer offsets 1,229; include/game headers 3.

After wave 4 (`.verify/issue202-wave4-census-after.txt`): `fn_` 83,637
(-23); `lbl_` 72,937; address-named files 3,058 (-1); raw arg offsets 73;
raw pointer offsets 1,229; include/game headers 3.

`.audit/gfej01-function-map.tsv` and `.audit/gfep01-fnmap.tsv`: each has
6 renamed symbol rows and 1 file row, with 0 stale rows
(`.verify/issue202-wave4-maps-rows.txt`). `rename_wave --dry-run` reports
all 15 manifest rows applied, 0 files changed, `already applied; no stale
references` (`.verify/issue202-wave4-maps-stale-check.txt`).

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN,
  `.verify/issue202-wave4-rename-wave-fixtures.txt` and
  `.verify/rename-wave-fixtures-20261222-210650/summary.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 68 commands clean,
  `.verify/issue202-wave4-cli-check.txt`.
- `ruff check tools/ configure.py .claude/skills/`: exit 0,
  `.verify/issue202-wave4-ruff.txt`.
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,724 eligible paths,
  0 violations, `.verify/issue202-wave4-eol.txt`.

## Trail and known limits

Manifest: `.audit/issue202-rename-manifest.tsv` (15 rows, wave 4 adds 7).
Trail: `.audit/issue202-rename.tsv`; DECISIONS row 3172 records wave 4.
Artifact notes from review: `rename_wave` reported 19 changed paths plus the
file move; `.verify/issue202-wave4-diff-stat.txt` was an unstaged
working-tree diff (20 paths) that omitted the new untracked file; commit
`9c640ba6` contains 23 files after trail, evidence and DECISIONS records.
The stale `Missing configuration for game/monster_8009E870.c` line in the
early configure log was refreshed; a fresh `python3 configure.py` at HEAD
reports only `game/data_802832E0_mid.s`.
The bulk `src/game` rename/struct backlog remains open. Independent
cross-family review status for this continuation is recorded in the trail
and PR comment.

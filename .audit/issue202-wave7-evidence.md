# Issue #202 wave 7 evidence snapshot

Branch `fleet/issue202-wave7` from merged `origin/main` `8144a541`.
Wave 7 renames four single-function SDK/engine helpers and their unit files
and refreshes the audit maps.

## Rename rows

- `fn_800EAEF0` -> `CARDInitSaveFile`; `src/game/monster_800EAEF0_band.c` ->
  `src/game/card_init_save_file.c`. Evidence:
  `src/game/monster_800EAEF0_band.c:1-4` calls the unit the CARD save-init
  wrapper; lines 42-58 set `openFlag`, zero the `0x26000` work buffer, copy
  the path at `lbl_802725D8 + 0xE0`, call `fn_801DF7C8` and `fn_801E3B08`,
  then call `CARDWriteAsync`;
  `build/GFEE01/asm/game/monster_800EAEF0_band.s:9-79` confirms the calls.
- `fn_800EA418` -> `CARDWriteSaveFile`; `src/game/monster_800EA418_band.c` ->
  `src/game/card_write_save_file.c`. Evidence:
  `src/game/monster_800EA418_band.c:1-4` calls the unit the CARD open+write
  wrapper; lines 43-65 call `CARDOpen` and `CARDWriteAsync`;
  `build/GFEE01/asm/game/monster_800EA418_band.s:9-77` confirms the calls.
- `fn_8005B918` -> `DVDLoadDirectory`; `src/game/gutil_8005B8AC.c` ->
  `src/game/dvd_load_directory.c`. Evidence:
  `src/game/gutil_8005B8AC.c:10-76` calls `DVDOpenDir`, allocates the
  `lbl_803672F4` entry list via `fn_800C45B8`, loops `DVDReadDir` with
  `strncpy` and closes `DVDCloseDir`; callers
  `src/game/8014DE70_band.c:52,132`;
  `build/GFEE01/asm/game/gutil_8005B8AC.s:9-68` confirms the calls.
- `fn_80043838` -> `GXSetupTempTexture`; `src/game/fn_80043838.c` ->
  `src/game/gx_setup_temp_texture.c`. Evidence:
  `src/game/fn_80043838.c:15-49` allocates the `0x20`-byte `lbl_803672A8`
  temp texture record, sets `GXTempTexture` width/height, allocates its
  buffer via `GXGetTexBufferSize` and `fn_800C45B8`, and invalidates it with
  `DCInvalidateRange`; callers `src/game/monster_8016C1EC.c:216-249`;
  `build/GFEE01/asm/game/fn_80043838.s:9-109` confirms the calls.

Each old unit held only its renamed function after the symbol rename.
`fn_800EB10C` stays deferred because a historical `COORDINATION.md` row
references that symbol.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave7-check-gfee.txt`,
`.verify/issue202-wave7-configure-gfee.txt` (fresh run; only
`game/data_802832E0_mid.s` reports missing configuration),
`.verify/issue202-wave7-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave7-check-gfej01.txt`,
`.verify/issue202-wave7-configure-gfej01.txt`,
`.verify/issue202-wave7-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave7-check-gfep01.txt`,
`.verify/issue202-wave7-configure-gfep01.txt`,
`.verify/issue202-wave7-ninja-gfep01.txt`.

## Census and maps

Baseline `.verify/issue202-wave7-census-baseline.txt`: `fn_` 83,619;
`lbl_` 72,937; src/game files 3,070; address-named files 3,053; raw arg
offsets 73; raw pointer offsets 1,229; include/game headers 4.

After wave 7 (`.verify/issue202-wave7-census-after.txt`): `fn_` 83,601
(-18); `lbl_` 72,937; address-named files 3,049 (-4); raw arg offsets 73;
raw pointer offsets 1,229; include/game headers 4.

`.audit/gfej01-function-map.tsv` and `.audit/gfep01-fnmap.tsv` each have
4 renamed symbol rows and 4 file rows, with 0 stale rows.
`rename_wave --dry-run` reports all manifest rows applied, 0 files changed,
`already applied; no stale references`
(`.verify/issue202-wave7-maps-stale-check.txt`). Apply exit 0 is recorded
in `.verify/issue202-wave7-apply-rc.txt`.

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN,
  `.verify/rename-wave-fixtures-20261223-002041/summary.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 68 commands clean
  (`.verify/issue202-wave7-cli-check.txt`).
- `ruff check tools/ configure.py .claude/skills/`: exit 0
  (`.verify/issue202-wave7-ruff.txt`).
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,726 eligible paths,
  0 violations (`.verify/issue202-wave7-eol.txt`).

## Trail

Manifest `.audit/issue202-rename-manifest.tsv` now has 33 rows (wave 7 adds
8). Trail `.audit/issue202-rename.tsv`; DECISIONS row 3177 records wave 7
via `cite`. The bulk rename/struct backlog remains open; cross-family
review status is recorded in the trail and PR comment.

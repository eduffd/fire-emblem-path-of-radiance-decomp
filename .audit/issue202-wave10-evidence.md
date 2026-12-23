# Issue #202 wave 10 evidence snapshot

Branch `fleet/issue202-wave10` from merged `origin/main` `17e94309`.
Wave 10 renames five EuRgb60HzProc-family helpers and their unit files
and updates the audit map rows that cover them. `fn_8020127C` stays
unrenamed because the meaning of bit 0x20 in `lbl_803682A4` is not settled.

## Rename rows

- `fn_8020119C` -> `IsEuRgb60HzProcPresent`; `src/game/fn_8020119C.c` ->
  `src/game/is_eu_rgb60hz_proc_present.c`. Evidence:
  `src/game/fn_8020119C.c:1-12` describes the EuRgb60HzProc class-table
  presence check returning `fn_8000C0C0(&lbl_8029B7A4) != 0`; the
  descriptor `lbl_8029B7A4` names `EuRgb60HzProc`
  (`src/game/data_80295ED4.s:6573-6596`, `src/game/data_80267B60_rodata.s:32187-32189`);
  caller `src/game/800C77B8_band.c:75,80` is the region-gated twin of
  `fn_801FEF6C`;
  `build/GFEE01/asm/game/fn_8020119C.s:9-21` confirms the `neg`/`or`/
  `srwi-31` non-zero test.
- `fn_802011D0` -> `CreateEuRgb60HzProc`; `src/game/fn_802011D0.c` ->
  `src/game/create_eu_rgb60hz_proc.c`.
  Evidence: `src/game/fn_802011D0.c:1-18` is the EuRgb60HzProc instance
  constructor; it allocates `fn_8000CAF0(&lbl_8029B7A4, 3)`, fills
  offset `0x34` from `fn_800C4740()`, fills offset `0x38` from
  `fn_800C4304(lbl_802820B8 + 0x79)` (the `LOGO` string), and returns the
  object; caller `src/game/800C77B8_band.c:86,91` is the region-gated
  twin of `fn_801FEFA0`; `build/GFEE01/asm/game/fn_802011D0.s:9-43`
  confirms the calls and the `mr r3,r31` return tail.
- `fn_80201228` -> `DestroyEuRgb60HzProc`; `src/game/fn_80201228.c` ->
  `src/game/destroy_eu_rgb60hz_proc.c`. Evidence:
  `src/game/fn_80201228.c:1-21` is the EuRgb60HzProc instance
  destructor; it releases `lbl_80368448` through `fn_8006EDA0` when set,
  frees `arg0+0x30` through `fn_8003F670`, and nulls the field; vtable
  entry `src/game/data_80295ED4.s:6578` under class descriptor
  `lbl_8029B7A4`; `build/GFEE01/asm/game/fn_80201228.s:9-33` confirms.
- `fn_80201328` -> `InitEuRgb60HzProc`; `src/game/fn_80201328.c` ->
  `src/game/init_eu_rgb60hz_proc.c`. Evidence:
  `src/game/fn_80201328.c:1-45` is the EuRgb60HzProc gated init; it
  resolves `window/eurgb60hz.tpl` and `Mess/videomode.m` through
  `fn_8005BA10`, registers the window singleton via
  `fn_8006EEFC(&lbl_80368448, tpl)`, stores `fn_8003FCCC(videomode)` at
  offset `0x30`, and calls `fn_8000C188(arg0)`; vtable entry
  `src/game/data_80295ED4.s:6586`;
  `build/GFEE01/asm/game/fn_80201328.s:9-43` confirms.
- `fn_80201534` -> `ApplyEuRgb60HzMode`; `src/game/fn_80201534.c` ->
  `src/game/apply_eu_rgb60hz_mode.c`. Evidence:
  `src/game/fn_80201534.c:1-29` is the EuRgb60HzProc mode applier; it
  switches on `lbl_802EF4C8[8]`, case `0x81` sets bit `0x100` of
  `lbl_803682A4` and calls `OSSetEuRgb60Mode(1)`, case `0x80` clears it
  and calls `OSSetEuRgb60Mode(0)`; vtable entry
  `src/game/data_80295ED4.s:6591`;
  `build/GFEE01/asm/game/fn_80201534.s:9-37` confirms.

Each old unit held only its renamed function after the symbol rename.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave10-check-gfee.txt`,
`.verify/issue202-wave10-configure-gfee.txt` (fresh run; only
`game/data_802832E0_mid.s` reports missing configuration),
`.verify/issue202-wave10-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave10-check-gfej01.txt`,
`.verify/issue202-wave10-configure-gfej01.txt`,
`.verify/issue202-wave10-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave10-check-gfep01.txt`,
`.verify/issue202-wave10-configure-gfep01.txt`,
`.verify/issue202-wave10-ninja-gfep01.txt`.

## Census and maps

Baseline `.verify/issue202-wave10-census-before.txt`: `fn_` 83,570;
`lbl_` 72,937; src/game files 3,070; address-named files 3,045; raw arg
offsets 73; raw pointer offsets 1,195; include/game headers 4.

After wave 10 (`.verify/issue202-wave10-census-after.txt`): `fn_` 83,553
(-17); `lbl_` 72,937; src/game files 3,070; address-named files 3,040
(-5); raw arg offsets 73; raw pointer offsets 1,195; include/game
headers 4.

`.audit/gfep01-fnmap.tsv` has 4 rows updated with the renamed symbols and
unit paths. `.audit/gfej01-function-map.tsv` carries no rows for these
five units. Both maps have 0 stale rows. `rename_wave --dry-run` reports
all manifest rows applied, 0 files changed, `already applied; no stale
references` (`.verify/issue202-wave10-maps-stale-check.txt`). Apply exit
0 is recorded in `.verify/issue202-wave10-apply-rc.txt`.

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN,
  `.verify/issue202-wave10-rename-fixtures.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 69 commands clean
  (`.verify/issue202-wave10-cli-check.txt`).
- `ruff check tools/ configure.py .claude/skills/`: exit 0
  (`.verify/issue202-wave10-ruff.txt`).
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,727 eligible paths,
  0 violations (`.verify/issue202-wave10-eol.txt`).

## Trail

Manifest `.audit/issue202-rename-manifest.tsv` now has 51 rows (wave 10
adds 10). Trail `.audit/issue202-rename.tsv`; DECISIONS row 3180 records
wave 10 via `cite`; commit `21210394`; PR #229 open. The bulk
rename/struct backlog remains open. No-comments reviewer findings
(banner deletions) were rejected open; cross-family trail review is
BLOCKED because the dispatch requested `strata/glimmer-gsq-rco-iq3_xxs`
but ran on tensorfold/DeepSeek-V4.1-Flash-TF, the parent family.

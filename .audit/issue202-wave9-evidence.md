# Issue #202 wave 9 evidence snapshot

Branch `fleet/issue202-wave9` from merged `origin/main` `d8c163e5`.
Wave 9 renames three single-function helpers and their unit files and
refreshes the audit maps.

## Rename rows

- `fn_800AF704` -> `GetVoiceRecordFlags`; `src/game/fn_800AF704.c` ->
  `src/game/get_voice_record_flags.c`. Evidence:
  `src/game/fn_800AF704.c:1-4` describes reading the u16 flags word of
  record `id` at stride `0x13c` from `lbl_80317338+0xf8`; lines 14-16 return
  that u16; callers `src/game/monster_80144D80_band1.c:13` and
  `band2.c:23,27` test its bits;
  `build/GFEE01/asm/game/fn_800AF704.s:9-14` confirms the `lhzx` load.
- `fn_800B1B24` -> `ProbeVoiceRecord`; `src/game/fn_800B1B24.c` ->
  `src/game/probe_voice_record.c`. Evidence:
  `src/game/fn_800B1B24.c:1-5` describes the record probe over the
  `0x14`-stride array at `lbl_80317338+0xf4`; lines 17-24 return whether
  `fn_8024B7DC(rec+0xc)` differs from `-1` when the u16 flag is set; caller
  `src/game/monster_80144D80_band4.c:84` uses the bool;
  `build/GFEE01/asm/game/fn_800B1B24.s:9-25` confirms `lhz` and
  `bl fn_8024B7DC`.
- `fn_80052B30` -> `GetColorTableEntry`; `src/game/fn_80052B30.c` ->
  `src/game/get_color_table_entry.c`. Evidence:
  `src/game/fn_80052B30.c:1-4` describes the 13-word color table
  `lbl_802858E8` getter; lines 12-14 return `lbl_802858E8[arg0]`; callers
  `src/game/monster_80185564_band.c:53` and
  `src/game/monster_80186080.c:88` index it;
  `build/GFEE01/asm/game/fn_80052B30.s:9-13` confirms `slwi`/`lwzx`.

Each old unit held only its renamed function after the symbol rename.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave9-check-gfee.txt`,
`.verify/issue202-wave9-configure-gfee.txt` (fresh run; only
`game/data_802832E0_mid.s` reports missing configuration),
`.verify/issue202-wave9-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave9-check-gfej01.txt`,
`.verify/issue202-wave9-configure-gfej01.txt`,
`.verify/issue202-wave9-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave9-check-gfep01.txt`,
`.verify/issue202-wave9-configure-gfep01.txt`,
`.verify/issue202-wave9-ninja-gfep01.txt`.

## Census and maps

Baseline `.verify/issue202-wave9-census-baseline.txt`: `fn_` 83,597;
`lbl_` 72,937; src/game files 3,070; address-named files 3,048; raw arg
offsets 73; raw pointer offsets 1,195; include/game headers 4.

After wave 9 (`.verify/issue202-wave9-census-after.txt`): `fn_` 83,570
(-27); `lbl_` 72,937; address-named files 3,045 (-3); raw arg offsets 73;
raw pointer offsets 1,195; include/game headers 4.

`.audit/gfej01-function-map.tsv` and `.audit/gfep01-fnmap.tsv` each have
3 renamed symbol rows and 3 file rows, with 0 stale rows.
`rename_wave --dry-run` reports all manifest rows applied, 0 files changed,
`already applied; no stale references`
(`.verify/issue202-wave9-maps-stale-check.txt`). Apply exit 0 is recorded
in `.verify/issue202-wave9-apply-rc.txt`.

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN,
  `.verify/rename-wave-fixtures-20261223-011339/summary.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 69 commands clean
  (`.verify/issue202-wave9-cli-check.txt`).
- `ruff check tools/ configure.py .claude/skills/`: exit 0
  (`.verify/issue202-wave9-ruff.txt`).
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,727 eligible paths,
  0 violations (`.verify/issue202-wave9-eol.txt`).

## Trail

Manifest `.audit/issue202-rename-manifest.tsv` now has 41 rows (wave 9 adds
6). Trail `.audit/issue202-rename.tsv`; DECISIONS row 3179 records wave 9
via `cite`. The bulk rename/struct backlog remains open; cross-family
review status is recorded in the trail and PR comment.

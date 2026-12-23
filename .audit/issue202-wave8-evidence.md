# Issue #202 wave 8 evidence snapshot

Branch `fleet/issue202-wave8` from merged `origin/main` `fce8ecb3`.
Wave 8 renames `fn_80037E88` to `CopyUnitState`, moves its unit to
`src/game/copy_unit_state.c`, and converts the copied block at +0x180..+0x236
from raw pointer casts to `Unit` struct fields in the existing
`include/game/monster_800AD24C.h` header.

## Rename and struct conversion

- Manifest row: `fn_80037E88` -> `CopyUnitState`;
  `src/game/fn_80037E88.c` -> `src/game/copy_unit_state.c`.
  Evidence: `src/game/fn_80037E88.c:5-89` copies the Unit block at
  `0x180..0x236`, including the two four-entry `0x1cc`/`0x1ec` loops;
  callers `src/game/monster_801A94B0.c:639,660` copy battle unit state;
  `include/game/monster_800AD24C.h` defines the `Unit` stride `0x280`;
  `build/GFEE01/asm/game/fn_80037E88.s:9-106` confirms the `fn_8001C4FC` calls.
- `include/game/monster_800AD24C.h` now defines the `Unit` fields
  `unk180`..`unk234`, `Pair` members at `0x1bc/0x1c4/0x1cc/0x1ec/0x20c`,
  and padding for the skipped `0x1b3` byte and trailing `0x237..0x27f`.
  `src/game/copy_unit_state.c` includes the header and uses field accesses;
  the `0x1cc/0x1ec` loops keep their pointer arithmetic.
- The header comment had stated "both halfword tests" and untouched
  `unk188/unk190/unk1A0/unk1A4/unk1BC`; those offsets are preserved and
  extended for the copied block. `Pair` is grouped as a struct so the
  two-word assignment codegen stays load-pair then store-pair.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave8-check-gfee.txt`,
`.verify/issue202-wave8-configure-gfee.txt` (fresh run; only
`game/data_802832E0_mid.s` reports missing configuration),
`.verify/issue202-wave8-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave8-check-gfej01.txt`,
`.verify/issue202-wave8-configure-gfej01.txt`,
`.verify/issue202-wave8-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave8-check-gfep01.txt`,
`.verify/issue202-wave8-configure-gfep01.txt`,
`.verify/issue202-wave8-ninja-gfep01.txt`.

## Census and maps

Baseline `.verify/issue202-wave8-census-baseline.txt`: `fn_` 83,601;
`lbl_` 72,937; src/game files 3,070; address-named files 3,049; raw arg
offsets 73; raw pointer offsets 1,229; include/game headers 4.

After wave 8 (`.verify/issue202-wave8-census-after.txt`): `fn_` 83,597
(-4); `lbl_` 72,937; address-named files 3,048 (-1); raw arg offsets 73;
raw pointer offsets 1,195 (-34); include/game headers 4. The converted
unit has 0 remaining simple raw pointer offsets
(`.verify/issue202-wave8-census-after.txt` and the source check).

`.audit/gfej01-function-map.tsv` and `.audit/gfep01-fnmap.tsv` each have
1 `CopyUnitState` row and 0 stale rows; `rename_wave --dry-run` reports all
manifest rows applied, 0 files changed, `already applied; no stale references`
(`.verify/issue202-wave8-maps-stale-check.txt`). Apply exit 0 is recorded
in `.verify/issue202-wave8-apply-rc.txt`.

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN,
  `.verify/rename-wave-fixtures-20261223-005043/summary.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 69 commands clean
  (`.verify/issue202-wave8-cli-check.txt`).
- `ruff check tools/ configure.py .claude/skills/`: exit 0
  (`.verify/issue202-wave8-ruff.txt`).
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,727 eligible paths,
  0 violations (`.verify/issue202-wave8-eol.txt`).

## Trail

Manifest `.audit/issue202-rename-manifest.tsv` now has 35 rows (wave 8 adds
2). Trail `.audit/issue202-rename.tsv`; DECISIONS row 3178 records wave 8
via `cite`. The bulk rename/struct backlog remains open; cross-family
review status is recorded in the trail and PR comment.

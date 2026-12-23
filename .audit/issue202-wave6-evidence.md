# Issue #202 wave 6 evidence snapshot

Branch `fleet/issue202-wave6` from merged `origin/main` `92b7ccd3`.
Wave 6 renames five single-function SDK/engine helpers and their unit files
and refreshes the audit maps. Two tool fixes landed first: `ca293a8f` makes
the rename tokenizer scan comments past apostrophes, and `f05a88c0` adds a
missing same-address reuse `-D<new>=<old>` remap when a renamed GFEE01
symbol shares a JP/EP symbol range and name.

## Rename rows

Symbols and single-function files:

- `fn_80006314` -> `StartRenderThread`; `src/game/fn_80006314.c` ->
  `src/game/start_render_thread.c`. Evidence:
  `src/game/fn_80006314.c:15-22` initializes a thread queue, records
  `OSGetCurrentThread`, calls `OSCreateThread` with entry `fn_80006388` and
  `OSResumeThread`; `src/game/main_800142B8.c:816` calls it;
  `build/GFEE01/asm/game/fn_80006314.s:9-34` confirms the OS thread calls.
  The GFEJ01 reuse row needed `-DStartRenderThread=fn_80006314`, added by
  the tool fix `f05a88c0`.
- `fn_800E9B10` -> `CARDOpenAndClose`; `src/game/fn_800E9B10.c` ->
  `src/game/card_open_and_close.c`. Evidence:
  `src/game/fn_800E9B10.c:15-21` stores the `CARDOpen` result at
  `lbl_80320C20+0xA004` and calls `CARDClose` when the result is not `-4`;
  comment lines 1-6 call it the CARDOpen/CARDClose wrapper;
  `build/GFEE01/asm/game/fn_800E9B10.s:9-32` confirms the calls.
- `fn_800AF71C` -> `QueueVoiceRecord`; `src/game/fn_800AF71C.c` ->
  `src/game/queue_voice_record.c`. Evidence:
  `src/game/fn_800AF71C.c:20-48` stores the record key at `+0x1c`, bumps
  the pending count under `OSDisableInterrupts`, and notifies
  `fn_8024D3C4` for main `+0x50` and secondary `+0xd8` voices; comment lines
  1-8 and `build/GFEE01/asm/game/fn_800AF71C.s:9-58` confirm.
- `fn_80201290` -> `PushEuRgb60HzState`; `src/game/fn_80201290.c` ->
  `src/game/push_eu_rgb60hz_state.c`. Evidence:
  `src/game/fn_80201290.c:19-30` disables interrupts/scheduler, notifies
  `fn_8005BA08` on `+0x38/+0x34` fields and `fn_8005C870` with the
  `window/eurgb60hz.tpl` and `Mess/videomode.m` rodata strings, then
  re-enables; comment lines 1-10 and
  `build/GFEE01/asm/game/fn_80201290.s:9-41` confirm.
- `fn_8004B3DC` -> `GXSetupTevStage`; `src/game/fn_8004B3DC.c` ->
  `src/game/gx_setup_tev_stage.c`. Evidence:
  `src/game/fn_8004B3DC.c:37-73` configures `GXSetTevOrder`/`GXSetTevOp`,
  `GXSetTexCoordGen2`/`GXLoadTexObj`, `GXSetTevSwapModeTable` and
  `GXSetTevColor/AlphaIn/Op`; `build/GFEE01/asm/game/fn_8004B3DC.s:9-113`
  confirms the GX calls.

Each old unit held only its renamed function after the symbol rename.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave6-check-gfee.txt`,
`.verify/issue202-wave6-configure-gfee.txt` (fresh run; only
`game/data_802832E0_mid.s` reports missing configuration),
`.verify/issue202-wave6-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave6-check-gfej01.txt`,
`.verify/issue202-wave6-configure-gfej01.txt`,
`.verify/issue202-wave6-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave6-check-gfep01.txt`,
`.verify/issue202-wave6-configure-gfep01.txt`,
`.verify/issue202-wave6-ninja-gfep01.txt`.

## Census and maps

Baseline `.verify/issue202-wave6-census-baseline.txt`: `fn_` 83,637;
`lbl_` 72,937; src/game files 3,070; address-named files 3,058; raw arg
offsets 73; raw pointer offsets 1,229; include/game headers 4.

After wave 6 (`.verify/issue202-wave6-census-after.txt`): `fn_` 83,619
(-18); `lbl_` 72,937; address-named files 3,053 (-5); raw arg offsets 73;
raw pointer offsets 1,229; include/game headers 4.

`.audit/gfej01-function-map.tsv` has 4 renamed symbol rows and 4 file rows;
`.audit/gfep01-fnmap.tsv` has 5 renamed symbol rows and 5 file rows;
0 stale rows in either map. `rename_wave --dry-run` reports all manifest
rows applied, 0 files changed, `already applied; no stale references`
(`.verify/issue202-wave6-maps-stale-check.txt`).

## Tool fixes and lanes

- `ca293a8f` fixes `_code_tokens` so apostrophes in prose comments do not
  hide later identifiers; fixture rewrite adds `caller's` before the
  definition. Fixtures GREEN:
  `.verify/rename-wave-fixtures-20261222-224635/summary.txt`.
- `f05a88c0` adds same-address reuse self-maps; fixture asserts
  `-DGXOtherHelper=fn_8000BEEF`. Fixtures GREEN:
  `.verify/rename-wave-fixtures-20261222-231223/summary.txt`. Post-apply
  fixture rerun: `.verify/rename-wave-fixtures-20261222-232131/summary.txt`.
- `07a0ee04` tightens the reuse self-map guard to exact address equality
  and adds a wrong-address negative probe plus split-range alignment;
  fixtures GREEN: `.verify/rename-wave-fixtures-20261222-235103/summary.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 68 commands clean
  (`.verify/issue202-wave6-cli-check.txt`).
- `ruff check tools/ configure.py .claude/skills/`: exit 0
  (`.verify/issue202-wave6-ruff.txt`).
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,726 eligible paths,
  0 violations (`.verify/issue202-wave6-eol.txt`).

## Trail

Manifest `.audit/issue202-rename-manifest.tsv` now has 25 rows (wave 6 adds
10). Trail `.audit/issue202-rename.tsv`; DECISIONS row 3175 records wave 6
via `cite`, and row 3176 corrects the fixture-pointer mapping and comment
line references and records the follow-up exact-address guard. The bulk
rename/struct backlog remains open; cross-family review status is recorded
in the trail and PR comment.

# Issue #202 wave 12 evidence snapshot

Branch `fleet/issue202-wave12` from merged `main` `810ef981` (wave 11 PR #230).

Wave 12 lands 23 manifest rows: 21 high-occurrence `fn_` renames and 2 single-function unit files. It covers the render/math/monster slice (16 symbols, 2 files) and the item-family slice (5 symbols). Nine item-slice constant-zero thunks were rejected because their vtable slot overrides and callers did not ground a semantic role; labels remain deferred.

## Rename rows

Manifest `.audit/issue202-rename-manifest.tsv` now has 120 data rows (wave 12 adds 23: 21 symbol + 2 file).

### Render, math and monster slice

- `fn_80010B78` -> `MeasureTextWidth`. Evidence: src/game/render_8000CD88.c:4490-4807 parses text chars with '#' jumptable_80283DA0 and calls fn_80105124/fn_8010494C, returning an fctiwz-rounded width; build/GFEE01/asm/game/render_8000CD88.s:4423-4739; caller src/game/fn_8007CB3C.c:68 centers x=0x130-width/2, src/game/fn_80006B18_nearmiss.c:63 uses ret/2, src/game/gutil_8006F54C.c:72 compares result to glyph width
- `fn_8018D900` -> `GetPaletteColor`. Evidence: src/game/monster_8018CB9C.c:1034-1157 indexes the 40-word RGBA palette lbl_80296088 (data_80295ED4.s:149-190), recomputing pulsing RGB with OSGetTick/sin for indices 0x13/0x14/0x22; build/GFEE01/asm/game/monster_8018CB9C.s:987-1109; callers src/game/monster_8018DB10.c:334,410 pass palette indices and copy the returned word before drawing
- `fn_8006EDD8` -> `GetEntryByIndex`. Evidence: src/game/gutil_80069F04_band5.c:13-15 returns *(int*)(arg0+8)+arg1*8 as an 8-byte-record pointer; build/GFEE01/asm/game/gutil_80069F04_band5.s:27-32; callers src/game/monster_8018DB10.c:339,413 index by 0/1 and read entry->0 dimension pointer and entry->4 flag; src/game/monster_80085360.c:389 indexes 0x45
- `fn_8000770C` -> `Prim2DSetQuadOffset`. Evidence: src/game/render_800076AC.c:42-69 writes quad x0/y0/u0/v0 at prim+0x10/0x14/0x18/0x1c from f1..f4 and x1/y1/u1/v1 at +0x20/0x24/0x28/0x2c as f1+f5,f2+f6,f3+f5,f4+f6; build/GFEE01/asm/game/render_800076AC.s:45-71; caller src/game/fn_80154F1C_nearmiss.c:64 passes (a,b,q0,q1,dx,dy); consumer src/game/render_80009008_band.c:54-109 reads the quad corners
- `fn_800C8DCC` -> `FindTableRecord`. Evidence: src/game/monster_800C8D58.c:40-125 scans count entries stride 0x38 at reader+0x1c, strlen(entry name), fn_800C9400 Str compare, copies 8 words entry+0x18..0x34 to arg0 and stores index at reader+0x24, zeroing out on miss; build/GFEE01/asm/game/monster_800C8D58.s:44-128; callers src/game/monster_800E5270.c:158,162,166 look up constructed Str keys
- `fn_800067BC` -> `EvaluateEaseCurve`. Evidence: src/game/fn_800067BC.c:12-79 switches mode 0..12 computing linear/polynomial (cases 0-6) and cos/sin eased (cases 7-12) interpolation between a and b over c/d; build/GFEE01/asm/game/fn_800067BC.s:9-220; callers src/game/monster_8007D638.c:30,33 pass mode 4 and src/game/80089A28_band.c:77 passes mode 0
- `fn_80059F64` -> `LinearInterpolate`. Evidence: src/game/fn_80059F64.c:1-2 returns arg0+arg3*(arg1-arg0)/arg2; build/GFEE01/asm/game/fn_80059F64.s:9-15; callers src/game/fn_80053F68.c:92 truncates the result to n and src/game/btlanm_8004C148_band.c:882 interpolates lerp operands
- `fn_80166D8C` -> `IsHelpProcActive`. Evidence: src/game/monster_801660C4.c:1045-1065 finds descriptor lbl_80293D20 (E_Help string at data_80267B60_rodata.s:19181; descriptor data_8028F2D0.s:5803-5812) via FindProcInstance and returns proc+0x2e==0; fn_8000CAF0 initializes and loops on that stop byte at src/game/render_8000C60C.c:410,445; build/GFEE01/asm/game/monster_801660C4.s:914-934; fn_80166AE8 gates help-window setup on it at src/game/monster_801660C4.c:882-912 and src/game/fn_8007437C.c:10 probes it
- `fn_80007124` -> `Prim2DSetText`. Evidence: src/game/render_80007124.c:6-58 copies arg string (fallback lbl_80366DA4) to render-context buffer lbl_80367140+8, aligns length capped 0xd4, NUL-terminates, adds low byte length to prim+5 and copies prim+0xc..0xf to +0x18..0x1b; build/GFEE01/asm/game/render_80007124.s:9-60; callers src/game/gutil_8006F54C.c:305,349 call it right after Prim2DSetColor/SetPosition and before Prim2DIncrementPrimCount; src/game/render_8000CD88.c:3765 DrawFormattedText tail
- `fn_800C0658` -> `GetEventProcInstance`. Evidence: src/game/monster_800BF69C.c:1247-1262 looks up descriptor lbl_8028D4F8 (E_Event string lbl_8026FD5B at data_80267B60_rodata.s:9754-9756; descriptor data_8028D40C.s:78-98) via FindProcInstance and falls back to fn_801270A4; build/GFEE01/asm/game/monster_800BF69C.s:1200-1215; callers src/game/800B6F10_band.c:41 and src/game/801A2004_band.c:24 pass it to CreateProcChild/fn_8000CAF0
- `fn_8001019C` -> `DrawText`. Evidence: src/game/render_8000CD88.c:3778-3853 variadic vsprintf then Prim2DAddPrimitive(6), Prim2DSetPosition, fn_8018D900 palette color copied by Prim2DCopyColor, fn_80007124 text submission and Prim2DIncrementPrimCount; build/GFEE01/asm/game/render_8000CD88.s:3711-3785; callers src/game/monster_8018DB10.c:1156,1200 and src/game/monster_80180624.c:1466 pass x,y,color,format
- `fn_801400F4` -> `AddWorkValue`. Evidence: src/game/monster_8013FF94.c:114-153 walks Work list self+0x38 for node+8==arg1, appends a new 0xc-byte link via fn_8013FCE0 (HeapAlloc at src/game/monster_8013FC68.c:55-100) when absent, and increments arg1+4 refcount; build/GFEE01/asm/game/monster_8013FF94.s:114-153; sibling FindWorkValue at src/game/monster_8013FF94.c:9-62; callers src/game/monster_801B14DC.c:433 after a FindWorkValue miss and src/game/fn_80168F90.c:51
- `fn_800067B4` -> `GetFrameCounter`. Evidence: src/game/render_80006798_band.c:9-11 returns lbl_80367118; src/game/fn_80006754.c:14-23 increments lbl_80367118 by 1 alongside OSGetTime pair rotation; build/GFEE01/asm/game/render_80006798_band.s:20-23; callers src/game/fn_8012C21C.c:31 masks &0x1FF, src/game/monster_80089A28.c:4401 indexes tables by low 5 bits of counter, src/game/monster_80123D1C.c:150 masks low 3 bits
- `fn_8000BF00` -> `DestroyProcInstances`. Evidence: src/game/render_8000ACE0.c:1453-1484 loops 0x100 slots stride 0x70 in proc table lbl_802A66D8 and calls DestroyProcInstance (fn_8000C60C) on each slot whose first word equals arg0; build/GFEE01/asm/game/render_8000ACE0.s:1450-1480; callers src/game/btlanm_800536B0.c:57 fn_8005376C cleanup and src/game/8019EA48_band.c:26
- `fn_800CB90C` -> `ConcatString`. Evidence: src/game/monster_800CB538.c:293-322 copy-constructs temp Str from arg1 via fn_800C9B6C, appends arg3 string via strlen+fn_800C992C, then copy-constructs arg0 and tears down; build/GFEE01/asm/game/monster_800CB538.s:235-263; callers src/game/monster_801513EC.c:34 combines base Str with lbl_80277380+7 suffix and src/game/monster_800DDC2C.c:294
- `fn_802025C0` -> `BuildScaleMatrix`. Evidence: src/game/monster_802016EC.c:1116-1128 writes 3x4 scale diagonal f1/f2/f3 at 0x0/0x14/0x28 and zeros elsewhere via lbl_8036BC3C; build/GFEE01/asm/game/monster_802016EC.s:1043-1054; callers src/game/fn_8004B218.c:79 passes three floats and src/game/render_80009C00.c:105-161 Prim2DSetStateTransform builds its matrix via this sibling of BuildTranslationMatrix/BuildAxisRotationMatrix

### Item-family slice

- `fn_800254B0` -> `MenuItemCallVtableSlot8`. Evidence: src/game/item_80025440_band.c:33-43 inline asm loads *(void**)arg0 then calls slot +0x8; build/GFEE01/asm/game/item_80025440_band.s:51-54 confirms lwz r12,0(r3)/lwz r12,0x8(r12)/bctrl; default at descriptor-table offset 0x14 in src/game/data_8028F2D0.s:659-680; slot +0x8 callers treat result as text (src/game/gutil_8006F54C.c:252-255 strlen, 263-268 strcpy)
- `fn_800254DC` -> `MenuItemStringNA`. Evidence: src/game/item_80025440_band.c:45-47 returns &lbl_80268D90[0x1a]; blob offset 0xb in src/game/data_80267B60_rodata.s:1393-1396 spells "N/A"; descriptor-table slot +0x08 in src/game/data_8028F2D0.s:662; slot +0x08 callers feed strlen/strcpy (src/game/gutil_8006F54C.c:252-268)
- `fn_800254EC` -> `MenuItemCallVtableSlotC`. Evidence: src/game/item_80025440_band.c:49-59 inline asm loads *(void**)arg0 then calls slot +0xc; build/GFEE01/asm/game/item_80025440_band.s:74-77 confirms lwz r12,0x0(r3)/lwz r12,0xc(r12)/bctrl; descriptor-table offset 0x18 in src/game/data_8028F2D0.s:666; slot +0x18 caller result goes to width helper (src/game/gutil_8006F54C.c:389-394 fn_80010B78)
- `fn_80025528` -> `MenuItemStringHelpDefaultInfo`. Evidence: src/game/item_80025440_band.c:65-67 returns &lbl_80268D90[0x2e]; blob offset 0x1f in src/game/data_80267B60_rodata.s:1400-1405 decodes Shift-JIS "ヘルプデフォルト情報" (help default info); descriptor-table slot +0x10 in src/game/data_8028F2D0.s:664
- `fn_80024364` -> `MenuItemCallVtableSlot20`. Evidence: src/game/item_80023EE0.c:348-360 asm loads vptr 0(r3), slot +0x20(r12), bctrl; build/GFEE01/asm/game/item_80023EE0.s:334-346 confirms lwz r12,0x0(r3)/lwz r12,0x20(r12)/bctrl; descriptor-table offset 0x24 in src/game/data_8028F2D0.s:669 and :2129

### File rows

- `src/game/fn_800067BC.c` -> `src/game/evaluate_ease_curve.c`. Evidence: unit holds exactly one function fn_800067BC plus its .data jumptable after the symbol rename; config/GFEE01/splits.txt:137 .text 0x800067BC-0x80006AC0; config/GFEE01/symbols.txt:69; configure.py:519
- `src/game/fn_80059F64.c` -> `src/game/linear_interpolate.c`. Evidence: unit holds exactly one function fn_80059F64 after the symbol rename; config/GFEE01/splits.txt:1817 .text 0x80059F64-0x80059F78; config/GFEE01/symbols.txt:1296; configure.py:2690

Item-unit file rows were not proposed: `src/game/item_80025440_band.c` holds 22 functions and `src/game/item_80023EE0.c` holds 5, so neither unit holds exactly one renamed function. `fn_80024390` was rejected as a constant-zero thunk and its unit got no file row.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol` then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol` then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave12-check-gfee.txt`, `.verify/issue202-wave12-check-gfep01.txt`, `.verify/issue202-wave12-check-gfej01.txt`; configure/ninja logs in `.verify/issue202-wave12-*`.

## Census and maps

Baseline `.verify/issue202-wave12-census-before.txt`: `fn_` 67,027; `lbl_` 72,937; src/game files 3,070; address-named files 3,029; raw arg offsets 73; raw pointer offsets 1,195; include/game headers 4.

After wave 12 (`.verify/issue202-wave12-census-after.txt`): `fn_` 62,394 (-4,633); `lbl_` 72,937; src/game files 3,070; address-named files 3,027 (-2); raw arg offsets 73; raw pointer offsets 1,195; include/game headers 4.

`.audit/gfej01-function-map.tsv` updated 40 rows; `.audit/gfep01-fnmap.tsv` updated 42 rows; `.audit/gfep01-function-map.tsv` updated 36 rows. Post-apply `rename_wave --dry-run` reports 0 files changed and `already applied; no stale references` (`.verify/issue202-wave12-dryrun-noop.txt`); zero stale rows in the diff check.

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN, `.verify/issue202-wave12-rename-fixtures.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 69 commands clean, `.verify/issue202-wave12-cli-check.txt`.
- `ruff check tools/ configure.py .claude/skills/`: exit 0, `.verify/issue202-wave12-ruff.txt`.
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,727 eligible paths, 0 violations, `.verify/issue202-wave12-eol.txt`.

## Trail

Manifest `.audit/issue202-rename-manifest.tsv`; trail `.audit/issue202-rename.tsv`; DECISIONS row 3182 records wave 12 via `cite`; triage baseline `.verify/issue202-wave12-triage-before.tsv`; workers requested sonnet but ran on `tensorfold/DeepSeek-V4.1-Flash-TF`, so independent cross-family review is BLOCKED; comments and header banners are preserved by the codemod. Wave 12 manifest commit `5c5b9d7d`; PR #231 is open at `https://github.com/eduffd/fire-emblem-path-of-radiance-decomp/pull/231` with the evidence comment and CI babysit pending.

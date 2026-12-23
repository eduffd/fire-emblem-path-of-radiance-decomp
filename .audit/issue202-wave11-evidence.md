# Issue #202 wave 11 evidence snapshot

Branch `fleet/issue202-wave11` from merged `origin/main` `05a515f0`.
Wave 11 ranks and lands 35 high-occurrence `fn_` renames and 11 single-function unit files in one manifest: 19 render-context `Prim2D` helpers and files plus 16 engine/string/heap helpers and files. The wave also fixes the rename codemod so renamed symbols get `-D<new>=<old>` reuse self-maps in every shared caller unit row, not only the defining unit.

## Rename rows

Manifest `.audit/issue202-rename-manifest.tsv` now has 97 data rows (wave 11 adds 46: 35 symbol + 11 file).

### Render-context Prim2D family

- `fn_8000A258` -> `Prim2DBeginStateSetup`; `src/game/fn_8000A258.c` -> `src/game/prim2d_begin_state_setup.c`. Evidence: src/game/fn_8000A258.c:3-5 sets render context lbl_80367140+0xa8 to 1; build/GFEE01/asm/game/fn_8000A258.s:9-13; bracket callers src/game/monster_8018DB10.c:344-365 and src/game/fn_80154F1C_nearmiss.c:60-62 pair it with fn_8000A248; Prim2D context name from OSPanic string Prim2D.c at src/game/render_80007898_band.c:150-160 and src/game/data_80267B60_rodata.s:134-151
- `fn_8000A248` -> `Prim2DEndStateSetup`; `src/game/fn_8000A248.c` -> `src/game/prim2d_end_state_setup.c`. Evidence: src/game/fn_8000A248.c:3-5 sets lbl_80367140+0xa8 to 2; build/GFEE01/asm/game/fn_8000A248.s:9-13; callers close the setup bracket before fn_80007898 e.g. src/game/monster_8018DB10.c:365-367 and src/game/fn_80154F1C_nearmiss.c:62-63; src/game/render_80007898_band.c:49-51 consumes state 2 and sets 3 at 124-126; Prim2D context name from OSPanic string Prim2D.c
- `fn_80007898` -> `Prim2DAddPrimitive`. Evidence: src/game/render_80007898_band.c:41-203 syncs cached 0x70B render state via fn_80006AF4 at 52-53, bumps STATES +0x90 at 119-122, sets state 3 at 123-126 and dispatches typed primitives via jumptable at 128-203; build/GFEE01/asm/game/render_80007898_band.s:9; fallback OSPanic Prim2D.c at 150-160; callers src/game/monster_8018DB10.c:366-402
- `fn_80007884` -> `Prim2DIncrementPrimCount`; `src/game/fn_80007884.c` -> `src/game/prim2d_increment_prim_count.c`. Evidence: src/game/fn_80007884.c:3-5 increments short ctx+0x92; build/GFEE01/asm/game/fn_80007884.s:9-15; per-primitive callers src/game/monster_8018DB10.c:402 and src/game/fn_80154F1C_nearmiss.c:65; src/game/render_800070C8_band.c:10-12 exports +0x92 as the primitive count
- `fn_8000A174` -> `Prim2DSetTextureObject`. Evidence: src/game/render_80009C00.c:392-443 copies 8 words from arg0 to ctx+0x34..0x50 or zeroes them via fn_80006298, sets ctx+0x22=0xff and updates ctx+0x20 flags; build/GFEE01/asm/game/render_80009C00.s:385; caller src/game/fn_80154F1C_nearmiss.c:61 passes &lbl_80330D18 GXTexObj; GXInitTexObj wrapper src/game/gutil_8006DA64.c:1397
- `fn_80009C0C` -> `Prim2DAddStateDepth`; `src/game/fn_80009C0C.c` -> `src/game/prim2d_add_state_depth.c`. Evidence: src/game/fn_80009C0C.c:3-5 adds float arg0 to ctx+0x28; build/GFEE01/asm/game/fn_80009C0C.s:9-15; src/game/render_80007898_band.c:320-345 sorts cached states by entry+0x18 which mirrors ctx+0x28; callers src/game/monster_8018DB10.c and fn_8007CB3C.c:63,71 bracket it with the state setup
- `fn_8000CAA0` -> `CreateProcChild`. Evidence: src/game/render_8000C60C.c:350-375 calls fn_8000CAF0(descriptor,parent), checks first word, sets obj+0x2c bit 2 and increments parent+0x18's +0x2d; build/GFEE01/asm/game/render_8000C60C.s:344; callers src/game/8000C510_band.c:40-58, src/game/801B87E8_band.c:28, src/game/monster_801F20F0_p2.c:26
- `fn_8000C0C0` -> `FindProcInstance`. Evidence: src/game/render_8000C068.c:22-33 scans 0x100 lbl_802A66D8 entries stride 0x1C comparing first word to key; build/GFEE01/asm/game/render_8000C068.s:36; fn_8000CAF0 stores descriptor at record+0 in src/game/render_8000C60C.c:77; callers src/game/is_eu_rgb60hz_proc_present.c:11-12 look up lbl_8029B7A4 EuRgb60HzProc descriptor; fn_8011D4C8_nearmiss.c:126 uses record
- `fn_80009D74` -> `Prim2DSetStateTransform`. Evidence: src/game/render_80009C00.c:105-161 builds a 3x4 matrix via fn_80202540/fn_802025C0/fn_80202024, copies 0x30B to ctx+0x60 via fn_80201FF0 and stores f3 at ctx+0x28; build/GFEE01/asm/game/render_80009C00.s:98; callers src/game/monster_8018DB10.c:344-349 bracket it between fn_8000A258 and fn_8000A248
- `fn_80009F90` -> `Prim2DLoadTexture`. Evidence: src/game/render_80009C00.c:259-298 calls fn_8006ECCC (GXInitTexObj and GXInitTexObjLOD), copies the 8-word TexObj to ctx+0x34..0x50 and sets ctx+0x22/+0x20 flags; build/GFEE01/asm/game/render_80009C00.s:252; callers src/game/monster_80085360.c:431,498
- `fn_800076AC` -> `Prim2DSetColor`. Evidence: src/game/render_800076AC.c:6-16 writes four arg bytes to primitive record +0xc..+0xf; build/GFEE01/asm/game/render_800076AC.s:9-20; src/game/render_80009008_band.c:25-42 reads +0xc..+0xf as RGBA; caller src/game/monster_8018DB10.c:396-400
- `fn_800075D8` -> `Prim2DCompleteQuad`. Evidence: src/game/render_80007370.c:176-198 copies primitive +0x20/+0x14/+0x10/+0x24/+0x28/+0x1c/+0x18/+0x2c into final +0x30..+0x4c slots; build/GFEE01/asm/game/render_80007370.s:175; callers src/game/monster_8018DB10.c:391-402 and src/game/fn_80154F1C_nearmiss.c; consumer src/game/render_80009008_band.c:54-109
- `fn_800077D8` -> `Prim2DSetQuadRect`. Evidence: src/game/render_800076AC.c:109-127 writes rect x0/y0/x1/y1 into prim+0x10/+0x20/+0x14/+0x24 and UV bounds at +0x18/+0x1c/+0x28/+0x2c; build/GFEE01/asm/game/render_800076AC.s:112; caller src/game/monster_8018DB10.c:825-831 passes (0,420,608,60); consumer src/game/render_80009008_band.c:54-109
- `fn_80007818` -> `Prim2DSetVertex1`. Evidence: src/game/render_800076AC.c:129-139 writes four args to prim+0x20..0x2c; build/GFEE01/asm/game/render_800076AC.s:132; caller src/game/monster_8007DAC4.c:2589-2593 and src/game/monster_8018DB10.c:395; consumer src/game/render_80009008_band.c:54-109
- `fn_80007838` -> `Prim2DSetVertex0`. Evidence: src/game/render_800076AC.c:141-150 writes four args to prim+0x10..0x1c; build/GFEE01/asm/game/render_800076AC.s:144; caller src/game/monster_8018DB10.c:370-374; consumer src/game/render_80009008_band.c:54-109
- `fn_80009B8C` -> `Prim2DSetAlphaScale`; `src/game/fn_80009B8C.c` -> `src/game/prim2d_set_alpha_scale.c`. Evidence: src/game/fn_80009B8C.c:3-5 stores byte arg0 at ctx+0x23; build/GFEE01/asm/game/fn_80009B8C.s:9-12; src/game/render_80007898_band.c:489-493 copies state+0x23 into fn_80009008 argument r4; src/game/render_80009008_band.c:16-42 scales alpha by (byte+1)>>8; caller src/game/monster_8018DB10.c:794-796
- `fn_80007858` -> `Prim2DSetPosition`; `src/game/fn_80007858.c` -> `src/game/prim2d_set_position.c`. Evidence: src/game/fn_80007858.c:3-8 writes two floats to nested primitive +0x10/+0x14; build/GFEE01/asm/game/fn_80007858.s:9-15; caller src/game/gutil_8006F54C.c:295-298 sets glyph x,y after fn_80007898(6); src/game/render_80009008_band.c:56-58 emits +0x10/+0x14 as vertex xy
- `fn_80007668` -> `Prim2DCopyColor`. Evidence: src/game/render_80007370.c:224-238 copies four bytes from arg pointer to primitive +0xc..+0xf; build/GFEE01/asm/game/render_80007370.s:223; caller src/game/monster_80161B98.c:276-279 passes 4-byte word address; src/game/render_80009008_band.c:25-42 reads RGBA
- `fn_8000C60C` -> `DestroyProcInstance`. Evidence: src/game/render_8000C60C.c:15-62 unlinks the record from parent+0x18 child list or lbl_802ADADC root array, clears +0x20/+0x24 and calls recursive destructor fn_8000C6AC; build/GFEE01/asm/game/render_8000C60C.s:9; callers src/game/8000C510_band.c:29-33 and fn_8011D4C8_nearmiss.c:148,158

### Engine, string and heap helper family

- `fn_801475FC` -> `StartSoundEffect`. Evidence: src/game/monster_80146B10.c:880-1090 scans 28 x 0x30 lbl_803301A8 sound slots, hashes arg0 via fn_8000D2BC, installs lbl_8029260C/7C/EC vtables and stores arg1 at +0x16/+0x28/+0x2e; build/GFEE01/asm/game/monster_80146B10.s:816-1025; audio callers src/game/fn_8002887C.c:221 and src/game/map_80028EC8_band.c:8 pass audio pointer and 0x64; 3D twin fn_80147578 sets xyz +0x1c..0x24 at src/game/monster_80146B10.c:841-870 and caller src/game/fn_8004AD20.c:47-50
- `fn_8001003C` -> `DrawFormattedText`. Evidence: src/game/render_8000CD88.c:3685-3707 is variadic and calls vsprintf before drawing helpers fn_80007898/fn_80007858/fn_8018D900/fn_80007668/fn_80007124/fn_80007884; build/GFEE01/asm/game/render_8000CD88.s:3662-3698; callers src/game/fn_8007CB3C.c:68 and src/game/monster_801F3E60_nearmiss.c:261 pass x,y,color and format
- `fn_8013FF94` -> `FindWorkValue`. Evidence: src/game/monster_8013FF94.c:9-62 walks the Work list at self+0x38 comparing the value short at +8 to arg1 and optionally calls vtable+0xc; build/GFEE01/asm/game/monster_8013FF94.s:9-61; callers src/game/fn_8018054C.c:15-24 use keys 0x80/0x81/0x82/-0x1000; Work layout in src/game/monster_8013FC68_bandA.c:7-13
- `fn_80013AE8` -> `RegisterScriptCommand`. Evidence: src/game/main_80013880.c:214-248 appends 16-byte entries (name at +0, callback at +4, argc at +0xd) to lbl_803671A0 under count lbl_8036719E and cap lbl_8036719C then calls fn_8000D3EC; build/GFEE01/asm/game/main_80013880.s:191-224; callers register script-command names from rodata Terminate/Skip/DoorOpened at src/game/monster_800BB0E8.c:103-229 and src/game/data_80267B60_rodata.s:22949-23002
- `fn_800C42D8` -> `HeapAlloc`; `src/game/fn_800C42D8.c` -> `src/game/heap_alloc.c`. Evidence: src/game/fn_800C42D8.c:4-6 returns fn_800C5A48(lbl_80367870,arg0)+0x20; fn_800C5A48 rounds the size and allocates from the +0x18 free list at src/game/monster_800C4740.c:1454-1778; build/GFEE01/asm/game/fn_800C42D8.s:9-21 confirms the call and +0x20 payload tail
- `fn_8006ECCC` -> `GXInitTexObjFromEntry`. Evidence: src/game/gutil_8006DA64.c:1397-1454 reads descriptor *(arg0+8)+arg2*8 and feeds GXInitTexObj (+0..+0x10) then GXInitTexObjLOD (+0x14..+0x22); build/GFEE01/asm/game/gutil_8006DA64.s:1310-1366 calls at 1337/1358; callers src/game/gx_setup_tev_stage.c:53 and src/game/fn_80049E24.c:103
- `fn_80202024` -> `MatrixMultiply`. Evidence: src/game/monster_802016EC.c:711-764 composes two 3x4 affine matrices from r3 and r4 into r5 with paired-single ps_muls/ps_madd and implied bottom row lbl_80366F10; build/GFEE01/asm/game/monster_802016EC.s:638-690; callers src/game/fn_8004B218.c:81-82 and src/game/fn_80049E24.c:93
- `fn_80202300` -> `BuildAxisRotationMatrix`. Evidence: src/game/monster_802016EC.c:912-942 calls sinf and cosf then fn_80202370(dst,arg1,sin,cos); fn_80202370 at 944+ branches on arg1|0x20 over 0x78/0x79/0x7a and writes axis rotation matrices; build/GFEE01/asm/game/monster_802016EC.s:871-920; callers src/game/fn_8004B218.c:78, src/game/fn_800DBAB8_nearmiss.c:23 and src/game/render_80007370.c:37
- `fn_80202540` -> `BuildTranslationMatrix`. Evidence: src/game/monster_802016EC.c:1076-1091 writes identity 3x3 plus translation f1/f2/f3 at 0xc/0x1c/0x2c using lbl_8036BC38=1 and lbl_8036BC3C=0; build/GFEE01/asm/game/monster_802016EC.s:1003-1017; callers src/game/fn_8004B218.c:80 and src/game/80089680_band.c:204
- `fn_800C96F8` -> `SetString`; `src/game/fn_800C96F8.c` -> `src/game/set_string.c`. Evidence: src/game/fn_800C96F8.c:3-7 resizes Str via fn_800CA7F4(arg0,arg2,0), memcpy arg1 into *(arg0+8) and returns arg0; build/GFEE01/asm/game/fn_800C96F8.s:9-34; callers src/game/fn_80113298.c:35 and src/game/fn_800C8CB4.c:22
- `fn_800C93EC` -> `GetStringData`; `src/game/fn_800C93EC.c` -> `src/game/get_string_data.c`. Evidence: src/game/fn_800C93EC.c:3-9 returns *(char**)(arg0+8) or &lbl_80369DC0; build/GFEE01/asm/game/fn_800C93EC.s:9-15; lbl_80369DC0 is eight zero bytes at src/game/data_803699F8.s:1074-1077; callers src/game/fn_800DFAE0.cpp:95 and src/game/fn_800C908C.c:14
- `fn_800C4588` -> `HeapFree`. Evidence: src/game/monster_800C40F4.c:204-219 frees payload via header arg0-0x20 using fn_800C53B0(payload-0x20, lwz -0xc(payload)); build/GFEE01/asm/game/monster_800C40F4.s:199-213; fn_800C53B0 coalesces the heap free list at src/game/monster_800C4740.c:961-1112; allocator twin fn_800C42D8 wraps the +0x20 header
- `fn_80034068` -> `AppendAnimField`. Evidence: src/game/btlanm_80034068.c:3-14 maps arg1 via fn_80033F18 and appends a u8 code and s16 value entry at arg+4+count*4, increments count and writes the zero terminator; build/GFEE01/asm/game/btlanm_80034068.s:9-41; callers src/game/fn_80034A8C.c:22,26 and src/game/fn_80034BA8.c:94-115 append battle-anim fields
- `fn_80040844` -> `GetBMap`; `src/game/fn_80040844.c` -> `src/game/get_bmap.c`. Evidence: src/game/fn_80040844.c:3 returns lbl_803672AC; build/GFEE01/asm/game/fn_80040844.s:9-12; setter and clear siblings src/game/fn_8004084C.c:3 and src/game/fn_80040854.c:4-11 mutate the same global; callers pass it to 0xB4-stride map scanners fn_8004721C/fn_80047178 and map loader fn_80041514; InitBMapHandlerTables/InitBMapObjectRegistry at config/GFEE01/symbols.txt:1727,1770 establish BMap naming
- `fn_800C9758` -> `CopyStringRange`. Evidence: src/game/monster_800C9758.c:9-28 bounds arg2, clamps count to arg3 and copies that Str subrange via fn_800CA7F4/memcpy (self-copy erases via fn_800C984C); build/GFEE01/asm/game/monster_800C9758.s:9-75; callers src/game/fn_800DFAE0.cpp:88-90 and src/game/fn_800CA61C.c:4 pass 0,-1
- `fn_801658DC` -> `SetObjectText`. Evidence: src/game/monster_801658DC.c:23-28 resolves arg1 via fn_8000E0E4 then writes the Str at self+0x3c with fn_800C96F8; build/GFEE01/asm/game/monster_801658DC.s:9-30; callers src/game/fn_8018054C.c:20,26 and src/game/fn_801AF148.c:24 set object text

Each single-function unit held only its renamed function after the symbol rename. `fn_800C428C` (operator delete override) was rejected from the candidate manifest because `COORDINATION.md:445` names it and the stale-reference guard refuses that row.

## Tool fix during the wave

- `dbc50559`: caller-row reuse self-maps. The first GFEJ01 build failed with undefined `Prim2D*` names because `reuse.tsv` self-maps covered only rows whose range contains the defining symbol address. `rename_wave` now scans each shared caller source and adds the same-address `-D<new>=<old>` remap to every row of that unit (`source_lookup`); fixture covers per-unit propagation. First failure evidence: `.verify/issue202-wave11-fail-pre-fix-ninja-gfej01.txt`, `.verify/issue202-wave11-fail-pre-fix-check-gfej01.txt`; fix fixture evidence: `.verify/issue202-wave11-rename-wave-fixtures-fix.txt`.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave11-check-gfee.txt`, `.verify/issue202-wave11-configure-gfee.txt`, `.verify/issue202-wave11-ninja-gfee.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol` then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave11-check-gfep01.txt`, `.verify/issue202-wave11-configure-gfep01.txt`, `.verify/issue202-wave11-ninja-gfep01.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol` then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave11-check-gfej01.txt`, `.verify/issue202-wave11-configure-gfej01.txt`, `.verify/issue202-wave11-ninja-gfej01.txt`.

## Census and maps

Baseline `.verify/issue202-wave11-census-before.txt`: `fn_` 83,553; `lbl_` 72,937; src/game files 3,070; address-named files 3,040; raw arg offsets 73; raw pointer offsets 1,195; include/game headers 4.

After wave 11 (`.verify/issue202-wave11-census-after.txt`): `fn_` 67,027 (-16,526); `lbl_` 72,937; src/game files 3,070; address-named files 3,029 (-11); raw arg offsets 73; raw pointer offsets 1,195; include/game headers 4.

`.audit/gfej01-function-map.tsv` updated 34 rows; `.audit/gfep01-fnmap.tsv` updated 35 rows; `.audit/gfep01-function-map.tsv` updated 16 rows. Both maps stale 0. Post-apply `rename_wave --dry-run` reports 0 files changed and `already applied; no stale references` (`.verify/issue202-wave11-maps-stale-check.txt`). `--triage` inventory before the wave is `.verify/issue202-wave11-triage-before.tsv`; metric prototype `.verify/issue202-wave11-triage-metric-probe.py` / `.txt`.

## Tool lanes

- `python3 -m tools.fe9.rename_wave_fixtures`: GREEN, `.verify/issue202-wave11-rename-fixtures.txt`.
- `python3 -m tools.fe9.cli --check`: GREEN 69 commands clean, `.verify/issue202-wave11-cli-check.txt`.
- `ruff check tools/ configure.py .claude/skills/`: exit 0, `.verify/issue202-wave11-ruff.txt`.
- `python3 -m tools.fe9.eol_check --check`: GREEN 4,727 eligible paths, 0 violations, `.verify/issue202-wave11-eol.txt`.

## Trail

Manifest `.audit/issue202-rename-manifest.tsv`; trail `.audit/issue202-rename.tsv`; DECISIONS row 3181 records wave 11 via `cite`; commits `0294fc22` (triage mode), `dbc50559` (caller reuse self-maps), and `a4e7b92f` (wave 11 manifest commit). PR #230 is open at `https://github.com/eduffd/fire-emblem-path-of-radiance-decomp/pull/230` with the evidence comment and CI babysit pending. Independent cross-family trail review is BLOCKED because the configured model aliases resolve to `tensorfold/DeepSeek-V4.1-Flash-TF`, the parent family, as observed on both worker dispatches. The rename codemod preserves comments and header banners; no-comments reviewer findings are not counted as an independent verdict.

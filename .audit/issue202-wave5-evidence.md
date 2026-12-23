# Issue #202 wave 5 evidence snapshot

Branch `fleet/issue202-wave4`; wave 5 converts the temporary texture record
rooted at `lbl_803672A8` to a named struct and mirrored header. A review
follow-up commit corrects the header comment and records that 13 raw access
expressions were replaced (4 in `fn_80043838.c`, 5 in
`btlanm_800431E4_micro.c`, 4 in `btlanm_80043DD8_micro.c`), not 12. The
unrelated raw `arg0 + 0x1c` read in `fn_800431E4` remains explicit because
its `arg0` layout is not proven to be `GXTempTexture`.

## Struct and conversions

`include/game/gx_temp_texture.h` defines `GXTempTexture` with `width` at
`+0x10`, `height` at `+0x14` and `texBuffer` at `+0x1c`; unnamed spans stay
padded, and `fn_80043838.c:21` allocates the record as `0x20` bytes.
Evidence for the field offsets comes from the C bodies and matching GFEE01
disassembly:

- `fn_80043838.c:26-27` stores the dimensions at `0x10/0x14`;
  `fn_80043838.c:42-43` stores and invalidates the `0x1c` buffer;
  `build/GFEE01/asm/game/fn_80043838.s` holds the matching dimension stores.
- `btlanm_800431E4_micro.c:18-20` passes `texBuffer`/`width`/`height` to
  `GXInitTexObj`; `build/GFEE01/asm/game/btlanm_800431E4_micro.s:27-36`
  shows the three loads before `GXInitTexObj`.
- `btlanm_80043DD8_micro.c:19-24` reads the same width/height and passes
  `texBuffer` to `GXCopyTex`; `build/GFEE01/asm/game/btlanm_80043DD8_micro.s:27-46`
  shows the same loads and buffer use.
- `btlanm_800431E4_micro.c:27-28` frees the `texBuffer` field and clears it;
  `build/GFEE01/asm/game/btlanm_800431E4_micro.s:65-70` confirms the load,
  `fn_800C4588` call and zero store.

Converted source files:

- `src/game/fn_80043838.c` stores `width`, `height` and `texBuffer`; the
  unknown offsets `0x0/0x4/0x8/0xc` remain explicit raw accesses.
- `src/game/btlanm_800431E4_micro.c` initializes and frees the temp texture
  through the named fields; `fn_800431E4` at line 14 keeps its raw
  `arg0 + 0x1c` read because that argument's full layout is not proven to
  be `GXTempTexture`.
- `src/game/btlanm_80043DD8_micro.c` reads `width`/`height` and copies to
  `texBuffer`; the unknown `0x8` ratio term stays explicit.

## Relink verdicts

GFEE01 (`python3 configure.py && ninja` then `dol_check.py --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A5DC0; build sha1 9d00d7d407750b82cb1cfccc56f8aa8a89cc8851, orig sha1 6c03eb837fdd77c3382e899a532d3225604f0005; the two sha1s differ because orig's 131904B after 0x2A5DC0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave5-check-gfee.txt`,
`.verify/issue202-wave5-configure-gfee.txt`,
`.verify/issue202-wave5-ninja-gfee.txt`.

GFEJ01 (`python3 configure.py -v GFEJ01 && ninja build/GFEJ01/main.dol`
then `dol_check.py --version GFEJ01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2A40A0; build sha1 9ef55736e1c0968f00aeeafbee5a34ffdb7bba88, orig sha1 3c8ec6a661fde43f7ea694a79b009112fbade031; the two sha1s differ because orig's 131936B after 0x2A40A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave5-check-gfej01.txt`,
`.verify/issue202-wave5-configure-gfej01.txt`,
`.verify/issue202-wave5-ninja-gfej01.txt`.

GFEP01 (`python3 configure.py -v GFEP01 && ninja build/GFEP01/main.dol`
then `dol_check.py --version GFEP01 --relink`):

    PASS: relinked DOL is byte-identical to the original loaded image (0 differing bytes of 0x2B04A0; build sha1 1cf18d42d52c745d533715895c3a6649802324e9, orig sha1 b3047fd669d35319e3ae72cef330cc8c64e508d1; the two sha1s differ because orig's 131936B after 0x2B04A0 is trailing data outside the loaded image)

Evidence: `.verify/issue202-wave5-check-gfep01.txt`,
`.verify/issue202-wave5-configure-gfep01.txt`,
`.verify/issue202-wave5-ninja-gfep01.txt`.

## Census

Before wave 5 (`.verify/issue202-wave4-census-after.txt`): `fn_` 83,637;
`lbl_` 72,937; src/game files 3,070; address-named files 3,058; raw arg
offsets 73; raw pointer offsets 1,229; include/game headers 3.

After wave 5 (`.verify/issue202-wave5-census-after.txt`): `fn_` 83,637;
`lbl_` 72,937; address-named files 3,058; raw arg offsets 73; raw pointer
offsets 1,229; include/game headers 4 (+1). The raw pointer census stays
1,229 because its regex counts simple `*(T*)(p + 0x...)` forms; the
converted temp texture accesses are nested `(char*)` casts (13 access
expressions replaced by fields: 4 + 5 + 4), not counted by that pattern.

## Trail

`.audit/issue202-rename.tsv`; DECISIONS row 3173 records wave 5 via `cite`,
and row 3174 corrects the raw-expression count from 12 to 13 and the header
comment references. Duplicate trail rows 25-28 are left append-only and
superseded by rows 29-33. The bulk rename/struct backlog remains open;
independent cross-family review status is recorded in the trail and PR
comment.

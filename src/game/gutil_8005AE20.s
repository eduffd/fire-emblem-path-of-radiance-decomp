.include "macros.inc"
.file "gutil_8005AE20.s"

# G-library fragment (0x8005AE20..0x800732BC, 99484B, 402 functions) plus
# its .ctors entry 0x80267AAC..0x80267AB0. Hand assembly copied from three
# dtk auto fragments: auto_03_8005AE20_text, auto_fn_80072408_text (which
# also owns the .ctors slot for fn_80072408) and auto_03_800725C8_text.
# Module grounded on assert strings referenced in-fragment: GUtil.h,
# GAnim.c, GCamera.c; fn_8005AE20 returns "window/icon.tpl". Data labels
# (lbl_8026xxxx, lbl_8028xxxx, lbl_803xxxxx) are stranded in the shared
# auto blobs and stay extern. ganim_interp_vertex_keyframes is renamed
# from fn_8006CF60: it memcpy's vertex data (counts x6/x3), searches a
# stride-0x1c keyframe list by float compare (xoris 0x8000 int-to-float),
# and programs GQR2/GQR3; it has zero external references. Reversal to C
# is future work.

# 0x8005AE20..0x800732BC | size: 0xD49C
.text
.balign 4

# sliced band fn_8005AE20..fn_8005AE78 (.text 0x8005AE20-0x8005B010) -> game/gutil_8005AE20_band.c
# sliced fn_8005B010 (.text 0x8005B010-0x8005B42C) -> game/fn_8005B010.c
# .text:0x60C | 0x8005B42C | size: 0x1C
.fn fn_8005B42C, global
/* 8005B42C 0005838C  80 63 00 00 */	lwz r3, 0x0(r3)
/* 8005B430 00058390  7C 03 20 50 */	subf r0, r3, r4
/* 8005B434 00058394  7C 83 1B 38 */	orc r3, r4, r3
/* 8005B438 00058398  54 00 F8 7E */	srwi r0, r0, 1
/* 8005B43C 0005839C  7C 00 18 50 */	subf r0, r0, r3
/* 8005B440 000583A0  54 03 0F FE */	srwi r3, r0, 31
/* 8005B444 000583A4  4E 80 00 20 */	blr
.endfn fn_8005B42C
# sliced band fn_8005B448..fn_8005B4D8 (.text 0x8005B448-0x8005B580) -> game/gutil_8005B448_band.c

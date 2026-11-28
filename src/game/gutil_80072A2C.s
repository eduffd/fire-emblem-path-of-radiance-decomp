# sliced from game/gutil_80072810.s (.text 0x80072A2C-0x80072C64)
.include "macros.inc"
.file "gutil_80070EE0.s"
.text
.balign 4

# .text:0x464 | 0x80072A2C | size: 0x1C
.fn fn_80072A2C, global
/* 80072A2C 0006F98C  3C 80 80 31 */	lis r4, lbl_80311D50@ha
/* 80072A30 0006F990  38 A0 00 C8 */	li r5, 0xc8
/* 80072A34 0006F994  38 84 1D 50 */	addi r4, r4, lbl_80311D50@l
/* 80072A38 0006F998  38 00 FF E0 */	li r0, -0x20
/* 80072A3C 0006F99C  B0 A4 00 02 */	sth r5, 0x2(r4)
/* 80072A40 0006F9A0  B0 03 00 3A */	sth r0, 0x3a(r3)
/* 80072A44 0006F9A4  4E 80 00 20 */	blr
.endfn fn_80072A2C

# sliced band fn_80072A48..fn_80072B6C (.text 0x80072A48-0x80072C64) -> game/gutil_80072408_band3.c
# sliced fn_80072C64 (.text 0x80072C64-0x80072CB0) -> game/fn_80072C64.c


# sliced from game/monster_8007C5E4.s (.text 0x800A011C-0x800A0144)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0x8C0 | 0x800A011C | size: 0x28
.fn fn_800A011C, global
/* 800A011C 0009D07C  88 6D 80 85 */	lbz r3, lbl_80366E25@sda21(r0)
/* 800A0120 0009D080  38 00 00 02 */	li r0, 0x2
/* 800A0124 0009D084  68 64 00 01 */	xori r4, r3, 0x1
/* 800A0128 0009D088  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A012C 0009D08C  98 8D 80 85 */	stb r4, lbl_80366E25@sda21(r0)
/* 800A0130 0009D090  41 82 00 08 */	beq .L_800A0138
/* 800A0134 0009D094  38 00 00 00 */	li r0, 0x0
.L_800A0138:
/* 800A0138 0009D098  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A013C 0009D09C  38 60 00 00 */	li r3, 0x0
/* 800A0140 0009D0A0  4E 80 00 20 */	blr
.endfn fn_800A011C


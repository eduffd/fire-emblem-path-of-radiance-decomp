# sliced from game/monster_8007C5E4.s (.text 0x800A0348-0x800A0370)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xAEC | 0x800A0348 | size: 0x28
.fn fn_800A0348, global
/* 800A0348 0009D2A8  88 6D 89 65 */	lbz r3, lbl_80367705@sda21(r0)
/* 800A034C 0009D2AC  38 00 00 02 */	li r0, 0x2
/* 800A0350 0009D2B0  68 64 00 01 */	xori r4, r3, 0x1
/* 800A0354 0009D2B4  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A0358 0009D2B8  98 8D 89 65 */	stb r4, lbl_80367705@sda21(r0)
/* 800A035C 0009D2BC  41 82 00 08 */	beq .L_800A0364
/* 800A0360 0009D2C0  38 00 00 00 */	li r0, 0x0
.L_800A0364:
/* 800A0364 0009D2C4  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A0368 0009D2C8  38 60 00 00 */	li r3, 0x0
/* 800A036C 0009D2CC  4E 80 00 20 */	blr
.endfn fn_800A0348


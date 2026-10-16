# sliced from game/monster_8007C5E4.s (.text 0x800A0540-0x800A0568)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xCE4 | 0x800A0540 | size: 0x28
.fn fn_800A0540, global
/* 800A0540 0009D4A0  88 6D 89 60 */	lbz r3, lbl_80367700@sda21(r0)
/* 800A0544 0009D4A4  38 00 00 02 */	li r0, 0x2
/* 800A0548 0009D4A8  68 64 00 01 */	xori r4, r3, 0x1
/* 800A054C 0009D4AC  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A0550 0009D4B0  98 8D 89 60 */	stb r4, lbl_80367700@sda21(r0)
/* 800A0554 0009D4B4  41 82 00 08 */	beq .L_800A055C
/* 800A0558 0009D4B8  38 00 00 00 */	li r0, 0x0
.L_800A055C:
/* 800A055C 0009D4BC  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A0560 0009D4C0  38 60 00 00 */	li r3, 0x0
/* 800A0564 0009D4C4  4E 80 00 20 */	blr
.endfn fn_800A0540

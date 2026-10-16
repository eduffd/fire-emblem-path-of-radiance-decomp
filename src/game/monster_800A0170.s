# sliced from game/monster_8007C5E4.s (.text 0x800A0170-0x800A0198)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0x914 | 0x800A0170 | size: 0x28
.fn fn_800A0170, global
/* 800A0170 0009D0D0  88 6D 89 68 */	lbz r3, lbl_80367708@sda21(r0)
/* 800A0174 0009D0D4  38 00 00 02 */	li r0, 0x2
/* 800A0178 0009D0D8  68 64 00 01 */	xori r4, r3, 0x1
/* 800A017C 0009D0DC  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A0180 0009D0E0  98 8D 89 68 */	stb r4, lbl_80367708@sda21(r0)
/* 800A0184 0009D0E4  41 82 00 08 */	beq .L_800A018C
/* 800A0188 0009D0E8  38 00 00 00 */	li r0, 0x0
.L_800A018C:
/* 800A018C 0009D0EC  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A0190 0009D0F0  38 60 00 00 */	li r3, 0x0
/* 800A0194 0009D0F4  4E 80 00 20 */	blr
.endfn fn_800A0170


# sliced from game/monster_8007C5E4.s (.text 0x800A02F4-0x800A031C)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xA98 | 0x800A02F4 | size: 0x28
.fn fn_800A02F4, global
/* 800A02F4 0009D254  88 6D 89 67 */	lbz r3, lbl_80367707@sda21(r0)
/* 800A02F8 0009D258  38 00 00 02 */	li r0, 0x2
/* 800A02FC 0009D25C  68 64 00 01 */	xori r4, r3, 0x1
/* 800A0300 0009D260  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A0304 0009D264  98 8D 89 67 */	stb r4, lbl_80367707@sda21(r0)
/* 800A0308 0009D268  41 82 00 08 */	beq .L_800A0310
/* 800A030C 0009D26C  38 00 00 00 */	li r0, 0x0
.L_800A0310:
/* 800A0310 0009D270  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A0314 0009D274  38 60 00 00 */	li r3, 0x0
/* 800A0318 0009D278  4E 80 00 20 */	blr
.endfn fn_800A02F4


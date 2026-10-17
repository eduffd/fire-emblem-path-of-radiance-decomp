# sliced from game/monster_8007C5E4.s (.text 0x800A0498-0x800A04C0)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xC3C | 0x800A0498 | size: 0x28
.fn fn_800A0498, global
/* 800A0498 0009D3F8  88 6D 89 66 */	lbz r3, lbl_80367706@sda21(r0)
/* 800A049C 0009D3FC  38 00 00 02 */	li r0, 0x2
/* 800A04A0 0009D400  68 64 00 01 */	xori r4, r3, 0x1
/* 800A04A4 0009D404  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A04A8 0009D408  98 8D 89 66 */	stb r4, lbl_80367706@sda21(r0)
/* 800A04AC 0009D40C  41 82 00 08 */	beq .L_800A04B4
/* 800A04B0 0009D410  38 00 00 00 */	li r0, 0x0
.L_800A04B4:
/* 800A04B4 0009D414  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A04B8 0009D418  38 60 00 00 */	li r3, 0x0
/* 800A04BC 0009D41C  4E 80 00 20 */	blr
.endfn fn_800A0498


# sliced from game/monster_8007C5E4.s (.text 0x800A039C-0x800A03C4)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xB40 | 0x800A039C | size: 0x28
.fn fn_800A039C, global
/* 800A039C 0009D2FC  88 6D 89 64 */	lbz r3, lbl_80367704@sda21(r0)
/* 800A03A0 0009D300  38 00 00 02 */	li r0, 0x2
/* 800A03A4 0009D304  68 64 00 01 */	xori r4, r3, 0x1
/* 800A03A8 0009D308  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A03AC 0009D30C  98 8D 89 64 */	stb r4, lbl_80367704@sda21(r0)
/* 800A03B0 0009D310  41 82 00 08 */	beq .L_800A03B8
/* 800A03B4 0009D314  38 00 00 00 */	li r0, 0x0
.L_800A03B8:
/* 800A03B8 0009D318  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A03BC 0009D31C  38 60 00 00 */	li r3, 0x0
/* 800A03C0 0009D320  4E 80 00 20 */	blr
.endfn fn_800A039C


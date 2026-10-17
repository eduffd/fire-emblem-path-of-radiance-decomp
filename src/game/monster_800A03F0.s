# sliced from game/monster_8007C5E4.s (.text 0x800A03F0-0x800A0418)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xB94 | 0x800A03F0 | size: 0x28
.fn fn_800A03F0, global
/* 800A03F0 0009D350  88 6D 89 63 */	lbz r3, lbl_80367703@sda21(r0)
/* 800A03F4 0009D354  38 00 00 02 */	li r0, 0x2
/* 800A03F8 0009D358  68 64 00 01 */	xori r4, r3, 0x1
/* 800A03FC 0009D35C  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A0400 0009D360  98 8D 89 63 */	stb r4, lbl_80367703@sda21(r0)
/* 800A0404 0009D364  41 82 00 08 */	beq .L_800A040C
/* 800A0408 0009D368  38 00 00 00 */	li r0, 0x0
.L_800A040C:
/* 800A040C 0009D36C  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A0410 0009D370  38 60 00 00 */	li r3, 0x0
/* 800A0414 0009D374  4E 80 00 20 */	blr
.endfn fn_800A03F0


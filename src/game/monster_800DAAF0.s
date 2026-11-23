# sliced from game/monster_800DAA60.s (.text 0x800DAAF0-0x800DB1FC)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x169FC | 0x800DAAF0 | size: 0x34
.fn fn_800DAAF0, global
/* 800DAAF0 000D7A50  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800DAAF4 000D7A54  7C 08 02 A6 */	mflr r0
/* 800DAAF8 000D7A58  7C 85 23 78 */	mr r5, r4
/* 800DAAFC 000D7A5C  90 01 00 14 */	stw r0, 0x14(r1)
/* 800DAB00 000D7A60  93 E1 00 0C */	stw r31, 0xc(r1)
/* 800DAB04 000D7A64  7C 7F 1B 78 */	mr r31, r3
/* 800DAB08 000D7A68  80 8D 8B 18 */	lwz r4, lbl_803678B8@sda21(r0)
/* 800DAB0C 000D7A6C  48 00 00 19 */	bl fn_800DAB24
/* 800DAB10 000D7A70  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800DAB14 000D7A74  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 800DAB18 000D7A78  7C 08 03 A6 */	mtlr r0
/* 800DAB1C 000D7A7C  38 21 00 10 */	addi r1, r1, 0x10
/* 800DAB20 000D7A80  4E 80 00 20 */	blr
.endfn fn_800DAAF0

# sliced band fn_800DAB24..fn_800DAB24 (.text 0x800DAB24-0x800DAB50) -> game/800DAB24_band.c

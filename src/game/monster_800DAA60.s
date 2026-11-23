# sliced from game/monster_800DA608.s (.text 0x800DAA60-0x800DB520)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x1696C | 0x800DAA60 | size: 0x34
.fn fn_800DAA60, global
/* 800DAA60 000D79C0  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800DAA64 000D79C4  7C 08 02 A6 */	mflr r0
/* 800DAA68 000D79C8  7C 85 23 78 */	mr r5, r4
/* 800DAA6C 000D79CC  90 01 00 14 */	stw r0, 0x14(r1)
/* 800DAA70 000D79D0  93 E1 00 0C */	stw r31, 0xc(r1)
/* 800DAA74 000D79D4  7C 7F 1B 78 */	mr r31, r3
/* 800DAA78 000D79D8  80 8D 8B 18 */	lwz r4, lbl_803678B8@sda21(r0)
/* 800DAA7C 000D79DC  48 00 00 19 */	bl fn_800DAA94
/* 800DAA80 000D79E0  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800DAA84 000D79E4  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 800DAA88 000D79E8  7C 08 03 A6 */	mtlr r0
/* 800DAA8C 000D79EC  38 21 00 10 */	addi r1, r1, 0x10
/* 800DAA90 000D79F0  4E 80 00 20 */	blr
.endfn fn_800DAA60

# sliced band fn_800DAA94..fn_800DAAC0 (.text 0x800DAA94-0x800DAAF0) -> game/800DAA94_band.c

# sliced from game/monster_800E76E0.s (.text 0x800E78B0-0x800E78DC)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x237BC | 0x800E78B0 | size: 0x2C
.fn fn_800E78B0, global
/* 800E78B0 000E4810  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800E78B4 000E4814  7C 08 02 A6 */	mflr r0
/* 800E78B8 000E4818  38 A0 00 00 */	li r5, 0x0
/* 800E78BC 000E481C  38 63 00 30 */	addi r3, r3, 0x30
/* 800E78C0 000E4820  90 01 00 14 */	stw r0, 0x14(r1)
/* 800E78C4 000E4824  38 C0 FF FF */	li r6, -0x1
/* 800E78C8 000E4828  4B FE 1E 91 */	bl fn_800C9758
/* 800E78CC 000E482C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800E78D0 000E4830  7C 08 03 A6 */	mtlr r0
/* 800E78D4 000E4834  38 21 00 10 */	addi r1, r1, 0x10
/* 800E78D8 000E4838  4E 80 00 20 */	blr
.endfn fn_800E78B0

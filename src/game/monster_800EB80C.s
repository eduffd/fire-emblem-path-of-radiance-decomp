# sliced from game/monster_800EB788.s (.text 0x800EB80C-0x800EDF18)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x27718 | 0x800EB80C | size: 0x48
.fn fn_800EB80C, global
/* 800EB80C 000E876C  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800EB810 000E8770  7C 08 02 A6 */	mflr r0
/* 800EB814 000E8774  3C 60 80 32 */	lis r3, lbl_80320C20@ha
/* 800EB818 000E8778  38 63 0C 20 */	addi r3, r3, lbl_80320C20@l
/* 800EB81C 000E877C  90 01 00 14 */	stw r0, 0x14(r1)
/* 800EB820 000E8780  3C 63 00 01 */	addis r3, r3, 0x1
/* 800EB824 000E8784  80 63 A0 00 */	lwz r3, -0x6000(r3)
/* 800EB828 000E8788  48 12 C4 0D */	bl CARDGetResultCode
/* 800EB82C 000E878C  3C 80 80 32 */	lis r4, lbl_80320C20@ha
/* 800EB830 000E8790  38 00 00 00 */	li r0, 0x0
/* 800EB834 000E8794  38 84 0C 20 */	addi r4, r4, lbl_80320C20@l
/* 800EB838 000E8798  3C 84 00 01 */	addis r4, r4, 0x1
/* 800EB83C 000E879C  90 64 A0 04 */	stw r3, -0x5ffc(r4)
/* 800EB840 000E87A0  98 04 A0 1A */	stb r0, -0x5fe6(r4)
/* 800EB844 000E87A4  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800EB848 000E87A8  7C 08 03 A6 */	mtlr r0
/* 800EB84C 000E87AC  38 21 00 10 */	addi r1, r1, 0x10
/* 800EB850 000E87B0  4E 80 00 20 */	blr
.endfn fn_800EB80C

# sliced fn_800EB854 (.text 0x800EB854-0x800EB884) -> game/fn_800EB854.c

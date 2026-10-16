# sliced from game/monster_800C40F4.s (.text 0x800DF67C-0x800DF6A8)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x1B588 | 0x800DF67C | size: 0x2C
.fn fn_800DF67C, global
/* 800DF67C 000DC5DC  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800DF680 000DC5E0  7C 08 02 A6 */	mflr r0
/* 800DF684 000DC5E4  38 A0 00 00 */	li r5, 0x0
/* 800DF688 000DC5E8  38 63 00 10 */	addi r3, r3, 0x10
/* 800DF68C 000DC5EC  90 01 00 14 */	stw r0, 0x14(r1)
/* 800DF690 000DC5F0  38 C0 FF FF */	li r6, -0x1
/* 800DF694 000DC5F4  4B FE A0 C5 */	bl fn_800C9758
/* 800DF698 000DC5F8  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800DF69C 000DC5FC  7C 08 03 A6 */	mtlr r0
/* 800DF6A0 000DC600  38 21 00 10 */	addi r1, r1, 0x10
/* 800DF6A4 000DC604  4E 80 00 20 */	blr
.endfn fn_800DF67C

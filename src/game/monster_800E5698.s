# sliced from game/monster_800C40F4.s (.text 0x800E5698-0x800E56BC)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x215A4 | 0x800E5698 | size: 0x24
.fn fn_800E5698, global
/* 800E5698 000E25F8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800E569C 000E25FC  7C 08 02 A6 */	mflr r0
/* 800E56A0 000E2600  38 84 00 B0 */	addi r4, r4, 0xb0
/* 800E56A4 000E2604  90 01 00 14 */	stw r0, 0x14(r1)
/* 800E56A8 000E2608  4B FE 44 C5 */	bl fn_800C9B6C
/* 800E56AC 000E260C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800E56B0 000E2610  7C 08 03 A6 */	mtlr r0
/* 800E56B4 000E2614  38 21 00 10 */	addi r1, r1, 0x10
/* 800E56B8 000E2618  4E 80 00 20 */	blr
.endfn fn_800E5698

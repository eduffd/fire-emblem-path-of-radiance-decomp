# sliced from game/monster_801C7C08.s (.text 0x801C7F80-0x801EBFA0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x14D28 | 0x801C7F80 | size: 0x40
.fn fn_801C7F80, global
/* 801C7F80 001C4EE0  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801C7F84 001C4EE4  7C 08 02 A6 */	mflr r0
/* 801C7F88 001C4EE8  3C A0 80 2A */	lis r5, lbl_802983C0@ha
/* 801C7F8C 001C4EEC  7C 64 1B 78 */	mr r4, r3
/* 801C7F90 001C4EF0  90 01 00 14 */	stw r0, 0x14(r1)
/* 801C7F94 001C4EF4  38 65 83 C0 */	addi r3, r5, lbl_802983C0@l
/* 801C7F98 001C4EF8  93 E1 00 0C */	stw r31, 0xc(r1)
/* 801C7F9C 001C4EFC  4B E4 4B 05 */	bl fn_8000CAA0
/* 801C7FA0 001C4F00  7C 7F 1B 78 */	mr r31, r3
/* 801C7FA4 001C4F04  48 00 00 1D */	bl fn_801C7FC0
/* 801C7FA8 001C4F08  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801C7FAC 001C4F0C  7F E3 FB 78 */	mr r3, r31
/* 801C7FB0 001C4F10  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 801C7FB4 001C4F14  7C 08 03 A6 */	mtlr r0
/* 801C7FB8 001C4F18  38 21 00 10 */	addi r1, r1, 0x10
/* 801C7FBC 001C4F1C  4E 80 00 20 */	blr
.endfn fn_801C7F80

# sliced fn_801C7FC0 (.text 0x801C7FC0-0x801C7FE8) -> game/fn_801C7FC0.c

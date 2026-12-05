# sliced from game/monster_801A94B0.s (.text 0x801A9FF0-0x801AE2D0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# sliced fn_801A9FF0 (.text 0x801A9FF0-0x801A9FF8) -> game/fn_801A9FF0.c
# sliced fn_801A9FF8 (.text 0x801A9FF8-0x801AA000) -> game/fn_801A9FF8.c
# .text:0x2288 | 0x801AA000 | size: 0x34
.fn fn_801AA000, global
/* 801AA000 001A6F60  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801AA004 001A6F64  7C 08 02 A6 */	mflr r0
/* 801AA008 001A6F68  3C 60 80 28 */	lis r3, lbl_8027B808@ha
/* 801AA00C 001A6F6C  38 A0 00 1D */	li r5, 0x1d
/* 801AA010 001A6F70  38 C3 B8 08 */	addi r6, r3, lbl_8027B808@l
/* 801AA014 001A6F74  90 01 00 14 */	stw r0, 0x14(r1)
/* 801AA018 001A6F78  7C 83 23 78 */	mr r3, r4
/* 801AA01C 001A6F7C  38 86 00 1D */	addi r4, r6, 0x1d
/* 801AA020 001A6F80  4B F4 98 41 */	bl fn_800F3860
/* 801AA024 001A6F84  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801AA028 001A6F88  7C 08 03 A6 */	mtlr r0
/* 801AA02C 001A6F8C  38 21 00 10 */	addi r1, r1, 0x10
/* 801AA030 001A6F90  4E 80 00 20 */	blr
.endfn fn_801AA000

# sliced fn_801AA034 (.text 0x801AA034-0x801AA03C) -> game/fn_801AA034.c

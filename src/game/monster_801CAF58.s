# sliced from game/monster_801C9A90.s (.text 0x801CAF58-0x801EBFA0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x17D00 | 0x801CAF58 | size: 0x34
.fn fn_801CAF58, global
/* 801CAF58 001C7EB8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801CAF5C 001C7EBC  7C 08 02 A6 */	mflr r0
/* 801CAF60 001C7EC0  90 01 00 14 */	stw r0, 0x14(r1)
/* 801CAF64 001C7EC4  93 E1 00 0C */	stw r31, 0xc(r1)
/* 801CAF68 001C7EC8  7C 7F 1B 78 */	mr r31, r3
/* 801CAF6C 001C7ECC  80 63 00 00 */	lwz r3, 0x0(r3)
/* 801CAF70 001C7ED0  4B F1 CF F1 */	bl fn_800E7F60
/* 801CAF74 001C7ED4  90 7F 00 6C */	stw r3, 0x6c(r31)
/* 801CAF78 001C7ED8  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801CAF7C 001C7EDC  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 801CAF80 001C7EE0  7C 08 03 A6 */	mtlr r0
/* 801CAF84 001C7EE4  38 21 00 10 */	addi r1, r1, 0x10
/* 801CAF88 001C7EE8  4E 80 00 20 */	blr
.endfn fn_801CAF58

# sliced fn_801CAF8C (.text 0x801CAF8C-0x801CAF94) -> game/fn_801CAF8C.c

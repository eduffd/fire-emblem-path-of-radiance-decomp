# sliced from game/monster_801D8D68.s (.text 0x801DE358-0x801EBFA0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# sliced fn_801DE358 (.text 0x801DE358-0x801DE360) -> game/fn_801DE358.c
# sliced fn_801DE360 (.text 0x801DE360-0x801DE368) -> game/fn_801DE360.c
# sliced fn_801DE368 (.text 0x801DE368-0x801DE370) -> game/fn_801DE368.c
# sliced fn_801DE370 (.text 0x801DE370-0x801DE378) -> game/fn_801DE370.c
# .text:0x2B120 | 0x801DE378 | size: 0x44
.fn fn_801DE378, global
/* 801DE378 001DB2D8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801DE37C 001DB2DC  7C 08 02 A6 */	mflr r0
/* 801DE380 001DB2E0  38 80 00 00 */	li r4, 0x0
/* 801DE384 001DB2E4  38 A0 01 EA */	li r5, 0x1ea
/* 801DE388 001DB2E8  90 01 00 14 */	stw r0, 0x14(r1)
/* 801DE38C 001DB2EC  93 E1 00 0C */	stw r31, 0xc(r1)
/* 801DE390 001DB2F0  7C 7F 1B 78 */	mr r31, r3
/* 801DE394 001DB2F4  4B E2 70 79 */	bl memset
/* 801DE398 001DB2F8  38 00 00 00 */	li r0, 0x0
/* 801DE39C 001DB2FC  B0 1F 00 02 */	sth r0, 0x2(r31)
/* 801DE3A0 001DB300  B0 1F 00 00 */	sth r0, 0x0(r31)
/* 801DE3A4 001DB304  B0 1F 00 1E */	sth r0, 0x1e(r31)
/* 801DE3A8 001DB308  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 801DE3AC 001DB30C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801DE3B0 001DB310  7C 08 03 A6 */	mtlr r0
/* 801DE3B4 001DB314  38 21 00 10 */	addi r1, r1, 0x10
/* 801DE3B8 001DB318  4E 80 00 20 */	blr
.endfn fn_801DE378

# sliced fn_801DE3BC (.text 0x801DE3BC-0x801DE3C4) -> game/fn_801DE3BC.c

# sliced from game/monster_8014E864.s (.text 0x801515B8-0x801517C0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x3218 | 0x801515B8 | size: 0x3C
.fn fn_801515B8, global
/* 801515B8 0014E518  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801515BC 0014E51C  7C 08 02 A6 */	mflr r0
/* 801515C0 0014E520  90 01 00 14 */	stw r0, 0x14(r1)
/* 801515C4 0014E524  80 63 00 30 */	lwz r3, 0x30(r3)
/* 801515C8 0014E528  80 83 00 4C */	lwz r4, 0x4c(r3)
/* 801515CC 0014E52C  80 64 00 00 */	lwz r3, 0x0(r4)
/* 801515D0 0014E530  81 83 00 10 */	lwz r12, 0x10(r3)
/* 801515D4 0014E534  81 8C 00 28 */	lwz r12, 0x28(r12)
/* 801515D8 0014E538  7D 89 03 A6 */	mtctr r12
/* 801515DC 0014E53C  4E 80 04 21 */	bctrl
/* 801515E0 0014E540  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801515E4 0014E544  38 60 00 00 */	li r3, 0x0
/* 801515E8 0014E548  7C 08 03 A6 */	mtlr r0
/* 801515EC 0014E54C  38 21 00 10 */	addi r1, r1, 0x10
/* 801515F0 0014E550  4E 80 00 20 */	blr
.endfn fn_801515B8

# sliced fn_801515F4 (.text 0x801515F4-0x8015160C) -> game/fn_801515F4.c

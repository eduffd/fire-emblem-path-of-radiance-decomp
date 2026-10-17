# sliced from game/monster_800A1D28.s (.text 0x800A279C-0x800A3490)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0x2F40 | 0x800A279C | size: 0x3C
.fn fn_800A279C, global
/* 800A279C 0009F6FC  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800A27A0 0009F700  7C 08 02 A6 */	mflr r0
/* 800A27A4 0009F704  90 01 00 14 */	stw r0, 0x14(r1)
/* 800A27A8 0009F708  93 E1 00 0C */	stw r31, 0xc(r1)
/* 800A27AC 0009F70C  7C 7F 1B 78 */	mr r31, r3
/* 800A27B0 0009F710  48 00 7F E5 */	bl fn_800AA794
/* 800A27B4 0009F714  80 83 01 88 */	lwz r4, 0x188(r3)
/* 800A27B8 0009F718  38 60 00 00 */	li r3, 0x0
/* 800A27BC 0009F71C  A0 04 00 18 */	lhz r0, 0x18(r4)
/* 800A27C0 0009F720  B0 1F 00 04 */	sth r0, 0x4(r31)
/* 800A27C4 0009F724  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800A27C8 0009F728  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 800A27CC 0009F72C  7C 08 03 A6 */	mtlr r0
/* 800A27D0 0009F730  38 21 00 10 */	addi r1, r1, 0x10
/* 800A27D4 0009F734  4E 80 00 20 */	blr
.endfn fn_800A279C

# sliced band fn_800A27D8..fn_800A2A58 (.text 0x800A27D8-0x800A2A7C) -> game/800A27D8_band.c

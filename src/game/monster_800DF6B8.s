# sliced from game/monster_800C40F4.s (.text 0x800DF6B8-0x800E2218)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x1B5C4 | 0x800DF6B8 | size: 0x24
.fn fn_800DF6B8, global
/* 800DF6B8 000DC618  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800DF6BC 000DC61C  7C 08 02 A6 */	mflr r0
/* 800DF6C0 000DC620  38 84 00 1C */	addi r4, r4, 0x1c
/* 800DF6C4 000DC624  90 01 00 14 */	stw r0, 0x14(r1)
/* 800DF6C8 000DC628  4B FE A4 A5 */	bl fn_800C9B6C
/* 800DF6CC 000DC62C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800DF6D0 000DC630  7C 08 03 A6 */	mtlr r0
/* 800DF6D4 000DC634  38 21 00 10 */	addi r1, r1, 0x10
/* 800DF6D8 000DC638  4E 80 00 20 */	blr
.endfn fn_800DF6B8

# sliced band fn_800DF6DC..fn_800DF700 (.text 0x800DF6DC-0x800DF724) -> game/800DF6DC_band.c

# sliced from game/monster_801D2FDC.s (.text 0x801D8894-0x801EBFA0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x2563C | 0x801D8894 | size: 0x1C
.fn fn_801D8894, global
/* 801D8894 001D57F4  38 00 01 2C */	li r0, 0x12c
/* 801D8898 001D57F8  38 80 00 00 */	li r4, 0x0
/* 801D889C 001D57FC  B0 03 00 02 */	sth r0, 0x2(r3)
/* 801D88A0 001D5800  38 00 00 18 */	li r0, 0x18
/* 801D88A4 001D5804  B0 83 00 04 */	sth r4, 0x4(r3)
/* 801D88A8 001D5808  B0 03 00 06 */	sth r0, 0x6(r3)
/* 801D88AC 001D580C  4E 80 00 20 */	blr
.endfn fn_801D8894

# sliced fn_801D88B0 (.text 0x801D88B0-0x801D88B8) -> game/fn_801D88B0.c

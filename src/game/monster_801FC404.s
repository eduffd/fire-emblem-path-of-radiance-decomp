# sliced from game/monster_801F5BB0.s (.text 0x801FC404-0x80203778)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# sliced fn_801FC404 (.text 0x801FC404-0x801FC408) -> game/fn_801FC404.c
# .text:0xAA9C | 0x801FC408 | size: 0x24
.fn fn_801FC408, global
/* 801FC408 001F9368  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801FC40C 001F936C  7C 08 02 A6 */	mflr r0
/* 801FC410 001F9370  7C 83 23 78 */	mr r3, r4
/* 801FC414 001F9374  90 01 00 14 */	stw r0, 0x14(r1)
/* 801FC418 001F9378  4B EC 7E 75 */	bl fn_800C428C
/* 801FC41C 001F937C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801FC420 001F9380  7C 08 03 A6 */	mtlr r0
/* 801FC424 001F9384  38 21 00 10 */	addi r1, r1, 0x10
/* 801FC428 001F9388  4E 80 00 20 */	blr
.endfn fn_801FC408

# .text:0xAAC0 | 0x801FC42C | size: 0x8
.fn fn_801FC42C, global
/* 801FC42C 001F938C  38 63 00 04 */	addi r3, r3, 0x4
/* 801FC430 001F9390  4E 80 00 20 */	blr
.endfn fn_801FC42C

# sliced fn_801FC434 (.text 0x801FC434-0x801FC438) -> game/fn_801FC434.c

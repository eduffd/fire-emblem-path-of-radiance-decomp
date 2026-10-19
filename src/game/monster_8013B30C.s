# sliced from game/monster_80127C74.s (.text 0x8013B30C-0x80149FB8)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# .text:0x8B0C | 0x8013B30C | size: 0x20
.fn fn_8013B30C, global
/* 8013B30C 0013826C  A8 A3 00 12 */	lha r5, 0x12(r3)
/* 8013B310 00138270  A8 83 00 16 */	lha r4, 0x16(r3)
/* 8013B314 00138274  A8 03 00 58 */	lha r0, 0x58(r3)
/* 8013B318 00138278  7C 65 20 50 */	subf r3, r5, r4
/* 8013B31C 0013827C  7C 63 07 34 */	extsh r3, r3
/* 8013B320 00138280  7C 03 03 D6 */	divw r0, r3, r0
/* 8013B324 00138284  7C 03 07 34 */	extsh r3, r0
/* 8013B328 00138288  4E 80 00 20 */	blr
.endfn fn_8013B30C

# sliced fn_8013B32C (.text 0x8013B32C-0x8013B330) -> game/fn_8013B32C.c

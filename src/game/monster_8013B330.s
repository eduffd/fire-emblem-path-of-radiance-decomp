# sliced from game/monster_8013B30C.s (.text 0x8013B330-0x80149FB8)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# .text:0x8B30 | 0x8013B330 | size: 0x2C
.fn fn_8013B330, global
/* 8013B330 00138290  A8 83 00 14 */	lha r4, 0x14(r3)
/* 8013B334 00138294  A8 03 00 18 */	lha r0, 0x18(r3)
/* 8013B338 00138298  A8 A3 00 64 */	lha r5, 0x64(r3)
/* 8013B33C 0013829C  7C 84 00 50 */	subf r4, r4, r0
/* 8013B340 001382A0  A8 03 00 5A */	lha r0, 0x5a(r3)
/* 8013B344 001382A4  54 A5 08 3C */	slwi r5, r5, 1
/* 8013B348 001382A8  7C 83 07 34 */	extsh r3, r4
/* 8013B34C 001382AC  7C 65 18 50 */	subf r3, r5, r3
/* 8013B350 001382B0  7C 03 03 D6 */	divw r0, r3, r0
/* 8013B354 001382B4  7C 03 07 34 */	extsh r3, r0
/* 8013B358 001382B8  4E 80 00 20 */	blr
.endfn fn_8013B330

# sliced fn_8013B35C (.text 0x8013B35C-0x8013B364) -> game/fn_8013B35C.c

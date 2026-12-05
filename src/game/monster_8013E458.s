# sliced from game/monster_8013E388.s (.text 0x8013E458-0x8013F3C0)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_8013E458 (.text 0x8013E458-0x8013E460) -> game/fn_8013E458.c
# sliced fn_8013E460 (.text 0x8013E460-0x8013E468) -> game/fn_8013E460.c
# sliced fn_8013E468 (.text 0x8013E468-0x8013E470) -> game/fn_8013E468.c
# sliced fn_8013E470 (.text 0x8013E470-0x8013E478) -> game/fn_8013E470.c
# .text:0xBC78 | 0x8013E478 | size: 0x44
.fn fn_8013E478, global
/* 8013E478 0013B3D8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8013E47C 0013B3DC  7C 08 02 A6 */	mflr r0
/* 8013E480 0013B3E0  90 01 00 14 */	stw r0, 0x14(r1)
/* 8013E484 0013B3E4  81 83 00 04 */	lwz r12, 0x4(r3)
/* 8013E488 0013B3E8  81 8C 00 80 */	lwz r12, 0x80(r12)
/* 8013E48C 0013B3EC  7D 89 03 A6 */	mtctr r12
/* 8013E490 0013B3F0  4E 80 04 21 */	bctrl
/* 8013E494 0013B3F4  4B EC BD C5 */	bl fn_8000A258
/* 8013E498 0013B3F8  C0 22 9B 70 */	lfs f1, lbl_8036A6D0@sda21(r0)
/* 8013E49C 0013B3FC  4B EC B7 71 */	bl fn_80009C0C
/* 8013E4A0 0013B400  38 60 00 80 */	li r3, 0x80
/* 8013E4A4 0013B404  4B EC B6 DD */	bl fn_80009B80
/* 8013E4A8 0013B408  4B EC BD A1 */	bl fn_8000A248
/* 8013E4AC 0013B40C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 8013E4B0 0013B410  7C 08 03 A6 */	mtlr r0
/* 8013E4B4 0013B414  38 21 00 10 */	addi r1, r1, 0x10
/* 8013E4B8 0013B418  4E 80 00 20 */	blr
.endfn fn_8013E478

# .text:0xBCBC | 0x8013E4BC | size: 0x10
.fn fn_8013E4BC, global
/* 8013E4BC 0013B41C  88 03 00 09 */	lbz r0, 0x9(r3)
/* 8013E4C0 0013B420  7C 00 23 78 */	or r0, r0, r4
/* 8013E4C4 0013B424  98 03 00 09 */	stb r0, 0x9(r3)
/* 8013E4C8 0013B428  4E 80 00 20 */	blr
.endfn fn_8013E4BC

# .text:0xBCCC | 0x8013E4CC | size: 0x10
.fn fn_8013E4CC, global
/* 8013E4CC 0013B42C  88 03 00 09 */	lbz r0, 0x9(r3)
/* 8013E4D0 0013B430  7C 00 20 38 */	and r0, r0, r4
/* 8013E4D4 0013B434  54 03 06 3E */	clrlwi r3, r0, 24
/* 8013E4D8 0013B438  4E 80 00 20 */	blr
.endfn fn_8013E4CC

# sliced fn_8013E4DC (.text 0x8013E4DC-0x8013E4E4) -> game/fn_8013E4DC.c

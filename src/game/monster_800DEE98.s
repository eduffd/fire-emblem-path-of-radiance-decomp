# sliced from game/monster_800C40F4.s (.text 0x800DEE98-0x800DEEBC)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x1ADA4 | 0x800DEE98 | size: 0x24
.fn fn_800DEE98, global
/* 800DEE98 000DBDF8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800DEE9C 000DBDFC  7C 08 02 A6 */	mflr r0
/* 800DEEA0 000DBE00  7C 83 23 78 */	mr r3, r4
/* 800DEEA4 000DBE04  90 01 00 14 */	stw r0, 0x14(r1)
/* 800DEEA8 000DBE08  4B FE 53 E5 */	bl fn_800C428C
/* 800DEEAC 000DBE0C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800DEEB0 000DBE10  7C 08 03 A6 */	mtlr r0
/* 800DEEB4 000DBE14  38 21 00 10 */	addi r1, r1, 0x10
/* 800DEEB8 000DBE18  4E 80 00 20 */	blr
.endfn fn_800DEE98

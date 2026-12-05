# sliced from game/monster_801FCC68.s (.text 0x801FDE88-0x801FDEB8)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x1854 | 0x801FDE88 | size: 0x30
.fn fn_801FDE88, global
/* 801FDE88 001FADE8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 801FDE8C 001FADEC  7C 08 02 A6 */	mflr r0
/* 801FDE90 001FADF0  3C 80 80 28 */	lis r4, lbl_80281EC8@ha
/* 801FDE94 001FADF4  38 6D 96 78 */	li r3, lbl_80368418@sda21
/* 801FDE98 001FADF8  38 84 1E C8 */	addi r4, r4, lbl_80281EC8@l
/* 801FDE9C 001FADFC  90 01 00 14 */	stw r0, 0x14(r1)
/* 801FDEA0 001FAE00  38 84 00 13 */	addi r4, r4, 0x13
/* 801FDEA4 001FAE04  4B E7 10 59 */	bl fn_8006EEFC
/* 801FDEA8 001FAE08  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801FDEAC 001FAE0C  7C 08 03 A6 */	mtlr r0
/* 801FDEB0 001FAE10  38 21 00 10 */	addi r1, r1, 0x10
/* 801FDEB4 001FAE14  4E 80 00 20 */	blr
.endfn fn_801FDE88

# sliced fn_801FDEB8 (.text 0x801FDEB8-0x801FDED8) -> game/fn_801FDEB8.c


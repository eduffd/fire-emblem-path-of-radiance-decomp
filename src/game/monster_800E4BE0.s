# sliced from game/monster_800C40F4.s (.text 0x800E4BE0-0x800E4C14)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x20AEC | 0x800E4BE0 | size: 0x34
.fn fn_800E4BE0, global
/* 800E4BE0 000E1B40  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800E4BE4 000E1B44  6C 84 80 00 */	xoris r4, r4, 0x8000
/* 800E4BE8 000E1B48  3C 00 43 30 */	lis r0, 0x4330
/* 800E4BEC 000E1B4C  C8 42 93 F0 */	lfd f2, lbl_80369F50@sda21(r0)
/* 800E4BF0 000E1B50  90 81 00 0C */	stw r4, 0xc(r1)
/* 800E4BF4 000E1B54  90 01 00 08 */	stw r0, 0x8(r1)
/* 800E4BF8 000E1B58  C8 01 00 08 */	lfd f0, 0x8(r1)
/* 800E4BFC 000E1B5C  EC 00 10 28 */	fsubs f0, f0, f2
/* 800E4C00 000E1B60  D0 03 01 0C */	stfs f0, 0x10c(r3)
/* 800E4C04 000E1B64  D0 23 01 10 */	stfs f1, 0x110(r3)
/* 800E4C08 000E1B68  90 A3 01 14 */	stw r5, 0x114(r3)
/* 800E4C0C 000E1B6C  38 21 00 10 */	addi r1, r1, 0x10
/* 800E4C10 000E1B70  4E 80 00 20 */	blr
.endfn fn_800E4BE0

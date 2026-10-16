# sliced from game/monster_800C40F4.s (.text 0x800E8FCC-0x800E9018)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x24ED8 | 0x800E8FCC | size: 0x1C
.fn fn_800E8FCC, global
/* 800E8FCC 000E5F2C  C0 04 00 F0 */	lfs f0, 0xf0(r4)
/* 800E8FD0 000E5F30  D0 03 00 00 */	stfs f0, 0x0(r3)
/* 800E8FD4 000E5F34  C0 04 00 F4 */	lfs f0, 0xf4(r4)
/* 800E8FD8 000E5F38  D0 03 00 04 */	stfs f0, 0x4(r3)
/* 800E8FDC 000E5F3C  C0 04 00 F8 */	lfs f0, 0xf8(r4)
/* 800E8FE0 000E5F40  D0 03 00 08 */	stfs f0, 0x8(r3)
/* 800E8FE4 000E5F44  4E 80 00 20 */	blr
.endfn fn_800E8FCC

# .text:0x24EF4 | 0x800E8FE8 | size: 0x30
.fn fn_800E8FE8, global
/* 800E8FE8 000E5F48  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800E8FEC 000E5F4C  7C 08 02 A6 */	mflr r0
/* 800E8FF0 000E5F50  C0 42 94 18 */	lfs f2, lbl_80369F78@sda21(r0)
/* 800E8FF4 000E5F54  90 01 00 14 */	stw r0, 0x14(r1)
/* 800E8FF8 000E5F58  FC 60 10 90 */	fmr f3, f2
/* 800E8FFC 000E5F5C  D0 23 01 04 */	stfs f1, 0x104(r3)
/* 800E9000 000E5F60  38 63 02 54 */	addi r3, r3, 0x254
/* 800E9004 000E5F64  4B FF 64 75 */	bl fn_800DF478
/* 800E9008 000E5F68  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800E900C 000E5F6C  7C 08 03 A6 */	mtlr r0
/* 800E9010 000E5F70  38 21 00 10 */	addi r1, r1, 0x10
/* 800E9014 000E5F74  4E 80 00 20 */	blr
.endfn fn_800E8FE8

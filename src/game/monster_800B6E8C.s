# sliced from game/monster_800B49D0.s (.text 0x800B6E8C-0x800B6F10)
.include "macros.inc"
.file "monster_800A9384.s"
.text
.balign 4
# .text:0x9C40 | 0x800B6E8C | size: 0x84
.fn fn_800B6E8C, global
/* 800B6E8C 000B3DEC  94 21 FF D0 */	stwu r1, -0x30(r1)
/* 800B6E90 000B3DF0  7C 08 02 A6 */	mflr r0
/* 800B6E94 000B3DF4  3D 00 43 30 */	lis r8, 0x4330
/* 800B6E98 000B3DF8  6C 89 80 00 */	xoris r9, r4, 0x8000
/* 800B6E9C 000B3DFC  91 21 00 0C */	stw r9, 0xc(r1)
/* 800B6EA0 000B3E00  6C A5 80 00 */	xoris r5, r5, 0x8000
/* 800B6EA4 000B3E04  6C C4 80 00 */	xoris r4, r6, 0x8000
/* 800B6EA8 000B3E08  C8 82 91 98 */	lfd f4, lbl_80369CF4@sda21+4(r0)
/* 800B6EAC 000B3E0C  91 01 00 08 */	stw r8, 0x8(r1)
/* 800B6EB0 000B3E10  C8 01 00 08 */	lfd f0, 0x8(r1)
/* 800B6EB4 000B3E14  90 01 00 34 */	stw r0, 0x34(r1)
/* 800B6EB8 000B3E18  6C E0 80 00 */	xoris r0, r7, 0x8000
/* 800B6EBC 000B3E1C  EC 20 20 28 */	fsubs f1, f0, f4
/* 800B6EC0 000B3E20  90 A1 00 14 */	stw r5, 0x14(r1)
/* 800B6EC4 000B3E24  91 01 00 10 */	stw r8, 0x10(r1)
/* 800B6EC8 000B3E28  C8 01 00 10 */	lfd f0, 0x10(r1)
/* 800B6ECC 000B3E2C  90 81 00 1C */	stw r4, 0x1c(r1)
/* 800B6ED0 000B3E30  EC 40 20 28 */	fsubs f2, f0, f4
/* 800B6ED4 000B3E34  91 01 00 18 */	stw r8, 0x18(r1)
/* 800B6ED8 000B3E38  C8 01 00 18 */	lfd f0, 0x18(r1)
/* 800B6EDC 000B3E3C  90 01 00 24 */	stw r0, 0x24(r1)
/* 800B6EE0 000B3E40  EC 60 20 28 */	fsubs f3, f0, f4
/* 800B6EE4 000B3E44  91 01 00 20 */	stw r8, 0x20(r1)
/* 800B6EE8 000B3E48  C8 01 00 20 */	lfd f0, 0x20(r1)
/* 800B6EEC 000B3E4C  EC 80 20 28 */	fsubs f4, f0, f4
/* 800B6EF0 000B3E50  4B F4 F8 CD */	bl fn_800067BC
/* 800B6EF4 000B3E54  FC 00 08 1E */	fctiwz f0, f1
/* 800B6EF8 000B3E58  D8 01 00 28 */	stfd f0, 0x28(r1)
/* 800B6EFC 000B3E5C  80 61 00 2C */	lwz r3, 0x2c(r1)
/* 800B6F00 000B3E60  80 01 00 34 */	lwz r0, 0x34(r1)
/* 800B6F04 000B3E64  7C 08 03 A6 */	mtlr r0
/* 800B6F08 000B3E68  38 21 00 30 */	addi r1, r1, 0x30
/* 800B6F0C 000B3E6C  4E 80 00 20 */	blr
.endfn fn_800B6E8C

# parked: fn_800B6E8C float-dance 0x4330/xoris 2^52 family (rows 247/263, wave-4 rows 807-810)

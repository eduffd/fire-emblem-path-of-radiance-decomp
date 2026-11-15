# sliced from game/monster_800B49D0.s (.text 0x800B6AA8-0x800B6B20)
.include "macros.inc"
.file "monster_800A9384.s"
.text
.balign 4
# .text:0x985C | 0x800B6AA8 | size: 0x3C
.fn fn_800B6AA8, global
/* 800B6AA8 000B3A08  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 800B6AAC 000B3A0C  6C 63 80 00 */	xoris r3, r3, 0x8000
/* 800B6AB0 000B3A10  3C 00 43 30 */	lis r0, 0x4330
/* 800B6AB4 000B3A14  C8 22 91 98 */	lfd f1, lbl_80369CF4@sda21+4(r0)
/* 800B6AB8 000B3A18  90 61 00 0C */	stw r3, 0xc(r1)
/* 800B6ABC 000B3A1C  C0 42 91 94 */	lfs f2, lbl_80369CF4@sda21(r0)
/* 800B6AC0 000B3A20  90 01 00 08 */	stw r0, 0x8(r1)
/* 800B6AC4 000B3A24  C8 01 00 08 */	lfd f0, 0x8(r1)
/* 800B6AC8 000B3A28  EC 00 08 28 */	fsubs f0, f0, f1
/* 800B6ACC 000B3A2C  EC 02 00 32 */	fmuls f0, f2, f0
/* 800B6AD0 000B3A30  FC 00 00 1E */	fctiwz f0, f0
/* 800B6AD4 000B3A34  D8 01 00 10 */	stfd f0, 0x10(r1)
/* 800B6AD8 000B3A38  80 61 00 14 */	lwz r3, 0x14(r1)
/* 800B6ADC 000B3A3C  38 21 00 20 */	addi r1, r1, 0x20
/* 800B6AE0 000B3A40  4E 80 00 20 */	blr
.endfn fn_800B6AA8

# .text:0x9898 | 0x800B6AE4 | size: 0x3C
.fn fn_800B6AE4, global
/* 800B6AE4 000B3A44  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 800B6AE8 000B3A48  6C 63 80 00 */	xoris r3, r3, 0x8000
/* 800B6AEC 000B3A4C  3C 00 43 30 */	lis r0, 0x4330
/* 800B6AF0 000B3A50  C8 42 91 98 */	lfd f2, lbl_80369CF4@sda21+4(r0)
/* 800B6AF4 000B3A54  90 61 00 0C */	stw r3, 0xc(r1)
/* 800B6AF8 000B3A58  C0 02 91 94 */	lfs f0, lbl_80369CF4@sda21(r0)
/* 800B6AFC 000B3A5C  90 01 00 08 */	stw r0, 0x8(r1)
/* 800B6B00 000B3A60  C8 21 00 08 */	lfd f1, 0x8(r1)
/* 800B6B04 000B3A64  EC 21 10 28 */	fsubs f1, f1, f2
/* 800B6B08 000B3A68  EC 01 00 24 */	fdivs f0, f1, f0
/* 800B6B0C 000B3A6C  FC 00 00 1E */	fctiwz f0, f0
/* 800B6B10 000B3A70  D8 01 00 10 */	stfd f0, 0x10(r1)
/* 800B6B14 000B3A74  80 61 00 14 */	lwz r3, 0x14(r1)
/* 800B6B18 000B3A78  38 21 00 20 */	addi r1, r1, 0x20
/* 800B6B1C 000B3A7C  4E 80 00 20 */	blr
.endfn fn_800B6AE4

# parked: fn_800B6AA8/fn_800B6AE4 float-dance 0x4330/xoris 2^52 family (rows 247/263, wave-4 rows 807-810)

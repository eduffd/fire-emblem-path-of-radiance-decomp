# carved from game/monster_80089680.s (.text 0x80089980-0x80089A28)
.include "macros.inc"
.file "monster_80089680.s"
.text
.balign 4

# .text:0xD39C | 0x80089980 | size: 0x54
.fn fn_80089980, global
/* 80089980 000868E0  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 80089984 000868E4  6C 63 80 00 */	xoris r3, r3, 0x8000
/* 80089988 000868E8  3C 00 43 30 */	lis r0, 0x4330
/* 8008998C 000868EC  C8 42 8B 28 */	lfd f2, lbl_80369688@sda21(r0)
/* 80089990 000868F0  90 61 00 0C */	stw r3, 0xc(r1)
/* 80089994 000868F4  38 80 00 03 */	li r4, 0x3
/* 80089998 000868F8  80 AD 87 4C */	lwz r5, lbl_803674EC@sda21(r0)
/* 8008999C 000868FC  38 60 00 00 */	li r3, 0x0
/* 800899A0 00086900  90 01 00 08 */	stw r0, 0x8(r1)
/* 800899A4 00086904  C0 02 8B 68 */	lfs f0, lbl_803696C8@sda21(r0)
/* 800899A8 00086908  C8 21 00 08 */	lfd f1, 0x8(r1)
/* 800899AC 0008690C  B0 85 00 32 */	sth r4, 0x32(r5)
/* 800899B0 00086910  EC 21 10 28 */	fsubs f1, f1, f2
/* 800899B4 00086914  B0 65 00 34 */	sth r3, 0x34(r5)
/* 800899B8 00086918  EC 01 00 24 */	fdivs f0, f1, f0
/* 800899BC 0008691C  FC 00 00 1E */	fctiwz f0, f0
/* 800899C0 00086920  D8 01 00 10 */	stfd f0, 0x10(r1)
/* 800899C4 00086924  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800899C8 00086928  B0 05 00 36 */	sth r0, 0x36(r5)
/* 800899CC 0008692C  38 21 00 20 */	addi r1, r1, 0x20
/* 800899D0 00086930  4E 80 00 20 */	blr
.endfn fn_80089980
# .text:0xD3F0 | 0x800899D4 | size: 0x54
.fn fn_800899D4, global
/* 800899D4 00086934  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 800899D8 00086938  6C 63 80 00 */	xoris r3, r3, 0x8000
/* 800899DC 0008693C  3C 00 43 30 */	lis r0, 0x4330
/* 800899E0 00086940  C8 42 8B 28 */	lfd f2, lbl_80369688@sda21(r0)
/* 800899E4 00086944  90 61 00 0C */	stw r3, 0xc(r1)
/* 800899E8 00086948  38 80 00 01 */	li r4, 0x1
/* 800899EC 0008694C  80 AD 87 4C */	lwz r5, lbl_803674EC@sda21(r0)
/* 800899F0 00086950  38 60 00 00 */	li r3, 0x0
/* 800899F4 00086954  90 01 00 08 */	stw r0, 0x8(r1)
/* 800899F8 00086958  C0 02 8B 68 */	lfs f0, lbl_803696C8@sda21(r0)
/* 800899FC 0008695C  C8 21 00 08 */	lfd f1, 0x8(r1)
/* 80089A00 00086960  B0 85 00 32 */	sth r4, 0x32(r5)
/* 80089A04 00086964  EC 21 10 28 */	fsubs f1, f1, f2
/* 80089A08 00086968  B0 65 00 34 */	sth r3, 0x34(r5)
/* 80089A0C 0008696C  EC 01 00 24 */	fdivs f0, f1, f0
/* 80089A10 00086970  FC 00 00 1E */	fctiwz f0, f0
/* 80089A14 00086974  D8 01 00 10 */	stfd f0, 0x10(r1)
/* 80089A18 00086978  80 01 00 14 */	lwz r0, 0x14(r1)
/* 80089A1C 0008697C  B0 05 00 36 */	sth r0, 0x36(r5)
/* 80089A20 00086980  38 21 00 20 */	addi r1, r1, 0x20
/* 80089A24 00086984  4E 80 00 20 */	blr
.endfn fn_800899D4

# .sdata2:0x0 | 0x80369688 | size: 0x8
# the pair's own 2^52+2^31 conversion literal (DECISIONS row 936 wall): the
# wave-12 data_80369478 split (rows around game/data_80369478.c) gives this
# TU the DOL copy at claim start; the external lbl_80369688 readers
# (monster_80088F8C.s, monster_80089A28.s) resolve to this global definition.
.section .sdata2, "a"
.balign 8

.obj lbl_80369688, global
	.double 4503601774854144
.endobj lbl_80369688

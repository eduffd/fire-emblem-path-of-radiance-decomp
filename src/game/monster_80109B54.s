# sliced from game/monster_80109B0C.s (.text 0x80109B54-0x8010AC4C)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# .text:0x4608 | 0x80109B54 | size: 0x54
.fn fn_80109B54, global
/* 80109B54 00106AB4  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 80109B58 00106AB8  3C 00 43 30 */	lis r0, 0x4330
/* 80109B5C 00106ABC  C8 42 95 C8 */	lfd f2, lbl_8036A128@sda21(r0)
/* 80109B60 00106AC0  80 83 00 30 */	lwz r4, 0x30(r3)
/* 80109B64 00106AC4  90 01 00 08 */	stw r0, 0x8(r1)
/* 80109B68 00106AC8  D0 24 00 08 */	stfs f1, 0x8(r4)
/* 80109B6C 00106ACC  C0 22 95 E0 */	lfs f1, lbl_8036A140@sda21(r0)
/* 80109B70 00106AD0  80 83 00 30 */	lwz r4, 0x30(r3)
/* 80109B74 00106AD4  88 04 00 04 */	lbz r0, 0x4(r4)
/* 80109B78 00106AD8  90 01 00 0C */	stw r0, 0xc(r1)
/* 80109B7C 00106ADC  C8 01 00 08 */	lfd f0, 0x8(r1)
/* 80109B80 00106AE0  EC 00 10 28 */	fsubs f0, f0, f2
/* 80109B84 00106AE4  D0 03 00 34 */	stfs f0, 0x34(r3)
/* 80109B88 00106AE8  80 83 00 30 */	lwz r4, 0x30(r3)
/* 80109B8C 00106AEC  C0 43 00 34 */	lfs f2, 0x34(r3)
/* 80109B90 00106AF0  C0 04 00 08 */	lfs f0, 0x8(r4)
/* 80109B94 00106AF4  EC 01 00 32 */	fmuls f0, f1, f0
/* 80109B98 00106AF8  EC 02 00 24 */	fdivs f0, f2, f0
/* 80109B9C 00106AFC  D0 03 00 38 */	stfs f0, 0x38(r3)
/* 80109BA0 00106B00  38 21 00 10 */	addi r1, r1, 0x10
/* 80109BA4 00106B04  4E 80 00 20 */	blr
.endfn fn_80109B54

# sliced fn_80109BA8 (.text 0x80109BA8-0x80109BB4) -> game/fn_80109BA8.c

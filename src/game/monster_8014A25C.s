.include "macros.inc"
.file "monster_8014A25C.s"

# Monster-viewer screen fragment (0x8014A25C..0x80203778, 759068B,
# 2369 functions) plus its .ctors entries 0x80267AF4..0x80267B24. Hand
# assembly script-composed in address order from 24 dtk auto fragments
# (auto_fn_8014A25C_text through auto_03_801FC634_text); each auto_fn_*
# fragment's single 4-byte .ctors slot is emitted once, in fragment
# order. Dispatch/pointer tables stranded in the shared .data auto blob
# 0x802832E0-0x8029B910 (lbl_8028459C, lbl_8028C828 family) and sdata2
# floats stay extern. monster_stat_grade_letter is renamed from
# fn_8014C12C: it grades a stat (s16 at work+0x12) against the A/B/C/D/E
# thresholds at fn_80019F04 record bytes 0x54-0x57 and returns the ASCII
# letter, '-' (0x2D) when the class byte at +0x10 is >= 0x5A. Reversal
# to C is future work.

# 0x8014A25C..0x80203778 | size: 0xB951C
.text
.balign 4

# sliced band fn_8014A25C..fn_8014A25C (.text 0x8014A25C-0x8014A370) -> game/monster_8014A25C_head.s
# 0x80267AF4..0x80267AF8 | size: 0x4
# sliced band fn_8014A370..fn_8014A4E8 (.text 0x8014A370-0x8014A4F8) -> game/monster_8014A25C_b1.c
# sliced band fn_8014A4F8..fn_8014A4F8 (.text 0x8014A4F8-0x8014A6FC) -> game/monster_8014A25C_b3.c
# sliced band fn_8014A6FC..fn_8014A70C (.text 0x8014A6FC-0x8014A910) -> game/monster_8014A25C_b4.c
# sliced band fn_8014A910..fn_8014A98C (.text 0x8014A910-0x8014AA18) -> game/monster_8014A25C_b5.c
# sliced band fn_8014AA18..fn_8014AA18 (.text 0x8014AA18-0x8014AAC8) -> game/monster_8014A25C_b6.c
# sliced band fn_8014AAC8..fn_8014AAC8 (.text 0x8014AAC8-0x8014AC68) -> game/monster_8014A25C_fn_8014AAC8.s
# sliced band fn_8014AC68..fn_8014ADF0 (.text 0x8014AC68-0x8014AE50) -> game/monster_8014A25C_b7.c
# sliced band fn_8014AE50..fn_8014B078 (.text 0x8014AE50-0x8014B20C) -> game/monster_8014A25C_fn_8014AE50.s
# sliced band fn_8014B20C..fn_8014B328 (.text 0x8014B20C-0x8014B388) -> game/monster_8014A25C_b8.c
# sliced band fn_8014B388..fn_8014BB58 (.text 0x8014B388-0x8014BC10) -> game/monster_8014A25C_fn_8014B388.s
# sliced band fn_8014BC10..fn_8014BEE0 (.text 0x8014BC10-0x8014BEE0) -> game/monster_8014A25C_fn_8014BC10.s (parked); fn_8014BEE0..monster_stat_grade_letter (.text 0x8014BEE0-0x8014C1B8) -> game/monster_8014A25C_b9.c
# sliced band fn_8014C1B8..fn_8014C39C (.text 0x8014C1B8-0x8014C5A8) -> game/monster_8014A25C_b10.c
# sliced band fn_8014C5A8..fn_8014C7C0 (.text 0x8014C5A8-0x8014C880) -> game/monster_8014A25C_b11.c
# sliced band fn_8014C880..fn_8014C880 (.text 0x8014C880-0x8014CA20) -> game/monster_8014A25C_fn_8014C880.s (parked)
# sliced band fn_8014CA20..fn_8014CAD4 (.text 0x8014CA20-0x8014CB14) -> game/monster_8014A25C_b13.c
# .text:0x27A4 | 0x8014CB14 | size: 0xC4
.fn fn_8014CB14, global
/* 8014CB14 00149A74  94 21 FF C0 */	stwu r1, -0x40(r1)
/* 8014CB18 00149A78  7C 08 02 A6 */	mflr r0
/* 8014CB1C 00149A7C  90 01 00 44 */	stw r0, 0x44(r1)
/* 8014CB20 00149A80  DB E1 00 30 */	stfd f31, 0x30(r1)
/* 8014CB24 00149A84  F3 E1 00 38 */	psq_st f31, 0x38(r1), 0, qr0
/* 8014CB28 00149A88  DB C1 00 20 */	stfd f30, 0x20(r1)
/* 8014CB2C 00149A8C  F3 C1 00 28 */	psq_st f30, 0x28(r1), 0, qr0
/* 8014CB30 00149A90  93 E1 00 1C */	stw r31, 0x1c(r1)
/* 8014CB34 00149A94  88 04 01 9E */	lbz r0, 0x19e(r4)
/* 8014CB38 00149A98  3C A0 43 30 */	lis r5, 0x4330
/* 8014CB3C 00149A9C  88 C4 01 9F */	lbz r6, 0x19f(r4)
/* 8014CB40 00149AA0  7C 7F 1B 78 */	mr r31, r3
/* 8014CB44 00149AA4  7C 00 07 74 */	extsb r0, r0
/* 8014CB48 00149AA8  3C 80 80 2D */	lis r4, lbl_802CA518@ha
/* 8014CB4C 00149AAC  6C 00 80 00 */	xoris r0, r0, 0x8000
/* 8014CB50 00149AB0  90 A1 00 10 */	stw r5, 0x10(r1)
/* 8014CB54 00149AB4  7C C6 07 74 */	extsb r6, r6
/* 8014CB58 00149AB8  C8 42 9C 98 */	lfd f2, lbl_8036A7F8@sda21(r0)
/* 8014CB5C 00149ABC  90 01 00 14 */	stw r0, 0x14(r1)
/* 8014CB60 00149AC0  6C C0 80 00 */	xoris r0, r6, 0x8000
/* 8014CB64 00149AC4  38 64 A5 18 */	addi r3, r4, lbl_802CA518@l
/* 8014CB68 00149AC8  C8 01 00 10 */	lfd f0, 0x10(r1)
/* 8014CB6C 00149ACC  90 01 00 0C */	stw r0, 0xc(r1)
/* 8014CB70 00149AD0  EF E0 10 28 */	fsubs f31, f0, f2
/* 8014CB74 00149AD4  C0 02 9C 90 */	lfs f0, lbl_8036A7F0@sda21(r0)
/* 8014CB78 00149AD8  90 A1 00 08 */	stw r5, 0x8(r1)
/* 8014CB7C 00149ADC  C8 21 00 08 */	lfd f1, 0x8(r1)
/* 8014CB80 00149AE0  EF FF 00 2A */	fadds f31, f31, f0
/* 8014CB84 00149AE4  EF C1 10 28 */	fsubs f30, f1, f2
/* 8014CB88 00149AE8  D3 FF 05 24 */	stfs f31, 0x524(r31)
/* 8014CB8C 00149AEC  FC 20 F8 90 */	fmr f1, f31
/* 8014CB90 00149AF0  EF DE 00 2A */	fadds f30, f30, f0
/* 8014CB94 00149AF4  D3 DF 05 28 */	stfs f30, 0x528(r31)
/* 8014CB98 00149AF8  FC 40 F0 90 */	fmr f2, f30
/* 8014CB9C 00149AFC  D3 FF 05 2C */	stfs f31, 0x52c(r31)
/* 8014CBA0 00149B00  D3 DF 05 30 */	stfs f30, 0x530(r31)
/* 8014CBA4 00149B04  4B ED 64 C5 */	bl fn_80023068
/* 8014CBA8 00149B08  D0 3F 05 3C */	stfs f1, 0x53c(r31)
/* 8014CBAC 00149B0C  D3 FF 05 34 */	stfs f31, 0x534(r31)
/* 8014CBB0 00149B10  D3 DF 05 38 */	stfs f30, 0x538(r31)
/* 8014CBB4 00149B14  E3 E1 00 38 */	psq_l f31, 0x38(r1), 0, qr0
/* 8014CBB8 00149B18  CB E1 00 30 */	lfd f31, 0x30(r1)
/* 8014CBBC 00149B1C  E3 C1 00 28 */	psq_l f30, 0x28(r1), 0, qr0
/* 8014CBC0 00149B20  CB C1 00 20 */	lfd f30, 0x20(r1)
/* 8014CBC4 00149B24  80 01 00 44 */	lwz r0, 0x44(r1)
/* 8014CBC8 00149B28  83 E1 00 1C */	lwz r31, 0x1c(r1)
/* 8014CBCC 00149B2C  7C 08 03 A6 */	mtlr r0
/* 8014CBD0 00149B30  38 21 00 40 */	addi r1, r1, 0x40
/* 8014CBD4 00149B34  4E 80 00 20 */	blr
.endfn fn_8014CB14
# .text:0x2868 | 0x8014CBD8 | size: 0x84
.fn fn_8014CBD8, global
/* 8014CBD8 00149B38  94 21 FF D0 */	stwu r1, -0x30(r1)
/* 8014CBDC 00149B3C  7C 08 02 A6 */	mflr r0
/* 8014CBE0 00149B40  90 01 00 34 */	stw r0, 0x34(r1)
/* 8014CBE4 00149B44  DB E1 00 20 */	stfd f31, 0x20(r1)
/* 8014CBE8 00149B48  F3 E1 00 28 */	psq_st f31, 0x28(r1), 0, qr0
/* 8014CBEC 00149B4C  DB C1 00 10 */	stfd f30, 0x10(r1)
/* 8014CBF0 00149B50  F3 C1 00 18 */	psq_st f30, 0x18(r1), 0, qr0
/* 8014CBF4 00149B54  93 E1 00 0C */	stw r31, 0xc(r1)
/* 8014CBF8 00149B58  C0 02 9C 90 */	lfs f0, lbl_8036A7F0@sda21(r0)
/* 8014CBFC 00149B5C  7C 7F 1B 78 */	mr r31, r3
/* 8014CC00 00149B60  3C 80 80 2D */	lis r4, lbl_802CA518@ha
/* 8014CC04 00149B64  EF C1 00 2A */	fadds f30, f1, f0
/* 8014CC08 00149B68  38 64 A5 18 */	addi r3, r4, lbl_802CA518@l
/* 8014CC0C 00149B6C  EF E2 00 2A */	fadds f31, f2, f0
/* 8014CC10 00149B70  D3 DF 05 24 */	stfs f30, 0x524(r31)
/* 8014CC14 00149B74  FC 20 F0 90 */	fmr f1, f30
/* 8014CC18 00149B78  FC 40 F8 90 */	fmr f2, f31
/* 8014CC1C 00149B7C  D3 FF 05 28 */	stfs f31, 0x528(r31)
/* 8014CC20 00149B80  D3 DF 05 2C */	stfs f30, 0x52c(r31)
/* 8014CC24 00149B84  D3 FF 05 30 */	stfs f31, 0x530(r31)
/* 8014CC28 00149B88  4B ED 64 41 */	bl fn_80023068
/* 8014CC2C 00149B8C  D0 3F 05 3C */	stfs f1, 0x53c(r31)
/* 8014CC30 00149B90  D3 DF 05 34 */	stfs f30, 0x534(r31)
/* 8014CC34 00149B94  D3 FF 05 38 */	stfs f31, 0x538(r31)
/* 8014CC38 00149B98  E3 E1 00 28 */	psq_l f31, 0x28(r1), 0, qr0
/* 8014CC3C 00149B9C  CB E1 00 20 */	lfd f31, 0x20(r1)
/* 8014CC40 00149BA0  E3 C1 00 18 */	psq_l f30, 0x18(r1), 0, qr0
/* 8014CC44 00149BA4  CB C1 00 10 */	lfd f30, 0x10(r1)
/* 8014CC48 00149BA8  80 01 00 34 */	lwz r0, 0x34(r1)
/* 8014CC4C 00149BAC  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 8014CC50 00149BB0  7C 08 03 A6 */	mtlr r0
/* 8014CC54 00149BB4  38 21 00 30 */	addi r1, r1, 0x30
/* 8014CC58 00149BB8  4E 80 00 20 */	blr
.endfn fn_8014CBD8
# sliced fn_8014CC5C (.text 0x8014CC5C-0x8014CF10) -> game/fn_8014CC5C.c

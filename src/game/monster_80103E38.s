# sliced from game/monster_80103BA4.s (.text 0x80103E38-0x80105504)
.include "macros.inc"
.file "monster_80103BA4.s"
.text
.balign 4

# sliced fn_80103E38 (.text 0x80103E38-0x80103E48) -> game/fn_80103E38.c
# sliced fn_80103E48 (.text 0x80103E48-0x80103E50) -> game/fn_80103E48.c
# .text:0x708 | 0x80103E50 | size: 0x54
.fn fn_80103E50, global
/* 80103E50 00100DB0  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 80103E54 00100DB4  7C 08 02 A6 */	mflr r0
/* 80103E58 00100DB8  3C A0 80 27 */	lis r5, lbl_802734D0@ha
/* 80103E5C 00100DBC  3C 60 80 33 */	lis r3, lbl_8032BAF8@ha
/* 80103E60 00100DC0  90 01 00 14 */	stw r0, 0x14(r1)
/* 80103E64 00100DC4  38 A5 34 D0 */	addi r5, r5, lbl_802734D0@l
/* 80103E68 00100DC8  C0 22 95 78 */	lfs f1, lbl_8036A0D8@sda21(r0)
/* 80103E6C 00100DCC  38 63 BA F8 */	addi r3, r3, lbl_8032BAF8@l
/* 80103E70 00100DD0  80 84 00 18 */	lwz r4, 0x18(r4)
/* 80103E74 00100DD4  80 84 00 3C */	lwz r4, 0x3c(r4)
/* 80103E78 00100DD8  C0 04 00 0C */	lfs f0, 0xc(r4)
/* 80103E7C 00100DDC  38 85 01 DC */	addi r4, r5, 0x1dc
/* 80103E80 00100DE0  EC 21 00 32 */	fmuls f1, f1, f0
/* 80103E84 00100DE4  4C C6 32 42 */	crset cr1eq
/* 80103E88 00100DE8  48 12 DF 0D */	bl sprintf
/* 80103E8C 00100DEC  80 01 00 14 */	lwz r0, 0x14(r1)
/* 80103E90 00100DF0  3C 60 80 33 */	lis r3, lbl_8032BAF8@ha
/* 80103E94 00100DF4  38 63 BA F8 */	addi r3, r3, lbl_8032BAF8@l
/* 80103E98 00100DF8  7C 08 03 A6 */	mtlr r0
/* 80103E9C 00100DFC  38 21 00 10 */	addi r1, r1, 0x10
/* 80103EA0 00100E00  4E 80 00 20 */	blr
.endfn fn_80103E50

# sliced fn_80103EA4 (.text 0x80103EA4-0x80103FA4) -> game/fn_80103EA4.c

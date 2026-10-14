.include "macros.inc"
.file "fn_8001EE58.s"

# Static initializer for lbl_80367218 (.text 0x8001EE58..0x8001EEEC, 148B) plus
# its .ctors slot 0x80267A94..0x80267A98. Hand assembly copied verbatim from the
# dtk auto fragment auto_fn_8001EE58_text. The body clears lbl_80367218 (u32
# word + unk04 + three bitfields: flag1 bit 24, flag2 bit 25, id bits 26-31 of
# byte 5), calls fn_800C3220(lbl_803206EC) under a statically-dead id!=0 test
# mwcc retained, and registers dtor fn_8001C5F8 via __register_global_object.
# Reversal to C is blocked by VR allocation order (DECISIONS row 105): the C
# shape family reaches the right 148B instruction stream but lands the shared
# zero constant in r4 with the rmw chain in r3/r0, where the reference uses
# r5 with the chain in r0/r3 and a fresh r4 test temp - 13 register-numbering
# diffs across ~110 variants (decl position/qualification, cast vs member u32,
# clear order, if-condition and in-if clear forms, helper inlining, nested
# scopes). lbl_803206EC, lbl_802CA4B0 and the jump-free tail stay extern.

# 0x8001EE58..0x8001EEEC | size: 0x94
.text
.balign 4

# .text:0x0 | 0x8001EE58 | size: 0x94
.fn fn_8001EE58, global
/* 8001EE58 0001BDB8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8001EE5C 0001BDBC  7C 08 02 A6 */	mflr r0
/* 8001EE60 0001BDC0  38 A0 00 00 */	li r5, 0x0
/* 8001EE64 0001BDC4  90 01 00 14 */	stw r0, 0x14(r1)
/* 8001EE68 0001BDC8  93 E1 00 0C */	stw r31, 0xc(r1)
/* 8001EE6C 0001BDCC  3B ED 84 78 */	li r31, lbl_80367218@sda21
/* 8001EE70 0001BDD0  88 1F 00 05 */	lbz r0, 0x5(r31)
/* 8001EE74 0001BDD4  50 A0 06 BE */	rlwimi r0, r5, 0, 26, 31
/* 8001EE78 0001BDD8  90 AD 84 78 */	stw r5, lbl_80367218@sda21(r0)
/* 8001EE7C 0001BDDC  54 03 06 3E */	clrlwi r3, r0, 24
/* 8001EE80 0001BDE0  98 1F 00 05 */	stb r0, 0x5(r31)
/* 8001EE84 0001BDE4  50 A3 3E 30 */	rlwimi r3, r5, 7, 24, 24
/* 8001EE88 0001BDE8  54 60 06 3E */	clrlwi r0, r3, 24
/* 8001EE8C 0001BDEC  50 A0 36 72 */	rlwimi r0, r5, 6, 25, 25
/* 8001EE90 0001BDF0  98 7F 00 05 */	stb r3, 0x5(r31)
/* 8001EE94 0001BDF4  54 04 06 BF */	clrlwi. r4, r0, 26
/* 8001EE98 0001BDF8  98 BF 00 04 */	stb r5, 0x4(r31)
/* 8001EE9C 0001BDFC  98 1F 00 05 */	stb r0, 0x5(r31)
/* 8001EEA0 0001BE00  41 82 00 20 */	beq .L_8001EEC0
/* 8001EEA4 0001BE04  3C 60 80 32 */	lis r3, lbl_803206EC@ha
/* 8001EEA8 0001BE08  38 63 06 EC */	addi r3, r3, lbl_803206EC@l
/* 8001EEAC 0001BE0C  48 0A 43 75 */	bl fn_800C3220
/* 8001EEB0 0001BE10  88 1F 00 05 */	lbz r0, 0x5(r31)
/* 8001EEB4 0001BE14  38 60 00 00 */	li r3, 0x0
/* 8001EEB8 0001BE18  50 60 06 BE */	rlwimi r0, r3, 0, 26, 31
/* 8001EEBC 0001BE1C  98 1F 00 05 */	stb r0, 0x5(r31)
.L_8001EEC0:
/* 8001EEC0 0001BE20  3C 60 80 02 */	lis r3, fn_8001C5F8@ha
/* 8001EEC4 0001BE24  3C A0 80 2D */	lis r5, lbl_802CA4B0@ha
/* 8001EEC8 0001BE28  38 83 C5 F8 */	addi r4, r3, fn_8001C5F8@l
/* 8001EECC 0001BE2C  38 6D 84 78 */	li r3, lbl_80367218@sda21
/* 8001EED0 0001BE30  38 A5 A4 B0 */	addi r5, r5, lbl_802CA4B0@l
/* 8001EED4 0001BE34  48 20 D2 CD */	bl __register_global_object
/* 8001EED8 0001BE38  80 01 00 14 */	lwz r0, 0x14(r1)
/* 8001EEDC 0001BE3C  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 8001EEE0 0001BE40  7C 08 03 A6 */	mtlr r0
/* 8001EEE4 0001BE44  38 21 00 10 */	addi r1, r1, 0x10
/* 8001EEE8 0001BE48  4E 80 00 20 */	blr
.endfn fn_8001EE58

# 0x80267A94..0x80267A98 | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte fn_8001EE58

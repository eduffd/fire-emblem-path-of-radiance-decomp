# sliced from game/btlanm_80036FD0.s (.text 0x80037818-0x8003C56C)
.include "macros.inc"
.file "btlanm_80037818.s"
.text
.balign 4

# .text:0x4720 | 0x80037818 | size: 0xB4
.fn fn_80037818, global
/* 80037818 00034778  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 8003781C 0003477C  7C 08 02 A6 */	mflr r0
/* 80037820 00034780  90 01 00 24 */	stw r0, 0x24(r1)
/* 80037824 00034784  54 80 06 3F */	clrlwi. r0, r4, 24
/* 80037828 00034788  93 E1 00 1C */	stw r31, 0x1c(r1)
/* 8003782C 0003478C  7C 9F 23 78 */	mr r31, r4
/* 80037830 00034790  93 C1 00 18 */	stw r30, 0x18(r1)
/* 80037834 00034794  7C 7E 1B 78 */	mr r30, r3
/* 80037838 00034798  40 82 00 0C */	bne .L_80037844
/* 8003783C 0003479C  C0 22 83 48 */	lfs f1, lbl_80368EA8@sda21(r0)
/* 80037840 000347A0  48 00 00 74 */	b .L_800378B4
.L_80037844:
/* 80037844 000347A4  38 7E 01 BC */	addi r3, r30, 0x1bc
/* 80037848 000347A8  38 80 00 02 */	li r4, 0x2
/* 8003784C 000347AC  48 0C E3 75 */	bl fn_80105BC0
/* 80037850 000347B0  54 60 06 3F */	clrlwi. r0, r3, 24
/* 80037854 000347B4  41 82 00 14 */	beq .L_80037868
/* 80037858 000347B8  88 7E 01 9A */	lbz r3, 0x19a(r30)
/* 8003785C 000347BC  38 03 00 14 */	addi r0, r3, 0x14
/* 80037860 000347C0  54 00 06 3E */	clrlwi r0, r0, 24
/* 80037864 000347C4  48 00 00 08 */	b .L_8003786C
.L_80037868:
/* 80037868 000347C8  88 1E 01 9A */	lbz r0, 0x19a(r30)
.L_8003786C:
/* 8003786C 000347CC  3C 60 43 30 */	lis r3, 0x4330
/* 80037870 000347D0  54 00 06 3E */	clrlwi r0, r0, 24
/* 80037874 000347D4  90 01 00 14 */	stw r0, 0x14(r1)
/* 80037878 000347D8  57 E0 06 3E */	clrlwi r0, r31, 24
/* 8003787C 000347DC  C8 A2 83 58 */	lfd f5, lbl_80368EB8@sda21(r0)
/* 80037880 000347E0  90 61 00 10 */	stw r3, 0x10(r1)
/* 80037884 000347E4  C0 62 83 50 */	lfs f3, lbl_80368EB0@sda21(r0)
/* 80037888 000347E8  C8 01 00 10 */	lfd f0, 0x10(r1)
/* 8003788C 000347EC  90 01 00 0C */	stw r0, 0xc(r1)
/* 80037890 000347F0  EC 40 28 28 */	fsubs f2, f0, f5
/* 80037894 000347F4  C0 22 83 4C */	lfs f1, lbl_80368EAC@sda21(r0)
/* 80037898 000347F8  90 61 00 08 */	stw r3, 0x8(r1)
/* 8003789C 000347FC  C0 02 83 54 */	lfs f0, lbl_80368EB4@sda21(r0)
/* 800378A0 00034800  C8 81 00 08 */	lfd f4, 0x8(r1)
/* 800378A4 00034804  EC 23 08 BC */	fnmsubs f1, f3, f2, f1
/* 800378A8 00034808  EC 44 28 28 */	fsubs f2, f4, f5
/* 800378AC 0003480C  EC 22 08 24 */	fdivs f1, f2, f1
/* 800378B0 00034810  EC 21 00 2A */	fadds f1, f1, f0
.L_800378B4:
/* 800378B4 00034814  80 01 00 24 */	lwz r0, 0x24(r1)
/* 800378B8 00034818  83 E1 00 1C */	lwz r31, 0x1c(r1)
/* 800378BC 0003481C  83 C1 00 18 */	lwz r30, 0x18(r1)
/* 800378C0 00034820  7C 08 03 A6 */	mtlr r0
/* 800378C4 00034824  38 21 00 20 */	addi r1, r1, 0x20
/* 800378C8 00034828  4E 80 00 20 */	blr
.endfn fn_80037818

# 0x80368EA8..0x80368EC0 | size: 0x18
# the unit-private 5-constant float pool, carved from the game .sdata2 auto
# band so this unit can own it (DECISIONS rows 475/576).
.section .sdata2, "a"
.balign 8

# .sdata2:0x0 | 0x80368EA8 | size: 0x4
.obj lbl_80368EA8, global
	.float 0
.endobj lbl_80368EA8

# .sdata2:0x4 | 0x80368EAC | size: 0x4
.obj lbl_80368EAC, global
	.float 1.2
.endobj lbl_80368EAC

# .sdata2:0x8 | 0x80368EB0 | size: 0x4
.obj lbl_80368EB0, global
	.float 0.025
.endobj lbl_80368EB0

# .sdata2:0xC | 0x80368EB4 | size: 0x4
.obj lbl_80368EB4, global
	.float 0.0001
.endobj lbl_80368EB4

# .sdata2:0x10 | 0x80368EB8 | size: 0x8
.obj lbl_80368EB8, global
	.double 4503599627370496
.endobj lbl_80368EB8

# sliced fn_80037BBC (.text 0x80037BBC-0x80037BD0) -> game/fn_80037BBC.c
# sliced fn_800378CC, fn_80037904, fn_80037960, fn_80037AB8 (.text 0x800378CC-0x80037BBC) -> game/fn_800378CC.c

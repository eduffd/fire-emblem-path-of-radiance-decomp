# sliced from game/monster_800A0E74.s (.text 0x800A1658-0x800A1728); 0x800A1728-0x800A1AB0 converted to game/800A1658_band.c; fn_800A1658 parked on reg-alloc wall (16 variants: mask2 pre-mask solved via (unsigned char)w2+1, but b/q/w/m/w2 register-color permutation unmatched)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0x1DFC | 0x800A1658 | size: 0xB8
.fn fn_800A1658, global
/* 800A1658 0009E5B8  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800A165C 0009E5BC  7C 08 02 A6 */	mflr r0
/* 800A1660 0009E5C0  3C 80 80 33 */	lis r4, lbl_80330708@ha
/* 800A1664 0009E5C4  3C 60 01 00 */	lis r3, 0x100
/* 800A1668 0009E5C8  90 01 00 14 */	stw r0, 0x14(r1)
/* 800A166C 0009E5CC  38 04 07 08 */	addi r0, r4, lbl_80330708@l
/* 800A1670 0009E5D0  80 CD 84 A0 */	lwz r6, lbl_80367240@sda21(r0)
/* 800A1674 0009E5D4  88 A5 00 3A */	lbz r5, 0x3a(r5)
/* 800A1678 0009E5D8  80 E6 00 04 */	lwz r7, 0x4(r6)
/* 800A167C 0009E5DC  39 05 00 01 */	addi r8, r5, 0x1
/* 800A1680 0009E5E0  80 86 00 08 */	lwz r4, 0x8(r6)
/* 800A1684 0009E5E4  7C A0 42 14 */	add r5, r0, r8
/* 800A1688 0009E5E8  38 03 00 01 */	addi r0, r3, 0x1
/* 800A168C 0009E5EC  7C 83 3A 78 */	xor r3, r4, r7
/* 800A1690 0009E5F0  88 85 00 14 */	lbz r4, 0x14(r5)
/* 800A1694 0009E5F4  7C E6 18 38 */	and r6, r7, r3
/* 800A1698 0009E5F8  7C C0 00 39 */	and. r0, r6, r0
/* 800A169C 0009E5FC  7C 85 23 78 */	mr r5, r4
/* 800A16A0 0009E600  41 82 00 0C */	beq .L_800A16AC
/* 800A16A4 0009E604  38 04 00 02 */	addi r0, r4, 0x2
/* 800A16A8 0009E608  54 05 06 3E */	clrlwi r5, r0, 24
.L_800A16AC:
/* 800A16AC 0009E60C  3C 60 02 00 */	lis r3, 0x200
/* 800A16B0 0009E610  38 03 00 02 */	addi r0, r3, 0x2
/* 800A16B4 0009E614  7C C0 00 39 */	and. r0, r6, r0
/* 800A16B8 0009E618  41 82 00 10 */	beq .L_800A16C8
/* 800A16BC 0009E61C  54 A3 06 3E */	clrlwi r3, r5, 24
/* 800A16C0 0009E620  38 03 00 01 */	addi r0, r3, 0x1
/* 800A16C4 0009E624  54 05 06 3E */	clrlwi r5, r0, 24
.L_800A16C8:
/* 800A16C8 0009E628  3C C0 55 55 */	lis r6, 0x5555
/* 800A16CC 0009E62C  3C 60 80 33 */	lis r3, lbl_80330708@ha
/* 800A16D0 0009E630  54 A7 06 3E */	clrlwi r7, r5, 24
/* 800A16D4 0009E634  55 04 06 3E */	clrlwi r4, r8, 24
/* 800A16D8 0009E638  38 06 55 56 */	addi r0, r6, 0x5556
/* 800A16DC 0009E63C  38 63 07 08 */	addi r3, r3, lbl_80330708@l
/* 800A16E0 0009E640  7C A0 38 96 */	mulhw r5, r0, r7
/* 800A16E4 0009E644  54 A0 0F FE */	srwi r0, r5, 31
/* 800A16E8 0009E648  7C 05 02 14 */	add r0, r5, r0
/* 800A16EC 0009E64C  1C 00 00 03 */	mulli r0, r0, 0x3
/* 800A16F0 0009E650  7C 00 38 50 */	subf r0, r0, r7
/* 800A16F4 0009E654  54 05 06 3E */	clrlwi r5, r0, 24
/* 800A16F8 0009E658  48 0A BB 4D */	bl fn_8014D244
/* 800A16FC 0009E65C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800A1700 0009E660  38 60 00 00 */	li r3, 0x0
/* 800A1704 0009E664  7C 08 03 A6 */	mtlr r0
/* 800A1708 0009E668  38 21 00 10 */	addi r1, r1, 0x10
/* 800A170C 0009E66C  4E 80 00 20 */	blr
.endfn fn_800A1658

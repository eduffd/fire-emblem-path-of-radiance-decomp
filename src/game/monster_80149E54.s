# sliced from game/monster_8013F3C4.s (.text 0x80149E54-0x80149FB8)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_80149E54 (.text 0x80149E54-0x80149E58) -> game/fn_80149E54.c
# sliced fn_80149E58 (.text 0x80149E58-0x80149E5C) -> game/fn_80149E58.c
# sliced fn_80149E5C (.text 0x80149E5C-0x80149E60) -> game/fn_80149E5C.c
# .text:0x17660 | 0x80149E60 | size: 0x4
.fn fn_80149E60, global
/* 80149E60 00146DC0  4E 80 00 20 */	blr
.endfn fn_80149E60

# .text:0x17664 | 0x80149E64 | size: 0x4
.fn fn_80149E64, global
/* 80149E64 00146DC4  4E 80 00 20 */	blr
.endfn fn_80149E64

# .text:0x17668 | 0x80149E68 | size: 0x4
.fn fn_80149E68, global
/* 80149E68 00146DC8  4E 80 00 20 */	blr
.endfn fn_80149E68

# .text:0x1766C | 0x80149E6C | size: 0x8
.fn fn_80149E6C, global
/* 80149E6C 00146DCC  38 60 00 00 */	li r3, 0x0
/* 80149E70 00146DD0  4E 80 00 20 */	blr
.endfn fn_80149E6C

# .text:0x17674 | 0x80149E74 | size: 0x4
.fn fn_80149E74, global
/* 80149E74 00146DD4  4E 80 00 20 */	blr
.endfn fn_80149E74

# .text:0x17678 | 0x80149E78 | size: 0xC
.fn fn_80149E78, global
/* 80149E78 00146DD8  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149E7C 00146DDC  88 63 00 06 */	lbz r3, 0x6(r3)
/* 80149E80 00146DE0  4E 80 00 20 */	blr
.endfn fn_80149E78

# .text:0x17684 | 0x80149E84 | size: 0x24
.fn fn_80149E84, global
/* 80149E84 00146DE4  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149E88 00146DE8  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80149E8C 00146DEC  54 00 07 7B */	rlwinm. r0, r0, 0, 29, 29
/* 80149E90 00146DF0  41 82 00 0C */	beq .L_80149E9C
/* 80149E94 00146DF4  38 00 03 E8 */	li r0, 0x3e8
/* 80149E98 00146DF8  48 00 00 08 */	b .L_80149EA0
.L_80149E9C:
/* 80149E9C 00146DFC  A0 03 00 12 */	lhz r0, 0x12(r3)
.L_80149EA0:
/* 80149EA0 00146E00  54 03 04 3E */	clrlwi r3, r0, 16
/* 80149EA4 00146E04  4E 80 00 20 */	blr
.endfn fn_80149E84

# .text:0x176A8 | 0x80149EA8 | size: 0x24
.fn fn_80149EA8, global
/* 80149EA8 00146E08  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149EAC 00146E0C  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80149EB0 00146E10  54 00 07 7B */	rlwinm. r0, r0, 0, 29, 29
/* 80149EB4 00146E14  41 82 00 0C */	beq .L_80149EC0
/* 80149EB8 00146E18  38 00 00 00 */	li r0, 0x0
/* 80149EBC 00146E1C  48 00 00 08 */	b .L_80149EC4
.L_80149EC0:
/* 80149EC0 00146E20  88 03 00 0C */	lbz r0, 0xc(r3)
.L_80149EC4:
/* 80149EC4 00146E24  54 03 06 3E */	clrlwi r3, r0, 24
/* 80149EC8 00146E28  4E 80 00 20 */	blr
.endfn fn_80149EA8

# .text:0x176CC | 0x80149ECC | size: 0x4
.fn fn_80149ECC, global
/* 80149ECC 00146E2C  4E 80 00 20 */	blr
.endfn fn_80149ECC

# .text:0x176D0 | 0x80149ED0 | size: 0x4
.fn fn_80149ED0, global
/* 80149ED0 00146E30  4E 80 00 20 */	blr
.endfn fn_80149ED0

# .text:0x176D4 | 0x80149ED4 | size: 0x4
.fn fn_80149ED4, global
/* 80149ED4 00146E34  4E 80 00 20 */	blr
.endfn fn_80149ED4

# .text:0x176D8 | 0x80149ED8 | size: 0x4
.fn fn_80149ED8, global
/* 80149ED8 00146E38  4E 80 00 20 */	blr
.endfn fn_80149ED8

# .text:0x176DC | 0x80149EDC | size: 0x4
.fn fn_80149EDC, global
/* 80149EDC 00146E3C  4E 80 00 20 */	blr
.endfn fn_80149EDC

# .text:0x176E0 | 0x80149EE0 | size: 0xC
.fn fn_80149EE0, global
/* 80149EE0 00146E40  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149EE4 00146E44  88 63 00 07 */	lbz r3, 0x7(r3)
/* 80149EE8 00146E48  4E 80 00 20 */	blr
.endfn fn_80149EE0

# .text:0x176EC | 0x80149EEC | size: 0x24
.fn fn_80149EEC, global
/* 80149EEC 00146E4C  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149EF0 00146E50  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80149EF4 00146E54  54 00 07 7B */	rlwinm. r0, r0, 0, 29, 29
/* 80149EF8 00146E58  41 82 00 0C */	beq .L_80149F04
/* 80149EFC 00146E5C  38 00 00 00 */	li r0, 0x0
/* 80149F00 00146E60  48 00 00 08 */	b .L_80149F08
.L_80149F04:
/* 80149F04 00146E64  88 03 00 0F */	lbz r0, 0xf(r3)
.L_80149F08:
/* 80149F08 00146E68  54 03 06 3E */	clrlwi r3, r0, 24
/* 80149F0C 00146E6C  4E 80 00 20 */	blr
.endfn fn_80149EEC

# .text:0x17710 | 0x80149F10 | size: 0xC
.fn fn_80149F10, global
/* 80149F10 00146E70  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149F14 00146E74  80 63 00 08 */	lwz r3, 0x8(r3)
/* 80149F18 00146E78  4E 80 00 20 */	blr
.endfn fn_80149F10

# .text:0x1771C | 0x80149F1C | size: 0xC
.fn fn_80149F1C, global
/* 80149F1C 00146E7C  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149F20 00146E80  80 63 00 08 */	lwz r3, 0x8(r3)
/* 80149F24 00146E84  4E 80 00 20 */	blr
.endfn fn_80149F1C

# .text:0x17728 | 0x80149F28 | size: 0x4
.fn fn_80149F28, global
/* 80149F28 00146E88  4E 80 00 20 */	blr
.endfn fn_80149F28

# .text:0x1772C | 0x80149F2C | size: 0x4
.fn fn_80149F2C, global
/* 80149F2C 00146E8C  4E 80 00 20 */	blr
.endfn fn_80149F2C

# .text:0x17730 | 0x80149F30 | size: 0x8
.fn fn_80149F30, global
/* 80149F30 00146E90  38 60 FF FF */	li r3, -0x1
/* 80149F34 00146E94  4E 80 00 20 */	blr
.endfn fn_80149F30

# .text:0x0 | 0x80149F38 | size: 0x80
.fn fn_80149F38, global
/* 80149F38 00146E98  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 80149F3C 00146E9C  7C 08 02 A6 */	mflr r0
/* 80149F40 00146EA0  3C 80 80 33 */	lis r4, lbl_8032FF08@ha
/* 80149F44 00146EA4  3C 60 80 15 */	lis r3, fn_8014A008@ha
/* 80149F48 00146EA8  90 01 00 14 */	stw r0, 0x14(r1)
/* 80149F4C 00146EAC  38 A0 00 00 */	li r5, 0x0
/* 80149F50 00146EB0  38 C0 00 30 */	li r6, 0x30
/* 80149F54 00146EB4  38 E0 00 04 */	li r7, 0x4
/* 80149F58 00146EB8  93 E1 00 0C */	stw r31, 0xc(r1)
/* 80149F5C 00146EBC  3B E4 FF 08 */	addi r31, r4, lbl_8032FF08@l
/* 80149F60 00146EC0  38 83 A0 08 */	addi r4, r3, fn_8014A008@l
/* 80149F64 00146EC4  38 7F 00 00 */	addi r3, r31, 0x0
/* 80149F68 00146EC8  48 0E 22 F9 */	bl fn_8022C260
/* 80149F6C 00146ECC  3C 80 80 15 */	lis r4, fn_80149FE0@ha
/* 80149F70 00146ED0  38 7F 00 C0 */	addi r3, r31, 0xc0
/* 80149F74 00146ED4  38 84 9F E0 */	addi r4, r4, fn_80149FE0@l
/* 80149F78 00146ED8  38 A0 00 00 */	li r5, 0x0
/* 80149F7C 00146EDC  38 C0 00 30 */	li r6, 0x30
/* 80149F80 00146EE0  38 E0 00 0A */	li r7, 0xa
/* 80149F84 00146EE4  48 0E 22 DD */	bl fn_8022C260
/* 80149F88 00146EE8  3C 80 80 15 */	lis r4, fn_80149FB8@ha
/* 80149F8C 00146EEC  38 7F 02 A0 */	addi r3, r31, 0x2a0
/* 80149F90 00146EF0  38 84 9F B8 */	addi r4, r4, fn_80149FB8@l
/* 80149F94 00146EF4  38 A0 00 00 */	li r5, 0x0
/* 80149F98 00146EF8  38 C0 00 30 */	li r6, 0x30
/* 80149F9C 00146EFC  38 E0 00 1C */	li r7, 0x1c
/* 80149FA0 00146F00  48 0E 22 C1 */	bl fn_8022C260
/* 80149FA4 00146F04  80 01 00 14 */	lwz r0, 0x14(r1)
/* 80149FA8 00146F08  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 80149FAC 00146F0C  7C 08 03 A6 */	mtlr r0
/* 80149FB0 00146F10  38 21 00 10 */	addi r1, r1, 0x10
/* 80149FB4 00146F14  4E 80 00 20 */	blr
.endfn fn_80149F38

# 0x80267AF0..0x80267AF4 | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte fn_80149F38

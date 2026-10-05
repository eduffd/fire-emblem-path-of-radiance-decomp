.include "macros.inc"
.file "__check_pad3.s"

# 0x80003100..0x80003154 | size: 0x54
.section .init, "ax"
.balign 4

# .init:0x0 | 0x80003100 | size: 0x40
.fn __check_pad3_80003100, global
/* 80003100 00000100  7C 08 02 A6 */	mflr r0
/* 80003104 00000104  3C 60 80 00 */	lis r3, 0x8000
/* 80003108 00000108  90 01 00 04 */	stw r0, 0x4(r1)
/* 8000310C 0000010C  94 21 FF F8 */	stwu r1, -0x8(r1)
/* 80003110 00000110  A0 03 30 E4 */	lhz r0, 0x30e4(r3)
/* 80003114 00000114  70 00 0E EF */	andi. r0, r0, 0xeef
/* 80003118 00000118  2C 00 0E EF */	cmpwi r0, 0xeef
/* 8000311C 0000011C  40 82 00 14 */	bne .L_80003130
/* 80003120 00000120  38 60 00 00 */	li r3, 0x0
/* 80003124 00000124  38 80 00 00 */	li r4, 0x0
/* 80003128 00000128  38 A0 00 00 */	li r5, 0x0
/* 8000312C 0000012C  48 20 58 C1 */	bl OSResetSystem
.L_80003130:
/* 80003130 00000130  80 01 00 0C */	lwz r0, 0xc(r1)
/* 80003134 00000134  38 21 00 08 */	addi r1, r1, 0x8
/* 80003138 00000138  7C 08 03 A6 */	mtlr r0
/* 8000313C 0000013C  4E 80 00 20 */	blr
.endfn __check_pad3_80003100

# .init:0x40 | 0x80003140 | size: 0xC
.fn __set_debug_bba_80003140, global
/* 80003140 00000140  38 00 00 01 */	li r0, 0x1
/* 80003144 00000144  98 0D 97 88 */	stb r0, Debug_BBA_80368528@sda21(r0)
/* 80003148 00000148  4E 80 00 20 */	blr
.endfn __set_debug_bba_80003140

# .init:0x4C | 0x8000314C | size: 0x8
.fn __get_debug_bba_8000314C, global
/* 8000314C 0000014C  88 6D 97 88 */	lbz r3, Debug_BBA_80368528@sda21(r0)
/* 80003150 00000150  4E 80 00 20 */	blr
.endfn __get_debug_bba_8000314C

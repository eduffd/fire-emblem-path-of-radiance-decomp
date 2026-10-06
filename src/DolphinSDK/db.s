.include "macros.inc"
.file "db.s"

# FE9 compiles the db module in an order mwcc cannot reproduce from C (the asm
# stub __DBExceptionDestination must sit between __DBExceptionDestinationAux and
# __DBIsExceptionMarked), so this TU is hand assembly in the DOL's order.

.section .text, "ax"
.balign 4

# .text:0x80203898 | 0x80203898 | size: 0x28
.fn DBInit, global
/* 80203898 00000028  3C 80 80 00 */	lis r4, 0x8000
/* 8020389C 0000002C  38 04 00 40 */	addi r0, r4, 0x40
/* 802038A0 00000030  3C 60 80 20 */	lis r3, __DBExceptionDestination@ha
/* 802038A4 00000034  90 0D 96 B0 */	stw r0, __DBInterface@sda21(r13)
/* 802038A8 00000038  38 63 39 08 */	addi r3, r3, __DBExceptionDestination@l
/* 802038AC 0000003C  3C 03 80 00 */	addis r0, r3, -0x8000
/* 802038B0 00000040  90 04 00 48 */	stw r0, 0x48(r4)
/* 802038B4 00000044  38 00 00 01 */	li r0, 1
/* 802038B8 00000048  90 0D 96 B4 */	stw r0, DBVerbose@sda21(r13)
/* 802038BC 0000004C  4E 80 00 20 */	blr
.endfn DBInit

# .text:0x802038C0 | 0x802038C0 | size: 0x48
.fn __DBExceptionDestinationAux, global
/* 802038C0 00000050  7C 08 02 A6 */	mflr r0
/* 802038C4 00000054  3C 60 80 2A */	lis r3, lbl_8029B910@ha
/* 802038C8 00000058  90 01 00 04 */	stw r0, 0x4(r1)
/* 802038CC 0000005C  38 63 B9 10 */	addi r3, r3, lbl_8029B910@l
/* 802038D0 00000060  4C C6 31 82 */	crclr 4*cr1+eq
/* 802038D4 00000064  94 21 FF E8 */	stwu r1, -0x18(r1)
/* 802038D8 00000068  93 E1 00 14 */	stw r31, 0x14(r1)
/* 802038DC 0000006C  80 80 00 C0 */	lwz r4, 0xC0(0)
/* 802038E0 00000070  3F E4 80 00 */	addis r31, r4, -0x8000
/* 802038E4 00000074  48 00 26 C9 */	bl OSReport
/* 802038E8 00000078  7F E3 FB 78 */	mr r3, r31
/* 802038EC 0000007C  48 00 23 4D */	bl OSDumpContext
/* 802038F0 00000080  4B FF FE C9 */	bl PPCHalt
/* 802038F4 00000084  80 01 00 1C */	lwz r0, 0x1C(r1)
/* 802038F8 00000088  83 E1 00 14 */	lwz r31, 0x14(r1)
/* 802038FC 0000008C  38 21 00 18 */	addi r1, r1, 0x18
/* 80203900 00000090  7C 08 03 A6 */	mtlr r0
/* 80203904 00000094  4E 80 00 20 */	blr
.endfn __DBExceptionDestinationAux

# .text:0x80203908 | 0x80203908 | size: 0x10
.fn __DBExceptionDestination, global
/* 80203908 00000098  7C 60 00 A6 */	mfmsr r3
/* 8020390C 0000009C  60 63 00 30 */	ori r3, r3, 0x30
/* 80203910 000000A0  7C 60 01 24 */	mtmsr r3
/* 80203914 000000A4  4B FF FF AC */	b __DBExceptionDestinationAux
.endfn __DBExceptionDestination

# .text:0x80203918 | 0x80203918 | size: 0x1C
.fn __DBIsExceptionMarked, global
/* 80203918 000000A8  80 8D 96 B0 */	lwz r4, __DBInterface@sda21(r13)
/* 8020391C 000000AC  54 60 06 3E */	clrlwi r0, r3, 0x18
/* 80203920 000000B0  38 60 00 01 */	li r3, 1
/* 80203924 000000B4  80 84 00 04 */	lwz r4, 0x4(r4)
/* 80203928 000000B8  7C 60 00 30 */	slw r0, r3, r0
/* 8020392C 000000BC  7C 83 00 38 */	and r3, r4, r0
/* 80203930 000000C0  4E 80 00 20 */	blr
.endfn __DBIsExceptionMarked

# .text:0x80203934 | 0x80203934 | size: 0x50
.fn DBPrintf, global
/* 80203934 000000C4  94 21 FF 90 */	stwu r1, -0x70(r1)
/* 80203938 000000C8  40 86 00 24 */	bne cr1, .L_8020395C
/* 8020393C 000000CC  D8 21 00 28 */	stfd f1, 0x28(r1)
/* 80203940 000000D0  D8 41 00 30 */	stfd f2, 0x30(r1)
/* 80203944 000000D4  D8 61 00 38 */	stfd f3, 0x38(r1)
/* 80203948 000000D8  D8 81 00 40 */	stfd f4, 0x40(r1)
/* 8020394C 000000DC  D8 A1 00 48 */	stfd f5, 0x48(r1)
/* 80203950 000000E0  D8 C1 00 50 */	stfd f6, 0x50(r1)
/* 80203954 000000E4  D8 E1 00 58 */	stfd f7, 0x58(r1)
/* 80203958 000000E8  D9 01 00 60 */	stfd f8, 0x60(r1)
.L_8020395C:
/* 8020395C 000000EC  90 61 00 08 */	stw r3, 0x8(r1)
/* 80203960 000000F0  90 81 00 0C */	stw r4, 0xC(r1)
/* 80203964 000000F4  90 A1 00 10 */	stw r5, 0x10(r1)
/* 80203968 000000F8  90 C1 00 14 */	stw r6, 0x14(r1)
/* 8020396C 000000FC  90 E1 00 18 */	stw r7, 0x18(r1)
/* 80203970 00000100  91 01 00 1C */	stw r8, 0x1C(r1)
/* 80203974 00000104  91 21 00 20 */	stw r9, 0x20(r1)
/* 80203978 00000108  91 41 00 24 */	stw r10, 0x24(r1)
/* 8020397C 0000010C  38 21 00 70 */	addi r1, r1, 0x70
/* 80203980 00000110  4E 80 00 20 */	blr
.endfn DBPrintf

.section .data, "wa"

# .data:0x8029B910 | size: 0x18
.obj lbl_8029B910, global
	.asciz "DBExceptionDestination\n"
	.balign 4
.endobj lbl_8029B910

.section .sbss, "wa", @nobits

# .sbss:0x80368450 | size: 0x4
.obj __DBInterface, global
	.skip 0x4
.endobj __DBInterface

# .sbss:0x80368454 | size: 0x4
.obj DBVerbose, global
	.skip 0x4
.endobj DBVerbose

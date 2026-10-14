.include "macros.inc"
.file "__init_user.s"

# 0x8020B498..0x8020B52C | size: 0x94
.text
.balign 4

# .text:0x0 | 0x8020B498 | size: 0x20
.fn __init_user, global
/* 8020B498 002083F8  7C 08 02 A6 */	mflr r0
/* 8020B49C 002083FC  90 01 00 04 */	stw r0, 0x4(r1)
/* 8020B4A0 00208400  94 21 FF F8 */	stwu r1, -0x8(r1)
/* 8020B4A4 00208404  48 00 00 15 */	bl __init_cpp
/* 8020B4A8 00208408  80 01 00 0C */	lwz r0, 0xc(r1)
/* 8020B4AC 0020840C  38 21 00 08 */	addi r1, r1, 0x8
/* 8020B4B0 00208410  7C 08 03 A6 */	mtlr r0
/* 8020B4B4 00208414  4E 80 00 20 */	blr
.endfn __init_user

# .text:0x20 | 0x8020B4B8 | size: 0x54
.fn __init_cpp, local
/* 8020B4B8 00208418  7C 08 02 A6 */	mflr r0
/* 8020B4BC 0020841C  90 01 00 04 */	stw r0, 0x4(r1)
/* 8020B4C0 00208420  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8020B4C4 00208424  93 E1 00 0C */	stw r31, 0xc(r1)
/* 8020B4C8 00208428  3C 60 80 26 */	lis r3, _ctors@ha
/* 8020B4CC 0020842C  38 03 7A 80 */	addi r0, r3, _ctors@l
/* 8020B4D0 00208430  7C 1F 03 78 */	mr r31, r0
/* 8020B4D4 00208434  48 00 00 04 */	b .L_8020B4D8
.L_8020B4D8:
/* 8020B4D8 00208438  48 00 00 04 */	b .L_8020B4DC
.L_8020B4DC:
/* 8020B4DC 0020843C  48 00 00 10 */	b .L_8020B4EC
.L_8020B4E0:
/* 8020B4E0 00208440  7D 88 03 A6 */	mtlr r12
/* 8020B4E4 00208444  4E 80 00 21 */	blrl
/* 8020B4E8 00208448  3B FF 00 04 */	addi r31, r31, 0x4
.L_8020B4EC:
/* 8020B4EC 0020844C  81 9F 00 00 */	lwz r12, 0x0(r31)
/* 8020B4F0 00208450  28 0C 00 00 */	cmplwi r12, 0x0
/* 8020B4F4 00208454  40 82 FF EC */	bne .L_8020B4E0
/* 8020B4F8 00208458  80 01 00 14 */	lwz r0, 0x14(r1)
/* 8020B4FC 0020845C  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 8020B500 00208460  38 21 00 10 */	addi r1, r1, 0x10
/* 8020B504 00208464  7C 08 03 A6 */	mtlr r0
/* 8020B508 00208468  4E 80 00 20 */	blr
.endfn __init_cpp

# .text:0x74 | 0x8020B50C | size: 0x20
.fn _ExitProcess, global
/* 8020B50C 0020846C  7C 08 02 A6 */	mflr r0
/* 8020B510 00208470  90 01 00 04 */	stw r0, 0x4(r1)
/* 8020B514 00208474  94 21 FF F8 */	stwu r1, -0x8(r1)
/* 8020B518 00208478  4B FF 82 A1 */	bl PPCHalt
/* 8020B51C 0020847C  80 01 00 0C */	lwz r0, 0xc(r1)
/* 8020B520 00208480  38 21 00 08 */	addi r1, r1, 0x8
/* 8020B524 00208484  7C 08 03 A6 */	mtlr r0
/* 8020B528 00208488  4E 80 00 20 */	blr
.endfn _ExitProcess

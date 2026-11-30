.include "macros.inc"
.file "gutil_8007C408.s"

# sliced from game/gutil_80075664.s; fn_8007C408 (124B) parked: best C draft fused the per-iteration global reload + add + load into lwzx (120B); every spelling tried kept the fusion

# 0x8007C408..0x8007C484 | size: 0x7C

# .text:0x8098 | 0x8007C408 | size: 0x7C
.fn fn_8007C408, global
/* 8007C408 00079368  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8007C40C 0007936C  7C 08 02 A6 */	mflr r0
/* 8007C410 00079370  3C 60 80 27 */	lis r3, lbl_8026C640@ha
/* 8007C414 00079374  90 01 00 14 */	stw r0, 0x14(r1)
/* 8007C418 00079378  38 63 C6 40 */	addi r3, r3, lbl_8026C640@l
/* 8007C41C 0007937C  38 63 01 10 */	addi r3, r3, 0x110
/* 8007C420 00079380  93 E1 00 0C */	stw r31, 0xc(r1)
/* 8007C424 00079384  93 C1 00 08 */	stw r30, 0x8(r1)
/* 8007C428 00079388  4B FC 38 A5 */	bl fn_8003FCCC
/* 8007C42C 0007938C  80 03 00 00 */	lwz r0, 0x0(r3)
/* 8007C430 00079390  3B C0 00 00 */	li r30, 0x0
/* 8007C434 00079394  3B E0 00 00 */	li r31, 0x0
/* 8007C438 00079398  90 0D 86 DC */	stw r0, lbl_8036747C@sda21(r0)
/* 8007C43C 0007939C  80 03 00 04 */	lwz r0, 0x4(r3)
/* 8007C440 000793A0  90 0D 86 D8 */	stw r0, lbl_80367478@sda21(r0)
/* 8007C444 000793A4  48 00 00 1C */	b .L_8007C460
.L_8007C448:
/* 8007C448 000793A8  80 0D 86 D8 */	lwz r0, lbl_80367478@sda21(r0)
/* 8007C44C 000793AC  7C 80 FA 14 */	add r4, r0, r31
/* 8007C450 000793B0  80 64 00 00 */	lwz r3, 0x0(r4)
/* 8007C454 000793B4  4B F9 0F 99 */	bl fn_8000D3EC
/* 8007C458 000793B8  3B FF 00 20 */	addi r31, r31, 0x20
/* 8007C45C 000793BC  3B DE 00 01 */	addi r30, r30, 0x1
.L_8007C460:
/* 8007C460 000793C0  80 0D 86 DC */	lwz r0, lbl_8036747C@sda21(r0)
/* 8007C464 000793C4  7C 1E 00 00 */	cmpw r30, r0
/* 8007C468 000793C8  41 80 FF E0 */	blt .L_8007C448
/* 8007C46C 000793CC  80 01 00 14 */	lwz r0, 0x14(r1)
/* 8007C470 000793D0  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 8007C474 000793D4  83 C1 00 08 */	lwz r30, 0x8(r1)
/* 8007C478 000793D8  7C 08 03 A6 */	mtlr r0
/* 8007C47C 000793DC  38 21 00 10 */	addi r1, r1, 0x10
/* 8007C480 000793E0  4E 80 00 20 */	blr
.endfn fn_8007C408

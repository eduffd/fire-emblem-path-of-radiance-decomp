# sliced from game/autoproc_80056B0C.s (.text 0x80057860-0x80059EB8)
.include "macros.inc"
.file "autoproc_80055C74.s"
.text
.balign 4

# sliced fn_80057860 (.text 0x80057860-0x80057880) -> game/fn_80057860.c
# sliced fn_80057880 (.text 0x80057880-0x80057898) -> game/fn_80057880.c
# sliced fn_80057898 (.text 0x80057898-0x800578A0) -> game/fn_80057898.c
# sliced fn_800578A0 (.text 0x800578A0-0x800578A8) -> game/fn_800578A0.c
# .text:0x1C34 | 0x800578A8 | size: 0x48
.fn fn_800578A8, global
/* 800578A8 00054808  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 800578AC 0005480C  3C E0 43 30 */	lis r7, 0x4330
/* 800578B0 00054810  6C 80 80 00 */	xoris r0, r4, 0x8000
/* 800578B4 00054814  C8 42 85 B8 */	lfd f2, lbl_80369110@sda21+8(r0)
/* 800578B8 00054818  90 01 00 0C */	stw r0, 0xc(r1)
/* 800578BC 0005481C  6C A0 80 00 */	xoris r0, r5, 0x8000
/* 800578C0 00054820  90 E1 00 08 */	stw r7, 0x8(r1)
/* 800578C4 00054824  C8 01 00 08 */	lfd f0, 0x8(r1)
/* 800578C8 00054828  90 01 00 14 */	stw r0, 0x14(r1)
/* 800578CC 0005482C  EC 20 10 28 */	fsubs f1, f0, f2
/* 800578D0 00054830  90 E1 00 10 */	stw r7, 0x10(r1)
/* 800578D4 00054834  C8 01 00 10 */	lfd f0, 0x10(r1)
/* 800578D8 00054838  D0 23 00 04 */	stfs f1, 0x4(r3)
/* 800578DC 0005483C  EC 00 10 28 */	fsubs f0, f0, f2
/* 800578E0 00054840  D0 03 00 08 */	stfs f0, 0x8(r3)
/* 800578E4 00054844  90 C3 00 10 */	stw r6, 0x10(r3)
/* 800578E8 00054848  38 21 00 20 */	addi r1, r1, 0x20
/* 800578EC 0005484C  4E 80 00 20 */	blr
.endfn fn_800578A8

# sliced fn_800578F0 (.text 0x800578F0-0x80057998) -> game/fn_800578F0.c

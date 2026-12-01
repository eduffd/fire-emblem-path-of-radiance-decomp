# sliced from game/monster_80140304.s (.text 0x80142780-0x80144688)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# .text:0xFF80 | 0x80142780 | size: 0x54
.fn fn_80142780, global
/* 80142780 0013F6E0  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 80142784 0013F6E4  7C 08 02 A6 */	mflr r0
/* 80142788 0013F6E8  7C C9 07 34 */	extsh r9, r6
/* 8014278C 0013F6EC  7C A6 07 34 */	extsh r6, r5
/* 80142790 0013F6F0  90 01 00 14 */	stw r0, 0x14(r1)
/* 80142794 0013F6F4  7C E0 07 34 */	extsh r0, r7
/* 80142798 0013F6F8  7D 23 0E 70 */	srawi r3, r9, 1
/* 8014279C 0013F6FC  7C 84 07 34 */	extsh r4, r4
/* 801427A0 0013F700  7D 25 4B 78 */	mr r5, r9
/* 801427A4 0013F704  7D 09 43 78 */	mr r9, r8
/* 801427A8 0013F708  7C 00 0E 70 */	srawi r0, r0, 1
/* 801427AC 0013F70C  7C 64 1A 14 */	add r3, r4, r3
/* 801427B0 0013F710  7C 86 02 14 */	add r4, r6, r0
/* 801427B4 0013F714  38 C0 00 17 */	li r6, 0x17
/* 801427B8 0013F718  38 E0 00 19 */	li r7, 0x19
/* 801427BC 0013F71C  39 00 00 4C */	li r8, 0x4c
/* 801427C0 0013F720  4B F4 83 BD */	bl fn_8008AB7C
/* 801427C4 0013F724  80 01 00 14 */	lwz r0, 0x14(r1)
/* 801427C8 0013F728  7C 08 03 A6 */	mtlr r0
/* 801427CC 0013F72C  38 21 00 10 */	addi r1, r1, 0x10
/* 801427D0 0013F730  4E 80 00 20 */	blr
.endfn fn_80142780

# sliced band fn_801427D4..fn_80142814 (.text 0x801427D4-0x8014284C) -> game/monster_8013FC68_bandD.c

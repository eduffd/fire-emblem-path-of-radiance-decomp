# sliced from game/monster_8012B3C0.s (.text 0x8012C2CC-0x8012C3D0)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_8012C2CC (.text 0x8012C2CC-0x8012C330) -> game/fn_8012C2CC.c
# sliced fn_8012C330 (.text 0x8012C330-0x8012C368) -> game/fn_8012C330.c
# .text:0x0 | 0x8012C368 | size: 0x68
.fn fn_8012C368, global
/* 8012C368 001292C8  3C 80 80 28 */	lis r4, lbl_802845E8@ha
/* 8012C36C 001292CC  3C 60 80 28 */	lis r3, lbl_80286664@ha
/* 8012C370 001292D0  38 04 45 E8 */	addi r0, r4, lbl_802845E8@l
/* 8012C374 001292D4  39 2D 8C FC */	li r9, lbl_80367A9C@sda21
/* 8012C378 001292D8  90 09 00 04 */	stw r0, 0x4(r9)
/* 8012C37C 001292DC  38 03 66 64 */	addi r0, r3, lbl_80286664@l
/* 8012C380 001292E0  3D 00 80 29 */	lis r8, lbl_80290E30@ha
/* 8012C384 001292E4  3C E0 80 29 */	lis r7, lbl_80290DDC@ha
/* 8012C388 001292E8  3C C0 80 29 */	lis r6, lbl_80290D88@ha
/* 8012C38C 001292EC  3C A0 80 29 */	lis r5, lbl_80290D34@ha
/* 8012C390 001292F0  3C 80 80 29 */	lis r4, lbl_80290C30@ha
/* 8012C394 001292F4  3C 60 80 29 */	lis r3, lbl_80290CB4@ha
/* 8012C398 001292F8  39 08 0E 30 */	addi r8, r8, lbl_80290E30@l
/* 8012C39C 001292FC  38 E7 0D DC */	addi r7, r7, lbl_80290DDC@l
/* 8012C3A0 00129300  38 C6 0D 88 */	addi r6, r6, lbl_80290D88@l
/* 8012C3A4 00129304  38 A5 0D 34 */	addi r5, r5, lbl_80290D34@l
/* 8012C3A8 00129308  38 84 0C 30 */	addi r4, r4, lbl_80290C30@l
/* 8012C3AC 0012930C  90 09 00 04 */	stw r0, 0x4(r9)
/* 8012C3B0 00129310  38 03 0C B4 */	addi r0, r3, lbl_80290CB4@l
/* 8012C3B4 00129314  91 0D 8C EC */	stw r8, lbl_80367A8C@sda21(r0)
/* 8012C3B8 00129318  90 ED 8C F0 */	stw r7, lbl_80367A90@sda21(r0)
/* 8012C3BC 0012931C  90 CD 8C F4 */	stw r6, lbl_80367A94@sda21(r0)
/* 8012C3C0 00129320  90 AD 8C F8 */	stw r5, lbl_80367A98@sda21(r0)
/* 8012C3C4 00129324  90 8D 8C FC */	stw r4, lbl_80367A9C@sda21(r0)
/* 8012C3C8 00129328  90 09 00 04 */	stw r0, 0x4(r9)
/* 8012C3CC 0012932C  4E 80 00 20 */	blr
.endfn fn_8012C368

# sliced fn_8012C3D0 (.text 0x8012C3D0-0x8012C3D8) -> game/fn_8012C3D0.c

# 0x80267AE8..0x80267AEC | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte fn_8012C368

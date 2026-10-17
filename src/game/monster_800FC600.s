# sliced from game/monster_800C40F4.s (.text 0x800FC600-0x801035C8)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x3850C | 0x800FC600 | size: 0x3C
.fn fn_800FC600, global
/* 800FC600 000F9560  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800FC604 000F9564  7C 08 02 A6 */	mflr r0
/* 800FC608 000F9568  3C A0 80 29 */	lis r5, lbl_8028E7F8@ha
/* 800FC60C 000F956C  7C 64 1B 78 */	mr r4, r3
/* 800FC610 000F9570  90 01 00 14 */	stw r0, 0x14(r1)
/* 800FC614 000F9574  38 65 E7 F8 */	addi r3, r5, lbl_8028E7F8@l
/* 800FC618 000F9578  4B F1 04 89 */	bl fn_8000CAA0
/* 800FC61C 000F957C  3C 60 80 33 */	lis r3, lbl_8032B3C0@ha
/* 800FC620 000F9580  38 00 00 08 */	li r0, 0x8
/* 800FC624 000F9584  38 63 B3 C0 */	addi r3, r3, lbl_8032B3C0@l
/* 800FC628 000F9588  98 03 00 01 */	stb r0, 0x1(r3)
/* 800FC62C 000F958C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800FC630 000F9590  7C 08 03 A6 */	mtlr r0
/* 800FC634 000F9594  38 21 00 10 */	addi r1, r1, 0x10
/* 800FC638 000F9598  4E 80 00 20 */	blr
.endfn fn_800FC600

# sliced fn_800FC63C (.text 0x800FC63C-0x800FC678) -> game/fn_800FC63C.c

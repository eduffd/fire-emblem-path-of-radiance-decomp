.include "macros.inc"
.file "fn_80019558.s"

# Static initializer for the status-module string tables (.text
# 0x80019558..0x800195BC, 100B) plus its .ctors slot 0x80267A90..0x80267A94.
# Hand assembly copied verbatim from the dtk auto fragment
# auto_fn_80019558_text. The body stores the four lbl_802CA2C8-strided node
# bases r8..r11 (+0x0/+0x78/+0xf0/+0x16c) and writes the lbl_802841DC /
# lbl_802841F4 / lbl_8028420C / lbl_80284224 / lbl_8028423C table pointers into
# each node's +0x74 slot. Sits between the landed status_80016F40 and
# item_800195BC fragments. C reversal is blocked by the recorded wall
# (DECISIONS rows 104/105): the reference materializes four address registers
# (addi r8-r11 incl. addi r8,r4,0) where every C shape tried folds to
# single-base displacements, and the 4th target is base+0x16c, not a plain
# 0x168 array stride.

# 0x80019558..0x800195BC | size: 0x64
.text
.balign 4

# .text:0x0 | 0x80019558 | size: 0x64
.fn fn_80019558, global
/* 80019558 000164B8  3C 80 80 2D */	lis r4, lbl_802CA2C8@ha
/* 8001955C 000164BC  3C 60 80 28 */	lis r3, lbl_802841DC@ha
/* 80019560 000164C0  38 84 A2 C8 */	addi r4, r4, lbl_802CA2C8@l
/* 80019564 000164C4  3C C0 80 28 */	lis r6, lbl_8028423C@ha
/* 80019568 000164C8  38 E3 41 DC */	addi r7, r3, lbl_802841DC@l
/* 8001956C 000164CC  3C A0 80 28 */	lis r5, lbl_80284224@ha
/* 80019570 000164D0  39 04 00 00 */	addi r8, r4, 0x0
/* 80019574 000164D4  39 24 00 78 */	addi r9, r4, 0x78
/* 80019578 000164D8  39 44 00 F0 */	addi r10, r4, 0xf0
/* 8001957C 000164DC  39 64 01 6C */	addi r11, r4, 0x16c
/* 80019580 000164E0  3C 80 80 28 */	lis r4, lbl_8028420C@ha
/* 80019584 000164E4  3C 60 80 28 */	lis r3, lbl_802841F4@ha
/* 80019588 000164E8  90 E8 00 74 */	stw r7, 0x74(r8)
/* 8001958C 000164EC  38 C6 42 3C */	addi r6, r6, lbl_8028423C@l
/* 80019590 000164F0  38 A5 42 24 */	addi r5, r5, lbl_80284224@l
/* 80019594 000164F4  38 84 42 0C */	addi r4, r4, lbl_8028420C@l
/* 80019598 000164F8  90 E9 00 74 */	stw r7, 0x74(r9)
/* 8001959C 000164FC  38 03 41 F4 */	addi r0, r3, lbl_802841F4@l
/* 800195A0 00016500  90 EA 00 74 */	stw r7, 0x74(r10)
/* 800195A4 00016504  90 EB 00 74 */	stw r7, 0x74(r11)
/* 800195A8 00016508  90 C8 00 74 */	stw r6, 0x74(r8)
/* 800195AC 0001650C  90 A9 00 74 */	stw r5, 0x74(r9)
/* 800195B0 00016510  90 8A 00 74 */	stw r4, 0x74(r10)
/* 800195B4 00016514  90 0B 00 74 */	stw r0, 0x74(r11)
/* 800195B8 00016518  4E 80 00 20 */	blr
.endfn fn_80019558

# 0x80267A90..0x80267A94 | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte fn_80019558

.include "macros.inc"
.file "fn_80033080.s"

# Static initializer registering four strings into the battle-anim debug state at
# lbl_802EFCB8 (.text 0x80033080..0x800330F8, 120B) plus its .ctors slot
# 0x80267A9C..0x80267AA0. Hand assembly copied verbatim from the dtk auto
# fragment auto_fn_80033080_text. The body writes lbl_80285050 / lbl_80285424 /
# lbl_80285458 into +4 slots of a linked list of nodes at lbl_802EFCB8 (+0x0,
# +0xc, +0xdc), sets the sdata head lbl_80367278, calls fn_8001C76C, and
# registers dtor fn_8001C5F8 via __register_global_object. Sits between the
# landed map_8002887C and btlanm_800330F8 fragments. C reversal is blocked by
# the recorded wall (DECISIONS rows 104/105): the reference keeps the base
# pointer live across the call in r31 with +4(r6)/+4(r7) addressing, a source
# shape C folding could not reproduce.

# 0x80033080..0x800330F8 | size: 0x78
.text
.balign 4

# .text:0x0 | 0x80033080 | size: 0x78
.fn fn_80033080, global
/* 80033080 0002FFE0  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 80033084 0002FFE4  7C 08 02 A6 */	mflr r0
/* 80033088 0002FFE8  3C 60 80 28 */	lis r3, lbl_80285050@ha
/* 8003308C 0002FFEC  3C 80 80 2F */	lis r4, lbl_802EFCB8@ha
/* 80033090 0002FFF0  90 01 00 14 */	stw r0, 0x14(r1)
/* 80033094 0002FFF4  38 A3 50 50 */	addi r5, r3, lbl_80285050@l
/* 80033098 0002FFF8  3C 60 80 28 */	lis r3, lbl_80285424@ha
/* 8003309C 0002FFFC  93 E1 00 0C */	stw r31, 0xc(r1)
/* 800330A0 00030000  3B E4 FC B8 */	addi r31, r4, lbl_802EFCB8@l
/* 800330A4 00030004  38 FF 00 0C */	addi r7, r31, 0xc
/* 800330A8 00030008  3C 80 80 28 */	lis r4, lbl_80285458@ha
/* 800330AC 0003000C  90 A7 00 04 */	stw r5, 0x4(r7)
/* 800330B0 00030010  38 DF 00 00 */	addi r6, r31, 0x0
/* 800330B4 00030014  38 84 54 58 */	addi r4, r4, lbl_80285458@l
/* 800330B8 00030018  38 03 54 24 */	addi r0, r3, lbl_80285424@l
/* 800330BC 0003001C  90 A6 00 04 */	stw r5, 0x4(r6)
/* 800330C0 00030020  38 6D 84 D8 */	li r3, lbl_80367278@sda21
/* 800330C4 00030024  90 87 00 04 */	stw r4, 0x4(r7)
/* 800330C8 00030028  90 86 00 04 */	stw r4, 0x4(r6)
/* 800330CC 0003002C  90 07 00 04 */	stw r0, 0x4(r7)
/* 800330D0 00030030  4B FE 96 9D */	bl fn_8001C76C
/* 800330D4 00030034  3C 80 80 02 */	lis r4, fn_8001C5F8@ha
/* 800330D8 00030038  38 BF 00 DC */	addi r5, r31, 0xdc
/* 800330DC 0003003C  38 84 C5 F8 */	addi r4, r4, fn_8001C5F8@l
/* 800330E0 00030040  48 1F 90 C1 */	bl __register_global_object
/* 800330E4 00030044  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800330E8 00030048  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 800330EC 0003004C  7C 08 03 A6 */	mtlr r0
/* 800330F0 00030050  38 21 00 10 */	addi r1, r1, 0x10
/* 800330F4 00030054  4E 80 00 20 */	blr
.endfn fn_80033080

# 0x80267A9C..0x80267AA0 | size: 0x4
.section .ctors, "a"
.balign 4
	.4byte fn_80033080

.include "macros.inc"
.file "monster_80105504.s"

# Monster region-2 tail 0x80105504..0x8010554C (72B, 1 function) plus its .ctors slot 0x80267AD8..0x80267ADC. Hand assembly copied verbatim from the dtk auto fragment auto_fn_80105504_text. Dispatch tables and Shift-JIS strings are stranded in the shared .data auto blob 0x802832E0-0x8029B910 and stay extern (no double-emit). monster_global_object_register is renamed from fn_80105504: an MWCC static constructor that zeroes the object at lbl_8032BB44..+0xC, stores its destructor fn_80105334, and calls __register_global_object. Reversal to C is future work.

# 0x80105504..0x8010554C | size: 0x48
.text
.balign 4

# .text:0x0 | 0x80105504 | size: 0x48
.fn monster_global_object_register, global
/* 80105504 00102464  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 80105508 00102468  7C 08 02 A6 */	mflr r0
/* 8010550C 0010246C  3C 80 80 10 */	lis r4, fn_80105334@ha
/* 80105510 00102470  3C A0 80 33 */	lis r5, lbl_8032BB38@ha
/* 80105514 00102474  90 01 00 14 */	stw r0, 0x14(r1)
/* 80105518 00102478  38 00 00 00 */	li r0, 0x0
/* 8010551C 0010247C  3C 60 80 33 */	lis r3, lbl_8032BB44@ha
/* 80105520 00102480  38 84 53 34 */	addi r4, r4, fn_80105334@l
/* 80105524 00102484  94 03 BB 44 */	stwu r0, lbl_8032BB44@l(r3)
/* 80105528 00102488  38 A5 BB 38 */	addi r5, r5, lbl_8032BB38@l
/* 8010552C 0010248C  90 03 00 04 */	stw r0, 0x4(r3)
/* 80105530 00102490  90 03 00 08 */	stw r0, 0x8(r3)
/* 80105534 00102494  90 03 00 0C */	stw r0, 0xc(r3)
/* 80105538 00102498  48 12 6C 69 */	bl __register_global_object
/* 8010553C 0010249C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 80105540 001024A0  7C 08 03 A6 */	mtlr r0
/* 80105544 001024A4  38 21 00 10 */	addi r1, r1, 0x10
/* 80105548 001024A8  4E 80 00 20 */	blr
.endfn monster_global_object_register
# 0x80267AD8..0x80267ADC | size: 0x4

.section .ctors, "a"
.balign 4
	.4byte monster_global_object_register

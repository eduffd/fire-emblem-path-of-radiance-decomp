.include "macros.inc"
.file "__init_cpp_exceptions.cpp"

# 0x8022CCF8..0x8022CDD0 | size: 0xD8
.text
.balign 4

# .text:0x0 | 0x8022CCF8 | size: 0x34
.fn __fini_cpp_exceptions, global
/* 8022CCF8 00229C58  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8022CCFC 00229C5C  7C 08 02 A6 */	mflr r0
/* 8022CD00 00229C60  90 01 00 14 */	stw r0, 0x14(r1)
/* 8022CD04 00229C64  80 6D 82 B8 */	lwz r3, fragmentID_80367058@sda21(r0)
/* 8022CD08 00229C68  2C 03 FF FE */	cmpwi r3, -0x2
/* 8022CD0C 00229C6C  41 82 00 10 */	beq .L_8022CD1C
/* 8022CD10 00229C70  48 00 00 59 */	bl __unregister_fragment
/* 8022CD14 00229C74  38 00 FF FE */	li r0, -0x2
/* 8022CD18 00229C78  90 0D 82 B8 */	stw r0, fragmentID_80367058@sda21(r0)
.L_8022CD1C:
/* 8022CD1C 00229C7C  80 01 00 14 */	lwz r0, 0x14(r1)
/* 8022CD20 00229C80  7C 08 03 A6 */	mtlr r0
/* 8022CD24 00229C84  38 21 00 10 */	addi r1, r1, 0x10
/* 8022CD28 00229C88  4E 80 00 20 */	blr
.endfn __fini_cpp_exceptions

# .text:0x34 | 0x8022CD2C | size: 0x3C
.fn __init_cpp_exceptions, global
/* 8022CD2C 00229C8C  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8022CD30 00229C90  7C 08 02 A6 */	mflr r0
/* 8022CD34 00229C94  90 01 00 14 */	stw r0, 0x14(r1)
/* 8022CD38 00229C98  80 0D 82 B8 */	lwz r0, fragmentID_80367058@sda21(r0)
/* 8022CD3C 00229C9C  2C 00 FF FE */	cmpwi r0, -0x2
/* 8022CD40 00229CA0  40 82 00 18 */	bne .L_8022CD58
/* 8022CD44 00229CA4  3C 60 80 00 */	lis r3, _eti_init_info@ha
/* 8022CD48 00229CA8  7C 44 13 78 */	mr r4, r2
/* 8022CD4C 00229CAC  38 63 56 70 */	addi r3, r3, _eti_init_info@l
/* 8022CD50 00229CB0  48 00 00 4D */	bl __register_fragment
/* 8022CD54 00229CB4  90 6D 82 B8 */	stw r3, fragmentID_80367058@sda21(r0)
.L_8022CD58:
/* 8022CD58 00229CB8  80 01 00 14 */	lwz r0, 0x14(r1)
/* 8022CD5C 00229CBC  7C 08 03 A6 */	mtlr r0
/* 8022CD60 00229CC0  38 21 00 10 */	addi r1, r1, 0x10
/* 8022CD64 00229CC4  4E 80 00 20 */	blr
.endfn __init_cpp_exceptions

# .text:0x70 | 0x8022CD68 | size: 0x34
.fn __unregister_fragment, global
/* 8022CD68 00229CC8  2C 03 00 00 */	cmpwi r3, 0x0
/* 8022CD6C 00229CCC  4D 80 00 20 */	bltlr
/* 8022CD70 00229CD0  2C 03 00 01 */	cmpwi r3, 0x1
/* 8022CD74 00229CD4  4C 80 00 20 */	bgelr
/* 8022CD78 00229CD8  1C 83 00 0C */	mulli r4, r3, 0xc
/* 8022CD7C 00229CDC  3C 60 80 34 */	lis r3, fragmentinfo_8033DD28@ha
/* 8022CD80 00229CE0  38 00 00 00 */	li r0, 0x0
/* 8022CD84 00229CE4  38 63 DD 28 */	addi r3, r3, fragmentinfo_8033DD28@l
/* 8022CD88 00229CE8  7C 63 22 14 */	add r3, r3, r4
/* 8022CD8C 00229CEC  90 03 00 00 */	stw r0, 0x0(r3)
/* 8022CD90 00229CF0  90 03 00 04 */	stw r0, 0x4(r3)
/* 8022CD94 00229CF4  90 03 00 08 */	stw r0, 0x8(r3)
/* 8022CD98 00229CF8  4E 80 00 20 */	blr
.endfn __unregister_fragment

# .text:0xA4 | 0x8022CD9C | size: 0x34
.fn __register_fragment, global
/* 8022CD9C 00229CFC  3C A0 80 34 */	lis r5, fragmentinfo_8033DD28@ha
/* 8022CDA0 00229D00  38 A5 DD 28 */	addi r5, r5, fragmentinfo_8033DD28@l
/* 8022CDA4 00229D04  80 05 00 08 */	lwz r0, 0x8(r5)
/* 8022CDA8 00229D08  2C 00 00 00 */	cmpwi r0, 0x0
/* 8022CDAC 00229D0C  40 82 00 1C */	bne .L_8022CDC8
/* 8022CDB0 00229D10  90 65 00 00 */	stw r3, 0x0(r5)
/* 8022CDB4 00229D14  38 00 00 01 */	li r0, 0x1
/* 8022CDB8 00229D18  38 60 00 00 */	li r3, 0x0
/* 8022CDBC 00229D1C  90 85 00 04 */	stw r4, 0x4(r5)
/* 8022CDC0 00229D20  90 05 00 08 */	stw r0, 0x8(r5)
/* 8022CDC4 00229D24  4E 80 00 20 */	blr
.L_8022CDC8:
/* 8022CDC8 00229D28  38 60 FF FF */	li r3, -0x1
/* 8022CDCC 00229D2C  4E 80 00 20 */	blr
.endfn __register_fragment

# 0x80267A80..0x80267A84 | size: 0x4
.section .ctors, "a"
.balign 4

# .ctors:0x0 | 0x80267A80 | size: 0x4
.obj __init_cpp_exceptions_reference, global
	.4byte __init_cpp_exceptions
.endobj __init_cpp_exceptions_reference

# 0x80267B40..0x80267B48 | size: 0x8
.section .dtors, "a"
.balign 4

# .dtors:0x0 | 0x80267B40 | size: 0x4
.obj __destroy_global_chain_reference, global
	.4byte __destroy_global_chain
.endobj __destroy_global_chain_reference

# .dtors:0x4 | 0x80267B44 | size: 0x4
.obj __fini_cpp_exceptions_reference, global
	.4byte __fini_cpp_exceptions
.endobj __fini_cpp_exceptions_reference

# .dtors:0x8 | 0x80267B48 | size: 0x4
	.4byte 0x0

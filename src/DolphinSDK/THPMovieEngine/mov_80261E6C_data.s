# Claim 0x80261E6C-0x8026212C code is in mov_80261E6C.c; this TU owns the
# 4-byte 1.0f literal at 0x8036C35C (4-mod-8 slot). The assembler emits
# .sdata2 align 4, which tiles the DOL slot; mwcc C data floors at align 8.
	.section .sdata2
	.align 2
	.globl lbl_8036C35C
lbl_8036C35C:
	.4byte 0x3f800000

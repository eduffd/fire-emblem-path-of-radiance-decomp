# Claim 0x80260F18-0x80261014 code is in mov_80260F18.c; this TU owns the
# 9-entry switch jump table at 0x802A1E44 (4-mod-8 slot). The assembler emits
# .data align 4, which tiles the DOL slot; mwcc C data floors at align 8.
# Entries are the final code addresses of the switch arms in fn_80260F18.
	.section .data
	.align 2
	.globl jumptable_802A1E44
jumptable_802A1E44:
	.4byte 0x80260F50
	.4byte 0x80260F58
	.4byte 0x80260F60
	.4byte 0x80260F68
	.4byte 0x80260F70
	.4byte 0x80260F78
	.4byte 0x80260F80
	.4byte 0x80260F88
	.4byte 0x80260F90

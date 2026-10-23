.include "macros.inc"
.file "data_80284108.s"

# 0x80284108..0x80284124 | size: 0x1C
# jumptable carved from data_802832E0.s (DECISIONS rows 557/562/566).
.data
.balign 8

# .data:0xE28 | 0x80284108 | size: 0x1C
.obj jumptable_80284108, global
	.4byte fn_80015574+0x20
	.4byte fn_80015574+0x30
	.4byte fn_80015574+0x40
	.4byte fn_80015574+0x50
	.4byte fn_80015574+0x80
	.4byte fn_80015574+0x60
	.4byte fn_80015574+0x70
.endobj jumptable_80284108

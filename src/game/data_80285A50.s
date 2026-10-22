.include "macros.inc"
.file "data_80285A50.s"

# 0x80285A50..0x80285ACC | size: 0x7C
# jumptable carved from data_802832E0.s (DECISIONS rows 557/559).
.data
.balign 8

# .data:0x2770 | 0x80285A50 | size: 0x7C
.obj jumptable_80285A50, global
	.4byte fn_80054C14+0xC4
	.4byte fn_80054C14+0xA8
	.4byte fn_80054C14+0xE0
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x19C
	.4byte fn_80054C14+0x118
	.4byte fn_80054C14+0xFC
	.4byte fn_80054C14+0x134
	.4byte fn_80054C14+0x150
	.4byte fn_80054C14+0x158
	.4byte fn_80054C14+0x164
	.4byte fn_80054C14+0x170
	.4byte fn_80054C14+0x17C
	.4byte fn_80054C14+0x188
	.4byte fn_80054C14+0x194
.endobj jumptable_80285A50

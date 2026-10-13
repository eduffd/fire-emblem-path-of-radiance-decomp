# dt_sdata: THPMovieEngine .sdata 0x803670B4-0x803670D8 (0x24).
# Data TU spelled as asm because mwcc floors every data section's
# sh_addralign at 8 and mwld would then place this fragment at
# 0x803670B8 (+4 shift); the assembler emits .sdata align 4, which tiles
# the DOL slot exactly (same rationale as mov_80261E6C.s).
# Contents transcribed 1:1 from DOL bytes (auto_09_803670B4_sdata).

	.section .sdata
	.align 2
	.globl pad_09_803670B4_sdata
	.type pad_09_803670B4_sdata, @object
	.size pad_09_803670B4_sdata, 4
pad_09_803670B4_sdata:
	.4byte 0x00000000

	.globl lbl_803670B8
	.type lbl_803670B8, @object
	.size lbl_803670B8, 8
lbl_803670B8:
	.4byte 0x00000001
	.4byte 0x00000000

	.globl lbl_803670C0
	.type lbl_803670C0, @object
	.size lbl_803670C0, 8
lbl_803670C0:
	.4byte 0x00000001
	.4byte 0x00020000

	.globl lbl_803670C8
	.type lbl_803670C8, @object
	.size lbl_803670C8, 8
lbl_803670C8:
	.4byte 0x00000001
	.4byte 0x00020000

	.globl lbl_803670D0
	.type lbl_803670D0, @object
	.size lbl_803670D0, 8
lbl_803670D0:
	.4byte 0x1EC00000
	.4byte 0x00000000

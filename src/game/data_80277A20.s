.include "macros.inc"
.file "data_80277A20.s"

# carved from the .rodata auto band (row 837 lever, row 127 precedent):
# a second global name at 0x80277A20 so the two &lbl_80277A20[0x42] call
# args in fn_80168D68 cannot GVN-merge; claim extends through lbl_80277A5B
# to the aligned 0x80277B10 boundary (dtk refuses unaligned unit starts).
# 0x80277A20..0x80277B10 | size: 0xF0
.rodata
.balign 8

# .rodata:0xFEC0 | 0x80277A20 | size: 0x3B
.obj lbl_80277A20, global
.sym alt_80277A20, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x93FA967B
	.4byte 0x8CEA0045
	.4byte 0x6E676C69
	.4byte 0x73680047
	.4byte 0x65726D61
	.4byte 0x6E004672
	.4byte 0x656E6368
	.4byte 0x00537061
	.4byte 0x6E697368
	.4byte 0x00497461
	.4byte 0x6C69616E
	.4byte 0x00447574
	.byte 0x63, 0x68, 0x00
.endobj lbl_80277A20

# .rodata:0xFEFB | 0x80277A5B | size: 0xB5
.obj lbl_80277A5B, global
	.4byte 0x455F4865
	.4byte 0x6C700077
	.4byte 0x696E646F
	.4byte 0x772F6865
	.4byte 0x6C702E74
	.4byte 0x706C0053
	.4byte 0x46585F53
	.4byte 0x59535F48
	.4byte 0x454C505F
	.4byte 0x57494E44
	.4byte 0x4F575F4F
	.4byte 0x50454E31
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F48454C
	.4byte 0x505F5749
	.4byte 0x4E444F57
	.4byte 0x5F434C4F
	.4byte 0x53453100
	.4byte 0x25730025
	.4byte 0x64004D50
	.4byte 0x5F574754
	.4byte 0x004D505F
	.4byte 0x524E4700
	.4byte 0x4949445F
	.4byte 0x474F4444
	.4byte 0x45535352
	.4byte 0x4F44004D
	.4byte 0x505F524E
	.4byte 0x475F414C
	.4byte 0x4C002025
	.4byte 0x64002564
	.4byte 0x815D2564
	.4byte 0x00256481
	.4byte 0x5D257300
	.4byte 0x4D505F4D
	.4byte 0x504F575F
	.4byte 0x4846004D
	.4byte 0x505F504F
	.4byte 0x57004D50
	.4byte 0x5F484954
	.4byte 0x004D505F
	.4byte 0x43524954
	.4byte 0x00202564
	.4byte 0x815D2564
	.byte 0x00
.endobj lbl_80277A5B

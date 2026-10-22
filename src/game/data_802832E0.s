.include "macros.inc"
.file "data_802832E0.s"

# 0x802832E0..0x80285A50 | size: 0x2770
# HEAD of the former whole .data auto fragment (DECISIONS rows 557/559):
# the jumptable_80285A50 block at 0x80285A50 is carved out to its own unit.
.data
.balign 8


# .data:0x0 | 0x802832E0 | size: 0x1C
.obj lbl_802832E0, global
	.4byte lbl_80267B80
	.4byte lbl_80267B87
	.4byte lbl_80267B8F
	.4byte lbl_80267B96
	.4byte lbl_80267B9D
	.4byte lbl_80267BA5
	.4byte lbl_80267BAD
.endobj lbl_802832E0

# .data:0x1C | 0x802832FC | size: 0x44C
.obj lbl_802832FC, global
	.4byte 0x00002003
	.4byte lbl_80267BD0
	.4byte 0x00002005
	.4byte u64_accumulator_add
	.4byte 0x54911001
	.4byte 0x00012010
	.4byte fn_80005E2C
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800C5EF8
	.4byte 0x0000100A
	.4byte 0x00011001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80014E78
	.4byte 0x0000200F
	.4byte fn_80005C8C
	.4byte 0x0000200F
	.4byte fn_8014519C
	.4byte 0x00031001
	.4byte 0x0002100C
	.4byte 0x00003105
	.4byte lbl_80267BDF
	.4byte 0x00300000
	.4byte 0x0000200F
	.4byte fn_800A9088
	.4byte 0x0000100A
	.4byte 0x00002102
	.4byte 0x00000000
	.4byte 0x00001106
	.4byte 0x00002015
	.4byte fn_8014517C
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x00041001
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x0000200F
	.4byte fn_80005ED4
	.4byte 0x0000200F
	.4byte fn_800DB110
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80005EB4
	.4byte 0x0000200F
	.4byte fn_8005BCD0
	.4byte 0x0000200F
	.4byte fn_800C4384
	.4byte 0x0003100C
	.4byte 0x00021001
	.4byte 0x001B1001
	.4byte 0x0000200F
	.4byte fn_80005D88
	.4byte 0x00003105
	.4byte lbl_80267BDF
	.4byte 0x00800000
	.4byte 0x0000201D
	.4byte lbl_8028C8E0
	.4byte 0x00001106
	.4byte 0x0005100C
	.4byte 0x00051001
	.4byte 0x00003105
	.4byte lbl_80267BE5
	.4byte 0x00200000
	.4byte 0x0000200F
	.4byte fn_801D3B7C
	.4byte 0x00001106
	.4byte 0x00002015
	.4byte fn_8014517C
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x00061001
	.4byte 0x00003105
	.4byte lbl_80267BE5
	.4byte 0x00200000
	.4byte 0x0000200F
	.4byte fn_801D3AE0
	.4byte 0x00001106
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x001E1001
	.4byte 0x00003105
	.4byte lbl_80267BEE
	.4byte 0x00600000
	.4byte 0x0000200F
	.4byte fn_801F661C
	.4byte 0x00001106
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x00201001
	.4byte 0x00003105
	.4byte lbl_80267BEE
	.4byte 0x00600000
	.4byte 0x0000200F
	.4byte fn_801F65C8
	.4byte 0x00001106
	.4byte 0x0006100C
	.4byte 0x00211001
	.4byte 0x0000200F
	.4byte fn_801C29E8
	.4byte 0x0006100C
	.4byte 0x00221001
	.4byte 0x0000200F
	.4byte fn_801F1D70
	.4byte 0x0006100C
	.4byte 0x00231001
	.4byte 0x0000200F
	.4byte fn_801F2DB4
	.4byte 0x0006100C
	.4byte 0x00251001
	.4byte 0x00003105
	.4byte lbl_80267BF8
	.4byte 0x00600000
	.4byte 0x0000200F
	.4byte fn_801F52DC
	.4byte 0x00001106
	.4byte 0x0006100C
	.4byte 0x001F1001
	.4byte 0x0000200F
	.4byte fn_80006118
	.4byte 0x001C1001
	.4byte 0x001D1001
	.4byte 0x0000200F
	.4byte fn_80005F04
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x001A1001
	.4byte 0x0000200F
	.4byte fn_800060F8
	.4byte 0x000A100C
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_801ED3D4
	.4byte 0x00182010
	.4byte fn_801F87C4
	.4byte 0x0000200F
	.4byte fn_8002D548
	.4byte 0x0000200F
	.4byte fn_8014D920
	.4byte 0x0000200F
	.4byte fn_801D3124
	.4byte 0x0000200F
	.4byte fn_801214A4
	.4byte 0x0000210B
	.4byte lbl_80267C00
	.4byte 0x0000100A
	.4byte 0x000C1001
	.4byte 0x000D210A
	.4byte lbl_80267C09
	.4byte 0x000E2011
	.4byte fn_801D3124
	.4byte 0x0000200F
	.4byte fn_801D322C
	.4byte 0x002D100A
	.4byte 0x000E1001
	.4byte 0x0000200F
	.4byte fn_80016358
	.4byte 0x0000200F
	.4byte fn_80015CBC
	.4byte 0x0000200F
	.4byte fn_80169804
	.4byte 0x001E100A
	.4byte 0x000D2010
	.4byte fn_8016947C
	.4byte 0x0000210B
	.4byte lbl_80267C09
	.4byte 0x0000100A
	.4byte 0x000D1001
	.4byte 0x0000200F
	.4byte fn_80169498
	.4byte 0x0010210A
	.4byte lbl_80267C12
	.4byte 0x000F1001
	.4byte 0x0000200F
	.4byte fn_80015960
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80015D54
	.4byte 0x0000200F
	.4byte fn_80015CBC
	.4byte 0x0000200F
	.4byte fn_8011AC78
	.4byte 0x001E100A
	.4byte 0x0000200F
	.4byte fn_800A6AAC
	.4byte 0x0000200F
	.4byte fn_8009A584
	.4byte 0x0000210B
	.4byte lbl_80267C12
	.4byte 0x0000100A
	.4byte 0x00101001
	.4byte 0x0000200F
	.4byte fn_8001621C
	.4byte 0x0000200F
	.4byte fn_8005BCAC
	.4byte 0x0000200F
	.4byte fn_8002D72C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x00121001
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x0000200F
	.4byte fn_8002D548
	.4byte 0x0000200F
	.4byte fn_8014D920
	.4byte 0x0000200F
	.4byte fn_8002D648
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800061CC
	.4byte 0x00151001
	.4byte 0x0000200F
	.4byte fn_80169414
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80169394
	.4byte 0x0000200F
	.4byte fn_80169498
	.4byte 0x0000100A
	.4byte 0x000E100C
	.4byte 0x00161001
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x0000200F
	.4byte fn_80117D20
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80117CCC
	.4byte 0x0000200F
	.4byte fn_80169498
	.4byte 0x0000100A
	.4byte 0x000F100C
	.4byte 0x00131001
	.4byte 0x000A2010
	.4byte fn_80005E98
	.4byte 0x00003105
	.4byte lbl_80267BE5
	.4byte 0x00200000
	.4byte 0x0000200F
	.4byte fn_801D3B14
	.4byte 0x0000100A
	.4byte 0x00001106
	.4byte 0x000A100C
	.4byte 0x00141001
	.4byte 0x0000200F
	.4byte fn_800C0AF4
	.4byte 0x00003105
	.4byte lbl_80267BE5
	.4byte 0x00200000
	.4byte 0x0000200F
	.4byte fn_801D3B14
	.4byte 0x0000100A
	.4byte 0x00001106
	.4byte 0x0000200F
	.4byte fn_8002D548
	.4byte 0x0000200F
	.4byte fn_8002D3A0
	.4byte 0x0010100C
	.4byte 0x00111001
	.4byte 0x0000200F
	.4byte fn_8002D3A0
	.4byte 0x0010100C
	.4byte 0x00181001
	.4byte 0x0000200F
	.4byte fn_801F8798
	.4byte 0x0003100C
	.4byte 0x00191001
	.4byte 0x0003100C
	.4byte 0x00000000
.endobj lbl_802832FC

# .data:0x468 | 0x80283748 | size: 0x2C
.obj jumptable_80283748, global
	.4byte fn_80005F04+0x1E0
	.4byte fn_80005F04+0xC8
	.4byte fn_80005F04+0x170
	.4byte fn_80005F04+0x1A0
	.4byte fn_80005F04+0x78
	.4byte fn_80005F04+0x98
	.4byte fn_80005F04+0x98
	.4byte fn_80005F04+0x98
	.4byte fn_80005F04+0x1CC
	.4byte fn_80005F04+0x1E0
	.4byte fn_80005F04+0x4C
.endobj jumptable_80283748

# .data:0x494 | 0x80283774 | size: 0x4
.obj gap_07_80283774_data, global
.hidden gap_07_80283774_data
	.4byte 0x00000000
.endobj gap_07_80283774_data

# .data:0x498 | 0x80283778 | size: 0x34
.obj jumptable_80283778, global
	.4byte fn_800067BC+0x70
	.4byte fn_800067BC+0x84
	.4byte fn_800067BC+0xA0
	.4byte fn_800067BC+0xC4
	.4byte fn_800067BC+0x17C
	.4byte fn_800067BC+0x1A0
	.4byte fn_800067BC+0x1CC
	.4byte fn_800067BC+0xF0
	.4byte fn_800067BC+0x130
	.4byte fn_800067BC+0x200
	.4byte fn_800067BC+0x258
	.4byte fn_800067BC+0x288
	.4byte fn_800067BC+0x2A8
.endobj jumptable_80283778

# .data:0x4CC | 0x802837AC | size: 0x4
.obj gap_07_802837AC_data, global
.hidden gap_07_802837AC_data
	.4byte 0x00000000
.endobj gap_07_802837AC_data

# .data:0x4D0 | 0x802837B0 | size: 0x14
.obj lbl_802837B0, global
	.2byte 0x0000
	.2byte 0x0003
	.2byte 0x0006
	.2byte 0x0009
	.2byte 0x000C
	.2byte 0x000F
	.2byte 0x0012
	.2byte 0x0015
	.2byte 0x0018
	.2byte 0x001B
.endobj lbl_802837B0

# .data:0x4E4 | 0x802837C4 | size: 0x30
.obj jumptable_802837C4, global
	.4byte fn_80007898+0x188
	.4byte fn_80007898+0x158
	.4byte fn_80007898+0x160
	.4byte fn_80007898+0x168
	.4byte fn_80007898+0x158
	.4byte fn_80007898+0x170
	.4byte fn_80007898+0x170
	.4byte fn_80007898+0x170
	.4byte fn_80007898+0x188
	.4byte fn_80007898+0x178
	.4byte fn_80007898+0x170
	.4byte fn_80007898+0x180
.endobj jumptable_802837C4

# .data:0x514 | 0x802837F4 | size: 0x30
.obj jumptable_802837F4, global
	.4byte fn_80009008+0x700
	.4byte fn_80009008+0x8C
	.4byte fn_80009008+0x184
	.4byte fn_80009008+0x27C
	.4byte fn_80009008+0x418
	.4byte fn_80009008+0x4A4
	.4byte fn_80009008+0x56C
	.4byte fn_80009008+0x5E4
	.4byte fn_80009008+0x65C
	.4byte fn_80009008+0x6D4
	.4byte fn_80009008+0x530
	.4byte fn_80009008+0x6F0
.endobj jumptable_802837F4

# .data:0x544 | 0x80283824 | size: 0x4
.obj gap_07_80283824_data, global
.hidden gap_07_80283824_data
	.4byte 0x00000000
.endobj gap_07_80283824_data

# .data:0x548 | 0x80283828 | size: 0xA0
.obj lbl_80283828, global
	.4byte fn_8000B82C
	.4byte fn_8000B80C
	.4byte fn_8000B7EC
	.4byte fn_8000B7CC
	.4byte fn_8000B7AC
	.4byte fn_8000B78C
	.4byte fn_8000B76C
	.4byte fn_8000B660
	.4byte fn_8000B4E8
	.4byte fn_8000B4D4
	.4byte fn_8000B494
	.4byte fn_8000B474
	.4byte fn_8000B418
	.4byte fn_8000B39C
	.4byte fn_8000B37C
	.4byte fn_8000B344
	.4byte fn_8000B29C
	.4byte fn_8000B1F4
	.4byte fn_8000B1C0
	.4byte fn_8000B180
	.4byte fn_8000B128
	.4byte fn_8000B0D0
	.4byte fn_8000B090
	.4byte fn_8000B050
	.4byte fn_8000B018
	.4byte fn_8000AFD4
	.4byte fn_8000AFB4
	.4byte fn_8000AF94
	.4byte fn_8000AF4C
	.4byte fn_8000AF04
	.4byte fn_8000AEB4
	.4byte fn_8000ADE4
	.4byte fn_8000ADA0
	.4byte fn_8000ACE0
	.4byte fn_8000ACD8
	.4byte fn_8000ACA0
	.4byte fn_8000AB90
	.4byte fn_8000AA60
	.4byte fn_8000A950
	.4byte fn_8000A930
.endobj lbl_80283828

# .data:0x5E8 | 0x802838C8 | size: 0x20
.obj lbl_802838C8, global
	.4byte lbl_80267CB0
	.4byte lbl_80267CBD
	.4byte lbl_80267CCA
	.4byte lbl_80267CD9
	.4byte lbl_80267CEB
	.4byte lbl_80267CF9
	.4byte lbl_80267D07
	.4byte lbl_80267D17
.endobj lbl_802838C8

# .data:0x608 | 0x802838E8 | size: 0x60
.obj lbl_802838E8, global
	.float 1
	.float 0
	.float 0
	.float 0
	.float 1
	.float 0
	.float -1
	.float 0
	.float 0
	.float 0
	.float -1
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
	.float 0
.endobj lbl_802838E8

# .data:0x668 | 0x80283948 | size: 0x44
.obj lbl_80283948, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80011910
	.4byte fn_8001185C
	.4byte fn_800117B0
	.4byte fn_800116F0
	.4byte fn_800113C4
	.4byte 0x00000000
	.4byte fn_800113BC
	.4byte fn_800113B4
	.4byte fn_80011368
	.4byte fn_8001131C
	.4byte fn_800112C0
	.4byte fn_80011264
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80283948

# .data:0x6AC | 0x8028398C | size: 0x15C
.obj jumptable_8028398C, global
	.4byte fn_8000E7FC+0xA74
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x574
	.4byte fn_8000E7FC+0x4AC
	.4byte fn_8000E7FC+0x214
	.4byte fn_8000E7FC+0xA34
	.4byte fn_8000E7FC+0xA14
	.4byte fn_8000E7FC+0xB44
	.4byte fn_8000E7FC+0x3E4
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x928
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xA24
	.4byte fn_8000E7FC+0xA7C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x31C
	.4byte fn_8000E7FC+0x65C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x750
	.4byte fn_8000E7FC+0x83C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x63C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xA1C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xA0C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xA2C
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x744
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0xCC0
	.4byte fn_8000E7FC+0x834
	.4byte fn_8000E7FC+0x920
.endobj jumptable_8028398C

# .data:0x808 | 0x80283AE8 | size: 0x15C
.obj jumptable_80283AE8, global
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x48
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x40
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x58
	.4byte fn_80010710+0x50
	.4byte fn_80010710+0x50
.endobj jumptable_80283AE8

# .data:0x964 | 0x80283C44 | size: 0x15C
.obj jumptable_80283C44, global
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x11C
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x114
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x240
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x240
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x370
	.4byte fn_80010770+0x10C
	.4byte fn_80010770+0x370
.endobj jumptable_80283C44

# .data:0xAC0 | 0x80283DA0 | size: 0x15C
.obj jumptable_80283DA0, global
	.4byte fn_80010B78+0x214
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x20C
	.4byte fn_80010B78+0x3C4
	.4byte fn_80010B78+0x228
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x3C4
	.4byte fn_80010B78+0x21C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x128
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x128
	.4byte fn_80010B78+0x120
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x3C4
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x3C4
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x3C4
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x3C4
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x20C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x34C
	.4byte fn_80010B78+0x20C
	.4byte fn_80010B78+0x120
.endobj jumptable_80283DA0

# .data:0xC1C | 0x80283EFC | size: 0x44
.obj lbl_80283EFC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800119E0
	.4byte fn_80011910
	.4byte fn_8001185C
	.4byte fn_800117B0
	.4byte fn_800116F0
	.4byte fn_800113C4
	.4byte fn_800119C0
	.4byte fn_800113BC
	.4byte fn_800113B4
	.4byte fn_80011368
	.4byte fn_8001131C
	.4byte fn_800112C0
	.4byte fn_80011264
	.4byte fn_800119D0
	.4byte fn_800119D8
.endobj lbl_80283EFC

# .data:0xC60 | 0x80283F40 | size: 0x28
.obj jumptable_80283F40, global
	.4byte fn_80011A5C+0x50
	.4byte fn_80011A5C+0x74
	.4byte fn_80011A5C+0xA4
	.4byte fn_80011A5C+0xD8
	.4byte fn_80011A5C+0x110
	.4byte fn_80011A5C+0x14C
	.4byte fn_80011A5C+0x18C
	.4byte fn_80011A5C+0x1D0
	.4byte fn_80011A5C+0x218
	.4byte fn_80011A5C+0x264
.endobj jumptable_80283F40

# .data:0xC88 | 0x80283F68 | size: 0x28
.obj jumptable_80283F68, global
	.4byte fn_80011EDC+0x1844
	.4byte fn_80011EDC+0x1724
	.4byte fn_80011EDC+0x1734
	.4byte fn_80011EDC+0x1748
	.4byte fn_80011EDC+0x1760
	.4byte fn_80011EDC+0x177C
	.4byte fn_80011EDC+0x179C
	.4byte fn_80011EDC+0x17C0
	.4byte fn_80011EDC+0x17E8
	.4byte fn_80011EDC+0x1814
.endobj jumptable_80283F68

# .data:0xCB0 | 0x80283F90 | size: 0x108
.obj jumptable_80283F90, global
	.4byte fn_80011EDC+0x1854
	.4byte fn_80011EDC+0x5C
	.4byte fn_80011EDC+0x98
	.4byte fn_80011EDC+0xF0
	.4byte fn_80011EDC+0x144
	.4byte fn_80011EDC+0x1B4
	.4byte fn_80011EDC+0x20C
	.4byte fn_80011EDC+0x280
	.4byte fn_80011EDC+0x2BC
	.4byte fn_80011EDC+0x314
	.4byte fn_80011EDC+0x36C
	.4byte fn_80011EDC+0x3E0
	.4byte fn_80011EDC+0x438
	.4byte fn_80011EDC+0x4AC
	.4byte fn_80011EDC+0x4E8
	.4byte fn_80011EDC+0x540
	.4byte fn_80011EDC+0x594
	.4byte fn_80011EDC+0x604
	.4byte fn_80011EDC+0x65C
	.4byte fn_80011EDC+0x6D0
	.4byte fn_80011EDC+0x70C
	.4byte fn_80011EDC+0x764
	.4byte fn_80011EDC+0x7BC
	.4byte fn_80011EDC+0x830
	.4byte fn_80011EDC+0x888
	.4byte fn_80011EDC+0x8FC
	.4byte fn_80011EDC+0x92C
	.4byte fn_80011EDC+0x978
	.4byte fn_80011EDC+0x9FC
	.4byte fn_80011EDC+0xA3C
	.4byte fn_80011EDC+0xA98
	.4byte fn_80011EDC+0xB2C
	.4byte fn_80011EDC+0xB4C
	.4byte fn_80011EDC+0xB60
	.4byte fn_80011EDC+0xBA4
	.4byte fn_80011EDC+0xBE8
	.4byte fn_80011EDC+0xC2C
	.4byte fn_80011EDC+0xC70
	.4byte fn_80011EDC+0xCB4
	.4byte fn_80011EDC+0xD00
	.4byte fn_80011EDC+0xD30
	.4byte fn_80011EDC+0xD60
	.4byte fn_80011EDC+0xD94
	.4byte fn_80011EDC+0xDD8
	.4byte fn_80011EDC+0xE1C
	.4byte fn_80011EDC+0xE60
	.4byte fn_80011EDC+0xEA4
	.4byte fn_80011EDC+0xEE8
	.4byte fn_80011EDC+0xF34
	.4byte fn_80011EDC+0xF84
	.4byte fn_80011EDC+0xFD8
	.4byte fn_80011EDC+0x102C
	.4byte fn_80011EDC+0x1080
	.4byte fn_80011EDC+0x10D4
	.4byte fn_80011EDC+0x1170
	.4byte fn_80011EDC+0x1214
	.4byte fn_80011EDC+0x1330
	.4byte fn_80011EDC+0x1338
	.4byte fn_80011EDC+0x1414
	.4byte fn_80011EDC+0x1460
	.4byte fn_80011EDC+0x14DC
	.4byte fn_80011EDC+0x1570
	.4byte fn_80011EDC+0x15EC
	.4byte fn_80011EDC+0x1680
	.4byte fn_80011EDC+0x1690
	.4byte fn_80011EDC+0x16D4
.endobj jumptable_80283F90

# .data:0xDB8 | 0x80284098 | size: 0x38
.obj lbl_80284098, global
	.4byte fn_8001473C
	.4byte fn_80014690
	.4byte fn_8001462C
	.4byte fn_800145E0
	.4byte fn_80014594
	.4byte fn_80014558
	.4byte fn_8001451C
	.4byte fn_800146E8
	.4byte fn_800144D0
	.4byte fn_80014468
	.4byte fn_80014400
	.4byte fn_80014398
	.4byte fn_8001434C
	.4byte fn_80014310
.endobj lbl_80284098

# .data:0xDF0 | 0x802840D0 | size: 0x34
.obj jumptable_802840D0, global
	.4byte fn_80014790+0x6C
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x54
	.4byte fn_80014790+0x4C
	.4byte fn_80014790+0x5C
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x70
	.4byte fn_80014790+0x64
.endobj jumptable_802840D0

# .data:0xE24 | 0x80284104 | size: 0x4
.obj gap_07_80284104_data, global
.hidden gap_07_80284104_data
	.4byte 0x00000000
.endobj gap_07_80284104_data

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

# .data:0xE44 | 0x80284124 | size: 0x4
.obj gap_07_80284124_data, global
.hidden gap_07_80284124_data
	.4byte 0x00000000
.endobj gap_07_80284124_data

# .data:0xE48 | 0x80284128 | size: 0x28
.obj lbl_80284128, global
	.4byte 0x00002003
	.4byte lbl_802680BB
	.4byte 0x00002004
	.4byte fn_8001598C
	.4byte 0x0000200F
	.4byte fn_80015B00
	.4byte 0x0000201A
	.4byte fn_80015A2C
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80284128

# .data:0xE70 | 0x80284150 | size: 0x60
.obj jumptable_80284150, global
	.4byte fn_80017570+0x2C
	.4byte fn_80017570+0x3C
	.4byte fn_80017570+0x4C
	.4byte fn_80017570+0x5C
	.4byte fn_80017570+0x6C
	.4byte fn_80017570+0x7C
	.4byte fn_80017570+0x8C
	.4byte fn_80017570+0x9C
	.4byte fn_80017570+0xAC
	.4byte fn_80017570+0xBC
	.4byte fn_80017570+0xCC
	.4byte fn_80017570+0xDC
	.4byte fn_80017570+0xEC
	.4byte fn_80017570+0xFC
	.4byte fn_80017570+0x10C
	.4byte fn_80017570+0x11C
	.4byte fn_80017570+0x12C
	.4byte fn_80017570+0x13C
	.4byte fn_80017570+0x14C
	.4byte fn_80017570+0x15C
	.4byte fn_80017570+0x16C
	.4byte fn_80017570+0x17C
	.4byte fn_80017570+0x18C
	.4byte fn_80017570+0x19C
.endobj jumptable_80284150

# .data:0xED0 | 0x802841B0 | size: 0x2C
.obj lbl_802841B0, global
	.4byte 0x00001008
	.4byte 0x00002003
	.4byte lbl_8026834D
	.4byte 0x00002004
	.4byte fn_80017BFC
	.4byte 0x0000100B
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_80017998
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802841B0

# .data:0xEFC | 0x802841DC | size: 0x18
.obj lbl_802841DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80019208
.endobj lbl_802841DC

# .data:0xF14 | 0x802841F4 | size: 0x18
.obj lbl_802841F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800195BC
	.4byte fn_800195CC
	.4byte fn_800195EC
	.4byte fn_800195D0
.endobj lbl_802841F4

# .data:0xF2C | 0x8028420C | size: 0x18
.obj lbl_8028420C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800195F4
	.4byte fn_80019604
	.4byte fn_800197B4
	.4byte fn_80019208
.endobj lbl_8028420C

# .data:0xF44 | 0x80284224 | size: 0x18
.obj lbl_80284224, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800197F4
	.4byte fn_8001980C
	.4byte fn_80019804
	.4byte fn_80019208
.endobj lbl_80284224

# .data:0xF5C | 0x8028423C | size: 0x1C
.obj lbl_8028423C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800199E8
	.4byte fn_800199F8
	.4byte fn_80019C80
	.4byte fn_80019208
	.4byte 0x00000000
.endobj lbl_8028423C

# .data:0xF78 | 0x80284258 | size: 0x4C
.obj jumptable_80284258, global
	.4byte item_id_category+0x88
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0x80
	.4byte item_id_category+0x78
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0x70
	.4byte item_id_category+0x68
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0xA0
	.4byte item_id_category+0x60
	.4byte item_id_category+0xA0
	.4byte item_id_category+0x98
	.4byte item_id_category+0x90
.endobj jumptable_80284258

# .data:0xFC4 | 0x802842A4 | size: 0x14
.obj lbl_802842A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8001B954
	.4byte fn_8001B95C
	.4byte fn_8001B964
.endobj lbl_802842A4

# .data:0xFD8 | 0x802842B8 | size: 0x18
.obj lbl_802842B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8001B954
	.4byte fn_8001B95C
	.4byte fn_80019F3C
	.4byte 0x00000000
.endobj lbl_802842B8

# .data:0xFF0 | 0x802842D0 | size: 0x24
.obj jumptable_802842D0, global
	.4byte fn_8001B9F4+0x88
	.4byte fn_8001B9F4+0xB4
	.4byte fn_8001B9F4+0xE0
	.4byte fn_8001B9F4+0x10C
	.4byte fn_8001B9F4+0x138
	.4byte fn_8001B9F4+0x164
	.4byte fn_8001B9F4+0x190
	.4byte fn_8001B9F4+0x1BC
	.4byte fn_8001B9F4+0x1E8
.endobj jumptable_802842D0

# .data:0x1014 | 0x802842F4 | size: 0xA8
.obj jumptable_802842F4, global
	.4byte fn_8001CC48+0x84
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x78
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x3C
	.4byte fn_8001CC48+0x48
	.4byte fn_8001CC48+0x54
	.4byte fn_8001CC48+0x60
	.4byte fn_8001CC48+0x6C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x8C
	.4byte fn_8001CC48+0x30
.endobj jumptable_802842F4

# .data:0x10BC | 0x8028439C | size: 0xD4
.obj jumptable_8028439C, global
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x15C
	.4byte fn_8001D070+0x154
.endobj jumptable_8028439C

# .data:0x1190 | 0x80284470 | size: 0x30
.obj jumptable_80284470, global
	.4byte fn_8001E4D0+0x24
	.4byte fn_8001E4D0+0x34
	.4byte fn_8001E4D0+0x44
	.4byte fn_8001E4D0+0x54
	.4byte fn_8001E4D0+0x64
	.4byte fn_8001E4D0+0x74
	.4byte fn_8001E4D0+0x84
	.4byte fn_8001E4D0+0x94
	.4byte fn_8001E4D0+0xB0
	.4byte fn_8001E4D0+0xC0
	.4byte fn_8001E4D0+0xD0
	.4byte fn_8001E4D0+0xE0
.endobj jumptable_80284470

# .data:0x11C0 | 0x802844A0 | size: 0x30
.obj jumptable_802844A0, global
	.4byte fn_8001E5D0+0x30
	.4byte fn_8001E5D0+0x44
	.4byte fn_8001E5D0+0x58
	.4byte fn_8001E5D0+0x6C
	.4byte fn_8001E5D0+0x80
	.4byte fn_8001E5D0+0x94
	.4byte fn_8001E5D0+0xA8
	.4byte fn_8001E5D0+0xBC
	.4byte fn_8001E5D0+0xEC
	.4byte fn_8001E5D0+0x100
	.4byte fn_8001E5D0+0x110
	.4byte fn_8001E5D0+0x120
.endobj jumptable_802844A0

# .data:0x11F0 | 0x802844D0 | size: 0x44
.obj jumptable_802844D0, global
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x50
	.4byte fn_8001FB04+0x60
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x70
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x80
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0x8C
	.4byte fn_8001FB04+0xE4
.endobj jumptable_802844D0

# .data:0x1234 | 0x80284514 | size: 0x30
.obj jumptable_80284514, global
	.4byte fn_80022DAC+0x34
	.4byte fn_80022DAC+0x60
	.4byte fn_80022DAC+0x8C
	.4byte fn_80022DAC+0xB8
	.4byte fn_80022DAC+0x1F0
	.4byte fn_80022DAC+0xE4
	.4byte fn_80022DAC+0x100
	.4byte fn_80022DAC+0x194
	.4byte fn_80022DAC+0x1B4
	.4byte fn_80022DAC+0x1D4
	.4byte fn_80022DAC+0x1F0
	.4byte fn_80022DAC+0x120
.endobj jumptable_80284514

# .data:0x1264 | 0x80284544 | size: 0x4
.obj gap_07_80284544_data, global
.hidden gap_07_80284544_data
	.4byte 0x00000000
.endobj gap_07_80284544_data

# .data:0x1268 | 0x80284548 | size: 0x40
.obj lbl_80284548, global
	.4byte 0x00002003
	.4byte lbl_80268D98
	.4byte 0x00002004
	.4byte fn_80024734
	.4byte 0x00002005
	.4byte fn_80025338
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_80024728
	.4byte 0x0000201A
	.4byte fn_80024768
	.4byte 0x00001023
	.4byte 0x0000200F
	.4byte fn_800246E0
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80284548

# .data:0x12A8 | 0x80284588 | size: 0x14
.obj lbl_80284588, global
	.4byte 0x00002003
	.4byte lbl_80268D9F
	.4byte 0x00001006
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80284588

# .data:0x12BC | 0x8028459C | size: 0x4C
.obj lbl_8028459C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028459C

# .data:0x1308 | 0x802845E8 | size: 0x80
.obj lbl_802845E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800251EC
	.4byte fn_800255D4
	.4byte fn_800255E8
	.4byte fn_800255B8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80025068
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800255A0
	.4byte fn_80025598
	.4byte fn_800255E0
	.4byte fn_800255D8
	.4byte fn_80025590
	.4byte fn_80023E84
	.4byte fn_80023E38
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte 0x00000000
.endobj lbl_802845E8

# .data:0x1388 | 0x80284668 | size: 0x160
.obj lbl_80284668, global
	.4byte 0x00002003
	.4byte lbl_80268F0E
	.4byte 0x0000200F
	.4byte fn_80028794
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80028824
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8002D44C
	.4byte 0x0000200F
	.4byte fn_80028694
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x0000201A
	.4byte fn_800D540C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80028674
	.4byte 0x0000200F
	.4byte fn_800286C8
	.4byte 0x0000200F
	.4byte fn_8002D46C
	.4byte 0x0000200F
	.4byte fn_80028724
	.4byte 0x0000200F
	.4byte fn_800287E4
	.4byte 0x0000200F
	.4byte fn_80015D54
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00631001
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80268F18
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026FA0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026F5C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026F08
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80268F22
	.4byte 0x0000200F
	.4byte fn_80026E88
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026E2C
	.4byte 0x0000100A
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_80026850
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800267F8
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80268F32
	.4byte 0x0000200F
	.4byte fn_800267A0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026130
	.4byte 0x00002012
	.4byte fn_8002609C
	.4byte 0x00002012
	.4byte fn_80026AF4
	.4byte 0x00002012
	.4byte fn_80026BD0
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80268F3B
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026724
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800266E4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026678
	.4byte 0x00000000
.endobj lbl_80284668

# .data:0x14E8 | 0x802847C8 | size: 0x24
.obj lbl_802847C8, global
	.4byte 0x00002003
	.4byte lbl_80268F46
	.4byte 0x0000200F
	.4byte fn_8002666C
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026570
	.4byte 0x00000000
.endobj lbl_802847C8

# .data:0x150C | 0x802847EC | size: 0xF0
.obj lbl_802847EC, global
	.4byte 0x00002003
	.4byte lbl_80268F53
	.4byte 0x0000200F
	.4byte fn_8002666C
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800263A0
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80268F5E
	.4byte 0x0000200F
	.4byte fn_8002863C
	.4byte 0x0000200F
	.4byte fn_800285EC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026130
	.4byte 0x00002012
	.4byte fn_8002609C
	.4byte 0x0003100C
	.4byte 0x00031001
	.4byte 0x00002012
	.4byte fn_80026AF4
	.4byte 0x00002012
	.4byte fn_80026BD0
	.4byte 0x00002012
	.4byte fn_80026D24
	.4byte 0x00012011
	.4byte fn_80026A80
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026A54
	.4byte 0x00011001
	.4byte 0x00022011
	.4byte fn_800269C0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026994
	.4byte 0x00021001
	.4byte 0x00002012
	.4byte fn_800268A8
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80268F6A
	.4byte 0x0000200F
	.4byte fn_8002863C
	.4byte 0x0000200F
	.4byte fn_800285EC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80026130
	.4byte 0x00002012
	.4byte fn_80026AF4
	.4byte 0x00002012
	.4byte fn_80026BD0
	.4byte 0x0000200F
	.4byte fn_80026054
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_802847EC

# .data:0x15FC | 0x802848DC | size: 0x60
.obj lbl_802848DC, global
	.4byte 0x00002003
	.4byte lbl_80268F74
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80025FF0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80025FC8
	.4byte 0x00002012
	.4byte fn_800268A8
	.4byte 0x0000200F
	.4byte fn_80025FA4
	.4byte 0x00002012
	.4byte fn_800BF604
	.4byte 0x00002012
	.4byte fn_800BFF30
	.4byte 0x00002012
	.4byte fn_800C000C
	.4byte 0x00002012
	.4byte fn_800BE2F4
	.4byte 0x0000200F
	.4byte fn_800288E4
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_802848DC

# .data:0x165C | 0x8028493C | size: 0xC4
.obj jumptable_8028493C, global
	.4byte fn_80027038+0xCC
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x84
	.4byte fn_80027038+0x98
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x130
	.4byte fn_80027038+0x40
	.4byte fn_80027038+0x40
	.4byte fn_80027038+0x84
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x74
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0xE8
	.4byte fn_80027038+0x10C
	.4byte fn_80027038+0x84
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x84
	.4byte fn_80027038+0x130
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0x178
	.4byte fn_80027038+0xCC
.endobj jumptable_8028493C

# .data:0x1720 | 0x80284A00 | size: 0xC4
.obj jumptable_80284A00, global
	.4byte fn_800271C8+0x6A0
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0x6C8
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0xAE4
	.4byte fn_800271C8+0xAFC
	.4byte fn_800271C8+0xAFC
	.4byte fn_800271C8+0xAFC
	.4byte fn_800271C8+0xAE4
	.4byte fn_800271C8+0xAE4
	.4byte fn_800271C8+0x49C
	.4byte fn_800271C8+0x678
	.4byte fn_800271C8+0x7B4
	.4byte fn_800271C8+0x9A0
	.4byte fn_800271C8+0xE0
	.4byte fn_800271C8+0x248
	.4byte fn_800271C8+0x49C
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0x3B0
	.4byte fn_800271C8+0x3C4
	.4byte fn_800271C8+0xDB8
	.4byte fn_800271C8+0xDB8
	.4byte fn_800271C8+0xA4C
	.4byte fn_800271C8+0x96C
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0x7E4
	.4byte fn_800271C8+0x8BC
	.4byte fn_800271C8+0x860
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0x48
	.4byte fn_800271C8+0xAE4
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0x4EC
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0xAE4
	.4byte fn_800271C8+0x544
	.4byte fn_800271C8+0x9A0
	.4byte fn_800271C8+0xAE4
	.4byte fn_800271C8+0x90
	.4byte fn_800271C8+0xBE8
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0xDB0
	.4byte fn_800271C8+0x544
	.4byte fn_800271C8+0xC3C
	.4byte fn_800271C8+0xC3C
	.4byte fn_800271C8+0x684
.endobj jumptable_80284A00

# .data:0x17E4 | 0x80284AC4 | size: 0x4
.obj gap_07_80284AC4_data, global
.hidden gap_07_80284AC4_data
	.4byte 0x00000000
.endobj gap_07_80284AC4_data

# .data:0x17E8 | 0x80284AC8 | size: 0x1B0
.obj lbl_80284AC8, global
	.4byte 0x00002003
	.4byte lbl_8026913E
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800288E4
	.4byte 0x00002015
	.4byte fn_800A83C8
	.4byte 0x0000200F
	.4byte fn_800A8478
	.4byte 0x0000200F
	.4byte fn_8018DC58
	.4byte 0x00011001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AA3C0
	.4byte 0x0000200F
	.4byte fn_800291D8
	.4byte 0x0000200F
	.4byte fn_80029598
	.4byte 0x0000200F
	.4byte fn_80029784
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x00002012
	.4byte fn_800BF574
	.4byte 0x0000200F
	.4byte fn_8002887C
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_800A8478
	.4byte 0x0000200F
	.4byte fn_8018DC58
	.4byte 0x00041001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80028FE4
	.4byte 0x0000200F
	.4byte fn_800294E8
	.4byte 0x0000200F
	.4byte fn_80029730
	.4byte 0x0004100C
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_80028950
	.4byte 0x00001206
	.4byte 0x0000100C
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_800A8450
	.4byte 0x0000200F
	.4byte fn_800289D0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80028F28
	.4byte 0x0000200F
	.4byte fn_8018DC58
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_80028EC8
	.4byte 0x0000200F
	.4byte fn_8018DC18
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80028DBC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80028D04
	.4byte 0x0000200F
	.4byte fn_80028B94
	.4byte 0x00002025
	.4byte lbl_80269149
	.4byte 0x00002012
	.4byte fn_800BF69C
	.4byte 0x00002012
	.4byte fn_800BF604
	.4byte 0x00002012
	.4byte fn_800BFF30
	.4byte 0x00002012
	.4byte fn_800C000C
	.4byte 0x00002012
	.4byte fn_800BE2F4
	.4byte 0x0000200F
	.4byte fn_80028C90
	.4byte 0x0000100C
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_80028B4C
	.4byte 0x0000100C
	.4byte 0x00091001
	.4byte 0x0000100A
	.4byte 0x00002025
	.4byte lbl_80269149
	.4byte 0x00002012
	.4byte fn_800BF69C
	.4byte 0x00002012
	.4byte fn_800BF604
	.4byte 0x00002012
	.4byte fn_800BFF30
	.4byte 0x00002012
	.4byte fn_800C000C
	.4byte 0x00002012
	.4byte fn_800BE2F4
	.4byte 0x0000200F
	.4byte fn_80023DC0
	.4byte 0x0000100C
	.4byte 0x00000000
.endobj lbl_80284AC8

# .data:0x1998 | 0x80284C78 | size: 0x1C
.obj jumptable_80284C78, global
	.4byte fn_800291D8+0x2D4
	.4byte fn_800291D8+0x1D8
	.4byte fn_800291D8+0x130
	.4byte fn_800291D8+0x170
	.4byte fn_800291D8+0x174
	.4byte fn_800291D8+0x2D4
	.4byte fn_800291D8+0x178
.endobj jumptable_80284C78

# .data:0x19B4 | 0x80284C94 | size: 0x4
.obj gap_07_80284C94_data, global
.hidden gap_07_80284C94_data
	.4byte 0x00000000
.endobj gap_07_80284C94_data

# .data:0x19B8 | 0x80284C98 | size: 0x18
.obj lbl_80284C98, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8001B954
	.4byte fn_80029848
	.4byte fn_800297C0
	.4byte 0x00000000
.endobj lbl_80284C98

# .data:0x19D0 | 0x80284CB0 | size: 0x10
.obj lbl_80284CB0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002C3D8
	.4byte fn_8002D398
.endobj lbl_80284CB0

# .data:0x19E0 | 0x80284CC0 | size: 0x10
.obj lbl_80284CC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002C940
	.4byte fn_8002C8E0
.endobj lbl_80284CC0

# .data:0x19F0 | 0x80284CD0 | size: 0x10
.obj lbl_80284CD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002C940
	.4byte fn_8002D398
.endobj lbl_80284CD0

# .data:0x1A00 | 0x80284CE0 | size: 0x10
.obj lbl_80284CE0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002C940
	.4byte fn_8002D398
.endobj lbl_80284CE0

# .data:0x1A10 | 0x80284CF0 | size: 0x10
.obj lbl_80284CF0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002C9A0
	.4byte fn_8002D398
.endobj lbl_80284CF0

# .data:0x1A20 | 0x80284D00 | size: 0x10
.obj lbl_80284D00, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CB50
	.4byte fn_8002D398
.endobj lbl_80284D00

# .data:0x1A30 | 0x80284D10 | size: 0x10
.obj lbl_80284D10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_8002CBDC
.endobj lbl_80284D10

# .data:0x1A40 | 0x80284D20 | size: 0x10
.obj lbl_80284D20, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CC64
	.4byte fn_8002D398
.endobj lbl_80284D20

# .data:0x1A50 | 0x80284D30 | size: 0x10
.obj lbl_80284D30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CCF0
	.4byte fn_8002D398
.endobj lbl_80284D30

# .data:0x1A60 | 0x80284D40 | size: 0x10
.obj lbl_80284D40, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CD70
	.4byte fn_8002D398
.endobj lbl_80284D40

# .data:0x1A70 | 0x80284D50 | size: 0x10
.obj lbl_80284D50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CDCC
	.4byte fn_8002D398
.endobj lbl_80284D50

# .data:0x1A80 | 0x80284D60 | size: 0x10
.obj lbl_80284D60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CE5C
	.4byte fn_8002D398
.endobj lbl_80284D60

# .data:0x1A90 | 0x80284D70 | size: 0x10
.obj lbl_80284D70, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CEE0
	.4byte fn_8002D398
.endobj lbl_80284D70

# .data:0x1AA0 | 0x80284D80 | size: 0x10
.obj lbl_80284D80, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CF50
	.4byte fn_8002D398
.endobj lbl_80284D80

# .data:0x1AB0 | 0x80284D90 | size: 0x10
.obj lbl_80284D90, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002CFB0
	.4byte fn_8002D398
.endobj lbl_80284D90

# .data:0x1AC0 | 0x80284DA0 | size: 0x10
.obj lbl_80284DA0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_8002D398
.endobj lbl_80284DA0

# .data:0x1AD0 | 0x80284DB0 | size: 0x10
.obj lbl_80284DB0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_8002D044
.endobj lbl_80284DB0

# .data:0x1AE0 | 0x80284DC0 | size: 0x10
.obj lbl_80284DC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D0FC
	.4byte fn_8002D398
.endobj lbl_80284DC0

# .data:0x1AF0 | 0x80284DD0 | size: 0x10
.obj lbl_80284DD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D15C
	.4byte fn_8002D398
.endobj lbl_80284DD0

# .data:0x1B00 | 0x80284DE0 | size: 0x10
.obj lbl_80284DE0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D1F0
	.4byte fn_8002D398
.endobj lbl_80284DE0

# .data:0x1B10 | 0x80284DF0 | size: 0x10
.obj lbl_80284DF0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D24C
	.4byte fn_8002D398
.endobj lbl_80284DF0

# .data:0x1B20 | 0x80284E00 | size: 0x10
.obj lbl_80284E00, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D2B4
	.4byte fn_8002D398
.endobj lbl_80284E00

# .data:0x1B30 | 0x80284E10 | size: 0x10
.obj lbl_80284E10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_8002D33C
.endobj lbl_80284E10

# .data:0x1B40 | 0x80284E20 | size: 0x10
.obj lbl_80284E20, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_8002D398
.endobj lbl_80284E20

# .data:0x1B50 | 0x80284E30 | size: 0x2C
.obj lbl_80284E30, global
	.4byte 0x00002003
	.4byte lbl_80269311
	.4byte 0x0000200F
	.4byte fn_8002D82C
	.4byte 0x0005100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8002DA30
	.4byte 0x0001100A
	.4byte 0x0000100C
	.4byte 0x00000000
.endobj lbl_80284E30

# .data:0x1B7C | 0x80284E5C | size: 0x1C
.obj lbl_80284E5C, global
	.4byte 0x00002003
	.4byte lbl_8026931F
	.4byte 0x0000201A
	.4byte fn_8002D940
	.4byte 0x0000201A
	.4byte fn_8002D854
	.4byte 0x00000000
.endobj lbl_80284E5C

# .data:0x1B98 | 0x80284E78 | size: 0x1B0
.obj lbl_80284E78, global
	.4byte 0x00002003
	.4byte lbl_80269334
	.4byte 0x54911001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8002E93C
	.4byte 0x0000200F
	.4byte fn_80023DC0
	.4byte 0x0000200F
	.4byte fn_80015D54
	.4byte 0x0000200F
	.4byte fn_80015C18
	.4byte 0x0000200F
	.4byte fn_8002E510
	.4byte 0x00001001
	.4byte 0x00002025
	.4byte lbl_8026933F
	.4byte 0x00002012
	.4byte fn_800C02D4
	.4byte 0x00002012
	.4byte fn_800BFF30
	.4byte 0x00002012
	.4byte fn_800C000C
	.4byte 0x00002012
	.4byte fn_800BE2F4
	.4byte 0x0000200F
	.4byte fn_8002E5B4
	.4byte 0x0000200F
	.4byte fn_8002E444
	.4byte 0x0000200F
	.4byte fn_8002E408
	.4byte 0x0000100A
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_8002E880
	.4byte 0x00002012
	.4byte fn_800AD310
	.4byte 0x00002012
	.4byte fn_800ADB74
	.4byte 0x00002012
	.4byte fn_800AE0D4
	.4byte 0x00002012
	.4byte fn_800ADEB0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8002D7BC
	.4byte 0x0000200F
	.4byte fn_8002E444
	.4byte 0x00001206
	.4byte 0x00002025
	.4byte lbl_8026934B
	.4byte 0x00002012
	.4byte fn_800C01CC
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_8002E738
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8002E670
	.4byte 0x0000100A
	.4byte 0x00002012
	.4byte fn_800ADA4C
	.4byte 0x0000200F
	.4byte fn_8002E780
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_8002E648
	.4byte 0x0000100C
	.4byte 0x00011001
	.4byte 0x00002025
	.4byte lbl_80269311
	.4byte 0x0000200F
	.4byte fn_801B87E8
	.4byte 0x0000100A
	.4byte 0x0013120B
	.4byte 0x0000200F
	.4byte fn_8002E0D0
	.4byte 0x0000200F
	.4byte fn_8002DF54
	.4byte 0x0006100C
	.4byte 0x00021001
	.4byte 0x00002025
	.4byte lbl_80269311
	.4byte 0x0000200F
	.4byte fn_8002DF8C
	.4byte 0x0000200F
	.4byte fn_8002DF54
	.4byte 0x0014120B
	.4byte 0x0006100C
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_80018AF4
	.4byte 0x0028100A
	.4byte 0x00002025
	.4byte lbl_80269311
	.4byte 0x0000200F
	.4byte fn_801F649C
	.4byte 0x0000100A
	.4byte 0x0019120B
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_8002D420
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80050E80
	.4byte 0x0000200F
	.4byte fn_8002D4B8
	.4byte 0x00000000
.endobj lbl_80284E78

# .data:0x1D48 | 0x80285028 | size: 0x28
.obj lbl_80285028, global
	.4byte 0x00002003
	.4byte lbl_80269586
	.4byte 0x00002005
	.4byte fn_8002EEA8
	.4byte 0x0000201A
	.4byte fn_8002EF10
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_8002EEDC
	.4byte 0x00000000
.endobj lbl_80285028

# .data:0x1D70 | 0x80285050 | size: 0x38
.obj lbl_80285050, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_8002F774
	.4byte fn_8002F778
	.4byte 0x00000000
.endobj lbl_80285050

# .data:0x1DA8 | 0x80285088 | size: 0x38
.obj lbl_80285088, global
	.4byte 0x00002003
	.4byte lbl_802696BE
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80031668
	.4byte 0x0000200F
	.4byte fn_80029784
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800315F8
	.4byte 0x00001206
	.4byte 0x00000000
.endobj lbl_80285088

# .data:0x1DE0 | 0x802850C0 | size: 0x4C
.obj lbl_802850C0, global
	.4byte 0x00002003
	.4byte lbl_802696C9
	.4byte 0x0000200F
	.4byte fn_8002FA54
	.4byte 0x00001206
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8002FAB0
	.4byte 0x0000200F
	.4byte fn_80029784
	.4byte 0x0000200F
	.4byte fn_8002F8DC
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800315F8
	.4byte 0x00001206
	.4byte 0x00000000
.endobj lbl_802850C0

# .data:0x1E2C | 0x8028510C | size: 0x34
.obj lbl_8028510C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032084
	.4byte fn_8002F778
.endobj lbl_8028510C

# .data:0x1E60 | 0x80285140 | size: 0x34
.obj lbl_80285140, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032220
	.4byte fn_8002F778
.endobj lbl_80285140

# .data:0x1E94 | 0x80285174 | size: 0x34
.obj lbl_80285174, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_800323BC
	.4byte fn_8002F778
.endobj lbl_80285174

# .data:0x1EC8 | 0x802851A8 | size: 0x34
.obj lbl_802851A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032488
	.4byte fn_8002F778
.endobj lbl_802851A8

# .data:0x1EFC | 0x802851DC | size: 0x34
.obj lbl_802851DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032564
	.4byte fn_8002F778
.endobj lbl_802851DC

# .data:0x1F30 | 0x80285210 | size: 0x34
.obj lbl_80285210, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_800326B4
	.4byte fn_8002F778
.endobj lbl_80285210

# .data:0x1F64 | 0x80285244 | size: 0x34
.obj lbl_80285244, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_8003284C
	.4byte fn_8002F778
.endobj lbl_80285244

# .data:0x1F98 | 0x80285278 | size: 0x34
.obj lbl_80285278, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_8003297C
	.4byte fn_8002F778
.endobj lbl_80285278

# .data:0x1FCC | 0x802852AC | size: 0x34
.obj lbl_802852AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032A74
	.4byte fn_80032B4C
.endobj lbl_802852AC

# .data:0x2000 | 0x802852E0 | size: 0x34
.obj lbl_802852E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_80032B5C
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_8002F774
	.4byte fn_8002F778
.endobj lbl_802852E0

# .data:0x2034 | 0x80285314 | size: 0x34
.obj lbl_80285314, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032B90
	.4byte fn_8002F778
.endobj lbl_80285314

# .data:0x2068 | 0x80285348 | size: 0x34
.obj lbl_80285348, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032C80
	.4byte fn_80032D4C
.endobj lbl_80285348

# .data:0x209C | 0x8028537C | size: 0x38
.obj lbl_8028537C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_80033024
	.4byte fn_8002F4EC
	.4byte fn_80032F7C
	.4byte fn_8002F468
	.4byte fn_80032E3C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032DB4
	.4byte fn_8002F778
	.4byte fn_80032D5C
.endobj lbl_8028537C

# .data:0x20D4 | 0x802853B4 | size: 0x38
.obj lbl_802853B4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_80033024
	.4byte fn_8002F4EC
	.4byte fn_80032F7C
	.4byte fn_8002F468
	.4byte fn_80032E3C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032DB4
	.4byte fn_8002F778
	.4byte fn_80033044
.endobj lbl_802853B4

# .data:0x210C | 0x802853EC | size: 0x38
.obj lbl_802853EC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_80033024
	.4byte fn_8002F4EC
	.4byte fn_80032F7C
	.4byte fn_8002F468
	.4byte fn_80032E3C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80032DB4
	.4byte fn_8002F778
	.4byte fn_80032F50
.endobj lbl_802853EC

# .data:0x2144 | 0x80285424 | size: 0x34
.obj lbl_80285424, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80033108
	.4byte fn_800330F8
.endobj lbl_80285424

# .data:0x2178 | 0x80285458 | size: 0x38
.obj lbl_80285458, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA7C
	.4byte fn_8002F564
	.4byte fn_8002F4EC
	.4byte fn_8002F480
	.4byte fn_8002F468
	.4byte fn_8002F76C
	.4byte fn_8002F770
	.4byte fn_8002F0D0
	.4byte fn_8002F0B0
	.4byte fn_80033108
	.4byte fn_8002F778
	.4byte 0x00000000
.endobj lbl_80285458

# .data:0x21B0 | 0x80285490 | size: 0x154
.obj jumptable_80285490, global
	.4byte fn_80033418+0x7C
	.4byte fn_80033418+0x9C
	.4byte fn_80033418+0xBC
	.4byte fn_80033418+0xDC
	.4byte fn_80033418+0xFC
	.4byte fn_80033418+0x11C
	.4byte fn_80033418+0x13C
	.4byte fn_80033418+0x1C4
	.4byte fn_80033418+0x1DC
	.4byte fn_80033418+0x42C
	.4byte fn_80033418+0xA14
	.4byte fn_80033418+0xA14
	.4byte fn_80033418+0x224
	.4byte fn_80033418+0x244
	.4byte fn_80033418+0x264
	.4byte fn_80033418+0x284
	.4byte fn_80033418+0x2A4
	.4byte fn_80033418+0x2C4
	.4byte fn_80033418+0x2E4
	.4byte fn_80033418+0x36C
	.4byte fn_80033418+0x384
	.4byte fn_80033418+0x444
	.4byte fn_80033418+0x90C
	.4byte fn_80033418+0x958
	.4byte fn_80033418+0x978
	.4byte fn_80033418+0x998
	.4byte fn_80033418+0x9B8
	.4byte fn_80033418+0x9D8
	.4byte fn_80033418+0x9F8
	.4byte fn_80033418+0x39C
	.4byte fn_80033418+0x3B4
	.4byte fn_80033418+0x3CC
	.4byte fn_80033418+0x3E4
	.4byte fn_80033418+0x3FC
	.4byte fn_80033418+0x744
	.4byte fn_80033418+0x75C
	.4byte fn_80033418+0x774
	.4byte fn_80033418+0x794
	.4byte fn_80033418+0x7B4
	.4byte fn_80033418+0x7CC
	.4byte fn_80033418+0x7EC
	.4byte fn_80033418+0x80C
	.4byte fn_80033418+0x82C
	.4byte fn_80033418+0x84C
	.4byte fn_80033418+0x86C
	.4byte fn_80033418+0x88C
	.4byte fn_80033418+0x8AC
	.4byte fn_80033418+0x8CC
	.4byte fn_80033418+0x8EC
	.4byte fn_80033418+0x20C
	.4byte fn_80033418+0x414
	.4byte fn_80033418+0x1F4
	.4byte fn_80033418+0x624
	.4byte fn_80033418+0x474
	.4byte fn_80033418+0x63C
	.4byte fn_80033418+0x654
	.4byte fn_80033418+0x45C
	.4byte fn_80033418+0x5F4
	.4byte fn_80033418+0x594
	.4byte fn_80033418+0x60C
	.4byte fn_80033418+0x48C
	.4byte fn_80033418+0x5DC
	.4byte fn_80033418+0x4A4
	.4byte fn_80033418+0x4BC
	.4byte fn_80033418+0x4D4
	.4byte fn_80033418+0x5C4
	.4byte fn_80033418+0x4EC
	.4byte fn_80033418+0x504
	.4byte fn_80033418+0xA14
	.4byte fn_80033418+0x51C
	.4byte fn_80033418+0x534
	.4byte fn_80033418+0xA14
	.4byte fn_80033418+0x54C
	.4byte fn_80033418+0x564
	.4byte fn_80033418+0xA14
	.4byte fn_80033418+0x57C
	.4byte fn_80033418+0x5AC
	.4byte fn_80033418+0x66C
	.4byte fn_80033418+0x684
	.4byte fn_80033418+0x69C
	.4byte fn_80033418+0x6B4
	.4byte fn_80033418+0x6CC
	.4byte fn_80033418+0x6E4
	.4byte fn_80033418+0x704
	.4byte fn_80033418+0x724
.endobj jumptable_80285490

# .data:0x2304 | 0x802855E4 | size: 0x38
.obj jumptable_802855E4, global
	.4byte fn_80033F18+0xD8
	.4byte fn_80033F18+0xE0
	.4byte fn_80033F18+0xE8
	.4byte fn_80033F18+0xF0
	.4byte fn_80033F18+0xF8
	.4byte fn_80033F18+0x100
	.4byte fn_80033F18+0x108
	.4byte fn_80033F18+0x110
	.4byte fn_80033F18+0x118
	.4byte fn_80033F18+0x120
	.4byte fn_80033F18+0x128
	.4byte fn_80033F18+0x130
	.4byte fn_80033F18+0x138
	.4byte fn_80033F18+0x140
.endobj jumptable_802855E4

# .data:0x233C | 0x8028561C | size: 0x38
.obj jumptable_8028561C, global
	.4byte fn_80033F18+0x44
	.4byte fn_80033F18+0x4C
	.4byte fn_80033F18+0x54
	.4byte fn_80033F18+0x5C
	.4byte fn_80033F18+0x64
	.4byte fn_80033F18+0x6C
	.4byte fn_80033F18+0x74
	.4byte fn_80033F18+0x7C
	.4byte fn_80033F18+0x84
	.4byte fn_80033F18+0x8C
	.4byte fn_80033F18+0x94
	.4byte fn_80033F18+0x9C
	.4byte fn_80033F18+0xA4
	.4byte fn_80033F18+0xAC
.endobj jumptable_8028561C

# .data:0x2374 | 0x80285654 | size: 0x4
.obj gap_07_80285654_data, global
.hidden gap_07_80285654_data
	.4byte 0x00000000
.endobj gap_07_80285654_data

# .data:0x2378 | 0x80285658 | size: 0x28
.obj jumptable_80285658, global
	.4byte fn_800398B0+0x3C
	.4byte fn_800398B0+0x1FC
	.4byte fn_800398B0+0x204
	.4byte fn_800398B0+0x20C
	.4byte fn_800398B0+0x214
	.4byte fn_800398B0+0x21C
	.4byte fn_800398B0+0x3D4
	.4byte fn_800398B0+0x3DC
	.4byte fn_800398B0+0x3E4
	.4byte fn_800398B0+0x5A8
.endobj jumptable_80285658

# .data:0x23A0 | 0x80285680 | size: 0x24
.obj jumptable_80285680, global
	.4byte fn_8003B938+0x24
	.4byte fn_8003B938+0x2C
	.4byte fn_8003B938+0x34
	.4byte fn_8003B938+0x3C
	.4byte fn_8003B938+0x44
	.4byte fn_8003B938+0x4C
	.4byte fn_8003B938+0x54
	.4byte fn_8003B938+0x5C
	.4byte fn_8003B938+0x64
.endobj jumptable_80285680

# .data:0x23C4 | 0x802856A4 | size: 0x24
.obj jumptable_802856A4, global
	.4byte fn_8003B9AC+0xB0
	.4byte fn_8003B9AC+0x30
	.4byte fn_8003B9AC+0x40
	.4byte fn_8003B9AC+0x50
	.4byte fn_8003B9AC+0x60
	.4byte fn_8003B9AC+0x70
	.4byte fn_8003B9AC+0x80
	.4byte fn_8003B9AC+0x90
	.4byte fn_8003B9AC+0xA0
.endobj jumptable_802856A4

# .data:0x23E8 | 0x802856C8 | size: 0x20
.obj lbl_802856C8, global
	.4byte 0x00002003
	.4byte lbl_8026A72E
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80049A3C
	.4byte 0x0000201A
	.4byte fn_80049A98
	.4byte 0x00000000
.endobj lbl_802856C8

# .data:0x2408 | 0x802856E8 | size: 0x28
.obj lbl_802856E8, global
	.4byte 0x00002003
	.4byte lbl_8026A73A
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8004982C
	.4byte 0x0000200F
	.4byte fn_8004983C
	.4byte 0x0000201A
	.4byte fn_80049594
	.4byte 0x00000000
.endobj lbl_802856E8

# .data:0x2430 | 0x80285710 | size: 0x28
.obj lbl_80285710, global
	.4byte 0x00002003
	.4byte lbl_8026A74A
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8004949C
	.4byte 0x0000200F
	.4byte fn_800494F0
	.4byte 0x0000201A
	.4byte fn_80049238
	.4byte 0x00000000
.endobj lbl_80285710

# .data:0x2458 | 0x80285738 | size: 0x40
.obj lbl_80285738, global
	.4byte 0x00002003
	.4byte lbl_8026A757
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_800490F0
	.4byte 0x0000200F
	.4byte fn_80049144
	.4byte 0x0000201A
	.4byte fn_80048ECC
	.4byte 0x00000000
	.4byte 0x00010102
	.4byte 0x02030300
	.4byte 0x04050506
	.4byte 0x06070704
	.4byte 0x00040105
	.4byte 0x02060307
.endobj lbl_80285738

# .data:0x2498 | 0x80285778 | size: 0x28
.obj lbl_80285778, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80043B44
	.4byte 0x00002004
	.4byte fn_80043AC8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80043B20
	.4byte 0x0002100A
	.4byte 0x00000000
.endobj lbl_80285778

# .data:0x24C0 | 0x802857A0 | size: 0x1C
.obj lbl_802857A0, global
	.4byte 0x00002003
	.4byte lbl_8026A764
	.4byte 0x00001008
	.4byte 0x00002004
	.4byte fn_8003FFD8
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802857A0

# .data:0x24DC | 0x802857BC | size: 0x24
.obj jumptable_802857BC, global
	.4byte fn_80042558+0x124
	.4byte fn_80042558+0x444
	.4byte fn_80042558+0x534
	.4byte fn_80042558+0x60
	.4byte fn_80042558+0x5F8
	.4byte fn_80042558+0x784
	.4byte fn_80042558+0x844
	.4byte fn_80042558+0x900
	.4byte fn_80042558+0x9C4
.endobj jumptable_802857BC

# .data:0x2500 | 0x802857E0 | size: 0x24
.obj jumptable_802857E0, global
	.4byte fn_80047B00+0x2E0
	.4byte fn_80047B00+0xA0
	.4byte fn_80047B00+0xEC
	.4byte fn_80047B00+0x138
	.4byte fn_80047B00+0x184
	.4byte fn_80047B00+0x1D0
	.4byte fn_80047B00+0x21C
	.4byte fn_80047B00+0x2D0
	.4byte fn_80047B00+0x268
.endobj jumptable_802857E0

# .data:0x2524 | 0x80285804 | size: 0x24
.obj jumptable_80285804, global
	.4byte fn_80048518+0x3C8
	.4byte fn_80048518+0x188
	.4byte fn_80048518+0x1D4
	.4byte fn_80048518+0x220
	.4byte fn_80048518+0x26C
	.4byte fn_80048518+0x2B8
	.4byte fn_80048518+0x304
	.4byte fn_80048518+0x3B8
	.4byte fn_80048518+0x350
.endobj jumptable_80285804

# .data:0x2548 | 0x80285828 | size: 0x30
.obj lbl_80285828, global
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0x5050FF80
	.4byte 0x0000FF80
	.4byte 0x0000FF80
	.4byte 0x0000B080
	.4byte 0xFFA46480
	.4byte 0xA0400080
	.4byte 0xA0400080
	.4byte 0x3C000080
.endobj lbl_80285828

# .data:0x2578 | 0x80285858 | size: 0x28
.obj lbl_80285858, global
	.4byte 0x00002003
	.4byte lbl_8026A99D
	.4byte 0x00001007
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8004A264
	.4byte 0x0000100C
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80285858

# .data:0x25A0 | 0x80285880 | size: 0x44
.obj lbl_80285880, global
	.4byte lbl_8026A9B8
	.4byte lbl_8026A9BD
	.4byte lbl_8026A9C2
	.4byte lbl_8026A9C7
	.4byte lbl_8026A9CC
	.4byte lbl_8026A9D1
	.4byte lbl_8026A9D5
	.4byte lbl_8026A9DC
	.4byte lbl_8026A9E3
	.4byte lbl_8026A9E9
	.4byte lbl_8026A9F0
	.4byte lbl_8026A9F6
	.4byte lbl_8026A9FB
	.4byte lbl_8026AA02
	.4byte lbl_8026AA09
	.4byte lbl_8026AA0F
	.4byte lbl_8026AA15
.endobj lbl_80285880

# .data:0x25E4 | 0x802858C4 | size: 0x24
.obj lbl_802858C4, global
	.4byte lbl_8026AA1B
	.4byte lbl_8026AA1E
	.4byte lbl_8026AA22
	.4byte lbl_8026AA26
	.4byte lbl_8026AA2A
	.4byte lbl_8026AA2E
	.4byte lbl_8026AA32
	.4byte lbl_8026AA36
	.4byte 0x00000000
.endobj lbl_802858C4

# .data:0x2608 | 0x802858E8 | size: 0x34
.obj lbl_802858E8, global
	.4byte 0x808080FF
	.4byte 0xFFFFE0FF
	.4byte 0x404040FF
	.4byte 0x80808000
	.4byte 0xFFFFFFFF
	.4byte 0x000000FF
	.4byte 0x800000FF
	.4byte 0x008000FF
	.4byte 0x000080FF
	.4byte 0x808000FF
	.4byte 0x800080FF
	.4byte 0xC0C0C0FF
	.4byte 0xC0C0C000
.endobj lbl_802858E8

# .data:0x263C | 0x8028591C | size: 0x24
.obj jumptable_8028591C, global
	.4byte fn_8004E178+0x358
	.4byte fn_8004E178+0x118
	.4byte fn_8004E178+0x164
	.4byte fn_8004E178+0x1B0
	.4byte fn_8004E178+0x1FC
	.4byte fn_8004E178+0x248
	.4byte fn_8004E178+0x294
	.4byte fn_8004E178+0x348
	.4byte fn_8004E178+0x2E0
.endobj jumptable_8028591C

# .data:0x2660 | 0x80285940 | size: 0x24
.obj jumptable_80285940, global
	.4byte fn_8004E670+0x288
	.4byte fn_8004E670+0x48
	.4byte fn_8004E670+0x94
	.4byte fn_8004E670+0xE0
	.4byte fn_8004E670+0x12C
	.4byte fn_8004E670+0x178
	.4byte fn_8004E670+0x1C4
	.4byte fn_8004E670+0x278
	.4byte fn_8004E670+0x210
.endobj jumptable_80285940

# .data:0x2684 | 0x80285964 | size: 0x4
.obj gap_07_80285964_data, global
.hidden gap_07_80285964_data
	.4byte 0x00000000
.endobj gap_07_80285964_data

# .data:0x2688 | 0x80285968 | size: 0x28
.obj lbl_80285968, global
	.4byte 0x00001008
	.4byte 0x00002003
	.4byte lbl_8026ACDA
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80055C34
	.4byte 0x0000201A
	.4byte fn_80055BE0
	.4byte 0x00000000
.endobj lbl_80285968

# .data:0x26B0 | 0x80285990 | size: 0x50
.obj lbl_80285990, global
	.4byte 0x00002003
	.4byte lbl_8026ACED
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80053D98
	.4byte 0x0000200F
	.4byte fn_80054850
	.4byte 0x0000201A
	.4byte fn_80054808
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80054394
	.4byte 0x0000201A
	.4byte fn_80053F68
	.4byte 0x0000201A
	.4byte fn_80053F08
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80053D84
	.4byte 0x00000000
.endobj lbl_80285990

# .data:0x2700 | 0x802859E0 | size: 0x20
.obj lbl_802859E0, global
	.4byte 0x00002003
	.4byte lbl_8026ACF8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80052F90
	.4byte 0x0000201A
	.4byte fn_80052EBC
	.4byte 0x00000000
.endobj lbl_802859E0

# .data:0x2720 | 0x80285A00 | size: 0x50
.obj lbl_80285A00, global
	.4byte 0x00002003
	.4byte lbl_8026AD02
	.4byte 0x00002004
	.4byte fn_80053D98
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80054850
	.4byte 0x0000201A
	.4byte fn_80054808
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80054394
	.4byte 0x0000201A
	.4byte fn_80053F68
	.4byte 0x0000201A
	.4byte fn_80053F08
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80053D84
	.4byte 0x00000000
.endobj lbl_80285A00


.include "macros.inc"
.file "data_802832E0.s"

# 0x802832E0..0x8029B910 | size: 0x18630
# Whole .data auto fragment absorbed as one registered unit (DECISIONS row 553):
# 1175 objects across the game's .data, so no per-unit sub-claim is possible until
# the range is registered; the row-69/70 straddle rule then admits later re-splits.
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

# .data:0x27EC | 0x80285ACC | size: 0x24
.obj jumptable_80285ACC, global
	.4byte fn_800558FC+0x30
	.4byte fn_800558FC+0x5C
	.4byte fn_800558FC+0x88
	.4byte fn_800558FC+0xB4
	.4byte fn_800558FC+0xE0
	.4byte fn_800558FC+0x10C
	.4byte fn_800558FC+0x138
	.4byte fn_800558FC+0x164
	.4byte fn_800558FC+0x190
.endobj jumptable_80285ACC

# .data:0x2810 | 0x80285AF0 | size: 0x18
.obj lbl_80285AF0, global
	.4byte 0x00002003
	.4byte lbl_8026AD80
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_80059240
	.4byte 0x00000000
.endobj lbl_80285AF0

# .data:0x2828 | 0x80285B08 | size: 0x2C
.obj lbl_80285B08, global
	.4byte 0x00002003
	.4byte lbl_8026AD89
	.4byte 0x00002004
	.4byte fn_800591A0
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800591CC
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80285B08

# .data:0x2854 | 0x80285B34 | size: 0x20
.obj lbl_80285B34, global
	.4byte 0x00002003
	.4byte lbl_8026AD93
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800590CC
	.4byte 0x0000201A
	.4byte fn_8005906C
	.4byte 0x00000000
.endobj lbl_80285B34

# .data:0x2874 | 0x80285B54 | size: 0x18
.obj lbl_80285B54, global
	.4byte 0x00002003
	.4byte lbl_8026ADC0
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_80058C6C
	.4byte 0x00000000
.endobj lbl_80285B54

# .data:0x288C | 0x80285B6C | size: 0x24
.obj lbl_80285B6C, global
	.4byte 0x00002003
	.4byte lbl_8026ADD2
	.4byte 0x00002004
	.4byte fn_80058008
	.4byte 0x0000100B
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8005806C
	.4byte 0x00000000
.endobj lbl_80285B6C

# .data:0x28B0 | 0x80285B90 | size: 0x20
.obj lbl_80285B90, global
	.4byte 0x00002003
	.4byte lbl_8026ADE0
	.4byte 0x00002004
	.4byte fn_80056698
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_800565B8
	.4byte 0x00000000
.endobj lbl_80285B90

# .data:0x28D0 | 0x80285BB0 | size: 0x20
.obj lbl_80285BB0, global
	.4byte 0x00002003
	.4byte lbl_8026ADFA
	.4byte 0x00002004
	.4byte fn_800561C8
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_800561A8
	.4byte 0x00000000
.endobj lbl_80285BB0

# .data:0x28F0 | 0x80285BD0 | size: 0x20
.obj lbl_80285BD0, global
	.4byte 0x00002003
	.4byte lbl_8026AE07
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80055D68
	.4byte 0x0000201A
	.4byte fn_80055CE4
	.4byte 0x00000000
.endobj lbl_80285BD0

# .data:0x2910 | 0x80285BF0 | size: 0x28
.obj lbl_80285BF0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8005A2A8
	.4byte returns_one
	.4byte fn_8005A2B8
	.4byte fn_8005A2C0
	.4byte fn_8005A2C8
	.4byte fn_8005A2D0
	.4byte fn_800578F0
	.4byte 0x00000000
.endobj lbl_80285BF0

# .data:0x2938 | 0x80285C18 | size: 0x48
.obj lbl_80285C18, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8005ADB4
	.4byte fn_8005AC88
	.4byte fn_8005AC5C
	.4byte fn_8005AC24
	.4byte fn_8005AABC
	.4byte fn_8005A79C
	.4byte fn_8005A584
	.4byte fn_8005A388
	.4byte 0x00000000
	.4byte fn_8005A2D8
	.4byte fn_8005A2E0
	.4byte fn_8005A2E8
	.4byte fn_8005A2F0
	.4byte fn_8005A2F8
	.4byte fn_8005A300
	.4byte fn_8005A308
.endobj lbl_80285C18

# .data:0x2980 | 0x80285C60 | size: 0x24
.obj jumptable_80285C60, global
	.4byte fn_8005A310+0x24
	.4byte fn_8005A310+0x2C
	.4byte fn_8005A310+0x34
	.4byte fn_8005A310+0x3C
	.4byte fn_8005A310+0x44
	.4byte fn_8005A310+0x4C
	.4byte fn_8005A310+0x54
	.4byte fn_8005A310+0x5C
	.4byte fn_8005A310+0x24
.endobj jumptable_80285C60

# .data:0x29A4 | 0x80285C84 | size: 0x48
.obj lbl_80285C84, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8005ADB4
	.4byte fn_8005AC88
	.4byte fn_8005AC5C
	.4byte fn_8005AC24
	.4byte fn_8005AABC
	.4byte fn_8005A79C
	.4byte fn_8005A584
	.4byte fn_8005A388
	.4byte fn_8005AE20
	.4byte fn_8005AE30
	.4byte fn_8005AE38
	.4byte fn_8005AE40
	.4byte fn_8005AE48
	.4byte fn_8005AE50
	.4byte fn_8005AE58
	.4byte fn_8005AE60
.endobj lbl_80285C84

# .data:0x29EC | 0x80285CCC | size: 0x4C
.obj lbl_80285CCC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8005ADB4
	.4byte fn_8005AC88
	.4byte fn_8005AC5C
	.4byte fn_8005AC24
	.4byte fn_8005AABC
	.4byte fn_8005A79C
	.4byte fn_8005A584
	.4byte fn_8005A388
	.4byte fn_8005AE68
	.4byte fn_8005A2D8
	.4byte fn_8005A2E0
	.4byte fn_8005A2E8
	.4byte fn_8005A2F0
	.4byte fn_8005A2F8
	.4byte fn_8005A300
	.4byte fn_8005A308
	.4byte 0x00000000
.endobj lbl_80285CCC

# .data:0x2A38 | 0x80285D18 | size: 0x10C
.obj jumptable_80285D18, global
	.4byte fn_8005B760+0x24
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x2C
	.4byte fn_8005B760+0x34
	.4byte fn_8005B760+0x24
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x2C
	.4byte fn_8005B760+0x24
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x24
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x34
	.4byte fn_8005B760+0x2C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x34
	.4byte fn_8005B760+0x34
	.4byte fn_8005B760+0x34
	.4byte fn_8005B760+0x2C
	.4byte fn_8005B760+0x2C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x3C
	.4byte fn_8005B760+0x2C
.endobj jumptable_80285D18

# .data:0x2B44 | 0x80285E24 | size: 0x4
.obj gap_07_80285E24_data, global
.hidden gap_07_80285E24_data
	.4byte 0x00000000
.endobj gap_07_80285E24_data

# .data:0x2B48 | 0x80285E28 | size: 0x24
.obj jumptable_80285E28, global
	.4byte fn_80060BA4+0x2E8
	.4byte fn_80060BA4+0xA8
	.4byte fn_80060BA4+0xF4
	.4byte fn_80060BA4+0x140
	.4byte fn_80060BA4+0x18C
	.4byte fn_80060BA4+0x1D8
	.4byte fn_80060BA4+0x224
	.4byte fn_80060BA4+0x2D8
	.4byte fn_80060BA4+0x270
.endobj jumptable_80285E28

# .data:0x2B6C | 0x80285E4C | size: 0x24
.obj jumptable_80285E4C, global
	.4byte fn_80060F70+0x300
	.4byte fn_80060F70+0xC0
	.4byte fn_80060F70+0x10C
	.4byte fn_80060F70+0x158
	.4byte fn_80060F70+0x1A4
	.4byte fn_80060F70+0x1F0
	.4byte fn_80060F70+0x23C
	.4byte fn_80060F70+0x2F0
	.4byte fn_80060F70+0x288
.endobj jumptable_80285E4C

# .data:0x2B90 | 0x80285E70 | size: 0x18
.obj lbl_80285E70, global
	.4byte 0x00000000
	.4byte 0x00000002
	.4byte 0x00000004
	.4byte 0x00000005
	.4byte 0x00000006
	.4byte 0x00000007
.endobj lbl_80285E70

# .data:0x2BA8 | 0x80285E88 | size: 0x40
.obj lbl_80285E88, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
	.4byte 0x00000004
	.4byte 0x00000005
	.4byte 0x00000006
	.4byte 0x00000007
	.4byte 0x00000008
	.4byte 0x00000009
	.4byte 0x0000000A
	.4byte 0x0000000B
	.4byte 0x0000000C
	.4byte 0x0000000D
	.4byte 0x0000000E
	.4byte 0x0000000F
.endobj lbl_80285E88

# .data:0x2BE8 | 0x80285EC8 | size: 0x20
.obj lbl_80285EC8, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
	.4byte 0x00000004
	.4byte 0x00000005
	.4byte 0x00000006
	.4byte 0x00000007
.endobj lbl_80285EC8

# .data:0x2C08 | 0x80285EE8 | size: 0x20
.obj lbl_80285EE8, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
	.4byte 0x00000004
	.4byte 0x00000005
	.4byte 0x00000006
	.4byte 0x00000007
.endobj lbl_80285EE8

# .data:0x2C28 | 0x80285F08 | size: 0x28
.obj lbl_80285F08, global
	.4byte 0x0000001E
	.4byte 0x00000021
	.4byte 0x00000024
	.4byte 0x00000027
	.4byte 0x0000002A
	.4byte 0x0000002D
	.4byte 0x00000030
	.4byte 0x00000033
	.4byte 0x00000036
	.4byte 0x00000039
.endobj lbl_80285F08

# .data:0x2C50 | 0x80285F30 | size: 0x10
.obj lbl_80285F30, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
.endobj lbl_80285F30

# .data:0x2C60 | 0x80285F40 | size: 0x14
.obj lbl_80285F40, global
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
.endobj lbl_80285F40

# .data:0x2C74 | 0x80285F54 | size: 0x24
.obj jumptable_80285F54, global
	.4byte fn_8006A384+0x280
	.4byte fn_8006A384+0x40
	.4byte fn_8006A384+0x8C
	.4byte fn_8006A384+0xD8
	.4byte fn_8006A384+0x124
	.4byte fn_8006A384+0x170
	.4byte fn_8006A384+0x1BC
	.4byte fn_8006A384+0x270
	.4byte fn_8006A384+0x208
.endobj jumptable_80285F54

# .data:0x2C98 | 0x80285F78 | size: 0x24
.obj jumptable_80285F78, global
	.4byte fn_8006A930+0x334
	.4byte fn_8006A930+0xF4
	.4byte fn_8006A930+0x140
	.4byte fn_8006A930+0x18C
	.4byte fn_8006A930+0x1D8
	.4byte fn_8006A930+0x224
	.4byte fn_8006A930+0x270
	.4byte fn_8006A930+0x324
	.4byte fn_8006A930+0x2BC
.endobj jumptable_80285F78

# .data:0x2CBC | 0x80285F9C | size: 0x24
.obj jumptable_80285F9C, global
	.4byte fn_8006B39C+0x67C
	.4byte fn_8006B39C+0x43C
	.4byte fn_8006B39C+0x488
	.4byte fn_8006B39C+0x4D4
	.4byte fn_8006B39C+0x520
	.4byte fn_8006B39C+0x56C
	.4byte fn_8006B39C+0x5B8
	.4byte fn_8006B39C+0x66C
	.4byte fn_8006B39C+0x604
.endobj jumptable_80285F9C

# .data:0x2CE0 | 0x80285FC0 | size: 0x24
.obj jumptable_80285FC0, global
	.4byte fn_8006B39C+0x2B8
	.4byte fn_8006B39C+0x78
	.4byte fn_8006B39C+0xC4
	.4byte fn_8006B39C+0x110
	.4byte fn_8006B39C+0x15C
	.4byte fn_8006B39C+0x1A8
	.4byte fn_8006B39C+0x1F4
	.4byte fn_8006B39C+0x2A8
	.4byte fn_8006B39C+0x240
.endobj jumptable_80285FC0

# .data:0x2D04 | 0x80285FE4 | size: 0x4
.obj gap_07_80285FE4_data, global
.hidden gap_07_80285FE4_data
	.4byte 0x00000000
.endobj gap_07_80285FE4_data

# .data:0x2D08 | 0x80285FE8 | size: 0xC
.obj lbl_80285FE8, global
	.4byte lbl_80367350
	.4byte lbl_80367358
	.4byte 0x00000000
.endobj lbl_80285FE8

# .data:0x2D14 | 0x80285FF4 | size: 0x54
.obj lbl_80285FF4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80072170
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_8006F170
	.4byte fn_8006F2E0
	.4byte fn_80025548
	.4byte fn_8006F2B8
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80285FF4

# .data:0x2D68 | 0x80286048 | size: 0x1C
.obj jumptable_80286048, global
	.4byte fn_80070F54+0xBC
	.4byte fn_80070F54+0xD4
	.4byte fn_80070F54+0xC8
	.4byte fn_80070F54+0x100
	.4byte fn_80070F54+0xE0
	.4byte fn_80070F54+0xF8
	.4byte fn_80070F54+0xEC
.endobj jumptable_80286048

# .data:0x2D84 | 0x80286064 | size: 0x80
.obj lbl_80286064, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8006F2F0
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_8006F54C
	.4byte fn_8006F370
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8006F398
	.4byte fn_8006F378
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_80072220
	.4byte fn_80072228
	.4byte fn_8007219C
	.4byte fn_80072194
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072218
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_80286064

# .data:0x2E04 | 0x802860E4 | size: 0x100
.obj lbl_802860E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8006F514
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_8006F54C
	.4byte fn_8006F370
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8006F398
	.4byte fn_8006F378
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_80072220
	.4byte fn_80072228
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800721B4
	.4byte fn_800255C4
	.4byte fn_8006F7F0
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_8006F9F4
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_80072328
	.4byte fn_80072320
	.4byte fn_800721D8
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072298
	.4byte fn_800722DC
	.4byte fn_80072288
	.4byte fn_80072290
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_8006F710
.endobj lbl_802860E4

# .data:0x2F04 | 0x802861E4 | size: 0x100
.obj lbl_802861E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800721B4
	.4byte fn_800255C4
	.4byte fn_8006F7F0
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_8006F9F4
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_80072328
	.4byte fn_80072320
	.4byte fn_800721D8
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072298
	.4byte fn_800722DC
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800721B4
	.4byte fn_800255C4
	.4byte fn_8006FC50
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_8006FE44
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800721E8
	.4byte fn_8007234C
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_802861E4

# .data:0x3004 | 0x802862E4 | size: 0x54
.obj lbl_802862E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80070084
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802862E4

# .data:0x3058 | 0x80286338 | size: 0x84
.obj lbl_80286338, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800701FC
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_80072354
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte fn_800721F0
.endobj lbl_80286338

# .data:0x30DC | 0x802863BC | size: 0x80
.obj lbl_802863BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80070678
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_800721E0
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_802863BC

# .data:0x315C | 0x8028643C | size: 0xD4
.obj lbl_8028643C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800708F8
	.4byte fn_80070F3C
	.4byte fn_80070EDC
	.4byte fn_80070B3C
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007236C
	.4byte fn_80072374
	.4byte fn_80072200
	.4byte fn_80072364
	.4byte fn_8007237C
	.4byte fn_80072384
	.4byte fn_8007238C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80070C24
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028643C

# .data:0x3230 | 0x80286510 | size: 0x80
.obj lbl_80286510, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80070C98
	.4byte fn_80070F3C
	.4byte fn_80070EDC
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007236C
	.4byte fn_80072374
	.4byte fn_80072200
	.4byte fn_8007239C
	.4byte fn_8007237C
	.4byte fn_80072384
	.4byte fn_8007238C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80286510

# .data:0x32B0 | 0x80286590 | size: 0x80
.obj lbl_80286590, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800719E4
	.4byte fn_80071B54
	.4byte fn_80071B34
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_80072208
	.4byte fn_800255D8
	.4byte fn_800721A4
	.4byte fn_800723D4
	.4byte fn_800723DC
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800723A4
	.4byte fn_800723B4
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80286590

# .data:0x3330 | 0x80286610 | size: 0x54
.obj lbl_80286610, global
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
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80286610

# .data:0x3384 | 0x80286664 | size: 0x80
.obj lbl_80286664, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80071E0C
	.4byte fn_80072100
	.4byte fn_80072088
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_80072210
	.4byte fn_800255D8
	.4byte fn_800721A4
	.4byte fn_800723D4
	.4byte fn_800723DC
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80286664

# .data:0x3404 | 0x802866E4 | size: 0x80
.obj lbl_802866E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800721B4
	.4byte fn_800255C4
	.4byte fn_80070678
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_800721E0
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_802866E4

# .data:0x3484 | 0x80286764 | size: 0x54
.obj lbl_80286764, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800723E4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80070084
	.4byte fn_80072150
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80286764

# .data:0x34D8 | 0x802867B8 | size: 0x54
.obj lbl_802867B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800723E4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80070084
	.4byte fn_80072160
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802867B8

# .data:0x352C | 0x8028680C | size: 0x54
.obj lbl_8028680C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800723E4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80070084
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028680C

# .data:0x3580 | 0x80286860 | size: 0x548
.obj lbl_80286860, global
	.4byte 0x00002003
	.4byte lbl_8026BD56
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80073E34
	.4byte 0x0000100A
	.4byte 0x00011201
	.4byte 0x01021200
	.4byte 0x0F031200
	.4byte 0x15041200
	.4byte 0x27051200
	.4byte 0x2A061200
	.4byte 0x31061200
	.4byte 0x10071200
	.4byte 0x02081200
	.4byte 0x06091200
	.4byte 0x130B1200
	.4byte 0x190D1200
	.4byte 0x1A0E1200
	.4byte 0x07111200
	.4byte 0x0D021200
	.4byte 0x29021200
	.4byte 0x1B0F1200
	.4byte 0x1C101200
	.4byte 0x08121200
	.4byte 0x09021200
	.4byte 0x0E021200
	.4byte 0x140C1200
	.4byte 0x11171200
	.4byte 0x17151200
	.4byte 0x18161200
	.4byte 0x0B191200
	.4byte 0x0C1A1200
	.4byte 0x321B1200
	.4byte 0x331C1200
	.4byte 0x20021200
	.4byte 0x221E1200
	.4byte 0x21021200
	.4byte 0x1E201200
	.4byte 0x12211200
	.4byte 0x2B221200
	.4byte 0x1D231200
	.4byte 0x2E021200
	.4byte 0x54911001
	.4byte 0x00041001
	.4byte 0x0000220A
	.4byte lbl_8026BD64
	.4byte 0x0026100C
	.4byte 0x00051001
	.4byte 0x0000220A
	.4byte lbl_8026BD6F
	.4byte 0x0026100C
	.4byte 0x00031001
	.4byte 0x00001202
	.4byte 0x0000220A
	.4byte lbl_8026BD77
	.4byte 0x00261001
	.4byte 0x0000200F
	.4byte fn_80073E04
	.4byte 0x0000100A
	.4byte 0x00001203
	.4byte 0x0000200F
	.4byte fn_800728C8
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0000200F
	.4byte fn_8007285C
	.4byte 0x0000200F
	.4byte fn_8002FBA8
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00261201
	.4byte 0x0000200F
	.4byte fn_8007278C
	.4byte 0x0002100C
	.4byte 0x00061001
	.4byte 0x0000220A
	.4byte lbl_8026BD82
	.4byte 0x0000200F
	.4byte fn_80073DD4
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0000200F
	.4byte fn_80072810
	.4byte 0x0000200F
	.4byte fn_8002F82C
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00061201
	.4byte 0x0000200F
	.4byte fn_8007278C
	.4byte 0x0002100C
	.4byte 0x00071001
	.4byte 0x00001202
	.4byte 0x0000220A
	.4byte lbl_8026BD89
	.4byte 0x0000200F
	.4byte fn_80073DA4
	.4byte 0x0000100A
	.4byte 0x00001203
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0000200F
	.4byte fn_800727E0
	.4byte 0x00022011
	.4byte fn_80072740
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00071201
	.4byte 0x0000200F
	.4byte fn_8007278C
	.4byte 0x0002100C
	.4byte 0x00091001
	.4byte 0x0000220A
	.4byte lbl_8026BD91
	.4byte 0x0000200F
	.4byte fn_80031DF8
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x00251001
	.4byte 0x0000200F
	.4byte fn_8009197C
	.4byte 0x0000200F
	.4byte fn_800AB2A4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800728C8
	.4byte 0x0000200F
	.4byte fn_80072890
	.4byte 0x0000200F
	.4byte fn_800726A8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80072624
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x000A1001
	.4byte 0x0000220A
	.4byte lbl_8026BD91
	.4byte 0x0000200F
	.4byte fn_80031DF8
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00081201
	.4byte 0x0025100C
	.4byte 0x00081001
	.4byte 0x0000220A
	.4byte lbl_8026BD9C
	.4byte 0x0000200F
	.4byte fn_80073C74
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800728C8
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001200
	.4byte 0x00001201
	.4byte 0x280A1200
	.4byte 0x0000200F
	.4byte fn_800727E0
	.4byte 0x00022011
	.4byte fn_80072740
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00081201
	.4byte 0x0002100C
	.4byte 0x000B1001
	.4byte 0x0000220A
	.4byte lbl_8026BDA5
	.4byte 0x0000200F
	.4byte fn_80031FF8
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x000C1001
	.4byte 0x0000220A
	.4byte lbl_8026BDB1
	.4byte 0x0000200F
	.4byte fn_80031F6C
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x000D1001
	.4byte 0x0000220A
	.4byte lbl_8026BDBD
	.4byte 0x0000200F
	.4byte fn_80031EE4
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x000E1001
	.4byte 0x0000220A
	.4byte lbl_8026BDC8
	.4byte 0x0000200F
	.4byte fn_80031E74
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x00111001
	.4byte 0x0000220A
	.4byte lbl_8026BDD4
	.4byte 0x0000200F
	.4byte fn_80031BD0
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x000F1001
	.4byte 0x0000220A
	.4byte lbl_8026BDDD
	.4byte 0x0000200F
	.4byte fn_80031CA0
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x00101001
	.4byte 0x0000220A
	.4byte lbl_8026BDE7
	.4byte 0x0000200F
	.4byte fn_80031C18
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x00151001
	.4byte 0x0002100C
	.4byte 0x00161001
	.4byte 0x0002100C
	.4byte 0x00171001
	.4byte 0x0000220A
	.4byte lbl_8026BDF1
	.4byte 0x00271001
	.4byte 0x0000200F
	.4byte fn_80031A70
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0000200F
	.4byte fn_80073C14
	.4byte 0x00271201
	.4byte 0x0002100C
	.4byte 0x00191001
	.4byte 0x0000220A
	.4byte lbl_8026BDFB
	.4byte 0x0000200F
	.4byte fn_800318F0
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x001A1001
	.4byte 0x0000220A
	.4byte lbl_8026BE04
	.4byte 0x0000200F
	.4byte fn_8003196C
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x001B1001
	.4byte 0x001C1001
	.4byte 0x0000200F
	.4byte fn_80182EC8
	.4byte 0x0000100A
	.4byte 0x0002100C
	.4byte 0x001E1001
	.4byte 0x0000220A
	.4byte lbl_8026BE0D
	.4byte 0x0002100C
	.4byte 0x00201001
	.4byte 0x0000220A
	.4byte lbl_8026BE11
	.4byte 0x0000200F
	.4byte fn_80031550
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x00211001
	.4byte 0x0000220A
	.4byte lbl_8026BE17
	.4byte 0x0000200F
	.4byte fn_80031508
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x00221001
	.4byte 0x0000220A
	.4byte lbl_8026BE17
	.4byte 0x0002100C
	.4byte 0x00231001
	.4byte 0x0000220A
	.4byte lbl_8026BE21
	.4byte 0x0000200F
	.4byte fn_8002F788
	.4byte 0x0000100A
	.4byte 0x00002204
	.4byte fn_800919D8
	.4byte 0x00001201
	.4byte 0x0002100C
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_8009197C
	.4byte 0x0063100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_800918B0
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80286860

# .data:0x3AC8 | 0x80286DA8 | size: 0x130
.obj lbl_80286DA8, global
	.4byte 0x0006100A
	.4byte 0x00002005
	.4byte fn_80073208
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80073188
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80073164
	.4byte 0x0000200F
	.4byte fn_8007303C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_80072ED4
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_80072E80
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_80072E2C
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80072DD8
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_80072D84
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_80072D30
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_80072CDC
	.4byte 0x0000201A
	.4byte fn_80072F28
	.4byte 0x000A1001
	.4byte 0x0000201A
	.4byte fn_80072AD4
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_80072A2C
	.4byte 0x000A100A
	.4byte 0x0063100C
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80072CB0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80072C64
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80072B6C
	.4byte 0x0006100A
	.4byte 0x000B1001
	.4byte 0x0000200F
	.4byte fn_80072B04
	.4byte 0x0000201A
	.4byte fn_80072AD4
	.4byte 0x0000200F
	.4byte fn_80072A94
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80072A48
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80286DA8

# .data:0x3BF8 | 0x80286ED8 | size: 0x18
.obj lbl_80286ED8, global
	.4byte 0x0000200F
	.4byte fn_800729FC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80072988
	.4byte 0x00000000
.endobj lbl_80286ED8

# .data:0x3C10 | 0x80286EF0 | size: 0x50
.obj lbl_80286EF0, global
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800A8400
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_80072954
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8007293C
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x0000200F
	.4byte fn_800A8428
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_80286EF0

# .data:0x3C60 | 0x80286F40 | size: 0x18
.obj lbl_80286F40, global
	.4byte lbl_80367360
	.4byte lbl_80367364
	.4byte lbl_8036736C
	.4byte lbl_80367368
	.4byte lbl_80367370
	.4byte 0x00000000
.endobj lbl_80286F40

# .data:0x3C78 | 0x80286F58 | size: 0x18
.obj lbl_80286F58, global
	.4byte lbl_80367790
	.4byte lbl_80367798
	.4byte lbl_803677AC
	.4byte lbl_803679BC
	.4byte lbl_80367ACC
	.4byte 0x00000000
.endobj lbl_80286F58

# .data:0x3C90 | 0x80286F70 | size: 0x54
.obj lbl_80286F70, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80073394
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800733A4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80286F70

# .data:0x3CE4 | 0x80286FC4 | size: 0x54
.obj lbl_80286FC4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800733E4
	.4byte fn_800733FC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_800733F4
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8007340C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80286FC4

# .data:0x3D38 | 0x80287018 | size: 0x54
.obj lbl_80287018, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80073464
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800734B0
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80073474
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287018

# .data:0x3D8C | 0x8028706C | size: 0x54
.obj lbl_8028706C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800734EC
	.4byte fn_80073518
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80073544
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028706C

# .data:0x3DE0 | 0x802870C0 | size: 0x54
.obj lbl_802870C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007355C
	.4byte fn_80073588
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800735B4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802870C0

# .data:0x3E34 | 0x80287114 | size: 0x54
.obj lbl_80287114, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800735E4
	.4byte fn_80073610
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800736F0
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8007363C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287114

# .data:0x3E88 | 0x80287168 | size: 0x54
.obj lbl_80287168, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80073740
	.4byte fn_8007376C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80073798
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287168

# .data:0x3EDC | 0x802871BC | size: 0x54
.obj lbl_802871BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800737DC
	.4byte fn_80073808
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80073834
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802871BC

# .data:0x3F30 | 0x80287210 | size: 0xA0
.obj lbl_80287210, global
	.4byte lbl_8036739C
	.4byte lbl_803673A0
	.4byte lbl_803673E4
	.4byte lbl_803673A4
	.4byte lbl_803673AC
	.4byte lbl_803673B4
	.4byte lbl_803673CC
	.4byte lbl_803673B8
	.4byte lbl_803673E8
	.4byte lbl_803673FC
	.4byte lbl_803673BC
	.4byte lbl_803673C0
	.4byte lbl_803673C4
	.4byte lbl_803673C8
	.4byte lbl_803673D0
	.4byte lbl_803673D4
	.4byte lbl_803673EC
	.4byte lbl_803673D8
	.4byte lbl_803673E0
	.4byte lbl_803673DC
	.4byte lbl_803673B0
	.4byte lbl_80367408
	.4byte lbl_8036740C
	.4byte lbl_803673A8
	.4byte lbl_803673F8
	.4byte lbl_80367410
	.4byte lbl_803673F0
	.4byte lbl_803673F4
	.4byte lbl_80367398
	.4byte 0x00000000
	.4byte lbl_8036741C
	.4byte lbl_8036741C
	.4byte lbl_8036741C
	.4byte lbl_8036741C
	.4byte 0x00000000
	.4byte lbl_80367424
	.4byte lbl_80367424
	.4byte lbl_80367424
	.4byte lbl_80367424
	.4byte 0x00000000
.endobj lbl_80287210

# .data:0x3FD0 | 0x802872B0 | size: 0xC8
.obj lbl_802872B0, global
	.4byte 0x0000200F
	.4byte fn_80073CE4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80073CA4
	.4byte 0x00000000
	.4byte lbl_80367428
	.4byte lbl_8036742C
	.4byte lbl_80367430
	.4byte lbl_80367434
	.4byte lbl_80367438
	.4byte 0x00000000
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte lbl_80367444
	.4byte 0x00000000
	.4byte lbl_80367448
	.4byte lbl_8036744C
	.4byte 0x00000000
	.4byte lbl_80367450
	.4byte lbl_80367454
	.4byte 0x00000000
	.4byte lbl_80367450
	.4byte lbl_80367458
	.4byte 0x00000000
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte lbl_8036745C
	.4byte 0x00000000
	.4byte lbl_80367460
	.4byte lbl_80367460
	.4byte lbl_80367460
	.4byte lbl_80367460
	.4byte 0x00000000
	.4byte lbl_80367474
	.4byte lbl_80367474
	.4byte lbl_80367474
	.4byte lbl_80367474
	.4byte lbl_80367474
	.4byte 0x00000000
.endobj lbl_802872B0

# .data:0x4098 | 0x80287378 | size: 0x40
.obj lbl_80287378, global
	.4byte 0x00002004
	.4byte fn_80073A3C
	.4byte 0x0000200F
	.4byte fn_80073BB8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80073B74
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80073A60
	.4byte 0x0000200F
	.4byte fn_800739E8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800739A8
	.4byte 0x00000000
.endobj lbl_80287378

# .data:0x40D8 | 0x802873B8 | size: 0x80
.obj lbl_802873B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800743B4
	.4byte fn_80074370
	.4byte fn_80070EDC
	.4byte fn_800720C8
	.4byte fn_8007437C
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007236C
	.4byte fn_80072374
	.4byte fn_80072200
	.4byte fn_8007239C
	.4byte fn_8007237C
	.4byte fn_80072384
	.4byte fn_8007238C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_802873B8

# .data:0x4158 | 0x80287438 | size: 0x54
.obj lbl_80287438, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80074864
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800745E8
	.4byte fn_800747AC
	.4byte fn_80074758
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_8007485C
	.4byte fn_80025570
	.4byte fn_8007486C
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287438

# .data:0x41AC | 0x8028748C | size: 0x84
.obj lbl_8028748C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800748E8
	.4byte fn_800255C4
	.4byte fn_800701FC
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_80074A28
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_80072354
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte fn_800749D4
.endobj lbl_8028748C

# .data:0x4230 | 0x80287510 | size: 0xB0
.obj lbl_80287510, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80074AA8
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80074A38
	.4byte fn_80024364
	.4byte fn_80074AE4
	.4byte fn_80074B78
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte fn_80074A30
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80074AA8
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80074BA4
	.4byte fn_80024364
	.4byte fn_80074AE4
	.4byte fn_80074B78
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte fn_80074ADC
.endobj lbl_80287510

# .data:0x42E0 | 0x802875C0 | size: 0x80
.obj lbl_802875C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80074C44
	.4byte fn_80074C30
	.4byte fn_80070EDC
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007236C
	.4byte fn_80072374
	.4byte fn_80072200
	.4byte fn_8007239C
	.4byte fn_8007237C
	.4byte fn_80072384
	.4byte fn_8007238C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_80074DDC
	.4byte fn_80071F5C
.endobj lbl_802875C0

# .data:0x4360 | 0x80287640 | size: 0x54
.obj lbl_80287640, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80074DEC
	.4byte fn_80074E4C
	.4byte fn_80074EB0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80074EDC
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287640

# .data:0x43B4 | 0x80287694 | size: 0x80
.obj lbl_80287694, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80074F20
	.4byte fn_80074F0C
	.4byte fn_80070EDC
	.4byte fn_80070B3C
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007236C
	.4byte fn_80072374
	.4byte fn_80072200
	.4byte fn_80072364
	.4byte fn_8007237C
	.4byte fn_80072384
	.4byte fn_8007238C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80287694

# .data:0x4434 | 0x80287714 | size: 0x54
.obj lbl_80287714, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80075108
	.4byte fn_80075290
	.4byte fn_80075178
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_800750D8
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287714

# .data:0x4488 | 0x80287768 | size: 0x80
.obj lbl_80287768, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800752F4
	.4byte fn_800255C4
	.4byte fn_80070678
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800703C4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_800721E0
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_80287768

# .data:0x4508 | 0x802877E8 | size: 0x80
.obj lbl_802877E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80075320
	.4byte fn_800255C4
	.4byte fn_80070678
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_8007534C
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_800721E0
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_802877E8

# .data:0x4588 | 0x80287868 | size: 0x84
.obj lbl_80287868, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80075364
	.4byte fn_800255C4
	.4byte fn_800701FC
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800753BC
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_80072354
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte fn_80075390
.endobj lbl_80287868

# .data:0x460C | 0x802878EC | size: 0x84
.obj lbl_802878EC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800753D4
	.4byte fn_800255C4
	.4byte fn_800701FC
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_8007542C
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_80072354
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte fn_80075400
.endobj lbl_802878EC

# .data:0x4690 | 0x80287970 | size: 0x84
.obj lbl_80287970, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80075444
	.4byte fn_800255C4
	.4byte fn_800701FC
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_8007549C
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_80072354
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
	.4byte fn_80075470
.endobj lbl_80287970

# .data:0x4714 | 0x802879F4 | size: 0x54
.obj lbl_802879F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800754B4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800754E0
	.4byte fn_80070084
	.4byte fn_800754E8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802879F4

# .data:0x4768 | 0x80287A48 | size: 0x54
.obj lbl_80287A48, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800754F0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8007551C
	.4byte fn_80070084
	.4byte fn_80075524
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287A48

# .data:0x47BC | 0x80287A9C | size: 0x54
.obj lbl_80287A9C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007553C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80075568
	.4byte fn_80070084
	.4byte fn_80075570
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287A9C

# .data:0x4810 | 0x80287AF0 | size: 0x80
.obj lbl_80287AF0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80075578
	.4byte fn_800255C4
	.4byte fn_80070678
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800755A4
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_800721E0
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_80287AF0

# .data:0x4890 | 0x80287B70 | size: 0x54
.obj lbl_80287B70, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800755C8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800755F4
	.4byte fn_80070084
	.4byte fn_800755FC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287B70

# .data:0x48E4 | 0x80287BC4 | size: 0x54
.obj lbl_80287BC4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075630
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8007565C
	.4byte fn_80070084
	.4byte fn_80075664
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287BC4

# .data:0x4938 | 0x80287C18 | size: 0xA8
.obj lbl_80287C18, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80075784
	.4byte fn_80070C24
	.4byte fn_80075814
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80070C24
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287C18

# .data:0x49E0 | 0x80287CC0 | size: 0x54
.obj lbl_80287CC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075878
	.4byte fn_800758A4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800758D0
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80075930
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287CC0

# .data:0x4A34 | 0x80287D14 | size: 0x54
.obj lbl_80287D14, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075B54
	.4byte fn_80075B80
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800759E8
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80075A9C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287D14

# .data:0x4A88 | 0x80287D68 | size: 0x54
.obj lbl_80287D68, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075BAC
	.4byte fn_80075BD8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80075C04
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80075C78
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287D68

# .data:0x4ADC | 0x80287DBC | size: 0x54
.obj lbl_80287DBC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075DAC
	.4byte fn_80075DD8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80075E04
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80075EB4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287DBC

# .data:0x4B30 | 0x80287E10 | size: 0x54
.obj lbl_80287E10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075FB8
	.4byte fn_80075FE4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076010
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800760B8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287E10

# .data:0x4B84 | 0x80287E64 | size: 0x54
.obj lbl_80287E64, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800760E4
	.4byte fn_80070C24
	.4byte fn_80076148
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287E64

# .data:0x4BD8 | 0x80287EB8 | size: 0x80
.obj lbl_80287EB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80076174
	.4byte fn_80070F3C
	.4byte fn_80070EDC
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007236C
	.4byte fn_80072374
	.4byte fn_80072200
	.4byte fn_8007239C
	.4byte fn_8007237C
	.4byte fn_80072384
	.4byte fn_8007238C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80287EB8

# .data:0x4C58 | 0x80287F38 | size: 0x54
.obj lbl_80287F38, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8007633C
	.4byte fn_80024364
	.4byte fn_80070C24
	.4byte fn_80076380
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800763DC
	.4byte fn_80076494
	.4byte fn_80076398
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287F38

# .data:0x4CAC | 0x80287F8C | size: 0x54
.obj lbl_80287F8C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800764B8
	.4byte fn_80070C24
	.4byte fn_80076574
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800765BC
	.4byte fn_800766B0
	.4byte fn_80070BF4
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80287F8C

# .data:0x4D00 | 0x80287FE0 | size: 0x80
.obj lbl_80287FE0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80071E0C
	.4byte fn_80072100
	.4byte fn_80072088
	.4byte fn_800720C8
	.4byte fn_800766D4
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_80072210
	.4byte fn_800255D8
	.4byte fn_800721A4
	.4byte fn_800723D4
	.4byte fn_800723DC
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80287FE0

# .data:0x4D80 | 0x80288060 | size: 0x54
.obj lbl_80288060, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076740
	.4byte fn_8007676C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076798
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800767FC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288060

# .data:0x4DD4 | 0x802880B4 | size: 0x54
.obj lbl_802880B4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076814
	.4byte fn_80076840
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8007686C
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80076910
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_8007693C
	.4byte fn_80076970
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802880B4

# .data:0x4E28 | 0x80288108 | size: 0x54
.obj lbl_80288108, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076994
	.4byte fn_800769C0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800769EC
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80076A88
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288108

# .data:0x4E7C | 0x8028815C | size: 0x54
.obj lbl_8028815C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076B3C
	.4byte fn_80076B68
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076B94
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80076C38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028815C

# .data:0x4ED0 | 0x802881B0 | size: 0x54
.obj lbl_802881B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076C50
	.4byte fn_80076C7C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076CA8
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80076D4C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802881B0

# .data:0x4F24 | 0x80288204 | size: 0x54
.obj lbl_80288204, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076D64
	.4byte fn_80076D90
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076DBC
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80076E38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288204

# .data:0x4F78 | 0x80288258 | size: 0x54
.obj lbl_80288258, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80075B54
	.4byte fn_80075B80
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076EB4
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80076E9C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288258

# .data:0x4FCC | 0x802882AC | size: 0x54
.obj lbl_802882AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80076F28
	.4byte fn_80076F54
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80076F80
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8007703C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80077008
.endobj lbl_802882AC

# .data:0x5020 | 0x80288300 | size: 0x54
.obj lbl_80288300, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80077074
	.4byte fn_800770A0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800770CC
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077184
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80077150
.endobj lbl_80288300

# .data:0x5074 | 0x80288354 | size: 0x54
.obj lbl_80288354, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800771BC
	.4byte fn_800771E8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80077214
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800772AC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288354

# .data:0x50C8 | 0x802883A8 | size: 0x54
.obj lbl_802883A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800772EC
	.4byte fn_80077318
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80077344
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800773C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802883A8

# .data:0x511C | 0x802883FC | size: 0x54
.obj lbl_802883FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800773E0
	.4byte fn_8007740C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80077438
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8007749C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802883FC

# .data:0x5170 | 0x80288450 | size: 0x60
.obj lbl_80288450, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800774DC
	.4byte fn_80077508
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80077574
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800776A0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte fn_80077534
	.4byte fn_80077560
	.4byte fn_80077568
.endobj lbl_80288450

# .data:0x51D0 | 0x802884B0 | size: 0x60
.obj lbl_802884B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80077808
	.4byte fn_80077834
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80077574
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800776A0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte fn_800777DC
	.4byte fn_800777D4
	.4byte fn_80077694
.endobj lbl_802884B0

# .data:0x5230 | 0x80288510 | size: 0x54
.obj lbl_80288510, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80077860
	.4byte fn_8007788C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800778B8
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8007791C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288510

# .data:0x5284 | 0x80288564 | size: 0x54
.obj lbl_80288564, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007793C
	.4byte fn_80077968
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80077934
	.4byte fn_80077994
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077A18
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288564

# .data:0x52D8 | 0x802885B8 | size: 0x54
.obj lbl_802885B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80077A38
	.4byte fn_80077A64
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80077A30
	.4byte fn_80077A90
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077B24
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802885B8

# .data:0x532C | 0x8028860C | size: 0x54
.obj lbl_8028860C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077B3C
	.4byte fn_80077B54
	.4byte fn_80077B80
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80077B4C
	.4byte fn_80077BAC
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077C64
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028860C

# .data:0x5380 | 0x80288660 | size: 0x54
.obj lbl_80288660, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077C7C
	.4byte fn_80077C94
	.4byte fn_80077CC0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80077C8C
	.4byte fn_80077CEC
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077D70
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288660

# .data:0x53D4 | 0x802886B4 | size: 0x54
.obj lbl_802886B4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077D88
	.4byte fn_80077DA0
	.4byte fn_80077E00
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80077D98
	.4byte fn_80077E60
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077ED0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802886B4

# .data:0x5428 | 0x80288708 | size: 0x54
.obj lbl_80288708, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077EE8
	.4byte fn_80077F00
	.4byte fn_80077F2C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80077EF8
	.4byte fn_80077F58
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80077FE0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288708

# .data:0x547C | 0x8028875C | size: 0x54
.obj lbl_8028875C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077FF8
	.4byte fn_80078008
	.4byte fn_80078034
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80078060
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800780E8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028875C

# .data:0x54D0 | 0x802887B0 | size: 0x54
.obj lbl_802887B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80078100
	.4byte fn_8007812C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80078158
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80078224
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80078334
	.4byte fn_80078420
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802887B0

# .data:0x5524 | 0x80288804 | size: 0x54
.obj lbl_80288804, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80078444
	.4byte fn_80078470
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800784B4
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8007849C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800785E4
	.4byte fn_80078618
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288804

# .data:0x5578 | 0x80288858 | size: 0x54
.obj lbl_80288858, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007863C
	.4byte fn_80078668
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800786AC
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80078694
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800785E4
	.4byte fn_80078618
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288858

# .data:0x55CC | 0x802888AC | size: 0x54
.obj lbl_802888AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800787A0
	.4byte fn_800787CC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80078810
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800787F8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800785E4
	.4byte fn_80078618
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802888AC

# .data:0x5620 | 0x80288900 | size: 0x54
.obj lbl_80288900, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80078904
	.4byte fn_80078930
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8007895C
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800789B4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288900

# .data:0x5674 | 0x80288954 | size: 0x54
.obj lbl_80288954, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800789CC
	.4byte fn_800789F8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80078A24
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80078AB8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80288954

# .data:0x56C8 | 0x802889A8 | size: 0x54
.obj lbl_802889A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80078B6C
	.4byte fn_80078B98
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80078BC4
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80078C28
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802889A8

# .data:0x571C | 0x802889FC | size: 0x54
.obj lbl_802889FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80078C68
	.4byte fn_80078C94
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80078CC0
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80078D48
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802889FC

# .data:0x5770 | 0x80288A50 | size: 0x58
.obj lbl_80288A50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80078D88
	.4byte fn_80078DB4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80078DE0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte 0x00000000
.endobj lbl_80288A50

# .data:0x57C8 | 0x80288AA8 | size: 0x30
.obj lbl_80288AA8, global
	.4byte fn_8007906C
	.4byte fn_80079018
	.4byte fn_80079004
	.4byte fn_80078FF0
	.4byte fn_80078F88
	.4byte fn_80078F44
	.4byte fn_80078EAC
	.4byte fn_80078E98
	.4byte fn_80078E84
	.4byte fn_80078E70
	.4byte fn_80078EFC
	.4byte fn_80078E24
.endobj lbl_80288AA8

# .data:0x57F8 | 0x80288AD8 | size: 0x68
.obj lbl_80288AD8, global
	.4byte 0x00002003
	.4byte lbl_8026C640
	.4byte 0x00002004
	.4byte fn_8007C018
	.4byte 0x0000100B
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C64B
	.4byte 0x00002004
	.4byte fn_8007C018
	.4byte 0x0000201A
	.4byte fn_8007C04C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C652
	.4byte 0x00002004
	.4byte fn_8007B9EC
	.4byte 0x0000100A
	.4byte 0x0000100B
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C662
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8007B128
	.4byte 0x00000000
.endobj lbl_80288AD8

# .data:0x5860 | 0x80288B40 | size: 0x128
.obj lbl_80288B40, global
	.4byte 0x00002003
	.4byte lbl_8026C66F
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8007B104
	.4byte 0x0000201A
	.4byte fn_8007B044
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C67C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8007B01C
	.4byte 0x0000201A
	.4byte fn_8007AF48
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C68A
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8007AF00
	.4byte 0x0000201A
	.4byte fn_8007AE18
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C699
	.4byte 0x0000200F
	.4byte fn_8007ACCC
	.4byte 0x0000201A
	.4byte fn_8007A8D8
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026C6A7
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8007A46C
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_8007A368
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_8007A2AC
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_8007A2A0
	.4byte 0x00081001
	.4byte 0x0000201A
	.4byte fn_8007A1A4
	.4byte 0x0000201A
	.4byte fn_8007A368
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_8007A198
	.4byte 0x00091001
	.4byte 0x0000201A
	.4byte fn_8007A024
	.4byte 0x0000201A
	.4byte fn_8007A368
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_80079F50
	.4byte 0x0000201A
	.4byte fn_8007A368
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_80079F44
	.4byte 0x0000201A
	.4byte fn_80079E14
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_80079E08
	.4byte 0x0000201A
	.4byte fn_80079CD8
	.4byte 0x00000000
.endobj lbl_80288B40

# .data:0x5988 | 0x80288C68 | size: 0x28
.obj lbl_80288C68, global
	.4byte lbl_8036748C
	.4byte lbl_80367490
	.4byte lbl_80367494
	.4byte lbl_80367498
	.4byte lbl_8036749C
	.4byte lbl_803674A0
	.4byte lbl_803674A4
	.4byte lbl_803674A8
	.4byte lbl_803674AC
	.4byte 0x00000000
.endobj lbl_80288C68

# .data:0x59B0 | 0x80288C90 | size: 0x1C
.obj lbl_80288C90, global
	.4byte 0x00002003
	.4byte lbl_8026C6EB
	.4byte 0x0000200F
	.4byte fn_80079634
	.4byte 0x0000201A
	.4byte fn_8007947C
	.4byte 0x00000000
.endobj lbl_80288C90

# .data:0x59CC | 0x80288CAC | size: 0x14
.obj lbl_80288CAC, global
	.4byte 0x00002003
	.4byte lbl_8026C6FA
	.4byte 0x0000201A
	.4byte fn_80079248
	.4byte 0x00000000
.endobj lbl_80288CAC

# .data:0x59E0 | 0x80288CC0 | size: 0x4C
.obj lbl_80288CC0, global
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
	.4byte fn_80079B9C
	.4byte fn_800790CC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80079974
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288CC0

# .data:0x5A2C | 0x80288D0C | size: 0x7C
.obj lbl_80288D0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800251EC
	.4byte fn_800255D4
	.4byte fn_800255E8
	.4byte fn_800255B8
	.4byte fn_8007C5E4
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
.endobj lbl_80288D0C

# .data:0x5AA8 | 0x80288D88 | size: 0x4C
.obj lbl_80288D88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007C64C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8007C65C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288D88

# .data:0x5AF4 | 0x80288DD4 | size: 0x4C
.obj lbl_80288DD4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007C67C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8007C68C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288DD4

# .data:0x5B40 | 0x80288E20 | size: 0x4C
.obj lbl_80288E20, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007C6AC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8007C6BC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288E20

# .data:0x5B8C | 0x80288E6C | size: 0x4C
.obj lbl_80288E6C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007C6DC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8007C6EC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288E6C

# .data:0x5BD8 | 0x80288EB8 | size: 0x4C
.obj lbl_80288EB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007C70C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8007C71C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288EB8

# .data:0x5C24 | 0x80288F04 | size: 0x4C
.obj lbl_80288F04, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8007C73C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8007C74C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288F04

# .data:0x5C70 | 0x80288F50 | size: 0x4C
.obj lbl_80288F50, global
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
	.4byte fn_8007C76C
	.4byte fn_8007C8F4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288F50

# .data:0x5CBC | 0x80288F9C | size: 0x4C
.obj lbl_80288F9C, global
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
	.4byte fn_8007C968
	.4byte fn_8007CAC4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80288F9C

# .data:0x5D08 | 0x80288FE8 | size: 0x8AC
.obj lbl_80288FE8, global
	.4byte 0x43B00000
	.4byte 0x42480000
	.4byte 0xFF020B01
	.4byte 0x00000000
	.4byte lbl_8026C8BC
	.4byte 0x43DC0000
	.4byte 0x42480000
	.4byte 0xFF0200FF
	.4byte 0x00000000
	.4byte lbl_8026C8C3
	.4byte 0x43B00000
	.4byte 0x42980000
	.4byte 0x00030D01
	.4byte 0x00000000
	.4byte lbl_8026C8CD
	.4byte 0x43B00000
	.4byte 0x42CC0000
	.4byte 0x021D0E04
	.4byte 0x00000000
	.4byte lbl_8026C8D5
	.4byte 0x43C80000
	.4byte 0x42CC0000
	.4byte 0x021D0305
	.4byte 0x000A0000
	.4byte 0x00000000
	.4byte 0x43D50000
	.4byte 0x42CC0000
	.4byte 0x021D0406
	.4byte 0x000B0000
	.4byte 0x00000000
	.4byte 0x43E20000
	.4byte 0x42CC0000
	.4byte 0x021D0507
	.4byte 0x000C0000
	.4byte 0x00000000
	.4byte 0x43EF0000
	.4byte 0x42CC0000
	.4byte 0x021D0608
	.4byte 0x000D0000
	.4byte 0x00000000
	.4byte 0x43FC0000
	.4byte 0x42CC0000
	.4byte 0x021D07FF
	.4byte 0x000E0000
	.4byte 0x00000000
	.4byte 0x437A0000
	.4byte 0x42D00000
	.4byte 0xFF130A00
	.4byte 0x00000000
	.4byte lbl_8026C8DD
	.4byte 0x42B40000
	.4byte 0x42380000
	.4byte 0xFF0BFF09
	.4byte 0x00180000
	.4byte 0x00000000
	.4byte 0x42C80000
	.4byte 0x42580000
	.4byte 0xFF0CFF00
	.4byte 0x00190000
	.4byte 0x00000000
	.4byte 0x42C80000
	.4byte 0x42980000
	.4byte 0x0B0EFF0D
	.4byte 0x00000000
	.4byte lbl_8026C8E6
	.4byte 0x431B0000
	.4byte 0x42980000
	.4byte 0x0B0E0C02
	.4byte 0x00000000
	.4byte lbl_8026C8EC
	.4byte 0x42C80000
	.4byte 0x42CC0000
	.4byte 0x0C12FF03
	.4byte 0x00000000
	.4byte lbl_8026C8F2
	.4byte 0x41900000
	.4byte 0x43340000
	.4byte 0x0E10FF13
	.4byte 0x00000000
	.4byte lbl_8026C8F8
	.4byte 0x41900000
	.4byte 0x434D0000
	.4byte 0x0F11FF14
	.4byte 0x00000000
	.4byte lbl_8026C8FF
	.4byte 0x41900000
	.4byte 0x43660000
	.4byte 0x1016FF15
	.4byte 0x00000000
	.4byte lbl_8026C907
	.4byte 0x43150000
	.4byte 0x431B0000
	.4byte 0x0E130F1D
	.4byte 0x00000000
	.4byte lbl_8026C90F
	.4byte 0x43150000
	.4byte 0x43340000
	.4byte 0x12140F1D
	.4byte 0x00000000
	.4byte lbl_8026C918
	.4byte 0x43150000
	.4byte 0x434D0000
	.4byte 0x1315101D
	.4byte 0x00000000
	.4byte lbl_8026C920
	.4byte 0x43150000
	.4byte 0x43660000
	.4byte 0x1419111D
	.4byte 0x00000000
	.4byte lbl_8026C927
	.4byte 0x41900000
	.4byte 0x43930000
	.4byte 0x1117FF19
	.4byte 0x00000000
	.4byte lbl_8026C92F
	.4byte 0x41900000
	.4byte 0x43A30000
	.4byte 0x1618FF1A
	.4byte 0x00000000
	.4byte lbl_8026C936
	.4byte 0x41900000
	.4byte 0x43B20000
	.4byte 0x17FFFF1A
	.4byte 0x00000000
	.4byte lbl_8026C93E
	.4byte 0x42CE0000
	.4byte 0x43930000
	.4byte 0x151A161B
	.4byte 0x00000000
	.4byte lbl_8026C945
	.4byte 0x42CE0000
	.4byte 0x43A30000
	.4byte 0x1918171C
	.4byte 0x00000000
	.4byte lbl_8026C94C
	.4byte 0x43360000
	.4byte 0x43930000
	.4byte 0x151C1921
	.4byte 0x00000000
	.4byte lbl_8026C956
	.4byte 0x43360000
	.4byte 0x43A30000
	.4byte 0x1B181A21
	.4byte 0x00000000
	.4byte lbl_8026C95D
	.4byte 0x439B0000
	.4byte 0x43190000
	.4byte 0x031E12FF
	.4byte 0x1E020000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x43350000
	.4byte 0x1D1F13FF
	.4byte 0x1F030000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x43510000
	.4byte 0x1E2014FF
	.4byte 0x20040000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x436D0000
	.4byte 0x1F2115FF
	.4byte 0x21050000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x43888000
	.4byte 0x20221BFF
	.4byte 0x22060000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x43968000
	.4byte 0x21231BFF
	.4byte 0x23070000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x43A48000
	.4byte 0x22241CFF
	.4byte 0x24080000
	.4byte 0x00000000
	.4byte 0x439B0000
	.4byte 0x43B28000
	.4byte 0x23FF18FF
	.4byte 0x00090000
	.4byte 0x00000000
	.4byte 0x43B00000
	.4byte 0x42480000
	.4byte 0xFF020B01
	.4byte 0x00000000
	.4byte lbl_8026C8BC
	.4byte 0x43DC0000
	.4byte 0x42480000
	.4byte 0xFF0200FF
	.4byte 0x00000000
	.4byte lbl_8026C8C3
	.4byte 0x43B00000
	.4byte 0x42980000
	.4byte 0x00030D01
	.4byte 0x00000000
	.4byte lbl_8026C8CD
	.4byte 0x43B00000
	.4byte 0x42CC0000
	.4byte 0x02130E04
	.4byte 0x00000000
	.4byte lbl_8026C8D5
	.4byte 0x43C80000
	.4byte 0x42CC0000
	.4byte 0x02130305
	.4byte 0x000A0000
	.4byte 0x00000000
	.4byte 0x43D50000
	.4byte 0x42CC0000
	.4byte 0x02130406
	.4byte 0x000B0000
	.4byte 0x00000000
	.4byte 0x43E20000
	.4byte 0x42CC0000
	.4byte 0x02130507
	.4byte 0x000C0000
	.4byte 0x00000000
	.4byte 0x43EF0000
	.4byte 0x42CC0000
	.4byte 0x02130608
	.4byte 0x000D0000
	.4byte 0x00000000
	.4byte 0x43FC0000
	.4byte 0x42CC0000
	.4byte 0x021307FF
	.4byte 0x000E0000
	.4byte 0x00000000
	.4byte 0x437A0000
	.4byte 0x42D00000
	.4byte 0xFF120A00
	.4byte 0x00000000
	.4byte lbl_8026C8DD
	.4byte 0x42B40000
	.4byte 0x42380000
	.4byte 0xFF0BFF09
	.4byte 0x00180000
	.4byte 0x00000000
	.4byte 0x42C80000
	.4byte 0x42580000
	.4byte 0xFF0CFF00
	.4byte 0x00190000
	.4byte 0x00000000
	.4byte 0x42C80000
	.4byte 0x42980000
	.4byte 0x0B0EFF0D
	.4byte 0x00000000
	.4byte lbl_8026C8E6
	.4byte 0x431B0000
	.4byte 0x42980000
	.4byte 0x0B0E0C02
	.4byte 0x00000000
	.4byte lbl_8026C8EC
	.4byte 0x42C80000
	.4byte 0x42CC0000
	.4byte 0x0C0FFF03
	.4byte 0x00000000
	.4byte lbl_8026C8F2
	.4byte 0x41900000
	.4byte 0x43130000
	.4byte 0x0E11FF10
	.4byte 0x00000000
	.4byte lbl_8026C964
	.4byte 0x430C0000
	.4byte 0x43130000
	.4byte 0x0E110F12
	.4byte 0x00000000
	.4byte lbl_8026C96D
	.4byte 0x41900000
	.4byte 0x43900000
	.4byte 0x0FFFFF12
	.4byte 0x00170000
	.4byte 0x00000000
	.4byte 0x43910000
	.4byte 0x43620000
	.4byte 0x13FF1015
	.4byte 0x00000000
	.4byte lbl_8026C976
	.4byte 0x43960000
	.4byte 0x432A0000
	.4byte 0x03121014
	.4byte 0x140F0000
	.4byte 0x00000000
	.4byte 0x43D18000
	.4byte 0x432A0000
	.4byte 0x031513FF
	.4byte 0x15100000
	.4byte 0x00000000
	.4byte 0x43C80000
	.4byte 0x43640000
	.4byte 0x131612FF
	.4byte 0x16110000
	.4byte 0x00000000
	.4byte 0x43C80000
	.4byte 0x43820000
	.4byte 0x151712FF
	.4byte 0x17120000
	.4byte 0x00000000
	.4byte 0x43C80000
	.4byte 0x43920000
	.4byte 0x161812FF
	.4byte 0x18130000
	.4byte 0x00000000
	.4byte 0x43C80000
	.4byte 0x43A20000
	.4byte 0x171912FF
	.4byte 0x19140000
	.4byte 0x00000000
	.4byte 0x43C80000
	.4byte 0x43B20000
	.4byte 0x18FF12FF
	.4byte 0x12150000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x43B00000
	.4byte 0x42480000
	.4byte 0xFF020B01
	.4byte 0x00000000
	.4byte lbl_8026C8BC
	.4byte 0x43DC0000
	.4byte 0x42480000
	.4byte 0xFF0200FF
	.4byte 0x00000000
	.4byte lbl_8026C8C3
	.4byte 0x43B00000
	.4byte 0x42980000
	.4byte 0x00030D01
	.4byte 0x00000000
	.4byte lbl_8026C8CD
	.4byte 0x43B00000
	.4byte 0x42CC0000
	.4byte 0x02110E04
	.4byte 0x00000000
	.4byte lbl_8026C8D5
	.4byte 0x43C80000
	.4byte 0x42CC0000
	.4byte 0x02110305
	.4byte 0x000A0000
	.4byte 0x00000000
	.4byte 0x43D50000
	.4byte 0x42CC0000
	.4byte 0x02110406
	.4byte 0x000B0000
	.4byte 0x00000000
	.4byte 0x43E20000
	.4byte 0x42CC0000
	.4byte 0x02110507
	.4byte 0x000C0000
	.4byte 0x00000000
	.4byte 0x43EF0000
	.4byte 0x42CC0000
	.4byte 0x02110608
	.4byte 0x000D0000
	.4byte 0x00000000
	.4byte 0x43FC0000
	.4byte 0x42CC0000
	.4byte 0x021107FF
	.4byte 0x000E0000
	.4byte 0x00000000
	.4byte 0x437A0000
	.4byte 0x42D00000
	.4byte 0xFF110A00
	.4byte 0x00000000
	.4byte lbl_8026C8DD
	.4byte 0x42B40000
	.4byte 0x42380000
	.4byte 0xFF0BFF09
	.4byte 0x00180000
	.4byte 0x00000000
	.4byte 0x42C80000
	.4byte 0x42580000
	.4byte 0xFF0CFF00
	.4byte 0x00190000
	.4byte 0x00000000
	.4byte 0x42C80000
	.4byte 0x42980000
	.4byte 0x0B0EFF0D
	.4byte 0x00000000
	.4byte lbl_8026C8E6
	.4byte 0x431B0000
	.4byte 0x42980000
	.4byte 0x0B0E0C02
	.4byte 0x00000000
	.4byte lbl_8026C8EC
	.4byte 0x42C80000
	.4byte 0x42CC0000
	.4byte 0x0C0FFF03
	.4byte 0x00000000
	.4byte lbl_8026C8F2
	.4byte 0x41900000
	.4byte 0x43130000
	.4byte 0x0E10FF11
	.4byte 0x00000000
	.4byte lbl_8026C981
	.4byte 0x41900000
	.4byte 0x433E0000
	.4byte 0x0F13FF12
	.4byte 0x00000000
	.4byte lbl_8026C988
	.4byte 0x43960000
	.4byte 0x431C0000
	.4byte 0x03120FFF
	.4byte 0x00000000
	.4byte lbl_8026C98F
	.4byte 0x43960000
	.4byte 0x43700000
	.4byte 0x11FF10FF
	.4byte 0x00000000
	.4byte lbl_8026C996
	.4byte 0x41900000
	.4byte 0x43B68000
	.4byte 0x10FFFF12
	.4byte 0x00000000
	.4byte lbl_8026C99E
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80288FE8

# .data:0x65B4 | 0x80289894 | size: 0xBC
.obj lbl_80289894, global
	.4byte 0x00002003
	.4byte lbl_8026C9A4
	.4byte 0x00072102
	.4byte 0x000000C8
	.4byte 0x00002004
	.4byte fn_8007DF6C
	.4byte 0x0000200F
	.4byte fn_80088D0C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x00002005
	.4byte fn_80085360
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_80088CC4
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_8007DAB4
	.4byte 0x0000201A
	.4byte fn_8007D988
	.4byte 0x0000200F
	.4byte fn_8007D924
	.4byte 0x0000201A
	.4byte fn_8007D7F8
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_8007D7E8
	.4byte 0x0000201A
	.4byte fn_8007D638
	.4byte 0x0000200F
	.4byte fn_8007D270
	.4byte 0x0000201A
	.4byte fn_8007D0C0
	.4byte 0x0000100C
	.4byte 0x00031001
	.4byte 0x00001104
	.4byte 0x00072102
	.4byte 0x000000C8
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80289894

# .data:0x6670 | 0x80289950 | size: 0x48
.obj lbl_80289950, global
	.4byte 0x00002003
	.4byte lbl_8026CC58
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_8008A5AC
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026CC5F
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_80089FA8
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026CC67
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_80089A28
	.4byte 0x00000000
.endobj lbl_80289950

# .data:0x66B8 | 0x80289998 | size: 0x28
.obj lbl_80289998, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800898E4
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8026CC6E
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_80089680
	.4byte 0x00000000
.endobj lbl_80289998

# .data:0x66E0 | 0x802899C0 | size: 0xC
.obj lbl_802899C0, global
	.4byte 0x0000201A
	.4byte fn_80089554
	.4byte 0x00000000
.endobj lbl_802899C0

# .data:0x66EC | 0x802899CC | size: 0x48
.obj lbl_802899CC, global
	.4byte 0x00002003
	.4byte lbl_8026CC7A
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_800893E0
	.4byte 0x0000200F
	.4byte fn_800892E8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80089460
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_80088FFC
	.4byte 0x0006101B
	.4byte 0x0000201A
	.4byte fn_80088F8C
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802899CC

# .data:0x6734 | 0x80289A14 | size: 0x20
.obj jumptable_80289A14, global
	.4byte fn_8008A32C+0x94
	.4byte fn_8008A32C+0xAC
	.4byte fn_8008A32C+0xC8
	.4byte fn_8008A32C+0xE4
	.4byte fn_8008A32C+0x10C
	.4byte fn_8008A32C+0x128
	.4byte fn_8008A32C+0x144
	.4byte fn_8008A32C+0x16C
.endobj jumptable_80289A14

# .data:0x6754 | 0x80289A34 | size: 0x4
.obj gap_07_80289A34_data, global
.hidden gap_07_80289A34_data
	.4byte 0x00000000
.endobj gap_07_80289A34_data

# .data:0x6758 | 0x80289A38 | size: 0x28
.obj lbl_80289A38, global
	.4byte 0x00002003
	.4byte lbl_8026CE2E
	.4byte 0x0000201A
	.4byte fn_80091B84
	.4byte 0x0000200F
	.4byte fn_80091B38
	.4byte 0x0008101B
	.4byte 0x0000201A
	.4byte fn_80091B84
	.4byte 0x00000000
.endobj lbl_80289A38

# .data:0x6780 | 0x80289A60 | size: 0x2C
.obj lbl_80289A60, global
	.4byte 0x00002003
	.4byte lbl_8026CE43
	.4byte 0x00001008
	.4byte 0x00002004
	.4byte fn_8008FE24
	.4byte 0x0000200F
	.4byte fn_8008FE5C
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8008F49C
	.4byte 0x00000000
.endobj lbl_80289A60

# .data:0x67AC | 0x80289A8C | size: 0x2C
.obj lbl_80289A8C, global
	.4byte 0x00002003
	.4byte lbl_8026CE43
	.4byte 0x00001008
	.4byte 0x00002004
	.4byte fn_8008FE24
	.4byte 0x0000200F
	.4byte fn_8008FE5C
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8008DA60
	.4byte 0x00000000
.endobj lbl_80289A8C

# .data:0x67D8 | 0x80289AB8 | size: 0x48
.obj lbl_80289AB8, global
	.4byte 0x00002003
	.4byte lbl_8026CE51
	.4byte 0x00002004
	.4byte fn_8008D86C
	.4byte 0x00002005
	.4byte fn_8008D884
	.4byte 0x0000200F
	.4byte fn_8008D850
	.4byte 0x0000201A
	.4byte fn_8008D7EC
	.4byte 0x00B4101B
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_8008D834
	.4byte 0x0000201A
	.4byte fn_8008D7EC
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80289AB8

# .data:0x6820 | 0x80289B00 | size: 0x20
.obj lbl_80289B00, global
	.4byte 0x00002003
	.4byte lbl_8026D0FE
	.4byte 0x00002004
	.4byte fn_80095850
	.4byte 0x0000200F
	.4byte fn_800956D8
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80289B00

# .data:0x6840 | 0x80289B20 | size: 0x118
.obj jumptable_80289B20, global
	.4byte fn_800973F0+0x164
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x184
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x174
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x194
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1C4
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1B4
	.4byte fn_800973F0+0x24
	.4byte fn_800973F0+0x34
	.4byte fn_800973F0+0x64
	.4byte fn_800973F0+0x154
	.4byte fn_800973F0+0x1A4
	.4byte fn_800973F0+0x144
	.4byte fn_800973F0+0x54
	.4byte fn_800973F0+0x134
	.4byte fn_800973F0+0x44
	.4byte fn_800973F0+0xB4
	.4byte fn_800973F0+0x74
	.4byte fn_800973F0+0x94
	.4byte fn_800973F0+0xD4
	.4byte fn_800973F0+0xE4
	.4byte fn_800973F0+0xF4
	.4byte fn_800973F0+0xC4
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x84
	.4byte fn_800973F0+0x104
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x114
	.4byte fn_800973F0+0x1D0
	.4byte fn_800973F0+0x124
	.4byte fn_800973F0+0xA4
.endobj jumptable_80289B20

# .data:0x6958 | 0x80289C38 | size: 0x1C
.obj lbl_80289C38, global
	.4byte 0x00002003
	.4byte lbl_8026D2FE
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80099CA4
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80289C38

# .data:0x6974 | 0x80289C54 | size: 0x264
.obj lbl_80289C54, global
	.4byte 0x00002003
	.4byte lbl_8026D309
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8005376C
	.4byte 0x0000200F
	.4byte fn_80098C04
	.4byte 0x00002004
	.4byte fn_80098AE4
	.4byte 0x000A100A
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80098BAC
	.4byte 0x0000200F
	.4byte fn_80099FAC
	.4byte 0x00002013
	.4byte fn_800BEEF4
	.4byte 0x0000100A
	.4byte 0x00002013
	.4byte fn_800BF9D8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80099F20
	.4byte 0x0000200F
	.4byte fn_80097970
	.4byte 0x0000200F
	.4byte fn_80099ED0
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80099AD0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80099BF8
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x00002014
	.4byte fn_8017E08C
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_80099E54
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80099ED0
	.4byte 0x0008100A
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80099BF8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80099DC4
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_80099994
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8009991C
	.4byte 0x0000201A
	.4byte fn_8009933C
	.4byte 0x0000200F
	.4byte fn_80099D2C
	.4byte 0x00061001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80099094
	.4byte 0x0000100A
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_80096264
	.4byte 0x0000200F
	.4byte fn_80099994
	.4byte 0x0000200F
	.4byte fn_80098D30
	.4byte 0x001E100A
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8009991C
	.4byte 0x0000201A
	.4byte fn_80098E9C
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x0000200F
	.4byte fn_80098D04
	.4byte 0x001E100A
	.4byte 0x0000200F
	.4byte fn_80099D2C
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80096264
	.4byte 0x0000200F
	.4byte fn_80099994
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8009991C
	.4byte 0x0000201A
	.4byte fn_80098E9C
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x0000200F
	.4byte fn_80099D2C
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_80096264
	.4byte 0x0000200F
	.4byte fn_80099994
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8009991C
	.4byte 0x0000201A
	.4byte fn_80098E9C
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x0000200F
	.4byte fn_80099D2C
	.4byte 0x00071001
	.4byte 0x0000100A
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_80099EF4
	.4byte 0x0000200F
	.4byte fn_800BFCA8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80098E1C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80098DA4
	.4byte 0x00002014
	.4byte fn_8017E328
	.4byte 0x0000200F
	.4byte fn_80098BD8
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x0000200F
	.4byte fn_80098B80
	.4byte 0x0000200F
	.4byte fn_80098B74
	.4byte 0x00081001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80289C54

# .data:0x6BD8 | 0x80289EB8 | size: 0x70
.obj lbl_80289EB8, global
	.4byte 0x00002003
	.4byte lbl_8026D4D2
	.4byte 0x00001007
	.4byte 0x00002004
	.4byte fn_8009A864
	.4byte 0x0000200F
	.4byte fn_8009A890
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000100B
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_8009A76C
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_8009A67C
	.4byte 0x0000100C
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_8009A660
	.4byte 0x0000100C
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_8009A648
	.4byte 0x0000100C
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80289EB8

# .data:0x6C48 | 0x80289F28 | size: 0x34
.obj lbl_80289F28, global
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
	.4byte 0x00000004
	.4byte 0x00000005
	.4byte 0x00000006
	.4byte 0x00000007
	.4byte 0x00000008
	.4byte 0x00000009
	.4byte 0x0000000B
	.4byte 0x0000000C
	.4byte 0x0000000E
	.4byte 0xFFFFFFFF
.endobj lbl_80289F28

# .data:0x6C7C | 0x80289F5C | size: 0x2C
.obj lbl_80289F5C, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
	.4byte 0x00000008
	.4byte 0x00000010
	.4byte 0x00000011
	.4byte 0x00000012
	.4byte 0x00000013
	.4byte 0x00000015
	.4byte 0xFFFFFFFF
.endobj lbl_80289F5C

# .data:0x6CA8 | 0x80289F88 | size: 0x10
.obj lbl_80289F88, global
	.4byte lbl_8036750C
	.4byte lbl_80367510
	.4byte lbl_80367514
	.4byte 0x00000000
.endobj lbl_80289F88

# .data:0x6CB8 | 0x80289F98 | size: 0x20
.obj lbl_80289F98, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000201A
	.4byte fn_8009F054
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80289F98

# .data:0x6CD8 | 0x80289FB8 | size: 0x54
.obj lbl_80289FB8, global
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte lbl_80367524
	.4byte 0x00000000
.endobj lbl_80289FB8

# .data:0x6D2C | 0x8028A00C | size: 0x18
.obj lbl_8028A00C, global
	.4byte lbl_80367530
	.4byte lbl_80367534
	.4byte lbl_8036753C
	.4byte lbl_80367544
	.4byte lbl_8036754C
	.4byte 0x00000000
.endobj lbl_8028A00C

# .data:0x6D44 | 0x8028A024 | size: 0x48
.obj lbl_8028A024, global
	.4byte lbl_8036755C
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte lbl_80367560
	.4byte 0x00000000
.endobj lbl_8028A024

# .data:0x6D8C | 0x8028A06C | size: 0x10
.obj lbl_8028A06C, global
	.4byte lbl_8036756C
	.4byte lbl_80367570
	.4byte lbl_80367578
	.4byte 0x00000000
.endobj lbl_8028A06C

# .data:0x6D9C | 0x8028A07C | size: 0x2C
.obj lbl_8028A07C, global
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte lbl_80367584
	.4byte 0x00000000
.endobj lbl_8028A07C

# .data:0x6DC8 | 0x8028A0A8 | size: 0x44
.obj lbl_8028A0A8, global
	.4byte lbl_80367590
	.4byte lbl_80367594
	.4byte lbl_80367598
	.4byte lbl_8036759C
	.4byte lbl_803675A0
	.4byte lbl_803675A4
	.4byte lbl_803675A8
	.4byte lbl_803675AC
	.4byte lbl_803675B0
	.4byte lbl_803675B4
	.4byte lbl_803675B8
	.4byte lbl_803675BC
	.4byte lbl_803675C0
	.4byte lbl_803675C4
	.4byte lbl_803675C8
	.4byte lbl_803675CC
	.4byte 0x00000000
.endobj lbl_8028A0A8

# .data:0x6E0C | 0x8028A0EC | size: 0x24
.obj lbl_8028A0EC, global
	.4byte lbl_803122E0
	.4byte lbl_803122E4
	.4byte lbl_803122E8
	.4byte lbl_803122EC
	.4byte lbl_803122F0
	.4byte lbl_803122F4
	.4byte lbl_803122F8
	.4byte lbl_803122FC
	.4byte 0x00000000
.endobj lbl_8028A0EC

# .data:0x6E30 | 0x8028A110 | size: 0x2C
.obj lbl_8028A110, global
	.4byte lbl_80312300
	.4byte lbl_80312304
	.4byte lbl_80312308
	.4byte lbl_8031230C
	.4byte lbl_80312310
	.4byte lbl_80312314
	.4byte lbl_80312318
	.4byte lbl_8031231C
	.4byte lbl_80312320
	.4byte lbl_80312324
	.4byte 0x00000000
.endobj lbl_8028A110

# .data:0x6E5C | 0x8028A13C | size: 0x4C
.obj lbl_8028A13C, global
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte lbl_80367614
	.4byte 0x00000000
.endobj lbl_8028A13C

# .data:0x6EA8 | 0x8028A188 | size: 0x24
.obj lbl_8028A188, global
	.4byte lbl_80367620
	.4byte lbl_80367620
	.4byte lbl_80367620
	.4byte lbl_80367620
	.4byte lbl_80367624
	.4byte lbl_80367624
	.4byte lbl_80367624
	.4byte lbl_80367624
	.4byte 0x00000000
.endobj lbl_8028A188

# .data:0x6ECC | 0x8028A1AC | size: 0x30
.obj lbl_8028A1AC, global
	.4byte lbl_80367630
	.4byte lbl_8036764C
	.4byte lbl_80367638
	.4byte lbl_80367640
	.4byte lbl_8036763C
	.4byte lbl_80367634
	.4byte lbl_80367650
	.4byte 0x00000000
	.4byte lbl_80367648
	.4byte lbl_80367644
	.4byte lbl_80367658
	.4byte 0x00000000
.endobj lbl_8028A1AC

# .data:0x6EFC | 0x8028A1DC | size: 0xC
.obj lbl_8028A1DC, global
	.4byte lbl_80367668
	.4byte lbl_8036766C
	.4byte 0x00000000
.endobj lbl_8028A1DC

# .data:0x6F08 | 0x8028A1E8 | size: 0x30
.obj lbl_8028A1E8, global
	.4byte lbl_80367678
	.4byte lbl_8036767C
	.4byte lbl_80367680
	.4byte lbl_80367684
	.4byte lbl_80367688
	.4byte lbl_8036768C
	.4byte lbl_80367690
	.4byte lbl_80367694
	.4byte lbl_80367698
	.4byte lbl_8036769C
	.4byte lbl_803676A0
	.4byte 0x00000000
.endobj lbl_8028A1E8

# .data:0x6F38 | 0x8028A218 | size: 0x2C
.obj lbl_8028A218, global
	.4byte lbl_803676AC
	.4byte lbl_803676B8
	.4byte lbl_803676BC
	.4byte lbl_803676C4
	.4byte lbl_803676B0
	.4byte lbl_803676B4
	.4byte lbl_803676C8
	.4byte lbl_803676D0
	.4byte lbl_803676CC
	.4byte lbl_803676C0
	.4byte 0x00000000
.endobj lbl_8028A218

# .data:0x6F64 | 0x8028A244 | size: 0x20
.obj lbl_8028A244, global
	.4byte lbl_803676DC
	.4byte lbl_803676E0
	.4byte lbl_803676E4
	.4byte lbl_803676E8
	.4byte lbl_803676EC
	.4byte lbl_803676F0
	.4byte lbl_803676F4
	.4byte 0x00000000
.endobj lbl_8028A244

# .data:0x6F84 | 0x8028A264 | size: 0x34
.obj lbl_8028A264, global
	.4byte lbl_8036770C
	.4byte lbl_80367710
	.4byte lbl_80367714
	.4byte lbl_80367718
	.4byte lbl_8036771C
	.4byte lbl_80367720
	.4byte lbl_80367724
	.4byte lbl_80367728
	.4byte lbl_8036772C
	.4byte lbl_80367730
	.4byte lbl_80367734
	.4byte lbl_80367738
	.4byte 0x00000000
.endobj lbl_8028A264

# .data:0x6FB8 | 0x8028A298 | size: 0x18
.obj lbl_8028A298, global
	.4byte 0x0000200F
	.4byte fn_8009F02C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x00000000
.endobj lbl_8028A298

# .data:0x6FD0 | 0x8028A2B0 | size: 0x20
.obj lbl_8028A2B0, global
	.4byte 0x0000200F
	.4byte fn_8009F000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009ED1C
	.4byte 0x00000000
.endobj lbl_8028A2B0

# .data:0x6FF0 | 0x8028A2D0 | size: 0x18
.obj lbl_8028A2D0, global
	.4byte 0x0000200F
	.4byte fn_8009ECF4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x00000000
.endobj lbl_8028A2D0

# .data:0x7008 | 0x8028A2E8 | size: 0x34
.obj lbl_8028A2E8, global
	.4byte 0x0000200F
	.4byte fn_8009F000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EC5C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EC38
	.4byte 0x00000000
.endobj lbl_8028A2E8

# .data:0x703C | 0x8028A31C | size: 0x34
.obj lbl_8028A31C, global
	.4byte 0x0000200F
	.4byte fn_8009F000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EBA0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EB7C
	.4byte 0x00000000
.endobj lbl_8028A31C

# .data:0x7070 | 0x8028A350 | size: 0x34
.obj lbl_8028A350, global
	.4byte 0x0000200F
	.4byte fn_8009F000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EAB4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EA90
	.4byte 0x00000000
.endobj lbl_8028A350

# .data:0x70A4 | 0x8028A384 | size: 0x34
.obj lbl_8028A384, global
	.4byte 0x0000200F
	.4byte fn_8009F000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EA38
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB578
	.4byte 0x0000200F
	.4byte fn_8009EA14
	.4byte 0x00000000
.endobj lbl_8028A384

# .data:0x70D8 | 0x8028A3B8 | size: 0x20
.obj lbl_8028A3B8, global
	.4byte lbl_80367748
	.4byte lbl_8036774C
	.4byte lbl_80367744
	.4byte lbl_80367750
	.4byte lbl_80367754
	.4byte lbl_80367758
	.4byte lbl_80367764
	.4byte 0x00000000
.endobj lbl_8028A3B8

# .data:0x70F8 | 0x8028A3D8 | size: 0x54
.obj lbl_8028A3D8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009F85C
	.4byte fn_8009F86C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_8009F87C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028A3D8

# .data:0x714C | 0x8028A42C | size: 0x4C
.obj lbl_8028A42C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_8009F8A8
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8009F980
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8009F8D0
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A42C

# .data:0x7198 | 0x8028A478 | size: 0x4C
.obj lbl_8028A478, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_8009FAAC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8009FBE0
	.4byte fn_8009FB4C
	.4byte fn_8009FABC
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A478

# .data:0x71E4 | 0x8028A4C4 | size: 0x4C
.obj lbl_8028A4C4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FD50
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FD60
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A4C4

# .data:0x7230 | 0x8028A510 | size: 0x4C
.obj lbl_8028A510, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FD8C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FD9C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A510

# .data:0x727C | 0x8028A55C | size: 0x4C
.obj lbl_8028A55C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FDC8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FDD8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A55C

# .data:0x72C8 | 0x8028A5A8 | size: 0x4C
.obj lbl_8028A5A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FE04
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FE14
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A5A8

# .data:0x7314 | 0x8028A5F4 | size: 0x4C
.obj lbl_8028A5F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FE40
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FE50
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A5F4

# .data:0x7360 | 0x8028A640 | size: 0x4C
.obj lbl_8028A640, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FE7C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FE8C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A640

# .data:0x73AC | 0x8028A68C | size: 0x4C
.obj lbl_8028A68C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FEB8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FEC8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A68C

# .data:0x73F8 | 0x8028A6D8 | size: 0x4C
.obj lbl_8028A6D8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FEF4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FF04
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A6D8

# .data:0x7444 | 0x8028A724 | size: 0x4C
.obj lbl_8028A724, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FF30
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FF40
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A724

# .data:0x7490 | 0x8028A770 | size: 0x4C
.obj lbl_8028A770, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FF6C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FF7C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A770

# .data:0x74DC | 0x8028A7BC | size: 0x4C
.obj lbl_8028A7BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FFA0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FFB0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A7BC

# .data:0x7528 | 0x8028A808 | size: 0x4C
.obj lbl_8028A808, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8009FFE0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8009FFF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A808

# .data:0x7574 | 0x8028A854 | size: 0x4C
.obj lbl_8028A854, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A001C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A002C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A854

# .data:0x75C0 | 0x8028A8A0 | size: 0x4C
.obj lbl_8028A8A0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0058
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0068
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A8A0

# .data:0x760C | 0x8028A8EC | size: 0x4C
.obj lbl_8028A8EC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0094
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A00A4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A8EC

# .data:0x7658 | 0x8028A938 | size: 0x4C
.obj lbl_8028A938, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A00D0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A00E0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A938

# .data:0x76A4 | 0x8028A984 | size: 0x4C
.obj lbl_8028A984, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A010C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0144
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A011C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A984

# .data:0x76F0 | 0x8028A9D0 | size: 0x4C
.obj lbl_8028A9D0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0160
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0198
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0170
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028A9D0

# .data:0x773C | 0x8028AA1C | size: 0x4C
.obj lbl_8028AA1C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A01B4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A022C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A01D4
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AA1C

# .data:0x7788 | 0x8028AA68 | size: 0x4C
.obj lbl_8028AA68, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0250
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A02C8
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0260
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AA68

# .data:0x77D4 | 0x8028AAB4 | size: 0x4C
.obj lbl_8028AAB4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A02E4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A031C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A02F4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AAB4

# .data:0x7820 | 0x8028AB00 | size: 0x4C
.obj lbl_8028AB00, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0338
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0370
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0348
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AB00

# .data:0x786C | 0x8028AB4C | size: 0x4C
.obj lbl_8028AB4C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A038C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A03C4
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A039C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AB4C

# .data:0x78B8 | 0x8028AB98 | size: 0x4C
.obj lbl_8028AB98, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A03E0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0418
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A03F0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AB98

# .data:0x7904 | 0x8028ABE4 | size: 0x4C
.obj lbl_8028ABE4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0434
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A046C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0444
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028ABE4

# .data:0x7950 | 0x8028AC30 | size: 0x4C
.obj lbl_8028AC30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0488
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A04C0
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0498
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AC30

# .data:0x799C | 0x8028AC7C | size: 0x4C
.obj lbl_8028AC7C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A04DC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0514
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A04EC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AC7C

# .data:0x79E8 | 0x8028ACC8 | size: 0x4C
.obj lbl_8028ACC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0530
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0568
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028ACC8

# .data:0x7A34 | 0x8028AD14 | size: 0x4C
.obj lbl_8028AD14, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0584
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0594
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AD14

# .data:0x7A80 | 0x8028AD60 | size: 0x4C
.obj lbl_8028AD60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A05B8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A05C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AD60

# .data:0x7ACC | 0x8028ADAC | size: 0x4C
.obj lbl_8028ADAC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A05EC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A05FC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028ADAC

# .data:0x7B18 | 0x8028ADF8 | size: 0x4C
.obj lbl_8028ADF8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0638
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0648
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028ADF8

# .data:0x7B64 | 0x8028AE44 | size: 0x4C
.obj lbl_8028AE44, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A069C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A06AC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AE44

# .data:0x7BB0 | 0x8028AE90 | size: 0x4C
.obj lbl_8028AE90, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A06D8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A06E8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AE90

# .data:0x7BFC | 0x8028AEDC | size: 0x4C
.obj lbl_8028AEDC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A073C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A074C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AEDC

# .data:0x7C48 | 0x8028AF28 | size: 0x4C
.obj lbl_8028AF28, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0778
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0788
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AF28

# .data:0x7C94 | 0x8028AF74 | size: 0x4C
.obj lbl_8028AF74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A07B4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A07C4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AF74

# .data:0x7CE0 | 0x8028AFC0 | size: 0x4C
.obj lbl_8028AFC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A07F4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0804
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028AFC0

# .data:0x7D2C | 0x8028B00C | size: 0x4C
.obj lbl_8028B00C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0828
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A08FC
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A09B8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B00C

# .data:0x7D78 | 0x8028B058 | size: 0x4C
.obj lbl_8028B058, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0AA8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0AB8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B058

# .data:0x7DC4 | 0x8028B0A4 | size: 0x4C
.obj lbl_8028B0A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0AF0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0B00
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B0A4

# .data:0x7E10 | 0x8028B0F0 | size: 0x4C
.obj lbl_8028B0F0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0B34
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0B44
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B0F0

# .data:0x7E5C | 0x8028B13C | size: 0x4C
.obj lbl_8028B13C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0B70
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0BC0
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0BFC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B13C

# .data:0x7EA8 | 0x8028B188 | size: 0x4C
.obj lbl_8028B188, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A0C44
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0D08
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B188

# .data:0x7EF4 | 0x8028B1D4 | size: 0x4C
.obj lbl_8028B1D4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0D48
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A0DB0
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A0DE4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B1D4

# .data:0x7F40 | 0x8028B220 | size: 0x4C
.obj lbl_8028B220, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A0E24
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
	.4byte fn_800A0E74
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B220

# .data:0x7F8C | 0x8028B26C | size: 0x4C
.obj lbl_8028B26C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A101C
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
	.4byte fn_800A1078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B26C

# .data:0x7FD8 | 0x8028B2B8 | size: 0x4C
.obj lbl_8028B2B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A10C0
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
	.4byte fn_800A1178
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B2B8

# .data:0x8024 | 0x8028B304 | size: 0x4C
.obj lbl_8028B304, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A11F0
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
.endobj lbl_8028B304

# .data:0x8070 | 0x8028B350 | size: 0x4C
.obj lbl_8028B350, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1240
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
.endobj lbl_8028B350

# .data:0x80BC | 0x8028B39C | size: 0x4C
.obj lbl_8028B39C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1290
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
	.4byte fn_800A12DC
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B39C

# .data:0x8108 | 0x8028B3E8 | size: 0x4C
.obj lbl_8028B3E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1354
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
	.4byte fn_800A13A0
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B3E8

# .data:0x8154 | 0x8028B434 | size: 0x4C
.obj lbl_8028B434, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A13FC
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
	.4byte fn_800A1448
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B434

# .data:0x81A0 | 0x8028B480 | size: 0x4C
.obj lbl_8028B480, global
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
	.4byte fn_800A14A4
	.4byte fn_800A1710
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A1658
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B480

# .data:0x81EC | 0x8028B4CC | size: 0x4C
.obj lbl_8028B4CC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1718
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A1728
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A17A8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B4CC

# .data:0x8238 | 0x8028B518 | size: 0x4C
.obj lbl_8028B518, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1814
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A1824
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A18A4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B518

# .data:0x8284 | 0x8028B564 | size: 0x4C
.obj lbl_8028B564, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1910
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1920
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B564

# .data:0x82D0 | 0x8028B5B0 | size: 0x4C
.obj lbl_8028B5B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A19B0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A19C0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B5B0

# .data:0x831C | 0x8028B5FC | size: 0x4C
.obj lbl_8028B5FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1AB0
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
.endobj lbl_8028B5FC

# .data:0x8368 | 0x8028B648 | size: 0x4C
.obj lbl_8028B648, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1AC0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1AD0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B648

# .data:0x83B4 | 0x8028B694 | size: 0x4C
.obj lbl_8028B694, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1AFC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1B0C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B694

# .data:0x8400 | 0x8028B6E0 | size: 0x4C
.obj lbl_8028B6E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1B38
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1B48
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B6E0

# .data:0x844C | 0x8028B72C | size: 0x4C
.obj lbl_8028B72C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1B74
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1B84
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B72C

# .data:0x8498 | 0x8028B778 | size: 0x4C
.obj lbl_8028B778, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1BB0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1BC0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B778

# .data:0x84E4 | 0x8028B7C4 | size: 0x4C
.obj lbl_8028B7C4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1BEC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1BFC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B7C4

# .data:0x8530 | 0x8028B810 | size: 0x4C
.obj lbl_8028B810, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1C28
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1C38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B810

# .data:0x857C | 0x8028B85C | size: 0x4C
.obj lbl_8028B85C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1C64
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_800A1CB4
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1C74
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B85C

# .data:0x85C8 | 0x8028B8A8 | size: 0x4C
.obj lbl_8028B8A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A1CF0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A1D00
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B8A8

# .data:0x8614 | 0x8028B8F4 | size: 0x4C
.obj lbl_8028B8F4, global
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
	.4byte fn_800A1D28
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A1EB4
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B8F4

# .data:0x8660 | 0x8028B940 | size: 0x4C
.obj lbl_8028B940, global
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
	.4byte fn_800A1D28
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A1EB4
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B940

# .data:0x86AC | 0x8028B98C | size: 0x4C
.obj lbl_8028B98C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A207C
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A2410
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A20C4
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028B98C

# .data:0x86F8 | 0x8028B9D8 | size: 0x48
.obj jumptable_8028B9D8, global
	.4byte fn_800A20C4+0x194
	.4byte fn_800A20C4+0x1B4
	.4byte fn_800A20C4+0x1D4
	.4byte fn_800A20C4+0x1E8
	.4byte fn_800A20C4+0x1FC
	.4byte fn_800A20C4+0x210
	.4byte fn_800A20C4+0x224
	.4byte fn_800A20C4+0x238
	.4byte fn_800A20C4+0x24C
	.4byte fn_800A20C4+0x260
	.4byte fn_800A20C4+0x274
	.4byte fn_800A20C4+0x288
	.4byte fn_800A20C4+0x29C
	.4byte fn_800A20C4+0x2B0
	.4byte fn_800A20C4+0x2D0
	.4byte fn_800A20C4+0x2F0
	.4byte fn_800A20C4+0x324
	.4byte fn_800A20C4+0x2F8
.endobj jumptable_8028B9D8

# .data:0x8740 | 0x8028BA20 | size: 0x48
.obj jumptable_8028BA20, global
	.4byte fn_800A20C4+0x6C
	.4byte fn_800A20C4+0x78
	.4byte fn_800A20C4+0x88
	.4byte fn_800A20C4+0x94
	.4byte fn_800A20C4+0xA0
	.4byte fn_800A20C4+0xAC
	.4byte fn_800A20C4+0xB8
	.4byte fn_800A20C4+0xC4
	.4byte fn_800A20C4+0xD0
	.4byte fn_800A20C4+0xDC
	.4byte fn_800A20C4+0xE8
	.4byte fn_800A20C4+0xF4
	.4byte fn_800A20C4+0x100
	.4byte fn_800A20C4+0x10C
	.4byte fn_800A20C4+0x11C
	.4byte fn_800A20C4+0x12C
	.4byte fn_800A20C4+0x140
	.4byte fn_800A20C4+0x134
.endobj jumptable_8028BA20

# .data:0x8788 | 0x8028BA68 | size: 0x48
.obj jumptable_8028BA68, global
	.4byte fn_800A2410+0x50
	.4byte fn_800A2410+0x5C
	.4byte fn_800A2410+0x68
	.4byte fn_800A2410+0x74
	.4byte fn_800A2410+0x80
	.4byte fn_800A2410+0x8C
	.4byte fn_800A2410+0x98
	.4byte fn_800A2410+0xA4
	.4byte fn_800A2410+0xB0
	.4byte fn_800A2410+0xBC
	.4byte fn_800A2410+0xC8
	.4byte fn_800A2410+0xD4
	.4byte fn_800A2410+0xE0
	.4byte fn_800A2410+0xEC
	.4byte fn_800A2410+0xF8
	.4byte fn_800A2410+0x104
	.4byte fn_800A2410+0x10C
	.4byte fn_800A2410+0x12C
.endobj jumptable_8028BA68

# .data:0x87D0 | 0x8028BAB0 | size: 0x4C
.obj lbl_8028BAB0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A2660
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A2748
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A26D0
	.4byte fn_80025560
	.4byte fn_800A2624
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BAB0

# .data:0x881C | 0x8028BAFC | size: 0x4C
.obj lbl_8028BAFC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A27D8
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A28C0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A2848
	.4byte fn_80025560
	.4byte fn_800A279C
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BAFC

# .data:0x8868 | 0x8028BB48 | size: 0x4C
.obj lbl_8028BB48, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A2914
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A29E8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A2974
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BB48

# .data:0x88B4 | 0x8028BB94 | size: 0x4C
.obj lbl_8028BB94, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A2A40
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A2A50
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BB94

# .data:0x8900 | 0x8028BBE0 | size: 0x4C
.obj lbl_8028BBE0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A2A58
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A2BA8
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A2A7C
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BBE0

# .data:0x894C | 0x8028BC2C | size: 0x7C
.obj lbl_8028BC2C, global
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
	.4byte fn_800A2CC8
	.4byte fn_800255D8
	.4byte fn_80025590
	.4byte fn_80023E84
	.4byte fn_80023E38
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800A2CC0
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028BC2C

# .data:0x89C8 | 0x8028BCA8 | size: 0x4C
.obj lbl_8028BCA8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800A2CD0
	.4byte fn_800A2D78
	.4byte fn_800A30D8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A2FC4
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BCA8

# .data:0x8A14 | 0x8028BCF4 | size: 0x7C
.obj lbl_8028BCF4, global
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
	.4byte fn_800A30E0
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028BCF4

# .data:0x8A90 | 0x8028BD70 | size: 0x4C
.obj lbl_8028BD70, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A30E8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A30F8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BD70

# .data:0x8ADC | 0x8028BDBC | size: 0x4C
.obj lbl_8028BDBC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3128
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3138
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BDBC

# .data:0x8B28 | 0x8028BE08 | size: 0x4C
.obj lbl_8028BE08, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A318C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A319C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BE08

# .data:0x8B74 | 0x8028BE54 | size: 0x4C
.obj lbl_8028BE54, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A31C0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A31D0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BE54

# .data:0x8BC0 | 0x8028BEA0 | size: 0x4C
.obj lbl_8028BEA0, global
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
	.4byte fn_800A3314
	.4byte fn_800A3278
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A320C
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BEA0

# .data:0x8C0C | 0x8028BEEC | size: 0x4C
.obj lbl_8028BEEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3490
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
	.4byte fn_800A34E8
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BEEC

# .data:0x8C58 | 0x8028BF38 | size: 0x7C
.obj lbl_8028BF38, global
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
	.4byte fn_800A3554
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028BF38

# .data:0x8CD4 | 0x8028BFB4 | size: 0x4C
.obj lbl_8028BFB4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A355C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A356C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028BFB4

# .data:0x8D20 | 0x8028C000 | size: 0x4C
.obj lbl_8028C000, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3598
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A35A8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C000

# .data:0x8D6C | 0x8028C04C | size: 0x4C
.obj lbl_8028C04C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A35E4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A35F4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C04C

# .data:0x8DB8 | 0x8028C098 | size: 0x4C
.obj lbl_8028C098, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3624
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3634
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C098

# .data:0x8E04 | 0x8028C0E4 | size: 0x4C
.obj lbl_8028C0E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3658
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3668
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C0E4

# .data:0x8E50 | 0x8028C130 | size: 0x4C
.obj lbl_8028C130, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3698
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A36A8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C130

# .data:0x8E9C | 0x8028C17C | size: 0x4C
.obj lbl_8028C17C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A36D8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A36E8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C17C

# .data:0x8EE8 | 0x8028C1C8 | size: 0x4C
.obj lbl_8028C1C8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3724
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3734
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C1C8

# .data:0x8F34 | 0x8028C214 | size: 0x7C
.obj lbl_8028C214, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800251EC
	.4byte fn_800A3770
	.4byte fn_800A3808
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
	.4byte fn_800A3828
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028C214

# .data:0x8FB0 | 0x8028C290 | size: 0x4C
.obj lbl_8028C290, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800A3830
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3864
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C290

# .data:0x8FFC | 0x8028C2DC | size: 0x7C
.obj lbl_8028C2DC, global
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
	.4byte fn_800A3828
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028C2DC

# .data:0x9078 | 0x8028C358 | size: 0x4C
.obj lbl_8028C358, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3904
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3914
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C358

# .data:0x90C4 | 0x8028C3A4 | size: 0x4C
.obj lbl_8028C3A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A391C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A392C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C3A4

# .data:0x9110 | 0x8028C3F0 | size: 0x4C
.obj lbl_8028C3F0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A3934
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3944
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C3F0

# .data:0x915C | 0x8028C43C | size: 0x4C
.obj lbl_8028C43C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A394C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A395C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C43C

# .data:0x91A8 | 0x8028C488 | size: 0x50
.obj lbl_8028C488, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte MenuString_None
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A39BC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte 0x00000000
.endobj lbl_8028C488

# .data:0x91F8 | 0x8028C4D8 | size: 0x54
.obj lbl_8028C4D8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A39F8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_800A3A04
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028C4D8

# .data:0x924C | 0x8028C52C | size: 0x4C
.obj lbl_8028C52C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte MenuString_FaceTest
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_800A3A40
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028C52C

# .data:0x9298 | 0x8028C578 | size: 0x100
.obj lbl_8028C578, global
	.4byte 0x00000002
	.4byte 0x00080012
	.4byte 0x00200032
	.4byte 0x00490063
	.4byte 0x008200A4
	.4byte 0x00CB00F5
	.4byte 0x01240157
	.4byte 0x018E01C9
	.4byte 0x0208024B
	.4byte 0x029202DD
	.4byte 0x032C037F
	.4byte 0x03D70432
	.4byte 0x049204F5
	.4byte 0x055D05C9
	.4byte 0x063806AC
	.4byte 0x072407A0
	.4byte 0x082008A4
	.4byte 0x092C09B8
	.4byte 0x0A480ADD
	.4byte 0x0B750C12
	.4byte 0x0CB20D57
	.4byte 0x0DFF0EAC
	.4byte 0x0F5D1012
	.4byte 0x10CA1187
	.4byte 0x1248130D
	.4byte 0x13D714A4
	.4byte 0x1575164A
	.4byte 0x17241801
	.4byte 0x18E319C8
	.4byte 0x1AB21BA0
	.4byte 0x1C911D87
	.4byte 0x1E811F7F
	.4byte 0x20812187
	.4byte 0x2291239F
	.4byte 0x24B225C8
	.4byte 0x26E22801
	.4byte 0x29232A4A
	.4byte 0x2B752CA3
	.4byte 0x2DD62F0D
	.4byte 0x30483187
	.4byte 0x32CA3411
	.4byte 0x355C36AB
	.4byte 0x37FF3956
	.4byte 0x3AB13C11
	.4byte 0x3D743EDC
	.4byte 0x404841B7
	.4byte 0x432B44A3
	.4byte 0x461F479F
	.4byte 0x49234AAB
	.4byte 0x4C374DC7
	.4byte 0x4F5C50F4
	.4byte 0x52905431
	.4byte 0x55D6577E
	.4byte 0x592B5ADC
	.4byte 0x5C905E49
	.4byte 0x600661C7
	.4byte 0x638C6555
	.4byte 0x672268F4
	.4byte 0x6AC96CA2
	.4byte 0x6E807061
	.4byte 0x72477430
	.4byte 0x761E7810
	.4byte 0x7A067C00
	.4byte 0x7DFE8000
.endobj lbl_8028C578

# .data:0x9398 | 0x8028C678 | size: 0x30
.obj lbl_8028C678, global
	.4byte 0x00002003
	.4byte lbl_8026E1C5
	.4byte 0x0002100A
	.4byte 0x0000200F
	.4byte fn_800A6114
	.4byte 0x0000201A
	.4byte fn_800A60A4
	.4byte 0x00631001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800A5DC4
	.4byte 0x00000000
.endobj lbl_8028C678

# .data:0x93C8 | 0x8028C6A8 | size: 0x30
.obj lbl_8028C6A8, global
	.4byte 0x00002003
	.4byte lbl_8026E1CC
	.4byte 0x0002100A
	.4byte 0x00002004
	.4byte fn_800A5944
	.4byte 0x0000200F
	.4byte fn_800A5C00
	.4byte 0x0000201A
	.4byte fn_800A5BB4
	.4byte 0x0000201A
	.4byte fn_800A5968
	.4byte 0x00000000
.endobj lbl_8028C6A8

# .data:0x93F8 | 0x8028C6D8 | size: 0x78
.obj lbl_8028C6D8, global
	.4byte 0x0000200F
	.4byte fn_800A65A4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800A6578
	.4byte 0x00000000
	.4byte fn_800A6990
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_800A6920
	.4byte fn_800A68D8
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_800A6868
	.4byte fn_800A6850
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_800A67D4
	.4byte fn_800A67A4
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_800A6720
	.4byte fn_800A66B4
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_800A6630
	.4byte fn_800A65D4
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_800A6510
.endobj lbl_8028C6D8

# .data:0x9470 | 0x8028C750 | size: 0xA8
.obj lbl_8028C750, global
	.4byte 0x00002003
	.4byte lbl_8026E395
	.4byte 0x00001007
	.4byte 0x00002004
	.4byte fn_800A6FD4
	.4byte 0x0000200F
	.4byte fn_800A7014
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000100B
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_800A6E20
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_800A6CC4
	.4byte 0x0001100C
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_800A6B70
	.4byte 0x0001100C
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_800A6D78
	.4byte 0x0000201A
	.4byte fn_800A6CC4
	.4byte 0x0001100C
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_800A6C24
	.4byte 0x0000201A
	.4byte fn_800A6B70
	.4byte 0x0000100C
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_800A6F10
	.4byte 0x0001100C
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_800A6FB8
	.4byte 0x0000100C
	.4byte 0x00000000
.endobj lbl_8028C750

# .data:0x9518 | 0x8028C7F8 | size: 0x1C
.obj lbl_8028C7F8, global
	.4byte 0x00002003
	.4byte lbl_8026E3E1
	.4byte 0x00002004
	.4byte fn_800A828C
	.4byte 0x0000201A
	.4byte fn_800A82B0
	.4byte 0x00000000
.endobj lbl_8028C7F8

# .data:0x9534 | 0x8028C814 | size: 0x14
.obj lbl_8028C814, global
	.4byte 0x00002003
	.4byte lbl_8026E3EC
	.4byte 0x0000201A
	.4byte fn_800A80F0
	.4byte 0x00000000
.endobj lbl_8028C814

# .data:0x9548 | 0x8028C828 | size: 0x24
.obj jumptable_8028C828, global
	.4byte fn_800A886C+0x24
	.4byte fn_800A886C+0x2C
	.4byte fn_800A886C+0x34
	.4byte fn_800A886C+0x3C
	.4byte fn_800A886C+0x44
	.4byte fn_800A886C+0x4C
	.4byte fn_800A886C+0x54
	.4byte fn_800A886C+0x5C
	.4byte fn_800A886C+0x64
.endobj jumptable_8028C828

# .data:0x956C | 0x8028C84C | size: 0x4
.obj gap_07_8028C84C_data, global
.hidden gap_07_8028C84C_data
	.4byte 0x00000000
.endobj gap_07_8028C84C_data

# .data:0x9570 | 0x8028C850 | size: 0x20
.obj lbl_8028C850, global
	.4byte lbl_803677C8
	.4byte lbl_803677D0
	.4byte lbl_803677D4
	.4byte lbl_803677D8
	.4byte lbl_803677DC
	.4byte lbl_803677E0
	.4byte lbl_803677E8
	.4byte 0x00000000
.endobj lbl_8028C850

# .data:0x9590 | 0x8028C870 | size: 0x70
.obj lbl_8028C870, global
	.4byte 0x00002003
	.4byte lbl_8026E4C0
	.4byte 0x00002005
	.4byte fn_800A9174
	.4byte 0x00002004
	.4byte fn_800A92F0
	.4byte 0x0000200F
	.4byte fn_800A931C
	.4byte 0x0000200F
	.4byte fn_800A90B4
	.4byte 0x00022102
	.4byte 0x0000010B
	.4byte 0x0000200F
	.4byte fn_800A92C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800A92A0
	.4byte 0x00001104
	.4byte 0x0000201A
	.4byte fn_800A90E4
	.4byte 0x0000200F
	.4byte fn_800A9274
	.4byte 0x00032102
	.4byte 0x0000010B
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800A9144
	.4byte 0x00000000
.endobj lbl_8028C870

# .data:0x9600 | 0x8028C8E0 | size: 0xC0
.obj lbl_8028C8E0, global
	.4byte 0x00002003
	.4byte lbl_8026E4C0
	.4byte 0x00002004
	.4byte fn_800A8AE4
	.4byte 0x0000200F
	.4byte fn_800A8B18
	.4byte 0x00001001
	.4byte 0x00002005
	.4byte fn_800A8C4C
	.4byte 0x0000200F
	.4byte fn_800A8F94
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x0A8C101B
	.4byte 0x0000201A
	.4byte fn_800A8BD8
	.4byte 0x00032102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800A8BA0
	.4byte 0x00011001
	.4byte 0x00002005
	.4byte 0x00000000
	.4byte 0x00002102
	.4byte 0x00000000
	.4byte 0x00002015
	.4byte fn_8014517C
	.4byte 0x0000200F
	.4byte fn_800A904C
	.4byte 0x0000201A
	.4byte fn_800A8FE8
	.4byte 0x0000200F
	.4byte fn_800A5CF4
	.4byte 0x00032102
	.4byte 0x000000FA
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800A5CBC
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x00032102
	.4byte 0x000003E8
	.4byte 0x00001104
	.4byte 0x00002102
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028C8E0

# .data:0x96C0 | 0x8028C9A0 | size: 0x80
.obj lbl_8028C9A0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800A9488
	.4byte fn_800255C4
	.4byte fn_800A94C0
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_80070798
	.4byte fn_800A94B8
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8007235C
	.4byte fn_800A94A8
	.4byte fn_800A9498
	.4byte fn_800A94A0
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_800A94B0
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_8028C9A0

# .data:0x9740 | 0x8028CA20 | size: 0x54
.obj lbl_8028CA20, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9638
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80070084
	.4byte fn_800A9648
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028CA20

# .data:0x9794 | 0x8028CA74 | size: 0x54
.obj lbl_8028CA74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9670
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80070084
	.4byte fn_800A9680
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028CA74

# .data:0x97E8 | 0x8028CAC8 | size: 0x7C
.obj lbl_8028CAC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800A96A8
	.4byte fn_800255C4
	.4byte fn_800A9728
	.4byte fn_800255D4
	.4byte fn_800255E8
	.4byte fn_800255B8
	.4byte fn_800A96D0
	.4byte fn_800A96D8
	.4byte fn_800A9710
	.4byte fn_80025604
	.4byte fn_800A9950
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800255A0
	.4byte fn_80025598
	.4byte fn_800A96C8
	.4byte fn_800255D8
	.4byte fn_80025590
	.4byte fn_800A96B8
	.4byte fn_800A96C0
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028CAC8

# .data:0x9864 | 0x8028CB44 | size: 0x4C
.obj lbl_8028CB44, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9AFC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9B0C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CB44

# .data:0x98B0 | 0x8028CB90 | size: 0x4C
.obj lbl_8028CB90, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9C5C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9C6C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CB90

# .data:0x98FC | 0x8028CBDC | size: 0x4C
.obj lbl_8028CBDC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9C9C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9CAC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CBDC

# .data:0x9948 | 0x8028CC28 | size: 0x4C
.obj lbl_8028CC28, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9CE0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9CF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CC28

# .data:0x9994 | 0x8028CC74 | size: 0x4C
.obj lbl_8028CC74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9D24
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9D34
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CC74

# .data:0x99E0 | 0x8028CCC0 | size: 0x4C
.obj lbl_8028CCC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9D90
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9DA0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CCC0

# .data:0x9A2C | 0x8028CD0C | size: 0x4C
.obj lbl_8028CD0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9DC8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9B38
	.4byte fn_800A9DD8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CD0C

# .data:0x9A78 | 0x8028CD58 | size: 0x4C
.obj lbl_8028CD58, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_800A9E00
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_800A9EA0
	.4byte fn_800AA078
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_800A9E10
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CD58

# .data:0x9AC4 | 0x8028CDA4 | size: 0x4C
.obj lbl_8028CDA4, global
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
	.4byte fn_800A9B38
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028CDA4

# .data:0x9B10 | 0x8028CDF0 | size: 0xA0
.obj lbl_8028CDF0, global
	.4byte 0x00002003
	.4byte lbl_8026E75E
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_800AA244
	.4byte 0x0000200F
	.4byte fn_800F2ED8
	.4byte 0x0000200F
	.4byte fn_800F09A8
	.4byte 0x0000200F
	.4byte fn_800A84C8
	.4byte 0x0000200F
	.4byte fn_800AA27C
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x00002010
	.4byte fn_800AA268
	.4byte 0x0000200F
	.4byte fn_80018B24
	.4byte 0x0000200F
	.4byte fn_800F07C0
	.4byte 0x0000200F
	.4byte fn_800160D4
	.4byte 0x0000200F
	.4byte fn_80016ADC
	.4byte 0x0000200F
	.4byte fn_80015FA4
	.4byte 0x0000200F
	.4byte fn_8004D644
	.4byte 0x0000200F
	.4byte fn_800404DC
	.4byte 0x0000200F
	.4byte fn_80015ED4
	.4byte 0x0000200F
	.4byte fn_8004022C
	.4byte 0x00023100
	.4byte fn_80049E24
	.4byte 0x00000000
	.4byte 0x0000100C
	.4byte 0x00000000
.endobj lbl_8028CDF0

# .data:0x9BB0 | 0x8028CE90 | size: 0x68
.obj lbl_8028CE90, global
	.4byte 0x00002003
	.4byte lbl_8026E926
	.4byte 0x00002005
	.4byte fn_800ACCF8
	.4byte 0x0000100B
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800ACBD8
	.4byte 0x0000201A
	.4byte fn_800AC5DC
	.4byte 0x00031001
	.4byte 0x0000100A
	.4byte 0x0000100B
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_800AC400
	.4byte 0x0000201A
	.4byte fn_800ABE74
	.4byte 0x0000200F
	.4byte fn_800AB73C
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_800AB5DC
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_8028CE90

# .data:0x9C18 | 0x8028CEF8 | size: 0x70
.obj lbl_8028CEF8, global
	.4byte 0x00002003
	.4byte lbl_8026E92E
	.4byte 0x00002005
	.4byte fn_800ACCF8
	.4byte 0x00022102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800ACBD8
	.4byte 0x0000201A
	.4byte fn_800AC5DC
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_800AC400
	.4byte 0x0000201A
	.4byte fn_800ABE74
	.4byte 0x0000200F
	.4byte fn_800AB73C
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_800AB5DC
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028CEF8

# .data:0x9C88 | 0x8028CF68 | size: 0x38
.obj lbl_8028CF68, global
	.4byte 0x00002003
	.4byte lbl_8026EA56
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800AE278
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800AE238
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AE1FC
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_8028CF68

# .data:0x9CC0 | 0x8028CFA0 | size: 0x88
.obj lbl_8028CFA0, global
	.4byte 0x00002003
	.4byte lbl_8026EA63
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800AE278
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800ADDBC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800ADD84
	.4byte 0x00002012
	.4byte fn_800AE328
	.4byte 0x0000200F
	.4byte fn_800ADD48
	.4byte 0x0000200F
	.4byte fn_80023DC0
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
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_80023DC0
	.4byte 0x00000000
.endobj lbl_8028CFA0

# .data:0x9D48 | 0x8028D028 | size: 0x3C
.obj lbl_8028D028, global
	.4byte 0x00002003
	.4byte lbl_8026EA6D
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800AE278
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800ADC9C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800ADD48
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_8028D028

# .data:0x9D84 | 0x8028D064 | size: 0xAC
.obj lbl_8028D064, global
	.4byte 0x00002003
	.4byte lbl_8026EA79
	.4byte 0x0000200F
	.4byte fn_800AD9C8
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800AD92C
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800AD84C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AD76C
	.4byte 0x00002012
	.4byte fn_800AE328
	.4byte 0x0000200F
	.4byte fn_800ADD48
	.4byte 0x0000200F
	.4byte fn_80023DC0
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
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800AD700
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800AD6AC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AD678
	.4byte 0x00641001
	.4byte 0x00000000
.endobj lbl_8028D064

# .data:0x9E30 | 0x8028D110 | size: 0x28
.obj lbl_8028D110, global
	.4byte 0x00002003
	.4byte lbl_8026EA81
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AD554
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028D110

# .data:0x9E58 | 0x8028D138 | size: 0x50
.obj lbl_8028D138, global
	.4byte 0x00002003
	.4byte lbl_8026EABD
	.4byte 0x0000200F
	.4byte fn_800AE9CC
	.4byte 0x0000201A
	.4byte fn_800AE918
	.4byte 0x0002100A
	.4byte 0x0000200F
	.4byte fn_800AE694
	.4byte 0x0000201A
	.4byte fn_800AE5A8
	.4byte 0x0000201A
	.4byte fn_800AE52C
	.4byte 0x0000201A
	.4byte fn_800AE444
	.4byte 0x000A100A
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028D138

# .data:0x9EA8 | 0x8028D188 | size: 0x14
.obj lbl_8028D188, global
	.4byte 0x00002003
	.4byte lbl_8026EDB9
	.4byte 0x0000201A
	.4byte fn_800BAD40
	.4byte 0x00000000
.endobj lbl_8028D188

# .data:0x9EBC | 0x8028D19C | size: 0x14
.obj lbl_8028D19C, global
	.4byte 0x00002003
	.4byte lbl_8026EDC5
	.4byte 0x0000201A
	.4byte fn_800BAC70
	.4byte 0x00000000
.endobj lbl_8028D19C

# .data:0x9ED0 | 0x8028D1B0 | size: 0x14
.obj lbl_8028D1B0, global
	.4byte 0x00002003
	.4byte lbl_8026EDD5
	.4byte 0x0000201A
	.4byte fn_800B9EA8
	.4byte 0x00000000
.endobj lbl_8028D1B0

# .data:0x9EE4 | 0x8028D1C4 | size: 0x14
.obj lbl_8028D1C4, global
	.4byte 0x00002003
	.4byte lbl_8026EDE0
	.4byte 0x0000201A
	.4byte fn_800B995C
	.4byte 0x00000000
.endobj lbl_8028D1C4

# .data:0x9EF8 | 0x8028D1D8 | size: 0x14
.obj lbl_8028D1D8, global
	.4byte 0x00002003
	.4byte lbl_8026EDF9
	.4byte 0x0000201A
	.4byte fn_800B8938
	.4byte 0x00000000
.endobj lbl_8028D1D8

# .data:0x9F0C | 0x8028D1EC | size: 0x14
.obj lbl_8028D1EC, global
	.4byte 0x00002003
	.4byte lbl_8026EE05
	.4byte 0x0000201A
	.4byte fn_800B8804
	.4byte 0x00000000
.endobj lbl_8028D1EC

# .data:0x9F20 | 0x8028D200 | size: 0x18
.obj lbl_8028D200, global
	.4byte 0x00002003
	.4byte lbl_8026EE10
	.4byte 0x0000200F
	.4byte fn_800285EC
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_8028D200

# .data:0x9F38 | 0x8028D218 | size: 0x14
.obj lbl_8028D218, global
	.4byte 0x00002003
	.4byte lbl_8026EE19
	.4byte 0x0000201A
	.4byte fn_800B8208
	.4byte 0x00000000
.endobj lbl_8028D218

# .data:0x9F4C | 0x8028D22C | size: 0x18
.obj lbl_8028D22C, global
	.4byte 0x00002003
	.4byte lbl_8026EE30
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_800B7890
	.4byte 0x00000000
.endobj lbl_8028D22C

# .data:0x9F64 | 0x8028D244 | size: 0x28
.obj lbl_8028D244, global
	.4byte 0x00002003
	.4byte lbl_8026EE38
	.4byte 0x0000201A
	.4byte fn_800B7748
	.4byte 0x0000200F
	.4byte fn_800A5CF4
	.4byte 0x0006100A
	.4byte 0x0000200F
	.4byte fn_800A5CBC
	.4byte 0x00000000
.endobj lbl_8028D244

# .data:0x9F8C | 0x8028D26C | size: 0x2C
.obj lbl_8028D26C, global
	.4byte 0x00002003
	.4byte lbl_8026EE44
	.4byte 0x0000200F
	.4byte fn_800B6FB8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800B6F6C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800B6F48
	.4byte 0x00000000
.endobj lbl_8028D26C

# .data:0x9FB8 | 0x8028D298 | size: 0x14
.obj lbl_8028D298, global
	.4byte 0x00002003
	.4byte lbl_8026EE4B
	.4byte 0x0000201A
	.4byte fn_800B6B58
	.4byte 0x00000000
.endobj lbl_8028D298

# .data:0x9FCC | 0x8028D2AC | size: 0xC4
.obj jumptable_8028D2AC, global
	.4byte fn_800B864C+0xA0
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x30
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x3C
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x48
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x54
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x60
	.4byte fn_800B864C+0x68
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x88
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x90
	.4byte fn_800B864C+0x98
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0xA8
	.4byte fn_800B864C+0x70
	.4byte fn_800B864C+0x78
	.4byte fn_800B864C+0x80
.endobj jumptable_8028D2AC

# .data:0xA090 | 0x8028D370 | size: 0x9C
.obj jumptable_8028D370, global
	.4byte fn_800BD638+0x74
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0x7C
	.4byte fn_800BD638+0x84
	.4byte fn_800BD638+0x90
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0x98
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xA4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xB4
	.4byte fn_800BD638+0xAC
.endobj jumptable_8028D370

# .data:0xA12C | 0x8028D40C | size: 0xC4
.obj jumptable_8028D40C, global
	.4byte fn_800BD704+0x70
	.4byte fn_800BD704+0x78
	.4byte fn_800BD704+0x94
	.4byte fn_800BD704+0xB0
	.4byte fn_800BD704+0xBC
	.4byte fn_800BD704+0xD8
	.4byte fn_800BD704+0xE0
	.4byte fn_800BD704+0xEC
	.4byte fn_800BD704+0xFC
	.4byte fn_800BD704+0x134
	.4byte fn_800BD704+0x140
	.4byte fn_800BD704+0x14C
	.4byte fn_800BD704+0x170
	.4byte fn_800BD704+0x180
	.4byte fn_800BD704+0x18C
	.4byte fn_800BD704+0x19C
	.4byte fn_800BD704+0x1AC
	.4byte fn_800BD704+0x1BC
	.4byte fn_800BD704+0x1CC
	.4byte fn_800BD704+0x1DC
	.4byte fn_800BD704+0x1EC
	.4byte fn_800BD704+0x1FC
	.4byte fn_800BD704+0x20C
	.4byte fn_800BD704+0x21C
	.4byte fn_800BD704+0x22C
	.4byte fn_800BD704+0x234
	.4byte fn_800BD704+0x380
	.4byte fn_800BD704+0x23C
	.4byte fn_800BD704+0x244
	.4byte fn_800BD704+0x380
	.4byte fn_800BD704+0x380
	.4byte fn_800BD704+0x380
	.4byte fn_800BD704+0x24C
	.4byte fn_800BD704+0x254
	.4byte fn_800BD704+0x25C
	.4byte fn_800BD704+0x264
	.4byte fn_800BD704+0x274
	.4byte fn_800BD704+0x27C
	.4byte fn_800BD704+0x288
	.4byte fn_800BD704+0x290
	.4byte fn_800BD704+0x2A4
	.4byte fn_800BD704+0x2B8
	.4byte fn_800BD704+0x2CC
	.4byte fn_800BD704+0x2E0
	.4byte fn_800BD704+0x2F4
	.4byte fn_800BD704+0x308
	.4byte fn_800BD704+0x31C
	.4byte fn_800BD704+0x330
	.4byte fn_800BD704+0x360
.endobj jumptable_8028D40C

# .data:0xA1F0 | 0x8028D4D0 | size: 0x28
.obj lbl_8028D4D0, global
	.4byte 0x00002003
	.4byte lbl_8026FD46
	.4byte 0x00001007
	.4byte 0x0000200F
	.4byte fn_800C0C1C
	.4byte 0x00001108
	.4byte 0x0000200F
	.4byte fn_800C0BD8
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_8028D4D0

# .data:0xA218 | 0x8028D4F8 | size: 0x4C
.obj lbl_8028D4F8, global
	.4byte 0x54911001
	.4byte 0x00002003
	.4byte lbl_8026FD5B
	.4byte 0x00002005
	.4byte fn_800C0A60
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_800C0980
	.4byte 0x0000200F
	.4byte fn_800C0A24
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_800C09E4
	.4byte 0x0000200F
	.4byte fn_800C09A0
	.4byte 0x00001108
	.4byte 0x0000200F
	.4byte fn_800C0924
	.4byte 0x00000000
.endobj lbl_8028D4F8

# .data:0xA264 | 0x8028D544 | size: 0x1C
.obj lbl_8028D544, global
	.4byte 0x00002003
	.4byte lbl_8026FD63
	.4byte 0x0000200F
	.4byte fn_800C0624
	.4byte 0x0000201A
	.4byte fn_800C054C
	.4byte 0x00000000
.endobj lbl_8028D544

# .data:0xA280 | 0x8028D560 | size: 0x28
.obj lbl_8028D560, global
	.4byte 0x00001008
	.4byte 0x00002003
	.4byte lbl_8026FDDD
	.4byte 0x00002004
	.4byte fn_800C1208
	.4byte 0x0000200F
	.4byte fn_800C14D0
	.4byte 0x0000201A
	.4byte fn_800C1360
	.4byte 0x00000000
.endobj lbl_8028D560

# .data:0xA2A8 | 0x8028D588 | size: 0x30
.obj lbl_8028D588, global
	.4byte 0x00002003
	.4byte lbl_8026FDEF
	.4byte 0x00001008
	.4byte 0x00002004
	.4byte fn_800C10B4
	.4byte 0x0000200F
	.4byte fn_800C11F4
	.4byte 0x0000200F
	.4byte fn_800C10D4
	.4byte 0x0000201A
	.4byte fn_800C10D4
	.4byte 0x00000000
.endobj lbl_8028D588

# .data:0xA2D8 | 0x8028D5B8 | size: 0x28
.obj lbl_8028D5B8, global
	.4byte 0x00002003
	.4byte lbl_8026FE02
	.4byte 0x00001007
	.4byte 0x00002004
	.4byte fn_800C0CA4
	.4byte 0x0000200F
	.4byte fn_800C0EEC
	.4byte 0x0000201A
	.4byte fn_800C0CDC
	.4byte 0x00000000
.endobj lbl_8028D5B8

# .data:0xA300 | 0x8028D5E0 | size: 0x108
.obj jumptable_8028D5E0, global
	.4byte fn_800C2048+0xC8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xE0
	.4byte fn_800C2048+0xE8
	.4byte fn_800C2048+0xF4
	.4byte fn_800C2048+0x110
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0xD0
	.4byte fn_800C2048+0x140
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0xD8
	.4byte fn_800C2048+0x18C
	.4byte fn_800C2048+0xE0
	.4byte fn_800C2048+0xD0
.endobj jumptable_8028D5E0

# .data:0xA408 | 0x8028D6E8 | size: 0x3C
.obj jumptable_8028D6E8, global
	.4byte fn_800C221C+0x4D4
	.4byte fn_800C221C+0x2F0
	.4byte fn_800C221C+0x2F0
	.4byte fn_800C221C+0x318
	.4byte fn_800C221C+0x344
	.4byte fn_800C221C+0x388
	.4byte fn_800C221C+0x318
	.4byte fn_800C221C+0x4D4
	.4byte fn_800C221C+0x3BC
	.4byte fn_800C221C+0x3BC
	.4byte fn_800C221C+0x2F0
	.4byte fn_800C221C+0x2F0
	.4byte fn_800C221C+0x2F0
	.4byte fn_800C221C+0x410
	.4byte fn_800C221C+0x450
.endobj jumptable_8028D6E8

# .data:0xA444 | 0x8028D724 | size: 0x40
.obj jumptable_8028D724, global
	.4byte fn_800C221C+0x188
	.4byte fn_800C221C+0x198
	.4byte fn_800C221C+0x1A8
	.4byte fn_800C221C+0x1B8
	.4byte fn_800C221C+0x1D8
	.4byte fn_800C221C+0x1E8
	.4byte fn_800C221C+0x1C8
	.4byte fn_800C221C+0x1F8
	.4byte fn_800C221C+0x208
	.4byte fn_800C221C+0x218
	.4byte fn_800C221C+0x228
	.4byte fn_800C221C+0x238
	.4byte fn_800C221C+0x248
	.4byte fn_800C221C+0x268
	.4byte fn_800C221C+0x258
	.4byte fn_800C221C+0x278
.endobj jumptable_8028D724

# .data:0xA484 | 0x8028D764 | size: 0x4
.obj gap_07_8028D764_data, global
.hidden gap_07_8028D764_data
	.4byte 0x00000000
.endobj gap_07_8028D764_data

# .data:0xA488 | 0x8028D768 | size: 0x20
.obj lbl_8028D768, global
	.4byte 0x00002003
	.4byte lbl_8027001D
	.4byte 0x0000200F
	.4byte fn_800C28EC
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_800C28CC
	.4byte 0x00000000
.endobj lbl_8028D768

# .data:0xA4A8 | 0x8028D788 | size: 0x1C
.obj lbl_8028D788, global
	.4byte lbl_802702DB
	.4byte lbl_802702EB
	.4byte lbl_802702EB
	.4byte lbl_802702EB
	.4byte lbl_802702EB
	.4byte lbl_802702EB
	.4byte lbl_802702EB
.endobj lbl_8028D788

# .data:0xA4C4 | 0x8028D7A4 | size: 0x164
.obj lbl_8028D7A4, global
	.4byte 0x00002003
	.4byte lbl_802702FE
	.4byte 0x0000200F
	.4byte fn_800C78D0
	.4byte 0x0000200F
	.4byte fn_800C7800
	.4byte 0x0000201A
	.4byte fn_800C77B8
	.4byte 0x0000200F
	.4byte fn_800C79FC
	.4byte 0x0000200F
	.4byte fn_800C755C
	.4byte 0x0008100A
	.4byte 0x0000200F
	.4byte fn_800C5FFC
	.4byte 0x00002005
	.4byte fn_800C6008
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x005A100A
	.4byte 0x0000201A
	.4byte fn_800C5F9C
	.4byte 0x00032102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x00002005
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_800C5F90
	.4byte 0x00002005
	.4byte fn_800C6008
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x003C100A
	.4byte 0x00032102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x00002005
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_800C5F84
	.4byte 0x00002005
	.4byte fn_800C6008
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x003C100A
	.4byte 0x00032102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x00002005
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_800C5F78
	.4byte 0x00002005
	.4byte fn_800C6008
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x003C100A
	.4byte 0x0000200F
	.4byte fn_800C79C8
	.4byte 0x00002014
	.4byte fn_800C7994
	.4byte 0x0004100A
	.4byte 0x00032102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x00002005
	.4byte 0x00000000
	.4byte 0x00002102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_800C7414
	.4byte 0x0000200F
	.4byte fn_800C7960
	.4byte 0x00002014
	.4byte fn_800C792C
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_800C73F0
	.4byte 0x0000200F
	.4byte fn_800C7884
	.4byte 0x00022102
	.4byte 0x0000012C
	.4byte 0x00000000
.endobj lbl_8028D7A4

# .data:0xA628 | 0x8028D908 | size: 0x14
.obj lbl_8028D908, global
	.4byte 0x00002003
	.4byte lbl_8027030C
	.4byte 0x0000201A
	.4byte fn_800C5F34
	.4byte 0x00000000
.endobj lbl_8028D908

# .data:0xA63C | 0x8028D91C | size: 0x3C
.obj lbl_8028D91C, global
	.4byte 0x00000000
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_8028D91C

# .data:0xA678 | 0x8028D958 | size: 0x3C
.obj lbl_8028D958, global
	.4byte 0x00000002
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000000
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060000
	.4byte 0x15161500
	.4byte 0x00000000
.endobj lbl_8028D958

# .data:0xA6B4 | 0x8028D994 | size: 0x3C
.obj lbl_8028D994, global
	.4byte 0x00000008
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_8028D994

# .data:0xA6F0 | 0x8028D9D0 | size: 0x3C
.obj lbl_8028D9D0, global
	.4byte 0x00000004
	.4byte 0x026001C0
	.4byte 0x02120038
	.4byte 0x00160260
	.4byte 0x02120000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_8028D9D0

# .data:0xA72C | 0x8028DA0C | size: 0x3C
.obj lbl_8028DA0C, global
	.4byte 0x00000014
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_8028DA0C

# .data:0xA768 | 0x8028DA48 | size: 0x28
.obj lbl_8028DA48, global
	.4byte 0x00002003
	.4byte lbl_80270500
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x0000201A
	.4byte fn_800D540C
	.4byte 0x00032102
	.4byte 0x00000320
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_8028DA48

# .data:0xA790 | 0x8028DA70 | size: 0xC
.obj lbl_8028DA70, global
	.4byte 0x0000201A
	.4byte fn_800D52F8
	.4byte 0x00000000
.endobj lbl_8028DA70

# .data:0xA79C | 0x8028DA7C | size: 0x18
.obj lbl_8028DA7C, global
	.4byte 0x00002003
	.4byte lbl_80270514
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_8028DA7C

# .data:0xA7B4 | 0x8028DA94 | size: 0x10
.obj lbl_8028DA94, global
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x00000003
	.4byte 0x00000004
.endobj lbl_8028DA94

# .data:0xA7C4 | 0x8028DAA4 | size: 0xDC
.obj lbl_8028DAA4, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000003
	.4byte 0x00000004
	.4byte lbl_8027053A
	.4byte lbl_80270541
	.4byte lbl_80270548
	.4byte lbl_8027054F
	.4byte lbl_80270554
	.4byte lbl_80270559
	.4byte lbl_8027055E
	.4byte lbl_80270567
	.4byte lbl_80270570
	.4byte lbl_80270575
	.4byte lbl_8027057E
	.4byte lbl_80270587
	.4byte lbl_8027058C
	.4byte lbl_80270593
	.4byte lbl_8027059E
	.4byte lbl_802705A9
	.4byte lbl_802705AE
	.4byte lbl_802705B3
	.4byte lbl_80270554
	.4byte lbl_802705B8
	.4byte lbl_802705BD
	.4byte lbl_80270587
	.4byte lbl_802705C2
	.4byte lbl_802705C4
	.4byte lbl_802705CD
	.4byte lbl_802705D6
	.4byte lbl_802705DD
	.4byte lbl_802705E4
	.4byte lbl_802705EB
	.4byte lbl_802705F0
	.4byte lbl_802705F7
	.4byte lbl_802705B3
	.4byte lbl_802705FC
	.4byte lbl_80270601
	.4byte lbl_80270608
	.4byte lbl_8027060D
	.4byte lbl_80270612
	.4byte lbl_80270617
	.4byte lbl_80270620
	.4byte lbl_80270625
	.4byte lbl_8027062E
	.4byte lbl_80270633
	.4byte lbl_80270638
	.4byte lbl_8027059E
	.4byte lbl_8027063D
	.4byte lbl_80270644
	.4byte lbl_80270649
	.4byte lbl_80270652
	.4byte lbl_80270657
	.4byte lbl_8027065A
	.4byte lbl_80270661
.endobj lbl_8028DAA4

# .data:0xA8A0 | 0x8028DB80 | size: 0x114
.obj jumptable_8028DB80, global
	.4byte fn_800CE690+0x84
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0x90
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0x9C
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xA8
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xEC
	.4byte fn_800CE690+0xC0
	.4byte fn_800CE690+0xB4
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xE0
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xD4
	.4byte fn_800CE690+0xD4
	.4byte fn_800CE690+0xD4
	.4byte fn_800CE690+0xD4
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xC0
	.4byte fn_800CE690+0xC8
	.4byte fn_800CE690+0xD4
.endobj jumptable_8028DB80

# .data:0xA9B4 | 0x8028DC94 | size: 0x38
.obj jumptable_8028DC94, global
	.4byte fn_800D0C5C+0x478
	.4byte fn_800D0C5C+0x49C
	.4byte fn_800D0C5C+0x4E4
	.4byte fn_800D0C5C+0x4E4
	.4byte fn_800D0C5C+0x4E4
	.4byte fn_800D0C5C+0x4F0
	.4byte fn_800D0C5C+0x4F0
	.4byte fn_800D0C5C+0x4F0
	.4byte fn_800D0C5C+0x4C0
	.4byte fn_800D0C5C+0x4FC
	.4byte fn_800D0C5C+0x4FC
	.4byte fn_800D0C5C+0x508
	.4byte fn_800D0C5C+0x514
	.4byte fn_800D0C5C+0x544
.endobj jumptable_8028DC94

# .data:0xA9EC | 0x8028DCCC | size: 0xE8
.obj jumptable_8028DCCC, global
	.4byte fn_800D0C5C+0x48
	.4byte fn_800D0C5C+0x298
	.4byte fn_800D0C5C+0x2B8
	.4byte fn_800D0C5C+0x358
	.4byte fn_800D0C5C+0x3EC
	.4byte fn_800D0C5C+0x434
	.4byte fn_800D0C5C+0x560
	.4byte fn_800D0C5C+0x57C
	.4byte fn_800D0C5C+0x5D8
	.4byte fn_800D0C5C+0x628
	.4byte fn_800D0C5C+0x698
	.4byte fn_800D0C5C+0x6F0
	.4byte fn_800D0C5C+0x71C
	.4byte fn_800D0C5C+0x778
	.4byte fn_800D0C5C+0x8F0
	.4byte fn_800D0C5C+0x958
	.4byte fn_800D0C5C+0x984
	.4byte fn_800D0C5C+0xA00
	.4byte fn_800D0C5C+0xB34
	.4byte fn_800D0C5C+0xB6C
	.4byte fn_800D0C5C+0xBA4
	.4byte fn_800D0C5C+0xBEC
	.4byte fn_800D0C5C+0xDEC
	.4byte fn_800D0C5C+0xE60
	.4byte fn_800D0C5C+0xEAC
	.4byte fn_800D0C5C+0x1034
	.4byte fn_800D0C5C+0x1108
	.4byte fn_800D0C5C+0x1194
	.4byte fn_800D0C5C+0x12F8
	.4byte fn_800D0C5C+0x1368
	.4byte fn_800D0C5C+0x1458
	.4byte fn_800D0C5C+0x14EC
	.4byte fn_800D0C5C+0x1918
	.4byte fn_800D0C5C+0x194C
	.4byte fn_800D0C5C+0x19DC
	.4byte fn_800D0C5C+0x1A54
	.4byte fn_800D0C5C+0x1C54
	.4byte fn_800D0C5C+0x1C88
	.4byte fn_800D0C5C+0x1CA4
	.4byte fn_800D0C5C+0x1D7C
	.4byte fn_800D0C5C+0x1DD0
	.4byte fn_800D0C5C+0x1EB8
	.4byte fn_800D0C5C+0x1F9C
	.4byte fn_800D0C5C+0x205C
	.4byte fn_800D0C5C+0x208C
	.4byte fn_800D0C5C+0x20C8
	.4byte fn_800D0C5C+0x2828
	.4byte fn_800D0C5C+0x215C
	.4byte fn_800D0C5C+0x2314
	.4byte fn_800D0C5C+0x23A4
	.4byte fn_800D0C5C+0x25C4
	.4byte fn_800D0C5C+0x2614
	.4byte fn_800D0C5C+0x2650
	.4byte fn_800D0C5C+0x2730
	.4byte fn_800D0C5C+0x2750
	.4byte fn_800D0C5C+0x275C
	.4byte fn_800D0C5C+0x2768
	.4byte fn_800D0C5C+0x27BC
.endobj jumptable_8028DCCC

# .data:0xAAD4 | 0x8028DDB4 | size: 0x4
.obj gap_07_8028DDB4_data, global
.hidden gap_07_8028DDB4_data
	.4byte 0x00000000
.endobj gap_07_8028DDB4_data

# .data:0xAAD8 | 0x8028DDB8 | size: 0x10
.obj lbl_8028DDB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D6FF0
.endobj lbl_8028DDB8

# .data:0xAAE8 | 0x8028DDC8 | size: 0x10
.obj lbl_8028DDC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028DDC8

# .data:0xAAF8 | 0x8028DDD8 | size: 0x10
.obj lbl_8028DDD8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028DDD8

# .data:0xAB08 | 0x8028DDE8 | size: 0x10
.obj lbl_8028DDE8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7D04
.endobj lbl_8028DDE8

# .data:0xAB18 | 0x8028DDF8 | size: 0x68
.obj lbl_8028DDF8, global
	.4byte 0x00002003
	.4byte lbl_80271269
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_800DAB50
	.4byte 0x0003100C
	.4byte 0x00011001
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x0000200F
	.4byte fn_800D5818
	.4byte 0x0000100A
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x0000200F
	.4byte fn_800D5784
	.4byte 0x0000100A
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x0000100C
	.4byte 0x00031001
	.4byte 0x00000000
.endobj lbl_8028DDF8

# .data:0xAB80 | 0x8028DE60 | size: 0x10
.obj lbl_8028DE60, global
	.4byte lbl_80271279
	.4byte lbl_80271280
	.4byte lbl_80271280
	.4byte 0x00000000
.endobj lbl_8028DE60

# .data:0xAB90 | 0x8028DE70 | size: 0x60
.obj lbl_8028DE70, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800E43EC
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DB228
	.4byte fn_800DB18C
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_800E4174
	.4byte fn_800E4170
	.4byte fn_800E416C
	.4byte fn_800E4168
	.4byte fn_800E4164
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DB520
	.4byte 0x00000000
.endobj lbl_8028DE70

# .data:0xABF0 | 0x8028DED0 | size: 0x50
.obj lbl_8028DED0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_800DB52C
	.4byte fn_800DF584
	.4byte fn_800DB58C
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_800DBBAC
	.4byte fn_800DBB90
	.4byte fn_800DB7A4
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
.endobj lbl_8028DED0

# .data:0xAC40 | 0x8028DF20 | size: 0x28
.obj lbl_8028DF20, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DC020
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_800DBED8
	.4byte fn_800DF584
	.4byte fn_800DBF84
	.4byte 0x00000000
.endobj lbl_8028DF20

# .data:0xAC68 | 0x8028DF48 | size: 0x60
.obj lbl_8028DF48, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DD0B4
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DC9E0
	.4byte fn_800DC2E4
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_800DC7C4
	.4byte fn_800DC5AC
	.4byte fn_800DC598
	.4byte fn_800E4168
	.4byte fn_800E4164
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DCE54
	.4byte 0x00000000
.endobj lbl_8028DF48

# .data:0xACC8 | 0x8028DFA8 | size: 0x20
.obj lbl_8028DFA8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_800DDD08
	.4byte fn_800DF584
.endobj lbl_8028DFA8

# .data:0xACE8 | 0x8028DFC8 | size: 0x20
.obj lbl_8028DFC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_800DF724
	.4byte fn_800DF584
.endobj lbl_8028DFC8

# .data:0xAD08 | 0x8028DFE8 | size: 0x38
.obj lbl_8028DFE8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DFC2C
	.4byte fn_800E0140
	.4byte fn_800E00B0
	.4byte fn_800E0020
	.4byte fn_800DFFF4
	.4byte fn_800DFFB8
	.4byte fn_800DFEFC
	.4byte fn_800DFE74
	.4byte fn_800DFDF4
	.4byte fn_800DFD64
	.4byte fn_800DFC68
	.4byte 0x00000000
.endobj lbl_8028DFE8

# .data:0xAD40 | 0x8028E020 | size: 0x38
.obj lbl_8028E020, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800E2220
	.4byte fn_800E2194
	.4byte fn_800DF584
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E29EC
	.4byte fn_800E29E0
	.4byte fn_800E29CC
	.4byte fn_800E29B8
.endobj lbl_8028E020

# .data:0xAD78 | 0x8028E058 | size: 0x38
.obj lbl_8028E058, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800E273C
	.4byte fn_800E26CC
	.4byte fn_800DF584
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E29EC
	.4byte fn_800E29E0
	.4byte fn_800E29CC
	.4byte fn_800E29B8
.endobj lbl_8028E058

# .data:0xADB0 | 0x8028E090 | size: 0x38
.obj lbl_8028E090, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_800E266C
	.4byte fn_800DF584
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E29EC
	.4byte fn_800E29E0
	.4byte fn_800E29CC
	.4byte fn_800E29B8
.endobj lbl_8028E090

# .data:0xADE8 | 0x8028E0C8 | size: 0x20
.obj lbl_8028E0C8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_800E37CC
	.4byte fn_800DF584
.endobj lbl_8028E0C8

# .data:0xAE08 | 0x8028E0E8 | size: 0x60
.obj lbl_8028E0E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800E43EC
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800E3C04
	.4byte fn_800E3B68
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_800E4174
	.4byte fn_800E3BD8
	.4byte fn_800E416C
	.4byte fn_800E4168
	.4byte fn_800E4164
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DB520
	.4byte 0x00000000
.endobj lbl_8028E0E8

# .data:0xAE68 | 0x8028E148 | size: 0x60
.obj lbl_8028E148, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800E43EC
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800E43E8
	.4byte fn_800E45EC
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_800E4174
	.4byte fn_800E4170
	.4byte fn_800E416C
	.4byte fn_800E4168
	.4byte fn_800E4164
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DB520
	.4byte 0x00000000
.endobj lbl_8028E148

# .data:0xAEC8 | 0x8028E1A8 | size: 0x58
.obj lbl_8028E1A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800E5DEC
	.4byte fn_800E5CF8
	.4byte fn_800E5B68
	.4byte fn_800E5A4C
	.4byte fn_800E5F84
	.4byte fn_800DF584
	.4byte fn_800DB58C
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_800DBBAC
	.4byte fn_800DBB90
	.4byte fn_800DB7A4
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
	.4byte fn_800E59BC
	.4byte 0x00000000
.endobj lbl_8028E1A8

# .data:0xAF20 | 0x8028E200 | size: 0x50
.obj lbl_8028E200, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DFC2C
	.4byte fn_800E8488
	.4byte fn_800E00B0
	.4byte fn_800E0020
	.4byte fn_800DFFF4
	.4byte fn_800E81A0
	.4byte fn_800DFEFC
	.4byte fn_800DFE74
	.4byte fn_800DFDF4
	.4byte fn_800DFD64
	.4byte fn_800DFC68
	.4byte fn_800E6E5C
	.4byte fn_800E82D8
	.4byte fn_800E7A38
	.4byte fn_800E79D4
	.4byte fn_800E7970
	.4byte fn_800E78E0
	.4byte fn_800E78DC
.endobj lbl_8028E200

# .data:0xAF70 | 0x8028E250 | size: 0x60
.obj lbl_8028E250, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800E8888
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800E8714
	.4byte fn_800E86A4
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_800E4174
	.4byte fn_800E4170
	.4byte fn_800E416C
	.4byte fn_800E4168
	.4byte fn_800E4164
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DB520
	.4byte 0x00000000
.endobj lbl_8028E250

# .data:0xAFD0 | 0x8028E2B0 | size: 0x58
.obj lbl_8028E2B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800E940C
	.4byte fn_800E905C
	.4byte fn_800DBED4
	.4byte fn_800E89EC
	.4byte fn_800DF584
	.4byte fn_800E8CEC
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_800DBBAC
	.4byte fn_800DBB90
	.4byte fn_800E8DF0
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
	.4byte fn_800E8AF0
	.4byte 0x00000000
.endobj lbl_8028E2B0

# .data:0xB028 | 0x8028E308 | size: 0x50
.obj lbl_8028E308, global
	.4byte 0x00002003
	.4byte lbl_802725D8
	.4byte 0x54911001
	.4byte 0x0000200F
	.4byte fn_800EB258
	.4byte 0x00002014
	.4byte fn_800EB428
	.4byte 0x0000200F
	.4byte fn_800EB374
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EB2DC
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x00501001
	.4byte 0x0000200F
	.4byte fn_800EB288
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_8028E308

# .data:0xB078 | 0x8028E358 | size: 0x94
.obj lbl_8028E358, global
	.4byte 0x00002003
	.4byte lbl_80272615
	.4byte 0x00002004
	.4byte fn_800EA808
	.4byte 0x0000200F
	.4byte fn_800EB568
	.4byte 0x0000200F
	.4byte fn_800EB210
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EB10C
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EB028
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EAEF0
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EAD68
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EAC7C
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EA8F4
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800EB558
	.4byte 0x00000000
.endobj lbl_8028E358

# .data:0xB10C | 0x8028E3EC | size: 0x34
.obj lbl_8028E3EC, global
	.4byte 0x00002003
	.4byte lbl_80272620
	.4byte 0x0000200F
	.4byte fn_800EB210
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EA694
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EA57C
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_8028E3EC

# .data:0xB140 | 0x8028E420 | size: 0x64
.obj lbl_8028E420, global
	.4byte 0x00002003
	.4byte lbl_80272629
	.4byte 0x0000200F
	.4byte fn_800EB568
	.4byte 0x0000200F
	.4byte fn_800EB210
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800EA418
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800EA27C
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800E9CE4
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x0000200F
	.4byte fn_800E9BCC
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800EB558
	.4byte 0x00000000
.endobj lbl_8028E420

# .data:0xB1A4 | 0x8028E484 | size: 0x20
.obj lbl_8028E484, global
	.4byte 0x00002003
	.4byte lbl_80272633
	.4byte 0x0000200F
	.4byte fn_800EB210
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800E9B10
	.4byte 0x00000000
.endobj lbl_8028E484

# .data:0xB1C4 | 0x8028E4A4 | size: 0x34
.obj lbl_8028E4A4, global
	.4byte 0x00002003
	.4byte lbl_8027263D
	.4byte 0x0000200F
	.4byte fn_800EB568
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800E9A10
	.4byte 0x00002014
	.4byte fn_800EB854
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800EB558
	.4byte 0x00000000
.endobj lbl_8028E4A4

# .data:0xB1F8 | 0x8028E4D8 | size: 0x10
.obj lbl_8028E4D8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028E4D8

# .data:0xB208 | 0x8028E4E8 | size: 0x10
.obj lbl_8028E4E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028E4E8

# .data:0xB218 | 0x8028E4F8 | size: 0x60
.obj lbl_8028E4F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800EE090
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800EDF58
	.4byte fn_800EDEB8
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_800EDF38
	.4byte fn_800EDF18
	.4byte fn_800E416C
	.4byte fn_800E4168
	.4byte fn_800E4164
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DB520
	.4byte 0x00000000
.endobj lbl_8028E4F8

# .data:0xB278 | 0x8028E558 | size: 0x20
.obj lbl_8028E558, global
	.4byte 0x00002003
	.4byte lbl_80272C81
	.4byte 0x00002004
	.4byte fn_800EE6BC
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_800EE4D0
	.4byte 0x00000000
.endobj lbl_8028E558

# .data:0xB298 | 0x8028E578 | size: 0x10
.obj lbl_8028E578, global
	.float 0.01
	.float 0.99
	.float 0.99
	.float 0.01
.endobj lbl_8028E578

# .data:0xB2A8 | 0x8028E588 | size: 0x10
.obj lbl_8028E588, global
	.float 0.01
	.float 0.01
	.float 0.99
	.float 0.99
.endobj lbl_8028E588

# .data:0xB2B8 | 0x8028E598 | size: 0x50
.obj jumptable_8028E598, global
	.4byte fn_800F0A3C+0xB8
	.4byte fn_800F0A3C+0xC8
	.4byte fn_800F0A3C+0xD0
	.4byte fn_800F0A3C+0xC0
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xD4
	.4byte fn_800F0A3C+0xC8
	.4byte fn_800F0A3C+0xC0
	.4byte fn_800F0A3C+0xD0
	.4byte fn_800F0A3C+0xC0
	.4byte fn_800F0A3C+0xB8
	.4byte fn_800F0A3C+0xC8
	.4byte fn_800F0A3C+0xB8
	.4byte fn_800F0A3C+0xD0
.endobj jumptable_8028E598

# .data:0xB308 | 0x8028E5E8 | size: 0x44
.obj jumptable_8028E5E8, global
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4D0
	.4byte fn_800F0F90+0x4D8
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4C8
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4C0
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4DC
	.4byte fn_800F0F90+0x4F0
.endobj jumptable_8028E5E8

# .data:0xB34C | 0x8028E62C | size: 0x44
.obj jumptable_8028E62C, global
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x374
	.4byte fn_800F0F90+0x37C
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x36C
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x364
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x380
	.4byte fn_800F0F90+0x394
.endobj jumptable_8028E62C

# .data:0xB390 | 0x8028E670 | size: 0x44
.obj jumptable_8028E670, global
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2CC
	.4byte fn_800F0F90+0x2D4
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2C4
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2BC
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2D8
	.4byte fn_800F0F90+0x2EC
.endobj jumptable_8028E670

# .data:0xB3D4 | 0x8028E6B4 | size: 0x4
.obj gap_07_8028E6B4_data, global
.hidden gap_07_8028E6B4_data
	.4byte 0x00000000
.endobj gap_07_8028E6B4_data

# .data:0xB3D8 | 0x8028E6B8 | size: 0x10
.obj lbl_8028E6B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800F58DC
	.4byte fn_8002D398
.endobj lbl_8028E6B8

# .data:0xB3E8 | 0x8028E6C8 | size: 0x10
.obj lbl_8028E6C8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800F488C
	.4byte fn_8002D398
.endobj lbl_8028E6C8

# .data:0xB3F8 | 0x8028E6D8 | size: 0x10
.obj lbl_8028E6D8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800F5938
	.4byte fn_800F59D8
.endobj lbl_8028E6D8

# .data:0xB408 | 0x8028E6E8 | size: 0x10
.obj lbl_8028E6E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800F5A8C
	.4byte fn_8002D398
.endobj lbl_8028E6E8

# .data:0xB418 | 0x8028E6F8 | size: 0x60
.obj lbl_8028E6F8, global
	.4byte fn_800FBD38
	.4byte fn_800FBBD8
	.4byte fn_800FBB68
	.4byte fn_800FBAF8
	.4byte fn_800FBAB8
	.4byte 0x00000000
	.4byte fn_800FBD38
	.4byte fn_800FBAB8
	.4byte fn_800FBB68
	.4byte fn_800FBBD8
	.4byte fn_800FBAF8
	.4byte 0x00000000
	.4byte fn_800FBD38
	.4byte fn_800FBAB8
	.4byte fn_800FBBD8
	.4byte fn_800FBB68
	.4byte fn_800FBAF8
	.4byte 0x00000000
	.4byte fn_800FB9F8
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028E6F8

# .data:0xB478 | 0x8028E758 | size: 0x7C
.obj lbl_8028E758, global
	.4byte 0x00002003
	.4byte lbl_802731BD
	.4byte 0x0000200F
	.4byte fn_800FC490
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_800FC33C
	.4byte 0x0000200F
	.4byte fn_800FC310
	.4byte 0x0000201A
	.4byte fn_800FC2C4
	.4byte 0x0000201A
	.4byte fn_800FC170
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_800FC150
	.4byte 0x00021001
	.4byte 0x00032011
	.4byte fn_800FC040
	.4byte 0x0000200F
	.4byte fn_800FC310
	.4byte 0x0000201A
	.4byte fn_800FC2C4
	.4byte 0x0000201A
	.4byte fn_800FBF70
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_800FBF54
	.4byte 0x0000100C
	.4byte 0x00041001
	.4byte 0x00000000
.endobj lbl_8028E758

# .data:0xB4F4 | 0x8028E7D4 | size: 0x20
.obj jumptable_8028E7D4, global
	.4byte fn_800FB9F8+0xA0
	.4byte fn_800FB9F8+0x4C
	.4byte fn_800FB9F8+0x58
	.4byte fn_800FB9F8+0x64
	.4byte fn_800FB9F8+0x70
	.4byte fn_800FB9F8+0x7C
	.4byte fn_800FB9F8+0x88
	.4byte fn_800FB9F8+0x94
.endobj jumptable_8028E7D4

# .data:0xB514 | 0x8028E7F4 | size: 0x4
.obj gap_07_8028E7F4_data, global
.hidden gap_07_8028E7F4_data
	.4byte 0x00000000
.endobj gap_07_8028E7F4_data

# .data:0xB518 | 0x8028E7F8 | size: 0x40
.obj lbl_8028E7F8, global
	.4byte 0x00002003
	.4byte lbl_802731ED
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800FC580
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800FC560
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800FC540
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800FC504
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028E7F8

# .data:0xB558 | 0x8028E838 | size: 0x1C
.obj jumptable_8028E838, global
	.4byte fn_800FDF38+0x9C
	.4byte fn_800FDF38+0xA0
	.4byte fn_800FDF38+0x84
	.4byte fn_800FDF38+0xA0
	.4byte fn_800FDF38+0x8C
	.4byte fn_800FDF38+0xA0
	.4byte fn_800FDF38+0x94
.endobj jumptable_8028E838

# .data:0xB574 | 0x8028E854 | size: 0x4
.obj gap_07_8028E854_data, global
.hidden gap_07_8028E854_data
	.4byte 0x00000000
.endobj gap_07_8028E854_data

# .data:0xB578 | 0x8028E858 | size: 0x30
.obj lbl_8028E858, global
	.4byte 0x00002003
	.4byte lbl_8027326D
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800FFA78
	.4byte 0x0000200F
	.4byte fn_800FF9A8
	.4byte 0x00001206
	.4byte 0x0000201A
	.4byte fn_800FF948
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_8028E858

# .data:0xB5A8 | 0x8028E888 | size: 0x84
.obj lbl_8028E888, global
	.4byte 0x00002003
	.4byte lbl_8027327F
	.4byte 0x0000200F
	.4byte fn_800FF75C
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_800FF564
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800FF424
	.4byte 0x0000200F
	.4byte fn_800FF3C4
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_800FF36C
	.4byte 0x0000200F
	.4byte fn_800FF2EC
	.4byte 0x0000200F
	.4byte fn_800FF178
	.4byte 0x00002025
	.4byte lbl_8027328C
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
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_8028E888

# .data:0xB62C | 0x8028E90C | size: 0xB4
.obj jumptable_8028E90C, global
	.4byte fn_800FF3C4+0x50
	.4byte fn_800FF3C4+0x50
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x50
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x44
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x4C
	.4byte fn_800FF3C4+0x44
.endobj jumptable_8028E90C

# .data:0xB6E0 | 0x8028E9C0 | size: 0xC8
.obj jumptable_8028E9C0, global
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x80
	.4byte fn_800FF424+0x80
	.4byte fn_800FF424+0x80
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x64
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x9C
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0x80
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x60
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x80
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0xC4
	.4byte fn_800FF424+0x80
.endobj jumptable_8028E9C0

# .data:0xB7A8 | 0x8028EA88 | size: 0x10
.obj lbl_8028EA88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_80102F18
.endobj lbl_8028EA88

# .data:0xB7B8 | 0x8028EA98 | size: 0x10
.obj lbl_8028EA98, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002D39C
	.4byte fn_80102F8C
.endobj lbl_8028EA98

# .data:0xB7C8 | 0x8028EAA8 | size: 0x10
.obj lbl_8028EAA8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801030F0
	.4byte fn_80103200
.endobj lbl_8028EAA8

# .data:0xB7D8 | 0x8028EAB8 | size: 0x10
.obj lbl_8028EAB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010329C
	.4byte fn_8002D398
.endobj lbl_8028EAB8

# .data:0xB7E8 | 0x8028EAC8 | size: 0x10
.obj lbl_8028EAC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028EAC8

# .data:0xB7F8 | 0x8028EAD8 | size: 0x10
.obj lbl_8028EAD8, global
	.4byte lbl_80367968
	.4byte lbl_80367970
	.4byte lbl_80367978
	.4byte 0x00000000
.endobj lbl_8028EAD8

# .data:0xB808 | 0x8028EAE8 | size: 0x28
.obj lbl_8028EAE8, global
	.4byte 0x00002003
	.4byte lbl_802734ED
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169804
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00000000
.endobj lbl_8028EAE8

# .data:0xB830 | 0x8028EB10 | size: 0x40
.obj lbl_8028EB10, global
	.4byte 0x00002003
	.4byte lbl_802734FC
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169804
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00001104
	.4byte 0x0004100A
	.4byte 0x0000200F
	.4byte fn_80169714
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00000000
.endobj lbl_8028EB10

# .data:0xB870 | 0x8028EB50 | size: 0x2C
.obj lbl_8028EB50, global
	.4byte 0x00002003
	.4byte lbl_80273511
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801D322C
	.4byte 0x00001104
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00000000
.endobj lbl_8028EB50

# .data:0xB89C | 0x8028EB7C | size: 0x20
.obj lbl_8028EB7C, global
	.4byte lbl_80367988
	.4byte lbl_8036798C
	.4byte lbl_80367990
	.4byte lbl_80367998
	.4byte lbl_8036799C
	.4byte lbl_803679A0
	.4byte lbl_803679AC
	.4byte 0x00000000
.endobj lbl_8028EB7C

# .data:0xB8BC | 0x8028EB9C | size: 0x54
.obj lbl_8028EB9C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103750
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80103748
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80103760
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028EB9C

# .data:0xB910 | 0x8028EBF0 | size: 0x7C
.obj lbl_8028EBF0, global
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
.endobj lbl_8028EBF0

# .data:0xB98C | 0x8028EC6C | size: 0x4C
.obj lbl_8028EC6C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801037A0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_801037B0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EC6C

# .data:0xB9D8 | 0x8028ECB8 | size: 0x4C
.obj lbl_8028ECB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103808
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103818
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103820
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028ECB8

# .data:0xBA24 | 0x8028ED04 | size: 0x7C
.obj lbl_8028ED04, global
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
	.4byte fn_80103918
	.4byte fn_80025598
	.4byte fn_80103920
	.4byte fn_800255D8
	.4byte fn_80103928
	.4byte fn_80103930
	.4byte fn_80103938
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_8028ED04

# .data:0xBAA0 | 0x8028ED80 | size: 0x54
.obj lbl_8028ED80, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103940
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80103950
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028ED80

# .data:0xBAF4 | 0x8028EDD4 | size: 0x54
.obj lbl_8028EDD4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103958
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80103968
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028EDD4

# .data:0xBB48 | 0x8028EE28 | size: 0x54
.obj lbl_8028EE28, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103970
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80103980
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028EE28

# .data:0xBB9C | 0x8028EE7C | size: 0x4C
.obj lbl_8028EE7C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103988
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103998
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_801039A0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EE7C

# .data:0xBBE8 | 0x8028EEC8 | size: 0x4C
.obj lbl_8028EEC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103A5C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103A6C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103A74
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EEC8

# .data:0xBC34 | 0x8028EF14 | size: 0x4C
.obj lbl_8028EF14, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103B20
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103B30
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103B38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EF14

# .data:0xBC80 | 0x8028EF60 | size: 0x4C
.obj lbl_8028EF60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103B8C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103B9C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103BA4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EF60

# .data:0xBCCC | 0x8028EFAC | size: 0x4C
.obj lbl_8028EFAC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103C04
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103C14
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103C1C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EFAC

# .data:0xBD18 | 0x8028EFF8 | size: 0x4C
.obj lbl_8028EFF8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103C7C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103C8C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103C94
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028EFF8

# .data:0xBD64 | 0x8028F044 | size: 0x4C
.obj lbl_8028F044, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103CF4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103D04
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103D0C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028F044

# .data:0xBDB0 | 0x8028F090 | size: 0x4C
.obj lbl_8028F090, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103D64
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80103D74
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103D7C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028F090

# .data:0xBDFC | 0x8028F0DC | size: 0x4C
.obj lbl_8028F0DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_80103DDC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103E30
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028F0DC

# .data:0xBE48 | 0x8028F128 | size: 0x4C
.obj lbl_8028F128, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80103E38
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80103E48
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028F128

# .data:0xBE94 | 0x8028F174 | size: 0x4C
.obj lbl_8028F174, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_80103E50
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80103EA4
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8028F174

# .data:0xBEE0 | 0x8028F1C0 | size: 0x50
.obj lbl_8028F1C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_80103FA4
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80103FF8
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte 0x00000000
.endobj lbl_8028F1C0

# .data:0xBF30 | 0x8028F210 | size: 0x40
.obj lbl_8028F210, global
	.4byte lbl_80273748
	.4byte lbl_8027374F
	.4byte lbl_80273757
	.4byte lbl_8027375D
	.4byte lbl_80273765
	.4byte lbl_8027376B
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273774
	.4byte lbl_80273775
	.4byte lbl_8027377D
.endobj lbl_8028F210

# .data:0xBF70 | 0x8028F250 | size: 0x40
.obj jumptable_8028F250, global
	.4byte fn_801042A8+0x20
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x30
	.4byte fn_801042A8+0x40
	.4byte fn_801042A8+0x50
	.4byte fn_801042A8+0x60
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x8C
	.4byte fn_801042A8+0x70
	.4byte fn_801042A8+0x80
.endobj jumptable_8028F250

# .data:0xBFB0 | 0x8028F290 | size: 0x40
.obj jumptable_8028F290, global
	.4byte fn_80104338+0x20
	.4byte fn_80104338+0x2C
	.4byte fn_80104338+0x34
	.4byte fn_80104338+0x40
	.4byte fn_80104338+0x4C
	.4byte fn_80104338+0x58
	.4byte fn_80104338+0x64
	.4byte fn_80104338+0x6C
	.4byte fn_80104338+0x74
	.4byte fn_80104338+0x7C
	.4byte fn_80104338+0x84
	.4byte fn_80104338+0x8C
	.4byte fn_80104338+0x94
	.4byte fn_80104338+0x9C
	.4byte fn_80104338+0xA4
	.4byte fn_80104338+0xB0
.endobj jumptable_8028F290

# .data:0xBFF0 | 0x8028F2D0 | size: 0x10
.obj lbl_8028F2D0, global
	.4byte fn_8010568C
	.4byte 0x01000000
	.4byte fn_80105624
	.4byte fn_801055B0
.endobj lbl_8028F2D0

# .data:0xC000 | 0x8028F2E0 | size: 0x60
.obj lbl_8028F2E0, global
	.4byte 0x00002003
	.4byte lbl_80273915
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80106290
	.4byte 0x0000200F
	.4byte fn_801069A0
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_800C1010
	.4byte 0x0000201A
	.4byte fn_80106728
	.4byte 0x0000200F
	.4byte fn_8010671C
	.4byte 0x0000201A
	.4byte fn_80106690
	.4byte 0x0000200F
	.4byte fn_800163F8
	.4byte 0x0000200F
	.4byte fn_801065A8
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028F2E0

# .data:0xC060 | 0x8028F340 | size: 0x10
.obj lbl_8028F340, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_80108718
.endobj lbl_8028F340

# .data:0xC070 | 0x8028F350 | size: 0x10
.obj lbl_8028F350, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_801089A8
.endobj lbl_8028F350

# .data:0xC080 | 0x8028F360 | size: 0x14
.obj lbl_8028F360, global
	.4byte 0x00002003
	.4byte lbl_80273B00
	.4byte 0x0000201A
	.4byte fn_80109CE8
	.4byte 0x00000000
.endobj lbl_8028F360

# .data:0xC094 | 0x8028F374 | size: 0x1C
.obj lbl_8028F374, global
	.4byte 0x00002003
	.4byte lbl_80273B10
	.4byte 0x00002004
	.4byte fn_801097DC
	.4byte 0x0000201A
	.4byte fn_80109890
	.4byte 0x00000000
.endobj lbl_8028F374

# .data:0xC0B0 | 0x8028F390 | size: 0x1C
.obj lbl_8028F390, global
	.4byte 0x00002003
	.4byte lbl_80273B1C
	.4byte 0x00002004
	.4byte fn_801091D8
	.4byte 0x0000201A
	.4byte fn_80109244
	.4byte 0x00000000
.endobj lbl_8028F390

# .data:0xC0CC | 0x8028F3AC | size: 0x4C
.obj lbl_8028F3AC, global
	.4byte 0x00002003
	.4byte lbl_80273B23
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80108F58
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x0000201A
	.4byte fn_80108CB8
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80108F38
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00000000
.endobj lbl_8028F3AC

# .data:0xC118 | 0x8028F3F8 | size: 0x14
.obj lbl_8028F3F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010AC4C
	.4byte fn_8010A330
	.4byte fn_8010AC50
.endobj lbl_8028F3F8

# .data:0xC12C | 0x8028F40C | size: 0x2C
.obj jumptable_8028F40C, global
	.4byte fn_80109448+0x2F0
	.4byte fn_80109448+0x2F8
	.4byte fn_80109448+0x300
	.4byte fn_80109448+0x308
	.4byte fn_80109448+0x310
	.4byte fn_80109448+0x318
	.4byte fn_80109448+0x320
	.4byte fn_80109448+0x328
	.4byte fn_80109448+0x334
	.4byte fn_80109448+0x33C
	.4byte fn_80109448+0x350
.endobj jumptable_8028F40C

# .data:0xC158 | 0x8028F438 | size: 0x2C
.obj jumptable_8028F438, global
	.4byte fn_80109448+0x1F8
	.4byte fn_80109448+0x200
	.4byte fn_80109448+0x208
	.4byte fn_80109448+0x210
	.4byte fn_80109448+0x218
	.4byte fn_80109448+0x220
	.4byte fn_80109448+0x228
	.4byte fn_80109448+0x220
	.4byte fn_80109448+0x230
	.4byte fn_80109448+0x238
	.4byte fn_80109448+0x258
.endobj jumptable_8028F438

# .data:0xC184 | 0x8028F464 | size: 0x2C
.obj jumptable_8028F464, global
	.4byte fn_80109448+0x130
	.4byte fn_80109448+0x138
	.4byte fn_80109448+0x140
	.4byte fn_80109448+0x148
	.4byte fn_80109448+0x150
	.4byte fn_80109448+0x158
	.4byte fn_80109448+0x160
	.4byte fn_80109448+0x168
	.4byte fn_80109448+0x174
	.4byte fn_80109448+0x17C
	.4byte fn_80109448+0x190
.endobj jumptable_8028F464

# .data:0xC1B0 | 0x8028F490 | size: 0x2C
.obj jumptable_8028F490, global
	.4byte fn_80109448+0x84
	.4byte fn_80109448+0x8C
	.4byte fn_80109448+0x94
	.4byte fn_80109448+0x9C
	.4byte fn_80109448+0xA4
	.4byte fn_80109448+0xAC
	.4byte fn_80109448+0xB4
	.4byte fn_80109448+0xBC
	.4byte fn_80109448+0xC8
	.4byte fn_80109448+0xD0
	.4byte fn_80109448+0xE4
.endobj jumptable_8028F490

# .data:0xC1DC | 0x8028F4BC | size: 0x2C
.obj jumptable_8028F4BC, global
	.4byte fn_801097DC+0x3C
	.4byte fn_801097DC+0x44
	.4byte fn_801097DC+0x4C
	.4byte fn_801097DC+0x54
	.4byte fn_801097DC+0x5C
	.4byte fn_801097DC+0x64
	.4byte fn_801097DC+0x6C
	.4byte fn_801097DC+0x74
	.4byte fn_801097DC+0x80
	.4byte fn_801097DC+0x88
	.4byte fn_801097DC+0x9C
.endobj jumptable_8028F4BC

# .data:0xC208 | 0x8028F4E8 | size: 0x2C
.obj jumptable_8028F4E8, global
	.4byte fn_80109890+0x8C
	.4byte fn_80109890+0x94
	.4byte fn_80109890+0x9C
	.4byte fn_80109890+0xA4
	.4byte fn_80109890+0xAC
	.4byte fn_80109890+0xB4
	.4byte fn_80109890+0xBC
	.4byte fn_80109890+0xC4
	.4byte fn_80109890+0xD0
	.4byte fn_80109890+0xD8
	.4byte fn_80109890+0xEC
.endobj jumptable_8028F4E8

# .data:0xC234 | 0x8028F514 | size: 0x2C
.obj jumptable_8028F514, global
	.4byte fn_801099A0+0x28
	.4byte fn_801099A0+0x30
	.4byte fn_801099A0+0x38
	.4byte fn_801099A0+0x40
	.4byte fn_801099A0+0x48
	.4byte fn_801099A0+0x50
	.4byte fn_801099A0+0x58
	.4byte fn_801099A0+0x50
	.4byte fn_801099A0+0x60
	.4byte fn_801099A0+0x68
	.4byte fn_801099A0+0x88
.endobj jumptable_8028F514

# .data:0xC260 | 0x8028F540 | size: 0x2C
.obj jumptable_8028F540, global
	.4byte fn_80109A54+0x34
	.4byte fn_80109A54+0x3C
	.4byte fn_80109A54+0x44
	.4byte fn_80109A54+0x4C
	.4byte fn_80109A54+0x54
	.4byte fn_80109A54+0x5C
	.4byte fn_80109A54+0x64
	.4byte fn_80109A54+0x6C
	.4byte fn_80109A54+0x78
	.4byte fn_80109A54+0x80
	.4byte fn_80109A54+0x94
.endobj jumptable_8028F540

# .data:0xC28C | 0x8028F56C | size: 0x28
.obj jumptable_8028F56C, global
	.4byte fn_80109DC0+0x124
	.4byte fn_80109DC0+0xA8
	.4byte fn_80109DC0+0xB8
	.4byte fn_80109DC0+0xC4
	.4byte fn_80109DC0+0xD0
	.4byte fn_80109DC0+0xE0
	.4byte fn_80109DC0+0xEC
	.4byte fn_80109DC0+0xF8
	.4byte fn_80109DC0+0x108
	.4byte fn_80109DC0+0x118
.endobj jumptable_8028F56C

# .data:0xC2B4 | 0x8028F594 | size: 0x14
.obj lbl_8028F594, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010AC4C
	.4byte fn_8010AC54
	.4byte fn_8010AC50
.endobj lbl_8028F594

# .data:0xC2C8 | 0x8028F5A8 | size: 0x14
.obj lbl_8028F5A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010A4D4
	.4byte fn_8010AC54
	.4byte fn_8010AC50
.endobj lbl_8028F5A8

# .data:0xC2DC | 0x8028F5BC | size: 0x14
.obj lbl_8028F5BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010AC4C
	.4byte fn_8010A53C
	.4byte fn_8010AC50
.endobj lbl_8028F5BC

# .data:0xC2F0 | 0x8028F5D0 | size: 0x14
.obj lbl_8028F5D0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010ABC0
	.4byte fn_8010A704
	.4byte fn_8010AB78
.endobj lbl_8028F5D0

# .data:0xC304 | 0x8028F5E4 | size: 0x14
.obj lbl_8028F5E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010ABC0
	.4byte fn_8010A998
	.4byte fn_8010AB78
.endobj lbl_8028F5E4

# .data:0xC318 | 0x8028F5F8 | size: 0xC0
.obj lbl_8028F5F8, global
	.4byte lbl_80273BE5
	.4byte 0x00000000
	.4byte fn_8010EF74
	.4byte lbl_80273BEE
	.4byte 0x00000000
	.4byte fn_8010EF54
	.4byte lbl_80273BF9
	.4byte 0x00000000
	.4byte fn_8010EF34
	.4byte lbl_80273C05
	.4byte 0x00000000
	.4byte fn_8010EA20
	.4byte lbl_80273C10
	.4byte 0x00000000
	.4byte fn_8010E3F0
	.4byte lbl_80273C1C
	.4byte 0x00000000
	.4byte fn_8010DFC0
	.4byte lbl_80273C25
	.4byte 0x00000000
	.4byte fn_8010D984
	.4byte lbl_80273C31
	.4byte 0x00000000
	.4byte fn_8010D384
	.4byte lbl_80273C3B
	.4byte 0x00000000
	.4byte fn_8010D364
	.4byte lbl_80273C47
	.4byte 0x00000000
	.4byte fn_8010CACC
	.4byte lbl_80273C50
	.4byte 0x00000000
	.4byte fn_8010CAAC
	.4byte lbl_80273C5B
	.4byte 0x00000000
	.4byte fn_8010CAA4
	.4byte lbl_80273C65
	.4byte 0x00000000
	.4byte fn_8010CA9C
	.4byte lbl_80273C72
	.4byte 0x00000000
	.4byte fn_8010CA94
	.4byte lbl_80273C7D
	.4byte 0x00000000
	.4byte fn_8010C674
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028F5F8

# .data:0xC3D8 | 0x8028F6B8 | size: 0x10
.obj lbl_8028F6B8, global
	.4byte lbl_80273E00
	.4byte lbl_80273E05
	.4byte lbl_80273E0A
	.4byte lbl_80273E0F
.endobj lbl_8028F6B8

# .data:0xC3E8 | 0x8028F6C8 | size: 0x54
.obj lbl_8028F6C8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80116FE8
	.4byte fn_800E5CF8
	.4byte fn_800E5B68
	.4byte fn_801101D0
	.4byte fn_801179DC
	.4byte fn_800DF584
	.4byte fn_800DB58C
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_801137AC
	.4byte fn_801136EC
	.4byte fn_80116F84
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
	.4byte fn_800E59BC
.endobj lbl_8028F6C8

# .data:0xC43C | 0x8028F71C | size: 0x30
.obj jumptable_8028F71C, global
	.4byte fn_80114AF0+0x488
	.4byte fn_80114AF0+0x4E0
	.4byte fn_80114AF0+0x488
	.4byte fn_80114AF0+0x4E0
	.4byte fn_80114AF0+0x504
	.4byte fn_80114AF0+0x488
	.4byte fn_80114AF0+0x4E0
	.4byte fn_80114AF0+0x488
	.4byte fn_80114AF0+0x504
	.4byte fn_80114AF0+0x528
	.4byte fn_80114AF0+0x488
	.4byte fn_80114AF0+0x504
.endobj jumptable_8028F71C

# .data:0xC46C | 0x8028F74C | size: 0x20
.obj jumptable_8028F74C, global
	.4byte fn_80115264+0x78
	.4byte fn_80115264+0xA4
	.4byte fn_80115264+0xD8
	.4byte fn_80115264+0x10C
	.4byte fn_80115264+0x150
	.4byte fn_80115264+0x184
	.4byte fn_80115264+0x1B8
	.4byte fn_80115264+0x1EC
.endobj jumptable_8028F74C

# .data:0xC48C | 0x8028F76C | size: 0x20
.obj jumptable_8028F76C, global
	.4byte fn_80116FE8+0x228
	.4byte fn_80116FE8+0x230
	.4byte fn_80116FE8+0x238
	.4byte fn_80116FE8+0x240
	.4byte fn_80116FE8+0x248
	.4byte fn_80116FE8+0x248
	.4byte fn_80116FE8+0x230
	.4byte fn_80116FE8+0x238
.endobj jumptable_8028F76C

# .data:0xC4AC | 0x8028F78C | size: 0x4
.obj gap_07_8028F78C_data, global
.hidden gap_07_8028F78C_data
	.4byte 0x00000000
.endobj gap_07_8028F78C_data

# .data:0xC4B0 | 0x8028F790 | size: 0x28
.obj lbl_8028F790, global
	.4byte 0x00002003
	.4byte lbl_80274609
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8011B2EC
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_8011B310
	.4byte 0x00000000
.endobj lbl_8028F790

# .data:0xC4D8 | 0x8028F7B8 | size: 0x20
.obj lbl_8028F7B8, global
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8011AE2C
	.4byte 0x0000200F
	.4byte fn_8011AE6C
	.4byte 0x0000201A
	.4byte fn_8011B204
	.4byte 0x00000000
.endobj lbl_8028F7B8

# .data:0xC4F8 | 0x8028F7D8 | size: 0x14
.obj lbl_8028F7D8, global
	.4byte 0x00002003
	.4byte lbl_8027461D
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_8028F7D8

# .data:0xC50C | 0x8028F7EC | size: 0x28
.obj lbl_8028F7EC, global
	.4byte lbl_803679F8
	.4byte lbl_80367A00
	.4byte lbl_80367A08
	.4byte lbl_80367A10
	.4byte lbl_80367A18
	.4byte lbl_80367A20
	.4byte lbl_80367A28
	.4byte lbl_80367A30
	.4byte lbl_80367A38
	.4byte 0x00000000
.endobj lbl_8028F7EC

# .data:0xC534 | 0x8028F814 | size: 0x228
.obj lbl_8028F814, global
	.4byte 0x00002003
	.4byte lbl_8027462A
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_8011A184
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0000200F
	.4byte fn_8011AB98
	.4byte 0x00001206
	.4byte 0x0000201A
	.4byte fn_8011AB38
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00002011
	.4byte fn_8008A578
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8011A7FC
	.4byte 0x0000200F
	.4byte fn_8011A694
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_8011A470
	.4byte 0x00021201
	.4byte fn_800D0C5C+0x5A4
	.4byte 0x81021200
	.4byte 0x82041200
	.4byte 0x83081200
	.4byte 0x840B1200
	.4byte 0x850E1200
	.4byte 0x860F1200
	.4byte 0x87101200
	.4byte 0x88091200
	.4byte 0x54911001
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_8011A0CC
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_80119884
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_801196A8
	.4byte 0x00071001
	.4byte 0x0000201A
	.4byte fn_80118C84
	.4byte 0x0000200F
	.4byte fn_80118C1C
	.4byte 0x0002100C
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80118B7C
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_801186E4
	.4byte 0x0001100C
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_8011868C
	.4byte 0x0000201A
	.4byte fn_801184DC
	.4byte 0x0001100C
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_80118308
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_8011829C
	.4byte 0x000B1001
	.4byte 0x0000200F
	.4byte fn_8011824C
	.4byte 0x000C1001
	.4byte 0x0000200F
	.4byte fn_801181F8
	.4byte 0x000D1001
	.4byte 0x0000200F
	.4byte fn_80118170
	.4byte 0x0000201A
	.4byte fn_80117F98
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x000E1001
	.4byte 0x00032103
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801184A8
	.4byte 0x0000201A
	.4byte fn_80118470
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x000F1001
	.4byte 0x00032103
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8011843C
	.4byte 0x0000201A
	.4byte fn_80118404
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x00101001
	.4byte 0x00032102
	.4byte 0x00000085
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801183C0
	.4byte 0x00022103
	.4byte 0x00000085
	.4byte 0x0000201A
	.4byte fn_80118388
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x00111001
	.4byte 0x0000200F
	.4byte fn_80117F54
	.4byte 0x0000201A
	.4byte fn_80117F1C
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x54911001
	.4byte 0x00121001
	.4byte 0x00032103
	.4byte 0x0000012C
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801181D0
	.4byte 0x00001023
	.4byte 0x00131001
	.4byte 0x00000000
.endobj lbl_8028F814

# .data:0xC75C | 0x8028FA3C | size: 0x80
.obj lbl_8028FA3C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8011B580
	.4byte fn_8011B570
	.4byte fn_8011B574
	.4byte fn_800720C8
	.4byte fn_8011B754
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8011B5FC
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_8011B78C
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_8011B578
	.4byte fn_800255D8
	.4byte fn_800721A4
	.4byte fn_8011B710
	.4byte fn_8011B74C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800723A4
	.4byte fn_800723B4
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_8028FA3C

# .data:0xC7DC | 0x8028FABC | size: 0x54
.obj lbl_8028FABC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011B978
	.4byte fn_8011B9A4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011B9B4
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011B9C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FABC

# .data:0xC830 | 0x8028FB10 | size: 0x54
.obj lbl_8028FB10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BAF8
	.4byte fn_8011BB24
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BB34
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BBA4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FB10

# .data:0xC884 | 0x8028FB64 | size: 0x54
.obj lbl_8028FB64, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BD08
	.4byte fn_8011BD34
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BD44
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BD58
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FB64

# .data:0xC8D8 | 0x8028FBB8 | size: 0x54
.obj lbl_8028FBB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BD70
	.4byte fn_8011BD9C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BDAC
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BDC0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FBB8

# .data:0xC92C | 0x8028FC0C | size: 0x54
.obj lbl_8028FC0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BDD8
	.4byte fn_8011BE04
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BE14
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BE60
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FC0C

# .data:0xC980 | 0x8028FC60 | size: 0x54
.obj lbl_8028FC60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BE78
	.4byte fn_8011BEA4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BEB4
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BEC8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FC60

# .data:0xC9D4 | 0x8028FCB4 | size: 0x54
.obj lbl_8028FCB4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BEE0
	.4byte fn_8011BF0C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BF1C
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BF30
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FCB4

# .data:0xCA28 | 0x8028FD08 | size: 0x54
.obj lbl_8028FD08, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BF48
	.4byte fn_8011BF74
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BF84
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011BF98
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FD08

# .data:0xCA7C | 0x8028FD5C | size: 0x54
.obj lbl_8028FD5C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8011BFB0
	.4byte fn_8011BFDC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8011BFEC
	.4byte fn_80024364
	.4byte fn_8011B9EC
	.4byte fn_8011C000
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8028FD5C

# .data:0xCAD0 | 0x8028FDB0 | size: 0x10
.obj lbl_8028FDB0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028FDB0

# .data:0xCAE0 | 0x8028FDC0 | size: 0x10
.obj lbl_8028FDC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028FDC0

# .data:0xCAF0 | 0x8028FDD0 | size: 0x60
.obj lbl_8028FDD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8011D014
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_8011CC38
	.4byte fn_8011C8DC
	.4byte fn_800E4330
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E45D8
	.4byte fn_800E45CC
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_8011CC04
	.4byte fn_8011CB6C
	.4byte fn_8011CB2C
	.4byte fn_800E4168
	.4byte fn_8011CB18
	.4byte fn_800E41B0
	.4byte fn_800E4178
	.4byte fn_800E3F60
	.4byte fn_800DB520
	.4byte 0x00000000
.endobj lbl_8028FDD0

# .data:0xCB50 | 0x8028FE30 | size: 0x20
.obj lbl_8028FE30, global
	.4byte 0x00002003
	.4byte lbl_80274BCD
	.4byte 0x0000201A
	.4byte fn_801207D8
	.4byte 0x0008100A
	.4byte 0x0000200F
	.4byte fn_801207BC
	.4byte 0x00000000
.endobj lbl_8028FE30

# .data:0xCB70 | 0x8028FE50 | size: 0x80
.obj lbl_8028FE50, global
	.4byte 0x00002003
	.4byte lbl_80274BD8
	.4byte 0x00002004
	.4byte fn_8011DDCC
	.4byte 0x54911001
	.4byte 0x00002005
	.4byte fn_8012075C
	.4byte 0x0001100C
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8011DD08
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8011DD80
	.4byte 0x0000100A
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_80120304
	.4byte 0x0000200F
	.4byte fn_8011DED8
	.4byte 0x0004100C
	.4byte 0x00021001
	.4byte 0xFFFF101B
	.4byte 0x0000100B
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_8011DCDC
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8011DCB4
	.4byte 0x00041001
	.4byte 0x00000000
.endobj lbl_8028FE50

# .data:0xCBF0 | 0x8028FED0 | size: 0x1C
.obj lbl_8028FED0, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8011D428
	.4byte 0x0000110C
	.4byte 0x0000200F
	.4byte fn_8011D2AC
	.4byte 0x00000000
.endobj lbl_8028FED0

# .data:0xCC0C | 0x8028FEEC | size: 0x14
.obj lbl_8028FEEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8011DB48
	.4byte fn_8010AC54
	.4byte fn_8010AC50
.endobj lbl_8028FEEC

# .data:0xCC20 | 0x8028FF00 | size: 0xF0
.obj jumptable_8028FF00, global
	.4byte fn_8011E4B8+0x91C
	.4byte fn_8011E4B8+0xBE4
	.4byte fn_8011E4B8+0x930
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x944
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xAA4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x874
	.4byte fn_8011E4B8+0xC94
	.4byte fn_8011E4B8+0xA7C
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x338
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xB6C
	.4byte fn_8011E4B8+0xB24
	.4byte fn_8011E4B8+0xBC4
	.4byte fn_8011E4B8+0x36C
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x87C
	.4byte fn_8011E4B8+0xAD0
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xA10
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x670
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x86C
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x394
	.4byte fn_8011E4B8+0x460
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x5EC
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0xCB4
	.4byte fn_8011E4B8+0x81C
.endobj jumptable_8028FF00

# .data:0xCD10 | 0x8028FFF0 | size: 0xCC
.obj jumptable_8028FFF0, global
	.4byte fn_8011F184+0x3FC
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x164
	.4byte fn_8011F184+0x2BC
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x3C8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x6DC
	.4byte fn_8011F184+0x600
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x448
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x7D0
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x8C4
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x9B8
	.4byte fn_8011F184+0x524
.endobj jumptable_8028FFF0

# .data:0xCDDC | 0x802900BC | size: 0x54
.obj jumptable_802900BC, global
	.4byte fn_801208BC+0x11C
	.4byte fn_801208BC+0x124
	.4byte fn_801208BC+0x12C
	.4byte fn_801208BC+0x134
	.4byte fn_801208BC+0x13C
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x144
.endobj jumptable_802900BC

# .data:0xCE30 | 0x80290110 | size: 0xEC
.obj jumptable_80290110, global
	.4byte fn_801208BC+0x25C
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x2C8
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x24C
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x268
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x24C
	.4byte fn_801208BC+0xCC
	.4byte fn_801208BC+0x24C
	.4byte fn_801208BC+0x33C
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x2C8
	.4byte fn_801208BC+0x24C
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x24C
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0xE4
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x150
	.4byte fn_801208BC+0x1EC
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0xE4
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x28
	.4byte fn_801208BC+0x24C
.endobj jumptable_80290110

# .data:0xCF1C | 0x802901FC | size: 0x4
.obj gap_07_802901FC_data, global
.hidden gap_07_802901FC_data
	.4byte 0x00000000
.endobj gap_07_802901FC_data

# .data:0xCF20 | 0x80290200 | size: 0x3C
.obj lbl_80290200, global
	.4byte 0x00001007
	.4byte 0x00002003
	.4byte lbl_80274CE0
	.4byte 0x00002005
	.4byte fn_801210CC
	.4byte 0x0000200F
	.4byte fn_801213EC
	.4byte 0x0000201A
	.4byte fn_80121328
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_80121338
	.4byte 0x0000201A
	.4byte fn_80121328
	.4byte 0x00000000
.endobj lbl_80290200

# .data:0xCF5C | 0x8029023C | size: 0x14
.obj lbl_8029023C, global
	.4byte 0x00002003
	.4byte lbl_80274CF4
	.4byte 0x0000201A
	.4byte fn_80120E4C
	.4byte 0x00000000
.endobj lbl_8029023C

# .data:0xCF70 | 0x80290250 | size: 0x38
.obj lbl_80290250, global
	.4byte 0x00002003
	.4byte lbl_80274D35
	.4byte 0x54911001
	.4byte 0x00002005
	.4byte fn_80121A70
	.4byte 0x00002004
	.4byte fn_80121754
	.4byte 0x0000200F
	.4byte fn_801217AC
	.4byte 0x0002100A
	.4byte 0x0000201A
	.4byte fn_801218B4
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290250

# .data:0xCFA8 | 0x80290288 | size: 0x10
.obj lbl_80290288, global
	.4byte 0x00002003
	.4byte lbl_80274D75
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290288

# .data:0xCFB8 | 0x80290298 | size: 0x14
.obj lbl_80290298, global
	.4byte 0x0000201A
	.4byte fn_8012282C
	.4byte 0x0000200F
	.4byte fn_80122780
	.4byte 0x00000000
.endobj lbl_80290298

# .data:0xCFCC | 0x802902AC | size: 0x18
.obj lbl_802902AC, global
	.4byte 0x00002003
	.4byte lbl_80274D82
	.4byte 0x0001100A
	.4byte 0x0000201A
	.4byte fn_80122524
	.4byte 0x00000000
.endobj lbl_802902AC

# .data:0xCFE4 | 0x802902C4 | size: 0x14
.obj lbl_802902C4, global
	.4byte 0x00002003
	.4byte lbl_80274D91
	.4byte 0x0000201A
	.4byte fn_80122314
	.4byte 0x00000000
.endobj lbl_802902C4

# .data:0xCFF8 | 0x802902D8 | size: 0x10
.obj lbl_802902D8, global
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_801221E4
	.4byte 0x00000000
.endobj lbl_802902D8

# .data:0xD008 | 0x802902E8 | size: 0x40
.obj lbl_802902E8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80123634
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_80123308
	.4byte fn_80122E80
	.4byte fn_800DF584
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E29EC
	.4byte fn_800E29E0
	.4byte fn_800E29CC
	.4byte fn_800E29B8
	.4byte fn_8012323C
	.4byte 0x00000000
.endobj lbl_802902E8

# .data:0xD048 | 0x80290328 | size: 0x60
.obj lbl_80290328, global
	.4byte 0x00001007
	.4byte 0x00002003
	.4byte lbl_80274F89
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80125FC8
	.4byte 0x0000200F
	.4byte fn_80125F3C
	.4byte 0x0000201A
	.4byte fn_80125EB8
	.4byte 0x0000201A
	.4byte fn_80125E5C
	.4byte 0x0000201A
	.4byte fn_80125DD8
	.4byte 0x00000000
	.4byte 0x00001007
	.4byte 0x00002003
	.4byte lbl_80274F94
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80125B94
	.4byte 0x0000201A
	.4byte fn_80125AE0
	.4byte 0x00000000
.endobj lbl_80290328

# .data:0xD0A8 | 0x80290388 | size: 0x80
.obj lbl_80290388, global
	.4byte 0x00001007
	.4byte 0x00002003
	.4byte lbl_80274FA0
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801255D4
	.4byte 0x0000200F
	.4byte fn_80125818
	.4byte 0x0000201A
	.4byte fn_80125624
	.4byte 0x00000000
	.4byte 0x00001007
	.4byte 0x00002003
	.4byte lbl_80274FAF
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801248E4
	.4byte 0x0000200F
	.4byte fn_80125130
	.4byte 0x0000201A
	.4byte fn_8012497C
	.4byte 0x00002003
	.4byte lbl_80274FB9
	.4byte 0x00001007
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80123CA0
	.4byte 0x0000200F
	.4byte fn_80123CFC
	.4byte 0x0000201A
	.4byte fn_80123C2C
	.4byte 0x00000000
.endobj lbl_80290388

# .data:0xD128 | 0x80290408 | size: 0x2C
.obj lbl_80290408, global
	.4byte 0x00002003
	.4byte lbl_80274FC6
	.4byte 0x00002004
	.4byte fn_80123BEC
	.4byte 0x0000201A
	.4byte fn_80123BE8
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80274FD3
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290408

# .data:0xD154 | 0x80290434 | size: 0x48
.obj jumptable_80290434, global
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x164
	.4byte fn_80123988+0x184
	.4byte fn_80123988+0x19C
	.4byte fn_80123988+0x1B4
	.4byte fn_80123988+0x1CC
	.4byte fn_80123988+0x1CC
	.4byte fn_80123988+0x1CC
	.4byte fn_80123988+0x1E0
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x1F8
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x204
	.4byte fn_80123988+0x174
.endobj jumptable_80290434

# .data:0xD19C | 0x8029047C | size: 0x4
.obj gap_07_8029047C_data, global
.hidden gap_07_8029047C_data
	.4byte 0x00000000
.endobj gap_07_8029047C_data

# .data:0xD1A0 | 0x80290480 | size: 0x2C
.obj lbl_80290480, global
	.4byte 0x00002003
	.4byte lbl_80275116
	.4byte 0x00002005
	.4byte fn_80127CDC
	.4byte 0x00002004
	.4byte fn_80127C70
	.4byte 0x0000200F
	.4byte fn_80127C74
	.4byte 0x0000201A
	.4byte fn_80127C78
	.4byte 0x00000000
.endobj lbl_80290480

# .data:0xD1CC | 0x802904AC | size: 0x14
.obj lbl_802904AC, global
	.4byte 0x54911001
	.4byte 0x00002003
	.4byte lbl_80275121
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802904AC

# .data:0xD1E0 | 0x802904C0 | size: 0x20
.obj lbl_802904C0, global
	.4byte 0x00002003
	.4byte lbl_80275128
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_8012767C
	.4byte 0x0000201A
	.4byte fn_80127700
	.4byte 0x00000000
.endobj lbl_802904C0

# .data:0xD200 | 0x802904E0 | size: 0x24
.obj lbl_802904E0, global
	.4byte 0x00002003
	.4byte lbl_80275133
	.4byte 0x000A101B
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_80127594
	.4byte 0x0005101B
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802904E0

# .data:0xD224 | 0x80290504 | size: 0xC
.obj lbl_80290504, global
	.4byte 0x0000201A
	.4byte fn_801271B0
	.4byte 0x00000000
.endobj lbl_80290504

# .data:0xD230 | 0x80290510 | size: 0x18
.obj lbl_80290510, global
	.4byte 0x0000201A
	.4byte fn_80127084
	.4byte 0x0002101B
	.4byte 0x0000201A
	.4byte fn_80127084
	.4byte 0x00000000
.endobj lbl_80290510

# .data:0xD248 | 0x80290528 | size: 0x14
.obj lbl_80290528, global
	.4byte 0x00002003
	.4byte lbl_8027513F
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290528

# .data:0xD25C | 0x8029053C | size: 0x14
.obj lbl_8029053C, global
	.4byte 0x00002003
	.4byte lbl_8027514C
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_8029053C

# .data:0xD270 | 0x80290550 | size: 0x14
.obj lbl_80290550, global
	.4byte 0x00002003
	.4byte lbl_80275158
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290550

# .data:0xD284 | 0x80290564 | size: 0x34
.obj lbl_80290564, global
	.4byte 0x00002003
	.4byte lbl_80275165
	.4byte 0x00002004
	.4byte fn_80126C44
	.4byte 0x0000200F
	.4byte fn_80126C54
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_80126B34
	.4byte 0x0000201A
	.4byte fn_80126A98
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80290564

# .data:0xD2B8 | 0x80290598 | size: 0x28
.obj lbl_80290598, global
	.4byte 0x00002003
	.4byte lbl_80275173
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801285C4
	.4byte 0x00002004
	.4byte fn_80128618
	.4byte 0x0000201A
	.4byte fn_80128630
	.4byte 0x00000000
.endobj lbl_80290598

# .data:0xD2E0 | 0x802905C0 | size: 0x28
.obj lbl_802905C0, global
	.4byte 0x00002003
	.4byte lbl_80275188
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801285C4
	.4byte 0x00002004
	.4byte fn_80128618
	.4byte 0x0000201A
	.4byte fn_801283D4
	.4byte 0x00000000
.endobj lbl_802905C0

# .data:0xD308 | 0x802905E8 | size: 0x10
.obj lbl_802905E8, global
	.4byte lbl_80367A70
	.4byte lbl_80367A78
	.4byte lbl_80367A80
	.4byte 0x00000000
.endobj lbl_802905E8

# .data:0xD318 | 0x802905F8 | size: 0x10
.obj lbl_802905F8, global
	.4byte 0x0003100A
	.4byte 0x0000200F
	.4byte fn_801260D4
	.4byte 0x00000000
.endobj lbl_802905F8

# .data:0xD328 | 0x80290608 | size: 0x9C
.obj lbl_80290608, global
	.4byte 0x00002003
	.4byte lbl_8027519E
	.4byte 0x54911001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80126074
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80126050
	.4byte 0x00011001
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801262A8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80126204
	.4byte 0x0000100A
	.4byte 0x0063100C
	.4byte 0x00021001
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801261AC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80126184
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801260E4
	.4byte 0x0063100C
	.4byte 0x00001001
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_8012601C
	.4byte 0x0004100A
	.4byte 0x00000000
.endobj lbl_80290608

# .data:0xD3C4 | 0x802906A4 | size: 0x180
.obj jumptable_802906A4, global
	.4byte fn_80127700+0x198
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0xD8
	.4byte fn_80127700+0xE4
	.4byte fn_80127700+0xF0
	.4byte fn_80127700+0xFC
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x108
	.4byte fn_80127700+0x114
	.4byte fn_80127700+0x120
	.4byte fn_80127700+0x12C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x188
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x178
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x138
	.4byte fn_80127700+0x140
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x160
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x168
	.4byte fn_80127700+0x170
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x148
	.4byte fn_80127700+0x150
	.4byte fn_80127700+0x158
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
	.4byte fn_80127700+0x19C
.endobj jumptable_802906A4

# .data:0xD544 | 0x80290824 | size: 0x80
.obj lbl_80290824, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8006F514
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_8006F54C
	.4byte fn_80127EC0
	.4byte fn_800703D4
	.4byte fn_8002560C
	.4byte fn_80127E94
	.4byte fn_8006F398
	.4byte fn_8006F378
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_80072220
	.4byte fn_80072228
	.4byte fn_8007219C
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072230
	.4byte fn_80072280
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_80290824

# .data:0xD5C4 | 0x802908A4 | size: 0x54
.obj lbl_802908A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80127EF4
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80127F8C
	.4byte fn_80127F20
	.4byte fn_80025548
	.4byte fn_8006F2B8
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802908A4

# .data:0xD618 | 0x802908F8 | size: 0x54
.obj lbl_802908F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80128108
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80127F8C
	.4byte fn_80127F20
	.4byte fn_80025548
	.4byte fn_8006F2B8
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_802908F8

# .data:0xD66C | 0x8029094C | size: 0x54
.obj lbl_8029094C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80128134
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80127F8C
	.4byte fn_80127F20
	.4byte fn_80025548
	.4byte fn_8006F2B8
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029094C

# .data:0xD6C0 | 0x802909A0 | size: 0x58
.obj lbl_802909A0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80072170
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_800701E0
	.4byte fn_80127F8C
	.4byte fn_80127F20
	.4byte fn_80025548
	.4byte fn_8006F2B8
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte 0x00000000
.endobj lbl_802909A0

# .data:0xD718 | 0x802909F8 | size: 0x48
.obj lbl_802909F8, global
	.4byte lbl_8027563D
	.4byte 0x00000000
	.4byte fn_80128D98
	.4byte lbl_8027564D
	.4byte 0x00000000
	.4byte fn_80128C3C
	.4byte lbl_80275659
	.4byte 0x00000000
	.4byte fn_801287B8
	.4byte lbl_80275667
	.4byte 0x00000000
	.4byte fn_80128718
	.4byte lbl_80275675
	.4byte 0x00000000
	.4byte fn_80128710
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802909F8

# .data:0xD760 | 0x80290A40 | size: 0x18
.obj lbl_80290A40, global
	.4byte 0x00002003
	.4byte lbl_8027580E
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8012B458
	.4byte 0x00000000
.endobj lbl_80290A40

# .data:0xD778 | 0x80290A58 | size: 0x48
.obj lbl_80290A58, global
	.4byte 0x00002003
	.4byte lbl_8027581F
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8012B394
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x00002004
	.4byte fn_8012AEC4
	.4byte 0x0000200F
	.4byte fn_8012B42C
	.4byte 0x0000200F
	.4byte fn_8012B230
	.4byte 0x0000201A
	.4byte fn_8012AF4C
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00000000
.endobj lbl_80290A58

# .data:0xD7C0 | 0x80290AA0 | size: 0x40
.obj lbl_80290AA0, global
	.4byte 0x00002003
	.4byte lbl_80275832
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8012AD80
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8012AC88
	.4byte 0x0008100A
	.4byte 0x0000200F
	.4byte fn_8012ABAC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00000000
.endobj lbl_80290AA0

# .data:0xD800 | 0x80290AE0 | size: 0x5C
.obj lbl_80290AE0, global
	.4byte 0x00002003
	.4byte lbl_80275841
	.4byte 0x00002004
	.4byte fn_8012A4CC
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8012A45C
	.4byte 0x0000100B
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_8012A260
	.4byte 0x0000201A
	.4byte fn_8012A240
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_80129FA4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80129F68
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80290AE0

# .data:0xD85C | 0x80290B3C | size: 0x34
.obj lbl_80290B3C, global
	.4byte 0x00002003
	.4byte lbl_8027584D
	.4byte 0x00001008
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80129AF8
	.4byte 0x0000200F
	.4byte fn_8012B42C
	.4byte 0x0000200F
	.4byte fn_80129C44
	.4byte 0x0000201A
	.4byte fn_80129B80
	.4byte 0x00000000
.endobj lbl_80290B3C

# .data:0xD890 | 0x80290B70 | size: 0x34
.obj lbl_80290B70, global
	.4byte 0x00002003
	.4byte lbl_8027585D
	.4byte 0x00001008
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801298FC
	.4byte 0x0000200F
	.4byte fn_8012B42C
	.4byte 0x0000200F
	.4byte fn_80129A48
	.4byte 0x0000201A
	.4byte fn_80129984
	.4byte 0x00000000
.endobj lbl_80290B70

# .data:0xD8C4 | 0x80290BA4 | size: 0x2C
.obj lbl_80290BA4, global
	.4byte 0x00002003
	.4byte lbl_8027586E
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8012975C
	.4byte 0x0000200F
	.4byte fn_8012B42C
	.4byte 0x0000200F
	.4byte fn_8012979C
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80290BA4

# .data:0xD8F0 | 0x80290BD0 | size: 0x2C
.obj lbl_80290BD0, global
	.4byte 0x00002003
	.4byte lbl_8027587E
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801295DC
	.4byte 0x0000200F
	.4byte fn_8012B42C
	.4byte 0x0000200F
	.4byte fn_8012961C
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80290BD0

# .data:0xD91C | 0x80290BFC | size: 0x34
.obj lbl_80290BFC, global
	.4byte 0x00002003
	.4byte lbl_8027588F
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8012955C
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80129464
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80290BFC

# .data:0xD950 | 0x80290C30 | size: 0x14
.obj lbl_80290C30, global
	.4byte lbl_80367A8C
	.4byte lbl_80367A90
	.4byte lbl_80367A94
	.4byte lbl_80367A98
	.4byte 0x00000000
.endobj lbl_80290C30

# .data:0xD964 | 0x80290C44 | size: 0x70
.obj lbl_80290C44, global
	.4byte 0x00002003
	.4byte lbl_8027590D
	.4byte 0x00032102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x00002005
	.4byte fn_8012C21C
	.4byte 0x00002102
	.4byte 0x00000000
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8012C330
	.4byte 0x0000201A
	.4byte fn_8012B7DC
	.4byte 0x0000200F
	.4byte fn_8012C2CC
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_8012B554
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00022102
	.4byte 0x000001F4
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_80290C44

# .data:0xD9D4 | 0x80290CB4 | size: 0x80
.obj lbl_80290CB4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8012C3E8
	.4byte fn_80072100
	.4byte fn_80072088
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_80072210
	.4byte fn_800255D8
	.4byte fn_8012C3E0
	.4byte fn_8012C3D0
	.4byte fn_8012C3D8
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_80290CB4

# .data:0xDA54 | 0x80290D34 | size: 0x54
.obj lbl_80290D34, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8012C414
	.4byte fn_8012C460
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C470
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80290D34

# .data:0xDAA8 | 0x80290D88 | size: 0x54
.obj lbl_80290D88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8012C4F0
	.4byte fn_8012C53C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C54C
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80290D88

# .data:0xDAFC | 0x80290DDC | size: 0x54
.obj lbl_80290DDC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8012C5CC
	.4byte fn_8012C618
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C628
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80290DDC

# .data:0xDB50 | 0x80290E30 | size: 0x58
.obj lbl_80290E30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8012C6A8
	.4byte fn_8012C6F0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C700
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
	.4byte 0x00000000
.endobj lbl_80290E30

# .data:0xDBA8 | 0x80290E88 | size: 0x28
.obj lbl_80290E88, global
	.4byte 0x00002003
	.4byte lbl_80275ADD
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8012CC0C
	.4byte 0x00002014
	.4byte fn_8007CB08
	.4byte 0x0000200F
	.4byte fn_8012CA6C
	.4byte 0x00000000
.endobj lbl_80290E88

# .data:0xDBD0 | 0x80290EB0 | size: 0xF0
.obj lbl_80290EB0, global
	.4byte 0x00002003
	.4byte lbl_80275AED
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x0000201A
	.4byte fn_8012EF04
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x00002004
	.4byte fn_8012CCA4
	.4byte 0x0000200F
	.4byte fn_8012DFA8
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_8012D6A4
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_8012DF40
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_8012DED8
	.4byte 0x0001100C
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_8012DD94
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_8012DC74
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_8012D55C
	.4byte 0x0000201A
	.4byte fn_8012CF7C
	.4byte 0x0000200F
	.4byte fn_8012CE34
	.4byte 0x0001100C
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_8012CA40
	.4byte 0x0000100A
	.4byte 0x0001100C
	.4byte 0x00001001
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00000000
.endobj lbl_80290EB0

# .data:0xDCC0 | 0x80290FA0 | size: 0xE4
.obj lbl_80290FA0, global
	.4byte 0x00002003
	.4byte lbl_80275AF8
	.4byte 0x0000201A
	.4byte fn_8012EF04
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x00002004
	.4byte fn_8012CCA4
	.4byte 0x0000200F
	.4byte fn_8012DFA8
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_8012D6A4
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_8012DF40
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_8012DED8
	.4byte 0x0001100C
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_8012DD94
	.4byte 0x0001100C
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_8012DC74
	.4byte 0x0001100C
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_8012D55C
	.4byte 0x0000201A
	.4byte fn_8012CF7C
	.4byte 0x0000200F
	.4byte fn_8012CE34
	.4byte 0x0001100C
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_8012CA40
	.4byte 0x0000100A
	.4byte 0x0001100C
	.4byte 0x00001001
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80290FA0

# .data:0xDDA4 | 0x80291084 | size: 0xD8
.obj lbl_80291084, global
	.4byte 0x00002003
	.4byte lbl_80275B0E
	.4byte 0x0000201A
	.4byte fn_8012EF04
	.4byte 0x00072102
	.4byte 0x000000C8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x00002004
	.4byte fn_8012CCA4
	.4byte 0x0000200F
	.4byte fn_8012DFA8
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_8012D6A4
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_8012DF40
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_8012DED8
	.4byte 0x0001100C
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_8012DD94
	.4byte 0x0001100C
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_8012DC74
	.4byte 0x0001100C
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_8012D55C
	.4byte 0x0000201A
	.4byte fn_8012CF7C
	.4byte 0x0000200F
	.4byte fn_8012CE34
	.4byte 0x0001100C
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_8012CA40
	.4byte 0x0000100A
	.4byte 0x0001100C
	.4byte 0x00081001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8012C808
	.4byte 0x0001100C
	.4byte 0x00001001
	.4byte 0x00072102
	.4byte 0x000000C8
	.4byte 0x00000000
.endobj lbl_80291084

# .data:0xDE7C | 0x8029115C | size: 0x24
.obj lbl_8029115C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8012F26C
	.4byte fn_80130A40
	.4byte fn_80130AE4
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_80130950
	.4byte fn_80130B10
.endobj lbl_8029115C

# .data:0xDEA0 | 0x80291180 | size: 0x24
.obj lbl_80291180, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80130B68
	.4byte fn_80130C54
	.4byte fn_80130CB0
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_80130D34
	.4byte fn_80130CDC
.endobj lbl_80291180

# .data:0xDEC4 | 0x802911A4 | size: 0x24
.obj lbl_802911A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80130E4C
	.4byte fn_80131020
	.4byte fn_801310F4
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_801311A4
.endobj lbl_802911A4

# .data:0xDEE8 | 0x802911C8 | size: 0x24
.obj jumptable_802911C8, global
	.4byte fn_80130E4C+0x38
	.4byte fn_80130E4C+0x40
	.4byte fn_80130E4C+0x70
	.4byte fn_80130E4C+0xA0
	.4byte fn_80130E4C+0xD0
	.4byte fn_80130E4C+0x100
	.4byte fn_80130E4C+0x130
	.4byte fn_80130E4C+0x160
	.4byte fn_80130E4C+0x190
.endobj jumptable_802911C8

# .data:0xDF0C | 0x802911EC | size: 0x24
.obj jumptable_802911EC, global
	.4byte fn_80131020+0x30
	.4byte fn_80131020+0x40
	.4byte fn_80131020+0x50
	.4byte fn_80131020+0x60
	.4byte fn_80131020+0x70
	.4byte fn_80131020+0x80
	.4byte fn_80131020+0x90
	.4byte fn_80131020+0xA0
	.4byte fn_80131020+0xB0
.endobj jumptable_802911EC

# .data:0xDF30 | 0x80291210 | size: 0x24
.obj jumptable_80291210, global
	.4byte fn_801310F4+0xA0
	.4byte fn_801310F4+0x20
	.4byte fn_801310F4+0x30
	.4byte fn_801310F4+0x40
	.4byte fn_801310F4+0x50
	.4byte fn_801310F4+0x60
	.4byte fn_801310F4+0x70
	.4byte fn_801310F4+0x80
	.4byte fn_801310F4+0x90
.endobj jumptable_80291210

# .data:0xDF54 | 0x80291234 | size: 0x24
.obj jumptable_80291234, global
	.4byte fn_801311A4+0x20
	.4byte fn_801311A4+0x44
	.4byte fn_801311A4+0x68
	.4byte fn_801311A4+0x8C
	.4byte fn_801311A4+0xB0
	.4byte fn_801311A4+0xD4
	.4byte fn_801311A4+0xF8
	.4byte fn_801311A4+0x11C
	.4byte fn_801311A4+0x140
.endobj jumptable_80291234

# .data:0xDF78 | 0x80291258 | size: 0x24
.obj lbl_80291258, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80131308
	.4byte fn_80131464
	.4byte fn_801314DC
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_80131524
.endobj lbl_80291258

# .data:0xDF9C | 0x8029127C | size: 0x24
.obj lbl_8029127C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801315B0
	.4byte fn_80131714
	.4byte fn_801317B0
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_80131854
.endobj lbl_8029127C

# .data:0xDFC0 | 0x802912A0 | size: 0x1C
.obj jumptable_802912A0, global
	.4byte fn_801315B0+0x38
	.4byte fn_801315B0+0x40
	.4byte fn_801315B0+0x5C
	.4byte fn_801315B0+0x78
	.4byte fn_801315B0+0xD8
	.4byte fn_801315B0+0x100
	.4byte fn_801315B0+0x128
.endobj jumptable_802912A0

# .data:0xDFDC | 0x802912BC | size: 0x1C
.obj jumptable_802912BC, global
	.4byte fn_80131714+0x30
	.4byte fn_80131714+0x40
	.4byte fn_80131714+0x48
	.4byte fn_80131714+0x50
	.4byte fn_80131714+0x64
	.4byte fn_80131714+0x70
	.4byte fn_80131714+0x7C
.endobj jumptable_802912BC

# .data:0xDFF8 | 0x802912D8 | size: 0x1C
.obj jumptable_802912D8, global
	.4byte fn_80131854+0x20
	.4byte fn_80131854+0x40
	.4byte fn_80131854+0x64
	.4byte fn_80131854+0x88
	.4byte fn_80131854+0xAC
	.4byte fn_80131854+0xD0
	.4byte fn_80131854+0xF4
.endobj jumptable_802912D8

# .data:0xE014 | 0x802912F4 | size: 0x24
.obj lbl_802912F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013196C
	.4byte fn_80131AA8
	.4byte fn_80131B24
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_80131B9C
.endobj lbl_802912F4

# .data:0xE038 | 0x80291318 | size: 0x24
.obj lbl_80291318, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80131C78
	.4byte fn_80131F70
	.4byte fn_80132018
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_801320B8
.endobj lbl_80291318

# .data:0xE05C | 0x8029133C | size: 0x20
.obj jumptable_8029133C, global
	.4byte fn_80131C78+0x40
	.4byte fn_80131C78+0x48
	.4byte fn_80131C78+0xA8
	.4byte fn_80131C78+0x108
	.4byte fn_80131C78+0x168
	.4byte fn_80131C78+0x1C8
	.4byte fn_80131C78+0x220
	.4byte fn_80131C78+0x280
.endobj jumptable_8029133C

# .data:0xE07C | 0x8029135C | size: 0x20
.obj jumptable_8029135C, global
	.4byte fn_80131F70+0x30
	.4byte fn_80131F70+0x40
	.4byte fn_80131F70+0x4C
	.4byte fn_80131F70+0x58
	.4byte fn_80131F70+0x64
	.4byte fn_80131F70+0x70
	.4byte fn_80131F70+0x7C
	.4byte fn_80131F70+0x88
.endobj jumptable_8029135C

# .data:0xE09C | 0x8029137C | size: 0x20
.obj jumptable_8029137C, global
	.4byte fn_80132018+0x90
	.4byte fn_80132018+0x20
	.4byte fn_80132018+0x30
	.4byte fn_80132018+0x40
	.4byte fn_80132018+0x50
	.4byte fn_80132018+0x60
	.4byte fn_80132018+0x70
	.4byte fn_80132018+0x80
.endobj jumptable_8029137C

# .data:0xE0BC | 0x8029139C | size: 0x20
.obj jumptable_8029139C, global
	.4byte fn_801320B8+0x20
	.4byte fn_801320B8+0x40
	.4byte fn_801320B8+0x64
	.4byte fn_801320B8+0x88
	.4byte fn_801320B8+0xAC
	.4byte fn_801320B8+0xD0
	.4byte fn_801320B8+0xF4
	.4byte fn_801320B8+0x118
.endobj jumptable_8029139C

# .data:0xE0DC | 0x802913BC | size: 0x24
.obj lbl_802913BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801321F4
	.4byte fn_8013236C
	.4byte fn_80132414
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_801324A0
.endobj lbl_802913BC

# .data:0xE100 | 0x802913E0 | size: 0x24
.obj lbl_802913E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801325A8
	.4byte fn_80132624
	.4byte fn_80132688
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_801326D0
.endobj lbl_802913E0

# .data:0xE124 | 0x80291404 | size: 0x24
.obj lbl_80291404, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8012F26C
	.4byte fn_80130858
	.4byte fn_8012D554
	.4byte fn_8012FE1C
	.4byte fn_8012F274
	.4byte fn_8012F154
	.4byte fn_8012F5A8
.endobj lbl_80291404

# .data:0xE148 | 0x80291428 | size: 0x20
.obj lbl_80291428, global
	.4byte lbl_80367AA8
	.4byte lbl_80367AAC
	.4byte lbl_80367AB0
	.4byte lbl_80367AB4
	.4byte lbl_80367AB8
	.4byte lbl_80367ABC
	.4byte lbl_80367AC0
	.4byte 0x00000000
.endobj lbl_80291428

# .data:0xE168 | 0x80291448 | size: 0x54
.obj lbl_80291448, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80132800
	.4byte fn_80132810
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_80132820
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_80291448

# .data:0xE1BC | 0x8029149C | size: 0x7C
.obj lbl_8029149C, global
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
.endobj lbl_8029149C

# .data:0xE238 | 0x80291518 | size: 0x4C
.obj lbl_80291518, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8013284C
	.4byte fn_8013285C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8013286C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80132874
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291518

# .data:0xE284 | 0x80291564 | size: 0x4C
.obj lbl_80291564, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8013287C
	.4byte fn_8013288C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8013289C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_801328A4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291564

# .data:0xE2D0 | 0x802915B0 | size: 0x4C
.obj lbl_802915B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801328EC
	.4byte fn_801328FC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8013290C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80132914
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802915B0

# .data:0xE31C | 0x802915FC | size: 0x4C
.obj lbl_802915FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8013294C
	.4byte fn_8013295C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8013296C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80132974
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802915FC

# .data:0xE368 | 0x80291648 | size: 0x4C
.obj lbl_80291648, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801329A8
	.4byte fn_801329B8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801329C8
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_801329D0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291648

# .data:0xE3B4 | 0x80291694 | size: 0x4C
.obj lbl_80291694, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80132A0C
	.4byte fn_80132A1C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80132A2C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80132A34
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291694

# .data:0xE400 | 0x802916E0 | size: 0x50
.obj lbl_802916E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80132A3C
	.4byte fn_80132A4C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80132A5C
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_80132A64
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte 0x00000000
.endobj lbl_802916E0

# .data:0xE450 | 0x80291730 | size: 0x14
.obj lbl_80291730, global
	.4byte lbl_802764D9
	.4byte lbl_802764E3
	.4byte lbl_802764ED
	.4byte lbl_802764F5
	.4byte lbl_802764FD
.endobj lbl_80291730

# .data:0xE464 | 0x80291744 | size: 0x14
.obj lbl_80291744, global
	.4byte lbl_80276656
	.4byte lbl_8027665E
	.4byte lbl_80276666
	.4byte lbl_8027666F
	.4byte lbl_80276677
.endobj lbl_80291744

# .data:0xE478 | 0x80291758 | size: 0x3C
.obj lbl_80291758, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80134DA8
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80133760
	.4byte fn_80133230
	.4byte fn_80132FD0
	.4byte fn_80132CFC
	.4byte fn_80133FA4
	.4byte fn_80133EA4
	.4byte fn_80134E40
	.4byte fn_80133E50
	.4byte fn_80133C74
.endobj lbl_80291758

# .data:0xE4B4 | 0x80291794 | size: 0x3C
.obj lbl_80291794, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80134F74
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013406C
	.4byte fn_80134988
	.4byte fn_8013475C
	.4byte fn_80134730
	.4byte fn_80134FF0
	.4byte fn_80134C24
	.4byte fn_8013432C
	.4byte fn_80134BD0
	.4byte fn_80134B58
.endobj lbl_80291794

# .data:0xE4F0 | 0x802917D0 | size: 0x3C
.obj lbl_802917D0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80134FF8
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801344AC
	.4byte fn_80134988
	.4byte fn_8013475C
	.4byte fn_80134730
	.4byte fn_80134718
	.4byte fn_80134C24
	.4byte fn_80135074
	.4byte fn_80134BD0
	.4byte fn_80134B58
.endobj lbl_802917D0

# .data:0xE52C | 0x8029180C | size: 0x3C
.obj lbl_8029180C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte 0x00000000
	.4byte fn_80134988
	.4byte fn_8013475C
	.4byte fn_80134730
	.4byte fn_80134FF0
	.4byte fn_80134C24
	.4byte 0x00000000
	.4byte fn_80134BD0
	.4byte fn_80134B58
.endobj lbl_8029180C

# .data:0xE568 | 0x80291848 | size: 0xC
.obj lbl_80291848, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_80291848

# .data:0xE574 | 0x80291854 | size: 0xC
.obj lbl_80291854, global
	.4byte 0x00000000
	.4byte 0x0000001C
	.4byte 0x00000000
.endobj lbl_80291854

# .data:0xE580 | 0x80291860 | size: 0xC
.obj lbl_80291860, global
	.4byte 0x00000000
	.4byte 0x00000024
	.4byte 0x00000000
.endobj lbl_80291860

# .data:0xE58C | 0x8029186C | size: 0x34
.obj lbl_8029186C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801363C4
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80135084
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80136430
	.4byte fn_8013535C
	.4byte fn_801352F0
.endobj lbl_8029186C

# .data:0xE5C0 | 0x802918A0 | size: 0x40
.obj lbl_802918A0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801364A0
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80135CE8
	.4byte fn_80135AC0
	.4byte fn_8013577C
	.4byte fn_801356D0
	.4byte fn_801365A0
	.4byte fn_80136320
	.4byte fn_801366E4
	.4byte fn_80135664
	.4byte fn_801354E8
	.4byte fn_8013547C
.endobj lbl_802918A0

# .data:0xE600 | 0x802918E0 | size: 0x34
.obj lbl_802918E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80136D88
	.4byte fn_8017DF14
	.4byte fn_8017DEE8
	.4byte fn_80136E68
	.4byte fn_80136E70
	.4byte fn_80136E78
	.4byte fn_80136E80
	.4byte fn_80136CD4
	.4byte fn_80136F24
	.4byte fn_8017DC60
	.4byte fn_8017D9D8
.endobj lbl_802918E0

# .data:0xE634 | 0x80291914 | size: 0x30
.obj lbl_80291914, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013F3CC
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80291914

# .data:0xE664 | 0x80291944 | size: 0x44
.obj lbl_80291944, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013670C
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80135CE8
	.4byte fn_80135AC0
	.4byte fn_8013577C
	.4byte fn_801356D0
	.4byte fn_801367FC
	.4byte fn_80136320
	.4byte fn_80136474
	.4byte fn_80136268
	.4byte fn_80136168
	.4byte fn_801360FC
	.4byte 0x00000000
.endobj lbl_80291944

# .data:0xE6A8 | 0x80291988 | size: 0x28
.obj lbl_80291988, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80138C3C
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80136FDC
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
.endobj lbl_80291988

# .data:0xE6D0 | 0x802919B0 | size: 0x2C
.obj lbl_802919B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80138CA8
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80137024
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80138D14
.endobj lbl_802919B0

# .data:0xE6FC | 0x802919DC | size: 0x30
.obj lbl_802919DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801378F0
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013729C
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80138D44
	.4byte fn_801377BC
.endobj lbl_802919DC

# .data:0xE72C | 0x80291A0C | size: 0x30
.obj lbl_80291A0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80137EA8
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013795C
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80138D88
	.4byte fn_80137D74
.endobj lbl_80291A0C

# .data:0xE75C | 0x80291A3C | size: 0x2C
.obj lbl_80291A3C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80138DCC
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80137F14
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80138898
.endobj lbl_80291A3C

# .data:0xE788 | 0x80291A68 | size: 0xC
.obj lbl_80291A68, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_80291A68

# .data:0xE794 | 0x80291A74 | size: 0x54
.obj lbl_80291A74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013B154
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80139084
	.4byte fn_80138E58
	.4byte fn_80139E88
	.4byte fn_80139E5C
	.4byte fn_8013B254
	.4byte fn_8013ACC4
	.4byte fn_8013B308
	.4byte fn_8013B30C
	.4byte fn_8013B32C
	.4byte fn_8013B330
	.4byte fn_8013AC00
	.4byte fn_8013AAB4
	.4byte fn_8013AA60
	.4byte fn_8013A9F4
	.4byte fn_8013A20C
.endobj lbl_80291A74

# .data:0xE7E8 | 0x80291AC8 | size: 0x54
.obj lbl_80291AC8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013B364
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013A5A0
	.4byte fn_801396C4
	.4byte fn_80139538
	.4byte fn_80139E5C
	.4byte fn_8013B464
	.4byte fn_80139A50
	.4byte fn_8013B308
	.4byte fn_8013B30C
	.4byte fn_8013B594
	.4byte fn_8013B35C
	.4byte fn_8013AC00
	.4byte fn_8013AAB4
	.4byte fn_8013AA60
	.4byte fn_80139884
	.4byte fn_8013A20C
.endobj lbl_80291AC8

# .data:0xE83C | 0x80291B1C | size: 0x54
.obj lbl_80291B1C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013B59C
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013A5A0
	.4byte fn_80139B3C
	.4byte fn_80139E88
	.4byte fn_80139E5C
	.4byte fn_8013B6AC
	.4byte fn_8013ACC4
	.4byte fn_8013B308
	.4byte fn_8013B30C
	.4byte fn_8013B69C
	.4byte fn_8013B6A4
	.4byte fn_8013AC00
	.4byte fn_8013AAB4
	.4byte fn_8013AA60
	.4byte fn_80139D60
	.4byte fn_8013A20C
.endobj lbl_80291B1C

# .data:0xE890 | 0x80291B70 | size: 0x58
.obj lbl_80291B70, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013B7E8
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013A5A0
	.4byte fn_8013A39C
	.4byte fn_80139E88
	.4byte fn_80139E5C
	.4byte fn_8013B8D8
	.4byte fn_8013ACC4
	.4byte fn_8013B308
	.4byte fn_8013B30C
	.4byte fn_8013B32C
	.4byte fn_8013B330
	.4byte fn_8013AC00
	.4byte fn_8013AAB4
	.4byte fn_8013AA60
	.4byte fn_8013A9F4
	.4byte fn_8013A20C
	.4byte 0x00000000
.endobj lbl_80291B70

# .data:0xE8E8 | 0x80291BC8 | size: 0xC
.obj lbl_80291BC8, global
	.4byte lbl_8032FEC0
	.4byte lbl_8032FECC
	.4byte 0x00000000
.endobj lbl_80291BC8

# .data:0xE8F4 | 0x80291BD4 | size: 0xC
.obj lbl_80291BD4, global
	.4byte lbl_8032FED8
	.4byte lbl_8032FEE4
	.4byte 0x00000000
.endobj lbl_80291BD4

# .data:0xE900 | 0x80291BE0 | size: 0xC
.obj lbl_80291BE0, global
	.4byte lbl_8032FEF0
	.4byte lbl_8032FEFC
	.4byte 0x00000000
.endobj lbl_80291BE0

# .data:0xE90C | 0x80291BEC | size: 0x64
.obj lbl_80291BEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8013C388
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013C194
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
	.4byte fn_80128708
	.4byte fn_8013E4BC
	.4byte fn_801286F8
	.4byte fn_8013E4CC
	.4byte fn_8013E4DC
.endobj lbl_80291BEC

# .data:0xE970 | 0x80291C50 | size: 0xA8
.obj lbl_80291C50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013C814
	.4byte fn_8013CD7C
	.4byte fn_8013E2C8
	.4byte fn_8013CCA0
	.4byte fn_80025478
	.4byte fn_8013C3AC
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013C600
	.4byte fn_8013C3B4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E590
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_8013E804
	.4byte fn_8013E814
	.4byte fn_8013E7F4
	.4byte fn_8013E314
	.4byte fn_8013CA68
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E5BC
	.4byte fn_8013E380
	.4byte fn_8013E388
	.4byte fn_8013E390
	.4byte fn_8013E398
.endobj lbl_80291C50

# .data:0xEA18 | 0x80291CF8 | size: 0xA8
.obj lbl_80291CF8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013E478
	.4byte fn_8013CD7C
	.4byte fn_8013E2C8
	.4byte fn_8013CCA0
	.4byte fn_80025478
	.4byte fn_8013C3AC
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013C600
	.4byte fn_8013C3B4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E590
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_8013E450
	.4byte fn_8013E458
	.4byte fn_8013E440
	.4byte fn_8013E3D4
	.4byte fn_8013CA68
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E5BC
	.4byte fn_8013E460
	.4byte fn_8013E468
	.4byte fn_8013E470
	.4byte fn_8013CA2C
.endobj lbl_80291CF8

# .data:0xEAC0 | 0x80291DA0 | size: 0xA8
.obj lbl_80291DA0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013C814
	.4byte fn_8013CD7C
	.4byte fn_8013E2C8
	.4byte fn_8013CCA0
	.4byte fn_80025478
	.4byte fn_8013C3AC
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013C600
	.4byte fn_8013C3B4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E590
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_8013E804
	.4byte fn_8013E814
	.4byte fn_8013E7F4
	.4byte fn_8013E4E4
	.4byte fn_8013CA68
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E5BC
	.4byte fn_8013E64C
	.4byte fn_8013E674
	.4byte fn_8013E588
	.4byte fn_8013CA2C
.endobj lbl_80291DA0

# .data:0xEB68 | 0x80291E48 | size: 0x64
.obj lbl_80291E48, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8013C388
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013C194
	.4byte fn_8013CDCC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
	.4byte fn_80128708
	.4byte fn_8013E4BC
	.4byte fn_801286F8
	.4byte fn_8013E4CC
	.4byte fn_8013E4DC
.endobj lbl_80291E48

# .data:0xEBCC | 0x80291EAC | size: 0x64
.obj lbl_80291EAC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8013C388
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013C194
	.4byte fn_8013CE64
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
	.4byte fn_80128708
	.4byte fn_8013E4BC
	.4byte fn_801286F8
	.4byte fn_8013E4CC
	.4byte fn_8013E4DC
.endobj lbl_80291EAC

# .data:0xEC30 | 0x80291F10 | size: 0x50
.obj lbl_80291F10, global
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
	.4byte fn_8013CF50
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
.endobj lbl_80291F10

# .data:0xEC80 | 0x80291F60 | size: 0x98
.obj lbl_80291F60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013D140
	.4byte fn_8013E300
	.4byte fn_8013E2C8
	.4byte fn_8013E218
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013D13C
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_8013E83C
	.4byte fn_8013D18C
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E780
.endobj lbl_80291F60

# .data:0xED18 | 0x80291FF8 | size: 0x98
.obj lbl_80291FF8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013DF7C
	.4byte fn_8013E300
	.4byte fn_8013E2C8
	.4byte fn_8013D6E0
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013DD90
	.4byte fn_8013D2E0
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_8013E898
	.4byte fn_8013E080
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E684
	.4byte fn_8013E67C
	.4byte fn_8013E6F8
.endobj lbl_80291FF8

# .data:0xEDB0 | 0x80292090 | size: 0x50
.obj lbl_80292090, global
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
	.4byte fn_8013DAD8
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80292090

# .data:0xEE00 | 0x802920E0 | size: 0x98
.obj lbl_802920E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013DF7C
	.4byte fn_8013E300
	.4byte fn_8013E2C8
	.4byte fn_8013E218
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013DD90
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_8013E540
	.4byte fn_8013E080
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E780
.endobj lbl_802920E0

# .data:0xEE98 | 0x80292178 | size: 0x38
.obj lbl_80292178, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013E8F4
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013E960
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8013EBA8
	.4byte fn_8013EB6C
	.4byte fn_8013E9BC
	.4byte 0x00000000
.endobj lbl_80292178

# .data:0xEED0 | 0x802921B0 | size: 0x30
.obj lbl_802921B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013EDD4
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013EBD8
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8013EED8
	.4byte fn_8013EEEC
.endobj lbl_802921B0

# .data:0xEF00 | 0x802921E0 | size: 0x28
.obj lbl_802921E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013EFCC
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013EF00
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
.endobj lbl_802921E0

# .data:0xEF28 | 0x80292208 | size: 0x28
.obj lbl_80292208, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013F2A4
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013F3CC
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
.endobj lbl_80292208

# .data:0xEF50 | 0x80292230 | size: 0x28
.obj lbl_80292230, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8011C558
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8013F3CC
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
.endobj lbl_80292230

# .data:0xEF78 | 0x80292258 | size: 0x20
.obj lbl_80292258, global
	.4byte 0x00002003
	.4byte lbl_80276AA0
	.4byte 0x00002004
	.4byte fn_80141630
	.4byte 0x00002005
	.4byte fn_80141970
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80292258

# .data:0xEF98 | 0x80292278 | size: 0x20
.obj lbl_80292278, global
	.4byte 0x00002003
	.4byte lbl_80276AB9
	.4byte 0x00002005
	.4byte fn_8014127C
	.4byte 0x00002004
	.4byte fn_80141040
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80292278

# .data:0xEFB8 | 0x80292298 | size: 0x20
.obj lbl_80292298, global
	.4byte 0x00002003
	.4byte lbl_80276ACE
	.4byte 0x00002004
	.4byte fn_80140B0C
	.4byte 0x00002005
	.4byte fn_80140D98
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80292298

# .data:0xEFD8 | 0x802922B8 | size: 0x20
.obj lbl_802922B8, global
	.4byte 0x00002003
	.4byte lbl_80276AE2
	.4byte 0x00002004
	.4byte fn_8014042C
	.4byte 0x00002005
	.4byte fn_801406B0
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802922B8

# .data:0xEFF8 | 0x802922D8 | size: 0xC
.obj lbl_802922D8, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_8014203C
.endobj lbl_802922D8

# .data:0xF004 | 0x802922E4 | size: 0xC
.obj lbl_802922E4, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_80142018
.endobj lbl_802922E4

# .data:0xF010 | 0x802922F0 | size: 0xC
.obj lbl_802922F0, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_80144A74
.endobj lbl_802922F0

# .data:0xF01C | 0x802922FC | size: 0xC
.obj lbl_802922FC, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_802922FC

# .data:0xF028 | 0x80292308 | size: 0xC
.obj lbl_80292308, global
	.4byte 0x00000000
	.4byte 0x0000001C
	.4byte 0x00000000
.endobj lbl_80292308

# .data:0xF034 | 0x80292314 | size: 0xC
.obj lbl_80292314, global
	.4byte 0x00000000
	.4byte 0x00000024
	.4byte 0x00000000
.endobj lbl_80292314

# .data:0xF040 | 0x80292320 | size: 0x38
.obj lbl_80292320, global
	.4byte 0x00002003
	.4byte lbl_80276B44
	.4byte 0x00002004
	.4byte fn_801426C0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801426B4
	.4byte 0x0000201A
	.4byte fn_8014246C
	.4byte 0x0000200F
	.4byte fn_801422C0
	.4byte 0x0000201A
	.4byte fn_80142078
	.4byte 0x00000000
.endobj lbl_80292320

# .data:0xF078 | 0x80292358 | size: 0x54
.obj lbl_80292358, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80144584
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80142ED0
	.4byte fn_80142C00
	.4byte fn_801429E0
	.4byte fn_80142934
	.4byte fn_801446C4
	.4byte fn_80144688
	.4byte fn_8014468C
	.4byte fn_80144694
	.4byte fn_80144698
	.4byte fn_80143BC8
	.4byte fn_8014351C
	.4byte fn_801427D4
	.4byte fn_80142780
	.4byte fn_80142714
	.4byte fn_80143F64
.endobj lbl_80292358

# .data:0xF0CC | 0x802923AC | size: 0x34
.obj jumptable_802923AC, global
	.4byte fn_8014284C+0x4C
	.4byte fn_8014284C+0x54
	.4byte fn_8014284C+0x5C
	.4byte fn_8014284C+0x64
	.4byte fn_8014284C+0x6C
	.4byte fn_8014284C+0x74
	.4byte fn_8014284C+0x7C
	.4byte fn_8014284C+0x84
	.4byte fn_8014284C+0x4C
	.4byte fn_8014284C+0xD4
	.4byte fn_8014284C+0xCC
	.4byte fn_8014284C+0xC4
	.4byte fn_8014284C+0xD8
.endobj jumptable_802923AC

# .data:0xF100 | 0x802923E0 | size: 0x54
.obj lbl_802923E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801447B4
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80142ED0
	.4byte fn_80142C00
	.4byte fn_801429E0
	.4byte fn_80142934
	.4byte fn_801446C4
	.4byte fn_801447A4
	.4byte fn_80144850
	.4byte fn_8014485C
	.4byte fn_8014284C
	.4byte fn_80143BC8
	.4byte fn_8014351C
	.4byte fn_80142814
	.4byte fn_80143490
	.4byte fn_80143424
	.4byte fn_80143F64
.endobj lbl_802923E0

# .data:0xF154 | 0x80292434 | size: 0x54
.obj lbl_80292434, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8014488C
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80142ED0
	.4byte fn_80142C00
	.4byte fn_801429E0
	.4byte fn_80142934
	.4byte fn_801446C4
	.4byte fn_801447A4
	.4byte fn_80144850
	.4byte fn_8014485C
	.4byte fn_8014284C
	.4byte fn_80143BC8
	.4byte fn_8014351C
	.4byte fn_801434E4
	.4byte fn_80143490
	.4byte fn_80143424
	.4byte fn_80143F64
.endobj lbl_80292434

# .data:0xF1A8 | 0x80292488 | size: 0x54
.obj lbl_80292488, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80142ED0
	.4byte fn_80142C00
	.4byte fn_801429E0
	.4byte fn_80142934
	.4byte fn_801446C4
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80143BC8
	.4byte fn_8014351C
	.4byte fn_801434E4
	.4byte fn_80143490
	.4byte fn_80143424
	.4byte fn_80143F64
.endobj lbl_80292488

# .data:0xF1FC | 0x802924DC | size: 0x28
.obj lbl_802924DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80144918
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801441A4
	.4byte fn_8014413C
	.4byte fn_8014402C
	.4byte fn_80144000
.endobj lbl_802924DC

# .data:0xF224 | 0x80292504 | size: 0x54
.obj lbl_80292504, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8005ADB4
	.4byte fn_8005AC88
	.4byte fn_8005AC5C
	.4byte fn_8005AC24
	.4byte fn_8005AABC
	.4byte fn_8005A79C
	.4byte fn_8005A584
	.4byte fn_8005A388
	.4byte fn_8005AE68
	.4byte fn_8005A2D8
	.4byte fn_8005A2E0
	.4byte fn_8005A2E8
	.4byte fn_8005A2F0
	.4byte fn_8005A2F8
	.4byte fn_8005A300
	.4byte fn_8005A308
	.4byte fn_80144A0C
	.4byte fn_8014433C
	.4byte 0x00000000
.endobj lbl_80292504

# .data:0xF278 | 0x80292558 | size: 0x14
.obj lbl_80292558, global
	.4byte 0x00002003
	.4byte lbl_80276BE5
	.4byte 0x0000201A
	.4byte fn_80145DDC
	.4byte 0x00000000
.endobj lbl_80292558

# .data:0xF28C | 0x8029256C | size: 0x8C
.obj lbl_8029256C, global
	.4byte 0x00002003
	.4byte lbl_80276BF2
	.4byte 0x0000201A
	.4byte fn_80145D1C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80276BFF
	.4byte 0x0000201A
	.4byte fn_80145C5C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80276C0C
	.4byte 0x0000201A
	.4byte fn_80145B9C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80276C1A
	.4byte 0x0000201A
	.4byte fn_80145ADC
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80276C28
	.4byte 0x0000201A
	.4byte fn_80145A1C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80276C37
	.4byte 0x0000201A
	.4byte fn_8014595C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80276C44
	.4byte 0x0000201A
	.4byte fn_8014589C
	.4byte 0x00000000
.endobj lbl_8029256C

# .data:0xF318 | 0x802925F8 | size: 0x14
.obj lbl_802925F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte fn_80148A28
.endobj lbl_802925F8

# .data:0xF32C | 0x8029260C | size: 0x70
.obj lbl_8029260C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149940
	.4byte fn_80149824
	.4byte fn_801498C8
	.4byte fn_801498F0
	.4byte fn_80149918
	.4byte fn_80149734
	.4byte fn_80149784
	.4byte fn_80149E58
	.4byte fn_801497D4
	.4byte fn_80149ECC
	.4byte fn_801497AC
	.4byte fn_801497FC
	.4byte fn_80149E50
	.4byte fn_80149E54
	.4byte fn_80149ED0
	.4byte fn_80149ED4
	.4byte fn_80149ED8
	.4byte fn_80149EDC
	.4byte fn_80149EE0
	.4byte fn_80149E78
	.4byte fn_80149EEC
	.4byte fn_80149E84
	.4byte fn_80149EA8
	.4byte fn_80149F10
	.4byte fn_80149F1C
	.4byte fn_80149974
.endobj lbl_8029260C

# .data:0xF39C | 0x8029267C | size: 0x70
.obj lbl_8029267C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149B14
	.4byte fn_80149A18
	.4byte fn_80149A9C
	.4byte fn_80149AC4
	.4byte fn_80149AEC
	.4byte fn_801499A0
	.4byte fn_80149E5C
	.4byte fn_80149E58
	.4byte fn_801499F0
	.4byte fn_80149ECC
	.4byte fn_80149F28
	.4byte fn_80149F2C
	.4byte fn_80149E50
	.4byte fn_80149E54
	.4byte fn_80149ED0
	.4byte fn_80149ED4
	.4byte fn_80149ED8
	.4byte fn_80149EDC
	.4byte fn_80149EE0
	.4byte fn_80149E78
	.4byte fn_80149EEC
	.4byte fn_80149E84
	.4byte fn_80149EA8
	.4byte fn_80149F10
	.4byte fn_80149F1C
	.4byte fn_80149E6C
.endobj lbl_8029267C

# .data:0xF40C | 0x802926EC | size: 0x70
.obj lbl_802926EC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D4C
	.4byte fn_80149C94
	.4byte fn_80149D1C
	.4byte fn_80149E74
	.4byte fn_80149E68
	.4byte fn_80149B3C
	.4byte fn_80149B44
	.4byte fn_80149B74
	.4byte fn_80149BA4
	.4byte fn_80149ECC
	.4byte fn_80149F28
	.4byte fn_80149F2C
	.4byte fn_80149BD4
	.4byte fn_80149C04
	.4byte fn_80149C34
	.4byte fn_80149C64
	.4byte fn_80149ED8
	.4byte fn_80149EDC
	.4byte fn_80149EE0
	.4byte fn_80149E78
	.4byte fn_80149EEC
	.4byte fn_80149E84
	.4byte fn_80149EA8
	.4byte fn_80149F10
	.4byte fn_80149F1C
	.4byte fn_80149E6C
.endobj lbl_802926EC

# .data:0xF47C | 0x8029275C | size: 0x70
.obj lbl_8029275C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8002EA74
	.4byte fn_80149DB0
	.4byte fn_80149E64
	.4byte fn_80149E74
	.4byte fn_80149E68
	.4byte fn_80149F30
	.4byte fn_80149E5C
	.4byte fn_80149E58
	.4byte fn_80149E60
	.4byte fn_80149ECC
	.4byte fn_80149F28
	.4byte fn_80149F2C
	.4byte fn_80149E50
	.4byte fn_80149E54
	.4byte fn_80149ED0
	.4byte fn_80149ED4
	.4byte fn_80149ED8
	.4byte fn_80149EDC
	.4byte fn_80149EE0
	.4byte fn_80149E78
	.4byte fn_80149EEC
	.4byte fn_80149E84
	.4byte fn_80149EA8
	.4byte fn_80149F10
	.4byte fn_80149F1C
	.4byte fn_80149E6C
.endobj lbl_8029275C

# .data:0xF4EC | 0x802927CC | size: 0x14
.obj lbl_802927CC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte fn_80148D54
.endobj lbl_802927CC

# .data:0xF500 | 0x802927E0 | size: 0x14
.obj lbl_802927E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte fn_801490C8
.endobj lbl_802927E0

# .data:0xF514 | 0x802927F4 | size: 0x14
.obj lbl_802927F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte 0x00000000
.endobj lbl_802927F4

# .data:0xF528 | 0x80292808 | size: 0xA0
.obj lbl_80292808, global
	.4byte lbl_80367B18
	.4byte lbl_80367B1C
	.4byte lbl_80367B20
	.4byte lbl_80367B24
	.4byte lbl_80367B28
	.4byte lbl_80367B2C
	.4byte lbl_80367B30
	.4byte 0x00000000
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B40
	.4byte lbl_80367B3C
	.4byte 0x00000000
	.4byte lbl_80367B4C
	.4byte lbl_80367B50
	.4byte lbl_80367B54
	.4byte lbl_80367B58
	.4byte lbl_80367B5C
	.4byte 0x00000000
.endobj lbl_80292808

# .data:0xF5C8 | 0x802928A8 | size: 0x6C
.obj lbl_802928A8, global
	.4byte 0x00002003
	.4byte lbl_80276F00
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00002005
	.4byte IdleFade_Tick
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x0000200F
	.4byte fn_8014A0D4
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x0000200F
	.4byte fn_8014A084
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_802928A8

# .data:0xF634 | 0x80292914 | size: 0x7C
.obj lbl_80292914, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800251EC
	.4byte fn_800255D4
	.4byte fn_800255E8
	.4byte fn_800255B8
	.4byte fn_8014A370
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
	.4byte fn_8014A378
	.4byte fn_8014A380
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_80292914

# .data:0xF6B0 | 0x80292990 | size: 0x4C
.obj lbl_80292990, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014A388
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
.endobj lbl_80292990

# .data:0xF6FC | 0x802929DC | size: 0x4C
.obj lbl_802929DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014A398
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014A3A8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802929DC

# .data:0xF748 | 0x80292A28 | size: 0x4C
.obj lbl_80292A28, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014A4C8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014A4D8
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014A4E0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292A28

# .data:0xF794 | 0x80292A74 | size: 0x4C
.obj lbl_80292A74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014A4E8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014A4F8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292A74

# .data:0xF7E0 | 0x80292AC0 | size: 0x4C
.obj lbl_80292AC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014A6FC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014A70C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292AC0

# .data:0xF82C | 0x80292B0C | size: 0x7C
.obj lbl_80292B0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_800251EC
	.4byte fn_800255D4
	.4byte fn_800255E8
	.4byte fn_800255B8
	.4byte fn_8014A928
	.4byte fn_8014A960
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
	.4byte fn_8014A920
	.4byte fn_800255D8
	.4byte fn_80025590
	.4byte fn_8014A910
	.4byte fn_8014A918
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_80292B0C

# .data:0xF8A8 | 0x80292B88 | size: 0x4C
.obj lbl_80292B88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_8014A968
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8014ACE8
	.4byte fn_8014AAC8
	.4byte fn_8014A98C
	.4byte fn_8014AA18
	.4byte fn_80025550
	.4byte fn_8014AC68
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292B88

# .data:0xF8F4 | 0x80292BD4 | size: 0x98
.obj lbl_80292BD4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014AD34
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8014ACE8
	.4byte fn_80024214
	.4byte fn_8014AD88
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014AC68
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8014ACE8
	.4byte fn_80024214
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014AC68
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292BD4

# .data:0xF98C | 0x80292C6C | size: 0x60
.obj lbl_80292C6C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014ADAC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014AD90
	.4byte fn_8014AD98
	.4byte fn_8014ADA0
	.4byte fn_8014ADBC
	.4byte fn_8014ADC8
.endobj lbl_80292C6C

# .data:0xF9EC | 0x80292CCC | size: 0x60
.obj lbl_80292CCC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014B23C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014B224
	.4byte fn_8014B22C
	.4byte fn_8014B234
	.4byte fn_8014B24C
	.4byte fn_8014B258
.endobj lbl_80292CCC

# .data:0xFA4C | 0x80292D2C | size: 0x60
.obj lbl_80292D2C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014B26C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014B21C
	.4byte fn_8014B214
	.4byte fn_8014B264
	.4byte fn_8014B27C
	.4byte fn_8014B288
.endobj lbl_80292D2C

# .data:0xFAAC | 0x80292D8C | size: 0x60
.obj lbl_80292D8C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014B294
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014B21C
	.4byte fn_8014B214
	.4byte fn_8014B20C
	.4byte fn_8014B2A4
	.4byte fn_8014B2B0
.endobj lbl_80292D8C

# .data:0xFB0C | 0x80292DEC | size: 0x60
.obj lbl_80292DEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014B2BC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014B2E4
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014B21C
	.4byte fn_8014B214
	.4byte fn_8014B20C
	.4byte fn_8014B2CC
	.4byte fn_8014B2D8
.endobj lbl_80292DEC

# .data:0xFB6C | 0x80292E4C | size: 0xC0
.obj lbl_80292E4C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014B2EC
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014B314
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014B21C
	.4byte fn_8014B214
	.4byte fn_8014B20C
	.4byte fn_8014B2FC
	.4byte fn_8014B308
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte fn_80024364
	.4byte fn_8014AE50
	.4byte fn_8014ADF0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014B078
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8014B21C
	.4byte fn_8014B214
	.4byte fn_8014B20C
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80292E4C

# .data:0xFC2C | 0x80292F0C | size: 0x54
.obj lbl_80292F0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014B31C
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014B328
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80292F0C

# .data:0xFC80 | 0x80292F60 | size: 0x800
.obj lbl_80292F60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00FFF000
	.4byte 0x00FFF000
	.4byte 0x00FFF000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0x00FF0FF0
	.4byte 0x00FF0FF0
	.4byte 0x0FF0FF00
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0FF0FF00
	.4byte 0xFFFFFFF0
	.4byte 0x0FF0FF00
	.4byte 0x0FF0FF00
	.4byte 0x0FF0FF00
	.4byte 0xFFFFFFF0
	.4byte 0x0FF0FF00
	.4byte 0x00000000
	.4byte 0x000F0000
	.4byte 0x0FFFFF00
	.4byte 0xFF0F0000
	.4byte 0x0FFFFF00
	.4byte 0x000F0FF0
	.4byte 0xFFFFFF00
	.4byte 0x000F0000
	.4byte 0x00000000
	.4byte 0x0FF000F0
	.4byte 0xF0F00F00
	.4byte 0xFF00F000
	.4byte 0x000F0000
	.4byte 0x00F00FF0
	.4byte 0x0F00F0F0
	.4byte 0xF000FF00
	.4byte 0x00000000
	.4byte 0x0FFF0000
	.4byte 0xFF0FF000
	.4byte 0xFF0FF000
	.4byte 0x0FFF0000
	.4byte 0xFF0FF0F0
	.4byte 0xFF00FF00
	.4byte 0x0FFFFFF0
	.4byte 0x00000000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00F00000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0000FF00
	.4byte 0x000FF000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x000FF000
	.4byte 0x0000FF00
	.4byte 0x00000000
	.4byte 0x0FF00000
	.4byte 0x00FF0000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x00FF0000
	.4byte 0x0FF00000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0FF0FF00
	.4byte 0x00FFF000
	.4byte 0xFFFFFFF0
	.4byte 0x00FFF000
	.4byte 0x0FF0FF00
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x0FFFFFF0
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0FF00000
	.4byte 0x0FF00000
	.4byte 0xFF000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000F00
	.4byte 0x0000F000
	.4byte 0x000F0000
	.4byte 0x00F00000
	.4byte 0x0F000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00FFF000
	.4byte 0x0F00FF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FF00F00
	.4byte 0x00FFF000
	.4byte 0x00000000
	.4byte 0x000FF000
	.4byte 0x00FFF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x0FFFFFF0
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0xFF000FF0
	.4byte 0x0000FFF0
	.4byte 0x00FFFF00
	.4byte 0x0FFFF000
	.4byte 0xFFF00000
	.4byte 0xFFFFFFF0
	.4byte 0x00000000
	.4byte 0x0FFFFFF0
	.4byte 0x0000FF00
	.4byte 0x000FF000
	.4byte 0x00FFFF00
	.4byte 0x00000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0x000FFF00
	.4byte 0x00FFFF00
	.4byte 0x0FF0FF00
	.4byte 0xFF00FF00
	.4byte 0xFFFFFFF0
	.4byte 0x0000FF00
	.4byte 0x0000FF00
	.4byte 0x00000000
	.4byte 0xFFFFFFF0
	.4byte 0xFF000000
	.4byte 0xFFFFFF00
	.4byte 0x00000FF0
	.4byte 0x00000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0x00FFFF00
	.4byte 0x0FF00000
	.4byte 0xFF000000
	.4byte 0xFFFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0xFFFFFFF0
	.4byte 0xFF000FF0
	.4byte 0x0000FF00
	.4byte 0x000FF000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0x0FFFF000
	.4byte 0xFF000F00
	.4byte 0xFFF00F00
	.4byte 0x0FFFF000
	.4byte 0xF00FFFF0
	.4byte 0xF0000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFFF0
	.4byte 0x00000FF0
	.4byte 0x0000FF00
	.4byte 0x0FFFF000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x000F0000
	.4byte 0x00F00000
	.4byte 0x0000FFF0
	.4byte 0x000FFF00
	.4byte 0x00FFF000
	.4byte 0x0FFF0000
	.4byte 0x00FFF000
	.4byte 0x000FFF00
	.4byte 0x0000FFF0
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x0FFF0000
	.4byte 0x00FFF000
	.4byte 0x000FFF00
	.4byte 0x0000FFF0
	.4byte 0x000FFF00
	.4byte 0x00FFF000
	.4byte 0x0FFF0000
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0xFFFFFFF0
	.4byte 0xFF000FF0
	.4byte 0x0000FF00
	.4byte 0x00FFF000
	.4byte 0x00000000
	.4byte 0x00FFF000
	.4byte 0x00000000
	.4byte 0x00FFFF00
	.4byte 0x0F0000F0
	.4byte 0xF00FF00F
	.4byte 0xF0F0000F
	.4byte 0xF0F0000F
	.4byte 0xF00FF00F
	.4byte 0x0F0000F0
	.4byte 0x00FFFF00
	.4byte 0x00FFF000
	.4byte 0x0FF0FF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFFFFFFF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x00000000
	.4byte 0xFFFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFFFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFFFFFF00
	.4byte 0x00000000
	.4byte 0x00FFFF00
	.4byte 0x0FF00FF0
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0x0FF00FF0
	.4byte 0x00FFFF00
	.4byte 0x00000000
	.4byte 0xFFFFF000
	.4byte 0xFF00FF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF00FF00
	.4byte 0xFFFFF000
	.4byte 0x00000000
	.4byte 0xFFFFFFF0
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFFFFFF00
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFFFFFFF0
	.4byte 0x00000000
	.4byte 0xFFFFFFF0
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFFFFFF00
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0x00000000
	.4byte 0x00FFFFF0
	.4byte 0x0FF00000
	.4byte 0xFF000000
	.4byte 0xFF0FFFF0
	.4byte 0xFF000FF0
	.4byte 0x0FF00FF0
	.4byte 0x00FFFFF0
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFFFFFFF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x00000000
	.4byte 0x0FFFFFF0
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x0FFFFFF0
	.4byte 0x00000000
	.4byte 0x00000FF0
	.4byte 0x00000FF0
	.4byte 0x00000FF0
	.4byte 0x00000FF0
	.4byte 0x00000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFF00FF00
	.4byte 0xFF0FF000
	.4byte 0xFFFF0000
	.4byte 0xFFFFF000
	.4byte 0xFF0FFF00
	.4byte 0xFF00FFF0
	.4byte 0x00000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0xFFFFFFF0
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFFF0FFF0
	.4byte 0xFFFFFFF0
	.4byte 0xFFFFFFF0
	.4byte 0xFF0F0FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFFF00FF0
	.4byte 0xFFFF0FF0
	.4byte 0xFFFFFFF0
	.4byte 0xFF0FFFF0
	.4byte 0xFF00FFF0
	.4byte 0xFF000FF0
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0xFFFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFFFFFF00
	.4byte 0xFF000000
	.4byte 0xFF000000
	.4byte 0x00000000
	.4byte 0x0FFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF0FFFF0
	.4byte 0xFF000F00
	.4byte 0x0FFFF0F0
	.4byte 0x00000000
	.4byte 0xFFFFFF00
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF00FFF0
	.4byte 0xFFFFF000
	.4byte 0xFF0FFF00
	.4byte 0xFF00FFF0
	.4byte 0x00000000
	.4byte 0x0FFFF000
	.4byte 0xFF00FF00
	.4byte 0xFF000000
	.4byte 0x0FFFFF00
	.4byte 0x00000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0xFFFFFF00
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00FF0000
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0x0FFFFF00
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFFF0FFF0
	.4byte 0x0FFFFF00
	.4byte 0x00FFF000
	.4byte 0x000F0000
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFF000FF0
	.4byte 0xFF0F0FF0
	.4byte 0xFFFFFFF0
	.4byte 0xFFFFFFF0
	.4byte 0xFFF0FFF0
	.4byte 0xFF000FF0
	.4byte 0x00000000
	.4byte 0xFF000FF0
	.4byte 0xFFF0FFF0
	.4byte 0x0FFFFF00
	.4byte 0x00FFF000
	.4byte 0x0FFFFF00
	.4byte 0xFFF0FFF0
	.4byte 0xFF000FF0
	.4byte 0x00000000
	.4byte 0x0FF00FF0
	.4byte 0x0FF00FF0
	.4byte 0x0FF00FF0
	.4byte 0x00FFFF00
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x00000000
	.4byte 0xFFFFFFF0
	.4byte 0x0000FFF0
	.4byte 0x000FFF00
	.4byte 0x00FFF000
	.4byte 0x0FFF0000
	.4byte 0xFFF00000
	.4byte 0xFFFFFFF0
	.4byte 0x00000000
	.4byte 0x0FFFF000
	.4byte 0x0FF00000
	.4byte 0x0FF00000
	.4byte 0x0FF00000
	.4byte 0x0FF00000
	.4byte 0x0FF00000
	.4byte 0x0FFFF000
	.4byte 0x00000000
	.4byte 0x0FF00FF0
	.4byte 0x00FFFF00
	.4byte 0x0FFFFFF0
	.4byte 0x000FF000
	.4byte 0x0FFFFF00
	.4byte 0x000FF000
	.4byte 0x000FF000
	.4byte 0x00000000
	.4byte 0x00FFFF00
	.4byte 0x0000FF00
	.4byte 0x0000FF00
	.4byte 0x0000FF00
	.4byte 0x0000FF00
	.4byte 0x0000FF00
	.4byte 0x00FFFF00
	.4byte 0x00000000
	.4byte 0x00FFF000
	.4byte 0x0FF0FF00
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xFFFFFFF0
	.4byte 0x00000000
.endobj lbl_80292F60

# .data:0x10480 | 0x80293760 | size: 0x20
.obj lbl_80293760, global
	.4byte 0x00002003
	.4byte lbl_80277190
	.4byte 0x0000200F
	.4byte fn_800AA134
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8014C774
	.4byte 0x00000000
.endobj lbl_80293760

# .data:0x104A0 | 0x80293780 | size: 0x6C
.obj lbl_80293780, global
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B88
	.4byte lbl_80367B8C
	.4byte lbl_80367B90
	.4byte 0x00000000
.endobj lbl_80293780

# .data:0x1050C | 0x802937EC | size: 0xA4
.obj lbl_802937EC, global
	.4byte 0x00002003
	.4byte lbl_80277255
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_8014E014
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8014DFE8
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00002102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_8014DF68
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8011D4C8
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x0000200F
	.4byte fn_8014DEA8
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_802937EC

# .data:0x105B0 | 0x80293890 | size: 0x7C
.obj lbl_80293890, global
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
	.4byte fn_8014E3A8
	.4byte fn_800255D8
	.4byte fn_80025590
	.4byte fn_8014E3A0
	.4byte fn_80023E38
	.4byte fn_80025588
	.4byte fn_80025580
	.4byte fn_800255BC
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
.endobj lbl_80293890

# .data:0x1062C | 0x8029390C | size: 0x4C
.obj lbl_8029390C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014E3B0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014E3C0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8029390C

# .data:0x10678 | 0x80293958 | size: 0x4C
.obj lbl_80293958, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8014E3C8
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80024214
	.4byte fn_8014E414
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80293958

# .data:0x106C4 | 0x802939A4 | size: 0x4C
.obj lbl_802939A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80025518
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_8014E41C
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8014E568
	.4byte fn_8014E4C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014E458
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802939A4

# .data:0x10710 | 0x802939F0 | size: 0x14
.obj lbl_802939F0, global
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
.endobj lbl_802939F0

# .data:0x10724 | 0x80293A04 | size: 0x24
.obj jumptable_80293A04, global
	.4byte fn_8014E864+0x3DC
	.4byte fn_8014E864+0x19C
	.4byte fn_8014E864+0x1E8
	.4byte fn_8014E864+0x234
	.4byte fn_8014E864+0x280
	.4byte fn_8014E864+0x2CC
	.4byte fn_8014E864+0x318
	.4byte fn_8014E864+0x3CC
	.4byte fn_8014E864+0x364
.endobj jumptable_80293A04

# .data:0x10748 | 0x80293A28 | size: 0x24
.obj jumptable_80293A28, global
	.4byte fn_8014EFB8+0x484
	.4byte fn_8014EFB8+0x244
	.4byte fn_8014EFB8+0x290
	.4byte fn_8014EFB8+0x2DC
	.4byte fn_8014EFB8+0x328
	.4byte fn_8014EFB8+0x374
	.4byte fn_8014EFB8+0x3C0
	.4byte fn_8014EFB8+0x474
	.4byte fn_8014EFB8+0x40C
.endobj jumptable_80293A28

# .data:0x1076C | 0x80293A4C | size: 0x2C
.obj jumptable_80293A4C, global
	.4byte fn_801506AC+0x6BC
	.4byte fn_801506AC+0x6C4
	.4byte fn_801506AC+0x6CC
	.4byte fn_801506AC+0x6D4
	.4byte fn_801506AC+0x6F0
	.4byte fn_801506AC+0x724
	.4byte fn_801506AC+0x758
	.4byte fn_801506AC+0x78C
	.4byte fn_801506AC+0x6E0
	.4byte fn_801506AC+0x6E8
	.4byte fn_801506AC+0x7C0
.endobj jumptable_80293A4C

# .data:0x10798 | 0x80293A78 | size: 0x10
.obj lbl_80293A78, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_80151330
.endobj lbl_80293A78

# .data:0x107A8 | 0x80293A88 | size: 0x50
.obj lbl_80293A88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801519EC
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_80151CE0
	.4byte fn_800DF584
	.4byte fn_800DB58C
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_800DBBAC
	.4byte fn_800DBB90
	.4byte fn_800DB7A4
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
.endobj lbl_80293A88

# .data:0x107F8 | 0x80293AD8 | size: 0x38
.obj lbl_80293AD8, global
	.4byte lbl_80277523
	.4byte lbl_80277535
	.4byte lbl_8027754D
	.4byte lbl_80277562
	.4byte lbl_8027757D
	.4byte lbl_80277592
	.4byte lbl_802775AD
	.4byte lbl_802775C2
	.4byte lbl_802775DD
	.4byte lbl_802775F2
	.4byte lbl_8027760D
	.4byte lbl_80277622
	.4byte lbl_8027754D
	.4byte lbl_80277562
.endobj lbl_80293AD8

# .data:0x10830 | 0x80293B10 | size: 0x20
.obj lbl_80293B10, global
	.4byte lbl_8027763D
	.4byte lbl_80277652
	.4byte lbl_8027766A
	.4byte lbl_80277682
	.4byte lbl_8027769A
	.4byte lbl_802776B2
	.4byte lbl_80277652
	.4byte 0x00000000
.endobj lbl_80293B10

# .data:0x10850 | 0x80293B30 | size: 0x44
.obj lbl_80293B30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80165160
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80163228
	.4byte fn_80164350
	.4byte fn_80163E9C
	.4byte fn_80163E70
	.4byte fn_80163708
	.4byte fn_801651D0
	.4byte fn_80164BF0
	.4byte fn_801635CC
	.4byte fn_801649C8
	.4byte fn_80164994
	.4byte fn_80164940
.endobj lbl_80293B30

# .data:0x10894 | 0x80293B74 | size: 0x44
.obj lbl_80293B74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801651E0
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80163974
	.4byte fn_80163728
	.4byte fn_80163E9C
	.4byte fn_80163E70
	.4byte fn_80163E50
	.4byte fn_80165250
	.4byte fn_80163C98
	.4byte fn_80163D14
	.4byte fn_801649C8
	.4byte fn_80164994
	.4byte fn_80164940
.endobj lbl_80293B74

# .data:0x108D8 | 0x80293BB8 | size: 0x48
.obj lbl_80293BB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80165100
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801645D8
	.4byte fn_80164350
	.4byte fn_80163E9C
	.4byte fn_80163E70
	.4byte fn_801650DC
	.4byte fn_801651D8
	.4byte fn_80164BF0
	.4byte fn_80164A74
	.4byte fn_801649C8
	.4byte fn_80164994
	.4byte fn_80164940
	.4byte 0x00000000
.endobj lbl_80293BB8

# .data:0x10920 | 0x80293C00 | size: 0x2C
.obj lbl_80293C00, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8016592C
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801656E4
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80165258
.endobj lbl_80293C00

# .data:0x1094C | 0x80293C2C | size: 0x2C
.obj lbl_80293C2C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801659D4
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801656E4
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80165300
.endobj lbl_80293C2C

# .data:0x10978 | 0x80293C58 | size: 0x2C
.obj lbl_80293C58, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80165A6C
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8016533C
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8016562C
.endobj lbl_80293C58

# .data:0x109A4 | 0x80293C84 | size: 0x2C
.obj lbl_80293C84, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801656E4
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte 0x00000000
.endobj lbl_80293C84

# .data:0x109D0 | 0x80293CB0 | size: 0x20
.obj lbl_80293CB0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800DBED0
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_80165B1C
	.4byte fn_80165B40
	.4byte fn_800DF584
.endobj lbl_80293CB0

# .data:0x109F0 | 0x80293CD0 | size: 0x50
.obj lbl_80293CD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8016632C
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_80166940
	.4byte fn_800DF584
	.4byte fn_800DB58C
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_800DBBAC
	.4byte fn_800DBB90
	.4byte fn_800DB7A4
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
.endobj lbl_80293CD0

# .data:0x10A40 | 0x80293D20 | size: 0x20
.obj lbl_80293D20, global
	.4byte 0x00002003
	.4byte lbl_80277A5B
	.4byte 0x00001007
	.4byte 0x0000201A
	.4byte fn_80168D68
	.4byte 0x0000201A
	.4byte fn_80168D3C
	.4byte 0x00000000
.endobj lbl_80293D20

# .data:0x10A60 | 0x80293D40 | size: 0x10
.obj lbl_80293D40, global
	.4byte 0x0001100A
	.4byte 0x0000201A
	.4byte fn_80166CB0
	.4byte 0x00000000
.endobj lbl_80293D40

# .data:0x10A70 | 0x80293D50 | size: 0x14
.obj lbl_80293D50, global
	.4byte 0x00002003
	.4byte lbl_80277C10
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80293D50

# .data:0x10A84 | 0x80293D64 | size: 0xC
.obj lbl_80293D64, global
	.4byte lbl_803680F4
	.4byte lbl_803680FC
	.4byte 0x00000000
.endobj lbl_80293D64

# .data:0x10A90 | 0x80293D70 | size: 0x1C
.obj lbl_80293D70, global
	.4byte lbl_80368120
	.4byte lbl_80368118
	.4byte lbl_80368104
	.4byte lbl_8036810C
	.4byte lbl_80368128
	.4byte lbl_80368130
	.4byte 0x00000000
.endobj lbl_80293D70

# .data:0x10AAC | 0x80293D8C | size: 0x2A4
.obj lbl_80293D8C, global
	.4byte 0x00002003
	.4byte lbl_80277C1D
	.4byte 0x00002004
	.4byte fn_80169870
	.4byte 0x0000100A
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_8016A028
	.4byte 0x0000201A
	.4byte fn_8016A0CC
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_8016A1BC
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00012011
	.4byte fn_8008A578
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801698EC
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_80169AF0
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169AF4
	.4byte 0x00061001
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_80169B34
	.4byte 0x0000200F
	.4byte fn_80169E2C
	.4byte 0x0003100C
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169B74
	.4byte 0x0006100C
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169BB4
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_80169BF4
	.4byte 0x0000200F
	.4byte fn_80169E2C
	.4byte 0x0003100C
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169C54
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_80169C94
	.4byte 0x0000200F
	.4byte fn_80169E2C
	.4byte 0x0003100C
	.4byte 0x000B1001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169CF4
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_80169D58
	.4byte 0x0000200F
	.4byte fn_80169E2C
	.4byte 0x0003100C
	.4byte 0x000D1001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169DAC
	.4byte 0x000E1001
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_80169DEC
	.4byte 0x0000200F
	.4byte fn_80169E2C
	.4byte 0x0003100C
	.4byte 0x000F1001
	.4byte 0x0000200F
	.4byte fn_80169E50
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169E74
	.4byte 0x000E100C
	.4byte 0x000C1001
	.4byte 0x0000200F
	.4byte fn_80169EB4
	.4byte 0x0000201A
	.4byte fn_80169F30
	.4byte 0x0003100C
	.4byte 0x00101001
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_8016A028
	.4byte 0x0000201A
	.4byte fn_8016A0CC
	.4byte 0x0000200F
	.4byte fn_8016A1BC
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_80169FC0
	.4byte 0x000F100C
	.4byte 0x00081001
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_8016A028
	.4byte 0x0000201A
	.4byte fn_8016A0CC
	.4byte 0x0000200F
	.4byte fn_8016A1BC
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_8016A400
	.4byte 0x0007100C
	.4byte 0x00111001
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80293D8C

# .data:0x10D50 | 0x80294030 | size: 0x30
.obj lbl_80294030, global
	.4byte 0x00002003
	.4byte lbl_80277C27
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_80169604
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80169640
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80169644
	.4byte 0x00000000
.endobj lbl_80294030

# .data:0x10D80 | 0x80294060 | size: 0x4C
.obj lbl_80294060, global
	.4byte 0x00002003
	.4byte lbl_80277C36
	.4byte 0x54911001
	.4byte 0x0000200F
	.4byte fn_801694E4
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80169514
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80169550
	.4byte 0x0000200F
	.4byte fn_80169580
	.4byte 0x0000100A
	.4byte 0x00022103
	.4byte 0x00000032
	.4byte 0x00000000
.endobj lbl_80294060

# .data:0x10DCC | 0x802940AC | size: 0x98
.obj lbl_802940AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013DF7C
	.4byte fn_8016A738
	.4byte fn_8016A788
	.4byte fn_8013E218
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013DD90
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_8016A6DC
	.4byte fn_8013E080
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E780
.endobj lbl_802940AC

# .data:0x10E64 | 0x80294144 | size: 0x50
.obj lbl_80294144, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016A7F8
	.4byte fn_8016A824
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013D85C
	.4byte fn_8016A834
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294144

# .data:0x10EB4 | 0x80294194 | size: 0x50
.obj lbl_80294194, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016A888
	.4byte fn_8016A8B4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013D85C
	.4byte fn_8016A8C4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294194

# .data:0x10F04 | 0x802941E4 | size: 0x98
.obj lbl_802941E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013D140
	.4byte fn_8013E300
	.4byte fn_8013E2C8
	.4byte fn_8013E218
	.4byte fn_8016A984
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013D13C
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_8016A9D4
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_8016A918
	.4byte fn_8013D18C
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E780
.endobj lbl_802941E4

# .data:0x10F9C | 0x8029427C | size: 0x50
.obj lbl_8029427C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016ABB0
	.4byte fn_8016ABDC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013CF50
	.4byte fn_8016ABEC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
.endobj lbl_8029427C

# .data:0x10FEC | 0x802942CC | size: 0x50
.obj lbl_802942CC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016AC30
	.4byte fn_8016AC5C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8016AC6C
	.4byte fn_80024364
	.4byte fn_8013CF50
	.4byte fn_8016ACA8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
.endobj lbl_802942CC

# .data:0x1103C | 0x8029431C | size: 0x50
.obj lbl_8029431C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016ADAC
	.4byte fn_8016ADD8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013CF50
	.4byte fn_8016ADE8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
.endobj lbl_8029431C

# .data:0x1108C | 0x8029436C | size: 0x50
.obj lbl_8029436C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016AE40
	.4byte fn_8016AE6C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013CF50
	.4byte fn_8016AE7C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
.endobj lbl_8029436C

# .data:0x110DC | 0x802943BC | size: 0x50
.obj lbl_802943BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016AFC4
	.4byte fn_8016AFF0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8016B000
	.4byte fn_80024364
	.4byte fn_8016B060
	.4byte fn_8016B25C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
.endobj lbl_802943BC

# .data:0x1112C | 0x8029440C | size: 0x54
.obj lbl_8029440C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8016B30C
	.4byte fn_8016B338
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8016B348
	.4byte fn_8016B538
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013D10C
	.4byte 0x00000000
.endobj lbl_8029440C

# .data:0x11180 | 0x80294460 | size: 0xB4
.obj lbl_80294460, global
	.4byte 0x00002003
	.4byte lbl_80277EF0
	.4byte 0x0000100A
	.4byte 0x00632010
	.4byte fn_8008A578
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_800A8400
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0000200F
	.4byte fn_8016C1EC
	.4byte 0x00002004
	.4byte fn_8016BADC
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8016C168
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8016BBB8
	.4byte 0x00011001
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8016BADC
	.4byte 0x0000200F
	.4byte fn_800A8478
	.4byte 0x0000200F
	.4byte fn_8018DC58
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00000000
.endobj lbl_80294460

# .data:0x11234 | 0x80294514 | size: 0x3C
.obj lbl_80294514, global
	.4byte 0x00002003
	.4byte lbl_80277EF9
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8016BA5C
	.4byte 0x00002004
	.4byte fn_8016B79C
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8016B9EC
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8016B800
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_80294514

# .data:0x11270 | 0x80294550 | size: 0x30
.obj lbl_80294550, global
	.4byte 0x00002003
	.4byte lbl_80277F05
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x00002004
	.4byte fn_800AA208
	.4byte 0x0005100A
	.4byte 0x0000200F
	.4byte fn_8016B75C
	.4byte 0x0005100A
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80294550

# .data:0x112A0 | 0x80294580 | size: 0x20
.obj lbl_80294580, global
	.4byte 0x00002003
	.4byte lbl_80278181
	.4byte 0x0001100A
	.4byte 0x0000200F
	.4byte fn_80176968
	.4byte 0x0000201A
	.4byte fn_801768E4
	.4byte 0x00000000
.endobj lbl_80294580

# .data:0x112C0 | 0x802945A0 | size: 0xC
.obj lbl_802945A0, global
	.4byte lbl_8036813C
	.4byte lbl_80368148
	.4byte 0x00000000
.endobj lbl_802945A0

# .data:0x112CC | 0x802945AC | size: 0x14
.obj lbl_802945AC, global
	.4byte lbl_80368150
	.4byte lbl_80368158
	.4byte lbl_80368160
	.4byte lbl_80368168
	.4byte 0x00000000
.endobj lbl_802945AC

# .data:0x112E0 | 0x802945C0 | size: 0x1C
.obj lbl_802945C0, global
	.4byte lbl_80368170
	.4byte lbl_80368178
	.4byte lbl_80368180
	.4byte lbl_80368188
	.4byte lbl_80368194
	.4byte lbl_8036819C
	.4byte 0x00000000
.endobj lbl_802945C0

# .data:0x112FC | 0x802945DC | size: 0x28
.obj lbl_802945DC, global
	.4byte lbl_803681A4
	.4byte lbl_803681AC
	.4byte lbl_803681B4
	.4byte lbl_803681BC
	.4byte lbl_803681C8
	.4byte lbl_803681D0
	.4byte lbl_803681D8
	.4byte lbl_803681E0
	.4byte lbl_803681E8
	.4byte 0x00000000
.endobj lbl_802945DC

# .data:0x11324 | 0x80294604 | size: 0x4E4
.obj lbl_80294604, global
	.4byte 0x00002003
	.4byte lbl_80278192
	.4byte 0x00002004
	.4byte fn_8016EA78
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00022010
	.4byte fn_8011AC10
	.4byte 0x00022010
	.4byte fn_801EAA88
	.4byte 0x00011001
	.4byte 0x00022102
	.4byte 0x000000C8
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x00072102
	.4byte 0x000000C8
	.4byte 0x0000100C
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801766C0
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_801761F8
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80176024
	.4byte 0x00001104
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_80175E3C
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_80175954
	.4byte 0x00071001
	.4byte 0x00041201
	.4byte fn_800910D8+0x128
	.4byte 0x810D1200
	.4byte 0x821E1200
	.4byte 0x83281200
	.4byte 0x86191200
	.4byte 0x872A1200
	.4byte 0x54911001
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_801752EC
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_80175124
	.4byte 0x000B1001
	.4byte 0x0000201A
	.4byte fn_80174E4C
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80174E0C
	.4byte 0x0000201A
	.4byte fn_80174CF4
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80174C5C
	.4byte 0x000C1001
	.4byte 0x0000200F
	.4byte fn_80174B10
	.4byte 0x0006100C
	.4byte 0x000D1001
	.4byte 0x0000200F
	.4byte fn_801743B4
	.4byte 0x000E1001
	.4byte 0x0000200F
	.4byte fn_80174208
	.4byte 0x000F1001
	.4byte 0x0000200F
	.4byte fn_80174204
	.4byte 0x0000201A
	.4byte fn_80173D1C
	.4byte 0x00101001
	.4byte 0x0000200F
	.4byte fn_80173C24
	.4byte 0x0000201A
	.4byte fn_8017369C
	.4byte 0x00111001
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801735F0
	.4byte 0x0000201A
	.4byte fn_801734D8
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_80173440
	.4byte 0x00121001
	.4byte 0x0000200F
	.4byte fn_801732B0
	.4byte 0x0006100C
	.4byte 0x001E1001
	.4byte 0x0000200F
	.4byte fn_80171004
	.4byte 0x001F1001
	.4byte 0x0000200F
	.4byte fn_80170EB0
	.4byte 0x0021100C
	.4byte 0x00201001
	.4byte 0x0000200F
	.4byte fn_80170E18
	.4byte 0x0021100C
	.4byte 0x00211001
	.4byte 0x00291201
	.4byte GXSetDispCopySrc+0x30
	.4byte 0x81251200
	.4byte 0x54911001
	.4byte 0x00221001
	.4byte 0x0000200F
	.4byte fn_80170E08
	.4byte 0x00231001
	.4byte 0x0000200F
	.4byte fn_80170DB0
	.4byte 0x0000201A
	.4byte fn_80170AD0
	.4byte 0x0000200F
	.4byte fn_80170894
	.4byte 0x0023100C
	.4byte 0x00241001
	.4byte 0x0000200F
	.4byte fn_801707D4
	.4byte 0x0020100C
	.4byte 0x00251001
	.4byte 0x0000200F
	.4byte fn_80170794
	.4byte 0x00261001
	.4byte 0x0000200F
	.4byte fn_8017073C
	.4byte 0x0000201A
	.4byte fn_801703FC
	.4byte 0x0000200F
	.4byte fn_8017021C
	.4byte 0x0026100C
	.4byte 0x00271001
	.4byte 0x0000200F
	.4byte fn_80170160
	.4byte 0x0020100C
	.4byte 0x00291001
	.4byte 0x0000200F
	.4byte fn_80170058
	.4byte 0x0006100C
	.4byte 0x00281001
	.4byte 0x0000200F
	.4byte fn_80170034
	.4byte 0x0000200F
	.4byte fn_8016FF34
	.4byte 0x0000200F
	.4byte fn_8016FE60
	.4byte 0x0007100C
	.4byte 0x00131001
	.4byte 0x0000200F
	.4byte fn_801731FC
	.4byte 0x0000200F
	.4byte fn_8017312C
	.4byte 0x00141001
	.4byte 0x0000201A
	.4byte fn_80172DA4
	.4byte 0x00151001
	.4byte 0x0000200F
	.4byte fn_80172C9C
	.4byte 0x0007100C
	.4byte 0x00161001
	.4byte 0x0000200F
	.4byte fn_80172C44
	.4byte 0x0000200F
	.4byte fn_80172B74
	.4byte 0x00171001
	.4byte 0x0000201A
	.4byte fn_8017279C
	.4byte 0x00181001
	.4byte 0x0000200F
	.4byte fn_80172694
	.4byte 0x0007100C
	.4byte 0x00191001
	.4byte 0x0000200F
	.4byte fn_801723E8
	.4byte 0x0000200F
	.4byte fn_80172268
	.4byte 0x001A1001
	.4byte 0x0000201A
	.4byte fn_80171F00
	.4byte 0x0000200F
	.4byte fn_80171DD0
	.4byte 0x0000200F
	.4byte fn_80171D04
	.4byte 0x001B1001
	.4byte 0x0000200F
	.4byte fn_80171C0C
	.4byte 0x001C1001
	.4byte 0x0000200F
	.4byte fn_80171B18
	.4byte 0x0006100C
	.4byte 0x001D1001
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000200F
	.4byte fn_801766C0
	.4byte 0x0000200F
	.4byte fn_80171374
	.4byte 0x001B100C
	.4byte 0x002A1001
	.4byte 0x0000200F
	.4byte fn_8016FE5C
	.4byte 0x0000200F
	.4byte fn_8016FD08
	.4byte 0x002B1001
	.4byte 0x0000201A
	.4byte fn_8016F8CC
	.4byte 0x0000200F
	.4byte fn_8016F790
	.4byte 0x0000200F
	.4byte fn_8016F694
	.4byte 0x002C1001
	.4byte 0x0000200F
	.4byte fn_8016F628
	.4byte 0x0006100C
	.4byte 0x002D1001
	.4byte 0x0000200F
	.4byte fn_8016F5DC
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8016F55C
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_8016F4D0
	.4byte 0x0007100C
	.4byte 0x002E1001
	.4byte 0x0000200F
	.4byte fn_8016F484
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8016F404
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_8016F378
	.4byte 0x0007100C
	.4byte 0x00301001
	.4byte 0x0000200F
	.4byte fn_8016F1D4
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8016F194
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_8016F0E8
	.4byte 0x0007100C
	.4byte 0x002F1001
	.4byte 0x0000200F
	.4byte fn_8016F32C
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8016F2EC
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000201A
	.4byte fn_8016F220
	.4byte 0x0007100C
	.4byte 0x00311001
	.4byte 0x0000200F
	.4byte fn_8016F014
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8016F0C4
	.4byte 0x0031100C
	.4byte 0x00321001
	.4byte 0x0000200F
	.4byte fn_8016EF58
	.4byte 0x0032100C
	.4byte 0x00351001
	.4byte 0x00332010
	.4byte fn_8011AC10
	.4byte 0x00332010
	.4byte fn_801EAA88
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00331001
	.4byte 0x0000200F
	.4byte fn_8016EC70
	.4byte 0x00342011
	.4byte fn_8011AC10
	.4byte 0x00342011
	.4byte fn_801EAA88
	.4byte 0x00072103
	.4byte 0x000000C8
	.4byte 0x00001023
	.4byte 0x0000100A
	.4byte 0x00341001
	.4byte 0x00000000
.endobj lbl_80294604

# .data:0x11808 | 0x80294AE8 | size: 0x28
.obj lbl_80294AE8, global
	.4byte 0x00002003
	.4byte lbl_802781A2
	.4byte 0x0000200F
	.4byte fn_8016EEA8
	.4byte 0x0000200F
	.4byte fn_8016EE7C
	.4byte 0x0000200F
	.4byte fn_8016EE14
	.4byte 0x00351001
	.4byte 0x00000000
.endobj lbl_80294AE8

# .data:0x11830 | 0x80294B10 | size: 0x28
.obj lbl_80294B10, global
	.4byte 0x00002003
	.4byte lbl_802781B2
	.4byte 0x0000200F
	.4byte fn_8016ED6C
	.4byte 0x0000200F
	.4byte fn_8016ECDC
	.4byte 0x0000200F
	.4byte fn_8016EC74
	.4byte 0x00351001
	.4byte 0x00000000
.endobj lbl_80294B10

# .data:0x11858 | 0x80294B38 | size: 0x98
.obj lbl_80294B38, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80176A3C
	.4byte fn_80176DDC
	.4byte fn_80176E24
	.4byte fn_8013D6E0
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80176BB4
	.4byte fn_8013D2E0
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_801769C0
	.4byte fn_8013E080
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E684
	.4byte fn_8013E67C
	.4byte fn_8013E6F8
.endobj lbl_80294B38

# .data:0x118F0 | 0x80294BD0 | size: 0x98
.obj lbl_80294BD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013DF7C
	.4byte fn_80176DDC
	.4byte fn_80176E24
	.4byte fn_8013D6E0
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013DD90
	.4byte fn_8013D2E0
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80175C34
	.4byte fn_8013E080
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E684
	.4byte fn_8013E67C
	.4byte fn_8013E6F8
.endobj lbl_80294BD0

# .data:0x11988 | 0x80294C68 | size: 0x50
.obj lbl_80294C68, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80176E78
	.4byte fn_80176EA4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80177028
	.4byte fn_80176EB4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294C68

# .data:0x119D8 | 0x80294CB8 | size: 0x98
.obj lbl_80294CB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_8013DF7C
	.4byte fn_801771FC
	.4byte fn_8017724C
	.4byte fn_8013E218
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8013DD90
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_8017A238
	.4byte fn_8013E080
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E780
.endobj lbl_80294CB8

# .data:0x11A70 | 0x80294D50 | size: 0x50
.obj lbl_80294D50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8017729C
	.4byte fn_801772C8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801772D8
	.4byte fn_80024364
	.4byte fn_8013D85C
	.4byte fn_801772FC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294D50

# .data:0x11AC0 | 0x80294DA0 | size: 0x50
.obj lbl_80294DA0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80177404
	.4byte fn_80177430
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013D85C
	.4byte fn_80177440
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294DA0

# .data:0x11B10 | 0x80294DF0 | size: 0x50
.obj lbl_80294DF0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801774A8
	.4byte fn_801774D4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013D85C
	.4byte fn_801774E4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294DF0

# .data:0x11B60 | 0x80294E40 | size: 0x50
.obj lbl_80294E40, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8017754C
	.4byte fn_80177578
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_8013D85C
	.4byte fn_80177588
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294E40

# .data:0x11BB0 | 0x80294E90 | size: 0x50
.obj lbl_80294E90, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801775F0
	.4byte fn_8017761C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8017762C
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_80177784
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294E90

# .data:0x11C00 | 0x80294EE0 | size: 0x50
.obj lbl_80294EE0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80177AD4
	.4byte fn_80177B00
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80177B10
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_80177BA8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294EE0

# .data:0x11C50 | 0x80294F30 | size: 0x50
.obj lbl_80294F30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80177C78
	.4byte fn_80177CA4
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80177CB4
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_80177D50
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294F30

# .data:0x11CA0 | 0x80294F80 | size: 0x50
.obj lbl_80294F80, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80177E48
	.4byte fn_80177E74
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80177E84
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_80177F84
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294F80

# .data:0x11CF0 | 0x80294FD0 | size: 0x50
.obj lbl_80294FD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8017807C
	.4byte fn_801780A8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801780B8
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_801781DC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80294FD0

# .data:0x11D40 | 0x80295020 | size: 0x50
.obj lbl_80295020, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80178350
	.4byte fn_8017837C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_8017838C
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_801783CC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80295020

# .data:0x11D90 | 0x80295070 | size: 0x50
.obj lbl_80295070, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_8017849C
	.4byte fn_801784C8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801784D8
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_80178558
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80295070

# .data:0x11DE0 | 0x802950C0 | size: 0x50
.obj lbl_802950C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80178628
	.4byte fn_80178654
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80178664
	.4byte fn_80024364
	.4byte fn_80177854
	.4byte fn_8017866C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_802950C0

# .data:0x11E30 | 0x80295110 | size: 0x50
.obj lbl_80295110, global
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
	.4byte fn_80177854
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80295110

# .data:0x11E80 | 0x80295160 | size: 0x2C
.obj lbl_80295160, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8017A294
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80178778
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8017873C
.endobj lbl_80295160

# .data:0x11EAC | 0x8029518C | size: 0x2C
.obj lbl_8029518C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80179D70
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801788A0
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8017899C
.endobj lbl_8029518C

# .data:0x11ED8 | 0x802951B8 | size: 0x2C
.obj lbl_802951B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte 0x00000000
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8017899C
.endobj lbl_802951B8

# .data:0x11F04 | 0x802951E4 | size: 0x9C
.obj lbl_802951E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80178D88
	.4byte fn_80178AFC
	.4byte fn_8013E2C8
	.4byte fn_80178B98
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80178DCC
	.4byte fn_80178FFC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E6F0
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_80178A64
	.4byte fn_80178A6C
	.4byte fn_800255F4
	.4byte fn_80178A08
	.4byte fn_80178C5C
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_80178A7C
	.4byte fn_80178A74
.endobj lbl_802951E4

# .data:0x11FA0 | 0x80295280 | size: 0x50
.obj lbl_80295280, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80179248
	.4byte fn_80179274
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80179284
	.4byte fn_80024364
	.4byte fn_801793EC
	.4byte fn_801792C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_801793B4
.endobj lbl_80295280

# .data:0x11FF0 | 0x802952D0 | size: 0x50
.obj lbl_802952D0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80179594
	.4byte fn_801795C0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801795D0
	.4byte fn_80024364
	.4byte fn_801793EC
	.4byte fn_801796CC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_801793B4
.endobj lbl_802952D0

# .data:0x12040 | 0x80295320 | size: 0x50
.obj lbl_80295320, global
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
	.4byte fn_801793EC
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_801793B4
.endobj lbl_80295320

# .data:0x12090 | 0x80295370 | size: 0x94
.obj lbl_80295370, global
	.4byte 0x00002003
	.4byte lbl_802787D0
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x00002004
	.4byte fn_8017BE00
	.4byte 0x0000200F
	.4byte fn_8017BE54
	.4byte 0x00012011
	.4byte fn_8017C22C
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_8017BF6C
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_8017C028
	.4byte 0x0000201A
	.4byte fn_8017C05C
	.4byte 0x0006100C
	.4byte 0x00031001
	.4byte 0x00002004
	.4byte fn_8017C0EC
	.4byte 0x0000200F
	.4byte fn_8017C140
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_8017C170
	.4byte 0x00062011
	.4byte fn_8017C22C
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_8017C304
	.4byte 0x0000201A
	.4byte fn_8017C338
	.4byte 0x0006100C
	.4byte 0x00061001
	.4byte 0x00000000
.endobj lbl_80295370

# .data:0x12124 | 0x80295404 | size: 0x44
.obj lbl_80295404, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8017C40C
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8017AF30
	.4byte fn_8017AC8C
	.4byte fn_8017AACC
	.4byte fn_8017AAA0
	.4byte fn_8017C478
	.4byte fn_8017BA98
	.4byte fn_8017B8F8
	.4byte fn_8017B810
	.4byte fn_8017B728
	.4byte fn_8017B5F4
	.4byte fn_8017B4A8
.endobj lbl_80295404

# .data:0x12168 | 0x80295448 | size: 0x30
.obj lbl_80295448, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8017D800
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8017CE1C
	.4byte fn_8017CC50
	.4byte fn_8013F3C4
	.4byte fn_8017C4BC
	.4byte fn_8017D8CC
	.4byte fn_8017D4B8
.endobj lbl_80295448

# .data:0x12198 | 0x80295478 | size: 0x38
.obj lbl_80295478, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80136E00
	.4byte fn_8017DF14
	.4byte fn_8017DEE8
	.4byte fn_8017DF4C
	.4byte fn_80136D78
	.4byte fn_80136D80
	.4byte fn_80136E80
	.4byte fn_80136CD4
	.4byte fn_80136F24
	.4byte fn_8017DC60
	.4byte fn_8017D9D8
	.4byte 0x00000000
.endobj lbl_80295478

# .data:0x121D0 | 0x802954B0 | size: 0x2C
.obj lbl_802954B0, global
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8017F86C
	.4byte 0x0000200F
	.4byte fn_8017F890
	.4byte 0x0000201A
	.4byte fn_8017F7D4
	.4byte 0x0014100A
	.4byte 0x0000201A
	.4byte fn_8017F744
	.4byte 0x00000000
.endobj lbl_802954B0

# .data:0x121FC | 0x802954DC | size: 0x2C
.obj lbl_802954DC, global
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8017F5C8
	.4byte 0x0000200F
	.4byte fn_8017F5EC
	.4byte 0x0000201A
	.4byte fn_8017F540
	.4byte 0x0014100A
	.4byte 0x0000201A
	.4byte fn_8017F4B0
	.4byte 0x00000000
.endobj lbl_802954DC

# .data:0x12228 | 0x80295508 | size: 0x30
.obj lbl_80295508, global
	.4byte 0x00002003
	.4byte lbl_80278986
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8017F1D4
	.4byte 0x0000200F
	.4byte fn_8017F1F8
	.4byte 0x0000201A
	.4byte fn_8017F120
	.4byte 0x0000201A
	.4byte fn_8017F098
	.4byte 0x00000000
.endobj lbl_80295508

# .data:0x12258 | 0x80295538 | size: 0x18
.obj lbl_80295538, global
	.4byte 0x00002003
	.4byte lbl_80278993
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8017E8A0
	.4byte 0x00000000
.endobj lbl_80295538

# .data:0x12270 | 0x80295550 | size: 0x30
.obj lbl_80295550, global
	.4byte 0x00002003
	.4byte lbl_802789A1
	.4byte 0x00002004
	.4byte fn_8017E540
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8017E49C
	.4byte 0x0000100B
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8017E3F8
	.4byte 0x00000000
.endobj lbl_80295550

# .data:0x122A0 | 0x80295580 | size: 0x28
.obj lbl_80295580, global
	.4byte 0x00002003
	.4byte lbl_802789AE
	.4byte 0x00002004
	.4byte fn_8017E2AC
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8017E1E4
	.4byte 0x00631001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80295580

# .data:0x122C8 | 0x802955A8 | size: 0x110
.obj lbl_802955A8, global
	.4byte 0x00002003
	.4byte lbl_80278A0D
	.4byte 0x00002004
	.4byte fn_80180ED4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801812A0
	.4byte 0x0000201A
	.4byte fn_801812CC
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80180F84
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_80180AC8
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_80180928
	.4byte 0x0000201A
	.4byte fn_80180624
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80180620
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_8018054C
	.4byte 0x0000201A
	.4byte fn_80180084
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_8017FEF8
	.4byte 0x0000200F
	.4byte fn_8017FE84
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8017FD84
	.4byte 0x0000201A
	.4byte fn_8017FC70
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0003100C
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_8017FC38
	.4byte 0x00001104
	.4byte 0x0003100C
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_8017FC00
	.4byte 0x0003100C
	.4byte 0x000A1001
	.4byte 0x00001104
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_80181DD8
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_80181DD8
.endobj lbl_802955A8

# .data:0x123D8 | 0x802956B8 | size: 0xAC
.obj lbl_802956B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80181CA4
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80181608
	.4byte fn_80181454
	.4byte fn_80181354
	.4byte fn_80181328
	.4byte fn_80181D44
	.4byte fn_80181C40
	.4byte fn_80181B9C
	.4byte fn_80181840
	.4byte fn_8018179C
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802956B8

# .data:0x12484 | 0x80295764 | size: 0xC
.obj lbl_80295764, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80180F24
.endobj lbl_80295764

# .data:0x12490 | 0x80295770 | size: 0x18
.obj lbl_80295770, global
	.4byte lbl_803681F4
	.4byte lbl_803681F8
	.4byte lbl_803681FC
	.4byte lbl_80368200
	.4byte lbl_80368204
	.4byte 0x00000000
.endobj lbl_80295770

# .data:0x124A8 | 0x80295788 | size: 0x40
.obj lbl_80295788, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80183184
	.4byte 0x00001206
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80182FC4
	.4byte 0x0000200F
	.4byte fn_80029784
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_80182F50
	.4byte 0x00001206
	.4byte 0x00000000
.endobj lbl_80295788

# .data:0x124E8 | 0x802957C8 | size: 0x80
.obj lbl_802957C8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80183434
	.4byte fn_80072100
	.4byte fn_80072088
	.4byte fn_800720C8
	.4byte fn_80183400
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_80071D28
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_80072210
	.4byte fn_800255D8
	.4byte fn_800721A4
	.4byte fn_801833F0
	.4byte fn_801833F8
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_801833E8
	.4byte fn_800255CC
	.4byte fn_800255EC
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_802957C8

# .data:0x12568 | 0x80295848 | size: 0x58
.obj lbl_80295848, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80183584
	.4byte fn_801835D0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80183624
	.4byte fn_8018361C
.endobj lbl_80295848

# .data:0x125C0 | 0x802958A0 | size: 0x58
.obj lbl_802958A0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80183734
	.4byte fn_80183780
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80183624
	.4byte fn_801837CC
.endobj lbl_802958A0

# .data:0x12618 | 0x802958F8 | size: 0x58
.obj lbl_802958F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801837D4
	.4byte fn_80183820
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80183624
	.4byte fn_8018386C
.endobj lbl_802958F8

# .data:0x12670 | 0x80295950 | size: 0x58
.obj lbl_80295950, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_80183874
	.4byte fn_801838A0
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801838D4
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80183624
	.4byte fn_801838CC
.endobj lbl_80295950

# .data:0x126C8 | 0x802959A8 | size: 0x58
.obj lbl_802959A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801838F4
	.4byte fn_80183920
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80183954
	.4byte fn_80024364
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80183624
	.4byte fn_8018394C
.endobj lbl_802959A8

# .data:0x12720 | 0x80295A00 | size: 0x20
.obj lbl_80295A00, global
	.4byte 0x00002003
	.4byte lbl_80278EF2
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8018C9CC
	.4byte 0x0000200F
	.4byte fn_8018C9A4
	.4byte 0x00000000
.endobj lbl_80295A00

# .data:0x12740 | 0x80295A20 | size: 0x20
.obj lbl_80295A20, global
	.4byte 0x00002003
	.4byte lbl_80278EFC
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8018C964
	.4byte 0x0000200F
	.4byte fn_8018C6C0
	.4byte 0x00000000
.endobj lbl_80295A20

# .data:0x12760 | 0x80295A40 | size: 0x20
.obj lbl_80295A40, global
	.4byte 0x00002003
	.4byte lbl_80278F09
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018C680
	.4byte 0x0000201A
	.4byte fn_8018BC28
	.4byte 0x00000000
.endobj lbl_80295A40

# .data:0x12780 | 0x80295A60 | size: 0x18
.obj lbl_80295A60, global
	.4byte 0x00002003
	.4byte lbl_80278F12
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8018BAC8
	.4byte 0x00000000
.endobj lbl_80295A60

# .data:0x12798 | 0x80295A78 | size: 0x48
.obj lbl_80295A78, global
	.4byte 0x00002003
	.4byte lbl_80278F1B
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018BA34
	.4byte 0x0000201A
	.4byte fn_8018B934
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80278F28
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8018B884
	.4byte 0x0000200F
	.4byte fn_8018B920
	.4byte 0x0000201A
	.4byte fn_8018B89C
	.4byte 0x00000000
.endobj lbl_80295A78

# .data:0x127E0 | 0x80295AC0 | size: 0x28
.obj lbl_80295AC0, global
	.4byte 0x00002003
	.4byte lbl_80278F32
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8018B6A4
	.4byte 0x0000200F
	.4byte fn_8018B854
	.4byte 0x0000201A
	.4byte fn_8018B6DC
	.4byte 0x00000000
.endobj lbl_80295AC0

# .data:0x12808 | 0x80295AE8 | size: 0x50
.obj lbl_80295AE8, global
	.4byte 0x00002003
	.4byte lbl_80278F3C
	.4byte 0x00002004
	.4byte fn_8018B3DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018B698
	.4byte 0x0000201A
	.4byte fn_8018B434
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80278F4C
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8018B2FC
	.4byte 0x0000200F
	.4byte fn_8018B3AC
	.4byte 0x0000201A
	.4byte fn_8018B31C
	.4byte 0x00000000
.endobj lbl_80295AE8

# .data:0x12858 | 0x80295B38 | size: 0x2C
.obj lbl_80295B38, global
	.4byte 0x00002003
	.4byte lbl_80278F57
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8018B010
	.4byte 0x0000200F
	.4byte fn_8018B2C4
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8018B060
	.4byte 0x00000000
.endobj lbl_80295B38

# .data:0x12884 | 0x80295B64 | size: 0x5C
.obj lbl_80295B64, global
	.4byte 0x00002003
	.4byte lbl_80278F61
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018B004
	.4byte 0x0000201A
	.4byte fn_8018AD1C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80278F6D
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8018A7E4
	.4byte 0x0000200F
	.4byte fn_8018A91C
	.4byte 0x0000201A
	.4byte fn_8018A824
	.4byte 0x0005100A
	.4byte 0x0000200F
	.4byte fn_8018A7FC
	.4byte 0x0000201A
	.4byte fn_8018A824
	.4byte 0x00000000
.endobj lbl_80295B64

# .data:0x128E0 | 0x80295BC0 | size: 0xA0
.obj lbl_80295BC0, global
	.4byte 0x00002003
	.4byte lbl_80278F78
	.4byte 0x00002004
	.4byte fn_801890B4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018A6F4
	.4byte 0x00001206
	.4byte 0x00002014
	.4byte fn_800C1010
	.4byte 0x0000200F
	.4byte fn_8018A0A8
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80189698
	.4byte 0x0000201A
	.4byte fn_8018931C
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_80188FAC
	.4byte 0x0000201A
	.4byte fn_80188EF4
	.4byte 0x0000100C
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80188DBC
	.4byte 0x00002014
	.4byte fn_80183A5C
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_80278F83
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80188368
	.4byte 0x0000201A
	.4byte fn_8018820C
	.4byte 0x0000200F
	.4byte fn_80187FBC
	.4byte 0x00000000
.endobj lbl_80295BC0

# .data:0x12980 | 0x80295C60 | size: 0x4C
.obj lbl_80295C60, global
	.4byte 0x00002003
	.4byte lbl_80278F8C
	.4byte 0x00002004
	.4byte fn_801872CC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80187D70
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80187BD4
	.4byte 0x0000201A
	.4byte fn_801877C4
	.4byte 0x000A100A
	.4byte 0x0000200F
	.4byte fn_80187344
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80295C60

# .data:0x129CC | 0x80295CAC | size: 0x38
.obj lbl_80295CAC, global
	.4byte 0x00002003
	.4byte lbl_80278F97
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018715C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80186F0C
	.4byte 0x0000201A
	.4byte fn_80186E10
	.4byte 0x0000200F
	.4byte fn_80186BC0
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80295CAC

# .data:0x12A04 | 0x80295CE4 | size: 0x38
.obj lbl_80295CE4, global
	.4byte 0x00002003
	.4byte lbl_80278FA0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801869D0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80186780
	.4byte 0x0000201A
	.4byte fn_80186648
	.4byte 0x0000200F
	.4byte fn_801863F8
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80295CE4

# .data:0x12A3C | 0x80295D1C | size: 0x70
.obj lbl_80295D1C, global
	.4byte 0x00002003
	.4byte lbl_80278FAC
	.4byte 0x00002004
	.4byte fn_8005376C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801863BC
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80186318
	.4byte 0x0000201A
	.4byte fn_80186260
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8018614C
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80186080
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_80186028
	.4byte 0x0000201A
	.4byte fn_80185F40
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00021001
	.4byte 0x00000000
.endobj lbl_80295D1C

# .data:0x12AAC | 0x80295D8C | size: 0x64
.obj lbl_80295D8C, global
	.4byte 0x00002003
	.4byte lbl_80278FB5
	.4byte 0x00002004
	.4byte fn_801854D8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80185A64
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80185830
	.4byte 0x0000201A
	.4byte fn_801857F0
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80185674
	.4byte 0x0002100A
	.4byte 0x0000200F
	.4byte fn_80185564
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x000A100A
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_80295D8C

# .data:0x12B10 | 0x80295DF0 | size: 0x60
.obj lbl_80295DF0, global
	.4byte 0x00002003
	.4byte lbl_80278FC3
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801854B4
	.4byte 0x0000200F
	.4byte fn_8018548C
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_80185280
	.4byte 0x0000201A
	.4byte fn_80185244
	.4byte 0x0000200F
	.4byte fn_80185164
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801850A8
	.4byte 0x0000100A
	.4byte 0x0063100C
	.4byte 0x000A1001
	.4byte 0x000A100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80295DF0

# .data:0x12B70 | 0x80295E50 | size: 0x2C
.obj jumptable_80295E50, global
	.4byte fn_80184750+0x8C
	.4byte fn_80184750+0x7C
	.4byte fn_80184750+0x5C
	.4byte fn_80184750+0x8C
	.4byte fn_80184750+0x4C
	.4byte fn_80184750+0x84
	.4byte fn_80184750+0x54
	.4byte fn_80184750+0x8C
	.4byte fn_80184750+0x6C
	.4byte fn_80184750+0x74
	.4byte fn_80184750+0x64
.endobj jumptable_80295E50

# .data:0x12B9C | 0x80295E7C | size: 0x2C
.obj jumptable_80295E7C, global
	.4byte fn_80188B4C+0xB4
	.4byte fn_80188B4C+0xA4
	.4byte fn_80188B4C+0x84
	.4byte fn_80188B4C+0xB4
	.4byte fn_80188B4C+0x74
	.4byte fn_80188B4C+0xAC
	.4byte fn_80188B4C+0x7C
	.4byte fn_80188B4C+0xB4
	.4byte fn_80188B4C+0x94
	.4byte fn_80188B4C+0x9C
	.4byte fn_80188B4C+0x8C
.endobj jumptable_80295E7C

# .data:0x12BC8 | 0x80295EA8 | size: 0x2C
.obj jumptable_80295EA8, global
	.4byte fn_80188DBC+0x8C
	.4byte fn_80188DBC+0x7C
	.4byte fn_80188DBC+0x5C
	.4byte fn_80188DBC+0x8C
	.4byte fn_80188DBC+0x4C
	.4byte fn_80188DBC+0x84
	.4byte fn_80188DBC+0x54
	.4byte fn_80188DBC+0x8C
	.4byte fn_80188DBC+0x6C
	.4byte fn_80188DBC+0x74
	.4byte fn_80188DBC+0x64
.endobj jumptable_80295EA8

# .data:0x12BF4 | 0x80295ED4 | size: 0x2C
.obj jumptable_80295ED4, global
	.4byte fn_801890B4+0xB4
	.4byte fn_801890B4+0xA4
	.4byte fn_801890B4+0x84
	.4byte fn_801890B4+0xB4
	.4byte fn_801890B4+0x74
	.4byte fn_801890B4+0xAC
	.4byte fn_801890B4+0x7C
	.4byte fn_801890B4+0xB4
	.4byte fn_801890B4+0x94
	.4byte fn_801890B4+0x9C
	.4byte fn_801890B4+0x8C
.endobj jumptable_80295ED4

# .data:0x12C20 | 0x80295F00 | size: 0x2C
.obj jumptable_80295F00, global
	.4byte fn_80189698+0x950
	.4byte fn_80189698+0x940
	.4byte fn_80189698+0x920
	.4byte fn_80189698+0x950
	.4byte fn_80189698+0x910
	.4byte fn_80189698+0x948
	.4byte fn_80189698+0x918
	.4byte fn_80189698+0x950
	.4byte fn_80189698+0x930
	.4byte fn_80189698+0x938
	.4byte fn_80189698+0x928
.endobj jumptable_80295F00

# .data:0x12C4C | 0x80295F2C | size: 0x44
.obj jumptable_80295F2C, global
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x518
	.4byte fn_80189698+0x530
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x548
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x560
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x574
	.4byte fn_80189698+0x68
.endobj jumptable_80295F2C

# .data:0x12C90 | 0x80295F70 | size: 0x2C
.obj jumptable_80295F70, global
	.4byte fn_8018A0A8+0x598
	.4byte fn_8018A0A8+0x588
	.4byte fn_8018A0A8+0x568
	.4byte fn_8018A0A8+0x598
	.4byte fn_8018A0A8+0x558
	.4byte fn_8018A0A8+0x590
	.4byte fn_8018A0A8+0x560
	.4byte fn_8018A0A8+0x598
	.4byte fn_8018A0A8+0x578
	.4byte fn_8018A0A8+0x580
	.4byte fn_8018A0A8+0x570
.endobj jumptable_80295F70

# .data:0x12CBC | 0x80295F9C | size: 0x7C
.obj jumptable_80295F9C, global
	.4byte fn_8018BC28+0x914
	.4byte fn_8018BC28+0x8F8
	.4byte fn_8018BC28+0x930
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x9EC
	.4byte fn_8018BC28+0x968
	.4byte fn_8018BC28+0x94C
	.4byte fn_8018BC28+0x984
	.4byte fn_8018BC28+0x9A0
	.4byte fn_8018BC28+0x9A8
	.4byte fn_8018BC28+0x9B4
	.4byte fn_8018BC28+0x9C0
	.4byte fn_8018BC28+0x9CC
	.4byte fn_8018BC28+0x9D8
	.4byte fn_8018BC28+0x9E4
.endobj jumptable_80295F9C

# .data:0x12D38 | 0x80296018 | size: 0x2C
.obj lbl_80296018, global
	.4byte 0x00002003
	.4byte lbl_802798AF
	.4byte 0x00001008
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8018D218
	.4byte 0x0000200F
	.4byte fn_8018D25C
	.4byte 0x0000201A
	.4byte fn_8018D034
	.4byte 0x00000000
.endobj lbl_80296018

# .data:0x12D64 | 0x80296044 | size: 0x34
.obj lbl_80296044, global
	.4byte 0x00002003
	.4byte lbl_802798BA
	.4byte 0x0000200F
	.4byte fn_8018CC3C
	.4byte 0x00002004
	.4byte fn_8018CB9C
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_8018CB7C
	.4byte 0x0000100B
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80296044

# .data:0x12D98 | 0x80296078 | size: 0x10
.obj lbl_80296078, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8018D7FC
	.4byte fn_8018D864
.endobj lbl_80296078

# .data:0x12DA8 | 0x80296088 | size: 0xA0
.obj lbl_80296088, global
	.4byte 0x808080FF
	.4byte 0xFFFFFFFF
	.4byte 0x000000FF
	.4byte 0xFF8080FF
	.4byte 0x00FF00FF
	.4byte 0x0000FFFF
	.4byte 0xFFFF64FF
	.4byte 0x00FFFFFF
	.4byte 0x493807FF
	.4byte 0x4B9AC3FF
	.4byte 0x04A404FF
	.4byte 0xC81800FF
	.4byte 0x008200FF
	.4byte 0xFFFF64FF
	.4byte 0xFFFF64FF
	.4byte 0x493807FF
	.4byte 0xFFC010FF
	.4byte 0xFF8080FF
	.4byte 0xFFC010FF
	.4byte 0x04A404FF
	.4byte 0x04A404FF
	.4byte 0x5FFFD4FF
	.4byte 0x0B946FFF
	.4byte 0xFFB591FF
	.4byte 0x5BFFE2FF
	.4byte 0xFFC523FF
	.4byte 0xF5C828FF
	.4byte 0x00FF00FF
	.4byte 0xF04B28FF
	.4byte 0x008000FF
	.4byte 0x782614FF
	.4byte 0x46321EFF
	.4byte 0x818181FF
	.4byte 0x6DCFF6FF
	.4byte 0x008200FF
	.4byte 0x008200FF
	.4byte 0x00085DFF
	.4byte 0x5A0903FF
	.4byte 0x115704FF
	.4byte 0x7E6F00FF
.endobj lbl_80296088

# .data:0x12E48 | 0x80296128 | size: 0x28
.obj lbl_80296128, global
	.4byte 0x00002003
	.4byte lbl_80279C16
	.4byte 0x0000200F
	.4byte fn_8018DDA8
	.4byte 0x00002004
	.4byte fn_8018DD0C
	.4byte 0x0000201A
	.4byte fn_8018DD3C
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80296128

# .data:0x12E70 | 0x80296150 | size: 0x44
.obj lbl_80296150, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8018FFB4
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8018E98C
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80190020
	.4byte fn_8018EFE0
	.4byte fn_8018EEB0
	.4byte fn_8018EC8C
	.4byte fn_8018EBC0
	.4byte fn_8018F090
	.4byte fn_8018E9E8
.endobj lbl_80296150

# .data:0x12EB4 | 0x80296194 | size: 0x30
.obj lbl_80296194, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80190074
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8018F0CC
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_801900E0
	.4byte fn_8018F338
.endobj lbl_80296194

# .data:0x12EE4 | 0x802961C4 | size: 0x30
.obj lbl_802961C4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80190130
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8018F6E8
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_8019019C
	.4byte fn_8018F94C
.endobj lbl_802961C4

# .data:0x12F14 | 0x802961F4 | size: 0x34
.obj lbl_802961F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801901EC
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_8018F988
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80190258
	.4byte fn_8018FC1C
	.4byte fn_8018F9E4
.endobj lbl_802961F4

# .data:0x12F48 | 0x80296228 | size: 0x34
.obj lbl_80296228, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80190818
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801903D8
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80190B00
	.4byte fn_80190590
	.4byte fn_80190440
.endobj lbl_80296228

# .data:0x12F7C | 0x8029625C | size: 0x3C
.obj lbl_8029625C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80190B50
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801908B8
	.4byte fn_801908B4
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
	.4byte fn_80190BBC
	.4byte fn_801909E4
	.4byte fn_80190A1C
	.4byte fn_80190920
	.4byte 0x00000000
.endobj lbl_8029625C

# .data:0x12FB8 | 0x80296298 | size: 0x2D4
.obj lbl_80296298, global
	.4byte 0x00002003
	.4byte lbl_80279E0D
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00002004
	.4byte fn_80190F34
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_80190F14
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80193668
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80193540
	.4byte 0x00001104
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_80193344
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_80192F70
	.4byte 0x0000200F
	.4byte fn_80192EE8
	.4byte 0x0000200F
	.4byte fn_80192E54
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80192DB8
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_801927DC
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_801925A0
	.4byte 0x00071001
	.4byte 0x0000201A
	.4byte fn_80191F2C
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_80191CFC
	.4byte 0x0000200F
	.4byte fn_80191C7C
	.4byte 0x0000200F
	.4byte fn_80191AD0
	.4byte 0x0008100C
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_801919B8
	.4byte 0x0000200F
	.4byte fn_80191938
	.4byte 0x0000200F
	.4byte fn_80191794
	.4byte 0x0008100C
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_80191590
	.4byte 0x0003100C
	.4byte 0x000F1001
	.4byte 0x0000200F
	.4byte fn_80191224
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8019129C
	.4byte 0x000F100C
	.4byte 0x00101001
	.4byte 0x0000200F
	.4byte fn_80191194
	.4byte 0x0010100C
	.4byte 0x000B1001
	.4byte 0x0000201A
	.4byte fn_801914DC
	.4byte 0x0002100C
	.4byte 0x000C1001
	.4byte 0x0000201A
	.4byte fn_80191428
	.4byte 0x0006100C
	.4byte 0x000D1001
	.4byte 0x0000201A
	.4byte fn_80191374
	.4byte 0x0006100C
	.4byte 0x000E1001
	.4byte 0x0000201A
	.4byte fn_801912C0
	.4byte 0x0006100C
	.4byte 0x00111001
	.4byte 0x0000200F
	.4byte fn_80191138
	.4byte 0x0000201A
	.4byte fn_801910B4
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00000000
	.4byte lbl_80279E25
	.4byte lbl_80279E33
	.4byte lbl_80279E41
	.4byte lbl_80279E4D
	.4byte lbl_80279E59
	.4byte lbl_80279E62
	.4byte lbl_80279E6B
	.4byte lbl_80279E77
	.4byte 0x00000000
	.4byte lbl_80279E85
	.4byte lbl_80279E8E
	.4byte 0x00000000
	.4byte lbl_80279E9C
	.4byte lbl_80279EAC
	.4byte lbl_80279EBF
	.4byte lbl_80279ED8
	.4byte lbl_80279EF0
	.4byte lbl_80279F07
	.4byte lbl_80279F1B
	.4byte lbl_80279F37
	.4byte lbl_80279F50
	.4byte lbl_80279F66
	.4byte lbl_80279F81
	.4byte lbl_80279F97
	.4byte lbl_80279FB2
	.4byte lbl_80279FC7
	.4byte lbl_80279FE1
	.4byte lbl_80279FF5
	.4byte lbl_8027A00E
	.4byte lbl_8027A020
	.4byte lbl_8027A032
	.4byte lbl_8027A044
	.4byte lbl_8027A056
	.4byte lbl_8027A068
	.4byte lbl_8027A07A
	.4byte lbl_8027A08C
	.4byte lbl_8027A09C
	.4byte lbl_8027A0AC
	.4byte lbl_8027A0BF
	.4byte lbl_8027A0D8
	.4byte lbl_8027A0F0
	.4byte lbl_8027A107
	.4byte lbl_8027A11B
	.4byte lbl_8027A137
	.4byte lbl_8027A150
	.4byte lbl_8027A166
	.4byte lbl_8027A181
	.4byte lbl_8027A197
	.4byte lbl_8027A1B2
	.4byte lbl_8027A1C7
	.4byte lbl_8027A1E1
	.4byte lbl_8027A1F5
	.4byte lbl_8027A20E
	.4byte lbl_8027A220
	.4byte lbl_8027A232
	.4byte lbl_8027A244
	.4byte lbl_8027A256
	.4byte lbl_8027A268
	.4byte lbl_8027A27A
	.4byte lbl_8027A28C
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80296298

# .data:0x1328C | 0x8029656C | size: 0x54
.obj lbl_8029656C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80193AF0
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_80163974
	.4byte fn_80163728
	.4byte fn_80163E9C
	.4byte fn_80163E70
	.4byte fn_80163E50
	.4byte fn_80165250
	.4byte fn_80163C98
	.4byte fn_80163D14
	.4byte fn_801649C8
	.4byte fn_80164994
	.4byte fn_80164940
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029656C

# .data:0x132E0 | 0x802965C0 | size: 0xB4
.obj lbl_802965C0, global
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00002003
	.4byte lbl_8027A37D
	.4byte 0x00002004
	.4byte fn_80193F5C
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_80193F3C
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80194BF8
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_80194988
	.4byte 0x00001104
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_8019477C
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_801943FC
	.4byte 0x0000200F
	.4byte fn_80194374
	.4byte 0x0000200F
	.4byte fn_80194178
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_80194174
	.4byte 0x0003100C
	.4byte 0x00051001
	.4byte 0x0000201A
	.4byte fn_801940C0
	.4byte 0x0002100C
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_80194064
	.4byte 0x0000201A
	.4byte fn_80193FE0
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_802965C0

# .data:0x13394 | 0x80296674 | size: 0x3C
.obj lbl_80296674, global
	.4byte lbl_8027A395
	.4byte lbl_8027A3A5
	.4byte lbl_8027A3B8
	.4byte lbl_8027A3CD
	.4byte lbl_8027A3E6
	.4byte lbl_8027A3FE
	.4byte lbl_8027A415
	.4byte lbl_8027A430
	.4byte lbl_8027A450
	.4byte lbl_8027A462
	.4byte lbl_8027A474
	.4byte lbl_8027A486
	.4byte lbl_8027A498
	.4byte lbl_8027A4AA
	.4byte lbl_8027A4BC
.endobj lbl_80296674

# .data:0x133D0 | 0x802966B0 | size: 0x28
.obj lbl_802966B0, global
	.4byte 0x00002003
	.4byte lbl_8027A4CC
	.4byte 0x0000200F
	.4byte fn_80193E88
	.4byte 0x0000200F
	.4byte fn_80193E5C
	.4byte 0x0000200F
	.4byte fn_80193E58
	.4byte 0x00061001
	.4byte 0x00000000
.endobj lbl_802966B0

# .data:0x133F8 | 0x802966D8 | size: 0x28
.obj lbl_802966D8, global
	.4byte 0x00002003
	.4byte lbl_8027A666
	.4byte 0x0000200F
	.4byte fn_801950FC
	.4byte 0x00002004
	.4byte fn_801950CC
	.4byte 0x0000201A
	.4byte fn_80194FAC
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802966D8

# .data:0x13420 | 0x80296700 | size: 0x78
.obj lbl_80296700, global
	.4byte 0x00002003
	.4byte lbl_8027A6A5
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_80196840
	.4byte 0x001E100A
	.4byte 0x0000200F
	.4byte fn_80196818
	.4byte 0x0000200F
	.4byte fn_80196844
	.4byte 0x0000200F
	.4byte fn_801967B4
	.4byte 0x00000000
	.4byte fn_80196794
	.4byte 0x01010000
	.4byte 0x00000000
	.4byte fn_80196704
	.4byte fn_80196558
	.4byte 0x01010000
	.4byte 0x00000000
	.4byte fn_801964C8
	.4byte fn_80196420
	.4byte 0x01010000
	.4byte 0x00000000
	.4byte fn_80196388
	.4byte fn_80196268
	.4byte 0x01010000
	.4byte 0x00000000
	.4byte fn_80196194
	.4byte 0x00000000
.endobj lbl_80296700

# .data:0x13498 | 0x80296778 | size: 0x38
.obj lbl_80296778, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80197F5C
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_80197A78
	.4byte fn_80196848
	.4byte fn_800DF584
	.4byte fn_800E2B10
	.4byte fn_800E2A00
	.4byte fn_800E29EC
	.4byte fn_800E29E0
	.4byte fn_800E29CC
	.4byte fn_800E29B8
.endobj lbl_80296778

# .data:0x134D0 | 0x802967B0 | size: 0x30
.obj lbl_802967B0, global
	.4byte lbl_8027A860
	.4byte lbl_8027A863
	.4byte lbl_8027A866
	.4byte lbl_8027A869
	.4byte lbl_8027A86C
	.4byte lbl_8027A86F
	.4byte lbl_8027A872
	.4byte lbl_8027A875
	.4byte lbl_8027A878
	.4byte lbl_8027A87B
	.4byte lbl_8027A87E
	.4byte lbl_8027A881
.endobj lbl_802967B0

# .data:0x13500 | 0x802967E0 | size: 0x30
.obj lbl_802967E0, global
	.4byte lbl_8027A884
	.4byte lbl_8027A888
	.4byte lbl_8027A88C
	.4byte lbl_8027A890
	.4byte 0x00000000
	.4byte lbl_8027A884
	.4byte lbl_8027A888
	.4byte lbl_8027A88C
	.4byte lbl_8027A884
	.4byte lbl_8027A894
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802967E0

# .data:0x13530 | 0x80296810 | size: 0x30
.obj lbl_80296810, global
	.4byte lbl_8027A898
	.4byte lbl_8027A89C
	.4byte lbl_8027A8A0
	.4byte lbl_8027A8A4
	.4byte 0x00000000
	.4byte lbl_8027A898
	.4byte lbl_8027A89C
	.4byte lbl_8027A8A0
	.4byte lbl_8027A898
	.4byte lbl_8027A8A8
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80296810

# .data:0x13560 | 0x80296840 | size: 0x54
.obj lbl_80296840, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801994B8
	.4byte fn_800E5CF8
	.4byte fn_80199484
	.4byte fn_801993E0
	.4byte fn_80199508
	.4byte fn_800DF584
	.4byte fn_800DB58C
	.4byte fn_800DB9D8
	.4byte fn_800DB9BC
	.4byte fn_800DB9AC
	.4byte fn_800DB99C
	.4byte fn_800DB98C
	.4byte fn_8019933C
	.4byte fn_800DBB90
	.4byte fn_800DB7A4
	.4byte fn_800DB67C
	.4byte fn_800DB668
	.4byte fn_800DBEC8
	.4byte fn_800E59BC
.endobj lbl_80296840

# .data:0x135B4 | 0x80296894 | size: 0x28
.obj jumptable_80296894, global
	.4byte fn_801986E0+0x21C
	.4byte fn_801986E0+0x78
	.4byte fn_801986E0+0xD4
	.4byte fn_801986E0+0x21C
	.4byte fn_801986E0+0x21C
	.4byte fn_801986E0+0x21C
	.4byte fn_801986E0+0x78
	.4byte fn_801986E0+0xD4
	.4byte fn_801986E0+0x21C
	.4byte fn_801986E0+0x1E4
.endobj jumptable_80296894

# .data:0x135DC | 0x802968BC | size: 0x28
.obj jumptable_802968BC, global
	.4byte fn_80198910+0x124
	.4byte fn_80198910+0x150
	.4byte fn_80198910+0x1E8
	.4byte fn_80198910+0x370
	.4byte fn_80198910+0x370
	.4byte fn_80198910+0x124
	.4byte fn_80198910+0x150
	.4byte fn_80198910+0x1E8
	.4byte fn_80198910+0x370
	.4byte fn_80198910+0x334
.endobj jumptable_802968BC

# .data:0x13604 | 0x802968E4 | size: 0x4
.obj gap_07_802968E4_data, global
.hidden gap_07_802968E4_data
	.4byte 0x00000000
.endobj gap_07_802968E4_data

# .data:0x13608 | 0x802968E8 | size: 0x50
.obj lbl_802968E8, global
	.4byte 0x00002003
	.4byte lbl_8027AA55
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D4F4
	.4byte 0x0000200F
	.4byte fn_8019D4B4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x00001206
	.4byte 0x00002004
	.4byte fn_8019D360
	.4byte 0x0000200F
	.4byte fn_8019D458
	.4byte 0x0000201A
	.4byte fn_8019D388
	.4byte 0x0000200F
	.4byte fn_8019D360
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802968E8

# .data:0x13658 | 0x80296938 | size: 0x38
.obj lbl_80296938, global
	.4byte 0x00002003
	.4byte lbl_8027AA5D
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019CB5C
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00000000
.endobj lbl_80296938

# .data:0x13690 | 0x80296970 | size: 0x74
.obj lbl_80296970, global
	.4byte 0x00002003
	.4byte lbl_8027AA6B
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x0000200F
	.4byte fn_8017F9A8
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019D038
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019CAB4
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00002014
	.4byte fn_8017E08C
	.4byte 0x001E2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8017E35C
	.4byte 0x00002014
	.4byte fn_8017E328
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296970

# .data:0x13704 | 0x802969E4 | size: 0x3C
.obj lbl_802969E4, global
	.4byte 0x00002003
	.4byte lbl_8027AA7B
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019C8EC
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_802969E4

# .data:0x13740 | 0x80296A20 | size: 0x60
.obj lbl_80296A20, global
	.4byte 0x00002003
	.4byte lbl_8027AA89
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019C8EC
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296A20

# .data:0x137A0 | 0x80296A80 | size: 0xA0
.obj lbl_80296A80, global
	.4byte 0x00002003
	.4byte lbl_8027AA93
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8017F9A8
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019D068
	.4byte 0x0000200F
	.4byte fn_8019D038
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019C7B4
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x00002014
	.4byte fn_8017E08C
	.4byte 0x001E2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8017E35C
	.4byte 0x00002014
	.4byte fn_8017E328
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296A80

# .data:0x13840 | 0x80296B20 | size: 0x78
.obj lbl_80296B20, global
	.4byte 0x00002003
	.4byte lbl_8027AAA2
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8017F9A8
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019D068
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019C70C
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296B20

# .data:0x138B8 | 0x80296B98 | size: 0x68
.obj lbl_80296B98, global
	.4byte 0x00002003
	.4byte lbl_8027AAAF
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019C544
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296B98

# .data:0x13920 | 0x80296C00 | size: 0x74
.obj lbl_80296C00, global
	.4byte 0x00002003
	.4byte lbl_8027AABB
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019C244
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019C1F8
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x0000200F
	.4byte fn_8019C1B0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296C00

# .data:0x13994 | 0x80296C74 | size: 0x38
.obj lbl_80296C74, global
	.4byte 0x00002003
	.4byte lbl_8027AAC4
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019BEA4
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00000000
.endobj lbl_80296C74

# .data:0x139CC | 0x80296CAC | size: 0x4C
.obj lbl_80296CAC, global
	.4byte 0x00002003
	.4byte lbl_8027AAD3
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D068
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019BDD4
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296CAC

# .data:0x13A18 | 0x80296CF8 | size: 0x64
.obj lbl_80296CF8, global
	.4byte 0x00002003
	.4byte lbl_8027AADD
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D068
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019D2FC
	.4byte 0x00002015
	.4byte fn_8019D2C0
	.4byte 0x0000200F
	.4byte fn_8019BD30
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_8019D268
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296CF8

# .data:0x13A7C | 0x80296D5C | size: 0x94
.obj lbl_80296D5C, global
	.4byte 0x00002003
	.4byte lbl_8027AAE6
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8017F9A8
	.4byte 0x0000200F
	.4byte fn_8019D0F4
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_8019D038
	.4byte 0x001E2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8019B904
	.4byte 0x00002014
	.4byte fn_800537E8
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00002014
	.4byte fn_8017E08C
	.4byte 0x001E2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_8017E35C
	.4byte 0x0000200F
	.4byte fn_800BFCA8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D150
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_8017E328
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296D5C

# .data:0x13B10 | 0x80296DF0 | size: 0xE4
.obj lbl_80296DF0, global
	.4byte 0x00002003
	.4byte lbl_8027AAF0
	.4byte 0x00002004
	.4byte fn_8019D1DC
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019B51C
	.4byte 0x0000200F
	.4byte fn_8017F9A8
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x00001206
	.4byte 0x00002004
	.4byte fn_80095678
	.4byte 0x0000200F
	.4byte fn_800956A0
	.4byte 0x0000200F
	.4byte fn_8019D038
	.4byte 0x0000200F
	.4byte fn_8019B388
	.4byte 0x001E100A
	.4byte 0x0000200F
	.4byte fn_8019B2FC
	.4byte 0x0000201A
	.4byte fn_8019B29C
	.4byte 0x0000200F
	.4byte fn_8019ABF0
	.4byte 0x0000201A
	.4byte fn_8019ABBC
	.4byte 0x0000200F
	.4byte fn_8019A820
	.4byte 0x003C2016
	.4byte fn_8005902C
	.4byte 0x00002014
	.4byte fn_8017E08C
	.4byte 0x00001206
	.4byte 0x0000200F
	.4byte fn_8019AB90
	.4byte 0x0000200F
	.4byte fn_8017E35C
	.4byte 0x00002014
	.4byte fn_8017E328
	.4byte 0x0000200F
	.4byte fn_800BFCA8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019D150
	.4byte 0x0000100A
	.4byte 0x000A2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_801B61CC
	.4byte 0x0000100A
	.4byte 0x00002014
	.4byte fn_80183974
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296DF0

# .data:0x13BF4 | 0x80296ED4 | size: 0x7C
.obj lbl_80296ED4, global
	.4byte 0x00002003
	.4byte lbl_8027AAFA
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8019A1E0
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x00001206
	.4byte 0x00002004
	.4byte fn_80095678
	.4byte 0x0000200F
	.4byte fn_800956A0
	.4byte 0x0000200F
	.4byte fn_8019A0C8
	.4byte 0x001E100A
	.4byte 0x0000200F
	.4byte fn_8019A088
	.4byte 0x0000201A
	.4byte fn_8019A01C
	.4byte 0x0000200F
	.4byte fn_80199DE8
	.4byte 0x0000201A
	.4byte fn_80199D18
	.4byte 0x0000200F
	.4byte fn_80199CEC
	.4byte 0x001E100A
	.4byte 0x001E2016
	.4byte fn_8005902C
	.4byte 0x00001206
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80296ED4

# .data:0x13C70 | 0x80296F50 | size: 0x18
.obj lbl_80296F50, global
	.4byte 0x00002003
	.4byte lbl_8027AD12
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8019D800
	.4byte 0x00000000
.endobj lbl_80296F50

# .data:0x13C88 | 0x80296F68 | size: 0x28
.obj lbl_80296F68, global
	.4byte 0x00002003
	.4byte lbl_8027AE66
	.4byte 0x00001007
	.4byte 0x0000200F
	.4byte fn_801A27A0
	.4byte 0x00002004
	.4byte fn_801A2764
	.4byte 0x0000201A
	.4byte fn_801A2730
	.4byte 0x00000000
.endobj lbl_80296F68

# .data:0x13CB0 | 0x80296F90 | size: 0x18
.obj lbl_80296F90, global
	.4byte 0x00002003
	.4byte lbl_8027AE6E
	.4byte 0x00002004
	.4byte fn_801A26CC
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80296F90

# .data:0x13CC8 | 0x80296FA8 | size: 0x24
.obj lbl_80296FA8, global
	.4byte 0x00002003
	.4byte lbl_8027AE7B
	.4byte 0x00002005
	.4byte fn_801A25C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801A2570
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80296FA8

# .data:0x13CEC | 0x80296FCC | size: 0x14
.obj lbl_80296FCC, global
	.4byte 0x00002003
	.4byte lbl_8027AE89
	.4byte 0x0000201A
	.4byte fn_801A24C4
	.4byte 0x00000000
.endobj lbl_80296FCC

# .data:0x13D00 | 0x80296FE0 | size: 0x30
.obj lbl_80296FE0, global
	.4byte 0x00002003
	.4byte lbl_8027AE97
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801A0D20
	.4byte 0x0000201A
	.4byte fn_801A0CA8
	.4byte 0x0000201A
	.4byte fn_801A0C68
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_80296FE0

# .data:0x13D30 | 0x80297010 | size: 0x14
.obj lbl_80297010, global
	.4byte 0x00002003
	.4byte lbl_8027AEA2
	.4byte 0x0000201A
	.4byte fn_8019FC4C
	.4byte 0x00000000
.endobj lbl_80297010

# .data:0x13D44 | 0x80297024 | size: 0x1C
.obj lbl_80297024, global
	.4byte 0x00002003
	.4byte lbl_8027AEB4
	.4byte 0x00001007
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8019EAC8
	.4byte 0x00000000
.endobj lbl_80297024

# .data:0x13D60 | 0x80297040 | size: 0x18
.obj lbl_80297040, global
	.4byte 0x00002003
	.4byte lbl_8027AEC2
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8019E8B0
	.4byte 0x00000000
.endobj lbl_80297040

# .data:0x13D78 | 0x80297058 | size: 0x18
.obj lbl_80297058, global
	.4byte 0x00002003
	.4byte lbl_8027AED0
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8019E7C0
	.4byte 0x00000000
.endobj lbl_80297058

# .data:0x13D90 | 0x80297070 | size: 0x18
.obj lbl_80297070, global
	.4byte 0x00002003
	.4byte lbl_8027AEDD
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8019E5B0
	.4byte 0x00000000
.endobj lbl_80297070

# .data:0x13DA8 | 0x80297088 | size: 0x90
.obj jumptable_80297088, global
	.4byte fn_801A1198+0x1A4
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x1B8
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x1CC
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x190
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x1EC
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x1F8
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x204
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x20C
	.4byte fn_801A1198+0x1E0
.endobj jumptable_80297088

# .data:0x13E38 | 0x80297118 | size: 0x2C
.obj lbl_80297118, global
	.4byte 0x00002003
	.4byte lbl_8027B436
	.4byte 0x0000200F
	.4byte fn_800318A8
	.4byte 0x0000100A
	.4byte 0x00631201
	.4byte 0x0000200F
	.4byte fn_80031598
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80297118

# .data:0x13E64 | 0x80297144 | size: 0xFC
.obj lbl_80297144, global
	.4byte 0x00002003
	.4byte lbl_8027B440
	.4byte 0x0000200F
	.4byte fn_80031748
	.4byte 0x0000100A
	.4byte 0x00631201
	.4byte 0x0000200F
	.4byte fn_80073BE4
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
	.4byte fn_801A3B08
	.4byte 0x01000000
	.4byte fn_80031D28
	.4byte fn_801A3978
	.4byte fn_801A3B08
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_801A37A4
	.4byte fn_801A376C
	.4byte 0x01000000
	.4byte fn_80031B78
	.4byte fn_801A36A0
	.4byte fn_801A3190
	.4byte 0x01000000
	.4byte fn_8003182C
	.4byte fn_801A32F8
	.4byte fn_801A3668
	.4byte 0x01000000
	.4byte fn_80031AEC
	.4byte fn_801A3570
	.4byte fn_801A3668
	.4byte 0x01000000
	.4byte fn_80031AEC
	.4byte fn_801A3478
	.4byte fn_801A3668
	.4byte 0x01000000
	.4byte fn_80031AEC
	.4byte fn_801A3390
	.4byte fn_801A3190
	.4byte 0x01000000
	.4byte fn_801A3164
	.4byte fn_801A30C0
	.4byte fn_801A32C0
	.4byte 0x01000000
	.4byte fn_800317D4
	.4byte fn_801A31C8
	.4byte fn_801A2EEC
	.4byte 0x01000000
	.4byte fn_801A2EA0
	.4byte fn_801055B0
	.4byte fn_801A2E68
	.4byte 0x01000000
	.4byte fn_801A2E3C
	.4byte fn_801A2D2C
	.4byte fn_801A2CC0
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_801A2C30
	.4byte fn_801A30B8
	.4byte 0x01000000
	.4byte 0x00000000
	.4byte fn_801A2F54
.endobj lbl_80297144

# .data:0x13F60 | 0x80297240 | size: 0x38
.obj lbl_80297240, global
	.byte 0x00, 0x01, 0xF6, 0xFF, 0x00, 0x02, 0x0A, 0x01
	.byte 0x01, 0x02, 0xF6, 0xFF, 0x01, 0x00, 0x0A, 0x01
	.byte 0x02, 0x00, 0xF6, 0xFF, 0x02, 0x01, 0x0A, 0x01
	.byte 0x04, 0x05, 0xF6, 0xFF, 0x04, 0x06, 0x0A, 0x01
	.byte 0x05, 0x06, 0xF6, 0xFF, 0x05, 0x04, 0x0A, 0x01
	.byte 0x06, 0x04, 0xF6, 0xFF, 0x06, 0x05, 0x0A, 0x01
	.byte 0xFF, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00
.endobj lbl_80297240

# .data:0x13F98 | 0x80297278 | size: 0x48
.obj lbl_80297278, global
	.4byte 0x0000003F
	.4byte fn_801AA03C
	.4byte 0x00000041
	.4byte fn_801AA034
	.4byte 0x00000043
	.4byte fn_801AA000
	.4byte 0x00000044
	.4byte fn_801A9FF8
	.4byte 0x00000045
	.4byte fn_801A9FF0
	.4byte 0x00000046
	.4byte fn_801A9FD8
	.4byte 0x00000049
	.4byte fn_801A9FD0
	.4byte 0x0000004A
	.4byte fn_801A9FC8
	.4byte 0xFFFFFFFF
	.4byte 0x00000000
.endobj lbl_80297278

# .data:0x13FE0 | 0x802972C0 | size: 0x108
.obj lbl_802972C0, global
	.byte 0x00, 0x01, 0x00, 0x3A
	.4byte lbl_8027B888
	.4byte lbl_8027B892
	.byte 0x00, 0x00, 0x00, 0x3A
	.4byte lbl_8027B89F
	.4byte lbl_8027B8AB
	.byte 0x00, 0x00, 0x00, 0x3B
	.4byte lbl_8027B8BA
	.4byte lbl_8027B8C9
	.byte 0x00, 0x00, 0x00, 0x3C
	.4byte lbl_8027B8DB
	.4byte lbl_8027B8EA
	.byte 0x00, 0x00, 0x00, 0x3D
	.4byte lbl_8027B8FC
	.4byte lbl_8027B906
	.byte 0x00, 0x00, 0x00, 0x3E
	.4byte lbl_8027B913
	.4byte lbl_8027B91F
	.byte 0x00, 0x00, 0x00, 0x3F
	.4byte lbl_8027B92E
	.4byte lbl_8027B93B
	.byte 0x00, 0x00, 0x00, 0x41
	.4byte lbl_8027B94B
	.4byte lbl_8027B957
	.byte 0x00, 0x00, 0x00, 0x44
	.4byte lbl_8027B966
	.4byte lbl_8027B974
	.byte 0x00, 0x00, 0x00, 0x45
	.4byte lbl_8027B985
	.4byte lbl_8027B98F
	.byte 0x00, 0x00, 0x00, 0x46
	.4byte lbl_8027B99C
	.4byte lbl_8027B9A7
	.byte 0x00, 0x00, 0x00, 0x47
	.4byte lbl_8027B9B5
	.4byte lbl_8027B9C0
	.byte 0x00, 0x01, 0x00, 0x48
	.4byte lbl_8027B9CE
	.4byte lbl_8027B9DA
	.byte 0x00, 0x00, 0x00, 0x49
	.4byte lbl_8027B9E9
	.4byte lbl_8027B9F6
	.byte 0x00, 0x00, 0x00, 0x4A
	.4byte lbl_8027BA06
	.4byte lbl_8027BA17
	.byte 0x00, 0x00, 0x00, 0x4B
	.4byte lbl_8027BA2B
	.4byte lbl_8027BA38
	.byte 0x00, 0x00, 0x00, 0x4E
	.4byte lbl_8027BA48
	.4byte lbl_8027BA55
	.byte 0x00, 0x01, 0x00, 0x4C
	.4byte lbl_8027BA65
	.4byte lbl_8027BA75
	.byte 0x00, 0x01, 0x00, 0x4D
	.4byte lbl_8027BA88
	.4byte lbl_8027BA91
	.byte 0x00, 0x01, 0x00, 0x4E
	.4byte lbl_8027BA9D
	.4byte lbl_8027BAA5
	.byte 0x00, 0x00, 0x00, 0x4E
	.4byte lbl_8027BAB0
	.4byte lbl_8027BABC
	.byte 0x00, 0x00, 0x00, 0x4E
	.4byte lbl_8027BACB
	.4byte lbl_8027BAD8
.endobj lbl_802972C0

# .data:0x140E8 | 0x802973C8 | size: 0x114
.obj lbl_802973C8, global
	.4byte 0x00002003
	.4byte lbl_8027BAE8
	.4byte 0x0000100A
	.4byte 0x00632010
	.4byte fn_8008A578
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_800A8400
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0000200F
	.4byte fn_801AAE14
	.4byte 0x00002004
	.4byte fn_801AA1B0
	.4byte 0x0000201A
	.4byte fn_801AADA4
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_801AAD74
	.4byte 0x0003100C
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801AA178
	.4byte 0x0000200F
	.4byte fn_8012C9A0
	.4byte 0x0000200F
	.4byte fn_801AA14C
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801AA178
	.4byte 0x0000200F
	.4byte fn_801C7F60
	.4byte 0x0000200F
	.4byte fn_801AA14C
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x0000100C
	.4byte 0x00031001
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801AA1B0
	.4byte 0x0000200F
	.4byte fn_800A8478
	.4byte 0x0000200F
	.4byte fn_8018DC58
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x00000000
.endobj lbl_802973C8

# .data:0x141FC | 0x802974DC | size: 0x58
.obj jumptable_802974DC, global
	.4byte fn_801AA228+0x20C
	.4byte fn_801AA228+0x2B8
	.4byte fn_801AA228+0x314
	.4byte fn_801AA228+0x388
	.4byte fn_801AA228+0x3FC
	.4byte fn_801AA228+0x460
	.4byte fn_801AA228+0x4BC
	.4byte fn_801AA228+0x518
	.4byte fn_801AA228+0x58C
	.4byte fn_801AA228+0x600
	.4byte fn_801AA228+0x65C
	.4byte fn_801AA228+0x6B8
	.4byte fn_801AA228+0x714
	.4byte fn_801AA228+0x740
	.4byte fn_801AA228+0x79C
	.4byte fn_801AA228+0x7F8
	.4byte fn_801AA228+0x854
	.4byte fn_801AA228+0x8B0
	.4byte fn_801AA228+0x964
	.4byte fn_801AA228+0x9E8
	.4byte fn_801AA228+0xA6C
	.4byte fn_801AA228+0xAE0
.endobj jumptable_802974DC

# .data:0x14254 | 0x80297534 | size: 0x58
.obj jumptable_80297534, global
	.4byte fn_801AB8A8+0xE0
	.4byte fn_801AB8A8+0x208
	.4byte fn_801AB8A8+0x2CC
	.4byte fn_801AB8A8+0x390
	.4byte fn_801AB8A8+0x51C
	.4byte fn_801AB8A8+0x6D0
	.4byte fn_801AB8A8+0x794
	.4byte fn_801AB8A8+0x858
	.4byte fn_801AB8A8+0x980
	.4byte fn_801AB8A8+0xAA8
	.4byte fn_801AB8A8+0xB6C
	.4byte fn_801AB8A8+0xC30
	.4byte fn_801AB8A8+0xCF4
	.4byte fn_801AB8A8+0xD40
	.4byte fn_801AB8A8+0xE04
	.4byte fn_801AB8A8+0xEC8
	.4byte fn_801AB8A8+0xF8C
	.4byte fn_801AB8A8+0x1050
	.4byte fn_801AB8A8+0x1178
	.4byte fn_801AB8A8+0x132C
	.4byte fn_801AB8A8+0x14E0
	.4byte fn_801AB8A8+0x15A4
.endobj jumptable_80297534

# .data:0x142AC | 0x8029758C | size: 0x4
.obj gap_07_8029758C_data, global
.hidden gap_07_8029758C_data
	.4byte 0x00000000
.endobj gap_07_8029758C_data

# .data:0x142B0 | 0x80297590 | size: 0xC
.obj lbl_80297590, global
	.4byte lbl_8027BCA3
	.4byte lbl_8027BCAC
	.4byte lbl_8027BCB7
.endobj lbl_80297590

# .data:0x142BC | 0x8029759C | size: 0x34
.obj lbl_8029759C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801AE264
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801AE154
	.4byte fn_801ADFCC
	.4byte fn_801ADDB8
	.4byte fn_801ADD8C
	.4byte fn_801AE2D0
	.4byte fn_801AE24C
	.4byte fn_801AE1B0
.endobj lbl_8029759C

# .data:0x142F0 | 0x802975D0 | size: 0x2C0
.obj lbl_802975D0, global
	.4byte 0x00002003
	.4byte lbl_8027BD68
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00002004
	.4byte fn_801AE4B8
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_801AE498
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801B2FA8
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801B2EBC
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801B2E3C
	.4byte 0x0000200F
	.4byte fn_801B2DA8
	.4byte 0x0000200F
	.4byte fn_801B2C58
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801B2A80
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_801B27B0
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_801B27A0
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_801B26A0
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_801B2644
	.4byte 0x00071001
	.4byte 0x0000201A
	.4byte fn_801B224C
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_801B1ED4
	.4byte 0x0000200F
	.4byte fn_801B1E54
	.4byte 0x0000200F
	.4byte fn_801B1C64
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_801B1C60
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_801B1B7C
	.4byte 0x000B1001
	.4byte 0x0000200F
	.4byte fn_801B1A7C
	.4byte 0x000C1001
	.4byte 0x0000201A
	.4byte fn_801B14DC
	.4byte 0x0000200F
	.4byte fn_801B1480
	.4byte 0x0000200F
	.4byte fn_801B1400
	.4byte 0x0000200F
	.4byte fn_801B1218
	.4byte 0x0000201A
	.4byte fn_801B1194
	.4byte 0x000D1001
	.4byte 0x0000200F
	.4byte fn_801B1130
	.4byte 0x000E1001
	.4byte 0x0000200F
	.4byte fn_801B0FE0
	.4byte 0x0000200F
	.4byte fn_801B0F60
	.4byte 0x000F1001
	.4byte 0x0000200F
	.4byte fn_801B0E38
	.4byte 0x00101001
	.4byte 0x0000200F
	.4byte fn_801B0D6C
	.4byte 0x00111001
	.4byte 0x0000200F
	.4byte fn_801B0C70
	.4byte 0x00121001
	.4byte 0x0000200F
	.4byte fn_801B0AEC
	.4byte 0x00131001
	.4byte 0x0000200F
	.4byte fn_801B0978
	.4byte 0x00141001
	.4byte 0x0000201A
	.4byte fn_801B0564
	.4byte 0x00151001
	.4byte 0x0000200F
	.4byte fn_801B04F8
	.4byte 0x00161001
	.4byte 0x0000200F
	.4byte fn_801AFF9C
	.4byte 0x00171001
	.4byte 0x0000200F
	.4byte fn_801AFD60
	.4byte 0x00181001
	.4byte 0x0000201A
	.4byte fn_801AF6BC
	.4byte 0x001A1001
	.4byte 0x0000200F
	.4byte fn_801AF48C
	.4byte 0x0000200F
	.4byte fn_801AF40C
	.4byte 0x0000200F
	.4byte fn_801AF2E0
	.4byte 0x0019100C
	.4byte 0x001B1001
	.4byte 0x0000200F
	.4byte fn_801AF1C8
	.4byte 0x0000200F
	.4byte fn_801AF148
	.4byte 0x0000200F
	.4byte fn_801AF020
	.4byte 0x0019100C
	.4byte 0x00191001
	.4byte 0x0000200F
	.4byte fn_801AEE58
	.4byte 0x0026100C
	.4byte 0x00221001
	.4byte 0x0000200F
	.4byte fn_801AE908
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801AE980
	.4byte 0x0022100C
	.4byte 0x00231001
	.4byte 0x0000200F
	.4byte fn_801AE878
	.4byte 0x0023100C
	.4byte 0x001C1001
	.4byte 0x0000201A
	.4byte fn_801AEDA0
	.4byte 0x0006100C
	.4byte 0x001D1001
	.4byte 0x0000201A
	.4byte fn_801AECF8
	.4byte 0x000B100C
	.4byte 0x001E1001
	.4byte 0x0000201A
	.4byte fn_801AEC14
	.4byte 0x0017100C
	.4byte 0x001F1001
	.4byte 0x0000201A
	.4byte fn_801AEB30
	.4byte 0x0017100C
	.4byte 0x00201001
	.4byte 0x0000201A
	.4byte fn_801AEA58
	.4byte 0x0025100C
	.4byte 0x00211001
	.4byte 0x0000201A
	.4byte fn_801AE9A4
	.4byte 0x0017100C
	.4byte 0x00241001
	.4byte 0x0000200F
	.4byte fn_801AE81C
	.4byte 0x0025100C
	.4byte 0x00261001
	.4byte 0x0000200F
	.4byte fn_801AE7C0
	.4byte 0x00251001
	.4byte 0x0000201A
	.4byte fn_801AE73C
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_802975D0

# .data:0x145B0 | 0x80297890 | size: 0x98
.obj lbl_80297890, global
	.4byte lbl_8027BD7B
	.4byte lbl_8027BD8B
	.4byte lbl_8027BD9E
	.4byte lbl_8027BDB2
	.4byte lbl_8027BDC6
	.4byte lbl_8027BDDA
	.4byte lbl_8027BDF0
	.4byte lbl_8027BE07
	.4byte lbl_8027BE1E
	.4byte lbl_8027BE33
	.4byte lbl_8027BE44
	.4byte lbl_8027BE5B
	.4byte lbl_8027BE6F
	.4byte lbl_8027BE8B
	.4byte lbl_8027BEA4
	.4byte lbl_8027BEBA
	.4byte lbl_8027BED5
	.4byte lbl_8027BEEB
	.4byte lbl_8027BF06
	.4byte lbl_8027BF1B
	.4byte lbl_8027BF35
	.4byte lbl_8027BF47
	.4byte lbl_8027BF5C
	.4byte lbl_8027BF74
	.4byte lbl_8027BF8B
	.4byte lbl_8027BFA7
	.4byte lbl_8027BFBB
	.4byte lbl_8027BFD4
	.4byte lbl_8027BFE6
	.4byte lbl_8027BFF8
	.4byte lbl_8027C00A
	.4byte lbl_8027C01C
	.4byte lbl_8027C02E
	.4byte lbl_8027C040
	.4byte lbl_8027C052
	.4byte lbl_8027C064
	.4byte lbl_8027C076
	.4byte 0x00000000
.endobj lbl_80297890

# .data:0x14648 | 0x80297928 | size: 0x5C
.obj lbl_80297928, global
	.4byte lbl_8027C130
	.4byte lbl_8027C136
	.4byte lbl_8027C13D
	.4byte lbl_8027C145
	.4byte lbl_8027C14D
	.4byte lbl_8027C156
	.4byte lbl_8027C15E
	.4byte lbl_8027C165
	.4byte lbl_8027C16D
	.4byte lbl_8027C176
	.4byte 0x00140014
	.4byte 0x00140014
	.4byte 0x00A200A2
	.4byte 0x00A200A2
	.4byte 0x001400A2
	.4byte 0x00180038
	.4byte 0x00580078
	.4byte 0x00180038
	.4byte 0x00580078
	.4byte 0x00990099
	.4byte 0x00010203
	.4byte 0x08040506
	.4byte 0x07090000
.endobj lbl_80297928

# .data:0x146A4 | 0x80297984 | size: 0x44
.obj lbl_80297984, global
	.4byte 0x00002003
	.4byte lbl_8027C17D
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801B4810
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_801B46FC
	.4byte 0x00002004
	.4byte fn_801B3D68
	.4byte 0x0000201A
	.4byte fn_801B5DB0
	.4byte 0x0078100A
	.4byte 0x0000201A
	.4byte fn_801B3DC8
	.4byte 0x00000000
.endobj lbl_80297984

# .data:0x146E8 | 0x802979C8 | size: 0x30
.obj lbl_802979C8, global
	.4byte 0x00002003
	.4byte lbl_8027C187
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801B3D30
	.4byte 0x00002004
	.4byte fn_801B3338
	.4byte 0x0000201A
	.4byte fn_801B5DB0
	.4byte 0x0000201A
	.4byte fn_801B3378
	.4byte 0x00000000
.endobj lbl_802979C8

# .data:0x14718 | 0x802979F8 | size: 0x68
.obj jumptable_802979F8, global
	.4byte fn_801B3378+0xB0
	.4byte fn_801B3378+0xC0
	.4byte fn_801B3378+0x140
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x218
	.4byte fn_801B3378+0x258
	.4byte fn_801B3378+0x2BC
	.4byte fn_801B3378+0x2F8
	.4byte fn_801B3378+0x35C
	.4byte fn_801B3378+0x388
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x3E4
	.4byte fn_801B3378+0x4F4
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x538
	.4byte fn_801B3378+0x574
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x6C0
	.4byte fn_801B3378+0x64C
.endobj jumptable_802979F8

# .data:0x14780 | 0x80297A60 | size: 0x68
.obj jumptable_80297A60, global
	.4byte fn_801B3DC8+0xB0
	.4byte fn_801B3DC8+0xC0
	.4byte fn_801B3DC8+0x16C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x244
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x270
	.4byte fn_801B3DC8+0x2CC
	.4byte fn_801B3DC8+0x2F8
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x360
	.4byte fn_801B3DC8+0x470
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x4B4
	.4byte fn_801B3DC8+0x4F0
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x63C
	.4byte fn_801B3DC8+0x5C8
.endobj jumptable_80297A60

# .data:0x147E8 | 0x80297AC8 | size: 0x74
.obj lbl_80297AC8, global
	.4byte 0x00002003
	.4byte lbl_8027C316
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801B67D0
	.4byte 0x00002004
	.4byte fn_801B6510
	.4byte 0x00002015
	.4byte fn_8005BB2C
	.4byte 0x0000200F
	.4byte fn_801B6784
	.4byte 0x0000201A
	.4byte fn_801B6700
	.4byte 0x000A100A
	.4byte 0x0000200F
	.4byte fn_801B66F4
	.4byte 0x0000201A
	.4byte fn_801B660C
	.4byte 0x003C2016
	.4byte fn_8005902C
	.4byte 0x0000200F
	.4byte fn_801B6600
	.4byte 0x0000201A
	.4byte fn_801B657C
	.4byte 0x0000200F
	.4byte fn_801B647C
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80297AC8

# .data:0x1485C | 0x80297B3C | size: 0x3C
.obj lbl_80297B3C, global
	.4byte 0x00002003
	.4byte lbl_8027C322
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801B6290
	.4byte 0x00001206
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801B6414
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801B6348
	.4byte 0x0000100A
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80297B3C

# .data:0x14898 | 0x80297B78 | size: 0x30
.obj lbl_80297B78, global
	.4byte 0x00002003
	.4byte lbl_8027C5A8
	.4byte 0x0000201A
	.4byte fn_801B839C
	.4byte 0x0000201A
	.4byte fn_801B8334
	.4byte 0x0000201A
	.4byte fn_801B7A74
	.4byte 0x0000200F
	.4byte fn_801B7A34
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80297B78

# .data:0x148C8 | 0x80297BA8 | size: 0x60
.obj lbl_80297BA8, global
	.4byte 0x00002003
	.4byte lbl_8027C630
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0001100A
	.4byte 0x0000200F
	.4byte fn_801B9254
	.4byte 0x0000201A
	.4byte fn_801B91D8
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x00022102
	.4byte 0x0000012C
	.4byte 0x00001104
	.4byte 0x0000201A
	.4byte fn_801B893C
	.4byte 0x00032102
	.4byte 0x0000012C
	.4byte 0x00001104
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_801B88D4
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80297BA8

# .data:0x14928 | 0x80297C08 | size: 0xC
.obj lbl_80297C08, global
	.4byte lbl_80368264
	.4byte lbl_80368270
	.4byte 0x00000000
.endobj lbl_80297C08

# .data:0x14934 | 0x80297C14 | size: 0x258
.obj lbl_80297C14, global
	.4byte 0x00002003
	.4byte lbl_8027C766
	.4byte 0x00002004
	.4byte fn_801BE1EC
	.4byte 0x0000100A
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801BE500
	.4byte 0x001F1201
	.4byte fn_800111FC+0x4
	.4byte 0x810D1200
	.4byte 0x54911001
	.4byte 0x00011001
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801BDAF8
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_801BD8B4
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_801BD5A0
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_801BD37C
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_801BD28C
	.4byte 0x00071001
	.4byte 0x0000201A
	.4byte fn_801BCFF4
	.4byte 0x00081001
	.4byte 0x0000200F
	.4byte fn_801BCEC4
	.4byte 0x0000201A
	.4byte fn_801BCD8C
	.4byte 0x00091001
	.4byte 0x0000200F
	.4byte fn_801BCCC4
	.4byte 0x0000200F
	.4byte fn_801BCC60
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_801BC924
	.4byte 0x0006100C
	.4byte 0x000C1001
	.4byte 0x00001104
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801BC784
	.4byte 0x001F100C
	.4byte 0x000B1001
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000200F
	.4byte fn_801BE500
	.4byte 0x0000200F
	.4byte fn_801BBDA0
	.4byte 0x000A100C
	.4byte 0x000D1001
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x000E1001
	.4byte 0x0000200F
	.4byte fn_801BB7E0
	.4byte 0x000F1001
	.4byte 0x0000200F
	.4byte fn_801BB608
	.4byte 0x00101001
	.4byte 0x0000201A
	.4byte fn_801BB400
	.4byte 0x00111001
	.4byte 0x0000200F
	.4byte fn_801BB1FC
	.4byte 0x00001104
	.4byte 0x000F1201
	.4byte 0x82121200
	.4byte 0x83171200
	.4byte 0x54911001
	.4byte 0x00121001
	.4byte 0x0000200F
	.4byte fn_801BADB0
	.4byte 0x00131001
	.4byte 0x0000200F
	.4byte fn_801BAC40
	.4byte 0x00141001
	.4byte 0x0000201A
	.4byte fn_801BA71C
	.4byte 0x00151001
	.4byte 0x0000200F
	.4byte fn_801BA47C
	.4byte 0x0000201A
	.4byte fn_801BA3E8
	.4byte 0x00161001
	.4byte 0x0000200F
	.4byte fn_801BA200
	.4byte 0x0000200F
	.4byte fn_801BA0C4
	.4byte 0x0013100C
	.4byte 0x00171001
	.4byte 0x0000200F
	.4byte fn_801B9D94
	.4byte 0x00181001
	.4byte 0x0000200F
	.4byte fn_801B9C90
	.4byte 0x00191001
	.4byte 0x0000201A
	.4byte fn_801B9978
	.4byte 0x001A1001
	.4byte 0x0000200F
	.4byte fn_801B9818
	.4byte 0x0000201A
	.4byte fn_801B97C8
	.4byte 0x001B1001
	.4byte 0x0000200F
	.4byte fn_801B9748
	.4byte 0x0000200F
	.4byte fn_801B9654
	.4byte 0x0018100C
	.4byte 0x001C1001
	.4byte 0x00001104
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801B9500
	.4byte 0x001F100C
	.4byte 0x001D1001
	.4byte 0x0000200F
	.4byte fn_801B93F4
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801B94DC
	.4byte 0x001D100C
	.4byte 0x001E1001
	.4byte 0x0000200F
	.4byte fn_801B9300
	.4byte 0x001E100C
	.4byte 0x001F1001
	.4byte 0x00000000
.endobj lbl_80297C14

# .data:0x14B8C | 0x80297E6C | size: 0xC
.obj lbl_80297E6C, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_801058C4
.endobj lbl_80297E6C

# .data:0x14B98 | 0x80297E78 | size: 0xC
.obj lbl_80297E78, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801BE21C
.endobj lbl_80297E78

# .data:0x14BA4 | 0x80297E84 | size: 0x50
.obj lbl_80297E84, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801BE7CC
	.4byte fn_801BE7F8
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801BE808
	.4byte fn_80024364
	.4byte fn_8013DAD8
	.4byte fn_801BE854
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
.endobj lbl_80297E84

# .data:0x14BF4 | 0x80297ED4 | size: 0x54
.obj lbl_80297ED4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801BE8F0
	.4byte fn_801BE91C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801BE92C
	.4byte fn_80024364
	.4byte fn_8013DAD8
	.4byte fn_801BEA38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_8013DD1C
	.4byte 0x00000000
.endobj lbl_80297ED4

# .data:0x14C48 | 0x80297F28 | size: 0xC4
.obj lbl_80297F28, global
	.4byte 0x00002003
	.4byte lbl_8027CF2D
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00002004
	.4byte fn_801C1044
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801C10D4
	.4byte 0x00011001
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0000200F
	.4byte fn_801C0FDC
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801C0F54
	.4byte 0x0000201A
	.4byte fn_801C0C58
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_801C0ADC
	.4byte 0x0000200F
	.4byte fn_801C0A9C
	.4byte 0x0002100C
	.4byte 0x00041001
	.4byte 0x00032103
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801C0A28
	.4byte 0x00012103
	.4byte 0x00000000
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801C09B0
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x0002100C
	.4byte 0x00051001
	.4byte 0x00001104
	.4byte 0x00032102
	.4byte 0x000000C8
	.4byte 0x00001104
	.4byte 0x00061001
	.4byte 0x00000000
.endobj lbl_80297F28

# .data:0x14D0C | 0x80297FEC | size: 0xC
.obj lbl_80297FEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801C1074
.endobj lbl_80297FEC

# .data:0x14D18 | 0x80297FF8 | size: 0x24
.obj lbl_80297FF8, global
	.4byte 0x00002003
	.4byte lbl_8027D025
	.4byte 0x0000201A
	.4byte fn_801C2250
	.4byte 0x00002005
	.4byte fn_801C2284
	.4byte 0x0000201A
	.4byte fn_801C2084
	.4byte 0x00000000
.endobj lbl_80297FF8

# .data:0x14D3C | 0x8029801C | size: 0x24
.obj lbl_8029801C, global
	.4byte 0x00002003
	.4byte lbl_8027D025
	.4byte 0x0000201A
	.4byte fn_801C2250
	.4byte 0x00002005
	.4byte fn_801C1E0C
	.4byte 0x0000201A
	.4byte fn_801C2084
	.4byte 0x00000000
.endobj lbl_8029801C

# .data:0x14D60 | 0x80298040 | size: 0x100
.obj lbl_80298040, global
	.4byte lbl_8027D038
	.4byte lbl_8027D047
	.4byte lbl_8027D05B
	.4byte lbl_8027D06F
	.4byte lbl_8027D083
	.4byte lbl_8027D092
	.4byte lbl_8027D0A1
	.4byte lbl_8027D0B0
	.4byte lbl_8027D0BF
	.4byte lbl_8027D0D1
	.4byte lbl_8027D0E3
	.4byte lbl_8027D0F0
	.4byte lbl_8027D0FD
	.4byte lbl_8027D10A
	.4byte lbl_8027D117
	.4byte lbl_8027D125
	.4byte lbl_8027D133
	.4byte lbl_8027D148
	.4byte lbl_8027D15B
	.4byte lbl_8027D171
	.4byte lbl_8027D17F
	.4byte lbl_8027D18F
	.4byte lbl_8027D1A0
	.4byte lbl_8027D1B2
	.4byte lbl_8027D1C3
	.4byte lbl_8027D1D2
	.4byte lbl_8027D1E3
	.4byte lbl_8027D1F2
	.4byte lbl_8027D203
	.4byte lbl_8027D211
	.4byte lbl_8027D21F
	.4byte lbl_8027D22F
	.4byte lbl_8027D23F
	.4byte lbl_8027D24F
	.4byte lbl_8027D25C
	.4byte lbl_8027D269
	.4byte lbl_8027D276
	.4byte lbl_8027D284
	.4byte lbl_8027D294
	.4byte lbl_8027D2A5
	.4byte lbl_8027D2B6
	.4byte lbl_8027D2C6
	.4byte lbl_8027D2D9
	.4byte lbl_8027D2E9
	.4byte lbl_8027D2FA
	.4byte lbl_8027D310
	.4byte lbl_8027D31D
	.4byte lbl_8027D32C
	.4byte lbl_8027D341
	.4byte lbl_8027D34F
	.4byte lbl_8027D360
	.4byte lbl_8027D371
	.4byte lbl_8027D37B
	.4byte lbl_8027D385
	.4byte lbl_8027D38F
	.4byte lbl_8027D39B
	.4byte lbl_8027D3A7
	.4byte lbl_8027D3B2
	.4byte lbl_8027D3C0
	.4byte lbl_8027D3CA
	.4byte lbl_8027D3D4
	.4byte lbl_8027D3E2
	.4byte lbl_8027D3F0
	.4byte lbl_8027D3FD
.endobj lbl_80298040

# .data:0x14E60 | 0x80298140 | size: 0x6C
.obj lbl_80298140, global
	.4byte 0x00002003
	.4byte lbl_8027D40B
	.4byte 0x00003105
	.4byte lbl_8027D417
	.4byte 0x00600000
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000064
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801C332C
	.4byte 0x0000201A
	.4byte fn_801C32D4
	.4byte 0x00002005
	.4byte fn_801C36E8
	.4byte 0x00022102
	.4byte 0x000000FA
	.4byte 0x0000201A
	.4byte fn_801C2AD0
	.4byte 0x00001104
	.4byte 0x00032102
	.4byte 0x000000FA
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801C2A3C
	.4byte 0x00001106
	.4byte 0x00000000
.endobj lbl_80298140

# .data:0x14ECC | 0x802981AC | size: 0x24
.obj lbl_802981AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801C4428
	.4byte fn_801C4430
	.4byte fn_801C4438
	.4byte fn_8005A2C0
	.4byte fn_8005A2C8
	.4byte fn_8005A2D0
	.4byte fn_801C43C8
.endobj lbl_802981AC

# .data:0x14EF0 | 0x802981D0 | size: 0x24
.obj lbl_802981D0, global
	.4byte 0x00001008
	.4byte 0x00002003
	.4byte lbl_8027D662
	.4byte 0x0000200F
	.4byte fn_801C7880
	.4byte 0x00002004
	.4byte fn_801C77D0
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802981D0

# .data:0x14F14 | 0x802981F4 | size: 0x30
.obj lbl_802981F4, global
	.4byte 0x00002003
	.4byte lbl_8027D691
	.4byte 0x0000200F
	.4byte fn_801C7080
	.4byte 0x00002004
	.4byte fn_801C6F9C
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_801C6F7C
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802981F4

# .data:0x14F44 | 0x80298224 | size: 0x28
.obj lbl_80298224, global
	.4byte 0x00002003
	.4byte lbl_8027D6A3
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801C60E8
	.4byte 0x00002004
	.4byte fn_801C6044
	.4byte 0x0000201A
	.4byte fn_801C60C8
	.4byte 0x00000000
.endobj lbl_80298224

# .data:0x14F6C | 0x8029824C | size: 0x2C
.obj lbl_8029824C, global
	.4byte 0x00002003
	.4byte lbl_8027D6AE
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801C4584
	.4byte 0x00002004
	.4byte fn_801C44A4
	.4byte 0x0000201A
	.4byte fn_801C4564
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029824C

# .data:0x14F98 | 0x80298278 | size: 0x3C
.obj lbl_80298278, global
	.4byte 0x00000000
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_80298278

# .data:0x14FD4 | 0x802982B4 | size: 0x3C
.obj lbl_802982B4, global
	.4byte 0x00000002
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000000
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060000
	.4byte 0x15161500
	.4byte 0x00000000
.endobj lbl_802982B4

# .data:0x15010 | 0x802982F0 | size: 0x3C
.obj lbl_802982F0, global
	.4byte 0x00000004
	.4byte 0x026001C0
	.4byte 0x02120038
	.4byte 0x00160260
	.4byte 0x02120000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_802982F0

# .data:0x1504C | 0x8029832C | size: 0x3C
.obj lbl_8029832C, global
	.4byte 0x00000014
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_8029832C

# .data:0x15088 | 0x80298368 | size: 0x3C
.obj lbl_80298368, global
	.4byte 0x00000008
	.4byte 0x026001C0
	.4byte 0x01C0001B
	.4byte 0x0010029A
	.4byte 0x01C00000
	.4byte 0x00000001
	.4byte 0x00000606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060606
	.4byte 0x06060808
	.4byte 0x0A0C0A08
	.4byte 0x08000000
.endobj lbl_80298368

# .data:0x150C4 | 0x802983A4 | size: 0x1C
.obj lbl_802983A4, global
	.4byte lbl_8027D788
	.4byte lbl_8027D79B
	.4byte lbl_8027D7B1
	.4byte lbl_8027D7C7
	.4byte lbl_8027D7DD
	.4byte lbl_8027D7F3
	.4byte lbl_8027D79B
.endobj lbl_802983A4

# .data:0x150E0 | 0x802983C0 | size: 0x58
.obj lbl_802983C0, global
	.4byte 0x00002003
	.4byte lbl_8027D809
	.4byte 0x00002004
	.4byte fn_801C838C
	.4byte 0x54911001
	.4byte 0x0000200F
	.4byte fn_801C8490
	.4byte 0x0000201A
	.4byte fn_801C84BC
	.4byte 0x00022102
	.4byte 0x00000032
	.4byte 0x0000200F
	.4byte fn_801C8504
	.4byte 0x00002005
	.4byte fn_801C85E0
	.4byte 0x0000201A
	.4byte fn_801C9170
	.4byte 0x00032102
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802983C0

# .data:0x15138 | 0x80298418 | size: 0x10
.obj lbl_80298418, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_801CA234
.endobj lbl_80298418

# .data:0x15148 | 0x80298428 | size: 0x20
.obj lbl_80298428, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801CB2A4
	.4byte fn_800DB524
	.4byte fn_800DB528
	.4byte fn_800DBED4
	.4byte fn_801CA77C
	.4byte fn_800DF584
.endobj lbl_80298428

# .data:0x15168 | 0x80298448 | size: 0x50
.obj lbl_80298448, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801CD318
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801CC844
	.4byte fn_801CC5C4
	.4byte fn_801CC094
	.4byte fn_801CC068
	.4byte fn_801CCF88
	.4byte fn_801CD3E4
	.4byte fn_801CD3EC
	.4byte fn_801CD3F4
	.4byte fn_801CD3FC
	.4byte fn_801CD404
	.4byte fn_801CD40C
	.4byte fn_801CCF78
	.4byte fn_801CCED4
	.4byte fn_801CCE7C
.endobj lbl_80298448

# .data:0x151B8 | 0x80298498 | size: 0x28
.obj lbl_80298498, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801CD414
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801CD2AC
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_8013F3C0
.endobj lbl_80298498

# .data:0x151E0 | 0x802984C0 | size: 0x1B8
.obj lbl_802984C0, global
	.4byte lbl_8027DD60
	.4byte lbl_8027DD62
	.4byte lbl_8027DD64
	.4byte lbl_8027DD66
	.4byte lbl_8027DD68
	.4byte lbl_8027DD6A
	.4byte lbl_8027DD6C
	.4byte lbl_8027DD6E
	.4byte lbl_8027DD70
	.4byte lbl_8027DD72
	.4byte lbl_8027DD74
	.4byte lbl_8027DD76
	.4byte lbl_8027DD78
	.4byte lbl_8027DD7A
	.4byte lbl_8027DD7C
	.4byte lbl_8027DD7E
	.4byte lbl_8027DD80
	.4byte lbl_8027DD6A
	.4byte lbl_8027DD82
	.4byte lbl_8027DD84
	.4byte lbl_8027DD86
	.4byte lbl_8027DD88
	.4byte lbl_8027DD8A
	.4byte lbl_8027DD76
	.4byte lbl_8027DD8C
	.4byte lbl_8027DD8E
	.4byte lbl_8027DD90
	.4byte lbl_8027DD92
	.4byte lbl_8027DD94
	.4byte lbl_8027DD6A
	.4byte lbl_8027DD96
	.4byte lbl_8027DD98
	.4byte lbl_8027DD9A
	.4byte lbl_8027DD9C
	.4byte lbl_8027DD9E
	.4byte lbl_8027DD76
	.4byte lbl_8027DDA0
	.4byte lbl_8027DDA2
	.4byte lbl_8027DDA4
	.4byte lbl_8027DDA6
	.4byte lbl_8027DDA8
	.4byte lbl_8027DD6A
	.4byte lbl_8027DDAA
	.4byte lbl_8027DDAC
	.4byte lbl_8027DDAE
	.4byte lbl_8027DDB0
	.4byte lbl_8027DDB2
	.4byte lbl_8027DD76
	.4byte lbl_8027DDB4
	.4byte lbl_8027DDB6
	.4byte lbl_8027DDB8
	.4byte lbl_8027DDBA
	.4byte lbl_8027DDBC
	.4byte lbl_8027DD6A
	.4byte lbl_8027DDBE
	.4byte lbl_8027DDC0
	.4byte lbl_8027DDC2
	.4byte lbl_8027DDC4
	.4byte lbl_8027DDC6
	.4byte lbl_8027DD76
	.4byte lbl_8027DDC8
	.4byte lbl_8027DDCA
	.4byte lbl_8027DDCC
	.4byte lbl_8027DDCE
	.4byte lbl_8027DDD0
	.4byte lbl_8027DD6A
	.4byte lbl_8027DDD2
	.4byte lbl_8027DDD4
	.4byte lbl_8027DDD6
	.4byte lbl_8027DDD8
	.4byte lbl_8027DDDA
	.4byte lbl_8027DD76
	.4byte lbl_8027DDDC
	.4byte lbl_8027DDDE
	.4byte lbl_8027DDE0
	.4byte lbl_8027DDE2
	.4byte lbl_8027DDE4
	.4byte lbl_8027DD6A
	.4byte lbl_8027DDE6
	.4byte lbl_8027DDE8
	.4byte lbl_8027DDEA
	.4byte lbl_8027DDEC
	.4byte lbl_8027DDEE
	.4byte lbl_8027DD76
	.4byte lbl_8027DDF0
	.4byte lbl_8027DDF2
	.4byte lbl_8027DDF4
	.4byte lbl_8027DDF6
	.4byte lbl_8027DDF8
	.4byte lbl_8027DD6A
	.4byte lbl_8027DDFA
	.4byte lbl_8027DDFC
	.4byte lbl_8027DDFE
	.4byte lbl_8027DE00
	.4byte lbl_8027DE02
	.4byte lbl_8027DD76
	.4byte lbl_8027DE04
	.4byte lbl_8027DE06
	.4byte lbl_8027DE08
	.4byte lbl_8027DE0A
	.4byte lbl_8027DE0C
	.4byte lbl_8027DD6A
	.4byte lbl_8027DE0E
	.4byte lbl_8027DE10
	.4byte lbl_8027DD6A
	.4byte lbl_8027DD6A
	.4byte lbl_8027DD6A
	.4byte lbl_8027DD76
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802984C0

# .data:0x15398 | 0x80298678 | size: 0x30
.obj lbl_80298678, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801CDF5C
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801CD940
	.4byte fn_801CD764
	.4byte fn_8013F3C4
	.4byte fn_801CD5CC
	.4byte fn_801CDFC8
	.4byte 0x00000000
.endobj lbl_80298678

# .data:0x153C8 | 0x802986A8 | size: 0x78
.obj lbl_802986A8, global
	.4byte 0x00002003
	.4byte lbl_8027DE50
	.4byte 0x00001008
	.4byte 0x00002004
	.4byte fn_801CE1D0
	.4byte 0x0000100A
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801CEC68
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801CEC28
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_801CE7F4
	.4byte 0x00031001
	.4byte 0x0000200F
	.4byte fn_801CE744
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_801CE380
	.4byte 0x0001100C
	.4byte 0x00051001
	.4byte 0x00001023
	.4byte 0x0000200F
	.4byte fn_801CE2DC
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802986A8

# .data:0x15440 | 0x80298720 | size: 0x10
.obj lbl_80298720, global
	.4byte lbl_8027DEE0
	.4byte lbl_8027DEE9
	.4byte lbl_8027DEF2
	.4byte lbl_8027DEFB
.endobj lbl_80298720

# .data:0x15450 | 0x80298730 | size: 0x38
.obj lbl_80298730, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801CF6F4
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801CF324
	.4byte fn_801CF134
	.4byte fn_801CF044
	.4byte fn_801CF018
	.4byte fn_801CF5FC
	.4byte fn_801CF5A4
	.4byte fn_801CF3C4
	.4byte 0x00000000
.endobj lbl_80298730

# .data:0x15488 | 0x80298768 | size: 0x134
.obj lbl_80298768, global
	.4byte 0x000001B5
	.4byte 0x004401B5
	.4byte 0x0044018F
	.4byte 0x00400169
	.4byte 0x003E1E0F
	.4byte 0x00640000
	.4byte 0x01B50044
	.4byte 0x018F0040
	.4byte 0x0169003E
	.4byte 0x0143003E
	.4byte 0x1E0F0064
	.4byte 0x0000018F
	.4byte 0x00400169
	.4byte 0x003E0143
	.4byte 0x003E011D
	.4byte 0x00421E0F
	.4byte 0x00640000
	.4byte 0x0169003E
	.4byte 0x0143003E
	.4byte 0x011D0042
	.4byte 0x00F7004E
	.4byte 0x1E0F0064
	.4byte 0x00000143
	.4byte 0x003E011D
	.4byte 0x004200F7
	.4byte 0x004E00D1
	.4byte 0x00621E0F
	.4byte 0x00640008
	.4byte 0x011D0042
	.4byte 0x00F7004E
	.4byte 0x00D10062
	.4byte 0x00D10062
	.4byte 0x1E0F0064
	.4byte 0x00040000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x01B8004A
	.4byte 0x01B8004A
	.4byte 0x0194005C
	.4byte 0x01710068
	.4byte 0x1E0F0064
	.4byte 0x000001B8
	.4byte 0x004A0194
	.4byte 0x005C0171
	.4byte 0x0068014D
	.4byte 0x00711E0F
	.4byte 0x00640000
	.4byte 0x0194005C
	.4byte 0x01710068
	.4byte 0x014D0071
	.4byte 0x012A0074
	.4byte 0x1E0F0064
	.4byte 0x00000171
	.4byte 0x0068014D
	.4byte 0x0071012A
	.4byte 0x00740106
	.4byte 0x00741E0F
	.4byte 0x00640000
	.4byte 0x014D0071
	.4byte 0x012A0074
	.4byte 0x01060074
	.4byte 0x00E10071
	.4byte 0x1E0F0064
	.4byte 0x0008012A
	.4byte 0x00740106
	.4byte 0x007400E1
	.4byte 0x007100E1
	.4byte 0x00711E0F
	.4byte 0x00648000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80298768

# .data:0x155BC | 0x8029889C | size: 0xF4
.obj lbl_8029889C, global
	.4byte 0x00100073
	.4byte 0x00880073
	.4byte 0x00880071
	.4byte 0x00990065
	.4byte 0x00AA1E0F
	.4byte 0x02640010
	.4byte 0x00730088
	.4byte 0x00710099
	.4byte 0x006500AA
	.4byte 0x005500B4
	.4byte 0x1E0F0264
	.4byte 0x00100071
	.4byte 0x00990065
	.4byte 0x00AA0055
	.4byte 0x00B40046
	.4byte 0x00BE1E0F
	.4byte 0x02640010
	.4byte 0x006500AA
	.4byte 0x005500B4
	.4byte 0x004600BE
	.4byte 0x004100C7
	.4byte 0x1E0F0264
	.4byte 0x00100055
	.4byte 0x00B40046
	.4byte 0x00BE0041
	.4byte 0x00C70041
	.4byte 0x00C71E0F
	.4byte 0x02640010
	.4byte 0x004100C7
	.4byte 0x004100C7
	.4byte 0x004600D7
	.4byte 0x005100E0
	.4byte 0x1E0F0264
	.4byte 0x00100041
	.4byte 0x00C70046
	.4byte 0x00D70051
	.4byte 0x00E00059
	.4byte 0x00EA1E0F
	.4byte 0x02640010
	.4byte 0x004600D7
	.4byte 0x005100E0
	.4byte 0x005900EA
	.4byte 0x006100F3
	.4byte 0x1E0F0264
	.4byte 0x00100051
	.4byte 0x00E00059
	.4byte 0x00EA0061
	.4byte 0x00F3006E
	.4byte 0x00EC1E0F
	.4byte 0x02640018
	.4byte 0x005900EA
	.4byte 0x006100F3
	.4byte 0x006E00EC
	.4byte 0x006E00EC
	.4byte 0x1E0F0264
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029889C

# .data:0x156B0 | 0x80298990 | size: 0xC
.obj lbl_80298990, global
	.4byte lbl_80298768
	.4byte lbl_8029889C
	.4byte 0x00000000
.endobj lbl_80298990

# .data:0x156BC | 0x8029899C | size: 0x3F4
.obj lbl_8029899C, global
	.4byte 0x00100075
	.4byte 0x00E30075
	.4byte 0x00E30066
	.4byte 0x00F00059
	.4byte 0x00E71E0F
	.4byte 0x02640010
	.4byte 0x007500E3
	.4byte 0x006600F0
	.4byte 0x005900E7
	.4byte 0x004900DB
	.4byte 0x1E0F0264
	.4byte 0x00100066
	.4byte 0x00F00059
	.4byte 0x00E70049
	.4byte 0x00DB003F
	.4byte 0x00CB1E0F
	.4byte 0x02640010
	.4byte 0x005900E7
	.4byte 0x004900DB
	.4byte 0x003F00CB
	.4byte 0x003F00CB
	.4byte 0x1E0F0264
	.4byte 0x0010003F
	.4byte 0x00CB003F
	.4byte 0x00CB0047
	.4byte 0x00BB0067
	.4byte 0x00A61E0F
	.4byte 0x02640010
	.4byte 0x003F00CB
	.4byte 0x004700BB
	.4byte 0x006700A6
	.4byte 0x0061008D
	.4byte 0x1E0F0264
	.4byte 0x00100047
	.4byte 0x00BB0067
	.4byte 0x00A60061
	.4byte 0x008D004F
	.4byte 0x00781E0F
	.4byte 0x02640018
	.4byte 0x006700A6
	.4byte 0x0061008D
	.4byte 0x004F0078
	.4byte 0x004F0078
	.4byte 0x1E0F0264
	.4byte 0x00040000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000010
	.4byte 0x00430069
	.4byte 0x00430069
	.4byte 0x00370068
	.4byte 0x002E0076
	.4byte 0x140A0264
	.4byte 0x00100043
	.4byte 0x00690037
	.4byte 0x0068002E
	.4byte 0x00760029
	.4byte 0x0098140A
	.4byte 0x02640010
	.4byte 0x00370068
	.4byte 0x002E0076
	.4byte 0x00290098
	.4byte 0x002000AC
	.4byte 0x140A0264
	.4byte 0x0010002E
	.4byte 0x00760029
	.4byte 0x00980020
	.4byte 0x00AC0018
	.4byte 0x00C2140A
	.4byte 0x02640010
	.4byte 0x00290098
	.4byte 0x002000AC
	.4byte 0x001800C2
	.4byte 0x001800D5
	.4byte 0x140A0264
	.4byte 0x00100020
	.4byte 0x00AC0018
	.4byte 0x00C20018
	.4byte 0x00D50018
	.4byte 0x00D5140A
	.4byte 0x02640010
	.4byte 0x001800D5
	.4byte 0x001800D5
	.4byte 0x002800F3
	.4byte 0x002C010C
	.4byte 0x140A0264
	.4byte 0x00100018
	.4byte 0x00D50028
	.4byte 0x00F3002C
	.4byte 0x010C002F
	.4byte 0x012E140A
	.4byte 0x02640010
	.4byte 0x002800F3
	.4byte 0x002C010C
	.4byte 0x002F012E
	.4byte 0x00350138
	.4byte 0x140A0264
	.4byte 0x0010002C
	.4byte 0x010C002F
	.4byte 0x012E0035
	.4byte 0x0138003F
	.4byte 0x013C140A
	.4byte 0x02640010
	.4byte 0x002F012E
	.4byte 0x00350138
	.4byte 0x003F013C
	.4byte 0x004D0147
	.4byte 0x140A0264
	.4byte 0x00100035
	.4byte 0x0138003F
	.4byte 0x013C004D
	.4byte 0x0147004D
	.4byte 0x0147140A
	.4byte 0x02640010
	.4byte 0x004D0147
	.4byte 0x004D0147
	.4byte 0x00520152
	.4byte 0x00570164
	.4byte 0x140A0264
	.4byte 0x0010004D
	.4byte 0x01470052
	.4byte 0x01520057
	.4byte 0x01640064
	.4byte 0x016E140A
	.4byte 0x02640010
	.4byte 0x00520152
	.4byte 0x00570164
	.4byte 0x0064016E
	.4byte 0x006E0173
	.4byte 0x140A0264
	.4byte 0x00100057
	.4byte 0x01640064
	.4byte 0x016E006E
	.4byte 0x01730076
	.4byte 0x0179140A
	.4byte 0x02640010
	.4byte 0x0064016E
	.4byte 0x006E0173
	.4byte 0x00760179
	.4byte 0x007E0181
	.4byte 0x140A0264
	.4byte 0x0010006E
	.4byte 0x01730076
	.4byte 0x0179007E
	.4byte 0x0181007E
	.4byte 0x0181140A
	.4byte 0x02640010
	.4byte 0x007E0181
	.4byte 0x007E0181
	.4byte 0x0088018A
	.4byte 0x00960190
	.4byte 0x140A0264
	.4byte 0x0010007E
	.4byte 0x01810088
	.4byte 0x018A0096
	.4byte 0x019000A4
	.4byte 0x018E140A
	.4byte 0x02640010
	.4byte 0x0088018A
	.4byte 0x00960190
	.4byte 0x00A4018E
	.4byte 0x00B20186
	.4byte 0x140A0264
	.4byte 0x00100096
	.4byte 0x019000A4
	.4byte 0x018E00B2
	.4byte 0x018600C4
	.4byte 0x0180140A
	.4byte 0x02640010
	.4byte 0x00A4018E
	.4byte 0x00B20186
	.4byte 0x00C40180
	.4byte 0x00D50179
	.4byte 0x140A0264
	.4byte 0x001000B2
	.4byte 0x018600C4
	.4byte 0x018000D5
	.4byte 0x017900D5
	.4byte 0x0179140A
	.4byte 0x02640010
	.4byte 0x00D50179
	.4byte 0x00D50179
	.4byte 0x00E40171
	.4byte 0x00EF0168
	.4byte 0x140A0264
	.4byte 0x001000D5
	.4byte 0x017900E4
	.4byte 0x017100EF
	.4byte 0x016800F3
	.4byte 0x015F140A
	.4byte 0x02640010
	.4byte 0x00E40171
	.4byte 0x00EF0168
	.4byte 0x00F3015F
	.4byte 0x00F6014C
	.4byte 0x140A0264
	.4byte 0x001000EF
	.4byte 0x016800F3
	.4byte 0x015F00F6
	.4byte 0x014C00FB
	.4byte 0x013C140A
	.4byte 0x02640010
	.4byte 0x00F3015F
	.4byte 0x00F6014C
	.4byte 0x00FB013C
	.4byte 0x010B0136
	.4byte 0x140A0264
	.4byte 0x001000F6
	.4byte 0x014C00FB
	.4byte 0x013C010B
	.4byte 0x0136010B
	.4byte 0x0136140A
	.4byte 0x02640010
	.4byte 0x010B0136
	.4byte 0x010B0136
	.4byte 0x011F013A
	.4byte 0x01300148
	.4byte 0x140A0264
	.4byte 0x0010010B
	.4byte 0x0136011F
	.4byte 0x013A0130
	.4byte 0x01480139
	.4byte 0x0151140A
	.4byte 0x02640010
	.4byte 0x011F013A
	.4byte 0x01300148
	.4byte 0x01390151
	.4byte 0x01440158
	.4byte 0x140A0264
	.4byte 0x00100130
	.4byte 0x01480139
	.4byte 0x01510144
	.4byte 0x01580157
	.4byte 0x015C140A
	.4byte 0x02640010
	.4byte 0x01390151
	.4byte 0x01440158
	.4byte 0x0157015C
	.4byte 0x0172015B
	.4byte 0x140A0264
	.4byte 0x00180144
	.4byte 0x01580157
	.4byte 0x015C0172
	.4byte 0x015B0172
	.4byte 0x015B140A
	.4byte 0x02648000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029899C

# .data:0x15AB0 | 0x80298D90 | size: 0xC8
.obj lbl_80298D90, global
	.4byte 0x00000075
	.4byte 0x00E30075
	.4byte 0x00E30066
	.4byte 0x00F00059
	.4byte 0x00E71E0F
	.4byte 0x01640000
	.4byte 0x007500E3
	.4byte 0x006600F0
	.4byte 0x005900E7
	.4byte 0x004900DB
	.4byte 0x1E0F0164
	.4byte 0x00000066
	.4byte 0x00F00059
	.4byte 0x00E70049
	.4byte 0x00DB003F
	.4byte 0x00CB1E0F
	.4byte 0x01640000
	.4byte 0x005900E7
	.4byte 0x004900DB
	.4byte 0x003F00CB
	.4byte 0x003F00CB
	.4byte 0x1E0F0164
	.4byte 0x0000003F
	.4byte 0x00CB003F
	.4byte 0x00CB0047
	.4byte 0x00BB0067
	.4byte 0x00A61E0F
	.4byte 0x01640000
	.4byte 0x003F00CB
	.4byte 0x004700BB
	.4byte 0x006700A6
	.4byte 0x0061008D
	.4byte 0x1E0F0164
	.4byte 0x00000047
	.4byte 0x00BB0067
	.4byte 0x00A60061
	.4byte 0x008D004F
	.4byte 0x00781E0F
	.4byte 0x01640008
	.4byte 0x006700A6
	.4byte 0x0061008D
	.4byte 0x004F0078
	.4byte 0x004F0078
	.4byte 0x1E0F0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80298D90

# .data:0x15B78 | 0x80298E58 | size: 0xC
.obj lbl_80298E58, global
	.4byte lbl_8029899C
	.4byte lbl_80298D90
	.4byte 0x00000000
.endobj lbl_80298E58

# .data:0x15B84 | 0x80298E64 | size: 0x330
.obj lbl_80298E64, global
	.4byte 0x00100043
	.4byte 0x00690043
	.4byte 0x00690037
	.4byte 0x0068002E
	.4byte 0x0076140A
	.4byte 0x02640010
	.4byte 0x00430069
	.4byte 0x00370068
	.4byte 0x002E0076
	.4byte 0x00290098
	.4byte 0x140A0264
	.4byte 0x00100037
	.4byte 0x0068002E
	.4byte 0x00760029
	.4byte 0x00980020
	.4byte 0x00AC140A
	.4byte 0x02640010
	.4byte 0x002E0076
	.4byte 0x00290098
	.4byte 0x002000AC
	.4byte 0x001800C2
	.4byte 0x140A0264
	.4byte 0x00100029
	.4byte 0x00980020
	.4byte 0x00AC0018
	.4byte 0x00C20018
	.4byte 0x00D5140A
	.4byte 0x02640010
	.4byte 0x002000AC
	.4byte 0x001800C2
	.4byte 0x001800D5
	.4byte 0x001800D5
	.4byte 0x140A0264
	.4byte 0x00100018
	.4byte 0x00D50018
	.4byte 0x00D50028
	.4byte 0x00F3002C
	.4byte 0x010C140A
	.4byte 0x02640010
	.4byte 0x001800D5
	.4byte 0x002800F3
	.4byte 0x002C010C
	.4byte 0x002F012E
	.4byte 0x140A0264
	.4byte 0x00100028
	.4byte 0x00F3002C
	.4byte 0x010C002F
	.4byte 0x012E0035
	.4byte 0x0138140A
	.4byte 0x02640010
	.4byte 0x002C010C
	.4byte 0x002F012E
	.4byte 0x00350138
	.4byte 0x003F013C
	.4byte 0x140A0264
	.4byte 0x0010002F
	.4byte 0x012E0035
	.4byte 0x0138003F
	.4byte 0x013C004D
	.4byte 0x0147140A
	.4byte 0x02640010
	.4byte 0x00350138
	.4byte 0x003F013C
	.4byte 0x004D0147
	.4byte 0x004D0147
	.4byte 0x140A0264
	.4byte 0x0010004D
	.4byte 0x0147004D
	.4byte 0x01470052
	.4byte 0x01520057
	.4byte 0x0164140A
	.4byte 0x02640010
	.4byte 0x004D0147
	.4byte 0x00520152
	.4byte 0x00570164
	.4byte 0x0064016E
	.4byte 0x140A0264
	.4byte 0x00100052
	.4byte 0x01520057
	.4byte 0x01640064
	.4byte 0x016E006E
	.4byte 0x0173140A
	.4byte 0x02640010
	.4byte 0x00570164
	.4byte 0x0064016E
	.4byte 0x006E0173
	.4byte 0x00760179
	.4byte 0x140A0264
	.4byte 0x00100064
	.4byte 0x016E006E
	.4byte 0x01730076
	.4byte 0x0179007E
	.4byte 0x0181140A
	.4byte 0x02640010
	.4byte 0x006E0173
	.4byte 0x00760179
	.4byte 0x007E0181
	.4byte 0x007E0181
	.4byte 0x140A0264
	.4byte 0x0010007E
	.4byte 0x0181007E
	.4byte 0x01810088
	.4byte 0x018A0096
	.4byte 0x0190140A
	.4byte 0x02640010
	.4byte 0x007E0181
	.4byte 0x0088018A
	.4byte 0x00960190
	.4byte 0x00A4018E
	.4byte 0x140A0264
	.4byte 0x00100088
	.4byte 0x018A0096
	.4byte 0x019000A4
	.4byte 0x018E00B2
	.4byte 0x0186140A
	.4byte 0x02640010
	.4byte 0x00960190
	.4byte 0x00A4018E
	.4byte 0x00B20186
	.4byte 0x00C40180
	.4byte 0x140A0264
	.4byte 0x001000A4
	.4byte 0x018E00B2
	.4byte 0x018600C4
	.4byte 0x018000D5
	.4byte 0x0179140A
	.4byte 0x02640010
	.4byte 0x00B20186
	.4byte 0x00C40180
	.4byte 0x00D50179
	.4byte 0x00D50179
	.4byte 0x140A0264
	.4byte 0x001000D5
	.4byte 0x017900D5
	.4byte 0x017900E4
	.4byte 0x017100EF
	.4byte 0x0168140A
	.4byte 0x02640010
	.4byte 0x00D50179
	.4byte 0x00E40171
	.4byte 0x00EF0168
	.4byte 0x00F3015F
	.4byte 0x140A0264
	.4byte 0x001000E4
	.4byte 0x017100EF
	.4byte 0x016800F3
	.4byte 0x015F00F6
	.4byte 0x014C140A
	.4byte 0x02640010
	.4byte 0x00EF0168
	.4byte 0x00F3015F
	.4byte 0x00F6014C
	.4byte 0x00FB013C
	.4byte 0x140A0264
	.4byte 0x001000F3
	.4byte 0x015F00F6
	.4byte 0x014C00FB
	.4byte 0x013C010B
	.4byte 0x0136140A
	.4byte 0x02640010
	.4byte 0x00F6014C
	.4byte 0x00FB013C
	.4byte 0x010B0136
	.4byte 0x010B0136
	.4byte 0x140A0264
	.4byte 0x0010010B
	.4byte 0x0136010B
	.4byte 0x0136011F
	.4byte 0x013A0130
	.4byte 0x0148140A
	.4byte 0x02640010
	.4byte 0x010B0136
	.4byte 0x011F013A
	.4byte 0x01300148
	.4byte 0x01390151
	.4byte 0x140A0264
	.4byte 0x0010011F
	.4byte 0x013A0130
	.4byte 0x01480139
	.4byte 0x01510144
	.4byte 0x0158140A
	.4byte 0x02640010
	.4byte 0x01300148
	.4byte 0x01390151
	.4byte 0x01440158
	.4byte 0x0157015C
	.4byte 0x140A0264
	.4byte 0x00100139
	.4byte 0x01510144
	.4byte 0x01580157
	.4byte 0x015C0172
	.4byte 0x015B140A
	.4byte 0x02640018
	.4byte 0x01440158
	.4byte 0x0157015C
	.4byte 0x0172015B
	.4byte 0x0172015B
	.4byte 0x140A0264
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80298E64

# .data:0x15EB4 | 0x80299194 | size: 0x1A4
.obj lbl_80299194, global
	.4byte 0x00000043
	.4byte 0x00690043
	.4byte 0x00690037
	.4byte 0x0068002E
	.4byte 0x0076140A
	.4byte 0x01640000
	.4byte 0x00430069
	.4byte 0x00370068
	.4byte 0x002E0076
	.4byte 0x00290098
	.4byte 0x140A0164
	.4byte 0x00000037
	.4byte 0x0068002E
	.4byte 0x00760029
	.4byte 0x00980020
	.4byte 0x00AC140A
	.4byte 0x01640000
	.4byte 0x002E0076
	.4byte 0x00290098
	.4byte 0x002000AC
	.4byte 0x001800C2
	.4byte 0x140A0164
	.4byte 0x00000029
	.4byte 0x00980020
	.4byte 0x00AC0018
	.4byte 0x00C20018
	.4byte 0x00D5140A
	.4byte 0x01640000
	.4byte 0x002000AC
	.4byte 0x001800C2
	.4byte 0x001800D5
	.4byte 0x001800D5
	.4byte 0x140A0164
	.4byte 0x00000018
	.4byte 0x00D50018
	.4byte 0x00D50028
	.4byte 0x00F3002C
	.4byte 0x010C140A
	.4byte 0x01640000
	.4byte 0x001800D5
	.4byte 0x002800F3
	.4byte 0x002C010C
	.4byte 0x002F012E
	.4byte 0x140A0164
	.4byte 0x00000028
	.4byte 0x00F3002C
	.4byte 0x010C002F
	.4byte 0x012E0035
	.4byte 0x0138140A
	.4byte 0x01640000
	.4byte 0x002C010C
	.4byte 0x002F012E
	.4byte 0x00350138
	.4byte 0x003F013C
	.4byte 0x140A0164
	.4byte 0x0000002F
	.4byte 0x012E0035
	.4byte 0x0138003F
	.4byte 0x013C004D
	.4byte 0x0147140A
	.4byte 0x01640000
	.4byte 0x00350138
	.4byte 0x003F013C
	.4byte 0x004D0147
	.4byte 0x004D0147
	.4byte 0x140A0164
	.4byte 0x0000004D
	.4byte 0x0147004D
	.4byte 0x01470052
	.4byte 0x01520057
	.4byte 0x0164140A
	.4byte 0x01640000
	.4byte 0x004D0147
	.4byte 0x00520152
	.4byte 0x00570164
	.4byte 0x0064016E
	.4byte 0x140A0164
	.4byte 0x00000052
	.4byte 0x01520057
	.4byte 0x01640064
	.4byte 0x016E006E
	.4byte 0x0173140A
	.4byte 0x01640000
	.4byte 0x00570164
	.4byte 0x0064016E
	.4byte 0x006E0173
	.4byte 0x00760179
	.4byte 0x140A0164
	.4byte 0x00000064
	.4byte 0x016E006E
	.4byte 0x01730076
	.4byte 0x0179007E
	.4byte 0x0181140A
	.4byte 0x01640000
	.4byte 0x006E0173
	.4byte 0x00760179
	.4byte 0x007E0181
	.4byte 0x007E0181
	.4byte 0x140A0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299194

# .data:0x16058 | 0x80299338 | size: 0xC
.obj lbl_80299338, global
	.4byte lbl_80298E64
	.4byte lbl_80299194
	.4byte 0x00000000
.endobj lbl_80299338

# .data:0x16064 | 0x80299344 | size: 0x70
.obj lbl_80299344, global
	.4byte 0x00000193
	.4byte 0x00E60193
	.4byte 0x00E6019F
	.4byte 0x00D001A4
	.4byte 0x00BA1E0F
	.4byte 0x01640000
	.4byte 0x019300E6
	.4byte 0x019F00D0
	.4byte 0x01A400BA
	.4byte 0x019F00A4
	.4byte 0x1E0F0164
	.4byte 0x0000019F
	.4byte 0x00D001A4
	.4byte 0x00BA019F
	.4byte 0x00A40193
	.4byte 0x008E1E0F
	.4byte 0x01640008
	.4byte 0x01A400BA
	.4byte 0x019F00A4
	.4byte 0x0193008E
	.4byte 0x0193008E
	.4byte 0x1E0F0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299344

# .data:0x160D4 | 0x802993B4 | size: 0x44
.obj lbl_802993B4, global
	.4byte 0x00000177
	.4byte 0x017D0177
	.4byte 0x017D015F
	.4byte 0x017B0148
	.4byte 0x01622814
	.4byte 0x01640008
	.4byte 0x0177017D
	.4byte 0x015F017B
	.4byte 0x01480162
	.4byte 0x01480162
	.4byte 0x28140164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802993B4

# .data:0x16118 | 0x802993F8 | size: 0x70
.obj lbl_802993F8, global
	.4byte 0x00000149
	.4byte 0x01560149
	.4byte 0x01560180
	.4byte 0x012C01B4
	.4byte 0x011C2814
	.4byte 0x01640000
	.4byte 0x01490156
	.4byte 0x0180012C
	.4byte 0x01B4011C
	.4byte 0x01EC011E
	.4byte 0x28140164
	.4byte 0x00000180
	.4byte 0x012C01B4
	.4byte 0x011C01EC
	.4byte 0x011E0210
	.4byte 0x01222814
	.4byte 0x01640008
	.4byte 0x01B4011C
	.4byte 0x01EC011E
	.4byte 0x02100122
	.4byte 0x02100122
	.4byte 0x28140164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802993F8

# .data:0x16188 | 0x80299468 | size: 0xB0
.obj lbl_80299468, global
	.4byte 0x0000021A
	.4byte 0x0127021A
	.4byte 0x012701F7
	.4byte 0x012A01DB
	.4byte 0x01181E0F
	.4byte 0x01640000
	.4byte 0x021A0127
	.4byte 0x01F7012A
	.4byte 0x01DB0118
	.4byte 0x01D30100
	.4byte 0x1E0F0164
	.4byte 0x000001F7
	.4byte 0x012A01DB
	.4byte 0x011801D3
	.4byte 0x010001DB
	.4byte 0x00DC1E0F
	.4byte 0x01640000
	.4byte 0x01DB0118
	.4byte 0x01D30100
	.4byte 0x01DB00DC
	.4byte 0x01E400C1
	.4byte 0x1E0F0164
	.4byte 0x000001D3
	.4byte 0x010001DB
	.4byte 0x00DC01E4
	.4byte 0x00C101E7
	.4byte 0x00A51E0F
	.4byte 0x01640000
	.4byte 0x01DB00DC
	.4byte 0x01E400C1
	.4byte 0x01E700A5
	.4byte 0x01E3008A
	.4byte 0x1E0F0164
	.4byte 0x000801E4
	.4byte 0x00C101E7
	.4byte 0x00A501E3
	.4byte 0x008A01E3
	.4byte 0x008A1E0F
	.4byte 0x01648000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299468

# .data:0x16238 | 0x80299518 | size: 0x70
.obj lbl_80299518, global
	.4byte 0x000001DB
	.4byte 0x007B01DB
	.4byte 0x007B01C5
	.4byte 0x007801B3
	.4byte 0x006F140A
	.4byte 0x01640000
	.4byte 0x01DB007B
	.4byte 0x01C50078
	.4byte 0x01B3006F
	.4byte 0x01A4005D
	.4byte 0x140A0164
	.4byte 0x000001C5
	.4byte 0x007801B3
	.4byte 0x006F01A4
	.4byte 0x005D019E
	.4byte 0x0053140A
	.4byte 0x01640008
	.4byte 0x01B3006F
	.4byte 0x01A4005D
	.4byte 0x019E0053
	.4byte 0x019E0053
	.4byte 0x140A0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299518

# .data:0x162A8 | 0x80299588 | size: 0x9C
.obj lbl_80299588, global
	.4byte 0x000001DB
	.4byte 0x007E01DB
	.4byte 0x007E0196
	.4byte 0x008C0150
	.4byte 0x00A03C1E
	.4byte 0x01640000
	.4byte 0x01DB007E
	.4byte 0x0196008C
	.4byte 0x015000A0
	.4byte 0x010A00B9
	.4byte 0x3C1E0164
	.4byte 0x00000196
	.4byte 0x008C0150
	.4byte 0x00A0010A
	.4byte 0x00B900C4
	.4byte 0x00CF3C1E
	.4byte 0x01640000
	.4byte 0x015000A0
	.4byte 0x010A00B9
	.4byte 0x00C400CF
	.4byte 0x008800DE
	.4byte 0x3C1E0164
	.4byte 0x0000010A
	.4byte 0x00B900C4
	.4byte 0x00CF0088
	.4byte 0x00DE0038
	.4byte 0x00E73C1E
	.4byte 0x01640008
	.4byte 0x00C400CF
	.4byte 0x008800DE
	.4byte 0x003800E7
	.4byte 0x003800E7
	.4byte 0x3C1E0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299588

# .data:0x16344 | 0x80299624 | size: 0x70
.obj lbl_80299624, global
	.4byte 0x00000207
	.4byte 0x00D10207
	.4byte 0x00D101EB
	.4byte 0x00C001CD
	.4byte 0x00B21E0F
	.4byte 0x01640000
	.4byte 0x020700D1
	.4byte 0x01EB00C0
	.4byte 0x01CD00B2
	.4byte 0x01A800AA
	.4byte 0x1E0F0164
	.4byte 0x000001EB
	.4byte 0x00C001CD
	.4byte 0x00B201A8
	.4byte 0x00AA017F
	.4byte 0x00A61E0F
	.4byte 0x01640008
	.4byte 0x01CD00B2
	.4byte 0x01A800AA
	.4byte 0x017F00A6
	.4byte 0x017F00A6
	.4byte 0x1E0F0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299624

# .data:0x163B4 | 0x80299694 | size: 0x70
.obj lbl_80299694, global
	.4byte 0x0000016E
	.4byte 0x00AD016E
	.4byte 0x00AD0166
	.4byte 0x00C0015A
	.4byte 0x00CF1E0F
	.4byte 0x01640000
	.4byte 0x016E00AD
	.4byte 0x016600C0
	.4byte 0x015A00CF
	.4byte 0x014C00DB
	.4byte 0x1E0F0164
	.4byte 0x00000166
	.4byte 0x00C0015A
	.4byte 0x00CF014C
	.4byte 0x00DB0138
	.4byte 0x00E31E0F
	.4byte 0x01640008
	.4byte 0x015A00CF
	.4byte 0x014C00DB
	.4byte 0x013800E3
	.4byte 0x013800E3
	.4byte 0x1E0F0164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299694

# .data:0x16424 | 0x80299704 | size: 0x84
.obj lbl_80299704, global
	.4byte 0x00000125
	.4byte 0x00E80125
	.4byte 0x00E800FA
	.4byte 0x00EE00C7
	.4byte 0x00F02814
	.4byte 0x01640008
	.4byte 0x012500E8
	.4byte 0x00FA00EE
	.4byte 0x00C700F0
	.4byte 0x00C700F0
	.4byte 0x28140164
	.4byte 0x00040000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x012B00EE
	.4byte 0x012B00EE
	.4byte 0x00F90104
	.4byte 0x00BD0112
	.4byte 0x28140164
	.4byte 0x0008012B
	.4byte 0x00EE00F9
	.4byte 0x010400BD
	.4byte 0x011200BD
	.4byte 0x01122814
	.4byte 0x01648000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299704

# .data:0x164A8 | 0x80299788 | size: 0x44
.obj lbl_80299788, global
	.4byte 0x000000AD
	.4byte 0x012100AD
	.4byte 0x01210090
	.4byte 0x013A0070
	.4byte 0x014E2814
	.4byte 0x01640008
	.4byte 0x00AD0121
	.4byte 0x0090013A
	.4byte 0x0070014E
	.4byte 0x0070014E
	.4byte 0x28140164
	.4byte 0x80000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80299788

# .data:0x164EC | 0x802997CC | size: 0x160
.obj lbl_802997CC, global
	.4byte lbl_8027DF3D
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027DF4D
	.4byte 0x00010000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027DF5D
	.4byte 0x00030000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027DF6C
	.4byte 0x00040000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027DF7B
	.4byte 0x00010000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027DF87
	.4byte 0x00000000
	.4byte lbl_80298990
	.4byte 0x00000000
	.4byte lbl_8027DF93
	.4byte 0x00000000
	.4byte lbl_80298E58
	.4byte 0x00000000
	.4byte lbl_8027DF9F
	.4byte 0x00000000
	.4byte lbl_80299338
	.4byte 0x00000000
	.4byte lbl_8027DFAB
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027DFB7
	.4byte 0x00000000
	.4byte lbl_80366EB0
	.4byte 0x00000000
	.4byte lbl_8027DFC3
	.4byte 0x00050000
	.4byte lbl_80366EB8
	.4byte 0x00000000
	.4byte lbl_8027DFCF
	.4byte 0x00050000
	.4byte lbl_80366EC0
	.4byte 0x00000000
	.4byte lbl_8027DFDB
	.4byte 0x00050000
	.4byte lbl_80366EC8
	.4byte 0x00000000
	.4byte lbl_8027DFE7
	.4byte 0x00050000
	.4byte lbl_80366ED0
	.4byte 0x00000000
	.4byte lbl_8027DFF3
	.4byte 0x00050000
	.4byte lbl_80366ED8
	.4byte 0x00000000
	.4byte lbl_8027DFFF
	.4byte 0x00020000
	.4byte lbl_80366EE0
	.4byte 0x00000000
	.4byte lbl_8027E00B
	.4byte 0x00020000
	.4byte lbl_80366EE8
	.4byte 0x00000000
	.4byte lbl_8027E017
	.4byte 0x00020000
	.4byte lbl_80366EF0
	.4byte 0x00000000
	.4byte lbl_8027E023
	.4byte 0x00020000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027E02F
	.4byte 0x00020000
	.4byte lbl_80366EF8
	.4byte 0x00000000
	.4byte lbl_8027E03B
	.4byte 0x00010000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802997CC

# .data:0x1664C | 0x8029992C | size: 0x28
.obj lbl_8029992C, global
	.4byte 0x00002003
	.4byte lbl_8027E047
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_801CF99C
	.4byte 0x00002004
	.4byte fn_801CF8E4
	.4byte 0x0000201A
	.4byte fn_801CF92C
	.4byte 0x00000000
.endobj lbl_8029992C

# .data:0x16674 | 0x80299954 | size: 0x28
.obj jumptable_80299954, global
	.4byte fn_801CFEF4+0x64
	.4byte fn_801CFEF4+0xA4
	.4byte fn_801CFEF4+0xE8
	.4byte fn_801CFEF4+0x12C
	.4byte fn_801CFEF4+0x170
	.4byte fn_801CFEF4+0x1B4
	.4byte fn_801CFEF4+0x1F8
	.4byte fn_801CFEF4+0x23C
	.4byte fn_801CFEF4+0x280
	.4byte fn_801CFEF4+0x2C4
.endobj jumptable_80299954

# .data:0x1669C | 0x8029997C | size: 0x4
.obj gap_07_8029997C_data, global
.hidden gap_07_8029997C_data
	.4byte 0x00000000
.endobj gap_07_8029997C_data

# .data:0x166A0 | 0x80299980 | size: 0xC
.obj lbl_80299980, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_80299980

# .data:0x166AC | 0x8029998C | size: 0x44
.obj lbl_8029998C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801D2ED0
	.4byte fn_8013F038
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801D2118
	.4byte fn_801D1F28
	.4byte fn_801D1CAC
	.4byte fn_801D1C80
	.4byte fn_801C16F0
	.4byte fn_801D2B94
	.4byte fn_801D2FC0
	.4byte fn_801D2FD4
	.4byte fn_801D2FDC
	.4byte fn_801D28A8
	.4byte fn_801D283C
.endobj lbl_8029998C

# .data:0x166F0 | 0x802999D0 | size: 0xA8
.obj lbl_802999D0, global
	.4byte 0x00002003
	.4byte lbl_8027E165
	.4byte 0x00002004
	.4byte fn_801D3288
	.4byte 0x00002005
	.4byte fn_801D3810
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801D37CC
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_801D3750
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801D36B8
	.4byte 0x0000201A
	.4byte fn_801D35E0
	.4byte 0x0000200F
	.4byte fn_801D3588
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_801D3508
	.4byte 0x0004100C
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_801D3488
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_801D341C
	.4byte 0x00052010
	.4byte fn_8008A578
	.4byte 0x00052010
	.4byte fn_8008A59C
	.4byte 0x00001108
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_8011D4C8
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802999D0

# .data:0x16798 | 0x80299A78 | size: 0x1E0
.obj lbl_80299A78, global
	.4byte 0x00000001
	.4byte lbl_8027E2A8
	.4byte 0x00000000
	.4byte 0x00000002
	.4byte lbl_8027E2B2
	.4byte 0x00000000
	.4byte 0x00000003
	.4byte lbl_8027E2BC
	.4byte 0x00000000
	.4byte 0x00000004
	.4byte lbl_8027E2C6
	.4byte 0x00000000
	.4byte 0x00000005
	.4byte lbl_8027E2D0
	.4byte 0x00000000
	.4byte 0x00000006
	.4byte lbl_8027E2DA
	.4byte 0x00000000
	.4byte 0x00000007
	.4byte lbl_8027E2E4
	.4byte 0x00000000
	.4byte 0x00000008
	.4byte lbl_8027E2EE
	.4byte 0x00000000
	.4byte 0x00000009
	.4byte lbl_8027E2F8
	.4byte 0x00000000
	.4byte 0x0000000A
	.4byte lbl_8027E302
	.4byte 0x00000000
	.4byte 0x0000000B
	.4byte lbl_8027E30D
	.4byte 0x00000000
	.4byte 0x0000000C
	.4byte lbl_8027E318
	.4byte 0x00000000
	.4byte 0x0000000D
	.4byte lbl_8027E323
	.4byte 0x00000000
	.4byte 0x0000000E
	.4byte lbl_8027E32E
	.4byte 0x00000000
	.4byte 0x0000000F
	.4byte lbl_8027E339
	.4byte 0x00000000
	.4byte 0x00000010
	.4byte lbl_8027E344
	.4byte 0x00000000
	.4byte 0x00000011
	.4byte lbl_8027E34F
	.4byte 0x00000000
	.4byte 0x00000012
	.4byte lbl_8027E35A
	.4byte 0x00000000
	.4byte 0x00000013
	.4byte lbl_8027E365
	.4byte 0x00000000
	.4byte 0x00000014
	.4byte lbl_8027E370
	.4byte 0x00000000
	.4byte 0x00000015
	.4byte lbl_8027E37B
	.4byte 0x00000000
	.4byte 0x00000016
	.4byte lbl_8027E386
	.4byte 0x00000000
	.4byte 0x00000017
	.4byte lbl_8027E391
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte lbl_8027E39C
	.4byte 0x00000000
	.4byte 0x00000019
	.4byte lbl_8027E3A7
	.4byte 0x00000000
	.4byte 0x0000001A
	.4byte lbl_8027E3B2
	.4byte 0x00000000
	.4byte 0x0000001B
	.4byte lbl_8027E3BD
	.4byte 0x00000000
	.4byte 0x0000001C
	.4byte lbl_8027E3C8
	.4byte 0x00000000
	.4byte 0x0000001D
	.4byte lbl_8027E3C8
	.4byte 0x00000000
	.4byte 0x0000001E
	.4byte lbl_8027E3D3
	.4byte 0x00000000
	.4byte 0x0000001F
	.4byte lbl_8027E3DE
	.4byte 0x00000000
	.4byte 0x00000063
	.4byte lbl_8027E3E9
	.4byte 0x00000000
	.4byte 0x000003E7
	.4byte lbl_8027E3F9
	.4byte 0x00000000
	.4byte 0x00000020
	.4byte lbl_8027E406
	.4byte 0x00000000
	.4byte 0x0000005B
	.4byte lbl_8027E413
	.4byte 0x00000000
	.4byte 0x0000005C
	.4byte lbl_8027E413
	.4byte 0x00000000
	.4byte 0x0000005D
	.4byte lbl_8027E413
	.4byte 0x00000000
	.4byte 0x0000005E
	.4byte lbl_8027E413
	.4byte 0x00000000
	.4byte 0x0000005F
	.4byte lbl_8027E413
	.4byte 0x00000000
	.4byte 0x00000060
	.4byte lbl_8027E413
	.4byte 0x00000000
.endobj lbl_80299A78

# .data:0x16978 | 0x80299C58 | size: 0x1C
.obj lbl_80299C58, global
	.4byte 0x00002003
	.4byte lbl_8027E422
	.4byte 0x0000201A
	.4byte fn_801DE2FC
	.4byte 0x0000200F
	.4byte fn_801DE274
	.4byte 0x00000000
.endobj lbl_80299C58

# .data:0x16994 | 0x80299C74 | size: 0x14
.obj lbl_80299C74, global
	.4byte 0x00002003
	.4byte lbl_8027E430
	.4byte 0x0000201A
	.4byte fn_801DDE44
	.4byte 0x00000000
.endobj lbl_80299C74

# .data:0x169A8 | 0x80299C88 | size: 0x3C
.obj lbl_80299C88, global
	.4byte 0x00002003
	.4byte lbl_8027E4B6
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_801DC1C8
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801DC454
	.4byte 0x0005100A
	.4byte 0x0000201A
	.4byte fn_801DC1F0
	.4byte 0x0000200F
	.4byte fn_801DC1C8
	.4byte 0x0005100A
	.4byte 0x00000000
.endobj lbl_80299C88

# .data:0x169E4 | 0x80299CC4 | size: 0x5C
.obj lbl_80299CC4, global
	.4byte 0x00002003
	.4byte lbl_8027E4C8
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000001
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0001100A
	.4byte 0x00001104
	.4byte 0x00002004
	.4byte fn_801D3BD0
	.4byte 0x0000200F
	.4byte fn_801D3C88
	.4byte 0x0000200F
	.4byte fn_801DBD84
	.4byte 0x0000200F
	.4byte fn_800A7C94
	.4byte 0x0000201A
	.4byte fn_801D3D3C
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80299CC4

# .data:0x16A40 | 0x80299D20 | size: 0x1C
.obj jumptable_80299D20, global
	.4byte fn_801D3D3C+0x45CC
	.4byte fn_801D3D3C+0x45D8
	.4byte fn_801D3D3C+0x45E4
	.4byte fn_801D3D3C+0x45F0
	.4byte fn_801D3D3C+0x45FC
	.4byte fn_801D3D3C+0x4AF0
	.4byte fn_801D3D3C+0x4608
.endobj jumptable_80299D20

# .data:0x16A5C | 0x80299D3C | size: 0x28
.obj jumptable_80299D3C, global
	.4byte fn_801D88B8+0x320
	.4byte fn_801D88B8+0x260
	.4byte fn_801D88B8+0x280
	.4byte fn_801D88B8+0x320
	.4byte fn_801D88B8+0x320
	.4byte fn_801D88B8+0x2A0
	.4byte fn_801D88B8+0x2C0
	.4byte fn_801D88B8+0x2E0
	.4byte fn_801D88B8+0x320
	.4byte fn_801D88B8+0x300
.endobj jumptable_80299D3C

# .data:0x16A84 | 0x80299D64 | size: 0x28
.obj jumptable_80299D64, global
	.4byte fn_801DB5B4+0x700
	.4byte fn_801DB5B4+0x640
	.4byte fn_801DB5B4+0x660
	.4byte fn_801DB5B4+0x700
	.4byte fn_801DB5B4+0x700
	.4byte fn_801DB5B4+0x680
	.4byte fn_801DB5B4+0x6A0
	.4byte fn_801DB5B4+0x6C0
	.4byte fn_801DB5B4+0x700
	.4byte fn_801DB5B4+0x6E0
.endobj jumptable_80299D64

# .data:0x16AAC | 0x80299D8C | size: 0x4
.obj gap_07_80299D8C_data, global
.hidden gap_07_80299D8C_data
	.4byte 0x00000000
.endobj gap_07_80299D8C_data

# .data:0x16AB0 | 0x80299D90 | size: 0x38
.obj lbl_80299D90, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801DF50C
	.4byte fn_8013507C
	.4byte fn_8013F54C
	.4byte fn_8013F3D0
	.4byte fn_801DE474
	.4byte fn_8013F3C8
	.4byte fn_8013F3C4
	.4byte fn_801DE3D8
	.4byte fn_801D3A4C
	.4byte fn_801DF4A4
	.4byte fn_801DF468
	.4byte 0x00000000
.endobj lbl_80299D90

# .data:0x16AE8 | 0x80299DC8 | size: 0x20
.obj lbl_80299DC8, global
	.4byte 0x00002003
	.4byte lbl_8027EA81
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E329C
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299DC8

# .data:0x16B08 | 0x80299DE8 | size: 0x28
.obj lbl_80299DE8, global
	.4byte 0x00002003
	.4byte lbl_8027EA8D
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E3214
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E31C8
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299DE8

# .data:0x16B30 | 0x80299E10 | size: 0x50
.obj lbl_80299E10, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E2084
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E21B0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E218C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E204C
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299E10

# .data:0x16B80 | 0x80299E60 | size: 0x3C
.obj lbl_80299E60, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E14F4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E218C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299E60

# .data:0x16BBC | 0x80299E9C | size: 0x3C
.obj lbl_80299E9C, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E1168
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E218C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299E9C

# .data:0x16BF8 | 0x80299ED8 | size: 0x44
.obj lbl_80299ED8, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E0D30
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E0B94
	.4byte 0x0000200F
	.4byte fn_801E218C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299ED8

# .data:0x16C3C | 0x80299F1C | size: 0x30
.obj lbl_80299F1C, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E20C4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E0114
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801E218C
	.4byte 0x0000100A
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299F1C

# .data:0x16C6C | 0x80299F4C | size: 0x5C
.obj lbl_80299F4C, global
	.4byte 0x00002003
	.4byte lbl_8027EA97
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801DFB4C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801DF960
	.4byte 0x00001001
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801DFB4C
	.4byte 0x0000100A
	.4byte 0x00002010
	.4byte fn_801DFBE4
	.4byte 0x0063100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801DF600
	.4byte 0x0000100A
	.4byte 0x0063100C
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_80299F4C

# .data:0x16CC8 | 0x80299FA8 | size: 0x1C
.obj lbl_80299FA8, global
	.4byte lbl_8027EBC8
	.4byte lbl_8027EBD5
	.4byte lbl_8027EBE5
	.4byte lbl_8027EBF5
	.4byte lbl_8027EC05
	.4byte lbl_8027EC15
	.4byte lbl_8027EBD5
.endobj lbl_80299FA8

# .data:0x16CE4 | 0x80299FC4 | size: 0x1C
.obj lbl_80299FC4, global
	.4byte lbl_8027EC25
	.4byte lbl_8027EC38
	.4byte lbl_8027EC4E
	.4byte lbl_8027EC64
	.4byte lbl_8027EC7A
	.4byte lbl_8027EC90
	.4byte lbl_8027EC38
.endobj lbl_80299FC4

# .data:0x16D00 | 0x80299FE0 | size: 0x148
.obj lbl_80299FE0, global
	.4byte 0x00002003
	.4byte lbl_8027ECA6
	.4byte 0x54911001
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000085
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x0000200F
	.4byte fn_801E9C24
	.4byte 0x0000201A
	.4byte fn_801E9B80
	.4byte 0x00002004
	.4byte fn_801E9864
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801E9978
	.4byte 0x00022102
	.4byte 0x00000085
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_801E460C
	.4byte 0x00041001
	.4byte 0x0000201A
	.4byte fn_801E97D4
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801E96D0
	.4byte 0x00032102
	.4byte 0x00000085
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x0000200F
	.4byte fn_801E9D0C
	.4byte 0x0000200F
	.4byte fn_801E9D3C
	.4byte 0x0000200F
	.4byte fn_801E960C
	.4byte 0x0000100A
	.4byte 0x00022102
	.4byte 0x00000085
	.4byte 0x0001100C
	.4byte 0x00031001
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000200F
	.4byte fn_801E9D3C
	.4byte 0x0000200F
	.4byte fn_801E9D68
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0000200F
	.4byte fn_800A7EC4
	.4byte 0x0000200F
	.4byte fn_801E9C24
	.4byte 0x0000201A
	.4byte fn_801E9B80
	.4byte 0x00002004
	.4byte fn_801E9864
	.4byte 0x0000200F
	.4byte fn_801E9958
	.4byte 0x00022102
	.4byte 0x00000085
	.4byte 0x0001100C
	.4byte 0x00051001
	.4byte 0x00032102
	.4byte 0x00000085
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00022102
	.4byte 0x00000085
	.4byte 0x00000000
.endobj lbl_80299FE0

# .data:0x16E48 | 0x8029A128 | size: 0x1C
.obj lbl_8029A128, global
	.4byte 0x00002003
	.4byte lbl_8027EF09
	.4byte 0x00001023
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_801EBF7C
	.4byte 0x00000000
.endobj lbl_8029A128

# .data:0x16E64 | 0x8029A144 | size: 0x20
.obj lbl_8029A144, global
	.4byte lbl_80368378
	.4byte lbl_80368380
	.4byte lbl_80368388
	.4byte lbl_80368390
	.4byte lbl_80368398
	.4byte lbl_803683A0
	.4byte lbl_803683A8
	.4byte 0x00000000
.endobj lbl_8029A144

# .data:0x16E84 | 0x8029A164 | size: 0x170
.obj lbl_8029A164, global
	.4byte 0x00002003
	.4byte lbl_8027EF21
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_801EBB00
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0000200F
	.4byte fn_801EBE60
	.4byte 0x00001206
	.4byte 0x0000201A
	.4byte fn_801EBE00
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00002011
	.4byte fn_8008A578
	.4byte 0x00022103
	.4byte 0x000000C8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801EBBB8
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801EB7A8
	.4byte 0x00021201
	.4byte fn_80070F54+0x2AC
	.4byte 0x82021200
	.4byte 0x83041200
	.4byte 0x84081200
	.4byte 0x85091200
	.4byte 0x86051200
	.4byte 0x54911001
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801EB72C
	.4byte 0x00031001
	.4byte 0x0000201A
	.4byte fn_801EB294
	.4byte 0x0001100C
	.4byte 0x00041001
	.4byte 0x0000200F
	.4byte fn_801EB23C
	.4byte 0x0000201A
	.4byte fn_801EB08C
	.4byte 0x0001100C
	.4byte 0x00051001
	.4byte 0x0000200F
	.4byte fn_801EAF34
	.4byte 0x00061001
	.4byte 0x0000200F
	.4byte fn_801EAEC8
	.4byte 0x00071001
	.4byte 0x0000200F
	.4byte fn_801EAE68
	.4byte 0x0000201A
	.4byte fn_801EAC90
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x00081001
	.4byte 0x00032103
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801EB058
	.4byte 0x0000201A
	.4byte fn_801EB020
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x00091001
	.4byte 0x00032103
	.4byte 0x00000032
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801EAFEC
	.4byte 0x0000201A
	.4byte fn_801EAFB4
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x0001100C
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_801EAC4C
	.4byte 0x0000201A
	.4byte fn_801EAC14
	.4byte 0x0000200F
	.4byte fn_8018DB4C
	.4byte 0x54911001
	.4byte 0x000B1001
	.4byte 0x00000000
.endobj lbl_8029A164

# .data:0x16FF4 | 0x8029A2D4 | size: 0x80
.obj lbl_8029A2D4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_801EBFB0
	.4byte fn_801EBFA0
	.4byte fn_801EBFA4
	.4byte fn_800720C8
	.4byte fn_80025478
	.4byte fn_80025440
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_801EC02C
	.4byte fn_80024DE4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_801EC184
	.4byte fn_800255A8
	.4byte fn_800723C4
	.4byte fn_800723CC
	.4byte fn_801EBFA8
	.4byte fn_800255D8
	.4byte fn_800721A4
	.4byte fn_801EC140
	.4byte fn_801EC17C
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_800255BC
	.4byte fn_800723A4
	.4byte fn_800723B4
	.4byte fn_800255F4
	.4byte fn_80071F5C
.endobj lbl_8029A2D4

# .data:0x17074 | 0x8029A354 | size: 0x54
.obj lbl_8029A354, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC370
	.4byte fn_801EC39C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC3AC
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC3C0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A354

# .data:0x170C8 | 0x8029A3A8 | size: 0x54
.obj lbl_8029A3A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC4F0
	.4byte fn_801EC51C
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC52C
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A3A8

# .data:0x1711C | 0x8029A3FC | size: 0x54
.obj lbl_8029A3FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC558
	.4byte fn_801EC584
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC594
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC5A8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A3FC

# .data:0x17170 | 0x8029A450 | size: 0x54
.obj lbl_8029A450, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC5C0
	.4byte fn_801EC5EC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC5FC
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC610
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A450

# .data:0x171C4 | 0x8029A4A4 | size: 0x54
.obj lbl_8029A4A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC628
	.4byte fn_801EC654
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC664
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC678
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A4A4

# .data:0x17218 | 0x8029A4F8 | size: 0x54
.obj lbl_8029A4F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC690
	.4byte fn_801EC6BC
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC6CC
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC6D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A4F8

# .data:0x1726C | 0x8029A54C | size: 0x54
.obj lbl_8029A54C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801EC74C
	.4byte fn_801EC778
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_801EC788
	.4byte fn_80024364
	.4byte fn_801EC3E4
	.4byte fn_801EC79C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_80071CE8
.endobj lbl_8029A54C

# .data:0x172C0 | 0x8029A5A0 | size: 0x1C
.obj lbl_8029A5A0, global
	.4byte 0x00002003
	.4byte lbl_8027F33A
	.4byte 0x0000201A
	.4byte fn_801F109C
	.4byte 0x0000201A
	.4byte fn_801F0E4C
	.4byte 0x00000000
.endobj lbl_8029A5A0

# .data:0x172DC | 0x8029A5BC | size: 0x40
.obj lbl_8029A5BC, global
	.4byte 0x00002003
	.4byte lbl_8027F348
	.4byte 0x0000200F
	.4byte fn_801F0A74
	.4byte 0x00002004
	.4byte fn_801F0A08
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000100B
	.4byte 0x000A1001
	.4byte 0x0000200F
	.4byte fn_801F09E8
	.4byte 0x0000201A
	.4byte fn_801F0718
	.4byte 0x000A100C
	.4byte 0x00000000
.endobj lbl_8029A5BC

# .data:0x1731C | 0x8029A5FC | size: 0x114
.obj lbl_8029A5FC, global
	.4byte 0x00002003
	.4byte lbl_8027F364
	.4byte 0x0000200F
	.4byte fn_801EDEC8
	.4byte 0x00001104
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801EDB70
	.4byte 0x0000200F
	.4byte fn_801EE098
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801EDB38
	.4byte 0x0000200F
	.4byte fn_801EDF7C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8002D44C
	.4byte 0x0000100A
	.4byte 0x0000100C
	.4byte 0x000A1001
	.4byte 0x0010100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801EDDF0
	.4byte 0x00002004
	.4byte fn_801EDBC0
	.4byte 0x00003105
	.4byte lbl_8027F369
	.4byte 0x00800000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801EE054
	.4byte 0x0000200F
	.4byte fn_801EED94
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0000201A
	.4byte fn_801EED74
	.4byte 0x0000200F
	.4byte fn_801EE018
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x0002100A
	.4byte 0x0000200F
	.4byte fn_801EEBC0
	.4byte 0x0000100A
	.4byte 0x00001106
	.4byte 0x0000200F
	.4byte fn_8002D46C
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801EDFCC
	.4byte 0x0000200F
	.4byte fn_801EDEE4
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801EDAC8
	.4byte 0x0000100A
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00631001
	.4byte 0x00000000
.endobj lbl_8029A5FC

# .data:0x17430 | 0x8029A710 | size: 0x24
.obj lbl_8029A710, global
	.4byte lbl_8027F36C
	.4byte lbl_8027F373
	.4byte lbl_8027F37A
	.4byte lbl_8027F381
	.4byte lbl_8027F388
	.4byte lbl_8027F38F
	.4byte lbl_8027F396
	.4byte lbl_8027F39D
	.4byte lbl_8027F3A4
.endobj lbl_8029A710

# .data:0x17454 | 0x8029A734 | size: 0x24
.obj lbl_8029A734, global
	.4byte lbl_8027F3AB
	.4byte lbl_8027F3B2
	.4byte lbl_8027F3B9
	.4byte lbl_8027F3C0
	.4byte lbl_8027F3C7
	.4byte lbl_8027F3CE
	.4byte lbl_8027F3D5
	.4byte lbl_8027F3DC
	.4byte lbl_8027F3E3
.endobj lbl_8029A734

# .data:0x17478 | 0x8029A758 | size: 0x28
.obj lbl_8029A758, global
	.4byte lbl_80339270
	.4byte lbl_80339278
	.4byte lbl_80339280
	.4byte lbl_80339288
	.4byte lbl_80339290
	.4byte lbl_80339298
	.4byte lbl_803392A0
	.4byte lbl_803392A8
	.4byte lbl_803392B0
	.4byte 0x00000000
.endobj lbl_8029A758

# .data:0x174A0 | 0x8029A780 | size: 0x2C
.obj lbl_8029A780, global
	.4byte 0x0000200F
	.4byte fn_80162054
	.4byte 0x00002004
	.4byte fn_80161F7C
	.4byte 0x0000200F
	.4byte fn_801ED940
	.4byte 0x000A100A
	.4byte 0x0000200F
	.4byte fn_801ED8CC
	.4byte 0x0000100A
	.4byte 0x00000000
.endobj lbl_8029A780

# .data:0x174CC | 0x8029A7AC | size: 0x24
.obj jumptable_8029A7AC, global
	.4byte fn_801EDBC0+0x1B4
	.4byte fn_801EDBC0+0x1C4
	.4byte fn_801EDBC0+0x1D4
	.4byte fn_801EDBC0+0x1E4
	.4byte fn_801EDBC0+0x210
	.4byte fn_801EDBC0+0x210
	.4byte fn_801EDBC0+0x210
	.4byte fn_801EDBC0+0x1F4
	.4byte fn_801EDBC0+0x204
.endobj jumptable_8029A7AC

# .data:0x174F0 | 0x8029A7D0 | size: 0x24
.obj jumptable_8029A7D0, global
	.4byte fn_801EE0C8+0x5C
	.4byte fn_801EE0C8+0x70
	.4byte fn_801EE0C8+0x258
	.4byte fn_801EE0C8+0x43C
	.4byte fn_801EE0C8+0x5C8
	.4byte fn_801EE0C8+0x5EC
	.4byte fn_801EE0C8+0x614
	.4byte fn_801EE0C8+0x680
	.4byte fn_801EE0C8+0x244
.endobj jumptable_8029A7D0

# .data:0x17514 | 0x8029A7F4 | size: 0x80
.obj lbl_8029A7F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_801F10D4
	.4byte fn_800255C4
	.4byte fn_801F11A4
	.4byte fn_80072100
	.4byte fn_800708B0
	.4byte fn_801F1110
	.4byte fn_801F1100
	.4byte fn_801F1108
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_800704F0
	.4byte fn_800703DC
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_80024B6C
	.4byte fn_800255A8
	.4byte fn_80072328
	.4byte fn_80072320
	.4byte fn_800721D8
	.4byte fn_800721AC
	.4byte fn_800721A4
	.4byte fn_80072298
	.4byte fn_800722DC
	.4byte fn_80072270
	.4byte fn_80072278
	.4byte fn_80072238
	.4byte fn_80072240
	.4byte fn_80072250
	.4byte fn_80072260
	.4byte fn_80071F5C
.endobj lbl_8029A7F4

# .data:0x17594 | 0x8029A874 | size: 0x54
.obj lbl_8029A874, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800254DC
	.4byte fn_801F16A0
	.4byte fn_80025528
	.4byte fn_800254B0
	.4byte fn_800254EC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_801F1644
	.4byte fn_801F16EC
	.4byte fn_801F16D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte fn_80071B88
	.4byte fn_801F1848
.endobj lbl_8029A874

# .data:0x175E8 | 0x8029A8C8 | size: 0x48
.obj lbl_8029A8C8, global
	.4byte lbl_8027F738
	.4byte lbl_8027F746
	.4byte 0x00000000
	.4byte lbl_8027F74E
	.4byte lbl_8027F75E
	.4byte 0x01000000
	.4byte lbl_8027F766
	.4byte lbl_8027F774
	.4byte 0x02000000
	.4byte lbl_8027F77C
	.4byte lbl_8027F78A
	.4byte 0x03000000
	.4byte lbl_8027F792
	.4byte lbl_8027F7A0
	.4byte 0x04000000
	.4byte lbl_8027F7A8
	.4byte lbl_8027F7B6
	.4byte 0x05000000
.endobj lbl_8029A8C8

# .data:0x17630 | 0x8029A910 | size: 0xD8
.obj lbl_8029A910, global
	.4byte 0x00002003
	.4byte lbl_8027F7BE
	.4byte 0x00003105
	.4byte lbl_8027F7CA
	.4byte 0x00600000
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000064
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F20F0
	.4byte 0x0000201A
	.4byte fn_801F20A8
	.4byte 0x00002005
	.4byte fn_801F230C
	.4byte 0x00001001
	.4byte 0x00022102
	.4byte 0x000000FA
	.4byte 0x0000201A
	.4byte fn_801F1EC4
	.4byte 0x00001104
	.4byte 0x00032102
	.4byte 0x000000FA
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F1E8C
	.4byte 0x00001106
	.4byte 0x0002100C
	.4byte 0x00011001
	.4byte 0x00032102
	.4byte 0x000000FA
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F1E78
	.4byte 0x00022102
	.4byte 0x0000000A
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F1E38
	.4byte 0x0000201A
	.4byte fn_801F1DD8
	.4byte 0x0000200F
	.4byte fn_800A5CF4
	.4byte 0x00032102
	.4byte 0x00000064
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800A5CBC
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F1DC4
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x00000000
.endobj lbl_8029A910

# .data:0x17708 | 0x8029A9E8 | size: 0x178
.obj lbl_8029A9E8, global
	.4byte lbl_8027F8A3
	.4byte lbl_8027F8AB
	.4byte lbl_8027F8B8
	.4byte lbl_8027F8C3
	.4byte lbl_8027F8D3
	.4byte lbl_8027F8DD
	.4byte lbl_8027F8EC
	.4byte lbl_8027F8F5
	.4byte lbl_8027F903
	.4byte lbl_8027F90E
	.4byte lbl_8027F91E
	.4byte lbl_8027F929
	.4byte lbl_8027F939
	.4byte lbl_8027F944
	.4byte lbl_8027F954
	.4byte lbl_8027F960
	.4byte lbl_8027F971
	.4byte lbl_8027F97A
	.4byte lbl_8027F988
	.4byte lbl_8027F993
	.4byte lbl_8027F9A3
	.4byte lbl_8027F9AE
	.4byte lbl_8027F9BE
	.4byte lbl_8027F9C7
	.4byte lbl_8027F9D5
	.4byte lbl_8027F9DE
	.4byte lbl_8027F9EC
	.4byte lbl_8027F9F6
	.4byte lbl_8027FA05
	.4byte lbl_8027FA0F
	.4byte lbl_8027FA1E
	.4byte lbl_8027FA27
	.4byte lbl_8027FA36
	.4byte lbl_8027FA40
	.4byte lbl_8027FA4F
	.4byte lbl_8027FA58
	.4byte lbl_8027FA66
	.4byte lbl_8027FA72
	.4byte lbl_8027FA84
	.4byte lbl_8027FA8F
	.4byte lbl_8027FA9F
	.4byte lbl_8027FAA9
	.4byte lbl_8027FAB8
	.4byte lbl_8027FAC1
	.4byte lbl_8027FACF
	.4byte lbl_8027FADA
	.4byte lbl_8027FAEA
	.4byte lbl_8027FAF6
	.4byte lbl_8027FB07
	.4byte lbl_8027FB16
	.4byte lbl_8027FB2B
	.4byte lbl_8027FB36
	.4byte lbl_8027FB46
	.4byte lbl_8027FB51
	.4byte lbl_8027FB61
	.4byte lbl_8027FB6E
	.4byte lbl_8027FB80
	.4byte lbl_8027FB8D
	.4byte lbl_8027FB9F
	.4byte lbl_8027FBA9
	.4byte lbl_8027FBB8
	.4byte lbl_8027FBC3
	.4byte lbl_8027FBD3
	.4byte lbl_8027FBDD
	.4byte lbl_8027FBEC
	.4byte lbl_8027FBF7
	.4byte lbl_8027FC07
	.4byte lbl_8027FC14
	.4byte lbl_8027FC26
	.4byte lbl_8027FC2E
	.4byte lbl_8027FC3B
	.4byte lbl_8027FC44
	.4byte lbl_8027FC52
	.4byte lbl_8027FC5E
	.4byte lbl_8027FC6F
	.4byte lbl_8027FC7B
	.4byte lbl_8027FC8C
	.4byte lbl_8027FC99
	.4byte lbl_8027FCAB
	.4byte lbl_8027FCB5
	.4byte lbl_8027FCC4
	.4byte lbl_8027FCD6
	.4byte lbl_8027FCE7
	.4byte lbl_8027FCEF
	.4byte lbl_8027FCFC
	.4byte lbl_8027FD06
	.4byte lbl_8027FD15
	.4byte lbl_8027FD20
	.4byte lbl_8027FD30
	.4byte lbl_8027FD3C
	.4byte lbl_8027FD4D
	.4byte lbl_8027FD58
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029A9E8

# .data:0x17880 | 0x8029AB60 | size: 0x208
.obj lbl_8029AB60, global
	.4byte lbl_8027FD68
	.4byte lbl_8027FD70
	.4byte lbl_8027FD7D
	.4byte lbl_8027FD88
	.4byte lbl_8027FD98
	.4byte lbl_8027FDA1
	.4byte lbl_8027FDAF
	.4byte lbl_8027FDB9
	.4byte lbl_8027FDC8
	.4byte lbl_8027FDD1
	.4byte lbl_8027FDDF
	.4byte lbl_8027FDE8
	.4byte lbl_8027FDF6
	.4byte lbl_8027FDFF
	.4byte lbl_8027FE0D
	.4byte lbl_8027FE17
	.4byte lbl_8027FE26
	.4byte lbl_8027FE30
	.4byte lbl_8027FE3F
	.4byte lbl_8027FE48
	.4byte lbl_8027FE56
	.4byte lbl_8027FE5E
	.4byte lbl_8027FE6B
	.4byte lbl_8027FE74
	.4byte lbl_8027FE82
	.4byte lbl_8027FE8B
	.4byte lbl_8027FE99
	.4byte lbl_8027FEA5
	.4byte lbl_8027FEB6
	.4byte lbl_8027FEC1
	.4byte lbl_8027FED1
	.4byte lbl_8027FEDA
	.4byte lbl_8027FEE8
	.4byte lbl_8027FEF4
	.4byte lbl_8027FF05
	.4byte lbl_8027FF0E
	.4byte lbl_8027FF1C
	.4byte lbl_8027FF24
	.4byte lbl_8027FF31
	.4byte lbl_8027FF3C
	.4byte lbl_8027FF4C
	.4byte lbl_8027FF55
	.4byte lbl_8027FF63
	.4byte lbl_8027FF6C
	.4byte lbl_8027FF7A
	.4byte lbl_8027FF85
	.4byte lbl_8027FF95
	.4byte lbl_8027FFA0
	.4byte lbl_8027FFB0
	.4byte lbl_8027FFB9
	.4byte lbl_8027FFC7
	.4byte lbl_8027FFD1
	.4byte lbl_8027FFE0
	.4byte lbl_8027FFEA
	.4byte lbl_8027FFF9
	.4byte lbl_80280001
	.4byte lbl_8028000E
	.4byte lbl_80280016
	.4byte lbl_80280023
	.4byte lbl_8028002D
	.4byte lbl_8028003C
	.4byte lbl_80280049
	.4byte lbl_8028005B
	.4byte lbl_80280065
	.4byte lbl_80280074
	.4byte lbl_8028007E
	.4byte lbl_8028008D
	.4byte lbl_80280097
	.4byte lbl_802800A6
	.4byte lbl_802800B2
	.4byte lbl_802800C3
	.4byte lbl_802800CE
	.4byte lbl_802800DE
	.4byte lbl_802800E8
	.4byte lbl_802800F7
	.4byte lbl_80280100
	.4byte lbl_8028010E
	.4byte lbl_80280119
	.4byte lbl_80280129
	.4byte lbl_80280135
	.4byte lbl_80280146
	.4byte lbl_80280151
	.4byte lbl_80280161
	.4byte lbl_8028016C
	.4byte lbl_8028017C
	.4byte lbl_80280189
	.4byte lbl_8028019B
	.4byte lbl_802801A6
	.4byte lbl_802801B6
	.4byte lbl_802801BD
	.4byte lbl_802801C9
	.4byte lbl_802801D2
	.4byte lbl_802801E0
	.4byte lbl_802801EA
	.4byte lbl_802801F9
	.4byte lbl_80280205
	.4byte lbl_80280216
	.4byte lbl_80280220
	.4byte lbl_8028022F
	.4byte lbl_80280238
	.4byte lbl_80280246
	.4byte lbl_80280250
	.4byte lbl_8028025F
	.4byte lbl_80280269
	.4byte lbl_80280278
	.4byte lbl_80280282
	.4byte lbl_80280291
	.4byte lbl_8028029E
	.4byte lbl_802802B0
	.4byte lbl_802802BA
	.4byte lbl_802802C9
	.4byte lbl_802802D4
	.4byte lbl_802802E4
	.4byte lbl_802802F0
	.4byte lbl_80280301
	.4byte lbl_8028030C
	.4byte lbl_8028031C
	.4byte lbl_80280327
	.4byte lbl_80280337
	.4byte lbl_80280341
	.4byte lbl_80280350
	.4byte lbl_80280359
	.4byte lbl_80280367
	.4byte lbl_80280375
	.4byte lbl_80280388
	.4byte lbl_80280393
	.4byte lbl_802803A3
	.4byte lbl_802803AE
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029AB60

# .data:0x17A88 | 0x8029AD68 | size: 0x1B0
.obj lbl_8029AD68, global
	.4byte lbl_802803BE
	.4byte lbl_802803C6
	.4byte lbl_802803D3
	.4byte lbl_802803DC
	.4byte lbl_802803EA
	.4byte lbl_802803F3
	.4byte lbl_80280401
	.4byte lbl_8028040D
	.4byte lbl_8028041E
	.4byte lbl_80280427
	.4byte lbl_80280435
	.4byte lbl_80280440
	.4byte lbl_80280450
	.4byte lbl_8028045A
	.4byte lbl_80280469
	.4byte lbl_80280471
	.4byte lbl_8028047E
	.4byte lbl_80280487
	.4byte lbl_80280495
	.4byte lbl_802804A1
	.4byte lbl_802804B2
	.4byte lbl_802804BB
	.4byte lbl_802804C9
	.4byte lbl_802804D4
	.4byte lbl_802804E4
	.4byte lbl_802804F0
	.4byte lbl_80280388
	.4byte lbl_80280501
	.4byte lbl_8027FD7D
	.4byte lbl_80280511
	.4byte lbl_80280521
	.4byte lbl_8028052B
	.4byte lbl_8028053A
	.4byte lbl_80280546
	.4byte lbl_802800DE
	.4byte lbl_80280557
	.4byte lbl_802803A3
	.4byte lbl_80280566
	.4byte lbl_80280576
	.4byte lbl_8028057F
	.4byte lbl_8028058D
	.4byte lbl_80280595
	.4byte lbl_802805A2
	.4byte lbl_802805B0
	.4byte lbl_802805C3
	.4byte lbl_802805CE
	.4byte lbl_802805DE
	.4byte lbl_802805E8
	.4byte lbl_802805F7
	.4byte lbl_80280601
	.4byte lbl_80280610
	.4byte lbl_8028061A
	.4byte lbl_80280629
	.4byte lbl_80280635
	.4byte lbl_80280646
	.4byte lbl_80280651
	.4byte lbl_80280661
	.4byte lbl_8028066D
	.4byte lbl_8028067E
	.4byte lbl_80280688
	.4byte lbl_80280697
	.4byte lbl_802806A3
	.4byte lbl_802806B4
	.4byte lbl_802806BE
	.4byte lbl_802806CD
	.4byte lbl_802806D6
	.4byte lbl_802806E4
	.4byte lbl_802806EE
	.4byte lbl_802806FD
	.4byte lbl_80280707
	.4byte lbl_80280278
	.4byte lbl_80280716
	.4byte lbl_80280725
	.4byte lbl_8028072E
	.4byte lbl_8028073C
	.4byte lbl_80280747
	.4byte lbl_80280757
	.4byte lbl_80280761
	.4byte lbl_80280770
	.4byte lbl_8028077B
	.4byte lbl_8028078B
	.4byte lbl_80280795
	.4byte lbl_802807A4
	.4byte lbl_802807AF
	.4byte lbl_802807BF
	.4byte lbl_802807C9
	.4byte lbl_80280291
	.4byte lbl_802807D8
	.4byte lbl_802807EA
	.4byte lbl_802807F5
	.4byte lbl_80280805
	.4byte lbl_8028080F
	.4byte lbl_8028081E
	.4byte lbl_80280829
	.4byte lbl_80280839
	.4byte lbl_80280844
	.4byte lbl_80280854
	.4byte lbl_8028085E
	.4byte lbl_8028086D
	.4byte lbl_8028087B
	.4byte lbl_8028088E
	.4byte lbl_80280899
	.4byte lbl_802808A9
	.4byte lbl_802808B3
	.4byte lbl_802808C2
	.4byte lbl_802808D7
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029AD68

# .data:0x17C38 | 0x8029AF18 | size: 0x60
.obj lbl_8029AF18, global
	.4byte lbl_802808F1
	.4byte lbl_802808FB
	.4byte lbl_8028090A
	.4byte lbl_80280913
	.4byte lbl_80280921
	.4byte lbl_8028092A
	.4byte lbl_80280938
	.4byte lbl_80280943
	.4byte lbl_80280953
	.4byte lbl_8028095F
	.4byte lbl_80280970
	.4byte lbl_8028097B
	.4byte lbl_8028098B
	.4byte lbl_80280996
	.4byte lbl_802809A6
	.4byte lbl_802809B2
	.4byte lbl_802809C3
	.4byte lbl_802809CD
	.4byte lbl_802809DC
	.4byte lbl_802809E5
	.4byte lbl_802809F3
	.4byte lbl_802809FD
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029AF18

# .data:0x17C98 | 0x8029AF78 | size: 0xF0
.obj lbl_8029AF78, global
	.4byte 0x00002003
	.4byte lbl_80280A0C
	.4byte 0x00003105
	.4byte lbl_80280A19
	.4byte 0x00600000
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000064
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F3D08
	.4byte 0x0000201A
	.4byte fn_801F3CB0
	.4byte 0x00002005
	.4byte fn_801F3E60
	.4byte 0x00001001
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F3A88
	.4byte 0x00022102
	.4byte 0x000000B4
	.4byte 0x0000201A
	.4byte fn_801F3890
	.4byte 0x00011001
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F363C
	.4byte 0x00022102
	.4byte 0x000000B4
	.4byte 0x0000201A
	.4byte fn_801F3338
	.4byte 0x00021001
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F3214
	.4byte 0x0000201A
	.4byte fn_801F31D0
	.4byte 0x00022102
	.4byte 0x000000B4
	.4byte 0x0000201A
	.4byte fn_801F2E08
	.4byte 0x00031001
	.4byte 0x00001104
	.4byte 0x00072102
	.4byte 0x000000FA
	.4byte 0x0000200F
	.4byte fn_801F3214
	.4byte 0x0000201A
	.4byte fn_801F31D0
	.4byte 0x0000201A
	.4byte fn_801F2E08
	.4byte 0x00041001
	.4byte 0x00032102
	.4byte 0x000000B4
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F3C1C
	.4byte 0x00001106
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029AF78

# .data:0x17D88 | 0x8029B068 | size: 0x78
.obj lbl_8029B068, global
	.4byte 0x00002003
	.4byte lbl_80280BA0
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_801F6260
	.4byte 0x0000200F
	.4byte fn_801F6294
	.4byte 0x00011001
	.4byte 0x0000201A
	.4byte fn_801F6170
	.4byte 0x0000201A
	.4byte fn_801F60B0
	.4byte 0x0000201A
	.4byte fn_801F5FE0
	.4byte 0x0000200F
	.4byte fn_801F5F58
	.4byte 0x0000201A
	.4byte fn_801F5E74
	.4byte 0x00001001
	.4byte 0x0000201A
	.4byte fn_801F5DD0
	.4byte 0x0000201A
	.4byte fn_801F5D14
	.4byte 0x0000100C
	.4byte 0x00021001
	.4byte 0x0000200F
	.4byte fn_801F5D08
	.4byte 0x00031001
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_8029B068

# .data:0x17E00 | 0x8029B0E0 | size: 0xB8
.obj lbl_8029B0E0, global
	.4byte 0x00002003
	.4byte lbl_80280BAA
	.4byte 0x0000200F
	.4byte fn_801F5C04
	.4byte 0x00002004
	.4byte fn_801F5BB0
	.4byte 0x00002005
	.4byte fn_801F5C88
	.4byte 0x00022102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801F5BAC
	.4byte 0x0000201A
	.4byte fn_801F5AEC
	.4byte 0x001E100A
	.4byte 0x0000200F
	.4byte fn_801F5CDC
	.4byte 0x0000201A
	.4byte fn_801F5A28
	.4byte 0x0000201A
	.4byte fn_801F5830
	.4byte 0x0000200F
	.4byte fn_801F5544
	.4byte 0x0000200F
	.4byte fn_801F5518
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801F5484
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801F53E0
	.4byte 0x004B1001
	.4byte 0x0000201A
	.4byte fn_801F5374
	.4byte 0x0000100C
	.4byte 0x00591001
	.4byte 0x0000201A
	.4byte fn_801F5308
	.4byte 0x0000100C
	.4byte 0x00631001
	.4byte 0x00032102
	.4byte 0x0000010A
	.4byte 0x00001104
	.4byte 0x00000000
.endobj lbl_8029B0E0

# .data:0x17EB8 | 0x8029B198 | size: 0x60
.obj lbl_8029B198, global
	.4byte 0x00002003
	.4byte lbl_80280D05
	.4byte 0x0000200F
	.4byte fn_801F6594
	.4byte 0x00032102
	.4byte 0x000007D0
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x0000110C
	.4byte 0x0000200F
	.4byte fn_801F6538
	.4byte 0x00022102
	.4byte 0x00000FA0
	.4byte 0x00001104
	.4byte 0x0000201A
	.4byte fn_801F64F4
	.4byte 0x00032102
	.4byte 0x00000FA0
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F64C8
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8029B198

# .data:0x17F18 | 0x8029B1F8 | size: 0x84
.obj lbl_8029B1F8, global
	.4byte 0x00002003
	.4byte lbl_80280D88
	.4byte 0x0000100A
	.4byte 0x00032102
	.4byte 0x00000064
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F7880
	.4byte 0x0000201A
	.4byte fn_801F7838
	.4byte 0x00002005
	.4byte fn_801F7A60
	.4byte 0x0000200F
	.4byte fn_800A7C94
	.4byte 0x00022102
	.4byte 0x000000FA
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801F7750
	.4byte 0x0000201A
	.4byte fn_801F75D4
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801F7434
	.4byte 0x0000201A
	.4byte fn_801F72A4
	.4byte 0x00021001
	.4byte 0x00032102
	.4byte 0x000000FA
	.4byte 0x00001104
	.4byte 0x0000200F
	.4byte fn_801F726C
	.4byte 0x00000000
.endobj lbl_8029B1F8

# .data:0x17F9C | 0x8029B27C | size: 0x5C
.obj lbl_8029B27C, global
	.4byte 0x00002003
	.4byte lbl_80280D94
	.4byte 0x00012102
	.4byte 0x00000000
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801F7200
	.4byte 0x0000201A
	.4byte fn_801F7194
	.4byte 0x0000200F
	.4byte fn_800A7C94
	.4byte 0x00022102
	.4byte 0x0000012C
	.4byte 0x00001104
	.4byte 0x0000201A
	.4byte fn_801F66D4
	.4byte 0x00032102
	.4byte 0x0000012C
	.4byte 0x00001104
	.4byte 0x00631001
	.4byte 0x0000200F
	.4byte fn_801F6670
	.4byte 0x00000000
.endobj lbl_8029B27C

# .data:0x17FF8 | 0x8029B2D8 | size: 0x1C
.obj lbl_8029B2D8, global
	.4byte lbl_80281078
	.4byte lbl_8028108D
	.4byte lbl_802810A6
	.4byte lbl_802810A6
	.4byte lbl_802810A6
	.4byte lbl_802810A6
	.4byte lbl_802810A6
.endobj lbl_8029B2D8

# .data:0x18014 | 0x8029B2F4 | size: 0x38
.obj lbl_8029B2F4, global
	.4byte 0x00002003
	.4byte lbl_802810BF
	.4byte 0x00002004
	.4byte fn_801FA508
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801FA534
	.4byte 0x00002005
	.4byte fn_801FA5DC
	.4byte 0x0000201A
	.4byte fn_801FA874
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_8029B2F4

# .data:0x1804C | 0x8029B32C | size: 0x4C
.obj lbl_8029B32C, global
	.4byte 0x00002003
	.4byte lbl_802810CD
	.4byte 0x00002004
	.4byte fn_801F9DC0
	.4byte 0x0000100A
	.4byte 0x00001001
	.4byte 0x00022102
	.4byte 0x000003E8
	.4byte 0x0000200F
	.4byte fn_801F9E00
	.4byte 0x00002005
	.4byte fn_801FA00C
	.4byte 0x0000201A
	.4byte fn_801FA478
	.4byte 0x00032102
	.4byte 0x000003E8
	.4byte 0x00001104
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_8029B32C

# .data:0x18098 | 0x8029B378 | size: 0x1C
.obj lbl_8029B378, global
	.4byte lbl_802810DB
	.4byte lbl_802810F2
	.4byte lbl_8028110C
	.4byte lbl_80281126
	.4byte lbl_80281140
	.4byte lbl_8028115A
	.4byte lbl_802810F2
.endobj lbl_8029B378

# .data:0x180B4 | 0x8029B394 | size: 0x88
.obj lbl_8029B394, global
	.4byte 0x00002003
	.4byte lbl_80281174
	.4byte 0x00002004
	.4byte fn_801F8A18
	.4byte 0x0000100A
	.4byte 0x00022102
	.4byte 0x000003E8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801F8A98
	.4byte 0x00002005
	.4byte fn_801F8E30
	.4byte 0x0000201A
	.4byte fn_801F9498
	.4byte 0x00002005
	.4byte fn_801F94D8
	.4byte 0x00011001
	.4byte 0x0000200F
	.4byte fn_801F99C4
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_801F9BD8
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_801F9C8C
	.4byte 0x0001100C
	.4byte 0x00021001
	.4byte 0x0000201A
	.4byte fn_801F9CE0
	.4byte 0x00032102
	.4byte 0x000003E8
	.4byte 0x00001104
	.4byte 0x00031001
	.4byte 0x00000000
.endobj lbl_8029B394

# .data:0x1813C | 0x8029B41C | size: 0x1C
.obj lbl_8029B41C, global
	.4byte lbl_8028118C
	.4byte lbl_802811A2
	.4byte lbl_802811BB
	.4byte lbl_802811D4
	.4byte lbl_802811ED
	.4byte lbl_80281206
	.4byte lbl_802811A2
.endobj lbl_8029B41C

# .data:0x18158 | 0x8029B438 | size: 0x40
.obj lbl_8029B438, global
	.4byte 0x00002003
	.4byte lbl_8028121F
	.4byte 0x54911001
	.4byte 0x0000200F
	.4byte fn_801F897C
	.4byte 0x0000200F
	.4byte fn_801F894C
	.4byte 0x0000200F
	.4byte fn_801F892C
	.4byte 0x0000200F
	.4byte fn_801F8880
	.4byte 0x0000200F
	.4byte fn_801F8850
	.4byte 0x0000200F
	.4byte fn_801F87E0
	.4byte 0x00000000
.endobj lbl_8029B438

# .data:0x18198 | 0x8029B478 | size: 0x18
.obj lbl_8029B478, global
	.4byte lbl_80281453
	.4byte lbl_802814AB
	.4byte lbl_802814AB
	.4byte lbl_802814EC
	.4byte lbl_8028153A
	.4byte 0x00000000
.endobj lbl_8029B478

# .data:0x181B0 | 0x8029B490 | size: 0x18
.obj lbl_8029B490, global
	.4byte lbl_802815A5
	.4byte lbl_802815FC
	.4byte lbl_802815FC
	.4byte lbl_80281639
	.4byte lbl_802816A6
	.4byte 0x00000000
.endobj lbl_8029B490

# .data:0x181C8 | 0x8029B4A8 | size: 0x18
.obj lbl_8029B4A8, global
	.4byte lbl_80281721
	.4byte lbl_8028177F
	.4byte lbl_8028177F
	.4byte lbl_802817AB
	.4byte lbl_8028183B
	.4byte 0x00000000
.endobj lbl_8029B4A8

# .data:0x181E0 | 0x8029B4C0 | size: 0x18
.obj lbl_8029B4C0, global
	.4byte lbl_802818D1
	.4byte lbl_80281920
	.4byte lbl_80281920
	.4byte lbl_8028194A
	.4byte lbl_802819CC
	.4byte 0x00000000
.endobj lbl_8029B4C0

# .data:0x181F8 | 0x8029B4D8 | size: 0x18
.obj lbl_8029B4D8, global
	.4byte lbl_80281A56
	.4byte lbl_80281A9D
	.4byte lbl_80281A9D
	.4byte lbl_80281ABF
	.4byte lbl_80281B31
	.4byte 0x00000000
.endobj lbl_8029B4D8

# .data:0x18210 | 0x8029B4F0 | size: 0x18
.obj lbl_8029B4F0, global
	.4byte lbl_80281BB5
	.4byte lbl_80281C13
	.4byte lbl_80281C13
	.4byte lbl_80281C3E
	.4byte lbl_80281CB8
	.4byte 0x00000000
.endobj lbl_8029B4F0

# .data:0x18228 | 0x8029B508 | size: 0x18
.obj lbl_8029B508, global
	.4byte lbl_80281D2F
	.4byte lbl_80281D77
	.4byte lbl_80281D77
	.4byte lbl_80281D9E
	.4byte lbl_80281E07
	.4byte 0x00000000
.endobj lbl_8029B508

# .data:0x18240 | 0x8029B520 | size: 0x20
.obj lbl_8029B520, global
	.4byte lbl_8029B478
	.4byte lbl_8029B490
	.4byte lbl_8029B4A8
	.4byte lbl_8029B4C0
	.4byte lbl_8029B4D8
	.4byte lbl_8029B4F0
	.4byte lbl_8029B508
	.4byte 0x00000000
.endobj lbl_8029B520

# .data:0x18260 | 0x8029B540 | size: 0x10
.obj lbl_8029B540, global
	.4byte 0x00001027
	.4byte 0x0000201A
	.4byte fn_801FDEB8
	.4byte 0x00000000
.endobj lbl_8029B540

# .data:0x18270 | 0x8029B550 | size: 0x24
.obj lbl_8029B550, global
	.4byte 0x00002003
	.4byte lbl_80281EC8
	.4byte 0x00002004
	.4byte fn_801FDE64
	.4byte 0x0000200F
	.4byte fn_801FDE88
	.4byte 0x0000201A
	.4byte fn_801FDC78
	.4byte 0x00000000
.endobj lbl_8029B550

# .data:0x18294 | 0x8029B574 | size: 0x1C
.obj lbl_8029B574, global
	.4byte 0x00002004
	.4byte fn_801FDA08
	.4byte 0x0000200F
	.4byte fn_801FDA40
	.4byte 0x0000201A
	.4byte fn_801FD3B4
	.4byte 0x00000000
.endobj lbl_8029B574

# .data:0x182B0 | 0x8029B590 | size: 0x20
.obj lbl_8029B590, global
	.4byte 0x00002003
	.4byte lbl_80281ECE
	.4byte 0x00001007
	.4byte 0x00002004
	.4byte fn_801FCC44
	.4byte 0x0000201A
	.4byte fn_801FCA78
	.4byte 0x00000000
.endobj lbl_8029B590

# .data:0x182D0 | 0x8029B5B0 | size: 0x20
.obj lbl_8029B5B0, global
	.4byte 0x00002003
	.4byte lbl_80281ED4
	.4byte 0x00001007
	.4byte 0x00002004
	.4byte fn_801FC95C
	.4byte 0x0000201A
	.4byte fn_801FC790
	.4byte 0x00000000
.endobj lbl_8029B5B0

# .data:0x182F0 | 0x8029B5D0 | size: 0xC
.obj lbl_8029B5D0, global
	.4byte lbl_803392D0
	.4byte lbl_803392DC
	.4byte 0x00000000
.endobj lbl_8029B5D0

# .data:0x182FC | 0x8029B5DC | size: 0x58
.obj lbl_8029B5DC, global
	.4byte 0x00002003
	.4byte lbl_80281F08
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801FEFF8
	.4byte 0x00012011
	.4byte fn_801FF04C
	.4byte 0x0000200F
	.4byte fn_801FF060
	.4byte 0x0000200F
	.4byte fn_80014E78
	.4byte 0x0000201A
	.4byte fn_801FF0F8
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801FF190
	.4byte 0x0000200F
	.4byte fn_801FF2D0
	.4byte 0x0000200F
	.4byte fn_801FF33C
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_8029B5DC

# .data:0x18354 | 0x8029B634 | size: 0x68
.obj lbl_8029B634, global
	.4byte 0x00002003
	.4byte lbl_80281F18
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_801FE3DC
	.4byte 0x00012011
	.4byte fn_801FE430
	.4byte 0x0000200F
	.4byte fn_801FE444
	.4byte 0x0000201A
	.4byte fn_801FE488
	.4byte 0x0000200F
	.4byte fn_801FE520
	.4byte 0x00002005
	.4byte fn_801FE5B0
	.4byte 0x0000200F
	.4byte fn_801FEF30
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_801FEF44
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_801FEF58
	.4byte 0x0000100B
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_8029B634

# .data:0x183BC | 0x8029B69C | size: 0xAC
.obj lbl_8029B69C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_801FF50C
	.4byte fn_801FF3AC
	.4byte fn_8013E2C8
	.4byte fn_8013CCA0
	.4byte fn_80025478
	.4byte fn_8013C3AC
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_801FF6B8
	.4byte fn_8013C3B4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_801FF3E8
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E590
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_8013E804
	.4byte fn_8013E814
	.4byte fn_8013E7F4
	.4byte fn_801FF340
	.4byte fn_8013CA68
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E5BC
	.4byte fn_8013E64C
	.4byte fn_8013E674
	.4byte fn_8013E588
	.4byte fn_801FF480
	.4byte 0x00000000
.endobj lbl_8029B69C

# .data:0x18468 | 0x8029B748 | size: 0x38
.obj lbl_8029B748, global
	.4byte 0x00002005
	.4byte fn_801FFDA8
	.4byte 0x0000200F
	.4byte fn_801FFF08
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801FFF30
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801FFEB0
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_801FFE8C
	.4byte 0x00000000
.endobj lbl_8029B748

# .data:0x184A0 | 0x8029B780 | size: 0x18
.obj lbl_8029B780, global
	.4byte 0x00002003
	.4byte lbl_802820A0
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_802003FC
	.4byte 0x00000000
.endobj lbl_8029B780

# .data:0x184B8 | 0x8029B798 | size: 0xC
.obj lbl_8029B798, global
	.4byte lbl_80339348
	.4byte lbl_80339354
	.4byte 0x00000000
.endobj lbl_8029B798

# .data:0x184C4 | 0x8029B7A4 | size: 0x58
.obj lbl_8029B7A4, global
	.4byte 0x00002003
	.4byte lbl_802820C0
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_80201228
	.4byte 0x00012011
	.4byte fn_8020127C
	.4byte 0x0000200F
	.4byte fn_80201290
	.4byte 0x0000200F
	.4byte fn_80014E78
	.4byte 0x0000201A
	.4byte fn_80201328
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_802013C0
	.4byte 0x0000200F
	.4byte fn_80201534
	.4byte 0x0000200F
	.4byte fn_802015A0
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_8029B7A4

# .data:0x1851C | 0x8029B7FC | size: 0x68
.obj lbl_8029B7FC, global
	.4byte 0x00002003
	.4byte lbl_802820CE
	.4byte 0x0000100A
	.4byte 0x00002004
	.4byte fn_8020060C
	.4byte 0x00012011
	.4byte fn_80200660
	.4byte 0x0000200F
	.4byte fn_80200674
	.4byte 0x0000201A
	.4byte fn_802006B8
	.4byte 0x0000200F
	.4byte fn_80200750
	.4byte 0x00002005
	.4byte fn_802007E0
	.4byte 0x0000200F
	.4byte fn_80201160
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_80201174
	.4byte 0x0000100B
	.4byte 0x0000200F
	.4byte fn_80201188
	.4byte 0x0000100B
	.4byte 0x00011001
	.4byte 0x00000000
.endobj lbl_8029B7FC

# .data:0x18584 | 0x8029B864 | size: 0xAC
.obj lbl_8029B864, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80025614
	.4byte fn_800255C4
	.4byte fn_80201778
	.4byte fn_80201610
	.4byte fn_8013E2C8
	.4byte fn_8013CCA0
	.4byte fn_80025478
	.4byte fn_8013C3AC
	.4byte fn_8002560C
	.4byte fn_80025604
	.4byte fn_8020197C
	.4byte fn_8013C3B4
	.4byte fn_80024D74
	.4byte fn_80024D18
	.4byte fn_8020164C
	.4byte fn_800255A8
	.4byte fn_8013E63C
	.4byte fn_8013E6E0
	.4byte fn_8013E644
	.4byte fn_8013E654
	.4byte fn_8013E590
	.4byte fn_8013E66C
	.4byte fn_8013E664
	.4byte fn_8013E82C
	.4byte fn_8013E834
	.4byte fn_8013E65C
	.4byte fn_8013E804
	.4byte fn_8013E814
	.4byte fn_8013E7F4
	.4byte fn_802015A4
	.4byte fn_8013CA68
	.4byte fn_8013E6E8
	.4byte fn_8013E6D8
	.4byte fn_8013E7E8
	.4byte fn_8013E824
	.4byte fn_8013E5BC
	.4byte fn_8013E64C
	.4byte fn_802016E4
	.4byte fn_8013E588
	.4byte fn_802016EC
	.4byte 0x00000000
.endobj lbl_8029B864

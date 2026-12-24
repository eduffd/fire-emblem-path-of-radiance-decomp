.include "macros.inc"
.file "data_802832E0_tail.s"

# 0x80285ACC..0x8028D370 | size: 0x82A4
# TAIL of the former whole .data auto fragment (DECISIONS rows 557/559);
# start is 4-aligned only, so the section stays at .balign 4.
.data
.balign 4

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
	.4byte MenuItemStringNA
	.4byte fn_80072170
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80070C24
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_800723E4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80286764

# .data:0x34D8 | 0x802867B8 | size: 0x54
.obj lbl_802867B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800723E4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802867B8

# .data:0x352C | 0x8028680C | size: 0x54
.obj lbl_8028680C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800723E4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80073394
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800733A4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80286F70

# .data:0x3CE4 | 0x80286FC4 | size: 0x54
.obj lbl_80286FC4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800733E4
	.4byte fn_800733FC
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_800733F4
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8007340C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80286FC4

# .data:0x3D38 | 0x80287018 | size: 0x54
.obj lbl_80287018, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80073464
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800734B0
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80073474
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287018

# .data:0x3D8C | 0x8028706C | size: 0x54
.obj lbl_8028706C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800734EC
	.4byte fn_80073518
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80073544
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028706C

# .data:0x3DE0 | 0x802870C0 | size: 0x54
.obj lbl_802870C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8007355C
	.4byte fn_80073588
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800735B4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802870C0

# .data:0x3E34 | 0x80287114 | size: 0x54
.obj lbl_80287114, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800735E4
	.4byte fn_80073610
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800736F0
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8007363C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287114

# .data:0x3E88 | 0x80287168 | size: 0x54
.obj lbl_80287168, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80073740
	.4byte fn_8007376C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80073798
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287168

# .data:0x3EDC | 0x802871BC | size: 0x54
.obj lbl_802871BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800737DC
	.4byte fn_80073808
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80073834
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80074864
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80074AA8
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80074A38
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80074AE4
	.4byte fn_80074B78
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
	.4byte fn_80074A30
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80074AA8
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80074BA4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80074AE4
	.4byte fn_80074B78
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_800754B4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802879F4

# .data:0x4768 | 0x80287A48 | size: 0x54
.obj lbl_80287A48, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800754F0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287A48

# .data:0x47BC | 0x80287A9C | size: 0x54
.obj lbl_80287A9C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8007553C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_800755C8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287B70

# .data:0x48E4 | 0x80287BC4 | size: 0x54
.obj lbl_80287BC4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075630
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287BC4

# .data:0x4938 | 0x80287C18 | size: 0xA8
.obj lbl_80287C18, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80070C24
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80070EE0
	.4byte fn_80025570
	.4byte fn_80070BF4
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287C18

# .data:0x49E0 | 0x80287CC0 | size: 0x54
.obj lbl_80287CC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075878
	.4byte fn_800758A4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800758D0
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80075930
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287CC0

# .data:0x4A34 | 0x80287D14 | size: 0x54
.obj lbl_80287D14, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075B54
	.4byte fn_80075B80
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800759E8
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80075A9C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287D14

# .data:0x4A88 | 0x80287D68 | size: 0x54
.obj lbl_80287D68, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075BAC
	.4byte fn_80075BD8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80075C04
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80075C78
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287D68

# .data:0x4ADC | 0x80287DBC | size: 0x54
.obj lbl_80287DBC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075DAC
	.4byte fn_80075DD8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80075E04
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80075EB4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287DBC

# .data:0x4B30 | 0x80287E10 | size: 0x54
.obj lbl_80287E10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075FB8
	.4byte fn_80075FE4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076010
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800760B8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287E10

# .data:0x4B84 | 0x80287E64 | size: 0x54
.obj lbl_80287E64, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8007633C
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80070C24
	.4byte fn_80076380
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800763DC
	.4byte fn_80076494
	.4byte fn_80076398
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80287F38

# .data:0x4CAC | 0x80287F8C | size: 0x54
.obj lbl_80287F8C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte fn_80072394
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80076740
	.4byte fn_8007676C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076798
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800767FC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288060

# .data:0x4DD4 | 0x802880B4 | size: 0x54
.obj lbl_802880B4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80076814
	.4byte fn_80076840
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8007686C
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80076910
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_8007693C
	.4byte fn_80076970
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802880B4

# .data:0x4E28 | 0x80288108 | size: 0x54
.obj lbl_80288108, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80076994
	.4byte fn_800769C0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800769EC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80076A88
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288108

# .data:0x4E7C | 0x8028815C | size: 0x54
.obj lbl_8028815C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80076B3C
	.4byte fn_80076B68
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076B94
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80076C38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028815C

# .data:0x4ED0 | 0x802881B0 | size: 0x54
.obj lbl_802881B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80076C50
	.4byte fn_80076C7C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076CA8
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80076D4C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802881B0

# .data:0x4F24 | 0x80288204 | size: 0x54
.obj lbl_80288204, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80076D64
	.4byte fn_80076D90
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076DBC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80076E38
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288204

# .data:0x4F78 | 0x80288258 | size: 0x54
.obj lbl_80288258, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80075B54
	.4byte fn_80075B80
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076EB4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80076E9C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288258

# .data:0x4FCC | 0x802882AC | size: 0x54
.obj lbl_802882AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80076F28
	.4byte fn_80076F54
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80076F80
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8007703C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80077008
.endobj lbl_802882AC

# .data:0x5020 | 0x80288300 | size: 0x54
.obj lbl_80288300, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80077074
	.4byte fn_800770A0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800770CC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077184
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80077150
.endobj lbl_80288300

# .data:0x5074 | 0x80288354 | size: 0x54
.obj lbl_80288354, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800771BC
	.4byte fn_800771E8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80077214
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800772AC
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288354

# .data:0x50C8 | 0x802883A8 | size: 0x54
.obj lbl_802883A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800772EC
	.4byte fn_80077318
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80077344
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800773C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802883A8

# .data:0x511C | 0x802883FC | size: 0x54
.obj lbl_802883FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800773E0
	.4byte fn_8007740C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80077438
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8007749C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802883FC

# .data:0x5170 | 0x80288450 | size: 0x60
.obj lbl_80288450, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800774DC
	.4byte fn_80077508
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80077574
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800776A0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
	.4byte fn_80077534
	.4byte fn_80077560
	.4byte fn_80077568
.endobj lbl_80288450

# .data:0x51D0 | 0x802884B0 | size: 0x60
.obj lbl_802884B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80077808
	.4byte fn_80077834
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80077574
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800776A0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
	.4byte fn_800777DC
	.4byte fn_800777D4
	.4byte fn_80077694
.endobj lbl_802884B0

# .data:0x5230 | 0x80288510 | size: 0x54
.obj lbl_80288510, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80077860
	.4byte fn_8007788C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800778B8
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8007791C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288510

# .data:0x5284 | 0x80288564 | size: 0x54
.obj lbl_80288564, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8007793C
	.4byte fn_80077968
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80077934
	.4byte fn_80077994
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077A18
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288564

# .data:0x52D8 | 0x802885B8 | size: 0x54
.obj lbl_802885B8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80077A38
	.4byte fn_80077A64
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80077A30
	.4byte fn_80077A90
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077B24
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802885B8

# .data:0x532C | 0x8028860C | size: 0x54
.obj lbl_8028860C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077B3C
	.4byte fn_80077B54
	.4byte fn_80077B80
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80077B4C
	.4byte fn_80077BAC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077C64
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028860C

# .data:0x5380 | 0x80288660 | size: 0x54
.obj lbl_80288660, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077C7C
	.4byte fn_80077C94
	.4byte fn_80077CC0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80077C8C
	.4byte fn_80077CEC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077D70
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288660

# .data:0x53D4 | 0x802886B4 | size: 0x54
.obj lbl_802886B4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077D88
	.4byte fn_80077DA0
	.4byte fn_80077E00
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80077D98
	.4byte fn_80077E60
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077ED0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802886B4

# .data:0x5428 | 0x80288708 | size: 0x54
.obj lbl_80288708, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077EE8
	.4byte fn_80077F00
	.4byte fn_80077F2C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80077EF8
	.4byte fn_80077F58
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80077FE0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288708

# .data:0x547C | 0x8028875C | size: 0x54
.obj lbl_8028875C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80077FF8
	.4byte fn_80078008
	.4byte fn_80078034
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80078060
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800780E8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028875C

# .data:0x54D0 | 0x802887B0 | size: 0x54
.obj lbl_802887B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80078100
	.4byte fn_8007812C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80078158
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80078224
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80078334
	.4byte fn_80078420
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802887B0

# .data:0x5524 | 0x80288804 | size: 0x54
.obj lbl_80288804, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80078444
	.4byte fn_80078470
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800784B4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8007849C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800785E4
	.4byte fn_80078618
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288804

# .data:0x5578 | 0x80288858 | size: 0x54
.obj lbl_80288858, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8007863C
	.4byte fn_80078668
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800786AC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80078694
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800785E4
	.4byte fn_80078618
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288858

# .data:0x55CC | 0x802888AC | size: 0x54
.obj lbl_802888AC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800787A0
	.4byte fn_800787CC
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80078810
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800787F8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_800785E4
	.4byte fn_80078618
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802888AC

# .data:0x5620 | 0x80288900 | size: 0x54
.obj lbl_80288900, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80078904
	.4byte fn_80078930
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8007895C
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800789B4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288900

# .data:0x5674 | 0x80288954 | size: 0x54
.obj lbl_80288954, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800789CC
	.4byte fn_800789F8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80078A24
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80078AB8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80288954

# .data:0x56C8 | 0x802889A8 | size: 0x54
.obj lbl_802889A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80078B6C
	.4byte fn_80078B98
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80078BC4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80078C28
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802889A8

# .data:0x571C | 0x802889FC | size: 0x54
.obj lbl_802889FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80078C68
	.4byte fn_80078C94
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80078CC0
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80078D48
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802889FC

# .data:0x5770 | 0x80288A50 | size: 0x58
.obj lbl_80288A50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80078D88
	.4byte fn_80078DB4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80078DE0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_8007C64C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8007C67C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8007C6AC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8007C6DC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8007C70C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8007C73C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_8009F85C
	.4byte fn_8009F86C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_8009F87C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028A3D8

# .data:0x714C | 0x8028A42C | size: 0x4C
.obj lbl_8028A42C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_8009F8A8
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_8009FAAC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_8009FD50
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FD8C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FDC8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FE04
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FE40
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FE7C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FEB8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FEF4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FF30
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FF6C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FFA0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_8009FFE0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A001C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0058
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0094
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A00D0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A010C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0144
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0160
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0198
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A01B4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0250
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A02C8
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A02E4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A031C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0338
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0370
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A038C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A03C4
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A03E0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0418
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0434
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A046C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0488
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A04C0
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A04DC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0514
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0530
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0568
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0584
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A05B8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A05EC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0638
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A069C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A06D8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A073C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0778
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A07B4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A07F4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0828
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A08FC
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0AA8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0AF0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0B34
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0B70
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0BC0
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A0C44
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0D48
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A0DB0
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A0E24
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A101C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A10C0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A11F0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1240
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1290
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1354
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A13FC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A1718
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A1728
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1814
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A1824
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1910
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A19B0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1AB0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1AC0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1AFC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1B38
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1B74
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1BB0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1BEC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1C28
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1C64
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_800A1CB4
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A1CF0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A207C
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A2660
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A27D8
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A2914
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A2A40
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A2A58
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemStringNA
	.4byte fn_800A30E8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3128
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A318C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A31C0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A3490
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A355C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3598
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A35E4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3624
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3658
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3698
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A36D8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3724
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_800A3830
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3904
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A391C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A3934
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A394C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte MenuString_None
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A39F8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_800A3A04
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028C4D8

# .data:0x924C | 0x8028C52C | size: 0x4C
.obj lbl_8028C52C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte MenuString_FaceTest
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_800A9638
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028CA20

# .data:0x9794 | 0x8028CA74 | size: 0x54
.obj lbl_8028CA74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_800A9670
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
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
	.4byte MenuItemStringNA
	.4byte fn_800A9AFC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9C5C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9C9C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9CE0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9D24
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9D90
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9DC8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_800A9E00
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

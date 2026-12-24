# carved from game/data_8028D40C.s (.data 0x8028F2D0-0x8029B910); jump tables 0x8028F250-0x8028F2D0 now emitted by game/monster_80104160.c
.include "macros.inc"
.file "data_8028F2D0.s"

.data
# .data:0x1EC4 | 0x8028F2D0 | size: 0x10
.obj lbl_8028F2D0, global
	.4byte fn_8010568C
	.4byte 0x01000000
	.4byte fn_80105624
	.4byte fn_801055B0
.endobj lbl_8028F2D0

# .data:0x1ED4 | 0x8028F2E0 | size: 0x60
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

# .data:0x1F34 | 0x8028F340 | size: 0x10
.obj lbl_8028F340, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_80108718
.endobj lbl_8028F340

# .data:0x1F44 | 0x8028F350 | size: 0x10
.obj lbl_8028F350, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_801089A8
.endobj lbl_8028F350

# .data:0x1F54 | 0x8028F360 | size: 0x14
.obj lbl_8028F360, global
	.4byte 0x00002003
	.4byte lbl_80273B00
	.4byte 0x0000201A
	.4byte fn_80109CE8
	.4byte 0x00000000
.endobj lbl_8028F360

# .data:0x1F68 | 0x8028F374 | size: 0x1C
.obj lbl_8028F374, global
	.4byte 0x00002003
	.4byte lbl_80273B10
	.4byte 0x00002004
	.4byte fn_801097DC
	.4byte 0x0000201A
	.4byte fn_80109890
	.4byte 0x00000000
.endobj lbl_8028F374

# .data:0x1F84 | 0x8028F390 | size: 0x1C
.obj lbl_8028F390, global
	.4byte 0x00002003
	.4byte lbl_80273B1C
	.4byte 0x00002004
	.4byte fn_801091D8
	.4byte 0x0000201A
	.4byte fn_80109244
	.4byte 0x00000000
.endobj lbl_8028F390

# .data:0x1FA0 | 0x8028F3AC | size: 0x4C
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

# .data:0x1FEC | 0x8028F3F8 | size: 0x14
.obj lbl_8028F3F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010AC4C
	.4byte fn_8010A330
	.4byte fn_8010AC50
.endobj lbl_8028F3F8

# .data:0x2000 | 0x8028F40C | size: 0x2C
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

# .data:0x202C | 0x8028F438 | size: 0x2C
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

# .data:0x2058 | 0x8028F464 | size: 0x2C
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

# .data:0x2084 | 0x8028F490 | size: 0x2C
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

# .data:0x20B0 | 0x8028F4BC | size: 0x2C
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

# .data:0x20DC | 0x8028F4E8 | size: 0x2C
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

# .data:0x2108 | 0x8028F514 | size: 0x2C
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

# .data:0x2134 | 0x8028F540 | size: 0x2C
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

# .data:0x2160 | 0x8028F56C | size: 0x28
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

# .data:0x2188 | 0x8028F594 | size: 0x14
.obj lbl_8028F594, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010AC4C
	.4byte fn_8010AC54
	.4byte fn_8010AC50
.endobj lbl_8028F594

# .data:0x219C | 0x8028F5A8 | size: 0x14
.obj lbl_8028F5A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010A4D4
	.4byte fn_8010AC54
	.4byte fn_8010AC50
.endobj lbl_8028F5A8

# .data:0x21B0 | 0x8028F5BC | size: 0x14
.obj lbl_8028F5BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010AC4C
	.4byte fn_8010A53C
	.4byte fn_8010AC50
.endobj lbl_8028F5BC

# .data:0x21C4 | 0x8028F5D0 | size: 0x14
.obj lbl_8028F5D0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010ABC0
	.4byte fn_8010A704
	.4byte fn_8010AB78
.endobj lbl_8028F5D0

# .data:0x21D8 | 0x8028F5E4 | size: 0x14
.obj lbl_8028F5E4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8010ABC0
	.4byte fn_8010A998
	.4byte fn_8010AB78
.endobj lbl_8028F5E4

# .data:0x21EC | 0x8028F5F8 | size: 0xC0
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

# .data:0x22AC | 0x8028F6B8 | size: 0x10
.obj lbl_8028F6B8, global
	.4byte lbl_80273E00
	.4byte lbl_80273E05
	.4byte lbl_80273E0A
	.4byte lbl_80273E0F
.endobj lbl_8028F6B8

# .data:0x22BC | 0x8028F6C8 | size: 0x54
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

# .data:0x2310 | 0x8028F71C | size: 0x30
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

# .data:0x2340 | 0x8028F74C | size: 0x20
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

# .data:0x2360 | 0x8028F76C | size: 0x20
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

# .data:0x2380 | 0x8028F78C | size: 0x4
.obj gap_07_8028F78C_data, global
.hidden gap_07_8028F78C_data
	.4byte 0x00000000
.endobj gap_07_8028F78C_data

# .data:0x2384 | 0x8028F790 | size: 0x28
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

# .data:0x23AC | 0x8028F7B8 | size: 0x20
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

# .data:0x23CC | 0x8028F7D8 | size: 0x14
.obj lbl_8028F7D8, global
	.4byte 0x00002003
	.4byte lbl_8027461D
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_8028F7D8

# .data:0x23E0 | 0x8028F7EC | size: 0x28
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

# .data:0x2408 | 0x8028F814 | size: 0x228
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

# .data:0x2630 | 0x8028FA3C | size: 0x80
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

# .data:0x26B0 | 0x8028FABC | size: 0x54
.obj lbl_8028FABC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011B978
	.4byte fn_8011B9A4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011B9B4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011B9C8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FABC

# .data:0x2704 | 0x8028FB10 | size: 0x54
.obj lbl_8028FB10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BAF8
	.4byte fn_8011BB24
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BB34
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BBA4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FB10

# .data:0x2758 | 0x8028FB64 | size: 0x54
.obj lbl_8028FB64, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BD08
	.4byte fn_8011BD34
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BD44
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BD58
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FB64

# .data:0x27AC | 0x8028FBB8 | size: 0x54
.obj lbl_8028FBB8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BD70
	.4byte fn_8011BD9C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BDAC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BDC0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FBB8

# .data:0x2800 | 0x8028FC0C | size: 0x54
.obj lbl_8028FC0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BDD8
	.4byte fn_8011BE04
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BE14
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BE60
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FC0C

# .data:0x2854 | 0x8028FC60 | size: 0x54
.obj lbl_8028FC60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BE78
	.4byte fn_8011BEA4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BEB4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BEC8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FC60

# .data:0x28A8 | 0x8028FCB4 | size: 0x54
.obj lbl_8028FCB4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BEE0
	.4byte fn_8011BF0C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BF1C
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BF30
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FCB4

# .data:0x28FC | 0x8028FD08 | size: 0x54
.obj lbl_8028FD08, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BF48
	.4byte fn_8011BF74
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BF84
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011BF98
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FD08

# .data:0x2950 | 0x8028FD5C | size: 0x54
.obj lbl_8028FD5C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8011BFB0
	.4byte fn_8011BFDC
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8011BFEC
	.4byte MenuItemCallVtableSlot20
	.4byte fn_8011B9EC
	.4byte fn_8011C000
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8028FD5C

# .data:0x29A4 | 0x8028FDB0 | size: 0x10
.obj lbl_8028FDB0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8028FDB0

# .data:0x29B4 | 0x8028FDC0 | size: 0x10
.obj lbl_8028FDC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_800D7254
.endobj lbl_8028FDC0

# .data:0x29C4 | 0x8028FDD0 | size: 0x60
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

# .data:0x2A24 | 0x8028FE30 | size: 0x20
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

# .data:0x2A44 | 0x8028FE50 | size: 0x80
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

# .data:0x2AC4 | 0x8028FED0 | size: 0x1C
.obj lbl_8028FED0, global
	.4byte 0x0000100A
	.4byte 0x0000200F
	.4byte fn_8011D428
	.4byte 0x0000110C
	.4byte 0x0000200F
	.4byte fn_8011D2AC
	.4byte 0x00000000
.endobj lbl_8028FED0

# .data:0x2AE0 | 0x8028FEEC | size: 0x14
.obj lbl_8028FEEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_8011DB48
	.4byte fn_8010AC54
	.4byte fn_8010AC50
.endobj lbl_8028FEEC

# .data:0x2AF4 | 0x8028FF00 | size: 0xF0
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

# .data:0x2BE4 | 0x8028FFF0 | size: 0xCC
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

# .data:0x2CB0 | 0x802900BC | size: 0x54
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

# .data:0x2D04 | 0x80290110 | size: 0xEC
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

# .data:0x2DF0 | 0x802901FC | size: 0x4
.obj gap_07_802901FC_data, global
.hidden gap_07_802901FC_data
	.4byte 0x00000000
.endobj gap_07_802901FC_data

# .data:0x2DF4 | 0x80290200 | size: 0x3C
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

# .data:0x2E30 | 0x8029023C | size: 0x14
.obj lbl_8029023C, global
	.4byte 0x00002003
	.4byte lbl_80274CF4
	.4byte 0x0000201A
	.4byte fn_80120E4C
	.4byte 0x00000000
.endobj lbl_8029023C

# .data:0x2E44 | 0x80290250 | size: 0x38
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

# .data:0x2E7C | 0x80290288 | size: 0x10
.obj lbl_80290288, global
	.4byte 0x00002003
	.4byte lbl_80274D75
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290288

# .data:0x2E8C | 0x80290298 | size: 0x14
.obj lbl_80290298, global
	.4byte 0x0000201A
	.4byte fn_8012282C
	.4byte 0x0000200F
	.4byte fn_80122780
	.4byte 0x00000000
.endobj lbl_80290298

# .data:0x2EA0 | 0x802902AC | size: 0x18
.obj lbl_802902AC, global
	.4byte 0x00002003
	.4byte lbl_80274D82
	.4byte 0x0001100A
	.4byte 0x0000201A
	.4byte fn_80122524
	.4byte 0x00000000
.endobj lbl_802902AC

# .data:0x2EB8 | 0x802902C4 | size: 0x14
.obj lbl_802902C4, global
	.4byte 0x00002003
	.4byte lbl_80274D91
	.4byte 0x0000201A
	.4byte fn_80122314
	.4byte 0x00000000
.endobj lbl_802902C4

# .data:0x2ECC | 0x802902D8 | size: 0x10
.obj lbl_802902D8, global
	.4byte 0x54911001
	.4byte 0x0000201A
	.4byte fn_801221E4
	.4byte 0x00000000
.endobj lbl_802902D8

# .data:0x2EDC | 0x802902E8 | size: 0x40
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

# .data:0x2F1C | 0x80290328 | size: 0x60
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

# .data:0x2F7C | 0x80290388 | size: 0x80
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

# .data:0x2FFC | 0x80290408 | size: 0x2C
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

# .data:0x3028 | 0x80290434 | size: 0x48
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

# .data:0x3070 | 0x8029047C | size: 0x4
.obj gap_07_8029047C_data, global
.hidden gap_07_8029047C_data
	.4byte 0x00000000
.endobj gap_07_8029047C_data

# .data:0x3074 | 0x80290480 | size: 0x2C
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

# .data:0x30A0 | 0x802904AC | size: 0x14
.obj lbl_802904AC, global
	.4byte 0x54911001
	.4byte 0x00002003
	.4byte lbl_80275121
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_802904AC

# .data:0x30B4 | 0x802904C0 | size: 0x20
.obj lbl_802904C0, global
	.4byte 0x00002003
	.4byte lbl_80275128
	.4byte 0x54911001
	.4byte 0x00002004
	.4byte fn_8012767C
	.4byte 0x0000201A
	.4byte UpdatePadActorInput
	.4byte 0x00000000
.endobj lbl_802904C0

# .data:0x30D4 | 0x802904E0 | size: 0x24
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

# .data:0x30F8 | 0x80290504 | size: 0xC
.obj lbl_80290504, global
	.4byte 0x0000201A
	.4byte fn_801271B0
	.4byte 0x00000000
.endobj lbl_80290504

# .data:0x3104 | 0x80290510 | size: 0x18
.obj lbl_80290510, global
	.4byte 0x0000201A
	.4byte fn_80127084
	.4byte 0x0002101B
	.4byte 0x0000201A
	.4byte fn_80127084
	.4byte 0x00000000
.endobj lbl_80290510

# .data:0x311C | 0x80290528 | size: 0x14
.obj lbl_80290528, global
	.4byte 0x00002003
	.4byte lbl_8027513F
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290528

# .data:0x3130 | 0x8029053C | size: 0x14
.obj lbl_8029053C, global
	.4byte 0x00002003
	.4byte lbl_8027514C
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_8029053C

# .data:0x3144 | 0x80290550 | size: 0x14
.obj lbl_80290550, global
	.4byte 0x00002003
	.4byte lbl_80275158
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80290550

# .data:0x3158 | 0x80290564 | size: 0x34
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

# .data:0x318C | 0x80290598 | size: 0x28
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

# .data:0x31B4 | 0x802905C0 | size: 0x28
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

# .data:0x31DC | 0x802905E8 | size: 0x10
.obj lbl_802905E8, global
	.4byte lbl_80367A70
	.4byte lbl_80367A78
	.4byte lbl_80367A80
	.4byte 0x00000000
.endobj lbl_802905E8

# .data:0x31EC | 0x802905F8 | size: 0x10
.obj lbl_802905F8, global
	.4byte 0x0003100A
	.4byte 0x0000200F
	.4byte fn_801260D4
	.4byte 0x00000000
.endobj lbl_802905F8

# .data:0x31FC | 0x80290608 | size: 0x9C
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

# .data:0x3298 | 0x802906A4 | size: 0x180
.obj jumptable_802906A4, global
	.4byte UpdatePadActorInput+0x198
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0xD8
	.4byte UpdatePadActorInput+0xE4
	.4byte UpdatePadActorInput+0xF0
	.4byte UpdatePadActorInput+0xFC
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x108
	.4byte UpdatePadActorInput+0x114
	.4byte UpdatePadActorInput+0x120
	.4byte UpdatePadActorInput+0x12C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x188
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x178
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x138
	.4byte UpdatePadActorInput+0x140
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x160
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x168
	.4byte UpdatePadActorInput+0x170
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x148
	.4byte UpdatePadActorInput+0x150
	.4byte UpdatePadActorInput+0x158
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
	.4byte UpdatePadActorInput+0x19C
.endobj jumptable_802906A4

# .data:0x3418 | 0x80290824 | size: 0x80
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

# .data:0x3498 | 0x802908A4 | size: 0x54
.obj lbl_802908A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80127EF4
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802908A4

# .data:0x34EC | 0x802908F8 | size: 0x54
.obj lbl_802908F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80128108
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_802908F8

# .data:0x3540 | 0x8029094C | size: 0x54
.obj lbl_8029094C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80128134
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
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
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_8029094C

# .data:0x3594 | 0x802909A0 | size: 0x58
.obj lbl_802909A0, global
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
	.4byte fn_80127F8C
	.4byte fn_80127F20
	.4byte fn_80025548
	.4byte fn_8006F2B8
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
	.4byte 0x00000000
.endobj lbl_802909A0

# .data:0x35EC | 0x802909F8 | size: 0x48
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

# .data:0x3634 | 0x80290A40 | size: 0x18
.obj lbl_80290A40, global
	.4byte 0x00002003
	.4byte lbl_8027580E
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8012B458
	.4byte 0x00000000
.endobj lbl_80290A40

# .data:0x364C | 0x80290A58 | size: 0x48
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

# .data:0x3694 | 0x80290AA0 | size: 0x40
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

# .data:0x36D4 | 0x80290AE0 | size: 0x5C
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

# .data:0x3730 | 0x80290B3C | size: 0x34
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

# .data:0x3764 | 0x80290B70 | size: 0x34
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

# .data:0x3798 | 0x80290BA4 | size: 0x2C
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

# .data:0x37C4 | 0x80290BD0 | size: 0x2C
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

# .data:0x37F0 | 0x80290BFC | size: 0x34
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

# .data:0x3824 | 0x80290C30 | size: 0x14
.obj lbl_80290C30, global
	.4byte lbl_80367A8C
	.4byte lbl_80367A90
	.4byte lbl_80367A94
	.4byte lbl_80367A98
	.4byte 0x00000000
.endobj lbl_80290C30

# .data:0x3838 | 0x80290C44 | size: 0x70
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

# .data:0x38A8 | 0x80290CB4 | size: 0x80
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

# .data:0x3928 | 0x80290D34 | size: 0x54
.obj lbl_80290D34, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8012C414
	.4byte fn_8012C460
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C470
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80290D34

# .data:0x397C | 0x80290D88 | size: 0x54
.obj lbl_80290D88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8012C4F0
	.4byte fn_8012C53C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C54C
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80290D88

# .data:0x39D0 | 0x80290DDC | size: 0x54
.obj lbl_80290DDC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8012C5CC
	.4byte fn_8012C618
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C628
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80290DDC

# .data:0x3A24 | 0x80290E30 | size: 0x58
.obj lbl_80290E30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8012C6A8
	.4byte fn_8012C6F0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8012C700
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
	.4byte 0x00000000
.endobj lbl_80290E30

# .data:0x3A7C | 0x80290E88 | size: 0x28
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

# .data:0x3AA4 | 0x80290EB0 | size: 0xF0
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

# .data:0x3B94 | 0x80290FA0 | size: 0xE4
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

# .data:0x3C78 | 0x80291084 | size: 0xD8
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

# .data:0x3D50 | 0x8029115C | size: 0x24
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

# .data:0x3D74 | 0x80291180 | size: 0x24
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

# .data:0x3D98 | 0x802911A4 | size: 0x24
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

# .data:0x3DBC | 0x802911C8 | size: 0x24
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

# .data:0x3DE0 | 0x802911EC | size: 0x24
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

# .data:0x3E04 | 0x80291210 | size: 0x24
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

# .data:0x3E28 | 0x80291234 | size: 0x24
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

# .data:0x3E4C | 0x80291258 | size: 0x24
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

# .data:0x3E70 | 0x8029127C | size: 0x24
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

# .data:0x3E94 | 0x802912A0 | size: 0x1C
.obj jumptable_802912A0, global
	.4byte fn_801315B0+0x38
	.4byte fn_801315B0+0x40
	.4byte fn_801315B0+0x5C
	.4byte fn_801315B0+0x78
	.4byte fn_801315B0+0xD8
	.4byte fn_801315B0+0x100
	.4byte fn_801315B0+0x128
.endobj jumptable_802912A0

# .data:0x3EB0 | 0x802912BC | size: 0x1C
.obj jumptable_802912BC, global
	.4byte fn_80131714+0x30
	.4byte fn_80131714+0x40
	.4byte fn_80131714+0x48
	.4byte fn_80131714+0x50
	.4byte fn_80131714+0x64
	.4byte fn_80131714+0x70
	.4byte fn_80131714+0x7C
.endobj jumptable_802912BC

# .data:0x3ECC | 0x802912D8 | size: 0x1C
.obj jumptable_802912D8, global
	.4byte fn_80131854+0x20
	.4byte fn_80131854+0x40
	.4byte fn_80131854+0x64
	.4byte fn_80131854+0x88
	.4byte fn_80131854+0xAC
	.4byte fn_80131854+0xD0
	.4byte fn_80131854+0xF4
.endobj jumptable_802912D8

# .data:0x3EE8 | 0x802912F4 | size: 0x24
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

# .data:0x3F0C | 0x80291318 | size: 0x24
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

# .data:0x3F30 | 0x8029133C | size: 0x20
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

# .data:0x3F50 | 0x8029135C | size: 0x20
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

# .data:0x3F70 | 0x8029137C | size: 0x20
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

# .data:0x3F90 | 0x8029139C | size: 0x20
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

# .data:0x3FB0 | 0x802913BC | size: 0x24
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

# .data:0x3FD4 | 0x802913E0 | size: 0x24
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

# .data:0x3FF8 | 0x80291404 | size: 0x24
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

# .data:0x401C | 0x80291428 | size: 0x20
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

# .data:0x403C | 0x80291448 | size: 0x54
.obj lbl_80291448, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80132800
	.4byte fn_80132810
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_80132820
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80071CE8
.endobj lbl_80291448

# .data:0x4090 | 0x8029149C | size: 0x7C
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

# .data:0x410C | 0x80291518 | size: 0x4C
.obj lbl_80291518, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8013284C
	.4byte fn_8013285C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8013286C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_80132874
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291518

# .data:0x4158 | 0x80291564 | size: 0x4C
.obj lbl_80291564, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8013287C
	.4byte fn_8013288C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8013289C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_801328A4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291564

# .data:0x41A4 | 0x802915B0 | size: 0x4C
.obj lbl_802915B0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_801328EC
	.4byte fn_801328FC
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8013290C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_80132914
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802915B0

# .data:0x41F0 | 0x802915FC | size: 0x4C
.obj lbl_802915FC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8013294C
	.4byte fn_8013295C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8013296C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_80132974
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802915FC

# .data:0x423C | 0x80291648 | size: 0x4C
.obj lbl_80291648, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_801329A8
	.4byte fn_801329B8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_801329C8
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_801329D0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291648

# .data:0x4288 | 0x80291694 | size: 0x4C
.obj lbl_80291694, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80132A0C
	.4byte fn_80132A1C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80132A2C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_80132A34
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80291694

# .data:0x42D4 | 0x802916E0 | size: 0x50
.obj lbl_802916E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80132A3C
	.4byte fn_80132A4C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80132A5C
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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

# .data:0x4324 | 0x80291730 | size: 0x14
.obj lbl_80291730, global
	.4byte lbl_802764D9
	.4byte lbl_802764E3
	.4byte lbl_802764ED
	.4byte lbl_802764F5
	.4byte lbl_802764FD
.endobj lbl_80291730

# .data:0x4338 | 0x80291744 | size: 0x14
.obj lbl_80291744, global
	.4byte lbl_80276656
	.4byte lbl_8027665E
	.4byte lbl_80276666
	.4byte lbl_8027666F
	.4byte lbl_80276677
.endobj lbl_80291744

# .data:0x434C | 0x80291758 | size: 0x3C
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

# .data:0x4388 | 0x80291794 | size: 0x3C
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

# .data:0x43C4 | 0x802917D0 | size: 0x3C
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

# .data:0x4400 | 0x8029180C | size: 0x3C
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

# .data:0x443C | 0x80291848 | size: 0xC
.obj lbl_80291848, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_80291848

# .data:0x4448 | 0x80291854 | size: 0xC
.obj lbl_80291854, global
	.4byte 0x00000000
	.4byte 0x0000001C
	.4byte 0x00000000
.endobj lbl_80291854

# .data:0x4454 | 0x80291860 | size: 0xC
.obj lbl_80291860, global
	.4byte 0x00000000
	.4byte 0x00000024
	.4byte 0x00000000
.endobj lbl_80291860

# .data:0x4460 | 0x8029186C | size: 0x34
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

# .data:0x4494 | 0x802918A0 | size: 0x40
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

# .data:0x44D4 | 0x802918E0 | size: 0x34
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

# .data:0x4508 | 0x80291914 | size: 0x30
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

# .data:0x4538 | 0x80291944 | size: 0x44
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

# .data:0x457C | 0x80291988 | size: 0x28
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

# .data:0x45A4 | 0x802919B0 | size: 0x2C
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

# .data:0x45D0 | 0x802919DC | size: 0x30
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

# .data:0x4600 | 0x80291A0C | size: 0x30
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

# .data:0x4630 | 0x80291A3C | size: 0x2C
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

# .data:0x465C | 0x80291A68 | size: 0xC
.obj lbl_80291A68, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_80291A68

# .data:0x4668 | 0x80291A74 | size: 0x54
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

# .data:0x46BC | 0x80291AC8 | size: 0x54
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

# .data:0x4710 | 0x80291B1C | size: 0x54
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

# .data:0x4764 | 0x80291B70 | size: 0x58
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

# .data:0x47BC | 0x80291BC8 | size: 0xC
.obj lbl_80291BC8, global
	.4byte lbl_8032FEC0
	.4byte lbl_8032FECC
	.4byte 0x00000000
.endobj lbl_80291BC8

# .data:0x47C8 | 0x80291BD4 | size: 0xC
.obj lbl_80291BD4, global
	.4byte lbl_8032FED8
	.4byte lbl_8032FEE4
	.4byte 0x00000000
.endobj lbl_80291BD4

# .data:0x47D4 | 0x80291BE0 | size: 0xC
.obj lbl_80291BE0, global
	.4byte lbl_8032FEF0
	.4byte lbl_8032FEFC
	.4byte 0x00000000
.endobj lbl_80291BE0

# .data:0x47E0 | 0x80291BEC | size: 0x64
.obj lbl_80291BEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8013C388
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x4844 | 0x80291C50 | size: 0xA8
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

# .data:0x48EC | 0x80291CF8 | size: 0xA8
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

# .data:0x4994 | 0x80291DA0 | size: 0xA8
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

# .data:0x4A3C | 0x80291E48 | size: 0x64
.obj lbl_80291E48, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8013C388
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x4AA0 | 0x80291EAC | size: 0x64
.obj lbl_80291EAC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8013C388
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x4B04 | 0x80291F10 | size: 0x50
.obj lbl_80291F10, global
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

# .data:0x4B54 | 0x80291F60 | size: 0x98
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

# .data:0x4BEC | 0x80291FF8 | size: 0x98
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

# .data:0x4C84 | 0x80292090 | size: 0x50
.obj lbl_80292090, global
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

# .data:0x4CD4 | 0x802920E0 | size: 0x98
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

# .data:0x4D6C | 0x80292178 | size: 0x38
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

# .data:0x4DA4 | 0x802921B0 | size: 0x30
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

# .data:0x4DD4 | 0x802921E0 | size: 0x28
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

# .data:0x4DFC | 0x80292208 | size: 0x28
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

# .data:0x4E24 | 0x80292230 | size: 0x28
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

# .data:0x4E4C | 0x80292258 | size: 0x20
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

# .data:0x4E6C | 0x80292278 | size: 0x20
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

# .data:0x4E8C | 0x80292298 | size: 0x20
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

# .data:0x4EAC | 0x802922B8 | size: 0x20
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

# .data:0x4ECC | 0x802922D8 | size: 0xC
.obj lbl_802922D8, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_8014203C
.endobj lbl_802922D8

# .data:0x4ED8 | 0x802922E4 | size: 0xC
.obj lbl_802922E4, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_80142018
.endobj lbl_802922E4

# .data:0x4EE4 | 0x802922F0 | size: 0xC
.obj lbl_802922F0, global
	.4byte 0x00000000
	.4byte 0xFFFFFFFF
	.4byte fn_80144A74
.endobj lbl_802922F0

# .data:0x4EF0 | 0x802922FC | size: 0xC
.obj lbl_802922FC, global
	.4byte 0x00000000
	.4byte 0x00000018
	.4byte 0x00000000
.endobj lbl_802922FC

# .data:0x4EFC | 0x80292308 | size: 0xC
.obj lbl_80292308, global
	.4byte 0x00000000
	.4byte 0x0000001C
	.4byte 0x00000000
.endobj lbl_80292308

# .data:0x4F08 | 0x80292314 | size: 0xC
.obj lbl_80292314, global
	.4byte 0x00000000
	.4byte 0x00000024
	.4byte 0x00000000
.endobj lbl_80292314

# .data:0x4F14 | 0x80292320 | size: 0x38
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

# .data:0x4F4C | 0x80292358 | size: 0x54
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

# .data:0x4FA0 | 0x802923AC | size: 0x34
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

# .data:0x4FD4 | 0x802923E0 | size: 0x54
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

# .data:0x5028 | 0x80292434 | size: 0x54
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

# .data:0x507C | 0x80292488 | size: 0x54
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

# .data:0x50D0 | 0x802924DC | size: 0x28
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

# .data:0x50F8 | 0x80292504 | size: 0x54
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

# .data:0x514C | 0x80292558 | size: 0x14
.obj lbl_80292558, global
	.4byte 0x00002003
	.4byte lbl_80276BE5
	.4byte 0x0000201A
	.4byte fn_80145DDC
	.4byte 0x00000000
.endobj lbl_80292558

# .data:0x5160 | 0x8029256C | size: 0x8C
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

# .data:0x51EC | 0x802925F8 | size: 0x14
.obj lbl_802925F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte fn_80148A28
.endobj lbl_802925F8

# .data:0x5200 | 0x8029260C | size: 0x70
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

# .data:0x5270 | 0x8029267C | size: 0x70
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

# .data:0x52E0 | 0x802926EC | size: 0x70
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

# .data:0x5350 | 0x8029275C | size: 0x70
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

# .data:0x53C0 | 0x802927CC | size: 0x14
.obj lbl_802927CC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte fn_80148D54
.endobj lbl_802927CC

# .data:0x53D4 | 0x802927E0 | size: 0x14
.obj lbl_802927E0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte fn_801490C8
.endobj lbl_802927E0

# .data:0x53E8 | 0x802927F4 | size: 0x14
.obj lbl_802927F4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80149D84
	.4byte fn_80149DB4
	.4byte 0x00000000
.endobj lbl_802927F4

# .data:0x53FC | 0x80292808 | size: 0xA0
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

# .data:0x549C | 0x802928A8 | size: 0x6C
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

# .data:0x5508 | 0x80292914 | size: 0x7C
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

# .data:0x5584 | 0x80292990 | size: 0x4C
.obj lbl_80292990, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014A388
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
.endobj lbl_80292990

# .data:0x55D0 | 0x802929DC | size: 0x4C
.obj lbl_802929DC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014A398
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_8014A3A8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_802929DC

# .data:0x561C | 0x80292A28 | size: 0x4C
.obj lbl_80292A28, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014A4C8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014A4D8
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_8014A4E0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292A28

# .data:0x5668 | 0x80292A74 | size: 0x4C
.obj lbl_80292A74, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014A4E8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_8014A4F8
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292A74

# .data:0x56B4 | 0x80292AC0 | size: 0x4C
.obj lbl_80292AC0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014A6FC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_8014A70C
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292AC0

# .data:0x5700 | 0x80292B0C | size: 0x7C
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

# .data:0x577C | 0x80292B88 | size: 0x4C
.obj lbl_80292B88, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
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

# .data:0x57C8 | 0x80292BD4 | size: 0x98
.obj lbl_80292BD4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014AD34
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8014ACE8
	.4byte MenuItemDrawLabel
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte fn_8014ACE8
	.4byte MenuItemDrawLabel
	.4byte fn_80025540
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_8014AC68
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80292BD4

# .data:0x5860 | 0x80292C6C | size: 0x60
.obj lbl_80292C6C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014ADAC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x58C0 | 0x80292CCC | size: 0x60
.obj lbl_80292CCC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014B23C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x5920 | 0x80292D2C | size: 0x60
.obj lbl_80292D2C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014B26C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x5980 | 0x80292D8C | size: 0x60
.obj lbl_80292D8C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014B294
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x59E0 | 0x80292DEC | size: 0x60
.obj lbl_80292DEC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014B2BC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014B2E4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x5A40 | 0x80292E4C | size: 0xC0
.obj lbl_80292E4C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014B2EC
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014B314
	.4byte MenuItemCallVtableSlot20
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
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8014ADD4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x5B00 | 0x80292F0C | size: 0x54
.obj lbl_80292F0C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014B31C
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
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

# .data:0x5B54 | 0x80292F60 | size: 0x800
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

# .data:0x6354 | 0x80293760 | size: 0x20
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

# .data:0x6374 | 0x80293780 | size: 0x6C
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

# .data:0x63E0 | 0x802937EC | size: 0xA4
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

# .data:0x6484 | 0x80293890 | size: 0x7C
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

# .data:0x6500 | 0x8029390C | size: 0x4C
.obj lbl_8029390C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014E3B0
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_8014E3C0
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_8029390C

# .data:0x654C | 0x80293958 | size: 0x4C
.obj lbl_80293958, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8014E3C8
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte MenuItemDrawLabel
	.4byte fn_8014E414
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
.endobj lbl_80293958

# .data:0x6598 | 0x802939A4 | size: 0x4C
.obj lbl_802939A4, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80025518
	.4byte MenuItemStringHelpDefaultInfo
	.4byte MenuItemCallVtableSlot8
	.4byte fn_8014E41C
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x65E4 | 0x802939F0 | size: 0x14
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

# .data:0x65F8 | 0x80293A04 | size: 0x24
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

# .data:0x661C | 0x80293A28 | size: 0x24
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

# .data:0x6640 | 0x80293A4C | size: 0x2C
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

# .data:0x666C | 0x80293A78 | size: 0x10
.obj lbl_80293A78, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_800D7588
	.4byte fn_80151330
.endobj lbl_80293A78

# .data:0x667C | 0x80293A88 | size: 0x50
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

# .data:0x66CC | 0x80293AD8 | size: 0x38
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

# .data:0x6704 | 0x80293B10 | size: 0x20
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

# .data:0x6724 | 0x80293B30 | size: 0x44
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

# .data:0x6768 | 0x80293B74 | size: 0x44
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

# .data:0x67AC | 0x80293BB8 | size: 0x48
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

# .data:0x67F4 | 0x80293C00 | size: 0x2C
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

# .data:0x6820 | 0x80293C2C | size: 0x2C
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

# .data:0x684C | 0x80293C58 | size: 0x2C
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

# .data:0x6878 | 0x80293C84 | size: 0x2C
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

# .data:0x68A4 | 0x80293CB0 | size: 0x20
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

# .data:0x68C4 | 0x80293CD0 | size: 0x50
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

# .data:0x6914 | 0x80293D20 | size: 0x20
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

# .data:0x6934 | 0x80293D40 | size: 0x10
.obj lbl_80293D40, global
	.4byte 0x0001100A
	.4byte 0x0000201A
	.4byte fn_80166CB0
	.4byte 0x00000000
.endobj lbl_80293D40

# .data:0x6944 | 0x80293D50 | size: 0x14
.obj lbl_80293D50, global
	.4byte 0x00002003
	.4byte lbl_80277C10
	.4byte 0x00001007
	.4byte 0x0000100B
	.4byte 0x00000000
.endobj lbl_80293D50

# .data:0x6958 | 0x80293D64 | size: 0xC
.obj lbl_80293D64, global
	.4byte lbl_803680F4
	.4byte lbl_803680FC
	.4byte 0x00000000
.endobj lbl_80293D64

# .data:0x6964 | 0x80293D70 | size: 0x1C
.obj lbl_80293D70, global
	.4byte lbl_80368120
	.4byte lbl_80368118
	.4byte lbl_80368104
	.4byte lbl_8036810C
	.4byte lbl_80368128
	.4byte lbl_80368130
	.4byte 0x00000000
.endobj lbl_80293D70

# .data:0x6980 | 0x80293D8C | size: 0x2A4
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

# .data:0x6C24 | 0x80294030 | size: 0x30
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

# .data:0x6C54 | 0x80294060 | size: 0x4C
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

# .data:0x6CA0 | 0x802940AC | size: 0x98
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

# .data:0x6D38 | 0x80294144 | size: 0x50
.obj lbl_80294144, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016A7F8
	.4byte fn_8016A824
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x6D88 | 0x80294194 | size: 0x50
.obj lbl_80294194, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016A888
	.4byte fn_8016A8B4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x6DD8 | 0x802941E4 | size: 0x98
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

# .data:0x6E70 | 0x8029427C | size: 0x50
.obj lbl_8029427C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016ABB0
	.4byte fn_8016ABDC
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x6EC0 | 0x802942CC | size: 0x50
.obj lbl_802942CC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016AC30
	.4byte fn_8016AC5C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8016AC6C
	.4byte MenuItemCallVtableSlot20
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

# .data:0x6F10 | 0x8029431C | size: 0x50
.obj lbl_8029431C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016ADAC
	.4byte fn_8016ADD8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x6F60 | 0x8029436C | size: 0x50
.obj lbl_8029436C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016AE40
	.4byte fn_8016AE6C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x6FB0 | 0x802943BC | size: 0x50
.obj lbl_802943BC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016AFC4
	.4byte fn_8016AFF0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8016B000
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7000 | 0x8029440C | size: 0x54
.obj lbl_8029440C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8016B30C
	.4byte fn_8016B338
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7054 | 0x80294460 | size: 0xB4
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

# .data:0x7108 | 0x80294514 | size: 0x3C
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

# .data:0x7144 | 0x80294550 | size: 0x30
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

# .data:0x7174 | 0x80294580 | size: 0x20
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

# .data:0x7194 | 0x802945A0 | size: 0xC
.obj lbl_802945A0, global
	.4byte lbl_8036813C
	.4byte lbl_80368148
	.4byte 0x00000000
.endobj lbl_802945A0

# .data:0x71A0 | 0x802945AC | size: 0x14
.obj lbl_802945AC, global
	.4byte lbl_80368150
	.4byte lbl_80368158
	.4byte lbl_80368160
	.4byte lbl_80368168
	.4byte 0x00000000
.endobj lbl_802945AC

# .data:0x71B4 | 0x802945C0 | size: 0x1C
.obj lbl_802945C0, global
	.4byte lbl_80368170
	.4byte lbl_80368178
	.4byte lbl_80368180
	.4byte lbl_80368188
	.4byte lbl_80368194
	.4byte lbl_8036819C
	.4byte 0x00000000
.endobj lbl_802945C0

# .data:0x71D0 | 0x802945DC | size: 0x28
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

# .data:0x71F8 | 0x80294604 | size: 0x4E4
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

# .data:0x76DC | 0x80294AE8 | size: 0x28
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

# .data:0x7704 | 0x80294B10 | size: 0x28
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

# .data:0x772C | 0x80294B38 | size: 0x98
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

# .data:0x77C4 | 0x80294BD0 | size: 0x98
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

# .data:0x785C | 0x80294C68 | size: 0x50
.obj lbl_80294C68, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80176E78
	.4byte fn_80176EA4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x78AC | 0x80294CB8 | size: 0x98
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

# .data:0x7944 | 0x80294D50 | size: 0x50
.obj lbl_80294D50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8017729C
	.4byte fn_801772C8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_801772D8
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7994 | 0x80294DA0 | size: 0x50
.obj lbl_80294DA0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80177404
	.4byte fn_80177430
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x79E4 | 0x80294DF0 | size: 0x50
.obj lbl_80294DF0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_801774A8
	.4byte fn_801774D4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7A34 | 0x80294E40 | size: 0x50
.obj lbl_80294E40, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8017754C
	.4byte fn_80177578
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7A84 | 0x80294E90 | size: 0x50
.obj lbl_80294E90, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_801775F0
	.4byte fn_8017761C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8017762C
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7AD4 | 0x80294EE0 | size: 0x50
.obj lbl_80294EE0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80177AD4
	.4byte fn_80177B00
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80177B10
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7B24 | 0x80294F30 | size: 0x50
.obj lbl_80294F30, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80177C78
	.4byte fn_80177CA4
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80177CB4
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7B74 | 0x80294F80 | size: 0x50
.obj lbl_80294F80, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80177E48
	.4byte fn_80177E74
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80177E84
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7BC4 | 0x80294FD0 | size: 0x50
.obj lbl_80294FD0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8017807C
	.4byte fn_801780A8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_801780B8
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7C14 | 0x80295020 | size: 0x50
.obj lbl_80295020, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80178350
	.4byte fn_8017837C
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_8017838C
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7C64 | 0x80295070 | size: 0x50
.obj lbl_80295070, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_8017849C
	.4byte fn_801784C8
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_801784D8
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7CB4 | 0x802950C0 | size: 0x50
.obj lbl_802950C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80178628
	.4byte fn_80178654
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80178664
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7D04 | 0x80295110 | size: 0x50
.obj lbl_80295110, global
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

# .data:0x7D54 | 0x80295160 | size: 0x2C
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

# .data:0x7D80 | 0x8029518C | size: 0x2C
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

# .data:0x7DAC | 0x802951B8 | size: 0x2C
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

# .data:0x7DD8 | 0x802951E4 | size: 0x9C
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

# .data:0x7E74 | 0x80295280 | size: 0x50
.obj lbl_80295280, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80179248
	.4byte fn_80179274
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80179284
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7EC4 | 0x802952D0 | size: 0x50
.obj lbl_802952D0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80179594
	.4byte fn_801795C0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_801795D0
	.4byte MenuItemCallVtableSlot20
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

# .data:0x7F14 | 0x80295320 | size: 0x50
.obj lbl_80295320, global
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

# .data:0x7F64 | 0x80295370 | size: 0x94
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

# .data:0x7FF8 | 0x80295404 | size: 0x44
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

# .data:0x803C | 0x80295448 | size: 0x30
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

# .data:0x806C | 0x80295478 | size: 0x38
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

# .data:0x80A4 | 0x802954B0 | size: 0x2C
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

# .data:0x80D0 | 0x802954DC | size: 0x2C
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

# .data:0x80FC | 0x80295508 | size: 0x30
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

# .data:0x812C | 0x80295538 | size: 0x18
.obj lbl_80295538, global
	.4byte 0x00002003
	.4byte lbl_80278993
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8017E8A0
	.4byte 0x00000000
.endobj lbl_80295538

# .data:0x8144 | 0x80295550 | size: 0x30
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

# .data:0x8174 | 0x80295580 | size: 0x28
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

# .data:0x819C | 0x802955A8 | size: 0x110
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

# .data:0x82AC | 0x802956B8 | size: 0xAC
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

# .data:0x8358 | 0x80295764 | size: 0xC
.obj lbl_80295764, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte fn_80180F24
.endobj lbl_80295764

# .data:0x8364 | 0x80295770 | size: 0x18
.obj lbl_80295770, global
	.4byte lbl_803681F4
	.4byte lbl_803681F8
	.4byte lbl_803681FC
	.4byte lbl_80368200
	.4byte lbl_80368204
	.4byte 0x00000000
.endobj lbl_80295770

# .data:0x837C | 0x80295788 | size: 0x40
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

# .data:0x83BC | 0x802957C8 | size: 0x80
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

# .data:0x843C | 0x80295848 | size: 0x58
.obj lbl_80295848, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80183584
	.4byte fn_801835D0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80183624
	.4byte fn_8018361C
.endobj lbl_80295848

# .data:0x8494 | 0x802958A0 | size: 0x58
.obj lbl_802958A0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80183734
	.4byte fn_80183780
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80183624
	.4byte fn_801837CC
.endobj lbl_802958A0

# .data:0x84EC | 0x802958F8 | size: 0x58
.obj lbl_802958F8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_801837D4
	.4byte fn_80183820
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80024390
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80183624
	.4byte fn_8018386C
.endobj lbl_802958F8

# .data:0x8544 | 0x80295950 | size: 0x58
.obj lbl_80295950, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_80183874
	.4byte fn_801838A0
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_801838D4
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80183624
	.4byte fn_801838CC
.endobj lbl_80295950

# .data:0x859C | 0x802959A8 | size: 0x58
.obj lbl_802959A8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte MenuItemStringNA
	.4byte fn_801838F4
	.4byte fn_80183920
	.4byte MenuItemCallVtableSlot8
	.4byte MenuItemCallVtableSlotC
	.4byte fn_80025538
	.4byte fn_80183954
	.4byte MenuItemCallVtableSlot20
	.4byte fn_80071BC0
	.4byte fn_801836D4
	.4byte fn_80025548
	.4byte fn_80025550
	.4byte fn_80025558
	.4byte fn_80025560
	.4byte fn_80025568
	.4byte fn_80025570
	.4byte fn_80025578
	.4byte MenuItemSetupRenderState
	.4byte fn_80183624
	.4byte fn_8018394C
.endobj lbl_802959A8

# .data:0x85F4 | 0x80295A00 | size: 0x20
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

# .data:0x8614 | 0x80295A20 | size: 0x20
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

# .data:0x8634 | 0x80295A40 | size: 0x20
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

# .data:0x8654 | 0x80295A60 | size: 0x18
.obj lbl_80295A60, global
	.4byte 0x00002003
	.4byte lbl_80278F12
	.4byte 0x0000100A
	.4byte 0x0000201A
	.4byte fn_8018BAC8
	.4byte 0x00000000
.endobj lbl_80295A60

# .data:0x866C | 0x80295A78 | size: 0x48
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

# .data:0x86B4 | 0x80295AC0 | size: 0x28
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

# .data:0x86DC | 0x80295AE8 | size: 0x50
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

# .data:0x872C | 0x80295B38 | size: 0x2C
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

# .data:0x8758 | 0x80295B64 | size: 0x5C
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

# .data:0x87B4 | 0x80295BC0 | size: 0xA0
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

# .data:0x8854 | 0x80295C60 | size: 0x4C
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

# .data:0x88A0 | 0x80295CAC | size: 0x38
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

# .data:0x88D8 | 0x80295CE4 | size: 0x38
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

# .data:0x8910 | 0x80295D1C | size: 0x70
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

# .data:0x8980 | 0x80295D8C | size: 0x64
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

# .data:0x89E4 | 0x80295DF0 | size: 0x60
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

# .data:0x8A44 | 0x80295E50 | size: 0x2C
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

# .data:0x8A70 | 0x80295E7C | size: 0x2C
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


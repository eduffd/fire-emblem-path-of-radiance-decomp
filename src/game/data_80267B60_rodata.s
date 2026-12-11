.include "macros.inc"
.file "data_80267B60_rodata"

# single claim absorbing the whole .rodata auto region (rows 69/70): a partial
# straddle fails cold-tree configure validation on CI, where the stale link plan
# still lists the auto fragment (no dtk re-split runs there). The alt_80277A20
# alias (row 837 lever) rides inside the merged fragment.


# 0x80267B60..0x80282268 | size: 0x1A708
.rodata
.balign 8

# .rodata:0x0 | 0x80267B60 | size: 0x20
.obj lbl_80267B60, global
	.4byte 0x25662020
	.4byte 0x25662020
	.4byte 0x25662020
	.4byte 0x25660A00
	.4byte 0x25662020
	.4byte 0x25662020
	.4byte 0x25660A00
	.4byte 0x00000000
.endobj lbl_80267B60

# .rodata:0x20 | 0x80267B80 | size: 0x7
.obj lbl_80267B80, global
	.4byte 0x93FA967B
	.byte 0x8C, 0xEA, 0x00
.endobj lbl_80267B80

# .rodata:0x27 | 0x80267B87 | size: 0x8
.obj lbl_80267B87, global
	.string "English"
.endobj lbl_80267B87

# .rodata:0x2F | 0x80267B8F | size: 0x7
.obj lbl_80267B8F, global
	.string "German"
.endobj lbl_80267B8F

# .rodata:0x36 | 0x80267B96 | size: 0x7
.obj lbl_80267B96, global
	.string "French"
.endobj lbl_80267B96

# .rodata:0x3D | 0x80267B9D | size: 0x8
.obj lbl_80267B9D, global
	.string "Spanish"
.endobj lbl_80267B9D

# .rodata:0x45 | 0x80267BA5 | size: 0x8
.obj lbl_80267BA5, global
	.string "Italian"
.endobj lbl_80267BA5

# .rodata:0x4D | 0x80267BAD | size: 0x23
.obj lbl_80267BAD, global
	.4byte 0x44757463
	.4byte 0x68002D00
	.4byte 0x43004200
	.4byte 0x410082C8
	.4byte 0x82B50083
	.4byte 0x76838C83
	.4byte 0x43838481
	.4byte 0x5B008262
	.byte 0x82, 0x6F, 0x00
.endobj lbl_80267BAD

# .rodata:0x70 | 0x80267BD0 | size: 0xF
.obj lbl_80267BD0, global
	.string "GameController"
.endobj lbl_80267BD0

# .rodata:0x7F | 0x80267BDF | size: 0x6
.obj lbl_80267BDF, global
	.string "TITLE"
.endobj lbl_80267BDF

# .rodata:0x85 | 0x80267BE5 | size: 0x9
.obj lbl_80267BE5, global
	.string "FILEMENU"
.endobj lbl_80267BE5

# .rodata:0x8E | 0x80267BEE | size: 0xA
.obj lbl_80267BEE, global
	.string "TrialMenu"
.endobj lbl_80267BEE

# .rodata:0x98 | 0x80267BF8 | size: 0x8
.obj lbl_80267BF8, global
	.string "JOYBOOT"
.endobj lbl_80267BF8

# .rodata:0xA0 | 0x80267C00 | size: 0x9
.obj lbl_80267C00, global
	.string "Opening0"
.endobj lbl_80267C00

# .rodata:0xA9 | 0x80267C09 | size: 0x9
.obj lbl_80267C09, global
	.string "Opening1"
.endobj lbl_80267C09

# .rodata:0xB2 | 0x80267C12 | size: 0x5E
.obj lbl_80267C12, global
	.4byte 0x4F70656E
	.4byte 0x696E6732
	.4byte 0x00737973
	.4byte 0x74656D2E
	.4byte 0x636D7000
	.4byte 0x46453844
	.4byte 0x6174612E
	.4byte 0x62696E00
	.4byte 0x732F7265
	.4byte 0x63742E62
	.4byte 0x696E0077
	.4byte 0x696E646F
	.4byte 0x772F7265
	.4byte 0x63746465
	.4byte 0x73632E62
	.4byte 0x696E006D
	.4byte 0x6573732F
	.4byte 0x636F6D6D
	.4byte 0x6F6E2E6D
	.4byte 0x00424154
	.4byte 0x544C455F
	.4byte 0x46494C45
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_80267C12

# .rodata:0x110 | 0x80267C70 | size: 0x40
.obj lbl_80267C70, global
	.4byte 0x40375374
	.4byte 0x61746543
	.4byte 0x6F756E74
	.4byte 0x3D25640A
	.4byte 0x00253364
	.4byte 0x3A253464
	.4byte 0x0A005072
	.4byte 0x696D3244
	.4byte 0x2E630096
	.4byte 0xA292E88B
	.4byte 0x60837683
	.4byte 0x8A837E83
	.4byte 0x65834283
	.4byte 0x7582C582
	.4byte 0xB7000000
	.4byte 0x00000000
.endobj lbl_80267C70

# .rodata:0x150 | 0x80267CB0 | size: 0xD
.obj lbl_80267CB0, global
	.string "Priority 0:\n"
.endobj lbl_80267CB0

# .rodata:0x15D | 0x80267CBD | size: 0xD
.obj lbl_80267CBD, global
	.string "Priority 1:\n"
.endobj lbl_80267CBD

# .rodata:0x16A | 0x80267CCA | size: 0xF
.obj lbl_80267CCA, global
	.string "Priority:High\n"
.endobj lbl_80267CCA

# .rodata:0x179 | 0x80267CD9 | size: 0x12
.obj lbl_80267CD9, global
	.string "Priority:Default\n"
.endobj lbl_80267CD9

# .rodata:0x18B | 0x80267CEB | size: 0xE
.obj lbl_80267CEB, global
	.string "Priority:Low\n"
.endobj lbl_80267CEB

# .rodata:0x199 | 0x80267CF9 | size: 0xE
.obj lbl_80267CF9, global
	.string "Priority:???\n"
.endobj lbl_80267CF9

# .rodata:0x1A7 | 0x80267D07 | size: 0x10
.obj lbl_80267D07, global
	.string "Priority:After\n"
.endobj lbl_80267D07

# .rodata:0x1B7 | 0x80267D17 | size: 0x19
.obj lbl_80267D17, global
	.4byte 0x5072696F
	.4byte 0x72697479
	.4byte 0x3A466164
	.4byte 0x650A002A
	.4byte 0x00556E6B
	.4byte 0x6E6F776E
	.byte 0x00
.endobj lbl_80267D17

# .rodata:0x1D0 | 0x80267D30 | size: 0x10
.obj lbl_80267D30, global
	.4byte 0xA36E924E
	.4byte 0xB7844F67
	.4byte 0x8092592D
	.4byte 0x8E70A794
.endobj lbl_80267D30

# .rodata:0x1E0 | 0x80267D40 | size: 0x80
.obj lbl_80267D40, global
	.4byte 0x23253464
	.4byte 0x3A253038
	.4byte 0x58202530
	.4byte 0x38582025
	.4byte 0x730A000A
	.4byte 0x00253264
	.4byte 0x20000A0A
	.4byte 0x0025648C
	.4byte 0xC282CC8E
	.4byte 0xAF95CA8E
	.4byte 0x7182AA93
	.4byte 0x6F985E82
	.4byte 0xB382EA82
	.4byte 0xC482A282
	.4byte 0xDC82B70A
	.4byte 0x008EAF95
	.4byte 0xCA8E7182
	.4byte 0xCC8D878C
	.4byte 0x76835483
	.4byte 0x43835982
	.4byte 0xCD256462
	.4byte 0x7974650A
	.4byte 0x00496465
	.4byte 0x6E744261
	.4byte 0x736582CC
	.4byte 0x8E679770
	.4byte 0x83818382
	.4byte 0x838A82CD
	.4byte 0x25646279
	.4byte 0x74650A00
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80267D40

# .rodata:0x260 | 0x80267DC0 | size: 0x6
.obj lbl_80267DC0, global
	.string "%s_FM"
.endobj lbl_80267DC0

# .rodata:0x266 | 0x80267DC6 | size: 0x2
.obj gap_06_80267DC6_rodata, global
.hidden gap_06_80267DC6_rodata
	.2byte 0x0000
.endobj gap_06_80267DC6_rodata

# .rodata:0x268 | 0x80267DC8 | size: 0x58
.obj lbl_80267DC8, global
	.4byte 0x466F6E74
	.4byte 0x732F6665
	.4byte 0x5F666F6E
	.4byte 0x742E6763
	.4byte 0x6600466F
	.4byte 0x6E74732F
	.4byte 0x74616C6B
	.4byte 0x2E676366
	.4byte 0x00466F6E
	.4byte 0x74732F62
	.4byte 0x69676B61
	.4byte 0x6E612E67
	.4byte 0x63660046
	.4byte 0x6F6E7473
	.4byte 0x2F616C70
	.4byte 0x68612E67
	.4byte 0x63660077
	.4byte 0x696E646F
	.4byte 0x772F6963
	.4byte 0x6F6E2E74
	.4byte 0x706C0000
	.4byte 0x00000000
.endobj lbl_80267DC8

# .rodata:0x2C0 | 0x80267E20 | size: 0x2
.obj lbl_80267E20, global
	.string "\n"
.endobj lbl_80267E20

# .rodata:0x2C2 | 0x80267E22 | size: 0x6
.obj gap_06_80267E22_rodata, global
.hidden gap_06_80267E22_rodata
	.4byte 0x00000000
	.2byte 0x0000
.endobj gap_06_80267E22_rodata

# .rodata:0x2C8 | 0x80267E28 | size: 0x1C0
.obj lbl_80267E28, global
	.4byte 0x00835883
	.4byte 0x4E838A83
	.4byte 0x76836782
	.4byte 0xAA82A082
	.4byte 0xE882DC82
	.4byte 0xB982F182
	.4byte 0xC582B582
	.4byte 0xBD008E77
	.4byte 0x92E882B3
	.4byte 0x82EA82BD
	.4byte 0x8358834E
	.4byte 0x838A8376
	.4byte 0x836782CD
	.4byte 0x82B782C5
	.4byte 0x82C9838D
	.4byte 0x815B8368
	.4byte 0x82B382EA
	.4byte 0x82C482A2
	.4byte 0x82DC82B7
	.4byte 0x00834783
	.4byte 0x4E835883
	.4byte 0x7C815B83
	.4byte 0x678AD690
	.4byte 0x9496BC82
	.4byte 0xAA8FD593
	.4byte 0xCB82B582
	.4byte 0xC482A282
	.4byte 0xDC82B700
	.4byte 0x83818382
	.4byte 0x838A82AA
	.4byte 0x957391AB
	.4byte 0x82B582C4
	.4byte 0x82A282DC
	.4byte 0x82B70083
	.4byte 0x47834E83
	.4byte 0x58837C81
	.4byte 0x5B83678A
	.4byte 0xD6909482
	.4byte 0xAA8CA982
	.4byte 0xC282A982
	.4byte 0xE882DC82
	.4byte 0xB982F182
	.4byte 0xC582B582
	.4byte 0xBD008AD6
	.4byte 0x909482CD
	.4byte 0x7969656C
	.4byte 0x6496BD97
	.4byte 0xDF82C982
	.4byte 0xE682E892
	.4byte 0x86926682
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD009573
	.4byte 0x90B382C8
	.4byte 0x83528393
	.4byte 0x8365834C
	.4byte 0x83588367
	.4byte 0x82C582B7
	.4byte 0x00834F83
	.4byte 0x8D815B83
	.4byte 0x6F838B83
	.4byte 0x74838C81
	.4byte 0x5B838082
	.4byte 0xCC835483
	.4byte 0x43835982
	.4byte 0xF092B482
	.4byte 0xA682C483
	.4byte 0x4F838D81
	.4byte 0x5B836F83
	.4byte 0x8B95CF90
	.4byte 0x9482F08E
	.4byte 0x6782A882
	.4byte 0xA482C682
	.4byte 0xB582C482
	.4byte 0xA282DC82
	.4byte 0xB7008262
	.4byte 0x8CBE8CEA
	.4byte 0x8AD69094
	.4byte 0x82CC8347
	.4byte 0x83938367
	.4byte 0x838A8365
	.4byte 0x815B8375
	.4byte 0x838B82AA
	.4byte 0x91AB82E8
	.4byte 0x82DC82B9
	.4byte 0x82F10093
	.4byte 0xE0959483
	.4byte 0x47838981
	.4byte 0x5B82C582
	.4byte 0xB7814282
	.4byte 0xB2957395
	.4byte 0xD682F082
	.4byte 0xA88A7C82
	.4byte 0xAF82B582
	.4byte 0xDC82B781
	.4byte 0x428BE08E
	.4byte 0x7182DC82
	.4byte 0xC595F18D
	.4byte 0x9082B582
	.4byte 0xC482AD82
	.4byte 0xBE82B382
	.4byte 0xA2814200
	.4byte 0x82B182CC
	.4byte 0x8AD69094
	.4byte 0x8EA991CC
	.4byte 0x82AA95FA
	.4byte 0x927582B3
	.4byte 0x82EA82C4
	.4byte 0x82E982C1
	.4byte 0x82DB283B
	.4byte 0x814C8444
	.4byte 0x81BC2900
.endobj lbl_80267E28

# .rodata:0x488 | 0x80267FE8 | size: 0x16
.obj lbl_80267FE8, global
	.string "Proc(0x%08X:%s) - %s\n"
.endobj lbl_80267FE8

# .rodata:0x49E | 0x80267FFE | size: 0x2
.obj gap_06_80267FFE_rodata, global
.hidden gap_06_80267FFE_rodata
	.2byte 0x0000
.endobj gap_06_80267FFE_rodata

# .rodata:0x4A0 | 0x80268000 | size: 0x18
.obj lbl_80268000, global
	.4byte 0x96BC96B3
	.4byte 0x82B50025
	.4byte 0x63256325
	.4byte 0x63256325
	.4byte 0x6325630A
	.4byte 0x00000000
.endobj lbl_80268000

# .rodata:0x4B8 | 0x80268018 | size: 0x90
.obj lbl_80268018, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00817C81
	.4byte 0x7C004D4D
	.4byte 0x5F444E00
	.4byte 0x4D4D5F4F
	.4byte 0x45004D4D
	.4byte 0x5F444500
	.4byte 0x4D4D5F4F
	.4byte 0x46004D4D
	.4byte 0x5F444600
	.4byte 0x4D4D5F4F
	.4byte 0x4D004D4D
	.4byte 0x5F444D00
	.4byte 0x4D4D5F4F
	.4byte 0x53004D4D
	.4byte 0x5F445300
	.4byte 0x506C6179
	.4byte 0x65720045
	.4byte 0x6E656D79
	.4byte 0x00546869
	.4byte 0x72640042
	.4byte 0x726F7468
	.4byte 0x65720041
	.4byte 0x6273656E
	.4byte 0x74004465
	.4byte 0x61640041
	.4byte 0x6C6C0055
	.4byte 0x6E6B6E6F
	.4byte 0x776E0000
	.4byte 0x00000000
.endobj lbl_80268018

# .rodata:0x548 | 0x802680A8 | size: 0x13
.obj lbl_802680A8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x455F4469
	.4byte 0x73704C6F
	.byte 0x61, 0x64, 0x00
.endobj lbl_802680A8

# .rodata:0x55B | 0x802680BB | size: 0x6D
.obj lbl_802680BB, global
	.4byte 0x455F4469
	.4byte 0x73704C6F
	.4byte 0x61645768
	.4byte 0x6F6C6500
	.4byte 0x4037666F
	.4byte 0x7263653A
	.4byte 0x25642028
	.4byte 0x2564756E
	.4byte 0x69747329
	.4byte 0x40310A00
	.4byte 0x40372025
	.4byte 0x33643A28
	.4byte 0x2532642C
	.4byte 0x25326429
	.4byte 0x3A307825
	.4byte 0x30385820
	.4byte 0x25734031
	.4byte 0x0A004037
	.4byte 0x20253364
	.4byte 0x3A282532
	.4byte 0x642C2532
	.4byte 0x64293A30
	.4byte 0x78253038
	.4byte 0x5820456D
	.4byte 0x70747940
	.4byte 0x310A0000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_802680BB

# .rodata:0x5C8 | 0x80268128 | size: 0x1A0
.obj lbl_80268128, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00817C81
	.4byte 0x7C004D4D
	.4byte 0x5F4F4600
	.4byte 0x4D4D5F4F
	.4byte 0x4D004D4D
	.4byte 0x5F4F5300
	.4byte 0x4D4D5F44
	.4byte 0x4E004D4D
	.4byte 0x5F444D00
	.4byte 0x4D4D5F44
	.4byte 0x53004D4D
	.4byte 0x5F444500
	.4byte 0x5049445F
	.4byte 0x494B4500
	.4byte 0x8D7393AE
	.4byte 0x8DCF0093
	.4byte 0x8B8DDA90
	.4byte 0x6500938B
	.4byte 0x8DDA8E71
	.4byte 0x008E8096
	.4byte 0x53008B78
	.4byte 0x8C650089
	.4byte 0xE696CA8A
	.4byte 0x4F008DF5
	.4byte 0x93478A4F
	.4byte 0x0089AE8D
	.4byte 0xAA89BA00
	.4byte 0x838A815B
	.4byte 0x835F815B
	.4byte 0x00819C8F
	.4byte 0x6F8C8200
	.4byte 0x94CD88CD
	.4byte 0x955C8EA6
	.4byte 0x00837D31
	.4byte 0x89F18B5A
	.4byte 0x0095CF31
	.4byte 0x89F18B5A
	.4byte 0x00819C97
	.4byte 0xA3924500
	.4byte 0x819C8E80
	.4byte 0x9653008B
	.4byte 0xAD90A78F
	.4byte 0x6F8C8200
	.4byte 0x8BD6947A
	.4byte 0x927591D6
	.4byte 0x00434397
	.4byte 0x5C92E800
	.4byte 0x90568B4B
	.4byte 0x89C193FC
	.4byte 0x004F4E42
	.4byte 0x41540000
	.4byte 0x4D505F48
	.4byte 0x50004D50
	.4byte 0x5F535452
	.4byte 0x004D505F
	.4byte 0x4D504F57
	.4byte 0x004D505F
	.4byte 0x54454348
	.4byte 0x004D505F
	.4byte 0x51554943
	.4byte 0x4B004D50
	.4byte 0x5F4C5543
	.4byte 0x4B004D50
	.4byte 0x5F444546
	.4byte 0x004D505F
	.4byte 0x4D444546
	.4byte 0x004D505F
	.4byte 0x4255494C
	.4byte 0x44004D50
	.4byte 0x5F49444F
	.4byte 0x004D505F
	.4byte 0x4C56004D
	.4byte 0x505F4558
	.4byte 0x004D505F
	.4byte 0x57475400
	.4byte 0x4D505F41
	.4byte 0x544B004D
	.4byte 0x505F4755
	.4byte 0x41524400
	.4byte 0x4D505F52
	.4byte 0x4E47004D
	.4byte 0x505F4849
	.4byte 0x54004D50
	.4byte 0x5F41564F
	.4byte 0x004D505F
	.4byte 0x43524954
	.4byte 0x004D505F
	.4byte 0x4341564F
	.4byte 0x004D505F
	.4byte 0x41545350
	.4byte 0x44004D50
	.4byte 0x5F534658
	.4byte 0x004D505F
	.4byte 0x434F4E44
	.4byte 0x004D505F
	.4byte 0x44495600
	.4byte 0x00000000
.endobj lbl_80268128

# .rodata:0x768 | 0x802682C8 | size: 0x30
.obj lbl_802682C8, global
	.4byte 0xBF800000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_802682C8

# .rodata:0x798 | 0x802682F8 | size: 0x10
.obj lbl_802682F8, global
	.4byte 0x41600000
	.4byte 0x41B00000
	.4byte 0x41F00000
	.4byte 0x41B00000
.endobj lbl_802682F8

# .rodata:0x7A8 | 0x80268308 | size: 0x10
.obj lbl_80268308, global
	.4byte 0x41880000
	.4byte 0x41E00000
	.4byte 0x41880000
	.4byte 0x41E00000
.endobj lbl_80268308

# .rodata:0x7B8 | 0x80268318 | size: 0xC
.obj lbl_80268318, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80268318

# .rodata:0x7C4 | 0x80268324 | size: 0xC
.obj lbl_80268324, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80268324

# .rodata:0x7D0 | 0x80268330 | size: 0x1D
.obj lbl_80268330, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80268330

# .rodata:0x7ED | 0x8026834D | size: 0x1C3
.obj lbl_8026834D, global
	.4byte 0x455F4543
	.4byte 0x00455F53
	.4byte 0x63726565
	.4byte 0x6E53686F
	.4byte 0x7400455F
	.4byte 0x4D6F7669
	.4byte 0x65526563
	.4byte 0x00633A5C
	.4byte 0x7265635C
	.4byte 0x6D253035
	.4byte 0x642E626D
	.4byte 0x70007762
	.4byte 0x0000433A
	.4byte 0x5C47434E
	.4byte 0x5F464538
	.4byte 0x5F253034
	.4byte 0x64253032
	.4byte 0x64253032
	.4byte 0x645F2530
	.4byte 0x32642530
	.4byte 0x32642530
	.4byte 0x32642E62
	.4byte 0x6D700046
	.4byte 0x494F8354
	.4byte 0x815B836F
	.4byte 0x82C682CC
	.4byte 0x92CA904D
	.4byte 0x82C98EB8
	.4byte 0x947382B5
	.4byte 0x82DC82B5
	.4byte 0x82BD0083
	.4byte 0x7A835883
	.4byte 0x6782C683
	.4byte 0x5E815B83
	.4byte 0x51836283
	.4byte 0x6782CC90
	.4byte 0xDA91B182
	.4byte 0xF08A6D94
	.4byte 0x4682B582
	.4byte 0xC482AD82
	.4byte 0xBE82B382
	.4byte 0xA2004649
	.4byte 0x4F835481
	.4byte 0x5B836F82
	.4byte 0xAA837A83
	.4byte 0x5883678F
	.4byte 0xE382C593
	.4byte 0xAE8DEC82
	.4byte 0xB582C482
	.4byte 0xA282E982
	.4byte 0xA9008A6D
	.4byte 0x944682B5
	.4byte 0x82C482AD
	.4byte 0x82BE82B3
	.4byte 0x82A20083
	.4byte 0x58834E83
	.4byte 0x8A815B83
	.4byte 0x93835683
	.4byte 0x87836283
	.4byte 0x6782F095
	.4byte 0xDB91B682
	.4byte 0xB582DC82
	.4byte 0xB582BD00
	.4byte 0x8358834E
	.4byte 0x838A815B
	.4byte 0x83938356
	.4byte 0x83878362
	.4byte 0x836782F0
	.4byte 0x837A8358
	.4byte 0x836782D6
	.4byte 0x935D9197
	.4byte 0x82B582C4
	.4byte 0x82A282DC
	.4byte 0x82B70082
	.4byte 0xB582CE82
	.4byte 0xE782AD82
	.4byte 0xA891D282
	.4byte 0xBF82AD82
	.4byte 0xBE82B382
	.4byte 0xA2008374
	.4byte 0x83408343
	.4byte 0x838B935D
	.4byte 0x91979286
	.4byte 0x2E2E2E00
	.4byte 0x837A8358
	.4byte 0x836782C6
	.4byte 0x82CC90DA
	.4byte 0x91B182F0
	.4byte 0x8A6D97A7
	.4byte 0x82B582C4
	.4byte 0x82A282DC
	.4byte 0x82B70053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414D4552
	.4byte 0x415F524F
	.4byte 0x54415445
	.4byte 0x31002083
	.4byte 0x43837883
	.4byte 0x93836783
	.4byte 0x4A838183
	.4byte 0x89002096
	.4byte 0x7B93FA82
	.4byte 0xCC834A83
	.4byte 0x81838900
	.4byte 0x8366836F
	.4byte 0x8362834F
	.4byte 0x834A8381
	.4byte 0x83890020
	.4byte 0x8351815B
	.4byte 0x8380834A
	.4byte 0x83818389
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026834D

# .rodata:0x9B0 | 0x80268510 | size: 0x310
.obj lbl_80268510, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x44697669
	.4byte 0x6E654461
	.4byte 0x7461004B
	.4byte 0x697A6E61
	.4byte 0x44617461
	.4byte 0x0047726F
	.4byte 0x75704461
	.4byte 0x74610043
	.4byte 0x68617074
	.4byte 0x65724461
	.4byte 0x74610045
	.4byte 0x66666563
	.4byte 0x74446174
	.4byte 0x6100416E
	.4byte 0x696D4461
	.4byte 0x74610054
	.4byte 0x65727261
	.4byte 0x696E4461
	.4byte 0x74610052
	.4byte 0x656C6961
	.4byte 0x6E636544
	.4byte 0x61746100
	.4byte 0x536B696C
	.4byte 0x6C446174
	.4byte 0x61004974
	.4byte 0x656D4461
	.4byte 0x7461004A
	.4byte 0x6F624461
	.4byte 0x7461002F
	.4byte 0x46005349
	.4byte 0x445F4645
	.4byte 0x4D414C45
	.4byte 0x00506572
	.4byte 0x736F6E44
	.4byte 0x61746100
	.4byte 0x44617461
	.4byte 0x62617365
	.4byte 0x48656164
	.4byte 0x008DC58F
	.4byte 0x49836681
	.4byte 0x5B835E8D
	.4byte 0x58905693
	.4byte 0xFA3A2573
	.4byte 0x0A008DC5
	.4byte 0x8F498366
	.4byte 0x815B835E
	.4byte 0x8D589056
	.4byte 0x8ED23A25
	.4byte 0x730A0040
	.4byte 0x310A0046
	.4byte 0x4538416E
	.4byte 0x696D2E62
	.4byte 0x696E0046
	.4byte 0x45384566
	.4byte 0x66656374
	.4byte 0x2E62696E
	.4byte 0x00403683
	.4byte 0x58834C83
	.4byte 0x8B836681
	.4byte 0x5B835E93
	.4byte 0xC782DD8D
	.4byte 0x9E82DD92
	.4byte 0x86288BE0
	.4byte 0x8E71292E
	.4byte 0x2E2E0040
	.4byte 0x3290AC8C
	.4byte 0xF70A0040
	.4byte 0x36834C83
	.4byte 0x83838983
	.4byte 0x4E835E83
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x8BE08E71
	.4byte 0x292E2E2E
	.4byte 0x00403690
	.4byte 0x458BC683
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x8BE08E71
	.4byte 0x292E2E2E
	.4byte 0x00403683
	.4byte 0x41834383
	.4byte 0x65838083
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x8BE08E71
	.4byte 0x292E2E2E
	.4byte 0x00403683
	.4byte 0x41836A83
	.4byte 0x81815B83
	.4byte 0x56838783
	.4byte 0x9392E88B
	.4byte 0x60836681
	.4byte 0x5B835E93
	.4byte 0xC782DD8D
	.4byte 0x9E82DD92
	.4byte 0x862890CE
	.4byte 0x8CB4292E
	.4byte 0x2E2E0040
	.4byte 0x36904D97
	.4byte 0x8A937883
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x8BE08E71
	.4byte 0x292E2E2E
	.4byte 0x00403689
	.4byte 0xC18CEC91
	.4byte 0xAE90AB83
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x8BE08E71
	.4byte 0x292E2E2E
	.4byte 0x00403692
	.4byte 0x6E8C6083
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x8BE08E71
	.4byte 0x292E2E2E
	.4byte 0x00403683
	.4byte 0x47837483
	.4byte 0x46834E83
	.4byte 0x6792E88B
	.4byte 0x60836681
	.4byte 0x5B835E93
	.4byte 0xC782DD8D
	.4byte 0x9E82DD92
	.4byte 0x862890CE
	.4byte 0x8CB4292E
	.4byte 0x2E2E0040
	.4byte 0x36836083
	.4byte 0x83837683
	.4byte 0x5E815B92
	.4byte 0xE88B6083
	.4byte 0x66815B83
	.4byte 0x5E93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD928628
	.4byte 0x90CE8CB4
	.4byte 0x292E2E2E
	.4byte 0x0040368F
	.4byte 0x8A91AE83
	.4byte 0x4F838B81
	.4byte 0x5B837693
	.4byte 0xC782DD8D
	.4byte 0x9E82DD92
	.4byte 0x86288BE0
	.4byte 0x8E71292E
	.4byte 0x2E2E0040
	.4byte 0x36834C83
	.4byte 0x59836993
	.4byte 0xC782DD8D
	.4byte 0x9E82DD92
	.4byte 0x86288BE0
	.4byte 0x8E71292E
	.4byte 0x2E2E0040
	.4byte 0x36446174
	.4byte 0x61626173
	.4byte 0x6582D682
	.4byte 0xCC836681
	.4byte 0x5B835E93
	.4byte 0x6F985E82
	.4byte 0xAA8AAE97
	.4byte 0xB982B582
	.4byte 0xDC82B582
	.4byte 0xBD81420A
	.4byte 0x00403684
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F84
	.4byte 0x9F849F40
	.4byte 0x310A0000
.endobj lbl_80268510

# .rodata:0xCC0 | 0x80268820 | size: 0x4C8
.obj lbl_80268820, global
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
	.4byte 0x63680000
	.4byte 0x5F554658
	.4byte 0x00530044
	.4byte 0x0045004E
	.4byte 0x00546865
	.4byte 0x20007468
	.4byte 0x65200041
	.4byte 0x2000416E
	.4byte 0x20006120
	.4byte 0x00616E20
	.4byte 0x004D5346
	.4byte 0x585F5749
	.4byte 0x5A004D53
	.4byte 0x46585F46
	.4byte 0x4C59004D
	.4byte 0x5346585F
	.4byte 0x4B4E4900
	.4byte 0x4D534658
	.4byte 0x5F41524D
	.4byte 0x004D5346
	.4byte 0x585F414E
	.4byte 0x49004D53
	.4byte 0x46585F48
	.4byte 0x554D004D
	.4byte 0x5346585F
	.4byte 0x42454153
	.4byte 0x54004D53
	.4byte 0x46585F44
	.4byte 0x5241004D
	.4byte 0x5346585F
	.4byte 0x42495244
	.4byte 0x004D5346
	.4byte 0x585F4649
	.4byte 0x4E414C00
	.4byte 0x4D534658
	.4byte 0x5F484552
	.4byte 0x4F004D53
	.4byte 0x46585F42
	.4byte 0x4F535300
	.4byte 0x96822000
	.4byte 0x94F22000
	.4byte 0x83698343
	.4byte 0x83672000
	.4byte 0x8A5A2000
	.4byte 0x8F6289BB
	.4byte 0x2000906C
	.4byte 0x8AD42000
	.4byte 0x8F622000
	.4byte 0x97B32000
	.4byte 0x92B92000
	.4byte 0x8DC58F49
	.4byte 0x20008EE5
	.4byte 0x906C8CF6
	.4byte 0x2000837B
	.4byte 0x8358006D
	.4byte 0x61676500
	.4byte 0x666C7900
	.4byte 0x6B6E6967
	.4byte 0x68740061
	.4byte 0x726D6F72
	.4byte 0x00616C69
	.4byte 0x7A650068
	.4byte 0x756D616E
	.4byte 0x00626561
	.4byte 0x73740064
	.4byte 0x7261676F
	.4byte 0x6E006269
	.4byte 0x72640066
	.4byte 0x696E616C
	.4byte 0x00686572
	.4byte 0x6F00626F
	.4byte 0x73730064
	.4byte 0x6F6F7262
	.4byte 0x7265616B
	.4byte 0x00696E66
	.4byte 0x696E6974
	.4byte 0x79007661
	.4byte 0x6C756162
	.4byte 0x6C650074
	.4byte 0x77696365
	.4byte 0x00726576
	.4byte 0x61747200
	.4byte 0x6C6F6E67
	.4byte 0x66617200
	.4byte 0x66616E67
	.4byte 0x006D6167
	.4byte 0x73770070
	.4byte 0x6F69736F
	.4byte 0x6E007265
	.4byte 0x73697265
	.4byte 0x00736800
	.4byte 0x63726974
	.4byte 0x30007365
	.4byte 0x616C6372
	.4byte 0x69740073
	.4byte 0x6B797366
	.4byte 0x78736561
	.4byte 0x6C006C79
	.4byte 0x63736678
	.4byte 0x7365616C
	.4byte 0x006C7963
	.4byte 0x64616D68
	.4byte 0x616C6600
	.4byte 0x6865726F
	.4byte 0x6F6E6C79
	.4byte 0x0068756D
	.4byte 0x616E6F6E
	.4byte 0x6C790062
	.4byte 0x65617374
	.4byte 0x6F6E6C79
	.4byte 0x00736678
	.4byte 0x7365616C
	.4byte 0x006B6E69
	.4byte 0x6768746F
	.4byte 0x6E6C7900
	.4byte 0x62726561
	.4byte 0x74680073
	.4byte 0x686F6F74
	.4byte 0x6F6E6C79
	.4byte 0x00657141
	.4byte 0x00657142
	.4byte 0x00657143
	.4byte 0x00657144
	.4byte 0x00657172
	.4byte 0x65764100
	.4byte 0x6D6F7674
	.4byte 0x77006265
	.4byte 0x61737473
	.4byte 0x616D756C
	.4byte 0x004A4800
	.4byte 0x7765616B
	.4byte 0x41007374
	.4byte 0x6F726D73
	.4byte 0x7700666C
	.4byte 0x75747465
	.4byte 0x72006669
	.4byte 0x6E616C6F
	.4byte 0x6E6C7900
	.4byte 0x626C6163
	.4byte 0x6B6F6E6C
	.4byte 0x79006E6F
	.4byte 0x6E656172
	.4byte 0x74008267
	.4byte 0x826F89F1
	.4byte 0x959C8C6E
	.4byte 0x0094CD88
	.4byte 0xCD89F195
	.4byte 0x9C8C6E00
	.4byte 0x8FF391D4
	.4byte 0x8EA196FC
	.4byte 0x8C6E008F
	.4byte 0xF391D488
	.4byte 0xD98FED8C
	.4byte 0x6E00837D
	.4byte 0x83628376
	.4byte 0x8C6E008F
	.4byte 0x43979D8C
	.4byte 0x6E009574
	.4byte 0x975E8C6E
	.4byte 0x00834E83
	.4byte 0x89835883
	.4byte 0x60834683
	.4byte 0x9383578C
	.4byte 0x6E008CAE
	.4byte 0x8C6E0093
	.4byte 0x9091AF82
	.4byte 0xCC8CAE00
	.4byte 0x53776F72
	.4byte 0x64004C61
	.4byte 0x6E636500
	.4byte 0x41786500
	.4byte 0x426F7700
	.4byte 0x46697265
	.4byte 0x00546875
	.4byte 0x6E646572
	.4byte 0x0057696E
	.4byte 0x64004C69
	.4byte 0x67687400
	.4byte 0x53746166
	.4byte 0x66008C79
	.4byte 0x8AED0089
	.4byte 0xE50095A8
	.4byte 0x008FFC00
	.4byte 0x817E004D
	.4byte 0x494B5F53
	.4byte 0x57004D49
	.4byte 0x4B5F4C41
	.4byte 0x004D494B
	.4byte 0x5F415800
	.4byte 0x4D494B5F
	.4byte 0x4257004D
	.4byte 0x494B5F46
	.4byte 0x4C004D49
	.4byte 0x4B5F5448
	.4byte 0x004D494B
	.4byte 0x5F574400
	.4byte 0x4D494B5F
	.4byte 0x4C54004D
	.4byte 0x494B5F52
	.4byte 0x44004D49
	.4byte 0x4B5F4B4E
	.4byte 0x00494944
	.4byte 0x5F4C4956
	.4byte 0x45004949
	.4byte 0x445F5245
	.4byte 0x4C495645
	.4byte 0x00494944
	.4byte 0x5F524543
	.4byte 0x4F564552
	.4byte 0x00494944
	.4byte 0x5F524542
	.4byte 0x4C4F5700
	.4byte 0x4949445F
	.4byte 0x52455345
	.4byte 0x52564500
	.4byte 0x4949445F
	.4byte 0x52455354
	.4byte 0x00494944
	.4byte 0x5F534C45
	.4byte 0x45500049
	.4byte 0x49445F42
	.4byte 0x45525345
	.4byte 0x524B0049
	.4byte 0x49445F53
	.4byte 0x494C454E
	.4byte 0x43450049
	.4byte 0x49445F57
	.4byte 0x41525000
	.4byte 0x4949445F
	.4byte 0x52455343
	.4byte 0x55450049
	.4byte 0x49445F48
	.4byte 0x414D4D45
	.4byte 0x524E4500
	.4byte 0x4949445F
	.4byte 0x4D534849
	.4byte 0x454C4400
	.4byte 0x4949445F
	.4byte 0x544F5243
	.4byte 0x48004949
	.4byte 0x445F554E
	.4byte 0x4C4F434B
	.4byte 0x00494944
	.4byte 0x5F56554C
	.4byte 0x4E455241
	.4byte 0x52590049
	.4byte 0x49445F45
	.4byte 0x4C495849
	.4byte 0x52004949
	.4byte 0x445F5452
	.4byte 0x45415355
	.4byte 0x52454B45
	.4byte 0x59004949
	.4byte 0x445F444F
	.4byte 0x4F524B45
	.4byte 0x59004949
	.4byte 0x445F524F
	.4byte 0x42424552
	.4byte 0x534B4559
	.4byte 0x00494944
	.4byte 0x5F444554
	.4byte 0x4F584452
	.4byte 0x55470049
	.4byte 0x49445F48
	.4byte 0x4F4C5957
	.4byte 0x41544552
	.4byte 0x00494944
	.4byte 0x5F4A4143
	.4byte 0x4B4C4947
	.4byte 0x48540049
	.4byte 0x49445F4D
	.4byte 0x494E4500
	.4byte 0x73776F72
	.4byte 0x64006C61
	.4byte 0x6E636500
	.4byte 0x61786500
	.4byte 0x626F7700
	.4byte 0x666C616D
	.4byte 0x65007468
	.4byte 0x756E6465
	.4byte 0x72007769
	.4byte 0x6E640072
	.4byte 0x6F64006B
	.4byte 0x6E696665
	.4byte 0x00697465
	.4byte 0x6D006163
	.4byte 0x630082CA
	.4byte 0x82E982DB
	.4byte 0x8251005F
	.4byte 0x320082CA
	.4byte 0x82E982DB
	.4byte 0x00000000
.endobj lbl_80268820

# .rodata:0x1188 | 0x80268CE8 | size: 0x7C
.obj lbl_80268CE8, global
	.4byte lbl_80268D64
	.4byte lbl_80268D66
	.4byte lbl_80268D68
	.4byte lbl_80268D6A
	.4byte lbl_80268D6C
	.4byte lbl_80268D71
	.4byte lbl_80268D7C
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_80268CE8

# .rodata:0x1204 | 0x80268D64 | size: 0x2
.obj lbl_80268D64, global
	.string "-"
.endobj lbl_80268D64

# .rodata:0x1206 | 0x80268D66 | size: 0x2
.obj lbl_80268D66, global
	.string "C"
.endobj lbl_80268D66

# .rodata:0x1208 | 0x80268D68 | size: 0x2
.obj lbl_80268D68, global
	.string "B"
.endobj lbl_80268D68

# .rodata:0x120A | 0x80268D6A | size: 0x2
.obj lbl_80268D6A, global
	.string "A"
.endobj lbl_80268D6A

# .rodata:0x120C | 0x80268D6C | size: 0x5
.obj lbl_80268D6C, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_80268D6C

# .rodata:0x1211 | 0x80268D71 | size: 0xB
.obj lbl_80268D71, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_80268D71

# .rodata:0x121C | 0x80268D7C | size: 0x14
.obj lbl_80268D7C, global
	.4byte 0x8262826F
	.4byte 0x0081A900
	.4byte 0x81A80081
	.4byte 0xAA0081AB
	.4byte 0x000A0000
.endobj lbl_80268D7C

# .rodata:0x1230 | 0x80268D90 | size: 0x8
.obj lbl_80268D90, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_80268D90

# .rodata:0x1238 | 0x80268D98 | size: 0x7
.obj lbl_80268D98, global
	.string "E_Menu"
.endobj lbl_80268D98

# .rodata:0x123F | 0x80268D9F | size: 0x91
.obj lbl_80268D9F, global
	.4byte 0x455F4D65
	.4byte 0x6E754974
	.4byte 0x656D004E
	.4byte 0x2F410044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E754974
	.4byte 0x656D0083
	.4byte 0x77838B83
	.4byte 0x76836683
	.4byte 0x74834883
	.4byte 0x8B83678F
	.4byte 0xEE95F100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D495353
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x31004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75000000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_80268D9F

# .rodata:0x12D0 | 0x80268E30 | size: 0x10
.obj lbl_80268E30, global
	.4byte 0x80000000
	.4byte 0x40000000
	.4byte 0x20000000
	.4byte 0x10000000
.endobj lbl_80268E30

# .rodata:0x12E0 | 0x80268E40 | size: 0xCE
.obj lbl_80268E40, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_80268E40

# .rodata:0x13AE | 0x80268F0E | size: 0xA
.obj lbl_80268F0E, global
	.string "E_KiriEnt"
.endobj lbl_80268F0E

# .rodata:0x13B8 | 0x80268F18 | size: 0xA
.obj lbl_80268F18, global
	.string "E_FallSeq"
.endobj lbl_80268F18

# .rodata:0x13C2 | 0x80268F22 | size: 0x10
.obj lbl_80268F22, global
	.string "E_GetoffPitfall"
.endobj lbl_80268F22

# .rodata:0x13D2 | 0x80268F32 | size: 0x9
.obj lbl_80268F32, global
	.string "E_RodSeq"
.endobj lbl_80268F32

# .rodata:0x13DB | 0x80268F3B | size: 0xB
.obj lbl_80268F3B, global
	.string "E_StealSeq"
.endobj lbl_80268F3B

# .rodata:0x13E6 | 0x80268F46 | size: 0xD
.obj lbl_80268F46, global
	.string "E_RoundEarth"
.endobj lbl_80268F46

# .rodata:0x13F3 | 0x80268F53 | size: 0xB
.obj lbl_80268F53, global
	.string "E_RoundSky"
.endobj lbl_80268F53

# .rodata:0x13FE | 0x80268F5E | size: 0xC
.obj lbl_80268F5E, global
	.string "E_AttackSeq"
.endobj lbl_80268F5E

# .rodata:0x140A | 0x80268F6A | size: 0xA
.obj lbl_80268F6A, global
	.string "E_FragSeq"
.endobj lbl_80268F6A

# .rodata:0x1414 | 0x80268F74 | size: 0xFC
.obj lbl_80268F74, global
	.4byte 0x455F526F
	.4byte 0x6344616D
	.4byte 0x004D4F44
	.4byte 0x5F464F4C
	.4byte 0x4C4F5700
	.4byte 0x4D4F445F
	.4byte 0x4E4F5448
	.4byte 0x494E4700
	.4byte 0x4D4F445F
	.4byte 0x4D4F5649
	.4byte 0x4E535400
	.4byte 0x4D4F445F
	.4byte 0x53414645
	.4byte 0x5459004D
	.4byte 0x444D5F45
	.4byte 0x4E545255
	.4byte 0x5354004D
	.4byte 0x444D5F4E
	.4byte 0x4F544849
	.4byte 0x4E47004D
	.4byte 0x444D5F4D
	.4byte 0x4F56494E
	.4byte 0x5354004D
	.4byte 0x444D5F53
	.4byte 0x41464554
	.4byte 0x59004949
	.4byte 0x445F464C
	.4byte 0x55545445
	.4byte 0x52004949
	.4byte 0x445F4C49
	.4byte 0x56450049
	.4byte 0x49445F52
	.4byte 0x45535400
	.4byte 0x4549445F
	.4byte 0x454E434F
	.4byte 0x554E5400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x42494B4B
	.4byte 0x5552495F
	.4byte 0x4D41524B
	.4byte 0x31004949
	.4byte 0x445F5452
	.4byte 0x45415355
	.4byte 0x52454B45
	.4byte 0x59002573
	.4byte 0x25732350
	.4byte 0x25303358
	.4byte 0x004D4E54
	.4byte 0x5F42524F
	.4byte 0x4B454E00
	.4byte 0x5346585F
	.4byte 0x46465F49
	.4byte 0x54454D5F
	.4byte 0x4C4F5354
	.4byte 0x31004241
	.4byte 0x54544C45
	.4byte 0x5F46494C
	.4byte 0x45006766
	.4byte 0x5F67616D
	.4byte 0x656F7665
	.4byte 0x72000000
	.4byte 0x00000000
.endobj lbl_80268F74

# .rodata:0x1510 | 0x80269070 | size: 0xCE
.obj lbl_80269070_audio, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_80269070_audio

# .rodata:0x15DE | 0x8026913E | size: 0xB
.obj lbl_8026913E, global
	.string "E_BMapPlph"
.endobj lbl_8026913E

# .rodata:0x15E9 | 0x80269149 | size: 0xC7
.obj lbl_80269149, global
	.4byte 0x455F5461
	.4byte 0x696B6954
	.4byte 0x6F6B656E
	.4byte 0x0042474D
	.4byte 0x5F444541
	.4byte 0x44310053
	.4byte 0x46585F53
	.4byte 0x59535F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D495353
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F554E
	.4byte 0x49545F43
	.4byte 0x414E4345
	.4byte 0x4C310053
	.4byte 0x46585F53
	.4byte 0x59535F4E
	.4byte 0x4F4D4F56
	.4byte 0x455F554E
	.4byte 0x49545F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F45
	.4byte 0x4E454D59
	.4byte 0x5F554E49
	.4byte 0x545F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F554E
	.4byte 0x49545F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F45
	.4byte 0x4E454D59
	.4byte 0x5F554E49
	.4byte 0x545F4341
	.4byte 0x4E43454C
	.byte 0x31, 0x00, 0x00
.endobj lbl_80269149

# .rodata:0x16B0 | 0x80269210 | size: 0x101
.obj lbl_80269210, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x5465726D
	.4byte 0x696E6174
	.4byte 0x6500536B
	.4byte 0x6970004F
	.4byte 0x70656E65
	.4byte 0x64004D69
	.4byte 0x6E650046
	.4byte 0x72616769
	.4byte 0x6C650055
	.4byte 0x6E757365
	.4byte 0x6400546F
	.4byte 0x72636800
	.4byte 0x53686F6F
	.4byte 0x74657200
	.4byte 0x556E7573
	.4byte 0x65643200
	.4byte 0x50697400
	.4byte 0x526F636B
	.4byte 0x00546D70
	.4byte 0x00446F6F
	.4byte 0x724F7065
	.4byte 0x6E656400
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x65640054
	.4byte 0x426F784F
	.4byte 0x70656E65
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65566973
	.4byte 0x69746564
	.4byte 0x0056696C
	.4byte 0x6C616765
	.4byte 0x44657374
	.4byte 0x726F7965
	.4byte 0x64004661
	.4byte 0x6C6C6564
	.4byte 0x50697400
	.4byte 0x46616C6C
	.4byte 0x6564526F
	.4byte 0x636B0041
	.4byte 0x6E696D61
	.4byte 0x74656400
	.4byte 0x48696465
	.byte 0x00
.endobj lbl_80269210

# .rodata:0x17B1 | 0x80269311 | size: 0xE
.obj lbl_80269311, global
	.string "E_BMapBGMCtrl"
.endobj lbl_80269311

# .rodata:0x17BF | 0x8026931F | size: 0x15
.obj lbl_8026931F, global
	.string "E_BMapBGMWaitOpening"
.endobj lbl_8026931F

# .rodata:0x17D4 | 0x80269334 | size: 0xB
.obj lbl_80269334, global
	.string "E_BMapMain"
.endobj lbl_80269334

# .rodata:0x17DF | 0x8026933F | size: 0xC
.obj lbl_8026933F, global
	.string "E_TurnToken"
.endobj lbl_8026933F

# .rodata:0x17EB | 0x8026934B | size: 0x16D
.obj lbl_8026934B, global
	.4byte 0x455F5475
	.4byte 0x726E4154
	.4byte 0x6F6B656E
	.4byte 0x004F7065
	.4byte 0x6E696E67
	.4byte 0x31385F32
	.4byte 0x004F7065
	.4byte 0x6E696E67
	.4byte 0x31385F33
	.4byte 0x004F7065
	.4byte 0x6E696E67
	.4byte 0x31385F34
	.4byte 0x00424D41
	.4byte 0x505F4649
	.4byte 0x4C450042
	.4byte 0x4D41505F
	.4byte 0x4D454D00
	.4byte 0x7A6D6170
	.4byte 0x2F616C77
	.4byte 0x6179732F
	.4byte 0x64697370
	.4byte 0x6F735F63
	.4byte 0x2E62696E
	.4byte 0x007A6D61
	.4byte 0x702F616C
	.4byte 0x77617973
	.4byte 0x2F646973
	.4byte 0x706F732E
	.4byte 0x636D7000
	.4byte 0x7A6D6170
	.4byte 0x2F636F6D
	.4byte 0x6D6F6E2E
	.4byte 0x636D7000
	.4byte 0x82B182CC
	.4byte 0x8E9E935F
	.4byte 0x82C582CC
	.4byte 0x4172656E
	.4byte 0x618BF382
	.4byte 0xAB976597
	.4byte 0xCA82CD25
	.4byte 0x64627974
	.4byte 0x65730A00
	.4byte 0x42474D5F
	.4byte 0x50484153
	.4byte 0x455F504C
	.4byte 0x31004247
	.4byte 0x4D5F5048
	.4byte 0x4153455F
	.4byte 0x504C3200
	.4byte 0x42474D5F
	.4byte 0x50484153
	.4byte 0x455F4350
	.4byte 0x31004247
	.4byte 0x4D5F5048
	.4byte 0x4153455F
	.4byte 0x43503200
	.4byte 0x42474D5F
	.4byte 0x50484153
	.4byte 0x455F3347
	.4byte 0x554E3100
	.4byte 0x42474D5F
	.4byte 0x50484153
	.4byte 0x455F3447
	.4byte 0x554E3100
	.4byte 0x455F5475
	.4byte 0x74457665
	.4byte 0x6E740042
	.4byte 0x474D5F4C
	.4byte 0x4541524E
	.4byte 0x31009668
	.4byte 0x89710091
	.4byte 0x5396C500
	.4byte 0x837B8358
	.4byte 0x0042474D
	.4byte 0x5F4D4150
	.4byte 0x5F57494E
	.4byte 0x31006766
	.4byte 0x5F636F6D
	.4byte 0x706C6574
	.4byte 0x65005346
	.4byte 0x585F4646
	.4byte 0x5F495445
	.4byte 0x4D5F4745
	.4byte 0x54310053
	.4byte 0x46585F46
	.4byte 0x465F4954
	.4byte 0x454D5F4C
	.4byte 0x4F535431
	.4byte 0x00504944
	.4byte 0x5F494B45
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8026934B

# .rodata:0x1958 | 0x802694B8 | size: 0xCE
.obj lbl_802694B8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_802694B8

# .rodata:0x1A26 | 0x80269586 | size: 0x5A
.obj lbl_80269586, global
	.4byte 0x455F4B6F
	.4byte 0x75686F53
	.4byte 0x656C6563
	.4byte 0x746F7200
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D495353
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F4D4150
	.4byte 0x5F4D4F56
	.4byte 0x45310000
	.2byte 0x0000
.endobj lbl_80269586

# .rodata:0x1A80 | 0x802695E0 | size: 0x10
.obj lbl_802695E0, global
	.4byte 0x00010001
	.4byte 0x00250019
	.4byte 0x00270001
	.4byte 0x004C0019
.endobj lbl_802695E0

# .rodata:0x1A90 | 0x802695F0 | size: 0xCE
.obj lbl_802695F0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_802695F0

# .rodata:0x1B5E | 0x802696BE | size: 0xB
.obj lbl_802696BE, global
	.string "E_WarpDest"
.endobj lbl_802696BE

# .rodata:0x1B69 | 0x802696C9 | size: 0x87
.obj lbl_802696C9, global
	.4byte 0x455F5374
	.4byte 0x6F6E6544
	.4byte 0x65737400
	.4byte 0x4949445F
	.4byte 0x464C5554
	.4byte 0x54455200
	.4byte 0x4949445F
	.4byte 0x4F4E4147
	.4byte 0x45520053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54340053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C310077
	.4byte 0x696E646F
	.4byte 0x772F6274
	.4byte 0x6C5F6D61
	.4byte 0x652E636D
	.4byte 0x73002533
	.4byte 0x6400817C
	.4byte 0x817C0025
	.4byte 0x73004949
	.4byte 0x445F5245
	.4byte 0x4C495645
	.4byte 0x00494944
	.4byte 0x5F524553
	.4byte 0x54005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.byte 0x31, 0x00, 0x00
.endobj lbl_802696C9

# .rodata:0x1BF0 | 0x80269750 | size: 0x9D0
.obj lbl_80269750, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00838C83
	.4byte 0x52815B83
	.4byte 0x688A4A8E
	.4byte 0x6E0A008D
	.4byte 0x558C8291
	.4byte 0xA482CC8D
	.4byte 0xC591E582
	.4byte 0x67826F82
	.4byte 0xCD256482
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x008D558C
	.4byte 0x8291A482
	.4byte 0xCC826782
	.4byte 0x6F82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A008D
	.4byte 0x558C8291
	.4byte 0xA482CC8D
	.4byte 0x558C8297
	.4byte 0xCD82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A008D
	.4byte 0x558C8291
	.4byte 0xA482CC96
	.4byte 0x688CE497
	.4byte 0xCD82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A008D
	.4byte 0x558C8291
	.4byte 0xA482CC96
	.4byte 0xBD928697
	.4byte 0xA682CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A008D
	.4byte 0x558C8291
	.4byte 0xA482CC95
	.4byte 0x4B8E4597
	.4byte 0xA682CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xCC826782
	.4byte 0x6F82CD95
	.4byte 0xCF89BB82
	.4byte 0xB582DC82
	.4byte 0xB982F182
	.4byte 0xC582B582
	.4byte 0xBD40310A
	.4byte 0x0040348D
	.4byte 0x558C8291
	.4byte 0xA482CC82
	.4byte 0x67826F82
	.4byte 0xCD256489
	.4byte 0xF1959C82
	.4byte 0xB582BD40
	.4byte 0x310A0040
	.4byte 0x328D558C
	.4byte 0x8291A482
	.4byte 0xCD256482
	.4byte 0xCC835F83
	.4byte 0x81815B83
	.4byte 0x5782F08E
	.4byte 0xF382AF82
	.4byte 0xBD40310A
	.4byte 0x0040328D
	.4byte 0x558C8291
	.4byte 0xA482CC83
	.4byte 0x58834C83
	.4byte 0x8B82CD8C
	.4byte 0xA990D882
	.4byte 0xE782EA82
	.4byte 0xDC82B582
	.4byte 0xBD40310A
	.4byte 0x0040328D
	.4byte 0x558C8291
	.4byte 0xA482CD8E
	.4byte 0x80965382
	.4byte 0xB582DC82
	.4byte 0xB582BD40
	.4byte 0x310A0040
	.4byte 0x3296688C
	.4byte 0xE491A482
	.4byte 0xCC91D282
	.4byte 0xBF959A82
	.4byte 0xB982AA94
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x328D558C
	.4byte 0x8291A482
	.4byte 0xC9836783
	.4byte 0x89834383
	.4byte 0x41839383
	.4byte 0x4F838B94
	.4byte 0xAD93AE40
	.4byte 0x310A0096
	.4byte 0x688CE491
	.4byte 0xA482CC8D
	.4byte 0xC591E582
	.4byte 0x67826F82
	.4byte 0xCD256482
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x0096688C
	.4byte 0xE491A482
	.4byte 0xCC826782
	.4byte 0x6F82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A0096
	.4byte 0x688CE491
	.4byte 0xA482CC8D
	.4byte 0x558C8297
	.4byte 0xCD82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A0096
	.4byte 0x688CE491
	.4byte 0xA482CC96
	.4byte 0x688CE497
	.4byte 0xCD82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A0096
	.4byte 0x688CE491
	.4byte 0xA482CC96
	.4byte 0xBD928697
	.4byte 0xA682CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A0096
	.4byte 0x688CE491
	.4byte 0xA482CC95
	.4byte 0x4B8E4597
	.4byte 0xA682CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A0040
	.4byte 0x3396688C
	.4byte 0xE491A482
	.4byte 0xCC826782
	.4byte 0x6F82CD95
	.4byte 0xCF89BB82
	.4byte 0xB582DC82
	.4byte 0xB982F182
	.4byte 0xC582B582
	.4byte 0xBD40310A
	.4byte 0x00403496
	.4byte 0x688CE491
	.4byte 0xA482CC82
	.4byte 0x67826F82
	.4byte 0xCD256489
	.4byte 0xF1959C82
	.4byte 0xB582BD40
	.4byte 0x310A0040
	.4byte 0x3296688C
	.4byte 0xE491A482
	.4byte 0xCD256482
	.4byte 0xCC835F83
	.4byte 0x81815B83
	.4byte 0x5782F08E
	.4byte 0xF382AF82
	.4byte 0xBD40310A
	.4byte 0x00403296
	.4byte 0x688CE491
	.4byte 0xA482CC83
	.4byte 0x58834C83
	.4byte 0x8B82CD8C
	.4byte 0xA990D882
	.4byte 0xE782EA82
	.4byte 0xDC82B582
	.4byte 0xBD40310A
	.4byte 0x00403296
	.4byte 0x688CE491
	.4byte 0xA482CD8E
	.4byte 0x80965382
	.4byte 0xB582DC82
	.4byte 0xB582BD40
	.4byte 0x310A0040
	.4byte 0x368D558C
	.4byte 0x8291A482
	.4byte 0xCC8D558C
	.4byte 0x822D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D40
	.4byte 0x310A0040
	.4byte 0x3696688C
	.4byte 0xE491A482
	.4byte 0xCC94BD8C
	.4byte 0x822D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D40
	.4byte 0x310A0040
	.4byte 0x368E7889
	.4byte 0x878D558C
	.4byte 0x82838683
	.4byte 0x6A836283
	.4byte 0x6782CC8D
	.4byte 0x558C822D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D40310A
	.4byte 0x0082BF82
	.4byte 0xC882DD82
	.4byte 0xC982B182
	.4byte 0xEA82CD92
	.4byte 0xC78C8282
	.4byte 0xC582B70A
	.4byte 0x00403683
	.4byte 0x4A834583
	.4byte 0x93835E81
	.4byte 0x5B82CC8D
	.4byte 0x558C822D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D40310A
	.4byte 0x00403294
	.4byte 0x5C97CD8F
	.4byte 0x9F958921
	.4byte 0x2140310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C994
	.4byte 0x5C97CD8F
	.4byte 0x9F958994
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x3396688C
	.4byte 0xE491A482
	.4byte 0xC9945C97
	.4byte 0xCD8F9F95
	.4byte 0x8994AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C988
	.4byte 0xEA94AD89
	.4byte 0xAE94AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C991
	.4byte 0xBE977A8C
	.4byte 0x9594AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C98C
	.4byte 0x8E8CF58C
	.4byte 0x9594AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C98F
	.4byte 0x758E4594
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC996C293
	.4byte 0xAE94AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C995
	.4byte 0x908AED94
	.4byte 0x6A89F394
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x3396688C
	.4byte 0xE491A482
	.4byte 0xC9978382
	.4byte 0xCC8CEC82
	.4byte 0xE894AD93
	.4byte 0xAE40310A
	.4byte 0x00403396
	.4byte 0x688CE491
	.4byte 0xA482C98B
	.4byte 0x4682E894
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC98FD58C
	.4byte 0x8294AD93
	.4byte 0xAE40310A
	.4byte 0x00403396
	.4byte 0x688CE491
	.4byte 0xA482CC83
	.4byte 0x4A834583
	.4byte 0x93835E81
	.4byte 0x5B82AA8D
	.4byte 0x558C8291
	.4byte 0xA482C994
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC9837783
	.4byte 0x8B94AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C983
	.4byte 0x8A835583
	.4byte 0x43834194
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x3396688C
	.4byte 0xE491A482
	.4byte 0xCD93C582
	.4byte 0xF08EF382
	.4byte 0xAF82BD40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC9915F8C
	.4byte 0x8294AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C991
	.4byte 0xE5968296
	.4byte 0x4094AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C983
	.4byte 0x4C838383
	.4byte 0x93835A83
	.4byte 0x8B94AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C997
	.4byte 0x7A8CF594
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC997458F
	.4byte 0xAB94AD93
	.4byte 0xAE40310A
	.4byte 0x0040338D
	.4byte 0x558C8291
	.4byte 0xA482C993
	.4byte 0x7B82E894
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC997AC90
	.4byte 0xAF8C9594
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC991BE97
	.4byte 0x7A8C8E94
	.4byte 0xAD93AE40
	.4byte 0x310A0040
	.4byte 0x338D558C
	.4byte 0x8291A482
	.4byte 0xC9984191
	.4byte 0xB194AD93
	.4byte 0xAE40310A
	.4byte 0x00403792
	.4byte 0xCA8FED8D
	.4byte 0x558C8283
	.4byte 0x71836283
	.4byte 0x6782C583
	.4byte 0x74834683
	.4byte 0x4383598F
	.4byte 0x4997B940
	.4byte 0x310A0040
	.4byte 0x37834E83
	.4byte 0x8A836583
	.4byte 0x42834A83
	.4byte 0x8B837183
	.4byte 0x62836782
	.4byte 0xC5837483
	.4byte 0x46834383
	.4byte 0x598F4997
	.4byte 0xB940310A
	.4byte 0x0040378B
	.4byte 0xF3905582
	.4byte 0xE882C583
	.4byte 0x74834683
	.4byte 0x4383598F
	.4byte 0x4997B940
	.4byte 0x310A0040
	.4byte 0x3789BD82
	.4byte 0xE082B582
	.4byte 0xC882A982
	.4byte 0xC182BD40
	.4byte 0x310A0040
	.4byte 0x318F898A
	.4byte 0xFA926C82
	.4byte 0xAA90DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x003C3C3C
	.4byte 0x20837083
	.4byte 0x89838181
	.4byte 0x5B835E90
	.4byte 0xDD92E883
	.4byte 0x75838D83
	.4byte 0x62834E28
	.4byte 0x2564290A
	.4byte 0x003C3C3C
	.4byte 0x20835883
	.4byte 0x4C838B94
	.4byte 0xAD93AE83
	.4byte 0x75838D83
	.4byte 0x62834E28
	.4byte 0x2564290A
	.4byte 0x003C3C3C
	.4byte 0x20837183
	.4byte 0x62836783
	.4byte 0x75838D83
	.4byte 0x62834E28
	.4byte 0x2564290A
	.4byte 0x00403590
	.4byte 0xED93AC8F
	.4byte 0x4997B981
	.4byte 0x458D558C
	.4byte 0x8291A48F
	.4byte 0x9F979840
	.4byte 0x310A0040
	.4byte 0x3590ED93
	.4byte 0xAC8F4997
	.4byte 0xB9814596
	.4byte 0x688CE491
	.4byte 0xA48F9F97
	.4byte 0x9840310A
	.4byte 0x0090ED93
	.4byte 0xAC914F8C
	.4byte 0x6F8CB192
	.4byte 0x6C3A2564
	.4byte 0x0A008A6C
	.4byte 0x93BE8C6F
	.4byte 0x8CB1926C
	.4byte 0x3A25640A
	.4byte 0x00403483
	.4byte 0x8C837883
	.4byte 0x8B834183
	.4byte 0x62837640
	.4byte 0x310A008D
	.4byte 0xC591E582
	.4byte 0x67826F82
	.4byte 0xAA25648F
	.4byte 0xE382AA82
	.4byte 0xC182BD0A
	.4byte 0x0097CD82
	.4byte 0xAA25648F
	.4byte 0xE382AA82
	.4byte 0xC182BD0A
	.4byte 0x00968297
	.4byte 0xCD82AA25
	.4byte 0x648FE382
	.4byte 0xAA82C182
	.4byte 0xBD0A008B
	.4byte 0x5A82AA25
	.4byte 0x648FE382
	.4byte 0xAA82C182
	.4byte 0xBD0A0091
	.4byte 0xAC82B382
	.4byte 0xAA25648F
	.4byte 0xE382AA82
	.4byte 0xC182BD0A
	.4byte 0x008D4B89
	.4byte 0x5E82AA25
	.4byte 0x648FE382
	.4byte 0xAA82C182
	.4byte 0xBD0A008E
	.4byte 0xE794F582
	.4byte 0xAA25648F
	.4byte 0xE382AA82
	.4byte 0xC182BD0A
	.4byte 0x00968296
	.4byte 0x6882AA25
	.4byte 0x648FE382
	.4byte 0xAA82C182
	.4byte 0xBD0A0088
	.4byte 0xDA93AE82
	.4byte 0xAA25648F
	.4byte 0xE382AA82
	.4byte 0xC182BD0A
	.4byte 0x0091CC8A
	.4byte 0x6982AA25
	.4byte 0x648FE382
	.4byte 0xAA82C182
	.4byte 0xBD0A008E
	.4byte 0x7889878D
	.4byte 0x558C8283
	.4byte 0x86836A83
	.4byte 0x62836782
	.4byte 0xAA257382
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x008E7889
	.4byte 0x878D558C
	.4byte 0x82838683
	.4byte 0x6A836283
	.4byte 0x6782CC8D
	.4byte 0xC591E582
	.4byte 0x67826F82
	.4byte 0xCD256482
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x008E7889
	.4byte 0x878D558C
	.4byte 0x82838683
	.4byte 0x6A836283
	.4byte 0x6782CC82
	.4byte 0x67826F82
	.4byte 0xCD256482
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x008E7889
	.4byte 0x878D558C
	.4byte 0x82838683
	.4byte 0x6A836283
	.4byte 0x6782CC8D
	.4byte 0x558C8297
	.4byte 0xCD82CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A008E
	.4byte 0x7889878D
	.4byte 0x558C8283
	.4byte 0x86836A83
	.4byte 0x62836782
	.4byte 0xCC96688C
	.4byte 0xE497CD82
	.4byte 0xCD256482
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x008E7889
	.4byte 0x878D558C
	.4byte 0x82838683
	.4byte 0x6A836283
	.4byte 0x6782CC96
	.4byte 0xBD928697
	.4byte 0xA682CD25
	.4byte 0x6482C990
	.4byte 0xDD92E882
	.4byte 0xB382EA82
	.4byte 0xDC82B582
	.4byte 0xBD0A008E
	.4byte 0x7889878D
	.4byte 0x558C8283
	.4byte 0x86836A83
	.4byte 0x62836782
	.4byte 0xCC954B8E
	.4byte 0x4597A682
	.4byte 0xCD256482
	.4byte 0xC990DD92
	.4byte 0xE882B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD0A
	.4byte 0x00838C83
	.4byte 0x52815B83
	.4byte 0x688F4997
	.4byte 0xB9282564
	.4byte 0x83588365
	.4byte 0x83628376
	.4byte 0x290A0000
	.4byte 0x00000000
.endobj lbl_80269750

# .rodata:0x25C0 | 0x8026A120 | size: 0x288
.obj lbl_8026A120, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65008EA9
	.4byte 0x95AA834C
	.4byte 0x83838389
	.4byte 0x834E835E
	.4byte 0x90AC92B7
	.4byte 0x925B9094
	.4byte 0x0A004850
	.4byte 0x20202020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A0097CD
	.4byte 0x20202020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A009682
	.4byte 0x97CD2020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A008B5A
	.4byte 0x20202020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A0091AC
	.4byte 0x82B32020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A008D4B
	.4byte 0x895E2020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A008EE7
	.4byte 0x94F52020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A009682
	.4byte 0x96682020
	.4byte 0x25352E32
	.4byte 0x66202825
	.4byte 0x2B336429
	.4byte 0x0A00817B
	.4byte 0x93479045
	.4byte 0x8BC6925B
	.4byte 0x90940A00
	.4byte 0x817B8E67
	.4byte 0x97709590
	.4byte 0x8AED0A00
	.4byte 0x817B9195
	.4byte 0x94F58341
	.4byte 0x834E835A
	.4byte 0x8354838A
	.4byte 0x0A008FE3
	.4byte 0x8B4C926C
	.4byte 0x82F08370
	.4byte 0x815B835A
	.4byte 0x83938367
	.4byte 0x95CF8AB7
	.4byte 0x28256425
	.4byte 0x25290A00
	.4byte 0x89C18E5A
	.4byte 0x914F8141
	.4byte 0x8386836A
	.4byte 0x83628367
	.4byte 0x90AC92B7
	.4byte 0x925B9094
	.4byte 0x0A002020
	.4byte 0x48502020
	.4byte 0x73747220
	.4byte 0x6D706F77
	.4byte 0x20746563
	.4byte 0x68207175
	.4byte 0x6963206C
	.4byte 0x75636B20
	.4byte 0x20646566
	.4byte 0x206D6465
	.4byte 0x660A0020
	.4byte 0x25336420
	.4byte 0x20253364
	.4byte 0x20202533
	.4byte 0x64202025
	.4byte 0x33642020
	.4byte 0x25336420
	.4byte 0x20253364
	.4byte 0x20202533
	.4byte 0x64202025
	.4byte 0x33640A00
	.4byte 0x89C18E5A
	.4byte 0x8CE38141
	.4byte 0x8386836A
	.4byte 0x83628367
	.4byte 0x90AC92B7
	.4byte 0x925B9094
	.4byte 0x0A008A6C
	.4byte 0x93BE8C6F
	.4byte 0x8CB1926C
	.4byte 0x3A256420
	.4byte 0x2890ED93
	.4byte 0xAC8C6F8C
	.4byte 0xB1926C3A
	.4byte 0x25642F8F
	.4byte 0x9F97988C
	.4byte 0x6F8CB192
	.4byte 0x6C3A2564
	.4byte 0x290A0000
	.4byte 0x00000000
.endobj lbl_8026A120

# .rodata:0x2848 | 0x8026A3A8 | size: 0xB0
.obj lbl_8026A3A8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0096A290
	.4byte 0xDD92E800
	.4byte 0x8386836A
	.4byte 0x83628367
	.4byte 0x25640A00
	.4byte 0x202096BC
	.4byte 0x914F3A25
	.4byte 0x73282573
	.4byte 0x290A0020
	.4byte 0x2090458B
	.4byte 0xC63A2573
	.4byte 0x28257329
	.4byte 0x0A002020
	.4byte 0x82AE82F1
	.4byte 0x3A25640A
	.4byte 0x0020208D
	.4byte 0xC095573A
	.4byte 0x25642C25
	.4byte 0x640A0020
	.4byte 0x20914F8C
	.4byte 0xE33A2564
	.4byte 0x2C25640A
	.4byte 0x00504944
	.4byte 0x5F494B45
	.4byte 0x00464944
	.4byte 0x5F4C5F49
	.4byte 0x4B453200
	.4byte 0x4649445F
	.4byte 0x4C5F564F
	.4byte 0x4B453200
	.4byte 0x5049445F
	.4byte 0x564F4B45
	.4byte 0x00464944
	.4byte 0x5F494B45
	.4byte 0x32004649
	.4byte 0x445F564F
	.4byte 0x4B453200
.endobj lbl_8026A3A8

# .rodata:0x28F8 | 0x8026A458 | size: 0x78
.obj lbl_8026A458, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x4D44565F
	.4byte 0x4649004D
	.4byte 0x44565F54
	.4byte 0x48004D44
	.4byte 0x565F5744
	.4byte 0x004D4456
	.4byte 0x5F574154
	.4byte 0x004D4456
	.4byte 0x5F44004D
	.4byte 0x44565F4C
	.4byte 0x4954004D
	.4byte 0x44565F48
	.4byte 0x56004D44
	.4byte 0x565F5445
	.4byte 0x4C490000
	.4byte 0x66697265
	.4byte 0x00746875
	.4byte 0x6E646572
	.4byte 0x0077696E
	.4byte 0x64007761
	.4byte 0x74657200
	.4byte 0x6461726B
	.4byte 0x006C6967
	.4byte 0x68740068
	.4byte 0x65617665
	.4byte 0x6E007465
	.4byte 0x6C697573
	.4byte 0x00000000
.endobj lbl_8026A458

# .rodata:0x2970 | 0x8026A4D0 | size: 0x50
.obj lbl_8026A4D0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x41544B5F
	.4byte 0x53455149
	.4byte 0x445F4C49
	.4byte 0x5354004D
	.4byte 0x4F565F53
	.4byte 0x45514944
	.4byte 0x5F4C4953
	.4byte 0x54004845
	.4byte 0x414C5F53
	.4byte 0x45514944
	.4byte 0x5F4C4953
	.4byte 0x54004D54
	.4byte 0x5950455F
	.4byte 0x5441424C
	.4byte 0x4549445F
	.4byte 0x4C495354
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026A4D0

# .rodata:0x29C0 | 0x8026A520 | size: 0x68
.obj lbl_8026A520, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x4A49445F
	.4byte 0x50454741
	.4byte 0x5355534B
	.4byte 0x4E494748
	.4byte 0x542F4600
	.4byte 0x00000000
.endobj lbl_8026A520

# .rodata:0x2A28 | 0x8026A588 | size: 0x7
.obj lbl_8026A588, global
	.string "HSDArc"
.endobj lbl_8026A588

# .rodata:0x2A2F | 0x8026A58F | size: 0x1
.obj gap_06_8026A58F_rodata, global
.hidden gap_06_8026A58F_rodata
	.byte 0x00
.endobj gap_06_8026A58F_rodata

# .rodata:0x2A30 | 0x8026A590 | size: 0x70
.obj lbl_8026A590, global
	.4byte lbl_8026A660
	.4byte lbl_8026A665
	.4byte lbl_8026A670
	.4byte lbl_8026A675
	.4byte lbl_8026A67F
	.4byte lbl_8026A684
	.4byte lbl_8026A68B
	.4byte lbl_8026A690
	.4byte lbl_8026A698
	.4byte lbl_8026A69F
	.4byte lbl_8026A6A5
	.4byte lbl_8026A6AD
	.4byte lbl_8026A6B5
	.4byte lbl_8026A6B9
	.4byte lbl_8026A6BE
	.4byte lbl_8026A6C2
	.4byte lbl_8026A6CD
	.4byte lbl_8026A6D8
	.4byte lbl_8026A6E3
	.4byte lbl_8026A6F2
	.4byte lbl_8026A703
	.4byte lbl_8026A70D
	.4byte lbl_8026A718
	.4byte lbl_8026A721
	.4byte lbl_8026A726
	.4byte lbl_8026A728
	.4byte lbl_8026A72A
	.4byte lbl_8026A72C
.endobj lbl_8026A590

# .rodata:0x2AA0 | 0x8026A600 | size: 0x60
.obj lbl_8026A600, global
	.4byte 0x40200000
	.4byte 0x40000000
	.4byte 0x40200000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x40A00000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_8026A600

# .rodata:0x2B00 | 0x8026A660 | size: 0x5
.obj lbl_8026A660, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_8026A660

# .rodata:0x2B05 | 0x8026A665 | size: 0xB
.obj lbl_8026A665, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_8026A665

# .rodata:0x2B10 | 0x8026A670 | size: 0x5
.obj lbl_8026A670, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026A670

# .rodata:0x2B15 | 0x8026A675 | size: 0xA
.obj lbl_8026A675, global
	.string "Terminate"
.endobj lbl_8026A675

# .rodata:0x2B1F | 0x8026A67F | size: 0x5
.obj lbl_8026A67F, global
	.string "Skip"
.endobj lbl_8026A67F

# .rodata:0x2B24 | 0x8026A684 | size: 0x7
.obj lbl_8026A684, global
	.string "Opened"
.endobj lbl_8026A684

# .rodata:0x2B2B | 0x8026A68B | size: 0x5
.obj lbl_8026A68B, global
	.string "Mine"
.endobj lbl_8026A68B

# .rodata:0x2B30 | 0x8026A690 | size: 0x8
.obj lbl_8026A690, global
	.string "Fragile"
.endobj lbl_8026A690

# .rodata:0x2B38 | 0x8026A698 | size: 0x7
.obj lbl_8026A698, global
	.string "Unused"
.endobj lbl_8026A698

# .rodata:0x2B3F | 0x8026A69F | size: 0x6
.obj lbl_8026A69F, global
	.string "Torch"
.endobj lbl_8026A69F

# .rodata:0x2B45 | 0x8026A6A5 | size: 0x8
.obj lbl_8026A6A5, global
	.string "Shooter"
.endobj lbl_8026A6A5

# .rodata:0x2B4D | 0x8026A6AD | size: 0x8
.obj lbl_8026A6AD, global
	.string "Unused2"
.endobj lbl_8026A6AD

# .rodata:0x2B55 | 0x8026A6B5 | size: 0x4
.obj lbl_8026A6B5, global
	.string "Pit"
.endobj lbl_8026A6B5

# .rodata:0x2B59 | 0x8026A6B9 | size: 0x5
.obj lbl_8026A6B9, global
	.string "Rock"
.endobj lbl_8026A6B9

# .rodata:0x2B5E | 0x8026A6BE | size: 0x4
.obj lbl_8026A6BE, global
	.string "Tmp"
.endobj lbl_8026A6BE

# .rodata:0x2B62 | 0x8026A6C2 | size: 0xB
.obj lbl_8026A6C2, global
	.string "DoorOpened"
.endobj lbl_8026A6C2

# .rodata:0x2B6D | 0x8026A6CD | size: 0xB
.obj lbl_8026A6CD, global
	.string "RoofOpened"
.endobj lbl_8026A6CD

# .rodata:0x2B78 | 0x8026A6D8 | size: 0xB
.obj lbl_8026A6D8, global
	.string "TBoxOpened"
.endobj lbl_8026A6D8

# .rodata:0x2B83 | 0x8026A6E3 | size: 0xF
.obj lbl_8026A6E3, global
	.string "VillageVisited"
.endobj lbl_8026A6E3

# .rodata:0x2B92 | 0x8026A6F2 | size: 0x11
.obj lbl_8026A6F2, global
	.string "VillageDestroyed"
.endobj lbl_8026A6F2

# .rodata:0x2BA3 | 0x8026A703 | size: 0xA
.obj lbl_8026A703, global
	.string "FalledPit"
.endobj lbl_8026A703

# .rodata:0x2BAD | 0x8026A70D | size: 0xB
.obj lbl_8026A70D, global
	.string "FalledRock"
.endobj lbl_8026A70D

# .rodata:0x2BB8 | 0x8026A718 | size: 0x9
.obj lbl_8026A718, global
	.string "Animated"
.endobj lbl_8026A718

# .rodata:0x2BC1 | 0x8026A721 | size: 0x5
.obj lbl_8026A721, global
	.string "Hide"
.endobj lbl_8026A721

# .rodata:0x2BC6 | 0x8026A726 | size: 0x2
.obj lbl_8026A726, global
	.string "-"
.endobj lbl_8026A726

# .rodata:0x2BC8 | 0x8026A728 | size: 0x2
.obj lbl_8026A728, global
	.string "C"
.endobj lbl_8026A728

# .rodata:0x2BCA | 0x8026A72A | size: 0x2
.obj lbl_8026A72A, global
	.string "B"
.endobj lbl_8026A72A

# .rodata:0x2BCC | 0x8026A72C | size: 0x2
.obj lbl_8026A72C, global
	.string "A"
.endobj lbl_8026A72C

# .rodata:0x2BCE | 0x8026A72E | size: 0xC
.obj lbl_8026A72E, global
	.string "E_BuildAnim"
.endobj lbl_8026A72E

# .rodata:0x2BDA | 0x8026A73A | size: 0x10
.obj lbl_8026A73A, global
	.string "E_BuildRotation"
.endobj lbl_8026A73A

# .rodata:0x2BEA | 0x8026A74A | size: 0xD
.obj lbl_8026A74A, global
	.string "E_BuildColor"
.endobj lbl_8026A74A

# .rodata:0x2BF7 | 0x8026A757 | size: 0xD
.obj lbl_8026A757, global
	.string "E_BuildFlash"
.endobj lbl_8026A757

# .rodata:0x2C04 | 0x8026A764 | size: 0x239
.obj lbl_8026A764, global
	.4byte 0x455F4D61
	.4byte 0x70526F6F
	.4byte 0x6650726F
	.4byte 0x63007A6D
	.4byte 0x61702F63
	.4byte 0x6F6D6D6F
	.4byte 0x6E2E636D
	.4byte 0x70006469
	.4byte 0x73706F73
	.4byte 0x2E636D70
	.4byte 0x00646973
	.4byte 0x706F735F
	.4byte 0x632E6269
	.4byte 0x6E006469
	.4byte 0x73706F73
	.4byte 0x5F6E2E62
	.4byte 0x696E0064
	.4byte 0x6973706F
	.4byte 0x735F682E
	.4byte 0x62696E00
	.4byte 0x64697370
	.4byte 0x6F735F6D
	.4byte 0x2E62696E
	.4byte 0x006D6170
	.4byte 0x2E636D70
	.4byte 0x006D6170
	.4byte 0x2E62696E
	.4byte 0x006D6170
	.4byte 0x63617061
	.4byte 0x63697479
	.4byte 0x006D6170
	.4byte 0x65787472
	.4byte 0x61006D61
	.4byte 0x70627569
	.4byte 0x6C646465
	.4byte 0x7363002E
	.4byte 0x67002E67
	.4byte 0x73007465
	.4byte 0x78706163
	.4byte 0x6B002E74
	.4byte 0x706C002E
	.4byte 0x6761006D
	.4byte 0x61706275
	.4byte 0x696C6469
	.4byte 0x6E737400
	.4byte 0x6D61706C
	.4byte 0x69676874
	.4byte 0x006D6170
	.4byte 0x666F6700
	.4byte 0x6D617067
	.4byte 0x72696400
	.4byte 0x62662E63
	.4byte 0x6D70006D
	.4byte 0x61706361
	.4byte 0x70616369
	.4byte 0x74794200
	.4byte 0x6D617065
	.4byte 0x78747261
	.4byte 0x42006D61
	.4byte 0x70627569
	.4byte 0x6C646465
	.4byte 0x73634200
	.4byte 0x6D617062
	.4byte 0x75696C64
	.4byte 0x696E7374
	.4byte 0x42006D61
	.4byte 0x706C6967
	.4byte 0x68744200
	.4byte 0x6D617066
	.4byte 0x6F674200
	.4byte 0x7A6D6170
	.4byte 0x2F636F6D
	.4byte 0x6D6F6E2E
	.4byte 0x74706C00
	.4byte 0x837D8362
	.4byte 0x837693C7
	.4byte 0x82DD8D9E
	.4byte 0x82DD8E9E
	.4byte 0x8AD43A25
	.4byte 0x646D730A
	.4byte 0x00002573
	.4byte 0x0070616E
	.4byte 0x20203D20
	.4byte 0x25336400
	.4byte 0x7370616E
	.4byte 0x203D2025
	.4byte 0x33640064
	.4byte 0x69737420
	.4byte 0x3D202533
	.4byte 0x6400756E
	.4byte 0x69717565
	.4byte 0x70616E65
	.4byte 0x6C526F6F
	.4byte 0x66007061
	.4byte 0x6E656C69
	.4byte 0x6E646578
	.4byte 0x526F6F66
	.4byte 0x00756E69
	.4byte 0x71756570
	.4byte 0x616E656C
	.4byte 0x0070616E
	.4byte 0x656C696E
	.4byte 0x64657800
	.4byte 0x756E6971
	.4byte 0x75657061
	.4byte 0x6E656C42
	.4byte 0x61736500
	.4byte 0x70616E65
	.4byte 0x6C696E64
	.4byte 0x65784261
	.4byte 0x73650083
	.4byte 0x4F838A83
	.4byte 0x62836883
	.4byte 0x54834383
	.4byte 0x5982CD25
	.4byte 0x640A006D
	.4byte 0x61706C69
	.4byte 0x6E6B006D
	.4byte 0x61706C69
	.4byte 0x6E6B4174
	.4byte 0x006D6170
	.4byte 0x6C696E6B
	.4byte 0x41627300
	.4byte 0x6B627361
	.4byte 0x6E640047
	.4byte 0x5574696C
	.4byte 0x2E680047
	.4byte 0x506F7365
	.4byte 0x4765744D
	.4byte 0x74782829
	.4byte 0x3A88D98F
	.4byte 0xED82C883
	.4byte 0x5E834383
	.4byte 0x7682C582
	.4byte 0xB7000000
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026A764

# .rodata:0x2E3D | 0x8026A99D | size: 0x10
.obj lbl_8026A99D, global
	.string "E_MoveLimitView"
.endobj lbl_8026A99D

# .rodata:0x2E4D | 0x8026A9AD | size: 0x3
.obj gap_06_8026A9AD_rodata, global
.hidden gap_06_8026A9AD_rodata
	.byte 0x00, 0x00, 0x00
.endobj gap_06_8026A9AD_rodata

# .rodata:0x2E50 | 0x8026A9B0 | size: 0x8
.obj lbl_8026A9B0, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8026A9B0

# .rodata:0x2E58 | 0x8026A9B8 | size: 0x5
.obj lbl_8026A9B8, global
	.string "wait"
.endobj lbl_8026A9B8

# .rodata:0x2E5D | 0x8026A9BD | size: 0x5
.obj lbl_8026A9BD, global
	.string "move"
.endobj lbl_8026A9BD

# .rodata:0x2E62 | 0x8026A9C2 | size: 0x5
.obj lbl_8026A9C2, global
	.string "atk1"
.endobj lbl_8026A9C2

# .rodata:0x2E67 | 0x8026A9C7 | size: 0x5
.obj lbl_8026A9C7, global
	.string "atk2"
.endobj lbl_8026A9C7

# .rodata:0x2E6C | 0x8026A9CC | size: 0x5
.obj lbl_8026A9CC, global
	.string "crit"
.endobj lbl_8026A9CC

# .rodata:0x2E71 | 0x8026A9D1 | size: 0x4
.obj lbl_8026A9D1, global
	.string "rod"
.endobj lbl_8026A9D1

# .rodata:0x2E75 | 0x8026A9D5 | size: 0x7
.obj lbl_8026A9D5, global
	.string "tackle"
.endobj lbl_8026A9D5

# .rodata:0x2E7C | 0x8026A9DC | size: 0x7
.obj lbl_8026A9DC, global
	.string "escape"
.endobj lbl_8026A9DC

# .rodata:0x2E83 | 0x8026A9E3 | size: 0x6
.obj lbl_8026A9E3, global
	.string "ready"
.endobj lbl_8026A9E3

# .rodata:0x2E89 | 0x8026A9E9 | size: 0x7
.obj lbl_8026A9E9, global
	.string "damage"
.endobj lbl_8026A9E9

# .rodata:0x2E90 | 0x8026A9F0 | size: 0x6
.obj lbl_8026A9F0, global
	.string "trans"
.endobj lbl_8026A9F0

# .rodata:0x2E96 | 0x8026A9F6 | size: 0x5
.obj lbl_8026A9F6, global
	.string "dead"
.endobj lbl_8026A9F6

# .rodata:0x2E9B | 0x8026A9FB | size: 0x7
.obj lbl_8026A9FB, global
	.string "magic1"
.endobj lbl_8026A9FB

# .rodata:0x2EA2 | 0x8026AA02 | size: 0x7
.obj lbl_8026AA02, global
	.string "magic2"
.endobj lbl_8026AA02

# .rodata:0x2EA9 | 0x8026AA09 | size: 0x6
.obj lbl_8026AA09, global
	.string "crit2"
.endobj lbl_8026AA09

# .rodata:0x2EAF | 0x8026AA0F | size: 0x6
.obj lbl_8026AA0F, global
	.string "move2"
.endobj lbl_8026AA0F

# .rodata:0x2EB5 | 0x8026AA15 | size: 0x6
.obj lbl_8026AA15, global
	.string "event"
.endobj lbl_8026AA15

# .rodata:0x2EBB | 0x8026AA1B | size: 0x3
.obj lbl_8026AA1B, global
	.string "_N"
.endobj lbl_8026AA1B

# .rodata:0x2EBE | 0x8026AA1E | size: 0x4
.obj lbl_8026AA1E, global
	.string "_SW"
.endobj lbl_8026AA1E

# .rodata:0x2EC2 | 0x8026AA22 | size: 0x4
.obj lbl_8026AA22, global
	.string "_AX"
.endobj lbl_8026AA22

# .rodata:0x2EC6 | 0x8026AA26 | size: 0x4
.obj lbl_8026AA26, global
	.string "_HA"
.endobj lbl_8026AA26

# .rodata:0x2ECA | 0x8026AA2A | size: 0x4
.obj lbl_8026AA2A, global
	.string "_SP"
.endobj lbl_8026AA2A

# .rodata:0x2ECE | 0x8026AA2E | size: 0x4
.obj lbl_8026AA2E, global
	.string "_JA"
.endobj lbl_8026AA2E

# .rodata:0x2ED2 | 0x8026AA32 | size: 0x4
.obj lbl_8026AA32, global
	.string "_BW"
.endobj lbl_8026AA32

# .rodata:0x2ED6 | 0x8026AA36 | size: 0x62
.obj lbl_8026AA36, global
	.4byte 0x5F455800
	.4byte 0x8CF889CA
	.4byte 0x89B98374
	.4byte 0x8389834F
	.4byte 0x28257329
	.4byte 0x0A002573
	.4byte 0x25732573
	.4byte 0x25732E67
	.4byte 0x6100796D
	.4byte 0x752F0025
	.4byte 0x73257374
	.4byte 0x65785F25
	.4byte 0x642E7470
	.4byte 0x6C002573
	.4byte 0x2573736B
	.4byte 0x656C6574
	.4byte 0x6F6E2E67
	.4byte 0x00257325
	.4byte 0x73626F64
	.4byte 0x792E6773
	.4byte 0x00257325
	.4byte 0x73706163
	.4byte 0x6B2E636D
	.4byte 0x70000000
	.2byte 0x0000
.endobj lbl_8026AA36

# .rodata:0x2F38 | 0x8026AA98 | size: 0x40
.obj lbl_8026AA98, global
	.4byte lbl_8026AB18
	.4byte lbl_8026AB1A
	.4byte lbl_8026AB1C
	.4byte lbl_8026AB1E
	.4byte lbl_8026AB20
	.4byte lbl_8026AB25
	.4byte lbl_8026AB30
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_8026AA98

# .rodata:0x2F78 | 0x8026AAD8 | size: 0x40
.obj lbl_8026AAD8, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x6060FF00
	.4byte 0xFF202000
	.4byte 0x20FF2000
	.4byte 0xFFFF0000
.endobj lbl_8026AAD8

# .rodata:0x2FB8 | 0x8026AB18 | size: 0x2
.obj lbl_8026AB18, global
	.string "-"
.endobj lbl_8026AB18

# .rodata:0x2FBA | 0x8026AB1A | size: 0x2
.obj lbl_8026AB1A, global
	.string "C"
.endobj lbl_8026AB1A

# .rodata:0x2FBC | 0x8026AB1C | size: 0x2
.obj lbl_8026AB1C, global
	.string "B"
.endobj lbl_8026AB1C

# .rodata:0x2FBE | 0x8026AB1E | size: 0x2
.obj lbl_8026AB1E, global
	.string "A"
.endobj lbl_8026AB1E

# .rodata:0x2FC0 | 0x8026AB20 | size: 0x5
.obj lbl_8026AB20, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_8026AB20

# .rodata:0x2FC5 | 0x8026AB25 | size: 0xB
.obj lbl_8026AB25, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_8026AB25

# .rodata:0x2FD0 | 0x8026AB30 | size: 0x5
.obj lbl_8026AB30, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026AB30

# .rodata:0x2FD5 | 0x8026AB35 | size: 0xBB
.obj lbl_8026AB35, global
	.4byte 0x6574632F
	.4byte 0x64756D6D
	.4byte 0x792E7470
	.4byte 0x6C004755
	.4byte 0x74696C2E
	.4byte 0x68004750
	.4byte 0x6F736547
	.4byte 0x65744D74
	.4byte 0x7828293A
	.4byte 0x88D98FED
	.4byte 0x82C8835E
	.4byte 0x83438376
	.4byte 0x82C582B7
	.4byte 0x00004149
	.4byte 0x445F4455
	.4byte 0x4D4D595F
	.4byte 0x4E002573
	.4byte 0x25730025
	.4byte 0x73008386
	.4byte 0x836A8362
	.4byte 0x836782CC
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x82AA91B6
	.4byte 0x8DDD82B5
	.4byte 0x82DC82B9
	.4byte 0x82F12825
	.4byte 0x73294031
	.4byte 0x0A007331
	.4byte 0x00733200
	.4byte 0x7A6D6170
	.4byte 0x2F636F6D
	.4byte 0x6D6F6E2E
	.4byte 0x74706C00
	.4byte 0x25734549
	.4byte 0x445F4253
	.4byte 0x2573007A
	.4byte 0x6D61702F
	.4byte 0x002E6773
	.4byte 0x00257345
	.4byte 0x49445F42
	.4byte 0x53256425
	.4byte 0x73002E67
	.4byte 0x002E6761
	.4byte 0x002E7470
	.4byte 0x6C000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026AB35

# .rodata:0x3090 | 0x8026ABF0 | size: 0x1C
.obj lbl_8026ABF0, global
	.4byte 0x0009000A
	.4byte 0x000B001F
	.4byte 0x001E0020
	.4byte 0x00210022
	.4byte 0x00230024
	.4byte 0x00250026
	.4byte 0x0027FFFF
.endobj lbl_8026ABF0

# .rodata:0x30AC | 0x8026AC0C | size: 0xCE
.obj lbl_8026AC0C, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026AC0C

# .rodata:0x317A | 0x8026ACDA | size: 0x13
.obj lbl_8026ACDA, global
	.string "E_MuEffectSoundPop"
.endobj lbl_8026ACDA

# .rodata:0x318D | 0x8026ACED | size: 0xB
.obj lbl_8026ACED, global
	.string "E_MuEffect"
.endobj lbl_8026ACED

# .rodata:0x3198 | 0x8026ACF8 | size: 0xA
.obj lbl_8026ACF8, global
	.string "E_MuShoot"
.endobj lbl_8026ACF8

# .rodata:0x31A2 | 0x8026AD02 | size: 0x7E
.obj lbl_8026AD02, global
	.4byte 0x455F4D75
	.4byte 0x45666665
	.4byte 0x63745472
	.4byte 0x75737400
	.4byte 0x8CF889CA
	.4byte 0x89B98374
	.4byte 0x8346815B
	.4byte 0x83688341
	.4byte 0x83458367
	.4byte 0x28257329
	.4byte 0x0A002573
	.4byte 0x25732E63
	.4byte 0x6D700079
	.4byte 0x6D652F00
	.4byte 0x4152414D
	.4byte 0x83548345
	.4byte 0x83938368
	.4byte 0x82F089F0
	.4byte 0x95FA82B5
	.4byte 0x82DC82B5
	.4byte 0x82BD0A00
	.4byte 0x25732573
	.4byte 0x2E677300
	.4byte 0x25732573
	.4byte 0x2E670025
	.4byte 0x7325732E
	.4byte 0x67610025
	.4byte 0x7325732E
	.4byte 0x74706C00
	.4byte 0x706C0000
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_8026AD02

# .rodata:0x3220 | 0x8026AD80 | size: 0x9
.obj lbl_8026AD80, global
	.string "AutoProc"
.endobj lbl_8026AD80

# .rodata:0x3229 | 0x8026AD89 | size: 0xA
.obj lbl_8026AD89, global
	.string "DelayProc"
.endobj lbl_8026AD89

# .rodata:0x3233 | 0x8026AD93 | size: 0x2D
.obj lbl_8026AD93, global
	.4byte 0x455F4672
	.4byte 0x616D6557
	.4byte 0x61697441
	.4byte 0x6E794B65
	.4byte 0x7900455F
	.4byte 0x5363726F
	.4byte 0x6C6C4D65
	.4byte 0x6E750045
	.4byte 0x5F417373
	.4byte 0x65727446
	.4byte 0x6C617368
	.byte 0x00
.endobj lbl_8026AD93

# .rodata:0x3260 | 0x8026ADC0 | size: 0x12
.obj lbl_8026ADC0, global
	.string "E_TrajectEvaluate"
.endobj lbl_8026ADC0

# .rodata:0x3272 | 0x8026ADD2 | size: 0xE
.obj lbl_8026ADD2, global
	.string "E_TrajectProc"
.endobj lbl_8026ADD2

# .rodata:0x3280 | 0x8026ADE0 | size: 0x1A
.obj lbl_8026ADE0, global
	.4byte 0x455F5363
	.4byte 0x7265656E
	.4byte 0x426C7572
	.4byte 0x00455F53
	.4byte 0x63726565
	.4byte 0x6E576176
	.2byte 0x6500
.endobj lbl_8026ADE0

# .rodata:0x329A | 0x8026ADFA | size: 0xD
.obj lbl_8026ADFA, global
	.string "E_PointLight"
.endobj lbl_8026ADFA

# .rodata:0x32A7 | 0x8026AE07 | size: 0x81
.obj lbl_8026AE07, global
	.4byte 0x455F5072
	.4byte 0x654C6F61
	.4byte 0x64004032
	.4byte 0x90E693C7
	.4byte 0x82DD91D2
	.4byte 0x82BF8AAE
	.4byte 0x97B92825
	.4byte 0x73294031
	.4byte 0x0A000077
	.4byte 0x696E646F
	.4byte 0x772F7363
	.4byte 0x726F6C6C
	.4byte 0x6261722E
	.4byte 0x74706C00
	.4byte 0x77696E64
	.4byte 0x6F772F61
	.4byte 0x72726F77
	.4byte 0x2E74706C
	.4byte 0x0040328B
	.4byte 0x4F90D583
	.4byte 0x74838983
	.4byte 0x4F82C98A
	.4byte 0x59939682
	.4byte 0xB782E983
	.4byte 0x7B815B83
	.4byte 0x9382AA82
	.4byte 0xA082E882
	.4byte 0xDC82B982
	.4byte 0xF1282573
	.4byte 0x2C257329
	.4byte 0x40310A00
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8026AE07

# .rodata:0x3328 | 0x8026AE88 | size: 0x20
.obj lbl_8026AE88, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x69636F6E
	.4byte 0x2E74706C
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026AE88

# .rodata:0x3348 | 0x8026AEA8 | size: 0x460
.obj lbl_8026AEA8, global
	.4byte 0x23503032
	.4byte 0x37837B83
	.4byte 0x5E839382
	.4byte 0xF0899F82
	.4byte 0xB782C68F
	.4byte 0xE18A5195
	.4byte 0xF18D9082
	.4byte 0xF08DEC90
	.4byte 0xAC82B582
	.4byte 0xDC82B700
	.4byte 0x8FE18A51
	.4byte 0x95F18D90
	.4byte 0x82F08354
	.4byte 0x815B836F
	.4byte 0x815B82C9
	.4byte 0x95DB91B6
	.4byte 0x82B582C4
	.4byte 0x82A282DC
	.4byte 0x82B70082
	.4byte 0xB28BA697
	.4byte 0xCD82A082
	.4byte 0xE882AA82
	.4byte 0xC682A482
	.4byte 0xB282B482
	.4byte 0xA282DC82
	.4byte 0xB582BD00
	.4byte 0x463A5C63
	.4byte 0x72617368
	.4byte 0x6C6F675C
	.4byte 0x25303464
	.4byte 0x25303264
	.4byte 0x25303264
	.4byte 0x25303264
	.4byte 0x25303264
	.4byte 0x5F257300
	.4byte 0x00656C66
	.4byte 0x2F617373
	.4byte 0x6572742E
	.4byte 0x74706C00
	.4byte 0x23423830
	.4byte 0x25732342
	.4byte 0x4646976C
	.4byte 0x0082B182
	.4byte 0xCC937882
	.4byte 0xCD837683
	.4byte 0x8D834F83
	.4byte 0x89838082
	.4byte 0xCC95738B
	.4byte 0xEF8D8782
	.4byte 0xC982E682
	.4byte 0xE882B296
	.4byte 0xC0986682
	.4byte 0xF082A88A
	.4byte 0x7C82AF82
	.4byte 0xB50090BD
	.4byte 0x82C9905C
	.4byte 0x82B596F3
	.4byte 0x82B282B4
	.4byte 0x82A282DC
	.4byte 0x82B982F1
	.4byte 0x81420083
	.4byte 0x76838D83
	.4byte 0x4F838983
	.4byte 0x8082CD88
	.4byte 0xC889BA82
	.4byte 0xCC979D97
	.4byte 0x5282C982
	.4byte 0xE682E892
	.4byte 0xE28E7E82
	.4byte 0xB582DC82
	.4byte 0xB582BD81
	.4byte 0x42002347
	.4byte 0x25303258
	.4byte 0x23422530
	.4byte 0x32582573
	.4byte 0x0082B182
	.4byte 0xCC95738B
	.4byte 0xEF8D8782
	.4byte 0xC982E682
	.4byte 0xE88DEC8B
	.4byte 0xC682C98E
	.4byte 0x788FE182
	.4byte 0xAA8F6F82
	.4byte 0xE98FEA8D
	.4byte 0x8782CD00
	.4byte 0x5B925393
	.4byte 0x968ED295
	.4byte 0x7396BE5D
	.4byte 0x00234238
	.4byte 0x30257323
	.4byte 0x42464682
	.4byte 0xDC82C595
	.4byte 0xF18D9082
	.4byte 0xB582C482
	.4byte 0xAD82BE82
	.4byte 0xB382A281
	.4byte 0x42009076
	.4byte 0x91AC82C9
	.4byte 0x91CE899E
	.4byte 0x82B382B9
	.4byte 0x82C482A2
	.4byte 0x82BD82BE
	.4byte 0x82AB82DC
	.4byte 0x82B78142
	.4byte 0x00235246
	.4byte 0x46234746
	.4byte 0x46234230
	.4byte 0x30834183
	.4byte 0x54815B83
	.4byte 0x6790E882
	.4byte 0xA2002352
	.4byte 0x46462347
	.4byte 0x43302342
	.4byte 0x433081A1
	.4byte 0x97F688A4
	.4byte 0x895E0023
	.4byte 0x52464623
	.4byte 0x47464623
	.4byte 0x42383081
	.4byte 0xA18BE091
	.4byte 0x4B895E00
	.4byte 0x23523830
	.4byte 0x23474646
	.4byte 0x23424330
	.4byte 0x81A18E64
	.4byte 0x8E96895E
	.4byte 0x00235246
	.4byte 0x46234743
	.4byte 0x30234230
	.4byte 0x3081A18D
	.4byte 0xA193FA82
	.4byte 0xCC8A698C
	.4byte 0xBE002D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2053
	.4byte 0x7461636B
	.4byte 0x20547261
	.4byte 0x6365202D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D0A
	.4byte 0x000A2020
	.4byte 0x20416464
	.4byte 0x72657373
	.4byte 0x3A204C52
	.4byte 0x20536176
	.4byte 0x650A0030
	.4byte 0x78253038
	.4byte 0x783A2030
	.4byte 0x78253038
	.4byte 0x780A0030
	.4byte 0x78253038
	.4byte 0x783A2030
	.4byte 0x78253038
	.4byte 0x78282573
	.4byte 0x2B256429
	.4byte 0x0A000A3C
	.4byte 0x3C208376
	.4byte 0x838D834F
	.4byte 0x83898380
	.4byte 0x82CD88C8
	.4byte 0x89BA82CC
	.4byte 0x979D9752
	.4byte 0x82C592E2
	.4byte 0x8E7E82B5
	.4byte 0x82DC82B5
	.4byte 0x82BD203E
	.4byte 0x3E0A0081
	.4byte 0x4525730A
	.4byte 0x00835C81
	.4byte 0x5B835883
	.4byte 0x74834083
	.4byte 0x43838B3A
	.4byte 0x25732825
	.4byte 0x648D7329
	.4byte 0x208AD690
	.4byte 0x9496BC3A
	.4byte 0x25732829
	.4byte 0x0A004038
	.4byte 0x81452573
	.4byte 0x40310A00
	.4byte 0x4038835C
	.4byte 0x815B8358
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x3A257328
	.4byte 0x25648D73
	.4byte 0x29208AD6
	.4byte 0x909496BC
	.4byte 0x3A257328
	.4byte 0x2940310A
	.4byte 0x00257328
	.4byte 0x25642920
	.4byte 0x25732829
	.4byte 0x002D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D20436F
	.4byte 0x6E746578
	.4byte 0x74203078
	.4byte 0x25303878
	.4byte 0x202D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D0A0072
	.4byte 0x252D3264
	.4byte 0x20203D20
	.4byte 0x30782530
	.4byte 0x38782028
	.4byte 0x25313464
	.4byte 0x29202072
	.4byte 0x252D3264
	.4byte 0x20203D20
	.4byte 0x30782530
	.4byte 0x38782028
	.4byte 0x25313464
	.4byte 0x290A004C
	.4byte 0x52202020
	.4byte 0x3D203078
	.4byte 0x25303878
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202043
	.4byte 0x52202020
	.4byte 0x3D203078
	.4byte 0x25303878
	.4byte 0x0A005352
	.4byte 0x5230203D
	.4byte 0x20307825
	.4byte 0x30387820
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20205352
	.4byte 0x5231203D
	.4byte 0x20307825
	.4byte 0x3038780A
	.4byte 0x00445349
	.4byte 0x53523D20
	.4byte 0x30782530
	.4byte 0x38782020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20202020
	.4byte 0x20444152
	.4byte 0x20203D20
	.4byte 0x30782530
	.4byte 0x38780A00
	.4byte 0x0A496E73
	.4byte 0x74727563
	.4byte 0x74696F6E
	.4byte 0x20617420
	.4byte 0x30782578
	.4byte 0x20287265
	.4byte 0x61642066
	.4byte 0x726F6D20
	.4byte 0x53525230
	.4byte 0x29206174
	.4byte 0x74656D70
	.4byte 0x74656420
	.4byte 0x746F2061
	.4byte 0x63636573
	.4byte 0x7320696E
	.4byte 0x76616C69
	.4byte 0x64206164
	.4byte 0x64726573
	.4byte 0x73203078
	.4byte 0x25782028
	.4byte 0x72656164
	.4byte 0x2066726F
	.4byte 0x6D204441
	.4byte 0x52290A00
	.4byte 0x81454453
	.4byte 0x4997E18A
	.4byte 0x4F283078
	.4byte 0x30333030
	.4byte 0x290A000A
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026AEA8

# .rodata:0x37A8 | 0x8026B308 | size: 0x28
.obj lbl_8026B308, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x42617474
	.4byte 0x6C65536B
	.4byte 0x79446174
	.4byte 0x61004261
	.4byte 0x74746C65
	.4byte 0x54657272
	.4byte 0x44617461
	.4byte 0x00000000
.endobj lbl_8026B308

# .rodata:0x37D0 | 0x8026B330 | size: 0x260
.obj lbl_8026B330, global
	.4byte 0x7061636B
	.4byte 0x00008374
	.4byte 0x83408343
	.4byte 0x838B8358
	.4byte 0x8343815B
	.4byte 0x83762825
	.4byte 0x64290A00
	.4byte 0x40328376
	.4byte 0x838A838D
	.4byte 0x815B8368
	.4byte 0x8CE33130
	.4byte 0x956288C8
	.4byte 0x93E082CC
	.4byte 0x82BD82DF
	.4byte 0x89F095FA
	.4byte 0x82B382EA
	.4byte 0x82DC82B9
	.4byte 0x82F12825
	.4byte 0x73294031
	.4byte 0x0A002573
	.4byte 0x28256462
	.4byte 0x79746573
	.4byte 0x2982CD89
	.4byte 0xF095FA82
	.4byte 0xB382EA82
	.4byte 0xDC82B70A
	.4byte 0x00726566
	.4byte 0x20656C61
	.4byte 0x70206164
	.4byte 0x64726573
	.4byte 0x7320206C
	.4byte 0x656E6774
	.4byte 0x68206669
	.4byte 0x6C656E61
	.4byte 0x6D650A00
	.4byte 0x25336425
	.4byte 0x35642025
	.4byte 0x30385825
	.4byte 0x37642000
	.4byte 0x25730A00
	.4byte 0x492E2E2E
	.4byte 0x41726368
	.4byte 0x69766552
	.4byte 0x65616465
	.4byte 0x7282C982
	.4byte 0xE682C182
	.4byte 0xC4838D81
	.4byte 0x5B836882
	.4byte 0xB382EA82
	.4byte 0xBD837483
	.4byte 0x40834383
	.4byte 0x8B0A005A
	.4byte 0x2E2E2E8F
	.4byte 0x49925B82
	.4byte 0xAA824F82
	.4byte 0xC595DB8F
	.4byte 0xD882B382
	.4byte 0xEA82BD83
	.4byte 0x65834C83
	.4byte 0x58836783
	.4byte 0x74834083
	.4byte 0x43838B0A
	.4byte 0x00562E2E
	.4byte 0x2E89F095
	.4byte 0xFA8E9E82
	.4byte 0xC9834C83
	.4byte 0x83836283
	.4byte 0x56838582
	.4byte 0xC98E6382
	.4byte 0xE782B88F
	.4byte 0xC196C582
	.4byte 0xB782E90A
	.4byte 0x00632E2E
	.4byte 0x2E88B38F
	.4byte 0x6B82B382
	.4byte 0xEA82BD83
	.4byte 0x74834083
	.4byte 0x43838B28
	.4byte 0x8A6792A3
	.4byte 0x8E712E63
	.4byte 0x6D70290A
	.4byte 0x00502E2E
	.4byte 0x2E506163
	.4byte 0x6B834181
	.4byte 0x5B834A83
	.4byte 0x43837582
	.4byte 0xCC906583
	.4byte 0x74834083
	.4byte 0x43838B0A
	.4byte 0x00432E2E
	.4byte 0x2E506163
	.4byte 0x6B834181
	.4byte 0x5B834A83
	.4byte 0x43837582
	.4byte 0xCC8E7183
	.4byte 0x74834083
	.4byte 0x43838B0A
	.4byte 0x00552E2E
	.4byte 0x2E838D81
	.4byte 0x5B83688C
	.4byte 0xE382C955
	.4byte 0x6E706163
	.4byte 0x6B82B382
	.4byte 0xEA82BD83
	.4byte 0x74834083
	.4byte 0x43838B0A
	.4byte 0x00522E2E
	.4byte 0x2E837683
	.4byte 0x8A838D81
	.4byte 0x5B83688A
	.4byte 0xAE97B981
	.4byte 0x418E6782
	.4byte 0xED82EA82
	.4byte 0xE982CC91
	.4byte 0xD282BF0A
	.4byte 0x000A0025
	.4byte 0x648CC282
	.4byte 0xCC837483
	.4byte 0x40834383
	.4byte 0x8B82AA91
	.4byte 0xD28B4082
	.4byte 0xB582C482
	.4byte 0xA282DC82
	.4byte 0xB781420A
	.4byte 0x0025352E
	.4byte 0x32664D42
	.4byte 0x2825352E
	.4byte 0x32662525
	.4byte 0x2982CC83
	.4byte 0x66815B83
	.4byte 0x5E82AA91
	.4byte 0xD28B4082
	.4byte 0xB582C482
	.4byte 0xA282DC82
	.4byte 0xB781420A
	.4byte 0x000A0A0A
	.4byte 0x002E636D
	.4byte 0x70002E70
	.4byte 0x616B002E
	.4byte 0x636D7300
	.4byte 0x40388374
	.4byte 0x83408343
	.4byte 0x838B834C
	.4byte 0x83838362
	.4byte 0x83568385
	.4byte 0x957391AB
	.4byte 0x82C982E6
	.4byte 0x82E98358
	.4byte 0x8343815B
	.4byte 0x83764031
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_8026B330

# .rodata:0x3A30 | 0x8026B590 | size: 0xC8
.obj lbl_8026B590, global
	.4byte 0x47557469
	.4byte 0x6C2E6800
	.4byte 0x47506F73
	.4byte 0x65476574
	.4byte 0x4D747828
	.4byte 0x293A88D9
	.4byte 0x8FED82C8
	.4byte 0x835E8343
	.4byte 0x837682C5
	.4byte 0x82B70000
	.4byte 0x47416374
	.4byte 0x6F722E63
	.4byte 0x00474163
	.4byte 0x746F7243
	.4byte 0x72656174
	.4byte 0x6528293A
	.4byte 0x83818382
	.4byte 0x838A82AA
	.4byte 0x8A6D95DB
	.4byte 0x82C582AB
	.4byte 0x82DC82B9
	.4byte 0x82F182C5
	.4byte 0x82B582BD
	.4byte 0x00474163
	.4byte 0x746F7242
	.4byte 0x6C656E64
	.4byte 0x44656C65
	.4byte 0x74652829
	.4byte 0x3A4E554C
	.4byte 0x4C82F093
	.4byte 0x6E82B382
	.4byte 0xEA82DC82
	.4byte 0xB582BD00
	.4byte 0x47416374
	.4byte 0x6F72426C
	.4byte 0x656E6443
	.4byte 0x72656174
	.4byte 0x6528293A
	.4byte 0x4E554C4C
	.4byte 0x82F0936E
	.4byte 0x82B382EA
	.4byte 0x82DC82B5
	.4byte 0x82BD0088
	.4byte 0xF8909482
	.4byte 0xC94E554C
	.4byte 0x4C82F08E
	.4byte 0xF382AF8E
	.4byte 0xE682E882
	.4byte 0xDC82B582
	.4byte 0xBD000000
.endobj lbl_8026B590

# .rodata:0x3AF8 | 0x8026B658 | size: 0x90
.obj lbl_8026B658, global
	.4byte 0x47416E69
	.4byte 0x6D2E6300
	.4byte 0x8375838C
	.4byte 0x83938368
	.4byte 0x90948349
	.4byte 0x815B836F
	.4byte 0x815B0047
	.4byte 0x5574696C
	.4byte 0x2E68004D
	.4byte 0x5458526F
	.4byte 0x74446567
	.4byte 0x4F726465
	.4byte 0x7228293A
	.4byte 0x88D98FED
	.4byte 0x82C8835E
	.4byte 0x83438376
	.4byte 0x82C582B7
	.4byte 0x0047414E
	.4byte 0x494D5F46
	.4byte 0x4C41475F
	.4byte 0x44495245
	.4byte 0x43548341
	.4byte 0x836A8381
	.4byte 0x82C982CD
	.4byte 0x96A291CE
	.4byte 0x899E0047
	.4byte 0x416E696D
	.4byte 0x53657446
	.4byte 0x6C616773
	.4byte 0x28293A93
	.4byte 0x6F985E83
	.4byte 0x74838983
	.4byte 0x4F82AA83
	.4byte 0x49815B83
	.4byte 0x6F815B00
	.4byte 0x00000000
.endobj lbl_8026B658

# .rodata:0x3B88 | 0x8026B6E8 | size: 0x38
.obj lbl_8026B6E8, global
	.4byte 0x47557469
	.4byte 0x6C2E6800
	.4byte 0x4D545852
	.4byte 0x6F744465
	.4byte 0x674F7264
	.4byte 0x65722829
	.4byte 0x3A88D98F
	.4byte 0xED82C883
	.4byte 0x5E834383
	.4byte 0x7682C582
	.4byte 0xB700626C
	.4byte 0x00627900
	.4byte 0x70657273
	.4byte 0x70000000
.endobj lbl_8026B6E8

# .rodata:0x3BC0 | 0x8026B720 | size: 0x24
.obj lbl_8026B720, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x40A00000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_8026B720

# .rodata:0x3BE4 | 0x8026B744 | size: 0xC
.obj lbl_8026B744, global
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
.endobj lbl_8026B744

# .rodata:0x3BF0 | 0x8026B750 | size: 0xC
.obj lbl_8026B750, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026B750

# .rodata:0x3BFC | 0x8026B75C | size: 0xC
.obj lbl_8026B75C, global
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
.endobj lbl_8026B75C

# .rodata:0x3C08 | 0x8026B768 | size: 0x90
.obj lbl_8026B768, global
	.4byte 0x4743616D
	.4byte 0x6572612E
	.4byte 0x63004743
	.4byte 0x616D6572
	.4byte 0x61446973
	.4byte 0x70416C6C
	.4byte 0x6F632829
	.4byte 0x3A836683
	.4byte 0x42835883
	.4byte 0x76838C83
	.4byte 0x43834983
	.4byte 0x75835783
	.4byte 0x46834E83
	.4byte 0x6782CC93
	.4byte 0x6F985E90
	.4byte 0x9482AA8C
	.4byte 0xC08A4582
	.4byte 0xF092B482
	.4byte 0xA682DC82
	.4byte 0xB582BD00
	.4byte 0x4743616D
	.4byte 0x65726144
	.4byte 0x69737041
	.4byte 0x6C6C6F63
	.4byte 0x28293A83
	.4byte 0x8C839383
	.4byte 0x5F838A83
	.4byte 0x93834F82
	.4byte 0xCC834F83
	.4byte 0x8B815B83
	.4byte 0x768E7792
	.4byte 0xE882AA88
	.4byte 0xD98FED82
	.4byte 0xC582B700
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026B768

# .rodata:0x3C98 | 0x8026B7F8 | size: 0x90
.obj lbl_8026B7F8, global
	.4byte 0x00474D61
	.4byte 0x74657269
	.4byte 0x616C2E63
	.4byte 0x00546578
	.4byte 0x4D617090
	.4byte 0x9482AA38
	.4byte 0x82F0897A
	.4byte 0x82A682DC
	.4byte 0x82B582BD
	.4byte 0x00546578
	.4byte 0x436F6F72
	.4byte 0x64909482
	.4byte 0xAA3882F0
	.4byte 0x897A82A6
	.4byte 0x82DC82B5
	.4byte 0x82BD0054
	.4byte 0x45568358
	.4byte 0x8365815B
	.4byte 0x835782AA
	.4byte 0x313682F0
	.4byte 0x897A82A6
	.4byte 0x82DC82B5
	.4byte 0x82BD0054
	.4byte 0x65784D74
	.4byte 0x78909482
	.4byte 0xAA313082
	.4byte 0xF0897A82
	.4byte 0xA682DC82
	.4byte 0xB582BD00
	.4byte 0x696E6490
	.4byte 0x9482AA34
	.4byte 0x82F0897A
	.4byte 0x82A682DC
	.4byte 0x82B582BD
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026B7F8

# .rodata:0x3D28 | 0x8026B888 | size: 0x24
.obj lbl_8026B888, global
	.4byte 0x3F800000
	.4byte 0x3F800000
	.4byte 0x3F800000
	.4byte 0x3F13CD3B
	.4byte 0x3F13CD3B
	.4byte 0x3F13CD3B
	.4byte 0x3F800000
	.4byte 0x3F800000
	.4byte 0x3F800000
.endobj lbl_8026B888

# .rodata:0x3D4C | 0x8026B8AC | size: 0xD4
.obj lbl_8026B8AC, global
	.4byte 0x47557469
	.4byte 0x6C2E6800
	.4byte 0x47506F73
	.4byte 0x65476574
	.4byte 0x4D747828
	.4byte 0x293A88D9
	.4byte 0x8FED82C8
	.4byte 0x835E8343
	.4byte 0x837682C5
	.4byte 0x82B70047
	.4byte 0x53686170
	.4byte 0x652E6300
	.4byte 0x53746974
	.4byte 0x6368696E
	.4byte 0x67837483
	.4byte 0x48815B83
	.4byte 0x7D836283
	.4byte 0x6782AA95
	.4byte 0x7390B382
	.4byte 0xC582B700
	.4byte 0x53746974
	.4byte 0x6368696E
	.4byte 0x678E6797
	.4byte 0x70837B81
	.4byte 0x5B839390
	.4byte 0x9482AA31
	.4byte 0x3082F092
	.4byte 0xB482A682
	.4byte 0xDC82B582
	.4byte 0xBD005374
	.4byte 0x69746368
	.4byte 0x696E6791
	.4byte 0xCE899E83
	.4byte 0x7B815B83
	.4byte 0x93909482
	.4byte 0xAA323536
	.4byte 0x82F092B4
	.4byte 0x82A682DC
	.4byte 0x82B582BD
	.4byte 0x00475368
	.4byte 0x6170654C
	.4byte 0x69737444
	.4byte 0x72617728
	.4byte 0x293A838C
	.4byte 0x8393835F
	.4byte 0x838A8393
	.4byte 0x834F82CC
	.4byte 0x834F838B
	.4byte 0x815B8376
	.4byte 0x8E7792E8
	.4byte 0x82AA88D9
	.4byte 0x8FED82C5
	.4byte 0x82B70000
.endobj lbl_8026B8AC

# .rodata:0x3E20 | 0x8026B980 | size: 0x10
.obj lbl_8026B980, global
	.4byte 0x826682CC
	.4byte 0x8AD69094
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026B980

# .rodata:0x3E30 | 0x8026B990 | size: 0x178
.obj lbl_8026B990, global
	.4byte 0x0044454D
	.4byte 0x4F496E69
	.4byte 0x742E6300
	.4byte 0x44454D4F
	.4byte 0x496E6974
	.4byte 0x3A20696E
	.4byte 0x76616C69
	.4byte 0x64205456
	.4byte 0x20666F72
	.4byte 0x6D61740A
	.4byte 0x00475020
	.4byte 0x73746174
	.4byte 0x75732025
	.4byte 0x64256425
	.4byte 0x64256425
	.4byte 0x64256420
	.4byte 0x2D2D3E20
	.4byte 0x00475020
	.4byte 0x68616E67
	.4byte 0x20647565
	.4byte 0x20746F20
	.4byte 0x58462073
	.4byte 0x74616C6C
	.4byte 0x20627567
	.4byte 0x2E0A0047
	.4byte 0x50206861
	.4byte 0x6E672064
	.4byte 0x75652074
	.4byte 0x6F20756E
	.4byte 0x7465726D
	.4byte 0x696E6174
	.4byte 0x65642070
	.4byte 0x72696D69
	.4byte 0x74697665
	.4byte 0x2E0A0047
	.4byte 0x50206861
	.4byte 0x6E672064
	.4byte 0x75652074
	.4byte 0x6F20696C
	.4byte 0x6C656761
	.4byte 0x6C20696E
	.4byte 0x73747275
	.4byte 0x6374696F
	.4byte 0x6E2E0A00
	.4byte 0x47502061
	.4byte 0x70706561
	.4byte 0x72732074
	.4byte 0x6F206265
	.4byte 0x206E6F74
	.4byte 0x2068756E
	.4byte 0x67202877
	.4byte 0x61697469
	.4byte 0x6E672066
	.4byte 0x6F722069
	.4byte 0x6E707574
	.4byte 0x292E0A00
	.4byte 0x47502069
	.4byte 0x7320696E
	.4byte 0x20756E6B
	.4byte 0x6E6F776E
	.4byte 0x20737461
	.4byte 0x74652E0A
	.4byte 0x002D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D5741
	.4byte 0x524E494E
	.4byte 0x47203A20
	.4byte 0x41424F52
	.4byte 0x54494E47
	.4byte 0x20465241
	.4byte 0x4D452D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x0A002D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D57
	.4byte 0x41524E49
	.4byte 0x4E47203A
	.4byte 0x2048414E
	.4byte 0x47204154
	.4byte 0x20484947
	.4byte 0x48205741
	.4byte 0x5445524D
	.4byte 0x41524B2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D0A0048
	.4byte 0x616C7469
	.4byte 0x6E672070
	.4byte 0x726F6772
	.4byte 0x616D0042
	.4byte 0x61736500
	.4byte 0x4649464F
	.4byte 0x00000000
.endobj lbl_8026B990

# .rodata:0x3FA8 | 0x8026BB08 | size: 0x7C
.obj lbl_8026BB08, global
	.4byte lbl_8026BB84
	.4byte lbl_8026BB86
	.4byte lbl_8026BB88
	.4byte lbl_8026BB8A
	.4byte lbl_8026BB8C
	.4byte lbl_8026BB91
	.4byte lbl_8026BB9C
	.4byte 0x00000010
	.4byte 0x00000012
	.4byte 0x00000011
	.4byte 0x00000015
	.4byte 0x00000016
	.4byte 0x00000017
	.4byte 0x00000013
	.4byte 0x00000011
	.4byte 0x0000000F
	.4byte 0x00000004
	.4byte 0x00000005
	.4byte 0x00000006
	.4byte 0x00000020
	.4byte 0x00000021
	.4byte 0x00000022
	.4byte 0x00000021
	.4byte 0x00000021
	.4byte 0x00000021
	.4byte 0x0000000F
	.4byte 0x0000000E
	.4byte 0x0000000D
	.4byte 0x0000000B
	.4byte 0x0000000C
	.4byte 0x0000000D
.endobj lbl_8026BB08

# .rodata:0x4024 | 0x8026BB84 | size: 0x2
.obj lbl_8026BB84, global
	.string "-"
.endobj lbl_8026BB84

# .rodata:0x4026 | 0x8026BB86 | size: 0x2
.obj lbl_8026BB86, global
	.string "C"
.endobj lbl_8026BB86

# .rodata:0x4028 | 0x8026BB88 | size: 0x2
.obj lbl_8026BB88, global
	.string "B"
.endobj lbl_8026BB88

# .rodata:0x402A | 0x8026BB8A | size: 0x2
.obj lbl_8026BB8A, global
	.string "A"
.endobj lbl_8026BB8A

# .rodata:0x402C | 0x8026BB8C | size: 0x5
.obj lbl_8026BB8C, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_8026BB8C

# .rodata:0x4031 | 0x8026BB91 | size: 0xB
.obj lbl_8026BB91, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_8026BB91

# .rodata:0x403C | 0x8026BB9C | size: 0xEC
.obj lbl_8026BB9C, global
	.4byte 0x8262826F
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1000044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E750053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x5552534F
	.4byte 0x525F5749
	.4byte 0x4E444F57
	.4byte 0x5F4D4F56
	.4byte 0x45320053
	.4byte 0x46585F53
	.4byte 0x59535F41
	.4byte 0x54545F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4154545F
	.4byte 0x57494E44
	.4byte 0x4F575F43
	.4byte 0x4C4F5345
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x33005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5749
	.4byte 0x4E444F57
	.4byte 0x5F4F5045
	.4byte 0x4E310053
	.4byte 0x46585F53
	.4byte 0x59535F57
	.4byte 0x494E444F
	.4byte 0x575F434C
	.4byte 0x4F534531
	.4byte 0x004D5F41
	.4byte 0x534B5F59
	.4byte 0x004D5F41
	.4byte 0x534B5F4E
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026BB9C

# .rodata:0x4128 | 0x8026BC88 | size: 0xCE
.obj lbl_8026BC88, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026BC88

# .rodata:0x41F6 | 0x8026BD56 | size: 0xE
.obj lbl_8026BD56, global
	.string "E_BMapMenuSeq"
.endobj lbl_8026BD56

# .rodata:0x4204 | 0x8026BD64 | size: 0xB
.obj lbl_8026BD64, global
	.string "MMM_GAMBLE"
.endobj lbl_8026BD64

# .rodata:0x420F | 0x8026BD6F | size: 0x8
.obj lbl_8026BD6F, global
	.string "MMM_DBR"
.endobj lbl_8026BD6F

# .rodata:0x4217 | 0x8026BD77 | size: 0xB
.obj lbl_8026BD77, global
	.string "MMM_ATTACK"
.endobj lbl_8026BD77

# .rodata:0x4222 | 0x8026BD82 | size: 0x7
.obj lbl_8026BD82, global
	.string "MMM_SH"
.endobj lbl_8026BD82

# .rodata:0x4229 | 0x8026BD89 | size: 0x8
.obj lbl_8026BD89, global
	.string "MMM_ROD"
.endobj lbl_8026BD89

# .rodata:0x4231 | 0x8026BD91 | size: 0xB
.obj lbl_8026BD91, global
	.string "MMM_ITRADE"
.endobj lbl_8026BD91

# .rodata:0x423C | 0x8026BD9C | size: 0x9
.obj lbl_8026BD9C, global
	.string "MMM_ITEM"
.endobj lbl_8026BD9C

# .rodata:0x4245 | 0x8026BDA5 | size: 0xC
.obj lbl_8026BDA5, global
	.string "MMM_TACKLE1"
.endobj lbl_8026BDA5

# .rodata:0x4251 | 0x8026BDB1 | size: 0xC
.obj lbl_8026BDB1, global
	.string "MMM_TACKLE2"
.endobj lbl_8026BDB1

# .rodata:0x425D | 0x8026BDBD | size: 0xB
.obj lbl_8026BDBD, global
	.string "MMM_RESCUE"
.endobj lbl_8026BDBD

# .rodata:0x4268 | 0x8026BDC8 | size: 0xC
.obj lbl_8026BDC8, global
	.string "MMM_DROPOFF"
.endobj lbl_8026BDC8

# .rodata:0x4274 | 0x8026BDD4 | size: 0x9
.obj lbl_8026BDD4, global
	.string "MMM_TALK"
.endobj lbl_8026BDD4

# .rodata:0x427D | 0x8026BDDD | size: 0xA
.obj lbl_8026BDDD, global
	.string "MMM_CSEND"
.endobj lbl_8026BDDD

# .rodata:0x4287 | 0x8026BDE7 | size: 0xA
.obj lbl_8026BDE7, global
	.string "MMM_CRECV"
.endobj lbl_8026BDE7

# .rodata:0x4291 | 0x8026BDF1 | size: 0xA
.obj lbl_8026BDF1, global
	.string "MMM_STEAL"
.endobj lbl_8026BDF1

# .rodata:0x429B | 0x8026BDFB | size: 0x9
.obj lbl_8026BDFB, global
	.string "MMM_DOOR"
.endobj lbl_8026BDFB

# .rodata:0x42A4 | 0x8026BE04 | size: 0x9
.obj lbl_8026BE04, global
	.string "MMM_TBOX"
.endobj lbl_8026BE04

# .rodata:0x42AD | 0x8026BE0D | size: 0x4
.obj lbl_8026BE0D, global
	.4byte 0x4D926E00
.endobj lbl_8026BE0D

# .rodata:0x42B1 | 0x8026BE11 | size: 0x6
.obj lbl_8026BE11, global
	.4byte 0x4D99F49A
	.2byte 0x4B00
.endobj lbl_8026BE11

# .rodata:0x42B7 | 0x8026BE17 | size: 0xA
.obj lbl_8026BE17, global
	.string "MMM_CHANT"
.endobj lbl_8026BE17

# .rodata:0x42C1 | 0x8026BE21 | size: 0x1F
.obj lbl_8026BE21, global
	.4byte 0x4D4D4D5F
	.4byte 0x464C5554
	.4byte 0x54455200
	.4byte 0x4D545F89
	.4byte 0xF382EA82
	.4byte 0xE994E000
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026BE21

# .rodata:0x42E0 | 0x8026BE40 | size: 0x278
.obj lbl_8026BE40, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x650093FA
	.4byte 0x967B8CEA
	.4byte 0x00456E67
	.4byte 0x6C697368
	.4byte 0x00476572
	.4byte 0x6D616E00
	.4byte 0x4672656E
	.4byte 0x63680053
	.4byte 0x70616E69
	.4byte 0x73680049
	.4byte 0x74616C69
	.4byte 0x616E0044
	.4byte 0x75746368
	.4byte 0x00455F42
	.4byte 0x4D617050
	.4byte 0x6C706800
	.4byte 0x455F424D
	.4byte 0x61704247
	.4byte 0x4D437472
	.4byte 0x6C00464D
	.4byte 0x5F494E54
	.4byte 0x525F444F
	.4byte 0x4E450046
	.4byte 0x4D5F4945
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x4E4F4341
	.4byte 0x52440046
	.4byte 0x4D5F4942
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x494E5452
	.4byte 0x00464D5F
	.4byte 0x494E5452
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x46415441
	.4byte 0x4C00464D
	.4byte 0x5F455252
	.4byte 0x5F4E3831
	.4byte 0x39320046
	.4byte 0x4D5F4552
	.4byte 0x525F494F
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x42524F4B
	.4byte 0x454E3300
	.4byte 0x464D5F45
	.4byte 0x52525F4F
	.4byte 0x54484552
	.4byte 0x43415244
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x57524F4E
	.4byte 0x47000052
	.4byte 0x65736574
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1002343
	.4byte 0x31334465
	.4byte 0x62756700
	.4byte 0x8A4A94AD
	.4byte 0x82C98E51
	.4byte 0x89C182B5
	.4byte 0x82C482A2
	.4byte 0x82E9906C
	.4byte 0x815882CC
	.4byte 0x8FD089EE
	.4byte 0x82C582B7
	.4byte 0x81420023
	.4byte 0x43313353
	.4byte 0x61766500
	.4byte 0x4D424D5F
	.4byte 0x54454E44
	.4byte 0x004D485F
	.4byte 0x424D454E
	.4byte 0x44004D42
	.4byte 0x4D5F454E
	.4byte 0x56004D48
	.4byte 0x5F424D45
	.4byte 0x4E56004D
	.4byte 0x424D5F49
	.4byte 0x4E545200
	.4byte 0x4D485F42
	.4byte 0x4D494E54
	.4byte 0x52004D57
	.4byte 0x5F4E4F43
	.4byte 0x41524400
	.4byte 0x4D424D5F
	.4byte 0x54555400
	.4byte 0x4D485F42
	.4byte 0x4D545554
	.4byte 0x004D424D
	.4byte 0x5F554E49
	.4byte 0x5453004D
	.4byte 0x485F424D
	.4byte 0x554E4954
	.4byte 0x53000000
	.4byte 0x00000000
.endobj lbl_8026BE40

# .rodata:0x4558 | 0x8026C0B8 | size: 0x578
.obj lbl_8026C0B8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004D43
	.4byte 0x5F573100
	.4byte 0x4D435F57
	.4byte 0x32004D43
	.4byte 0x5F573300
	.4byte 0x4D435F44
	.4byte 0x31004D43
	.4byte 0x5F443200
	.4byte 0x4D435F44
	.4byte 0x33004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31004E2F
	.4byte 0x41004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75497465
	.4byte 0x6D002350
	.4byte 0x25303358
	.4byte 0x2573004D
	.4byte 0x4E545F50
	.4byte 0x52454900
	.4byte 0x4D4E545F
	.4byte 0x504F5354
	.4byte 0x53454E44
	.4byte 0x004D4E54
	.4byte 0x5F504F53
	.4byte 0x5444524F
	.4byte 0x50005346
	.4byte 0x585F5359
	.4byte 0x535F4154
	.4byte 0x545F5749
	.4byte 0x4E444F57
	.4byte 0x5F4F5045
	.4byte 0x4E310053
	.4byte 0x46585F53
	.4byte 0x59535F41
	.4byte 0x54545F57
	.4byte 0x494E444F
	.4byte 0x575F434C
	.4byte 0x4F534531
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435433
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435434
	.4byte 0x004D435F
	.4byte 0x5331004D
	.4byte 0x435F5332
	.4byte 0x004D435F
	.4byte 0x5333004D
	.4byte 0x575F5354
	.4byte 0x31004D57
	.4byte 0x5F535432
	.4byte 0x004D575F
	.4byte 0x53543300
	.4byte 0x4D445F49
	.4byte 0x4E545200
	.4byte 0x4D445F52
	.4byte 0x41004D44
	.4byte 0x5F454100
	.4byte 0x4D445F45
	.4byte 0x4132004D
	.4byte 0x445F4141
	.4byte 0x004D445F
	.4byte 0x4132004D
	.4byte 0x445F4341
	.4byte 0x004D5F41
	.4byte 0x534B5F4E
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1004D5F
	.4byte 0x41534B5F
	.4byte 0x59004D44
	.4byte 0x5F444100
	.4byte 0x4D4D4D5F
	.4byte 0x4944524F
	.4byte 0x50004D48
	.4byte 0x5F4D4D49
	.4byte 0x44524F50
	.4byte 0x004D575F
	.4byte 0x49504400
	.4byte 0x4D575F49
	.4byte 0x50545200
	.4byte 0x4D4D4D5F
	.4byte 0x49545241
	.4byte 0x4445004D
	.4byte 0x485F4D4D
	.4byte 0x49545241
	.4byte 0x4445004D
	.4byte 0x4D4D5F49
	.4byte 0x44455155
	.4byte 0x4950004D
	.4byte 0x485F4D4D
	.4byte 0x49524D00
	.4byte 0x4D575F49
	.4byte 0x50520053
	.4byte 0x46585F53
	.4byte 0x59535F45
	.4byte 0x51554950
	.4byte 0x5F4F4646
	.4byte 0x31004D4D
	.4byte 0x4D5F4945
	.4byte 0x51554950
	.4byte 0x004D485F
	.4byte 0x4D4D4945
	.4byte 0x51005346
	.4byte 0x585F5359
	.4byte 0x535F4551
	.4byte 0x5549505F
	.4byte 0x4F4E3100
	.4byte 0x4D4D4D5F
	.4byte 0x49555345
	.4byte 0x004D485F
	.4byte 0x4D4D4955
	.4byte 0x5345004D
	.4byte 0x978E90CE
	.4byte 0x004D4897
	.4byte 0x8E90CE00
	.4byte 0x4D4D4D5F
	.4byte 0x464C5554
	.4byte 0x54455200
	.4byte 0x4D488948
	.4byte 0x82CE0049
	.4byte 0x49445F46
	.4byte 0x4C555454
	.4byte 0x4552004D
	.4byte 0x99F49A4B
	.4byte 0x004D4899
	.4byte 0xF49A4B00
	.4byte 0x4D575F53
	.4byte 0x4E41524C
	.4byte 0x004D9356
	.4byte 0x004D4893
	.4byte 0x56004949
	.4byte 0x445F4C49
	.4byte 0x5645004D
	.4byte 0x926E004D
	.4byte 0x48926E00
	.4byte 0x4949445F
	.4byte 0x52455354
	.4byte 0x004D4D4D
	.4byte 0x5F434841
	.4byte 0x4E54004D
	.4byte 0x485F4D4D
	.4byte 0x4348414E
	.4byte 0x54004D4D
	.4byte 0x4D5F4445
	.4byte 0x4D414E44
	.4byte 0x004D485F
	.4byte 0x44454D41
	.4byte 0x4E44004D
	.4byte 0x4D4D5F4F
	.4byte 0x52444552
	.4byte 0x004D485F
	.4byte 0x4F524445
	.4byte 0x52004D4D
	.4byte 0x4D5F5A4F
	.4byte 0x454E004D
	.4byte 0x485F4D4D
	.4byte 0x5246004D
	.4byte 0x4D4D5F53
	.4byte 0x5445414C
	.4byte 0x004D485F
	.4byte 0x4D4D5354
	.4byte 0x45414C00
	.4byte 0x4D4D4D5F
	.4byte 0x45534300
	.4byte 0x4D485F4D
	.4byte 0x4D455343
	.4byte 0x004D4D4D
	.4byte 0x5F444F4F
	.4byte 0x52004D48
	.4byte 0x5F444F4F
	.4byte 0x52004D57
	.4byte 0x5F444F4F
	.4byte 0x52004D57
	.4byte 0x5F54424F
	.4byte 0x58004D4D
	.4byte 0x4D5F5442
	.4byte 0x4F58004D
	.4byte 0x485F5442
	.4byte 0x4F58004D
	.4byte 0x4D4D5F56
	.4byte 0x49534954
	.4byte 0x004D485F
	.4byte 0x4D4D5649
	.4byte 0x53495400
	.4byte 0x4D4D4D5F
	.4byte 0x43524543
	.4byte 0x56004D48
	.4byte 0x5F4D4D43
	.4byte 0x52004D4D
	.4byte 0x4D5F4353
	.4byte 0x454E4400
	.4byte 0x4D485F4D
	.4byte 0x4D435300
	.4byte 0x4D49445F
	.4byte 0x526F6400
	.4byte 0x4D4D4D5F
	.4byte 0x524F4400
	.4byte 0x4D485F4D
	.4byte 0x4D524F44
	.4byte 0x004D4944
	.4byte 0x5F44726F
	.4byte 0x706F6666
	.4byte 0x004D4D4D
	.4byte 0x5F44524F
	.4byte 0x504F4646
	.4byte 0x004D485F
	.4byte 0x4D4D474F
	.4byte 0x46004D49
	.4byte 0x445F5265
	.4byte 0x73637565
	.4byte 0x004D4D4D
	.4byte 0x5F524553
	.4byte 0x43554550
	.4byte 0x004D4D4D
	.4byte 0x5F524553
	.4byte 0x43554500
	.4byte 0x4D485F4D
	.4byte 0x4D524553
	.4byte 0x50004D48
	.4byte 0x5F4D4D52
	.4byte 0x45534300
	.4byte 0x4D49445F
	.4byte 0x5461636B
	.4byte 0x6C653200
	.4byte 0x4D4D4D5F
	.4byte 0x5441434B
	.4byte 0x4C453200
	.4byte 0x4D485F4D
	.4byte 0x4D543200
	.4byte 0x4D49445F
	.4byte 0x5461636B
	.4byte 0x6C65004D
	.4byte 0x4D4D5F54
	.4byte 0x41434B4C
	.4byte 0x4531004D
	.4byte 0x485F4D4D
	.4byte 0x5431004D
	.4byte 0x4D4D5F53
	.4byte 0x48004D48
	.4byte 0x5F4D4D53
	.4byte 0x48004D57
	.4byte 0x5F53484F
	.4byte 0x4F540049
	.4byte 0x49445F4F
	.4byte 0x4E414745
	.4byte 0x52004D4D
	.4byte 0x4D5F4741
	.4byte 0x4D424C45
	.4byte 0x004D485F
	.4byte 0x4D4D4741
	.4byte 0x4D004D4D
	.4byte 0x4D5F4442
	.4byte 0x52004D48
	.4byte 0x5F465241
	.4byte 0x47004D4D
	.4byte 0x4D5F4154
	.4byte 0x5441434B
	.4byte 0x004D485F
	.4byte 0x4D4D4154
	.4byte 0x4B004D4D
	.4byte 0x4D5F4954
	.4byte 0x454D004D
	.4byte 0x485F4D4D
	.4byte 0x49004D4D
	.4byte 0x4D5F5441
	.4byte 0x4C4B004D
	.4byte 0x485F4D4D
	.4byte 0x54414C4B
	.4byte 0x004D575F
	.4byte 0x54414C4B
	.4byte 0x004D4D4D
	.4byte 0x5F415252
	.4byte 0x004D485F
	.4byte 0x4D4D4152
	.4byte 0x52004D4D
	.4byte 0x4D5F434F
	.4byte 0x4E51004D
	.4byte 0x485F4D4D
	.4byte 0x434F4E51
	.4byte 0x004D4D4D
	.4byte 0x5F544149
	.4byte 0x4B49004D
	.4byte 0x485F4D4D
	.4byte 0x5441494B
	.4byte 0x49000000
.endobj lbl_8026C0B8

# .rodata:0x4AD0 | 0x8026C630 | size: 0x10
.obj lbl_8026C630, global
	.4byte lbl_8026C6CD
	.4byte lbl_8026C6D4
	.4byte lbl_8026C6DB
	.4byte lbl_8026C6E4
.endobj lbl_8026C630

# .rodata:0x4AE0 | 0x8026C640 | size: 0xB
.obj lbl_8026C640, global
	.string "E_FaceNull"
.endobj lbl_8026C640

# .rodata:0x4AEB | 0x8026C64B | size: 0x7
.obj lbl_8026C64B, global
	.string "E_Face"
.endobj lbl_8026C64B

# .rodata:0x4AF2 | 0x8026C652 | size: 0x10
.obj lbl_8026C652, global
	.string "FaceDelayDelete"
.endobj lbl_8026C652

# .rodata:0x4B02 | 0x8026C662 | size: 0xD
.obj lbl_8026C662, global
	.string "E_FaceSlider"
.endobj lbl_8026C662

# .rodata:0x4B0F | 0x8026C66F | size: 0xD
.obj lbl_8026C66F, global
	.string "E_FaceFadeIn"
.endobj lbl_8026C66F

# .rodata:0x4B1C | 0x8026C67C | size: 0xE
.obj lbl_8026C67C, global
	.string "E_FaceFadeOut"
.endobj lbl_8026C67C

# .rodata:0x4B2A | 0x8026C68A | size: 0xF
.obj lbl_8026C68A, global
	.string "E_FaceBriInOut"
.endobj lbl_8026C68A

# .rodata:0x4B39 | 0x8026C699 | size: 0xE
.obj lbl_8026C699, global
	.string "E_FacePakCtrl"
.endobj lbl_8026C699

# .rodata:0x4B47 | 0x8026C6A7 | size: 0xE
.obj lbl_8026C6A7, global
	.string "E_FaceEyeCtrl"
.endobj lbl_8026C6A7

# .rodata:0x4B55 | 0x8026C6B5 | size: 0xD
.obj lbl_8026C6B5, global
	.4byte 0x8CFB8370
	.4byte 0x834E8140
	.4byte 0x958192CA
	.byte 0x00
.endobj lbl_8026C6B5

# .rodata:0x4B62 | 0x8026C6C2 | size: 0xB
.obj lbl_8026C6C2, global
	.4byte 0x8CFB8370
	.4byte 0x834E8140
	.byte 0x8B, 0xAD, 0x00
.endobj lbl_8026C6C2

# .rodata:0x4B6D | 0x8026C6CD | size: 0x7
.obj lbl_8026C6CD, global
	.4byte 0x8CFB8370
	.byte 0x83, 0x4E, 0x00
.endobj lbl_8026C6CD

# .rodata:0x4B74 | 0x8026C6D4 | size: 0x7
.obj lbl_8026C6D4, global
	.4byte 0x8CFB8A4A
	.byte 0x82, 0xAF, 0x00
.endobj lbl_8026C6D4

# .rodata:0x4B7B | 0x8026C6DB | size: 0x9
.obj lbl_8026C6DB, global
	.4byte 0x8CFB94BC
	.4byte 0x8A4A82AB
	.byte 0x00
.endobj lbl_8026C6DB

# .rodata:0x4B84 | 0x8026C6E4 | size: 0x7
.obj lbl_8026C6E4, global
	.4byte 0x8CFB95C2
	.byte 0x82, 0xB6, 0x00
.endobj lbl_8026C6E4

# .rodata:0x4B8B | 0x8026C6EB | size: 0xF
.obj lbl_8026C6EB, global
	.string "E_FaceZoomTest"
.endobj lbl_8026C6EB

# .rodata:0x4B9A | 0x8026C6FA | size: 0xD6
.obj lbl_8026C6FA, global
	.4byte 0x455F4661
	.4byte 0x63654661
	.4byte 0x64657200
	.4byte 0x4E2F4100
	.4byte 0x44656661
	.4byte 0x756C744D
	.4byte 0x656E7549
	.4byte 0x74656D00
	.4byte 0x8377838B
	.4byte 0x83768366
	.4byte 0x83748348
	.4byte 0x838B8367
	.4byte 0x8FEE95F1
	.4byte 0x00464944
	.4byte 0x5F44554D
	.4byte 0x4D590094
	.4byte 0x7B97A681
	.4byte 0x8125312E
	.4byte 0x31660046
	.4byte 0x49445F54
	.4byte 0x5F524554
	.4byte 0x4F006661
	.4byte 0x63652F66
	.4byte 0x61636564
	.4byte 0x6174612E
	.4byte 0x62696E00
	.4byte 0x66616365
	.4byte 0x2F004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31008945
	.4byte 0x96DA82C5
	.4byte 0x57696E6B
	.4byte 0x008DB696
	.4byte 0xDA82C557
	.4byte 0x696E6B00
	.4byte 0x96DA95C2
	.4byte 0x82B6837A
	.4byte 0x815B838B
	.4byte 0x83680096
	.4byte 0xDA94BC8A
	.4byte 0x4A82AB83
	.4byte 0x7A815B83
	.4byte 0x8B836800
	.4byte 0x96DA8A4A
	.4byte 0x82AB837A
	.4byte 0x815B838B
	.4byte 0x8368008F
	.4byte 0x7582AB00
	.2byte 0x0000
.endobj lbl_8026C6FA

# .rodata:0x4C70 | 0x8026C7D0 | size: 0xC
.obj lbl_8026C7D0, global
	.4byte 0x0000001D
	.4byte 0x00000013
	.4byte 0x00000011
.endobj lbl_8026C7D0

# .rodata:0x4C7C | 0x8026C7DC | size: 0x28
.obj lbl_8026C7DC, global
	.4byte 0x0000000F
	.4byte 0x0000000A
	.4byte 0x0000000F
	.4byte 0x0000000F
	.4byte 0x0000000F
	.4byte 0x0000000F
	.4byte 0x0000000F
	.4byte 0x0000000F
	.4byte 0x0000000F
	.4byte 0x0000000F
.endobj lbl_8026C7DC

# .rodata:0x4CA4 | 0x8026C804 | size: 0x10
.obj lbl_8026C804, global
	.4byte 0x41F00000
	.4byte 0x43020000
	.4byte 0x41F00000
	.4byte 0x43020000
.endobj lbl_8026C804

# .rodata:0x4CB4 | 0x8026C814 | size: 0x10
.obj lbl_8026C814, global
	.4byte 0x42200000
	.4byte 0x42200000
	.4byte 0x428C0000
	.4byte 0x428C0000
.endobj lbl_8026C814

# .rodata:0x4CC4 | 0x8026C824 | size: 0x24
.obj lbl_8026C824, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x40400000
	.4byte 0x00000000
	.4byte 0xC0400000
	.4byte 0x00000000
	.4byte 0x40C00000
	.4byte 0x00000000
	.4byte 0xC0C00000
.endobj lbl_8026C824

# .rodata:0x4CE8 | 0x8026C848 | size: 0x24
.obj lbl_8026C848, global
	.4byte 0x00000000
	.4byte 0x40400000
	.4byte 0x00000000
	.4byte 0xC0400000
	.4byte 0x00000000
	.4byte 0x40C00000
	.4byte 0x00000000
	.4byte 0xC0C00000
	.4byte 0x00000000
.endobj lbl_8026C848

# .rodata:0x4D0C | 0x8026C86C | size: 0x50
.obj lbl_8026C86C, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
.endobj lbl_8026C86C

# .rodata:0x4D5C | 0x8026C8BC | size: 0x7
.obj lbl_8026C8BC, global
	.string "MH_IDO"
.endobj lbl_8026C8BC

# .rodata:0x4D63 | 0x8026C8C3 | size: 0xA
.obj lbl_8026C8C3, global
	.string "MH_WEIGHT"
.endobj lbl_8026C8C3

# .rodata:0x4D6D | 0x8026C8CD | size: 0x8
.obj lbl_8026C8CD, global
	.string "MH_LINK"
.endobj lbl_8026C8CD

# .rodata:0x4D75 | 0x8026C8D5 | size: 0x8
.obj lbl_8026C8D5, global
	.string "MH_COND"
.endobj lbl_8026C8D5

# .rodata:0x4D7D | 0x8026C8DD | size: 0x9
.obj lbl_8026C8DD, global
	.string "MH_Xface"
.endobj lbl_8026C8DD

# .rodata:0x4D86 | 0x8026C8E6 | size: 0x6
.obj lbl_8026C8E6, global
	.string "MH_LV"
.endobj lbl_8026C8E6

# .rodata:0x4D8C | 0x8026C8EC | size: 0x6
.obj lbl_8026C8EC, global
	.string "MH_EX"
.endobj lbl_8026C8EC

# .rodata:0x4D92 | 0x8026C8F2 | size: 0x6
.obj lbl_8026C8F2, global
	.string "MH_HP"
.endobj lbl_8026C8F2

# .rodata:0x4D98 | 0x8026C8F8 | size: 0x7
.obj lbl_8026C8F8, global
	.string "MH_STR"
.endobj lbl_8026C8F8

# .rodata:0x4D9F | 0x8026C8FF | size: 0x8
.obj lbl_8026C8FF, global
	.string "MH_MPOW"
.endobj lbl_8026C8FF

# .rodata:0x4DA7 | 0x8026C907 | size: 0x8
.obj lbl_8026C907, global
	.string "MH_TECH"
.endobj lbl_8026C907

# .rodata:0x4DAF | 0x8026C90F | size: 0x9
.obj lbl_8026C90F, global
	.string "MH_QUICK"
.endobj lbl_8026C90F

# .rodata:0x4DB8 | 0x8026C918 | size: 0x8
.obj lbl_8026C918, global
	.string "MH_LUCK"
.endobj lbl_8026C918

# .rodata:0x4DC0 | 0x8026C920 | size: 0x7
.obj lbl_8026C920, global
	.string "MH_DEF"
.endobj lbl_8026C920

# .rodata:0x4DC7 | 0x8026C927 | size: 0x8
.obj lbl_8026C927, global
	.string "MH_MDEF"
.endobj lbl_8026C927

# .rodata:0x4DCF | 0x8026C92F | size: 0x7
.obj lbl_8026C92F, global
	.string "MH_ATK"
.endobj lbl_8026C92F

# .rodata:0x4DD6 | 0x8026C936 | size: 0x8
.obj lbl_8026C936, global
	.string "MH_CRIT"
.endobj lbl_8026C936

# .rodata:0x4DDE | 0x8026C93E | size: 0x7
.obj lbl_8026C93E, global
	.string "MH_SFX"
.endobj lbl_8026C93E

# .rodata:0x4DE5 | 0x8026C945 | size: 0x7
.obj lbl_8026C945, global
	.string "MH_HIT"
.endobj lbl_8026C945

# .rodata:0x4DEC | 0x8026C94C | size: 0xA
.obj lbl_8026C94C, global
	.string "MH_CRIAVO"
.endobj lbl_8026C94C

# .rodata:0x4DF6 | 0x8026C956 | size: 0x7
.obj lbl_8026C956, global
	.string "MH_AVO"
.endobj lbl_8026C956

# .rodata:0x4DFD | 0x8026C95D | size: 0x7
.obj lbl_8026C95D, global
	.string "MH_RNG"
.endobj lbl_8026C95D

# .rodata:0x4E04 | 0x8026C964 | size: 0x9
.obj lbl_8026C964, global
	.string "MH_BUILD"
.endobj lbl_8026C964

# .rodata:0x4E0D | 0x8026C96D | size: 0x9
.obj lbl_8026C96D, global
	.string "MH_XTYPE"
.endobj lbl_8026C96D

# .rodata:0x4E16 | 0x8026C976 | size: 0xB
.obj lbl_8026C976, global
	.string "MH_SKILLCP"
.endobj lbl_8026C976

# .rodata:0x4E21 | 0x8026C981 | size: 0x7
.obj lbl_8026C981, global
	.string "MH_DIV"
.endobj lbl_8026C981

# .rodata:0x4E28 | 0x8026C988 | size: 0x7
.obj lbl_8026C988, global
	.string "MH_BIO"
.endobj lbl_8026C988

# .rodata:0x4E2F | 0x8026C98F | size: 0x7
.obj lbl_8026C98F, global
	.string "MH_SUP"
.endobj lbl_8026C98F

# .rodata:0x4E36 | 0x8026C996 | size: 0x8
.obj lbl_8026C996, global
	.string "MH_SUPC"
.endobj lbl_8026C996

# .rodata:0x4E3E | 0x8026C99E | size: 0x6
.obj lbl_8026C99E, global
	.string "MH_AS"
.endobj lbl_8026C99E

# .rodata:0x4E44 | 0x8026C9A4 | size: 0x2B4
.obj lbl_8026C9A4, global
	.4byte 0x455F5869
	.4byte 0x6E666F00
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x494E464F
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4F50454E
	.4byte 0x31004D48
	.4byte 0x5F43504F
	.4byte 0x49534F4E
	.4byte 0x004D485F
	.4byte 0x43504152
	.4byte 0x41004D48
	.4byte 0x5F43534C
	.4byte 0x45455000
	.4byte 0x4D485F43
	.4byte 0x53494C45
	.4byte 0x4E434500
	.4byte 0x4D485F43
	.4byte 0x53484F43
	.4byte 0x4B004D48
	.4byte 0x5F574C00
	.4byte 0x4D485F42
	.4byte 0x4C560053
	.4byte 0x46585F53
	.4byte 0x59535F49
	.4byte 0x4E464F5F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x00235030
	.4byte 0x3336004D
	.4byte 0x445F5041
	.4byte 0x47450020
	.4byte 0x23503032
	.4byte 0x41004D44
	.4byte 0x5F484C50
	.4byte 0x00202350
	.4byte 0x30323800
	.4byte 0x4D445F52
	.4byte 0x544E0020
	.4byte 0x23503033
	.4byte 0x35004D44
	.4byte 0x5F4E5854
	.4byte 0x43484100
	.4byte 0x20235030
	.4byte 0x3237004D
	.4byte 0x445F4C4E
	.4byte 0x4B434841
	.4byte 0x004D4C5F
	.4byte 0x43004D4C
	.4byte 0x5F42004D
	.4byte 0x4C5F4100
	.4byte 0x817B2564
	.4byte 0x00256400
	.4byte 0x4D445F4F
	.4byte 0x52444552
	.4byte 0x003A004D
	.4byte 0x445F4445
	.4byte 0x4D414E44
	.4byte 0x004D445F
	.4byte 0x42494F5F
	.4byte 0x45004D44
	.4byte 0x5F415454
	.4byte 0x525F4500
	.4byte 0x25326400
	.4byte 0x2F253264
	.4byte 0x004D445F
	.4byte 0x534B494C
	.4byte 0x4C5F4500
	.4byte 0x4D445F4A
	.4byte 0x4F42004D
	.4byte 0x445F5053
	.4byte 0x4E004D49
	.4byte 0x4B5F5244
	.4byte 0x4C54004D
	.4byte 0x445F574C
	.4byte 0x565F4500
	.4byte 0x4D445F54
	.4byte 0x52414E53
	.4byte 0x5F45004D
	.4byte 0x445F5459
	.4byte 0x50455F45
	.4byte 0x004D5346
	.4byte 0x585F4855
	.4byte 0x4D004D53
	.4byte 0x46585F41
	.4byte 0x4E49004D
	.4byte 0x5346585F
	.4byte 0x4B4E4900
	.4byte 0x4D534658
	.4byte 0x5F41524D
	.4byte 0x004D5346
	.4byte 0x585F4245
	.4byte 0x41535400
	.4byte 0x4D534658
	.4byte 0x5F424952
	.4byte 0x44004D53
	.4byte 0x46585F46
	.4byte 0x4C59004D
	.4byte 0x5346585F
	.4byte 0x44524100
	.4byte 0x4D445F42
	.4byte 0x55494C44
	.4byte 0x5F450081
	.4byte 0x7C817C00
	.4byte 0x4D505F52
	.4byte 0x4E470025
	.4byte 0x3364004D
	.4byte 0x505F4154
	.4byte 0x4B004D50
	.4byte 0x5F484954
	.4byte 0x004D505F
	.4byte 0x41564F00
	.4byte 0x4D505F43
	.4byte 0x52495400
	.4byte 0x4D505F43
	.4byte 0x41564F00
	.4byte 0x4D505F53
	.4byte 0x4658004D
	.4byte 0x445F5045
	.4byte 0x52534F4E
	.4byte 0x414C5F45
	.4byte 0x004D505F
	.4byte 0x53545200
	.4byte 0x4D505F4D
	.4byte 0x504F5700
	.4byte 0x4D505F54
	.4byte 0x45434800
	.4byte 0x4D505F51
	.4byte 0x5549434B
	.4byte 0x004D505F
	.4byte 0x4C55434B
	.4byte 0x004D505F
	.4byte 0x44454600
	.4byte 0x4D505F4D
	.4byte 0x44454600
	.4byte 0x2F003300
	.4byte 0x4D505F4C
	.4byte 0x56004D50
	.4byte 0x5F455800
	.4byte 0x4D505F48
	.4byte 0x50004D50
	.4byte 0x5F49444F
	.4byte 0x004D505F
	.4byte 0x57475400
	.4byte 0x4D505F4C
	.4byte 0x494E4B00
	.4byte 0x4D505F43
	.4byte 0x4F4E4400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x494E464F
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x494E464F
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x554E4954
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x00835F83
	.4byte 0x7E815B00
	.4byte 0x00000000
.endobj lbl_8026C9A4

# .rodata:0x50F8 | 0x8026CC58 | size: 0x7
.obj lbl_8026CC58, global
	.string "E_Fade"
.endobj lbl_8026CC58

# .rodata:0x50FF | 0x8026CC5F | size: 0x8
.obj lbl_8026CC5F, global
	.string "E_Flash"
.endobj lbl_8026CC5F

# .rodata:0x5107 | 0x8026CC67 | size: 0x7
.obj lbl_8026CC67, global
	.string "E_Wipe"
.endobj lbl_8026CC67

# .rodata:0x510E | 0x8026CC6E | size: 0xC
.obj lbl_8026CC6E, global
	.string "E_ForceFade"
.endobj lbl_8026CC6E

# .rodata:0x511A | 0x8026CC7A | size: 0x8
.obj lbl_8026CC7A, global
	.string "E_Pause"
.endobj lbl_8026CC7A

# .rodata:0x5122 | 0x8026CC82 | size: 0x6
.obj gap_06_8026CC82_rodata, global
.hidden gap_06_8026CC82_rodata
	.4byte 0x00000000
	.2byte 0x0000
.endobj gap_06_8026CC82_rodata

# .rodata:0x5128 | 0x8026CC88 | size: 0x80
.obj lbl_8026CC88, global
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
	.4byte 0x6368004D
	.4byte 0x505F4C56
	.4byte 0x00253264
	.4byte 0x004D505F
	.4byte 0x45580081
	.4byte 0x7C817C00
	.4byte 0x4D505F48
	.4byte 0x50002F25
	.4byte 0x32640077
	.4byte 0x696E646F
	.4byte 0x772F726F
	.4byte 0x7574652E
	.4byte 0x74706C00
	.4byte 0x77696E64
	.4byte 0x6F772F78
	.4byte 0x696E666F
	.4byte 0x2E74706C
	.4byte 0x00000000
.endobj lbl_8026CC88

# .rodata:0x51A8 | 0x8026CD08 | size: 0x48
.obj lbl_8026CD08, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x00636330
	.4byte 0x00234525
	.4byte 0x73002345
	.4byte 0x817C817C
	.4byte 0x817C0023
	.4byte 0x45256400
	.4byte 0x23452532
	.4byte 0x64002345
	.4byte 0x2F253264
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026CD08

# .rodata:0x51F0 | 0x8026CD50 | size: 0x10
.obj lbl_8026CD50, global
	.4byte 0x43BB8000
	.4byte 0x43A28000
	.4byte 0x43898000
	.4byte 0x43610000
.endobj lbl_8026CD50

# .rodata:0x5200 | 0x8026CD60 | size: 0xCE
.obj lbl_8026CD60, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026CD60

# .rodata:0x52CE | 0x8026CE2E | size: 0x15
.obj lbl_8026CE2E, global
	.4byte 0x455F436D
	.4byte 0x64506C61
	.4byte 0x74650045
	.4byte 0x5F546578
	.4byte 0x74426F78
	.byte 0x00
.endobj lbl_8026CE2E

# .rodata:0x52E3 | 0x8026CE43 | size: 0xE
.obj lbl_8026CE43, global
	.string "E_NoticeFrame"
.endobj lbl_8026CE43

# .rodata:0x52F1 | 0x8026CE51 | size: 0x197
.obj lbl_8026CE51, global
	.4byte 0x455F506F
	.4byte 0x70757000
	.4byte 0x00234330
	.4byte 0x3625733A
	.4byte 0x23433031
	.4byte 0x25326423
	.4byte 0x4330342F
	.4byte 0x25326400
	.4byte 0x4D505F48
	.4byte 0x50002343
	.4byte 0x30362573
	.4byte 0x3A234330
	.4byte 0x31253264
	.4byte 0x004D505F
	.4byte 0x57475400
	.4byte 0x23433036
	.4byte 0x25733A00
	.4byte 0x4D505F43
	.4byte 0x4F4E4400
	.4byte 0x23503035
	.4byte 0x31004D50
	.4byte 0x5F4D4445
	.4byte 0x46004D50
	.4byte 0x5F484954
	.4byte 0x00234330
	.4byte 0x3625733A
	.4byte 0x23433031
	.4byte 0x25326420
	.4byte 0x81A82025
	.4byte 0x32640023
	.4byte 0x43303625
	.4byte 0x733A2343
	.4byte 0x30312532
	.4byte 0x64234330
	.4byte 0x342F2532
	.4byte 0x64234330
	.4byte 0x3181A823
	.4byte 0x43303625
	.4byte 0x733A2343
	.4byte 0x30312532
	.4byte 0x64234330
	.4byte 0x342F2532
	.4byte 0x64002350
	.4byte 0x25303358
	.4byte 0x004D4E54
	.4byte 0x5F574C56
	.4byte 0x55500053
	.4byte 0x46585F46
	.4byte 0x465F4954
	.4byte 0x454D5F47
	.4byte 0x45543100
	.4byte 0x4D55505F
	.4byte 0x4850004D
	.4byte 0x55505F53
	.4byte 0x5452004D
	.4byte 0x55505F4D
	.4byte 0x504F5700
	.4byte 0x4D55505F
	.4byte 0x54454348
	.4byte 0x004D5550
	.4byte 0x5F515549
	.4byte 0x434B004D
	.4byte 0x55505F4C
	.4byte 0x55434B00
	.4byte 0x4D55505F
	.4byte 0x44454600
	.4byte 0x4D55505F
	.4byte 0x4D444546
	.4byte 0x004D5550
	.4byte 0x5F425549
	.4byte 0x4C44004D
	.4byte 0x55505F49
	.4byte 0x444F0025
	.4byte 0x73257323
	.4byte 0x50253033
	.4byte 0x58004D4E
	.4byte 0x545F5452
	.4byte 0x44490025
	.4byte 0x64004D4E
	.4byte 0x545F4745
	.4byte 0x5447004D
	.4byte 0x4E545F41
	.4byte 0x424E4449
	.4byte 0x00534658
	.4byte 0x5F46465F
	.4byte 0x4954454D
	.4byte 0x5F4C4F53
	.4byte 0x5431004D
	.4byte 0x4E545F53
	.4byte 0x454E4449
	.4byte 0x004D4E54
	.4byte 0x5F53544C
	.4byte 0x495F4500
	.4byte 0x4D4E545F
	.4byte 0x53544C49
	.4byte 0x5F50004D
	.4byte 0x4E545F47
	.4byte 0x4554495F
	.4byte 0x45004D4E
	.4byte 0x545F4745
	.4byte 0x54495F50
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026CE51

# .rodata:0x5488 | 0x8026CFE8 | size: 0x48
.obj lbl_8026CFE8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00494944
	.4byte 0x5F444F4F
	.4byte 0x524B4559
	.4byte 0x00494944
	.4byte 0x5F545245
	.4byte 0x41535552
	.4byte 0x454B4559
	.4byte 0x004A4944
	.4byte 0x5F424B4E
	.4byte 0x49474854
	.4byte 0x00000000
.endobj lbl_8026CFE8

# .rodata:0x54D0 | 0x8026D030 | size: 0xCE
.obj lbl_8026D030, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026D030

# .rodata:0x559E | 0x8026D0FE | size: 0x132
.obj lbl_8026D0FE, global
	.4byte 0x455F4F6E
	.4byte 0x42744361
	.4byte 0x6D657261
	.4byte 0x00454944
	.4byte 0x5F53505F
	.4byte 0x51554943
	.4byte 0x4B4B494C
	.4byte 0x4C320045
	.4byte 0x49445F53
	.4byte 0x5041524B
	.4byte 0x5F4E4400
	.4byte 0x4549445F
	.4byte 0x41545441
	.4byte 0x434B0045
	.4byte 0x49445F50
	.4byte 0x4F49534F
	.4byte 0x4E5F4849
	.4byte 0x54004549
	.4byte 0x445F5350
	.4byte 0x5F415454
	.4byte 0x41434B00
	.4byte 0x4D4F5F97
	.4byte 0xAC90AF00
	.4byte 0x4D4F5F8C
	.4byte 0x8E8CF500
	.4byte 0x4D4F5F91
	.4byte 0xBE977A00
	.4byte 0x4D4F5F96
	.4byte 0xC293AE00
	.4byte 0x4D4F5F8F
	.4byte 0xD58C8200
	.4byte 0x4D4F5F91
	.4byte 0x5F8C8200
	.4byte 0x4D4F5F91
	.4byte 0xBE977A8C
	.4byte 0x8E8CF500
	.4byte 0x4D4F5F8F
	.4byte 0x758E4500
	.4byte 0x4D4F5F83
	.4byte 0x4A834583
	.4byte 0x93835E81
	.4byte 0x5B004D4F
	.4byte 0x5F8CA990
	.4byte 0xD882E800
	.4byte 0x4D4F5F91
	.4byte 0xD282BF95
	.4byte 0x9A82B900
	.4byte 0x4D4F5F97
	.4byte 0x7A8CF500
	.4byte 0x4D4F5F93
	.4byte 0x7B82E800
	.4byte 0x4D4F5F97
	.4byte 0x458FAB00
	.4byte 0x4D4F5F98
	.4byte 0x4191B100
	.4byte 0x4D4F5F88
	.4byte 0xEA94AD89
	.4byte 0xAE004D4F
	.4byte 0x5F945C97
	.4byte 0xCD8F9F95
	.4byte 0x89004D4F
	.4byte 0x5F836783
	.4byte 0x89834383
	.4byte 0x41839383
	.4byte 0x4F838B00
	.4byte 0x4D4F5F83
	.4byte 0x4C838383
	.4byte 0x93835A83
	.4byte 0x8B004D4F
	.4byte 0x5F95908A
	.4byte 0xED946A89
	.4byte 0xF3004D4F
	.4byte 0x5F8B4682
	.4byte 0xE8004D4F
	.4byte 0x5F978382
	.4byte 0xCC8EE782
	.2byte 0xE800
.endobj lbl_8026D0FE

# .rodata:0x56D0 | 0x8026D230 | size: 0xCE
.obj lbl_8026D230, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026D230

# .rodata:0x579E | 0x8026D2FE | size: 0xB
.obj lbl_8026D2FE, global
	.string "E_SkillEff"
.endobj lbl_8026D2FE

# .rodata:0x57A9 | 0x8026D309 | size: 0xEF
.obj lbl_8026D309, global
	.4byte 0x455F4F6E
	.4byte 0x42745365
	.4byte 0x71005346
	.4byte 0x585F424D
	.4byte 0x505F4E4F
	.4byte 0x5F44414D
	.4byte 0x41474531
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4953
	.4byte 0x53310053
	.4byte 0x46585F42
	.4byte 0x4D505F44
	.4byte 0x414D4147
	.4byte 0x455F444F
	.4byte 0x574E3100
	.4byte 0x4549445F
	.4byte 0x41545441
	.4byte 0x434B0053
	.4byte 0x46585F42
	.4byte 0x4D505F44
	.4byte 0x414D4147
	.4byte 0x455F444F
	.4byte 0x4F525F46
	.4byte 0x494E4953
	.4byte 0x48310053
	.4byte 0x46585F42
	.4byte 0x4D505F44
	.4byte 0x414D4147
	.4byte 0x455F444F
	.4byte 0x4F523100
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x44414D41
	.4byte 0x47455F46
	.4byte 0x494E4953
	.4byte 0x48310053
	.4byte 0x46585F42
	.4byte 0x4D505F44
	.4byte 0x414D4147
	.4byte 0x455F5448
	.4byte 0x52555354
	.4byte 0x31005346
	.4byte 0x585F424D
	.4byte 0x505F4441
	.4byte 0x4D414745
	.4byte 0x5F555031
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x53504543
	.4byte 0x49414C32
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x53504543
	.4byte 0x49414C31
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026D309

# .rodata:0x5898 | 0x8026D3F8 | size: 0xC
.obj lbl_8026D3F8, global
	.4byte 0x70383850
	.4byte 0x48404060
	.4byte 0x28000000
.endobj lbl_8026D3F8

# .rodata:0x58A4 | 0x8026D404 | size: 0xCE
.obj lbl_8026D404, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026D404

# .rodata:0x5972 | 0x8026D4D2 | size: 0x96
.obj lbl_8026D4D2, global
	.4byte 0x455F5465
	.4byte 0x72496E66
	.4byte 0x6F007769
	.4byte 0x6E646F77
	.4byte 0x2F746572
	.4byte 0x7261696E
	.4byte 0x5F656E2E
	.4byte 0x636D7300
	.4byte 0x4949445F
	.4byte 0x4C4F4E47
	.4byte 0x41524348
	.4byte 0x00494944
	.4byte 0x5F49524F
	.4byte 0x4E415243
	.4byte 0x48004949
	.4byte 0x445F4B49
	.4byte 0x4C4C4552
	.4byte 0x41524348
	.4byte 0x00494944
	.4byte 0x5F4F4E41
	.4byte 0x47455200
	.4byte 0x4D545F83
	.4byte 0x41815B83
	.4byte 0x6082EB00
	.4byte 0x4D545F83
	.4byte 0x41815B83
	.4byte 0x6082A000
	.4byte 0x4D545F83
	.4byte 0x41815B83
	.4byte 0x6082AB00
	.4byte 0x4D545F93
	.4byte 0x8A90CE8A
	.4byte 0xED008356
	.4byte 0x8385815B
	.4byte 0x835E815B
	.4byte 0x96A2947A
	.4byte 0x92752100
	.2byte 0x0000
.endobj lbl_8026D4D2

# .rodata:0x5A08 | 0x8026D568 | size: 0x260
.obj lbl_8026D568, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x54494D45
	.4byte 0x2025352E
	.4byte 0x32660050
	.4byte 0x52494D53
	.4byte 0x20253464
	.4byte 0x00535441
	.4byte 0x54455320
	.4byte 0x25336400
	.4byte 0x4D454D25
	.4byte 0x37640053
	.4byte 0x5300534F
	.4byte 0x4E470045
	.4byte 0x46580042
	.4byte 0x474D0053
	.4byte 0x46580045
	.4byte 0x4E560054
	.4byte 0x00450025
	.4byte 0x2D323073
	.4byte 0x25386400
	.4byte 0x434C4950
	.4byte 0x5F565458
	.4byte 0x00434C49
	.4byte 0x505F434C
	.4byte 0x4B530058
	.4byte 0x465F5741
	.4byte 0x49545F49
	.4byte 0x4E005846
	.4byte 0x5F574149
	.4byte 0x545F4F55
	.4byte 0x54005846
	.4byte 0x5F584652
	.4byte 0x4D5F434C
	.4byte 0x4B530058
	.4byte 0x465F4C49
	.4byte 0x545F434C
	.4byte 0x4B530058
	.4byte 0x465F424F
	.4byte 0x545F434C
	.4byte 0x4B530058
	.4byte 0x465F5245
	.4byte 0x474C445F
	.4byte 0x434C4B53
	.4byte 0x0058465F
	.4byte 0x52454652
	.4byte 0x445F434C
	.4byte 0x4B530054
	.4byte 0x5249414E
	.4byte 0x474C4553
	.4byte 0x00545249
	.4byte 0x414E474C
	.4byte 0x45535F43
	.4byte 0x554C4C45
	.4byte 0x44005452
	.4byte 0x49414E47
	.4byte 0x4C45535F
	.4byte 0x53434953
	.4byte 0x534F5245
	.4byte 0x44005445
	.4byte 0x58454C53
	.4byte 0x0054585F
	.4byte 0x49444C45
	.4byte 0x0054585F
	.4byte 0x52454753
	.4byte 0x0054585F
	.4byte 0x4D454D53
	.4byte 0x54414C4C
	.4byte 0x0054435F
	.4byte 0x4D495353
	.4byte 0x00564552
	.4byte 0x54494345
	.4byte 0x53004649
	.4byte 0x464F5F52
	.4byte 0x45510043
	.4byte 0x414C4C5F
	.4byte 0x52455100
	.4byte 0x56435F4D
	.4byte 0x4953535F
	.4byte 0x52455100
	.4byte 0x434C4F43
	.4byte 0x4B530074
	.4byte 0x6F705F70
	.4byte 0x6978656C
	.4byte 0x735F696E
	.4byte 0x00746F70
	.4byte 0x5F706978
	.4byte 0x656C735F
	.4byte 0x6F757400
	.4byte 0x626F745F
	.4byte 0x70697865
	.4byte 0x6C735F69
	.4byte 0x6E00626F
	.4byte 0x745F7069
	.4byte 0x78656C73
	.4byte 0x5F6F7574
	.4byte 0x00636C72
	.4byte 0x5F706978
	.4byte 0x656C735F
	.4byte 0x696E0063
	.4byte 0x6F70795F
	.4byte 0x636C6B73
	.4byte 0x00435055
	.4byte 0x2D33443A
	.4byte 0x25352E32
	.4byte 0x666D7328
	.4byte 0x25336425
	.4byte 0x25290043
	.4byte 0x50552D32
	.4byte 0x443A2535
	.4byte 0x2E32666D
	.4byte 0x73282533
	.4byte 0x64252529
	.4byte 0x004D6F76
	.4byte 0x6965203A
	.4byte 0x25352E32
	.4byte 0x666D7328
	.4byte 0x25336425
	.4byte 0x25290047
	.4byte 0x616D6520
	.4byte 0x203A2535
	.4byte 0x2E32666D
	.4byte 0x73282533
	.4byte 0x64252529
	.4byte 0x00546F74
	.4byte 0x616C203A
	.4byte 0x25352E32
	.4byte 0x666D7328
	.4byte 0x25336425
	.4byte 0x25290047
	.4byte 0x50646F6E
	.4byte 0x653A2535
	.4byte 0x2E32666D
	.4byte 0x73282533
	.4byte 0x64252529
	.4byte 0x00557365
	.4byte 0x72202564
	.4byte 0x3A25352E
	.4byte 0x32666D73
	.4byte 0x28253364
	.4byte 0x25252900
	.4byte 0x55736572
	.4byte 0x436F756E
	.4byte 0x74202564
	.4byte 0x203D2025
	.4byte 0x64002564
	.4byte 0x3A572530
	.4byte 0x38582052
	.4byte 0x25303858
	.4byte 0x20282536
	.4byte 0x64290000
	.4byte 0x00000000
.endobj lbl_8026D568

# .rodata:0x5C68 | 0x8026D7C8 | size: 0x70
.obj lbl_8026D7C8, global
	.4byte lbl_8026D8D8
	.4byte lbl_8026D8DA
	.4byte lbl_8026D8DC
	.4byte lbl_8026D8DE
	.4byte lbl_8026D8E0
	.4byte lbl_8026D8E5
	.4byte lbl_8026D8F0
	.4byte lbl_8026D8F5
	.4byte lbl_8026D8FF
	.4byte lbl_8026D904
	.4byte lbl_8026D90B
	.4byte lbl_8026D910
	.4byte lbl_8026D918
	.4byte lbl_8026D91F
	.4byte lbl_8026D925
	.4byte lbl_8026D92D
	.4byte lbl_8026D935
	.4byte lbl_8026D939
	.4byte lbl_8026D93E
	.4byte lbl_8026D942
	.4byte lbl_8026D94D
	.4byte lbl_8026D958
	.4byte lbl_8026D963
	.4byte lbl_8026D972
	.4byte lbl_8026D983
	.4byte lbl_8026D98D
	.4byte lbl_8026D998
	.4byte lbl_8026D9A1
.endobj lbl_8026D7C8

# .rodata:0x5CD8 | 0x8026D838 | size: 0x40
.obj lbl_8026D838, global
	.4byte 0x00000007
	.4byte 0x00000007
	.4byte 0x00000007
	.4byte 0x00000007
	.4byte 0x00000001
	.4byte 0x00000007
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000003
	.4byte 0x00000007
	.4byte 0x00000004
.endobj lbl_8026D838

# .rodata:0x5D18 | 0x8026D878 | size: 0x60
.obj lbl_8026D878, global
	.4byte lbl_8026D9D9
	.4byte lbl_8026D9DF
	.4byte lbl_8026D9E3
	.4byte lbl_8026D9E9
	.4byte lbl_8026D9EC
	.4byte lbl_8026D9F0
	.4byte lbl_8026D9F4
	.4byte lbl_8026D9FA
	.4byte lbl_8026DA00
	.4byte lbl_8026DA05
	.4byte lbl_8026DA09
	.4byte lbl_8026DA10
	.4byte lbl_8026DA16
	.4byte lbl_8026DA1B
	.4byte lbl_8026DA21
	.4byte lbl_8026DA26
	.4byte lbl_8026DA2D
	.4byte lbl_8026DA31
	.4byte lbl_8026DA38
	.4byte lbl_8026DA40
	.4byte lbl_8026DA48
	.4byte 0xFF808000
	.4byte 0xFF40FFFF
	.4byte 0x00000000
.endobj lbl_8026D878

# .rodata:0x5D78 | 0x8026D8D8 | size: 0x2
.obj lbl_8026D8D8, global
	.string "-"
.endobj lbl_8026D8D8

# .rodata:0x5D7A | 0x8026D8DA | size: 0x2
.obj lbl_8026D8DA, global
	.string "C"
.endobj lbl_8026D8DA

# .rodata:0x5D7C | 0x8026D8DC | size: 0x2
.obj lbl_8026D8DC, global
	.string "B"
.endobj lbl_8026D8DC

# .rodata:0x5D7E | 0x8026D8DE | size: 0x2
.obj lbl_8026D8DE, global
	.string "A"
.endobj lbl_8026D8DE

# .rodata:0x5D80 | 0x8026D8E0 | size: 0x5
.obj lbl_8026D8E0, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_8026D8E0

# .rodata:0x5D85 | 0x8026D8E5 | size: 0xB
.obj lbl_8026D8E5, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_8026D8E5

# .rodata:0x5D90 | 0x8026D8F0 | size: 0x5
.obj lbl_8026D8F0, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026D8F0

# .rodata:0x5D95 | 0x8026D8F5 | size: 0xA
.obj lbl_8026D8F5, global
	.string "Terminate"
.endobj lbl_8026D8F5

# .rodata:0x5D9F | 0x8026D8FF | size: 0x5
.obj lbl_8026D8FF, global
	.string "Skip"
.endobj lbl_8026D8FF

# .rodata:0x5DA4 | 0x8026D904 | size: 0x7
.obj lbl_8026D904, global
	.string "Opened"
.endobj lbl_8026D904

# .rodata:0x5DAB | 0x8026D90B | size: 0x5
.obj lbl_8026D90B, global
	.string "Mine"
.endobj lbl_8026D90B

# .rodata:0x5DB0 | 0x8026D910 | size: 0x8
.obj lbl_8026D910, global
	.string "Fragile"
.endobj lbl_8026D910

# .rodata:0x5DB8 | 0x8026D918 | size: 0x7
.obj lbl_8026D918, global
	.string "Unused"
.endobj lbl_8026D918

# .rodata:0x5DBF | 0x8026D91F | size: 0x6
.obj lbl_8026D91F, global
	.string "Torch"
.endobj lbl_8026D91F

# .rodata:0x5DC5 | 0x8026D925 | size: 0x8
.obj lbl_8026D925, global
	.string "Shooter"
.endobj lbl_8026D925

# .rodata:0x5DCD | 0x8026D92D | size: 0x8
.obj lbl_8026D92D, global
	.string "Unused2"
.endobj lbl_8026D92D

# .rodata:0x5DD5 | 0x8026D935 | size: 0x4
.obj lbl_8026D935, global
	.string "Pit"
.endobj lbl_8026D935

# .rodata:0x5DD9 | 0x8026D939 | size: 0x5
.obj lbl_8026D939, global
	.string "Rock"
.endobj lbl_8026D939

# .rodata:0x5DDE | 0x8026D93E | size: 0x4
.obj lbl_8026D93E, global
	.string "Tmp"
.endobj lbl_8026D93E

# .rodata:0x5DE2 | 0x8026D942 | size: 0xB
.obj lbl_8026D942, global
	.string "DoorOpened"
.endobj lbl_8026D942

# .rodata:0x5DED | 0x8026D94D | size: 0xB
.obj lbl_8026D94D, global
	.string "RoofOpened"
.endobj lbl_8026D94D

# .rodata:0x5DF8 | 0x8026D958 | size: 0xB
.obj lbl_8026D958, global
	.string "TBoxOpened"
.endobj lbl_8026D958

# .rodata:0x5E03 | 0x8026D963 | size: 0xF
.obj lbl_8026D963, global
	.string "VillageVisited"
.endobj lbl_8026D963

# .rodata:0x5E12 | 0x8026D972 | size: 0x11
.obj lbl_8026D972, global
	.string "VillageDestroyed"
.endobj lbl_8026D972

# .rodata:0x5E23 | 0x8026D983 | size: 0xA
.obj lbl_8026D983, global
	.string "FalledPit"
.endobj lbl_8026D983

# .rodata:0x5E2D | 0x8026D98D | size: 0xB
.obj lbl_8026D98D, global
	.string "FalledRock"
.endobj lbl_8026D98D

# .rodata:0x5E38 | 0x8026D998 | size: 0x9
.obj lbl_8026D998, global
	.string "Animated"
.endobj lbl_8026D998

# .rodata:0x5E41 | 0x8026D9A1 | size: 0x38
.obj lbl_8026D9A1, global
	.4byte 0x48696465
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
.endobj lbl_8026D9A1

# .rodata:0x5E79 | 0x8026D9D9 | size: 0x6
.obj lbl_8026D9D9, global
	.string "Level"
.endobj lbl_8026D9D9

# .rodata:0x5E7F | 0x8026D9DF | size: 0x4
.obj lbl_8026D9DF, global
	.string "Exp"
.endobj lbl_8026D9DF

# .rodata:0x5E83 | 0x8026D9E3 | size: 0x6
.obj lbl_8026D9E3, global
	.string "MaxHP"
.endobj lbl_8026D9E3

# .rodata:0x5E89 | 0x8026D9E9 | size: 0x3
.obj lbl_8026D9E9, global
	.string "HP"
.endobj lbl_8026D9E9

# .rodata:0x5E8C | 0x8026D9EC | size: 0x4
.obj lbl_8026D9EC, global
	.string "Str"
.endobj lbl_8026D9EC

# .rodata:0x5E90 | 0x8026D9F0 | size: 0x4
.obj lbl_8026D9F0, global
	.string "Mag"
.endobj lbl_8026D9F0

# .rodata:0x5E94 | 0x8026D9F4 | size: 0x6
.obj lbl_8026D9F4, global
	.string "Skill"
.endobj lbl_8026D9F4

# .rodata:0x5E9A | 0x8026D9FA | size: 0x6
.obj lbl_8026D9FA, global
	.string "Speed"
.endobj lbl_8026D9FA

# .rodata:0x5EA0 | 0x8026DA00 | size: 0x5
.obj lbl_8026DA00, global
	.string "Luck"
.endobj lbl_8026DA00

# .rodata:0x5EA5 | 0x8026DA05 | size: 0x4
.obj lbl_8026DA05, global
	.string "Def"
.endobj lbl_8026DA05

# .rodata:0x5EA9 | 0x8026DA09 | size: 0x7
.obj lbl_8026DA09, global
	.string "Resist"
.endobj lbl_8026DA09

# .rodata:0x5EB0 | 0x8026DA10 | size: 0x6
.obj lbl_8026DA10, global
	.string "Const"
.endobj lbl_8026DA10

# .rodata:0x5EB6 | 0x8026DA16 | size: 0x5
.obj lbl_8026DA16, global
	.string "Move"
.endobj lbl_8026DA16

# .rodata:0x5EBB | 0x8026DA1B | size: 0x6
.obj lbl_8026DA1B, global
	.string "Beast"
.endobj lbl_8026DA1B

# .rodata:0x5EC1 | 0x8026DA21 | size: 0x5
.obj lbl_8026DA21, global
	.string "Hate"
.endobj lbl_8026DA21

# .rodata:0x5EC6 | 0x8026DA26 | size: 0x7
.obj lbl_8026DA26, global
	.string "BtlCnt"
.endobj lbl_8026DA26

# .rodata:0x5ECD | 0x8026DA2D | size: 0x4
.obj lbl_8026DA2D, global
	.string "Bio"
.endobj lbl_8026DA2D

# .rodata:0x5ED1 | 0x8026DA31 | size: 0x7
.obj lbl_8026DA31, global
	.string "Weight"
.endobj lbl_8026DA31

# .rodata:0x5ED8 | 0x8026DA38 | size: 0x8
.obj lbl_8026DA38, global
	.string "Enemy  "
.endobj lbl_8026DA38

# .rodata:0x5EE0 | 0x8026DA40 | size: 0x8
.obj lbl_8026DA40, global
	.string "Other  "
.endobj lbl_8026DA40

# .rodata:0x5EE8 | 0x8026DA48 | size: 0x6C0
.obj lbl_8026DA48, global
	.4byte 0x50617274
	.4byte 0x6E657200
	.4byte 0x8349815B
	.4byte 0x83768393
	.4byte 0x82C98EB8
	.4byte 0x947382B5
	.4byte 0x82BD82CC
	.4byte 0x82C58F88
	.4byte 0x979D9286
	.4byte 0x8E7E0A00
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x0A007068
	.4byte 0x7925643A
	.4byte 0x00837483
	.4byte 0x40834383
	.4byte 0x8B82AA82
	.4byte 0xA082E882
	.4byte 0xDC82B982
	.4byte 0xF15B2564
	.4byte 0x5D2E2E2E
	.4byte 0x25640A00
	.4byte 0x8FC18B8E
	.4byte 0x82B382EA
	.4byte 0x82BD8374
	.4byte 0x83408343
	.4byte 0x838B5B25
	.4byte 0x645D2E2E
	.4byte 0x2E25640A
	.4byte 0x00985F97
	.4byte 0x9D837483
	.4byte 0x40834383
	.4byte 0x8B5B2564
	.4byte 0x5D2E2E2E
	.4byte 0x25640A00
	.4byte 0x6C6F6725
	.4byte 0x643A0083
	.4byte 0x74834083
	.4byte 0x43838B82
	.4byte 0xAA82A082
	.4byte 0xE882DC82
	.4byte 0xB982F10A
	.4byte 0x00696E74
	.4byte 0x25643A00
	.4byte 0x8F8A91AE
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x5B25645D
	.4byte 0x2E2E2E25
	.4byte 0x640A008B
	.4byte 0xF382AB83
	.4byte 0x74834083
	.4byte 0x43838B82
	.4byte 0xCD82B182
	.4byte 0xEA283078
	.4byte 0x25303858
	.4byte 0x290A004B
	.4byte 0x616E656B
	.4byte 0x6F008E80
	.4byte 0x82C982DC
	.4byte 0x82B582BD
	.4byte 0x81693B81
	.4byte 0x4C844481
	.4byte 0xBC816A00
	.4byte 0x4E2F4100
	.4byte 0x44656661
	.4byte 0x756C744D
	.4byte 0x656E7549
	.4byte 0x74656D00
	.4byte 0x25336420
	.4byte 0x25730083
	.4byte 0x77838B83
	.4byte 0x76836683
	.4byte 0x74834883
	.4byte 0x8B83678F
	.4byte 0xEE95F100
	.4byte 0x536B0025
	.4byte 0x32643A20
	.4byte 0x25730045
	.4byte 0x6D707479
	.4byte 0x00826782
	.4byte 0x6382C98F
	.4byte 0x9182AB8F
	.4byte 0x6F82B500
	.4byte 0x92869266
	.4byte 0x8DED8F9C
	.4byte 0x00928692
	.4byte 0x66835A81
	.4byte 0x5B837500
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x83528373
	.4byte 0x815B0083
	.4byte 0x74834083
	.4byte 0x43838B8D
	.4byte 0xED8F9C00
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x82D6835A
	.4byte 0x815B8375
	.4byte 0x00837483
	.4byte 0x40834383
	.4byte 0x8B915391
	.4byte 0xCC91B68D
	.4byte 0xDD8A6D94
	.4byte 0x46008374
	.4byte 0x83408343
	.4byte 0x838B9153
	.4byte 0x91CC8DED
	.4byte 0x8F9C0043
	.4byte 0x61726466
	.4byte 0x696C6500
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x915391CC
	.4byte 0x8DEC90AC
	.4byte 0x00928692
	.4byte 0x6600536F
	.4byte 0x756E6400
	.4byte 0x44697370
	.4byte 0x6C617920
	.4byte 0x3E005669
	.4byte 0x7375616C
	.4byte 0x697A6520
	.4byte 0x3E004576
	.4byte 0x656E7420
	.4byte 0x3E004761
	.4byte 0x6D65203E
	.4byte 0x00537973
	.4byte 0x74656D20
	.4byte 0x3E004465
	.4byte 0x62756720
	.4byte 0x636F6E73
	.4byte 0x6F6C6500
	.4byte 0x8358834C
	.4byte 0x83628376
	.4byte 0x8BD68E7E
	.4byte 0x8BE68AD4
	.4byte 0x89C28E8B
	.4byte 0x89BB0047
	.4byte 0x75696465
	.4byte 0x2077696E
	.4byte 0x646F7700
	.4byte 0x455F424D
	.4byte 0x61705669
	.4byte 0x7375616C
	.4byte 0x697A6500
	.4byte 0x42617474
	.4byte 0x6C65206F
	.4byte 0x66660053
	.4byte 0x6F756E64
	.4byte 0x20746573
	.4byte 0x740088C0
	.4byte 0x91538374
	.4byte 0x838C815B
	.4byte 0x83800044
	.4byte 0x65627567
	.4byte 0x20696E66
	.4byte 0x6F2E2867
	.4byte 0x616D6529
	.4byte 0x00475020
	.4byte 0x50657266
	.4byte 0x6F726D61
	.4byte 0x6E636500
	.4byte 0x5072696D
	.4byte 0x32440050
	.4byte 0x6572666F
	.4byte 0x726D616E
	.4byte 0x63650050
	.4byte 0x726F6365
	.4byte 0x73732074
	.4byte 0x72656500
	.4byte 0x46726565
	.4byte 0x43656C6C
	.4byte 0x73204368
	.4byte 0x65636B00
	.4byte 0x53776565
	.4byte 0x70204669
	.4byte 0x6C657300
	.4byte 0x436F6E6E
	.4byte 0x65637420
	.4byte 0x746F2046
	.4byte 0x494F0046
	.4byte 0x494F8354
	.4byte 0x815B836F
	.4byte 0x82C990DA
	.4byte 0x91B182B5
	.4byte 0x82C482A2
	.4byte 0x82DC82B7
	.4byte 0x2E2E2E00
	.4byte 0x4964656E
	.4byte 0x74426173
	.4byte 0x65004032
	.4byte 0x4964656E
	.4byte 0x74426173
	.4byte 0x658E6797
	.4byte 0x708FF38B
	.4byte 0xB540310A
	.4byte 0x000A0A00
	.4byte 0x4152414D
	.4byte 0x20557361
	.4byte 0x67650046
	.4byte 0x696C6520
	.4byte 0x55736167
	.4byte 0x65004032
	.4byte 0x83748340
	.4byte 0x8343838B
	.4byte 0x8E679770
	.4byte 0x8FF38BB5
	.4byte 0x40310A00
	.4byte 0x4D656D6F
	.4byte 0x72792055
	.4byte 0x73616765
	.4byte 0x00426F6E
	.4byte 0x64004C6F
	.4byte 0x6700556E
	.4byte 0x6974206C
	.4byte 0x69737400
	.4byte 0x89AE8DAA
	.4byte 0x82F095C2
	.4byte 0x82B682E9
	.4byte 0x0089AE8D
	.4byte 0xAA82F08A
	.4byte 0x4A82AF82
	.4byte 0xE90089AE
	.4byte 0x8DAA82CD
	.4byte 0x82A082E8
	.4byte 0x82DC82B9
	.4byte 0x82F10043
	.4byte 0x6C656172
	.4byte 0x204D6170
	.4byte 0x00455F42
	.4byte 0x4D617050
	.4byte 0x6C706800
	.4byte 0x54726963
	.4byte 0x6B795465
	.4byte 0x72726169
	.4byte 0x6E004761
	.4byte 0x6D652073
	.4byte 0x65747469
	.4byte 0x6E677300
	.4byte 0x436F6E76
	.4byte 0x6F792825
	.4byte 0x64290042
	.4byte 0x75696C64
	.4byte 0x696E6728
	.4byte 0x4E6F7468
	.4byte 0x696E6729
	.4byte 0x00427569
	.4byte 0x6C64696E
	.4byte 0x67282573
	.4byte 0x2900556E
	.4byte 0x6974284E
	.4byte 0x6F746869
	.4byte 0x6E672900
	.4byte 0x556E6974
	.4byte 0x28257329
	.4byte 0x004E756D
	.4byte 0x6F66506C
	.4byte 0x61797468
	.4byte 0x726F7567
	.4byte 0x68733A25
	.4byte 0x64004C65
	.4byte 0x76656C75
	.4byte 0x70203A25
	.4byte 0x73004672
	.4byte 0x61637469
	.4byte 0x6F6E0052
	.4byte 0x616E646F
	.4byte 0x6D004E6F
	.4byte 0x726D616C
	.4byte 0x00486172
	.4byte 0x64004D61
	.4byte 0x6E696163
	.4byte 0x00456173
	.4byte 0x79005261
	.4byte 0x6E6B2020
	.4byte 0x3A257300
	.4byte 0x43686170
	.4byte 0x74657225
	.4byte 0x64282573
	.4byte 0x2900546F
	.4byte 0x74616C20
	.4byte 0x3A253764
	.4byte 0x47004675
	.4byte 0x6E647320
	.4byte 0x3A253764
	.4byte 0x47004576
	.4byte 0x74507473
	.4byte 0x3A253764
	.4byte 0x50005475
	.4byte 0x726E2020
	.4byte 0x3A253764
	.4byte 0x0025733A
	.4byte 0x2573008D
	.4byte 0xC58CE382
	.4byte 0xCC8E7090
	.4byte 0xA882C982
	.4byte 0xB782E900
	.4byte 0x8DC58F89
	.4byte 0x82CC8E70
	.4byte 0x90A882C9
	.4byte 0x82B782E9
	.4byte 0x0095908A
	.4byte 0xED837683
	.4byte 0x8C835B83
	.4byte 0x93836700
	.4byte 0x82C782A4
	.4byte 0x82BC0046
	.4byte 0x756E6572
	.4byte 0x616C0058
	.4byte 0x2C590049
	.4byte 0x74656D73
	.4byte 0x00506172
	.4byte 0x616D6574
	.4byte 0x65727300
	.4byte 0x4A494400
	.4byte 0x50494400
	.4byte 0x536B696C
	.4byte 0x6C730057
	.4byte 0x6561706F
	.4byte 0x6E204C65
	.4byte 0x76656C00
	.4byte 0x436F6E64
	.4byte 0x6974696F
	.4byte 0x6E730045
	.4byte 0x64697420
	.4byte 0x53757070
	.4byte 0x6F727400
	.4byte 0x47656E65
	.4byte 0x72616C20
	.4byte 0x446F7069
	.4byte 0x6E670025
	.4byte 0x73002532
	.4byte 0x642F2532
	.4byte 0x64002533
	.4byte 0x64002533
	.4byte 0x64203A20
	.4byte 0x2573203A
	.4byte 0x20257300
	.4byte 0x00256400
	.4byte 0x44656661
	.4byte 0x756C744D
	.4byte 0x656E7500
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x7B25737C
	.4byte 0x2532647D
	.4byte 0x20253264
	.4byte 0x20253264
	.4byte 0x20253264
	.4byte 0x0081AA00
	.4byte 0x4D657373
	.4byte 0x61676573
	.4byte 0x00835883
	.4byte 0x4E838A83
	.4byte 0x76836781
	.4byte 0x45836683
	.4byte 0x82005265
	.4byte 0x67697374
	.4byte 0x65726564
	.4byte 0x2046756E
	.4byte 0x6374696F
	.4byte 0x6E730045
	.4byte 0x64697420
	.4byte 0x666C6167
	.4byte 0x7300819C
	.4byte 0x0081A920
	.4byte 0x25642F25
	.4byte 0x64706167
	.4byte 0x652081A8
	.4byte 0x004D6F76
	.4byte 0x6965008E
	.4byte 0x718AE700
	.4byte 0x5249445F
	.4byte 0x4D494E49
	.4byte 0x46414345
	.4byte 0x00564920
	.4byte 0x41646A75
	.4byte 0x73746D65
	.4byte 0x6E74008F
	.4byte 0x6389E696
	.4byte 0xCA004469
	.4byte 0x616C6F67
	.4byte 0x20426163
	.4byte 0x6B67726F
	.4byte 0x756E6400
	.4byte 0x436F6E74
	.4byte 0x726F6C6C
	.4byte 0x65720053
	.4byte 0x6B696C6C
	.4byte 0x2069636F
	.4byte 0x6E730052
	.4byte 0x49445F53
	.4byte 0x49434F4E
	.4byte 0x56494557
	.4byte 0x0049636F
	.4byte 0x6E730052
	.4byte 0x49445F49
	.4byte 0x434F4E56
	.4byte 0x49455700
	.4byte 0x6D6F7669
	.4byte 0x65002E74
	.4byte 0x6870006D
	.4byte 0x6F766965
	.4byte 0x2F257300
	.4byte 0x83568383
	.4byte 0x83688345
	.4byte 0x837B838A
	.4byte 0x8385815B
	.4byte 0x83800083
	.4byte 0x56838383
	.4byte 0x68834583
	.4byte 0x7D836283
	.4byte 0x73839383
	.4byte 0x4F00849F
	.4byte 0x849F849F
	.4byte 0x849F849F
	.4byte 0x849F849F
	.4byte 0x849F849F
	.4byte 0x849F0000
.endobj lbl_8026DA48

# .rodata:0x65A8 | 0x8026E108 | size: 0x60
.obj lbl_8026E108, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00720067
	.4byte 0x00620061
	.4byte 0x00737065
	.4byte 0x6564004E
	.4byte 0x6F6E6500
	.4byte 0x4E2F4100
	.4byte 0x44656661
	.4byte 0x756C744D
	.4byte 0x656E7549
	.4byte 0x74656D00
	.4byte 0x8377838B
	.4byte 0x83768366
	.4byte 0x83748348
	.4byte 0x838B8367
	.4byte 0x8FEE95F1
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026E108

# .rodata:0x6608 | 0x8026E168 | size: 0x40
.obj lbl_8026E168, global
	.4byte 0x8E528CB3
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1004661
	.4byte 0x63658365
	.4byte 0x83588367
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8026E168

# .rodata:0x6648 | 0x8026E1A8 | size: 0x4
.obj lbl_8026E1A8, global
	.string "THP"
.endobj lbl_8026E1A8

# .rodata:0x664C | 0x8026E1AC | size: 0x4
.obj gap_06_8026E1AC_rodata, global
.hidden gap_06_8026E1AC_rodata
	.4byte 0x00000000
.endobj gap_06_8026E1AC_rodata

# .rodata:0x6650 | 0x8026E1B0 | size: 0x15
.obj lbl_8026E1B0, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026E1B0

# .rodata:0x6665 | 0x8026E1C5 | size: 0x7
.obj lbl_8026E1C5, global
	.string "E_THPP"
.endobj lbl_8026E1C5

# .rodata:0x666C | 0x8026E1CC | size: 0x3C
.obj lbl_8026E1CC, global
	.4byte 0x455F4368
	.4byte 0x61707465
	.4byte 0x724E616D
	.4byte 0x65506C61
	.4byte 0x79007769
	.4byte 0x6E646F77
	.4byte 0x2F636861
	.4byte 0x70746572
	.4byte 0x2F636861
	.4byte 0x70002564
	.4byte 0x002E636D
	.4byte 0x73006D6F
	.4byte 0x7669652F
	.4byte 0x64756D6D
	.4byte 0x79000000
.endobj lbl_8026E1CC

# .rodata:0x66A8 | 0x8026E208 | size: 0x150
.obj lbl_8026E208, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004949
	.4byte 0x445F5655
	.4byte 0x4C4E4552
	.4byte 0x4152595F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x454C4958
	.4byte 0x49525F55
	.4byte 0x46580049
	.4byte 0x49445F44
	.4byte 0x45544F58
	.4byte 0x44525547
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F484F4C
	.4byte 0x59574154
	.4byte 0x45525F55
	.4byte 0x46580049
	.4byte 0x49445F4A
	.4byte 0x41434B4C
	.4byte 0x49474854
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F434841
	.4byte 0x4E474553
	.4byte 0x544F4E45
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F434841
	.4byte 0x4E474553
	.4byte 0x544F4E45
	.4byte 0x315F5546
	.4byte 0x58000000
.endobj lbl_8026E208

# .rodata:0x67F8 | 0x8026E358 | size: 0x10
.obj lbl_8026E358, global
	.4byte 0xBFBFBFFF
	.4byte 0xFFFFFFFF
	.4byte 0x7F7F7FFF
	.4byte 0xBFBFBFFF
.endobj lbl_8026E358

# .rodata:0x6808 | 0x8026E368 | size: 0x10
.obj lbl_8026E368, global
	.4byte 0xB0B0FFFF
	.4byte 0xFFB0B0FF
	.4byte 0xB0FFB0FF
	.4byte 0xFFFF80FF
.endobj lbl_8026E368

# .rodata:0x6818 | 0x8026E378 | size: 0x1D
.obj lbl_8026E378, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026E378

# .rodata:0x6835 | 0x8026E395 | size: 0x2B
.obj lbl_8026E395, global
	.4byte 0x455F556E
	.4byte 0x6974496E
	.4byte 0x666F0077
	.4byte 0x696E646F
	.4byte 0x772F6675
	.4byte 0x6B696461
	.4byte 0x73695F65
	.4byte 0x6E2E636D
	.4byte 0x73002564
	.4byte 0x002F0000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026E395

# .rodata:0x6860 | 0x8026E3C0 | size: 0x10
.obj lbl_8026E3C0, global
	.string "window/back.cms"
.endobj lbl_8026E3C0

# .rodata:0x6870 | 0x8026E3D0 | size: 0x11
.obj lbl_8026E3D0, global
	.string "window/back2.cms"
.endobj lbl_8026E3D0

# .rodata:0x6881 | 0x8026E3E1 | size: 0xB
.obj lbl_8026E3E1, global
	.string "E_BackDraw"
.endobj lbl_8026E3E1

# .rodata:0x688C | 0x8026E3EC | size: 0x1C
.obj lbl_8026E3EC, global
	.4byte 0x455F4261
	.4byte 0x636B4C65
	.4byte 0x74746572
	.4byte 0x00455F54
	.4byte 0x6572496E
	.4byte 0x666F0000
	.4byte 0x00000000
.endobj lbl_8026E3EC

# .rodata:0x68A8 | 0x8026E408 | size: 0x68
.obj lbl_8026E408, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x4D59454C
	.4byte 0x4C5F005F
	.4byte 0x005F4300
	.4byte 0x5F42005F
	.4byte 0x41004D42
	.4byte 0x45305F00
	.4byte 0x4D424531
	.4byte 0x5F004D54
	.4byte 0x52495F00
	.4byte 0x4D455343
	.4byte 0x5F004D44
	.4byte 0x49455F00
	.4byte 0x8F8094F5
	.4byte 0x92860000
	.4byte 0x8A5A0094
	.4byte 0x6E009356
	.4byte 0x0097B300
	.4byte 0x89D7008F
	.4byte 0x620097D8
	.4byte 0x0092B900
	.4byte 0x4649445F
	.4byte 0x4C5F0082
	.4byte 0xCA82E982
	.4byte 0xDB000000
.endobj lbl_8026E408

# .rodata:0x6910 | 0x8026E470 | size: 0x50
.obj lbl_8026E470, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_8026E470

# .rodata:0x6960 | 0x8026E4C0 | size: 0x29E
.obj lbl_8026E4C0, global
	.4byte 0x455F5469
	.4byte 0x746C6500
	.4byte 0x7469746C
	.4byte 0x652E636D
	.4byte 0x70007769
	.4byte 0x6E646F77
	.4byte 0x2F746974
	.4byte 0x6C652E74
	.4byte 0x706C0042
	.4byte 0x474D5F45
	.4byte 0x4E565F54
	.4byte 0x49544C45
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4741
	.4byte 0x4D455F53
	.4byte 0x54415254
	.4byte 0x31005249
	.4byte 0x445F835E
	.4byte 0x83438367
	.4byte 0x838B006D
	.4byte 0x6F766965
	.4byte 0x2F6F7065
	.4byte 0x6E696E67
	.4byte 0x2E746870
	.4byte 0x00446174
	.4byte 0x61626173
	.4byte 0x65486561
	.4byte 0x6400443A
	.4byte 0x2573205B
	.4byte 0x25735D00
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F415454
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4F50454E
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4154
	.4byte 0x545F5749
	.4byte 0x4E444F57
	.4byte 0x5F434C4F
	.4byte 0x53453100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543300
	.4byte 0x208A4A8E
	.4byte 0x6E004E2F
	.4byte 0x41004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75497465
	.4byte 0x6D008377
	.4byte 0x838B8376
	.4byte 0x83668374
	.4byte 0x8348838B
	.4byte 0x83678FEE
	.4byte 0x95F10083
	.4byte 0x5E834383
	.4byte 0x67838B83
	.4byte 0x81836A83
	.4byte 0x85815B00
	.4byte 0x4E6F726D
	.4byte 0x616C0048
	.4byte 0x61726400
	.4byte 0x4D616E69
	.4byte 0x61630045
	.4byte 0x61737900
	.4byte 0x23503032
	.4byte 0x41234F52
	.4byte 0x616E6B3A
	.4byte 0x25730023
	.4byte 0x50303333
	.4byte 0x23503033
	.4byte 0x34234F4C
	.4byte 0x616E673A
	.4byte 0x25730053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x68696674
	.4byte 0x204D656D
	.4byte 0x6F727943
	.4byte 0x61726420
	.4byte 0x46696C65
	.4byte 0x00834183
	.4byte 0x62837683
	.4byte 0x66815B83
	.4byte 0x6700496D
	.4byte 0x706F7274
	.4byte 0x20818343
	.4byte 0x3A5C4645
	.4byte 0x382E6D63
	.4byte 0x69004578
	.4byte 0x706F7274
	.4byte 0x20818443
	.4byte 0x3A5C4645
	.4byte 0x382E6D63
	.4byte 0x69004261
	.4byte 0x74746C65
	.4byte 0x20507265
	.4byte 0x76696577
	.4byte 0x65720050
	.4byte 0x726F6475
	.4byte 0x6374696F
	.4byte 0x6E207665
	.4byte 0x7273696F
	.4byte 0x6E004669
	.4byte 0x6C656D65
	.4byte 0x6E750043
	.4byte 0x25303264
	.4byte 0x2F257320
	.4byte 0x25730000
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026E4C0

# .rodata:0x6BFE | 0x8026E75E | size: 0x10
.obj lbl_8026E75E, global
	.string "E_BMapVisualize"
.endobj lbl_8026E75E

# .rodata:0x6C0E | 0x8026E76E | size: 0x2
.obj gap_06_8026E76E_rodata, global
.hidden gap_06_8026E76E_rodata
	.2byte 0x0000
.endobj gap_06_8026E76E_rodata

# .rodata:0x6C10 | 0x8026E770 | size: 0xE8
.obj lbl_8026E770, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004D4D
	.4byte 0x4D5F5245
	.4byte 0x4D4F5645
	.4byte 0x004D4D4D
	.4byte 0x5F4D4F56
	.4byte 0x45000000
	.4byte 0x00000000
.endobj lbl_8026E770

# .rodata:0x6CF8 | 0x8026E858 | size: 0xCE
.obj lbl_8026E858, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026E858

# .rodata:0x6DC6 | 0x8026E926 | size: 0x8
.obj lbl_8026E926, global
	.string "E_Trade"
.endobj lbl_8026E926

# .rodata:0x6DCE | 0x8026E92E | size: 0x5A
.obj lbl_8026E92E, global
	.4byte 0x455F5472
	.4byte 0x61646546
	.4byte 0x726F6D42
	.4byte 0x61736573
	.4byte 0x004D575F
	.4byte 0x49505452
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F43414E
	.4byte 0x43454C31
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_8026E92E

# .rodata:0x6E28 | 0x8026E988 | size: 0xCE
.obj lbl_8026E988, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026E988

# .rodata:0x6EF6 | 0x8026EA56 | size: 0xD
.obj lbl_8026EA56, global
	.string "E_RoundBeast"
.endobj lbl_8026EA56

# .rodata:0x6F03 | 0x8026EA63 | size: 0xA
.obj lbl_8026EA63, global
	.string "E_RoundHP"
.endobj lbl_8026EA63

# .rodata:0x6F0D | 0x8026EA6D | size: 0xC
.obj lbl_8026EA6D, global
	.string "E_RoundCond"
.endobj lbl_8026EA6D

# .rodata:0x6F19 | 0x8026EA79 | size: 0x8
.obj lbl_8026EA79, global
	.string "E_STONE"
.endobj lbl_8026EA79

# .rodata:0x6F21 | 0x8026EA81 | size: 0x1F
.obj lbl_8026EA81, global
	.4byte 0x455F426C
	.4byte 0x65737300
	.4byte 0x4949445F
	.4byte 0x4C495645
	.4byte 0x00494944
	.4byte 0x5F524553
	.4byte 0x54000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8026EA81

# .rodata:0x6F40 | 0x8026EAA0 | size: 0x1D
.obj lbl_8026EAA0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026EAA0

# .rodata:0x6F5D | 0x8026EABD | size: 0xB3
.obj lbl_8026EABD, global
	.4byte 0x455F5068
	.4byte 0x61736543
	.4byte 0x68616E67
	.4byte 0x65004247
	.4byte 0x4D5F4D41
	.4byte 0x505F5749
	.4byte 0x4E310042
	.4byte 0x474D5F50
	.4byte 0x48415345
	.4byte 0x5F504C31
	.4byte 0x0042474D
	.4byte 0x5F504841
	.4byte 0x53455F50
	.4byte 0x4C320042
	.4byte 0x474D5F50
	.4byte 0x48415345
	.4byte 0x5F435031
	.4byte 0x0042474D
	.4byte 0x5F504841
	.4byte 0x53455F43
	.4byte 0x50320042
	.4byte 0x474D5F50
	.4byte 0x48415345
	.4byte 0x5F334755
	.4byte 0x4E310042
	.4byte 0x474D5F50
	.4byte 0x48415345
	.4byte 0x5F344755
	.4byte 0x4E310045
	.4byte 0x49445F50
	.4byte 0x48415345
	.4byte 0x504C4159
	.4byte 0x45520045
	.4byte 0x49445F50
	.4byte 0x48415345
	.4byte 0x454E454D
	.4byte 0x59004549
	.4byte 0x445F5048
	.4byte 0x4153454F
	.4byte 0x54484552
	.4byte 0x00454944
	.4byte 0x5F504841
	.4byte 0x53455041
	.4byte 0x52544E45
	.byte 0x52, 0x00, 0x00
.endobj lbl_8026EABD

# .rodata:0x7010 | 0x8026EB70 | size: 0xE0
.obj lbl_8026EB70, global
	.4byte 0x736F756E
	.4byte 0x643A646D
	.4byte 0x615F6C65
	.4byte 0x6E677468
	.4byte 0x206F7665
	.4byte 0x72666C6F
	.4byte 0x77202121
	.4byte 0x0A002573
	.4byte 0x2573002E
	.4byte 0x73746D00
	.4byte 0x2E736F6E
	.4byte 0x6700002E
	.4byte 0x736C6962
	.4byte 0x002E7374
	.4byte 0x626C002E
	.4byte 0x6574626C
	.4byte 0x00736F75
	.4byte 0x6E642E63
	.4byte 0x203A2050
	.4byte 0x4F5089C2
	.4byte 0x945C82C8
	.4byte 0x834F838B
	.4byte 0x815B8376
	.4byte 0x82AA82A0
	.4byte 0x82E882DC
	.4byte 0x82B982F1
	.4byte 0x81420A00
	.4byte 0x2E706F6F
	.4byte 0x6C002E70
	.4byte 0x726F6A00
	.4byte 0x2E736469
	.4byte 0x72002E73
	.4byte 0x616D7000
	.4byte 0x5F657463
	.4byte 0x2E706F6F
	.4byte 0x6C005F65
	.4byte 0x74632E70
	.4byte 0x726F6A00
	.4byte 0x5F657463
	.4byte 0x2E736469
	.4byte 0x72005F65
	.4byte 0x74632E73
	.4byte 0x616D7000
	.4byte 0x5F6D6167
	.4byte 0x69632E70
	.4byte 0x6F6F6C00
	.4byte 0x5F6D6167
	.4byte 0x69632E70
	.4byte 0x726F6A00
	.4byte 0x5F6D6167
	.4byte 0x69632E73
	.4byte 0x64697200
	.4byte 0x5F6D6167
	.4byte 0x69632E73
	.4byte 0x616D7000
	.4byte 0x00000000
.endobj lbl_8026EB70

# .rodata:0x70F0 | 0x8026EC50 | size: 0x68
.obj lbl_8026EC50, global
	.4byte 0x6E616D65
	.4byte 0x203D205B
	.4byte 0x25735D20
	.4byte 0x64766420
	.4byte 0x72656164
	.4byte 0x20657272
	.4byte 0x6F722021
	.4byte 0x0A002A2A
	.4byte 0x2A204552
	.4byte 0x524F523A
	.4byte 0x2063616E
	.4byte 0x27742063
	.4byte 0x6C6F7365
	.4byte 0x20257372
	.4byte 0x0A00002A
	.4byte 0x2A2A2045
	.4byte 0x52524F52
	.4byte 0x3A207072
	.4byte 0x6F635F6D
	.4byte 0x61696E20
	.4byte 0x74687265
	.4byte 0x61642072
	.4byte 0x756E2065
	.4byte 0x72726F72
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_8026EC50

# .rodata:0x7158 | 0x8026ECB8 | size: 0x101
.obj lbl_8026ECB8, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x5465726D
	.4byte 0x696E6174
	.4byte 0x6500536B
	.4byte 0x6970004F
	.4byte 0x70656E65
	.4byte 0x64004D69
	.4byte 0x6E650046
	.4byte 0x72616769
	.4byte 0x6C650055
	.4byte 0x6E757365
	.4byte 0x6400546F
	.4byte 0x72636800
	.4byte 0x53686F6F
	.4byte 0x74657200
	.4byte 0x556E7573
	.4byte 0x65643200
	.4byte 0x50697400
	.4byte 0x526F636B
	.4byte 0x00546D70
	.4byte 0x00446F6F
	.4byte 0x724F7065
	.4byte 0x6E656400
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x65640054
	.4byte 0x426F784F
	.4byte 0x70656E65
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65566973
	.4byte 0x69746564
	.4byte 0x0056696C
	.4byte 0x6C616765
	.4byte 0x44657374
	.4byte 0x726F7965
	.4byte 0x64004661
	.4byte 0x6C6C6564
	.4byte 0x50697400
	.4byte 0x46616C6C
	.4byte 0x6564526F
	.4byte 0x636B0041
	.4byte 0x6E696D61
	.4byte 0x74656400
	.4byte 0x48696465
	.byte 0x00
.endobj lbl_8026ECB8

# .rodata:0x7259 | 0x8026EDB9 | size: 0xC
.obj lbl_8026EDB9, global
	.string "E_FocusWait"
.endobj lbl_8026EDB9

# .rodata:0x7265 | 0x8026EDC5 | size: 0x10
.obj lbl_8026EDC5, global
	.string "E_FocusHardWait"
.endobj lbl_8026EDC5

# .rodata:0x7275 | 0x8026EDD5 | size: 0xB
.obj lbl_8026EDD5, global
	.string "E_RectMove"
.endobj lbl_8026EDD5

# .rodata:0x7280 | 0x8026EDE0 | size: 0x19
.obj lbl_8026EDE0, global
	.4byte 0x455F5065
	.4byte 0x6E447261
	.4byte 0x77576169
	.4byte 0x7400455F
	.4byte 0x46616465
	.4byte 0x57616974
	.byte 0x00
.endobj lbl_8026EDE0

# .rodata:0x7299 | 0x8026EDF9 | size: 0xC
.obj lbl_8026EDF9, global
	.string "E_FlashWait"
.endobj lbl_8026EDF9

# .rodata:0x72A5 | 0x8026EE05 | size: 0xB
.obj lbl_8026EE05, global
	.string "E_WipeWait"
.endobj lbl_8026EE05

# .rodata:0x72B0 | 0x8026EE10 | size: 0x9
.obj lbl_8026EE10, global
	.string "E_Netuzo"
.endobj lbl_8026EE10

# .rodata:0x72B9 | 0x8026EE19 | size: 0x17
.obj lbl_8026EE19, global
	.string "E_JyokyoMapCaptureWait"
.endobj lbl_8026EE19

# .rodata:0x72D0 | 0x8026EE30 | size: 0x8
.obj lbl_8026EE30, global
	.string "E_WaitF"
.endobj lbl_8026EE30

# .rodata:0x72D8 | 0x8026EE38 | size: 0xC
.obj lbl_8026EE38, global
	.string "E_MovieWait"
.endobj lbl_8026EE38

# .rodata:0x72E4 | 0x8026EE44 | size: 0x7
.obj lbl_8026EE44, global
	.string "E_Intr"
.endobj lbl_8026EE44

# .rodata:0x72EB | 0x8026EE4B | size: 0x8DD
.obj lbl_8026EE4B, global
	.4byte 0x57616974
	.4byte 0x50726573
	.4byte 0x73416E79
	.4byte 0x4B657900
	.4byte 0x466F6375
	.4byte 0x7300496E
	.4byte 0x7374616E
	.4byte 0x74466F63
	.4byte 0x75730055
	.4byte 0x6E697446
	.4byte 0x6F637573
	.4byte 0x00466F63
	.4byte 0x75735761
	.4byte 0x69740046
	.4byte 0x6F637573
	.4byte 0x48617264
	.4byte 0x57616974
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x45736361
	.4byte 0x70655461
	.4byte 0x6C6B0044
	.4byte 0x65666175
	.4byte 0x6C744469
	.4byte 0x6554616C
	.4byte 0x6B00556E
	.4byte 0x69744573
	.4byte 0x63617065
	.4byte 0x00416C6C
	.4byte 0x556E6974
	.4byte 0x45736361
	.4byte 0x70650053
	.4byte 0x65745465
	.4byte 0x72726169
	.4byte 0x6E004D69
	.4byte 0x6E644765
	.4byte 0x744D6F6E
	.4byte 0x6579005F
	.4byte 0x67690067
	.4byte 0x6C6F6261
	.4byte 0x6C007265
	.4byte 0x67697374
	.4byte 0x00676574
	.4byte 0x00736574
	.4byte 0x00636C72
	.4byte 0x0054616C
	.4byte 0x6B457869
	.4byte 0x73740054
	.4byte 0x616C6B45
	.4byte 0x76656E74
	.4byte 0x0054616C
	.4byte 0x6B526573
	.4byte 0x756D6500
	.4byte 0x54616C6B
	.4byte 0x4576656E
	.4byte 0x74446972
	.4byte 0x65637400
	.4byte 0x52656374
	.4byte 0x4275696C
	.4byte 0x64005265
	.4byte 0x63744C65
	.4byte 0x61766500
	.4byte 0x52656374
	.4byte 0x4B696C6C
	.4byte 0x00526563
	.4byte 0x74536574
	.4byte 0x506F7300
	.4byte 0x52656374
	.4byte 0x46616465
	.4byte 0x496E0052
	.4byte 0x65637446
	.4byte 0x6164654F
	.4byte 0x75740052
	.4byte 0x65637446
	.4byte 0x6164654F
	.4byte 0x75744465
	.4byte 0x6C657465
	.4byte 0x00526563
	.4byte 0x744D6F76
	.4byte 0x654F6666
	.4byte 0x73657400
	.4byte 0x52656374
	.4byte 0x4D6F7665
	.4byte 0x00474D61
	.4byte 0x7050656E
	.4byte 0x44726177
	.4byte 0x31536571
	.4byte 0x00474D61
	.4byte 0x7050656E
	.4byte 0x44726177
	.4byte 0x57616974
	.4byte 0x00474D61
	.4byte 0x7050656E
	.4byte 0x52657365
	.4byte 0x7400474D
	.4byte 0x61705065
	.4byte 0x6E446973
	.4byte 0x704F6E4F
	.4byte 0x66660047
	.4byte 0x4D617050
	.4byte 0x656E4461
	.4byte 0x726B4F6E
	.4byte 0x4F666600
	.4byte 0x474D6170
	.4byte 0x506F696E
	.4byte 0x744F6E00
	.4byte 0x474D6170
	.4byte 0x506F696E
	.4byte 0x744F6666
	.4byte 0x00474D61
	.4byte 0x70506F69
	.4byte 0x6E744F66
	.4byte 0x66416C6C
	.4byte 0x00474D61
	.4byte 0x70526567
	.4byte 0x696F6E4F
	.4byte 0x6E00474D
	.4byte 0x61705265
	.4byte 0x67696F6E
	.4byte 0x4F6E536B
	.4byte 0x6970466C
	.4byte 0x61736800
	.4byte 0x474D6170
	.4byte 0x52656769
	.4byte 0x6F6E4F66
	.4byte 0x6600474D
	.4byte 0x61705265
	.4byte 0x67696F6E
	.4byte 0x4F666641
	.4byte 0x6C6C0047
	.4byte 0x4D617052
	.4byte 0x6567696F
	.4byte 0x6E466C61
	.4byte 0x73684F6E
	.4byte 0x63650047
	.4byte 0x4D617052
	.4byte 0x6567696F
	.4byte 0x6E466C61
	.4byte 0x73684F6E
	.4byte 0x4F666600
	.4byte 0x474D6170
	.4byte 0x466C6167
	.4byte 0x4D61726B
	.4byte 0x4F6E0047
	.4byte 0x4D617046
	.4byte 0x6C61674D
	.4byte 0x61726B4F
	.4byte 0x66660047
	.4byte 0x4D617046
	.4byte 0x6C61674D
	.4byte 0x61726B4F
	.4byte 0x6666416C
	.4byte 0x6C005265
	.4byte 0x63744765
	.4byte 0x74005265
	.4byte 0x63745365
	.4byte 0x74005265
	.4byte 0x63745365
	.4byte 0x74437572
	.4byte 0x76650052
	.4byte 0x65637450
	.4byte 0x72654C6F
	.4byte 0x61640052
	.4byte 0x65637441
	.4byte 0x646A7573
	.4byte 0x74426F75
	.4byte 0x6E646172
	.4byte 0x79005F70
	.4byte 0x6C646F6E
	.4byte 0x6500696E
	.4byte 0x74706C47
	.4byte 0x65745661
	.4byte 0x6C756500
	.4byte 0x4469616C
	.4byte 0x6F674469
	.4byte 0x72656374
	.4byte 0x00446961
	.4byte 0x6C6F6700
	.4byte 0x4469616C
	.4byte 0x6F675265
	.4byte 0x73756C74
	.4byte 0x00446961
	.4byte 0x6C6F6753
	.4byte 0x65744465
	.4byte 0x6661756C
	.4byte 0x74004469
	.4byte 0x616C6F67
	.4byte 0x32497465
	.4byte 0x6D730044
	.4byte 0x69616C6F
	.4byte 0x67334974
	.4byte 0x656D7300
	.4byte 0x4469616C
	.4byte 0x6F673449
	.4byte 0x74656D73
	.4byte 0x00446961
	.4byte 0x6C6F6747
	.4byte 0x65745265
	.4byte 0x73004469
	.4byte 0x616C6F67
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x00746400
	.4byte 0x74646500
	.4byte 0x54696D65
	.4byte 0x6953686F
	.4byte 0x77005469
	.4byte 0x6D656953
	.4byte 0x686F7748
	.4byte 0x6F6C6400
	.4byte 0x54696D65
	.4byte 0x6953686F
	.4byte 0x77474D61
	.4byte 0x70005469
	.4byte 0x6D656953
	.4byte 0x686F7748
	.4byte 0x6F6C6447
	.4byte 0x4D617000
	.4byte 0x54696D65
	.4byte 0x6953686F
	.4byte 0x77486F6C
	.4byte 0x644F6666
	.4byte 0x0054696D
	.4byte 0x65695368
	.4byte 0x6F77486F
	.4byte 0x6C644F66
	.4byte 0x66416C6C
	.4byte 0x00547574
	.4byte 0x53686F77
	.4byte 0x4B617269
	.4byte 0x00466164
	.4byte 0x65006973
	.4byte 0x46616469
	.4byte 0x6E670046
	.4byte 0x6C617368
	.4byte 0x00466C61
	.4byte 0x73685761
	.4byte 0x69740069
	.4byte 0x73466C61
	.4byte 0x73680057
	.4byte 0x6970654F
	.4byte 0x75740057
	.4byte 0x69706549
	.4byte 0x6E005769
	.4byte 0x7065456E
	.4byte 0x64005769
	.4byte 0x70655761
	.4byte 0x69740069
	.4byte 0x73576970
	.4byte 0x65005072
	.4byte 0x6F634B69
	.4byte 0x6C6C0050
	.4byte 0x726F6345
	.4byte 0x78697374
	.4byte 0x73005061
	.4byte 0x64536574
	.4byte 0x4D61736B
	.4byte 0x00506164
	.4byte 0x52657365
	.4byte 0x744D6173
	.4byte 0x6B004E65
	.4byte 0x74757A6F
	.4byte 0x496E6974
	.4byte 0x004E6574
	.4byte 0x757A6F53
	.4byte 0x6574004E
	.4byte 0x6574757A
	.4byte 0x6F426174
	.4byte 0x746C6500
	.4byte 0x42474D50
	.4byte 0x6C617900
	.4byte 0x42474D50
	.4byte 0x6C617956
	.4byte 0x6F6C0042
	.4byte 0x474D5365
	.4byte 0x74566F6C
	.4byte 0x0042474D
	.4byte 0x53746F70
	.4byte 0x0042474D
	.4byte 0x46616465
	.4byte 0x496E0042
	.4byte 0x474D4661
	.4byte 0x64654F75
	.4byte 0x74004247
	.4byte 0x4D4D7574
	.4byte 0x65004247
	.4byte 0x4D436F6E
	.4byte 0x74004247
	.4byte 0x4D517569
	.4byte 0x65744F6E
	.4byte 0x0042474D
	.4byte 0x51756965
	.4byte 0x744F6666
	.4byte 0x0042474D
	.4byte 0x52657375
	.4byte 0x6D650053
	.4byte 0x4658506C
	.4byte 0x61790045
	.4byte 0x4E565175
	.4byte 0x6965744F
	.4byte 0x6E00454E
	.4byte 0x56517569
	.4byte 0x65744F66
	.4byte 0x6600454E
	.4byte 0x5653696C
	.4byte 0x656E744F
	.4byte 0x6E00454E
	.4byte 0x5653696C
	.4byte 0x656E744F
	.4byte 0x66660045
	.4byte 0x4E564E6F
	.4byte 0x6973794F
	.4byte 0x6E00454E
	.4byte 0x564E6F69
	.4byte 0x73794F66
	.4byte 0x66005761
	.4byte 0x69744600
	.4byte 0x57616974
	.4byte 0x4D004164
	.4byte 0x64545400
	.4byte 0x53657446
	.4byte 0x72616769
	.4byte 0x6C650053
	.4byte 0x65745368
	.4byte 0x6F6F7465
	.4byte 0x72005365
	.4byte 0x74506974
	.4byte 0x00536574
	.4byte 0x526F636B
	.4byte 0x00476574
	.4byte 0x52616E6B
	.4byte 0x004E6F72
	.4byte 0x6D616C00
	.4byte 0x48617264
	.4byte 0x004D616E
	.4byte 0x69616300
	.4byte 0x4A796F6B
	.4byte 0x796F4D61
	.4byte 0x70436170
	.4byte 0x74757265
	.4byte 0x004A796F
	.4byte 0x6B796F4D
	.4byte 0x61705368
	.4byte 0x6F77004A
	.4byte 0x796F6B79
	.4byte 0x6F4D6170
	.4byte 0x48696465
	.4byte 0x004A796F
	.4byte 0x6B796F4D
	.4byte 0x6170506C
	.4byte 0x61796572
	.4byte 0x4F6E004A
	.4byte 0x796F6B79
	.4byte 0x6F4D6170
	.4byte 0x456E656D
	.4byte 0x794F6E00
	.4byte 0x4A796F6B
	.4byte 0x796F4D61
	.4byte 0x7044656C
	.4byte 0x65746500
	.4byte 0x4D6F7669
	.4byte 0x65506C61
	.4byte 0x79004368
	.4byte 0x61707465
	.4byte 0x724D6F76
	.4byte 0x6965506C
	.4byte 0x61790053
	.4byte 0x65745768
	.4byte 0x69746542
	.4byte 0x61636B64
	.4byte 0x726F7000
	.4byte 0x52656D6F
	.4byte 0x76654261
	.4byte 0x636B6472
	.4byte 0x6F700055
	.4byte 0x6E697473
	.4byte 0x50757368
	.4byte 0x00556E69
	.4byte 0x74735075
	.4byte 0x73685F55
	.4byte 0x6E696E69
	.4byte 0x7469616C
	.4byte 0x697A6500
	.4byte 0x556E6974
	.4byte 0x73506F70
	.4byte 0x00556E69
	.4byte 0x7473506F
	.4byte 0x70576974
	.4byte 0x686F7574
	.4byte 0x4D617000
	.4byte 0x556E6974
	.4byte 0x73496E69
	.4byte 0x7469616C
	.4byte 0x697A6500
	.4byte 0x5454504D
	.4byte 0x496E6974
	.4byte 0x00545450
	.4byte 0x4D456E74
	.4byte 0x72790041
	.4byte 0x6C6C5075
	.4byte 0x73680041
	.4byte 0x6C6C506F
	.4byte 0x70004172
	.4byte 0x656E6144
	.4byte 0x756D7000
	.4byte 0x436F6D65
	.4byte 0x6261636B
	.4byte 0x00446973
	.4byte 0x61626C65
	.4byte 0x536B6970
	.4byte 0x00456E61
	.4byte 0x626C6553
	.4byte 0x6B697000
	.4byte 0x43686563
	.4byte 0x6B004368
	.4byte 0x65636B41
	.4byte 0x74746163
	.4byte 0x6B61626C
	.4byte 0x65004A6F
	.4byte 0x696E0044
	.4byte 0x69737050
	.4byte 0x72654C6F
	.4byte 0x61645768
	.4byte 0x6F6C6546
	.4byte 0x6F726365
	.4byte 0x00446973
	.4byte 0x704C6F61
	.4byte 0x6457686F
	.4byte 0x6C65466F
	.4byte 0x72636500
	.4byte 0x44697370
	.4byte 0x46726565
	.4byte 0x57686F6C
	.4byte 0x65466F72
	.4byte 0x63650053
	.4byte 0x616C6C79
	.4byte 0x47657453
	.4byte 0x7572706C
	.4byte 0x75730053
	.4byte 0x616C6C79
	.4byte 0x53657442
	.4byte 0x79506F73
	.4byte 0x0053616C
	.4byte 0x6C795365
	.4byte 0x74427947
	.4byte 0x726F7570
	.4byte 0x0053616C
	.4byte 0x6C794164
	.4byte 0x64427950
	.4byte 0x6F730053
	.4byte 0x616C6C79
	.4byte 0x41646442
	.4byte 0x7947726F
	.4byte 0x75700053
	.4byte 0x656C6563
	.4byte 0x74417578
	.4byte 0x696C6961
	.4byte 0x72790072
	.4byte 0x65706F72
	.4byte 0x74005374
	.4byte 0x61666652
	.4byte 0x6F6C6C00
	.4byte 0x57617252
	.4byte 0x65636F72
	.4byte 0x6400496E
	.4byte 0x64697669
	.4byte 0x6475616C
	.4byte 0x57617252
	.4byte 0x65636F72
	.4byte 0x64004D53
	.4byte 0x45433246
	.4byte 0x52414D45
	.4byte 0x00465241
	.4byte 0x4D45324D
	.4byte 0x53454300
	.4byte 0x64756D70
	.4byte 0x00556E69
	.4byte 0x74446973
	.4byte 0x7052656C
	.4byte 0x6F616400
	.4byte 0x4D617055
	.4byte 0x70646174
	.4byte 0x65005F6D
	.4byte 0x6631005F
	.4byte 0x6D663200
	.4byte 0x5F696E74
	.4byte 0x72004D43
	.4byte 0x52657375
	.4byte 0x6C740053
	.4byte 0x75737065
	.4byte 0x6E644576
	.4byte 0x656E7400
	.4byte 0x52657375
	.4byte 0x6D654576
	.4byte 0x656E7400
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x52657375
	.4byte 0x6D650043
	.4byte 0x6F6D706C
	.4byte 0x65746531
	.4byte 0x38004265
	.4byte 0x67696E46
	.4byte 0x696E616C
	.4byte 0x6500456E
	.4byte 0x6446696E
	.4byte 0x616C6500
	.4byte 0x49734533
	.4byte 0x56657273
	.4byte 0x696F6E00
	.4byte 0x455F424D
	.4byte 0x6170506C
	.4byte 0x70680000
	.4byte 0x6D6F7669
	.4byte 0x652F6368
	.4byte 0x61707465
	.4byte 0x722E7468
	.4byte 0x70002573
	.4byte 0x82F08343
	.4byte 0x83788393
	.4byte 0x83678352
	.4byte 0x837D8393
	.4byte 0x836882C5
	.4byte 0x42474D46
	.4byte 0x61646549
	.4byte 0x6E282982
	.4byte 0xB582DC82
	.4byte 0xB582BD0A
	.4byte 0x00257382
	.4byte 0xF0834383
	.4byte 0x78839383
	.4byte 0x67835283
	.4byte 0x7D839383
	.4byte 0x6882C542
	.4byte 0x474D506C
	.4byte 0x6179566F
	.4byte 0x6C282982
	.4byte 0xB582DC82
	.4byte 0xB582BD0A
	.4byte 0x00257382
	.4byte 0xF0834383
	.4byte 0x78839383
	.4byte 0x67835283
	.4byte 0x7D839383
	.4byte 0x6882C542
	.4byte 0x474D506C
	.4byte 0x61792829
	.4byte 0x82B582DC
	.4byte 0x82B582BD
	.4byte 0x0A00455F
	.4byte 0x4A796F6B
	.4byte 0x796F4D61
	.4byte 0x70436170
	.4byte 0x74757265
	.4byte 0x00455F54
	.4byte 0x75744576
	.4byte 0x656E7400
	.4byte 0x5249445F
	.4byte 0x474D4150
	.4byte 0x00455F54
	.4byte 0x616C6B00
	.4byte 0x42474D5F
	.4byte 0x44454144
	.4byte 0x32004247
	.4byte 0x4D5F4445
	.4byte 0x41443100
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8026EE4B

# .rodata:0x7BC8 | 0x8026F728 | size: 0x550
.obj lbl_8026F728, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x650093FA
	.4byte 0x967B8CEA
	.4byte 0x00456E67
	.4byte 0x6C697368
	.4byte 0x00476572
	.4byte 0x6D616E00
	.4byte 0x4672656E
	.4byte 0x63680053
	.4byte 0x70616E69
	.4byte 0x73680049
	.4byte 0x74616C69
	.4byte 0x616E0044
	.4byte 0x75746368
	.4byte 0x00466F72
	.4byte 0x63654765
	.4byte 0x74466972
	.4byte 0x73740046
	.4byte 0x6F726365
	.4byte 0x47657443
	.4byte 0x6F756E74
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x00556E69
	.4byte 0x74536574
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x4E657874
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x466F7263
	.4byte 0x6500556E
	.4byte 0x69744765
	.4byte 0x74427950
	.4byte 0x49440055
	.4byte 0x6E697447
	.4byte 0x65744279
	.4byte 0x506F7300
	.4byte 0x556E6974
	.4byte 0x47657458
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x5900556E
	.4byte 0x69744765
	.4byte 0x744D6178
	.4byte 0x48500055
	.4byte 0x6E697447
	.4byte 0x65744850
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x52616365
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x53746174
	.4byte 0x75730055
	.4byte 0x6E697443
	.4byte 0x6C725374
	.4byte 0x61747573
	.4byte 0x00556E69
	.4byte 0x74536574
	.4byte 0x53746174
	.4byte 0x75730055
	.4byte 0x6E697453
	.4byte 0x65744850
	.4byte 0x00556E69
	.4byte 0x74536574
	.4byte 0x45585000
	.4byte 0x556E6974
	.4byte 0x466F7263
	.4byte 0x65645361
	.4byte 0x6C6C7900
	.4byte 0x556E6974
	.4byte 0x446F6E74
	.4byte 0x4D6F7665
	.4byte 0x53616C6C
	.4byte 0x79004D69
	.4byte 0x6E644765
	.4byte 0x744D6500
	.4byte 0x4D696E64
	.4byte 0x47657454
	.4byte 0x61726765
	.4byte 0x74004D69
	.4byte 0x6E644765
	.4byte 0x744D696E
	.4byte 0x64005049
	.4byte 0x44697341
	.4byte 0x6C697665
	.4byte 0x00556E69
	.4byte 0x74517565
	.4byte 0x72795049
	.4byte 0x4400556E
	.4byte 0x69745175
	.4byte 0x6572794A
	.4byte 0x49440055
	.4byte 0x6E697454
	.4byte 0x72616E73
	.4byte 0x66657254
	.4byte 0x6F466F72
	.4byte 0x63650055
	.4byte 0x6E697442
	.4byte 0x7265616B
	.4byte 0x75700055
	.4byte 0x6E697450
	.4byte 0x61697275
	.4byte 0x7000556E
	.4byte 0x6974436C
	.4byte 0x61737343
	.4byte 0x68616E67
	.4byte 0x6500556E
	.4byte 0x69745365
	.4byte 0x74437041
	.4byte 0x74746163
	.4byte 0x6B536571
	.4byte 0x00556E69
	.4byte 0x74536574
	.4byte 0x43704D6F
	.4byte 0x76655365
	.4byte 0x7100556E
	.4byte 0x69745365
	.4byte 0x74437048
	.4byte 0x65616C53
	.4byte 0x65710055
	.4byte 0x6E697453
	.4byte 0x65744370
	.4byte 0x4D547970
	.4byte 0x65494400
	.4byte 0x556E6974
	.4byte 0x53656172
	.4byte 0x63684974
	.4byte 0x656D0055
	.4byte 0x6E697441
	.4byte 0x64644974
	.4byte 0x656D0055
	.4byte 0x6E697444
	.4byte 0x656C4974
	.4byte 0x656D0055
	.4byte 0x6E697452
	.4byte 0x65706C61
	.4byte 0x63654974
	.4byte 0x656D0055
	.4byte 0x6E697447
	.4byte 0x65745765
	.4byte 0x61706F6E
	.4byte 0x436F756E
	.4byte 0x7400556E
	.4byte 0x69744765
	.4byte 0x74497465
	.4byte 0x6D436F75
	.4byte 0x6E740055
	.4byte 0x6E697451
	.4byte 0x75657279
	.4byte 0x45717569
	.4byte 0x7000556E
	.4byte 0x69745365
	.4byte 0x74457175
	.4byte 0x69700055
	.4byte 0x6E697443
	.4byte 0x616E5573
	.4byte 0x65497400
	.4byte 0x556E6974
	.4byte 0x47657445
	.4byte 0x71756970
	.4byte 0x57657049
	.4byte 0x00556E69
	.4byte 0x74476574
	.4byte 0x45717569
	.4byte 0x70416363
	.4byte 0x4900556E
	.4byte 0x69745365
	.4byte 0x74576561
	.4byte 0x706F6E41
	.4byte 0x77617900
	.4byte 0x556E6974
	.4byte 0x53657441
	.4byte 0x63634177
	.4byte 0x61790055
	.4byte 0x6E697449
	.4byte 0x74656D53
	.4byte 0x65744472
	.4byte 0x6F700055
	.4byte 0x6E697449
	.4byte 0x74656D47
	.4byte 0x65745661
	.4byte 0x6C756174
	.4byte 0x696F6E00
	.4byte 0x556E6974
	.4byte 0x50757454
	.4byte 0x6F576172
	.4byte 0x65686F75
	.4byte 0x73650055
	.4byte 0x6E697449
	.4byte 0x74656D53
	.4byte 0x656E6474
	.4byte 0x6F576172
	.4byte 0x65686F75
	.4byte 0x7365416C
	.4byte 0x6C00556E
	.4byte 0x69744974
	.4byte 0x656D5365
	.4byte 0x6E64746F
	.4byte 0x57617265
	.4byte 0x686F7573
	.4byte 0x6500424D
	.4byte 0x53657454
	.4byte 0x75726E00
	.4byte 0x424D5365
	.4byte 0x74506861
	.4byte 0x73650042
	.4byte 0x4D536574
	.4byte 0x54616E74
	.4byte 0x6F00424D
	.4byte 0x5365744D
	.4byte 0x6F6E6579
	.4byte 0x00424D53
	.4byte 0x65745465
	.4byte 0x726D0042
	.4byte 0x4D536574
	.4byte 0x56616C75
	.4byte 0x6500424D
	.4byte 0x47657443
	.4byte 0x68617074
	.4byte 0x65720042
	.4byte 0x4D476574
	.4byte 0x5475726E
	.4byte 0x00424D47
	.4byte 0x65745068
	.4byte 0x61736500
	.4byte 0x424D4765
	.4byte 0x7456616C
	.4byte 0x75650042
	.4byte 0x4D476574
	.4byte 0x4D6F6E65
	.4byte 0x79004576
	.4byte 0x656E7447
	.4byte 0x65745800
	.4byte 0x4576656E
	.4byte 0x74476574
	.4byte 0x59004974
	.4byte 0x656D4765
	.4byte 0x74496E64
	.4byte 0x65780055
	.4byte 0x6E697441
	.4byte 0x6464536B
	.4byte 0x696C6C00
	.4byte 0x556E6974
	.4byte 0x54737453
	.4byte 0x6B696C6C
	.4byte 0x00556E69
	.4byte 0x74436C72
	.4byte 0x536B696C
	.4byte 0x6C004765
	.4byte 0x74526E64
	.4byte 0x004D6170
	.4byte 0x47657455
	.4byte 0x6E697400
	.4byte 0x4D617047
	.4byte 0x65745465
	.4byte 0x72726169
	.4byte 0x6E004D61
	.4byte 0x70476574
	.4byte 0x53696768
	.4byte 0x7400556E
	.4byte 0x69744765
	.4byte 0x744D6F76
	.4byte 0x65436F73
	.4byte 0x74004743
	.4byte 0x53540047
	.4byte 0x65744261
	.4byte 0x74746C65
	.4byte 0x54797065
	.4byte 0x00537973
	.4byte 0x47657452
	.4byte 0x6F756E64
	.4byte 0x00506572
	.4byte 0x736F6E47
	.4byte 0x65745965
	.4byte 0x6C6C4C65
	.4byte 0x76656C00
	.4byte 0x50657273
	.4byte 0x6F6E5365
	.4byte 0x7459656C
	.4byte 0x6C4C6576
	.4byte 0x656C0043
	.4byte 0x70436C72
	.4byte 0x4E6F4D6F
	.4byte 0x7665466C
	.4byte 0x61670047
	.4byte 0x65744C61
	.4byte 0x6E677561
	.4byte 0x67650000
.endobj lbl_8026F728

# .rodata:0x8118 | 0x8026FC78 | size: 0xCE
.obj lbl_8026FC78, global
.sym alt_8026FC78, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8026FC78

# .rodata:0x81E6 | 0x8026FD46 | size: 0x15
.obj lbl_8026FD46, global
	.string "E_EventCancelFadeOut"
.endobj lbl_8026FD46

# .rodata:0x81FB | 0x8026FD5B | size: 0x8
.obj lbl_8026FD5B, global
	.string "E_Event"
.endobj lbl_8026FD5B

# .rodata:0x8203 | 0x8026FD63 | size: 0x5D
.obj lbl_8026FD63, global
	.4byte 0x455F4576
	.4byte 0x656E7443
	.4byte 0x616C6C65
	.4byte 0x72006766
	.4byte 0x5F67616D
	.4byte 0x656F7665
	.4byte 0x72006766
	.4byte 0x5F636F6D
	.4byte 0x706C6574
	.4byte 0x6500455F
	.4byte 0x424D6170
	.4byte 0x506C7068
	.4byte 0x0067665F
	.4byte 0x63616E63
	.4byte 0x656C6564
	.4byte 0x0067665F
	.4byte 0x74726941
	.4byte 0x0067665F
	.4byte 0x74726942
	.4byte 0x0047616D
	.4byte 0x65436F6E
	.4byte 0x74726F6C
	.4byte 0x6C657200
	.byte 0x00
.endobj lbl_8026FD63

# .rodata:0x8260 | 0x8026FDC0 | size: 0x1D
.obj lbl_8026FDC0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8026FDC0

# .rodata:0x827D | 0x8026FDDD | size: 0x12
.obj lbl_8026FDDD, global
	.string "E_MapSightChanged"
.endobj lbl_8026FDDD

# .rodata:0x828F | 0x8026FDEF | size: 0x13
.obj lbl_8026FDEF, global
	.string "E_UnitSightChanged"
.endobj lbl_8026FDEF

# .rodata:0x82A2 | 0x8026FE02 | size: 0x11
.obj lbl_8026FE02, global
	.string "E_VerticalVision"
.endobj lbl_8026FE02

# .rodata:0x82B3 | 0x8026FE13 | size: 0x5
.obj gap_06_8026FE13_rodata, global
.hidden gap_06_8026FE13_rodata
	.4byte 0x00000000
	.byte 0x00
.endobj gap_06_8026FE13_rodata

# .rodata:0x82B8 | 0x8026FE18 | size: 0x1E8
.obj lbl_8026FE18, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x004D696E
	.4byte 0x64476574
	.4byte 0x4974656D
	.4byte 0x000A0A40
	.4byte 0x373C2043
	.4byte 0x2D6D696E
	.4byte 0x6F72936F
	.4byte 0x985E8AD6
	.4byte 0x909488EA
	.4byte 0x9797203E
	.4byte 0x0A0A0082
	.4byte 0x628AD690
	.4byte 0x942F2573
	.4byte 0x28006172
	.4byte 0x67002C00
	.4byte 0x290A0040
	.4byte 0x37253364
	.4byte 0x3A002573
	.4byte 0x2F00432D
	.4byte 0x46756E63
	.4byte 0x2F002573
	.4byte 0x0046756E
	.4byte 0x6374696F
	.4byte 0x6E00436F
	.4byte 0x6D706C65
	.4byte 0x74650047
	.4byte 0x616D656F
	.4byte 0x76657200
	.4byte 0x5475726E
	.4byte 0x00547572
	.4byte 0x6E416674
	.4byte 0x65720041
	.4byte 0x72656100
	.4byte 0x506F6B65
	.4byte 0x00546169
	.4byte 0x6B690054
	.4byte 0x616C6B00
	.4byte 0x426F7373
	.4byte 0x54616C6B
	.4byte 0x00446965
	.4byte 0x004C6F63
	.4byte 0x616C4469
	.4byte 0x65004163
	.4byte 0x68696576
	.4byte 0x65004261
	.4byte 0x73655461
	.4byte 0x6C6B0059
	.4byte 0x656C6C00
	.4byte 0x5069636B
	.4byte 0x7570005B
	.4byte 0x756E6B6E
	.4byte 0x6F776E5D
	.4byte 0x006C6F63
	.4byte 0x616C0028
	.4byte 0x00222573
	.4byte 0x22002564
	.4byte 0x2C25642C
	.4byte 0x25730025
	.4byte 0x642C2564
	.4byte 0x2C25642C
	.4byte 0x25642C25
	.4byte 0x732C2225
	.4byte 0x73220025
	.4byte 0x642C2564
	.4byte 0x2C25642C
	.4byte 0x22257322
	.4byte 0x00747275
	.4byte 0x65006661
	.4byte 0x6C736500
	.4byte 0x22257322
	.4byte 0x2C222573
	.4byte 0x222C2573
	.4byte 0x2C222573
	.4byte 0x22002225
	.4byte 0x73222C22
	.4byte 0x2573222C
	.4byte 0x594C5F25
	.4byte 0x63004E43
	.4byte 0x42410022
	.4byte 0x2573222C
	.4byte 0x22257322
	.4byte 0x2C256400
	.4byte 0x0A0A0073
	.4byte 0x63726970
	.4byte 0x74732F73
	.4byte 0x74617274
	.4byte 0x75702E63
	.4byte 0x6D620067
	.4byte 0x665F6361
	.4byte 0x6E63656C
	.4byte 0x65640067
	.4byte 0x665F6761
	.4byte 0x6D656F76
	.4byte 0x65720067
	.4byte 0x665F636F
	.4byte 0x6D706C65
	.4byte 0x74650067
	.4byte 0x665F7265
	.4byte 0x73657276
	.4byte 0x65643400
	.4byte 0x67665F72
	.4byte 0x65736572
	.4byte 0x76656433
	.4byte 0x0067665F
	.4byte 0x72657365
	.4byte 0x72766564
	.4byte 0x32006766
	.4byte 0x5F747269
	.4byte 0x41006766
	.4byte 0x5F747269
	.4byte 0x42005265
	.4byte 0x67697374
	.4byte 0x476C6F62
	.4byte 0x616C466C
	.4byte 0x61677300
.endobj lbl_8026FE18

# .rodata:0x84A0 | 0x80270000 | size: 0x1D
.obj lbl_80270000, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80270000

# .rodata:0x84BD | 0x8027001D | size: 0x6B
.obj lbl_8027001D, global
	.4byte 0x455F436D
	.4byte 0x44656D6F
	.4byte 0x00736372
	.4byte 0x69707473
	.4byte 0x2F64656D
	.4byte 0x6F2E636D
	.4byte 0x62005363
	.4byte 0x72697074
	.4byte 0x44656D6F
	.4byte 0x4D61696E
	.4byte 0x004C6F61
	.4byte 0x64546578
	.4byte 0x74757265
	.4byte 0x00496E69
	.4byte 0x74324443
	.4byte 0x616D6572
	.4byte 0x61004472
	.4byte 0x61775370
	.4byte 0x72697465
	.4byte 0x00536574
	.4byte 0x75705369
	.4byte 0x6E746162
	.4byte 0x6C650050
	.4byte 0x61644765
	.4byte 0x74537461
	.4byte 0x74757300
	.byte 0x00, 0x00, 0x00
.endobj lbl_8027001D

# .rodata:0x8528 | 0x80270088 | size: 0x50
.obj lbl_80270088, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x23582530
	.4byte 0x32582573
	.4byte 0x23780025
	.4byte 0x33643A25
	.4byte 0x2D313673
	.4byte 0x2532642F
	.4byte 0x2532640A
	.4byte 0x000A2564
	.4byte 0x8CC282CC
	.4byte 0x83418343
	.4byte 0x83658380
	.4byte 0x82AA9171
	.4byte 0x8CC982C9
	.4byte 0x95DB8AC7
	.4byte 0x82B382EA
	.4byte 0x82C482A2
	.4byte 0x82DC82B7
	.4byte 0x0A0A0000
.endobj lbl_80270088

# .rodata:0x8578 | 0x802700D8 | size: 0x1D0
.obj lbl_802700D8, global
	.4byte 0x6D652B73
	.4byte 0x697A653D
	.4byte 0x74610A00
	.4byte 0x6D653D74
	.4byte 0x612B7369
	.4byte 0x7A650A00
	.4byte 0x0A002530
	.4byte 0x38582D25
	.4byte 0x30385828
	.4byte 0x25386429
	.4byte 0x20208351
	.4byte 0x815B8380
	.4byte 0x834C8385
	.4byte 0x815B8375
	.4byte 0x82CC8381
	.4byte 0x8382838A
	.4byte 0x8BF38AD4
	.4byte 0x0A002530
	.4byte 0x38582D25
	.4byte 0x30385828
	.4byte 0x25386429
	.4byte 0x2020837D
	.4byte 0x836C815B
	.4byte 0x83578383
	.4byte 0x82AA8AC7
	.4byte 0x979D82B5
	.4byte 0x82C482A2
	.4byte 0x82E98381
	.4byte 0x8382838A
	.4byte 0x8BF38AD4
	.4byte 0x0A002530
	.4byte 0x38582D25
	.4byte 0x30385828
	.4byte 0x25386429
	.4byte 0x20208CBB
	.4byte 0x8DDD82CC
	.4byte 0x8BF382AB
	.4byte 0x8341838A
	.4byte 0x815B8369
	.4byte 0x8BF38AD4
	.4byte 0x0A003D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D3D3D
	.4byte 0x3D3D0A00
	.4byte 0x23253264
	.4byte 0x3A5B2530
	.4byte 0x38582D25
	.4byte 0x3038585D
	.4byte 0x28253764
	.4byte 0x29202573
	.4byte 0x0A008371
	.4byte 0x815B8376
	.4byte 0x257382CD
	.4byte 0x946A8AFC
	.4byte 0x82B382EA
	.4byte 0x82DC82B7
	.4byte 0x0A003078
	.4byte 0x25303858
	.4byte 0x82C92573
	.4byte 0x82C696BC
	.4byte 0x957482AF
	.4byte 0x82E782EA
	.4byte 0x82BD2564
	.4byte 0x6B627974
	.4byte 0x6582CC83
	.4byte 0x71815B83
	.4byte 0x7682F08D
	.4byte 0xEC90AC82
	.4byte 0xB582DC82
	.4byte 0xB582BD0A
	.4byte 0x00417265
	.4byte 0x6E613A3A
	.4byte 0x496E6974
	.4byte 0x69616C69
	.4byte 0x7A652829
	.4byte 0x0A0088C8
	.4byte 0x89BA82CC
	.4byte 0x83818382
	.4byte 0x838A97CC
	.4byte 0x88E682F0
	.4byte 0x8AC7979D
	.4byte 0x82B582DC
	.4byte 0x82B72830
	.4byte 0x78253038
	.4byte 0x582D3078
	.4byte 0x25303858
	.4byte 0x290A0040
	.4byte 0x25644325
	.4byte 0x30365828
	.4byte 0x25376429
	.4byte 0x20502530
	.4byte 0x3658204E
	.4byte 0x25303658
	.4byte 0x0A004037
	.4byte 0x00546F74
	.4byte 0x616C2053
	.4byte 0x697A653A
	.4byte 0x20253038
	.4byte 0x58282538
	.4byte 0x64290A00
	.4byte 0x43656C6C
	.4byte 0x20436F75
	.4byte 0x6E743A20
	.4byte 0x25386428
	.4byte 0x2538645B
	.4byte 0x62797465
	.4byte 0x5D290A00
.endobj lbl_802700D8

# .rodata:0x8748 | 0x802702A8 | size: 0x33
.obj lbl_802702A8, global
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
.endobj lbl_802702A8

# .rodata:0x877B | 0x802702DB | size: 0x10
.obj lbl_802702DB, global
	.string "window/logo.cms"
.endobj lbl_802702DB

# .rodata:0x878B | 0x802702EB | size: 0x13
.obj lbl_802702EB, global
	.string "window/logo_us.cms"
.endobj lbl_802702EB

# .rodata:0x879E | 0x802702FE | size: 0xE
.obj lbl_802702FE, global
	.string "E_OpeningLogo"
.endobj lbl_802702FE

# .rodata:0x87AC | 0x8027030C | size: 0x44
.obj lbl_8027030C, global
	.4byte 0x455F4F70
	.4byte 0x656E696E
	.4byte 0x674C6F67
	.4byte 0x6F576169
	.4byte 0x74006F70
	.4byte 0x656E696E
	.4byte 0x675F6C6F
	.4byte 0x676F2E63
	.4byte 0x7070004F
	.4byte 0x4C5F496E
	.4byte 0x69743A20
	.4byte 0x696E7661
	.4byte 0x6C696465
	.4byte 0x20545620
	.4byte 0x666F726D
	.4byte 0x6174004C
	.4byte 0x4F474F00
.endobj lbl_8027030C

# .rodata:0x87F0 | 0x80270350 | size: 0x1A8
.obj lbl_80270350, global
	.4byte 0x7B007D00
	.4byte 0x00545465
	.4byte 0x78446220
	.4byte 0x3A200020
	.4byte 0x82AA82A0
	.4byte 0x82E882DC
	.4byte 0x82B982F1
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6D70
	.4byte 0x6172653A
	.4byte 0x20706F73
	.4byte 0x203E206C
	.4byte 0x656E0A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A7265
	.4byte 0x706C6163
	.4byte 0x6520706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61737369
	.4byte 0x676E2070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6170
	.4byte 0x70656E64
	.4byte 0x20726573
	.4byte 0x756C7473
	.4byte 0x20696E20
	.4byte 0x73747269
	.4byte 0x6E67203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61707065
	.4byte 0x6E642070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A007665
	.4byte 0x63746F72
	.4byte 0x3A3A696E
	.4byte 0x73657274
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0076
	.4byte 0x6563746F
	.4byte 0x723A3A72
	.4byte 0x65736572
	.4byte 0x7665206C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00000000
.endobj lbl_80270350

# .rodata:0x8998 | 0x802704F8 | size: 0x8
.obj lbl_802704F8, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_802704F8

# .rodata:0x89A0 | 0x80270500 | size: 0x14
.obj lbl_80270500, global
	.string "E_BattleMainPreview"
.endobj lbl_80270500

# .rodata:0x89B4 | 0x80270514 | size: 0x10
.obj lbl_80270514, global
	.string "E_BattleFadeOut"
.endobj lbl_80270514

# .rodata:0x89C4 | 0x80270524 | size: 0xB
.obj lbl_80270524, global
	.string "camCharaL0"
.endobj lbl_80270524

# .rodata:0x89CF | 0x8027052F | size: 0xB
.obj lbl_8027052F, global
	.string "camCharaR0"
.endobj lbl_8027052F

# .rodata:0x89DA | 0x8027053A | size: 0x7
.obj lbl_8027053A, global
	.4byte 0x8D558C82
	.byte 0x91, 0xA4, 0x00
.endobj lbl_8027053A

# .rodata:0x89E1 | 0x80270541 | size: 0x7
.obj lbl_80270541, global
	.4byte 0x96688CE4
	.byte 0x91, 0xA4, 0x00
.endobj lbl_80270541

# .rodata:0x89E8 | 0x80270548 | size: 0x7
.obj lbl_80270548, global
	.4byte 0x8E788987
	.byte 0x91, 0xA4, 0x00
.endobj lbl_80270548

# .rodata:0x89EF | 0x8027054F | size: 0x5
.obj lbl_8027054F, global
	.4byte 0x8D558C82
	.byte 0x00
.endobj lbl_8027054F

# .rodata:0x89F4 | 0x80270554 | size: 0x5
.obj lbl_80270554, global
	.4byte 0x954B8E45
	.byte 0x00
.endobj lbl_80270554

# .rodata:0x89F9 | 0x80270559 | size: 0x5
.obj lbl_80270559, global
	.4byte 0x938A82B0
	.byte 0x00
.endobj lbl_80270559

# .rodata:0x89FE | 0x8027055E | size: 0x9
.obj lbl_8027055E, global
	.4byte 0x954B8E45
	.4byte 0x938A82B0
	.byte 0x00
.endobj lbl_8027055E

# .rodata:0x8A07 | 0x80270567 | size: 0x9
.obj lbl_80270567, global
	.4byte 0x899C8B60
	.4byte 0x938A82B0
	.byte 0x00
.endobj lbl_80270567

# .rodata:0x8A10 | 0x80270570 | size: 0x5
.obj lbl_80270570, global
	.4byte 0x96829640
	.byte 0x00
.endobj lbl_80270570

# .rodata:0x8A15 | 0x80270575 | size: 0x9
.obj lbl_80270575, global
	.4byte 0x954B8E45
	.4byte 0x96829640
	.byte 0x00
.endobj lbl_80270575

# .rodata:0x8A1E | 0x8027057E | size: 0x9
.obj lbl_8027057E, global
	.4byte 0x899C8B60
	.4byte 0x96829640
	.byte 0x00
.endobj lbl_8027057E

# .rodata:0x8A27 | 0x80270587 | size: 0x5
.obj lbl_80270587, global
	.4byte 0x899C8B60
	.byte 0x00
.endobj lbl_80270587

# .rodata:0x8A2C | 0x8027058C | size: 0x7
.obj lbl_8027058C, global
	.4byte 0x8375838C
	.byte 0x83, 0x58, 0x00
.endobj lbl_8027058C

# .rodata:0x8A33 | 0x80270593 | size: 0xB
.obj lbl_80270593, global
	.4byte 0x954B8E45
	.4byte 0x8375838C
	.byte 0x83, 0x58, 0x00
.endobj lbl_80270593

# .rodata:0x8A3E | 0x8027059E | size: 0xB
.obj lbl_8027059E, global
	.4byte 0x834A8345
	.4byte 0x8393835E
	.byte 0x81, 0x5B, 0x00
.endobj lbl_8027059E

# .rodata:0x8A49 | 0x802705A9 | size: 0x5
.obj lbl_802705A9, global
	.4byte 0x8F4997B9
	.byte 0x00
.endobj lbl_802705A9

# .rodata:0x8A4E | 0x802705AE | size: 0x5
.obj lbl_802705AE, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_802705AE

# .rodata:0x8A53 | 0x802705B3 | size: 0x5
.obj lbl_802705B3, global
	.4byte 0x96BD9286
	.byte 0x00
.endobj lbl_802705B3

# .rodata:0x8A58 | 0x802705B8 | size: 0x5
.obj lbl_802705B8, global
	.4byte 0x89F194F0
	.byte 0x00
.endobj lbl_802705B8

# .rodata:0x8A5D | 0x802705BD | size: 0x5
.obj lbl_802705BD, global
	.4byte 0x8E809653
	.byte 0x00
.endobj lbl_802705BD

# .rodata:0x8A62 | 0x802705C2 | size: 0x2
.obj lbl_802705C2, global
	.string "N"
.endobj lbl_802705C2

# .rodata:0x8A64 | 0x802705C4 | size: 0x9
.obj lbl_802705C4, global
	.4byte 0x945C97CD
	.4byte 0x8F9F9589
	.byte 0x00
.endobj lbl_802705C4

# .rodata:0x8A6D | 0x802705CD | size: 0x9
.obj lbl_802705CD, global
	.4byte 0x91D282BF
	.4byte 0x959A82B9
	.byte 0x00
.endobj lbl_802705CD

# .rodata:0x8A76 | 0x802705D6 | size: 0x7
.obj lbl_802705D6, global
	.4byte 0x97AC90AF
	.byte 0x8C, 0x95, 0x00
.endobj lbl_802705D6

# .rodata:0x8A7D | 0x802705DD | size: 0x7
.obj lbl_802705DD, global
	.4byte 0x91BE977A
	.byte 0x8C, 0x95, 0x00
.endobj lbl_802705DD

# .rodata:0x8A84 | 0x802705E4 | size: 0x7
.obj lbl_802705E4, global
	.4byte 0x91BE977A
	.byte 0x8C, 0x8E, 0x00
.endobj lbl_802705E4

# .rodata:0x8A8B | 0x802705EB | size: 0x5
.obj lbl_802705EB, global
	.4byte 0x984191B1
	.byte 0x00
.endobj lbl_802705EB

# .rodata:0x8A90 | 0x802705F0 | size: 0x7
.obj lbl_802705F0, global
	.4byte 0x88EA94AD
	.byte 0x89, 0xAE, 0x00
.endobj lbl_802705F0

# .rodata:0x8A97 | 0x802705F7 | size: 0x5
.obj lbl_802705F7, global
	.4byte 0x97458FAB
	.byte 0x00
.endobj lbl_802705F7

# .rodata:0x8A9C | 0x802705FC | size: 0x5
.obj lbl_802705FC, global
	.4byte 0x937B82E8
	.byte 0x00
.endobj lbl_802705FC

# .rodata:0x8AA1 | 0x80270601 | size: 0x7
.obj lbl_80270601, global
	.4byte 0x8C8E8CF5
	.byte 0x8C, 0x95, 0x00
.endobj lbl_80270601

# .rodata:0x8AA8 | 0x80270608 | size: 0x5
.obj lbl_80270608, global
	.4byte 0x977A8CF5
	.byte 0x00
.endobj lbl_80270608

# .rodata:0x8AAD | 0x8027060D | size: 0x5
.obj lbl_8027060D, global
	.4byte 0x8F758E45
	.byte 0x00
.endobj lbl_8027060D

# .rodata:0x8AB2 | 0x80270612 | size: 0x5
.obj lbl_80270612, global
	.4byte 0x96C293AE
	.byte 0x00
.endobj lbl_80270612

# .rodata:0x8AB7 | 0x80270617 | size: 0x9
.obj lbl_80270617, global
	.4byte 0x95908AED
	.4byte 0x946A89F3
	.byte 0x00
.endobj lbl_80270617

# .rodata:0x8AC0 | 0x80270620 | size: 0x5
.obj lbl_80270620, global
	.4byte 0x91E58F82
	.byte 0x00
.endobj lbl_80270620

# .rodata:0x8AC5 | 0x80270625 | size: 0x9
.obj lbl_80270625, global
	.4byte 0x978382CC
	.4byte 0x8CEC82E8
	.byte 0x00
.endobj lbl_80270625

# .rodata:0x8ACE | 0x8027062E | size: 0x5
.obj lbl_8027062E, global
	.4byte 0x8B4682E8
	.byte 0x00
.endobj lbl_8027062E

# .rodata:0x8AD3 | 0x80270633 | size: 0x5
.obj lbl_80270633, global
	.4byte 0x8DAC93D7
	.byte 0x00
.endobj lbl_80270633

# .rodata:0x8AD8 | 0x80270638 | size: 0x5
.obj lbl_80270638, global
	.4byte 0x8FD58C82
	.byte 0x00
.endobj lbl_80270638

# .rodata:0x8ADD | 0x8027063D | size: 0x7
.obj lbl_8027063D, global
	.4byte 0x83668372
	.byte 0x83, 0x8B, 0x00
.endobj lbl_8027063D

# .rodata:0x8AE4 | 0x80270644 | size: 0x5
.obj lbl_80270644, global
	.4byte 0x8377838B
	.byte 0x00
.endobj lbl_80270644

# .rodata:0x8AE9 | 0x80270649 | size: 0x9
.obj lbl_80270649, global
	.4byte 0x838A8355
	.4byte 0x83438341
	.byte 0x00
.endobj lbl_80270649

# .rodata:0x8AF2 | 0x80270652 | size: 0x5
.obj lbl_80270652, global
	.4byte 0x97458ED2
	.byte 0x00
.endobj lbl_80270652

# .rodata:0x8AF7 | 0x80270657 | size: 0x3
.obj lbl_80270657, global
	.byte 0x93, 0xC5, 0x00
.endobj lbl_80270657

# .rodata:0x8AFA | 0x8027065A | size: 0x7
.obj lbl_8027065A, global
	.4byte 0x8CA990D8
	.byte 0x82, 0xE8, 0x00
.endobj lbl_8027065A

# .rodata:0x8B01 | 0x80270661 | size: 0x907
.obj lbl_80270661, global
	.4byte 0x8F758E45
	.4byte 0x32006E6F
	.4byte 0x00507265
	.4byte 0x4C6F6164
	.4byte 0x20835883
	.4byte 0x4C838B83
	.4byte 0x47837483
	.4byte 0x46834E83
	.4byte 0x67202573
	.4byte 0x0A00736B
	.4byte 0x696C6C20
	.4byte 0x3D202573
	.4byte 0x0A00536B
	.4byte 0x696C6C45
	.4byte 0x66664C69
	.4byte 0x73742061
	.4byte 0x64642025
	.4byte 0x730A0000
	.4byte 0x23502530
	.4byte 0x33582573
	.4byte 0x002B0083
	.4byte 0x86836A83
	.4byte 0x62836796
	.4byte 0xBC007863
	.4byte 0x616D2F00
	.4byte 0x2F005F00
	.4byte 0x2E646278
	.4byte 0x00544558
	.4byte 0x54006E75
	.4byte 0x6D004361
	.4byte 0x6D657261
	.4byte 0x416E696D
	.4byte 0x6500636C
	.4byte 0x61737300
	.4byte 0x4A6F624C
	.4byte 0x69737400
	.4byte 0x3D004549
	.4byte 0x445F4B5F
	.4byte 0x41545441
	.4byte 0x434B0045
	.4byte 0x49445F47
	.4byte 0x41554745
	.4byte 0x00454944
	.4byte 0x5F434C4F
	.4byte 0x55444F46
	.4byte 0x44555354
	.4byte 0x00454944
	.4byte 0x5F434C4F
	.4byte 0x55444F46
	.4byte 0x44555354
	.4byte 0x32004549
	.4byte 0x445F434C
	.4byte 0x4F55444F
	.4byte 0x46445553
	.4byte 0x54330045
	.4byte 0x49445F43
	.4byte 0x4C4F5544
	.4byte 0x4F464455
	.4byte 0x53543400
	.4byte 0x4549445F
	.4byte 0x434C4F55
	.4byte 0x444F4644
	.4byte 0x55535435
	.4byte 0x00454944
	.4byte 0x5F574154
	.4byte 0x45525350
	.4byte 0x4C415348
	.4byte 0x32004549
	.4byte 0x445F5741
	.4byte 0x54455253
	.4byte 0x504C4153
	.4byte 0x48330045
	.4byte 0x49445F57
	.4byte 0x41544552
	.4byte 0x53504C41
	.4byte 0x53483400
	.4byte 0x4549445F
	.4byte 0x57415445
	.4byte 0x5253504C
	.4byte 0x41534835
	.4byte 0x00454944
	.4byte 0x5F574154
	.4byte 0x45525350
	.4byte 0x4C415348
	.4byte 0x36004549
	.4byte 0x445F434C
	.4byte 0x4F55444F
	.4byte 0x46534E4F
	.4byte 0x57004549
	.4byte 0x445F434C
	.4byte 0x4F55444F
	.4byte 0x46534E4F
	.4byte 0x57320045
	.4byte 0x49445F43
	.4byte 0x4C4F5544
	.4byte 0x4F46534E
	.4byte 0x4F573300
	.4byte 0x4549445F
	.4byte 0x434C4F55
	.4byte 0x444F4653
	.4byte 0x4E4F5734
	.4byte 0x00454944
	.4byte 0x5F434C4F
	.4byte 0x55444F46
	.4byte 0x534E4F57
	.4byte 0x35004163
	.4byte 0x746F7200
	.4byte 0x736B7930
	.4byte 0x004D6F64
	.4byte 0x656C0073
	.4byte 0x6B79007A
	.4byte 0x62672F00
	.4byte 0x616E696D
	.4byte 0x65006465
	.4byte 0x6661756C
	.4byte 0x74004261
	.4byte 0x74746C65
	.4byte 0x54657272
	.4byte 0x61696E00
	.4byte 0x62670062
	.4byte 0x662E636D
	.4byte 0x7000536B
	.4byte 0x696C6C4C
	.4byte 0x69737400
	.4byte 0x54657272
	.4byte 0x61696E4C
	.4byte 0x69737400
	.4byte 0x536B794C
	.4byte 0x69737400
	.4byte 0x7877702F
	.4byte 0x0091CE8F
	.4byte 0xDB95908A
	.4byte 0xED82AA96
	.4byte 0xB382A282
	.4byte 0xCC82C591
	.4byte 0x668EE882
	.4byte 0xC990DD92
	.4byte 0xE882B582
	.4byte 0xDC82B720
	.4byte 0x25730A00
	.4byte 0x57656170
	.4byte 0x6F6E006D
	.4byte 0x61676963
	.4byte 0x002F6361
	.4byte 0x6D2E636D
	.4byte 0x70008374
	.4byte 0x83408343
	.4byte 0x838B82AA
	.4byte 0x82C882A2
	.4byte 0x81498149
	.4byte 0x2025730A
	.4byte 0x005F6174
	.4byte 0x30005F61
	.4byte 0x74310045
	.4byte 0x66666563
	.4byte 0x74006566
	.4byte 0x66007A75
	.4byte 0x2F005F70
	.4byte 0x726D2E64
	.4byte 0x6278002E
	.4byte 0x636D7000
	.4byte 0x2E70616B
	.4byte 0x000A0A00
	.4byte 0x25303264
	.4byte 0x203A2025
	.4byte 0x73202025
	.4byte 0x73202025
	.4byte 0x7320203A
	.4byte 0x208D5548
	.4byte 0x50202564
	.4byte 0x20202F20
	.4byte 0x96684850
	.4byte 0x2025640A
	.4byte 0x00202020
	.4byte 0x20208D55
	.4byte 0x8C8291A4
	.4byte 0x8358834C
	.4byte 0x838B2025
	.4byte 0x64205B25
	.4byte 0x732C2573
	.4byte 0x2C25732C
	.4byte 0x25735D20
	.4byte 0x3A209668
	.4byte 0x8CE491A4
	.4byte 0x8358834C
	.4byte 0x838B2025
	.4byte 0x64205B25
	.4byte 0x732C2573
	.4byte 0x2C25732C
	.4byte 0x25735D0A
	.4byte 0x00253032
	.4byte 0x64203A20
	.4byte 0x8F4997B9
	.4byte 0x0A004549
	.4byte 0x445F4E4F
	.4byte 0x44414D41
	.4byte 0x47450045
	.4byte 0x49445F4B
	.4byte 0x5F535041
	.4byte 0x524B5F4E
	.4byte 0x44004549
	.4byte 0x445F5350
	.4byte 0x5F415454
	.4byte 0x41434B00
	.4byte 0x4549445F
	.4byte 0x4D495353
	.4byte 0x00454944
	.4byte 0x5F4B5F44
	.4byte 0x45415448
	.4byte 0x00835883
	.4byte 0x4C838B90
	.4byte 0x9482AA94
	.4byte 0x7A97F182
	.4byte 0xF0834981
	.4byte 0x5B836F81
	.4byte 0x5B82B582
	.4byte 0xDC82B582
	.4byte 0xBD21210A
	.4byte 0x004E616D
	.4byte 0x65506C61
	.4byte 0x74654C00
	.4byte 0x4E616D65
	.4byte 0x506C6174
	.4byte 0x6552004E
	.4byte 0x756D6265
	.4byte 0x72004E75
	.4byte 0x6D41746B
	.4byte 0x4C004E75
	.4byte 0x6D486974
	.4byte 0x4C004E75
	.4byte 0x6D437269
	.4byte 0x744C004E
	.4byte 0x756D4174
	.4byte 0x6B52004E
	.4byte 0x756D4869
	.4byte 0x7452004E
	.4byte 0x756D4372
	.4byte 0x69745200
	.4byte 0x48705769
	.4byte 0x6E646F77
	.4byte 0x4C004E61
	.4byte 0x6D655769
	.4byte 0x6E4C0048
	.4byte 0x7057696E
	.4byte 0x646F774C
	.4byte 0x5F416464
	.4byte 0x00487057
	.4byte 0x696E646F
	.4byte 0x7752004E
	.4byte 0x616D6557
	.4byte 0x696E5200
	.4byte 0x48705769
	.4byte 0x6E646F77
	.4byte 0x525F4164
	.4byte 0x64005769
	.4byte 0x6E646F77
	.4byte 0x00436170
	.4byte 0x74696F6E
	.4byte 0x0063616D
	.4byte 0x30006361
	.4byte 0x6D657261
	.4byte 0x20706F73
	.4byte 0x28202566
	.4byte 0x2C202566
	.4byte 0x2C202566
	.4byte 0x29006361
	.4byte 0x6D657261
	.4byte 0x20726F74
	.4byte 0x28202566
	.4byte 0x2C202566
	.4byte 0x2C202566
	.4byte 0x29006361
	.4byte 0x6D657261
	.4byte 0x20446973
	.4byte 0x74282566
	.4byte 0x29205928
	.4byte 0x20256629
	.4byte 0x0063616D
	.4byte 0x31007374
	.4byte 0x616E6462
	.4byte 0x79007374
	.4byte 0x616E6462
	.4byte 0x79320046
	.4byte 0x4F52424C
	.4byte 0x415A4500
	.4byte 0x46494D42
	.4byte 0x554C5645
	.4byte 0x5452004D
	.4byte 0x4A4F4C4E
	.4byte 0x49520052
	.4byte 0x45444252
	.4byte 0x45415448
	.4byte 0x00454944
	.4byte 0x5F425245
	.4byte 0x41544852
	.4byte 0x45445F48
	.4byte 0x49540045
	.4byte 0x49445F42
	.4byte 0x52454154
	.4byte 0x48574849
	.4byte 0x54455F48
	.4byte 0x49540052
	.4byte 0x65637400
	.4byte 0x46616465
	.4byte 0x006C6576
	.4byte 0x656C5F75
	.4byte 0x70007765
	.4byte 0x61706F6E
	.4byte 0x30007765
	.4byte 0x61706F6E
	.4byte 0x31006E6F
	.4byte 0x5F8D5C82
	.4byte 0xA600636C
	.4byte 0x6173735F
	.4byte 0x63686700
	.4byte 0x4549445F
	.4byte 0x434C4153
	.4byte 0x53434841
	.4byte 0x4E474500
	.4byte 0x7A646278
	.4byte 0x2F007A64
	.4byte 0x62782E63
	.4byte 0x6D700062
	.4byte 0x6174746C
	.4byte 0x652E6462
	.4byte 0x78006361
	.4byte 0x6D657261
	.4byte 0x2E646278
	.4byte 0x006C656E
	.4byte 0x73666C61
	.4byte 0x72652E64
	.4byte 0x62780045
	.4byte 0x78700073
	.4byte 0x79737465
	.4byte 0x6D2E6462
	.4byte 0x78006267
	.4byte 0x4C697374
	.4byte 0x2E646278
	.4byte 0x00736B69
	.4byte 0x6C6C2E64
	.4byte 0x6278006A
	.4byte 0x6F624C69
	.4byte 0x73742E64
	.4byte 0x62780072
	.4byte 0x756E5F6C
	.4byte 0x0061746B
	.4byte 0x5F6C0063
	.4byte 0x7269745F
	.4byte 0x6C006372
	.4byte 0x6974325F
	.4byte 0x6C006465
	.4byte 0x645F6C00
	.4byte 0x6D61675F
	.4byte 0x61745F6C
	.4byte 0x006D6167
	.4byte 0x5F696D70
	.4byte 0x6163745F
	.4byte 0x6C006174
	.4byte 0x6B5F6861
	.4byte 0x6E645F73
	.4byte 0x705F6C00
	.4byte 0x61746B5F
	.4byte 0x68616E64
	.4byte 0x5F61785F
	.4byte 0x6C00626F
	.4byte 0x775F696D
	.4byte 0x70616374
	.4byte 0x5F6C002D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D8AEE96
	.4byte 0x7B836681
	.4byte 0x5B835E82
	.4byte 0xCC93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD8E9E8A
	.4byte 0xD43A2564
	.4byte 0x6D730A00
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D926E
	.4byte 0x8C6082CC
	.4byte 0x93C782DD
	.4byte 0x8D9E82DD
	.4byte 0x8E9E8AD4
	.4byte 0x3A25646D
	.4byte 0x730A002D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D90ED93
	.4byte 0xAC95E28F
	.4byte 0x958F898A
	.4byte 0xFA89BB8E
	.4byte 0x9E8AD43A
	.4byte 0x25646D73
	.4byte 0x0A007765
	.4byte 0x61706F6E
	.4byte 0x32004152
	.4byte 0x524F5700
	.4byte 0x6172726F
	.4byte 0x77300061
	.4byte 0x72726F77
	.4byte 0x31006172
	.4byte 0x726F7732
	.4byte 0x002D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D95
	.4byte 0x908AED82
	.4byte 0xCC93C782
	.4byte 0xDD8D9E82
	.4byte 0xDD8E9E8A
	.4byte 0xD43A2564
	.4byte 0x6D730A00
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D88B3
	.4byte 0x8F6B82CC
	.4byte 0x93C782DD
	.4byte 0x8D9E82DD
	.4byte 0x8E9E8AD4
	.4byte 0x3A25646D
	.4byte 0x730A0063
	.4byte 0x68617261
	.4byte 0x41746B00
	.4byte 0x63686172
	.4byte 0x61446566
	.4byte 0x00636861
	.4byte 0x72615375
	.4byte 0x70002D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x834C8383
	.4byte 0x8389834E
	.4byte 0x835E82CC
	.4byte 0x93C782DD
	.4byte 0x8D9E82DD
	.4byte 0x8E9E8AD4
	.4byte 0x3A25646D
	.4byte 0x730A0047
	.4byte 0x61756765
	.4byte 0x00476175
	.4byte 0x67654C00
	.4byte 0x47617567
	.4byte 0x65520047
	.4byte 0x61756765
	.4byte 0x45787000
	.4byte 0x4361704E
	.4byte 0x616D654C
	.4byte 0x00436170
	.4byte 0x57656170
	.4byte 0x6F6E4E61
	.4byte 0x6D654C00
	.4byte 0x4361704E
	.4byte 0x616D6552
	.4byte 0x00436170
	.4byte 0x57656170
	.4byte 0x6F6E4E61
	.4byte 0x6D655200
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D836F
	.4byte 0x8367838B
	.4byte 0x8F898AFA
	.4byte 0x89BB8E9E
	.4byte 0x8AD43A25
	.4byte 0x646D730A
	.4byte 0x00436C61
	.4byte 0x73734368
	.4byte 0x616E6765
	.4byte 0x0A004261
	.4byte 0x74746C65
	.4byte 0x456E7472
	.4byte 0x790A0073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6D706172
	.4byte 0x653A2070
	.4byte 0x6F73203E
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x73756273
	.4byte 0x74722070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617070
	.4byte 0x656E6420
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0076
	.4byte 0x6563746F
	.4byte 0x723A3A69
	.4byte 0x6E736572
	.4byte 0x74206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F70
	.4byte 0x7920636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A2070
	.4byte 0x6F73203E
	.4byte 0x20737472
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A007472
	.4byte 0x65653A3A
	.4byte 0x696E7365
	.4byte 0x7274206C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.byte 0x00, 0x00, 0x00
.endobj lbl_80270661

# .rodata:0x9408 | 0x80270F68 | size: 0xA8
.obj lbl_80270F68, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0077
	.4byte 0x696E312E
	.4byte 0x64627800
	.4byte 0x77696E31
	.4byte 0x00436C61
	.4byte 0x73734C69
	.4byte 0x7374004C
	.4byte 0x69676874
	.4byte 0x426F7800
	.4byte 0x4F6B4274
	.4byte 0x6E004361
	.4byte 0x6E63656C
	.4byte 0x42746E00
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
.endobj lbl_80270F68

# .rodata:0x94B0 | 0x80271010 | size: 0x28
.obj lbl_80271010, global
	.4byte 0x57696E64
	.4byte 0x6F77004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80271010

# .rodata:0x94D8 | 0x80271038 | size: 0xD0
.obj lbl_80271038, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0077
	.4byte 0x696E302E
	.4byte 0x64627800
	.4byte 0x50726576
	.4byte 0x69657757
	.4byte 0x696E0053
	.4byte 0x74617274
	.4byte 0x42746E00
	.4byte 0x57656170
	.4byte 0x6F6E4274
	.4byte 0x6E005465
	.4byte 0x78747572
	.4byte 0x6542746E
	.4byte 0x00456666
	.4byte 0x65637442
	.4byte 0x746E0042
	.4byte 0x6742746E
	.4byte 0x00426174
	.4byte 0x746C6542
	.4byte 0x746E0045
	.4byte 0x78697442
	.4byte 0x746E0073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
	.4byte 0x00000000
.endobj lbl_80271038

# .rodata:0x95A8 | 0x80271108 | size: 0xA8
.obj lbl_80271108, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0077
	.4byte 0x696E322E
	.4byte 0x64627800
	.4byte 0x77696E32
	.4byte 0x00416E69
	.4byte 0x6D654C69
	.4byte 0x7374004F
	.4byte 0x6B42746E
	.4byte 0x004C6F6F
	.4byte 0x7042746E
	.4byte 0x0043616E
	.4byte 0x63656C42
	.4byte 0x746E0073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
.endobj lbl_80271108

# .rodata:0x9650 | 0x802711B0 | size: 0xB9
.obj lbl_802711B0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x5465726D
	.4byte 0x696E6174
	.4byte 0x6500536B
	.4byte 0x6970004F
	.4byte 0x70656E65
	.4byte 0x64004D69
	.4byte 0x6E650046
	.4byte 0x72616769
	.4byte 0x6C650055
	.4byte 0x6E757365
	.4byte 0x6400546F
	.4byte 0x72636800
	.4byte 0x53686F6F
	.4byte 0x74657200
	.4byte 0x556E7573
	.4byte 0x65643200
	.4byte 0x50697400
	.4byte 0x526F636B
	.4byte 0x00546D70
	.4byte 0x00446F6F
	.4byte 0x724F7065
	.4byte 0x6E656400
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x65640054
	.4byte 0x426F784F
	.4byte 0x70656E65
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65566973
	.4byte 0x69746564
	.4byte 0x0056696C
	.4byte 0x6C616765
	.4byte 0x44657374
	.4byte 0x726F7965
	.4byte 0x64004661
	.4byte 0x6C6C6564
	.4byte 0x50697400
	.4byte 0x46616C6C
	.4byte 0x6564526F
	.4byte 0x636B0041
	.4byte 0x6E696D61
	.4byte 0x74656400
	.4byte 0x48696465
	.byte 0x00
.endobj lbl_802711B0

# .rodata:0x9709 | 0x80271269 | size: 0x10
.obj lbl_80271269, global
	.string "E_BattlePreview"
.endobj lbl_80271269

# .rodata:0x9719 | 0x80271279 | size: 0x7
.obj lbl_80271279, global
	.string "_b.tpl"
.endobj lbl_80271279

# .rodata:0x9720 | 0x80271280 | size: 0x2E0
.obj lbl_80271280, global
	.4byte 0x2E74706C
	.4byte 0x00617272
	.4byte 0x6F770044
	.4byte 0x65736B74
	.4byte 0x6F700064
	.4byte 0x65736B74
	.4byte 0x6F700063
	.4byte 0x616D3000
	.4byte 0x63616D43
	.4byte 0x68617261
	.4byte 0x30005445
	.4byte 0x58540063
	.4byte 0x6C617373
	.4byte 0x00456666
	.4byte 0x6563744C
	.4byte 0x69737400
	.4byte 0x54657272
	.4byte 0x61696E4C
	.4byte 0x69737400
	.4byte 0x536B794C
	.4byte 0x69737400
	.4byte 0x82C882B5
	.4byte 0x00007A64
	.4byte 0x62782F00
	.4byte 0x5F746167
	.4byte 0x2E646278
	.4byte 0x0077000A
	.4byte 0x007B0A00
	.4byte 0x09636C61
	.4byte 0x7373094D
	.4byte 0x6F74696F
	.4byte 0x6E546167
	.4byte 0x0D0A0009
	.4byte 0x6E616D65
	.4byte 0x0925730D
	.4byte 0x0A00096D
	.4byte 0x6F74696F
	.4byte 0x6E092573
	.4byte 0x0D0A0009
	.4byte 0x6672616D
	.4byte 0x65092564
	.4byte 0x0D0A007D
	.4byte 0x0D0A005C
	.4byte 0x0D0A0074
	.4byte 0x65737400
	.4byte 0x616D7231
	.4byte 0x007A752F
	.4byte 0x002F0041
	.4byte 0x63746F72
	.4byte 0x00736B79
	.4byte 0x30004D6F
	.4byte 0x64656C00
	.4byte 0x736B7900
	.4byte 0x7A62672F
	.4byte 0x00616E69
	.4byte 0x6D650064
	.4byte 0x65666175
	.4byte 0x6C740042
	.4byte 0x6174746C
	.4byte 0x65546572
	.4byte 0x7261696E
	.4byte 0x00626700
	.4byte 0x57656170
	.4byte 0x6F6E0077
	.4byte 0x6561706F
	.4byte 0x6E30006E
	.4byte 0x6F007877
	.4byte 0x702F002E
	.4byte 0x64627800
	.4byte 0x63686172
	.4byte 0x6130005F
	.4byte 0x70726D2E
	.4byte 0x64627800
	.4byte 0x5F002E63
	.4byte 0x6D70002E
	.4byte 0x70616B00
	.4byte 0x7A746F6F
	.4byte 0x6C2F0073
	.4byte 0x79737465
	.4byte 0x6D2E6462
	.4byte 0x78007072
	.4byte 0x65766965
	.4byte 0x772E6462
	.4byte 0x78006C65
	.4byte 0x6E73666C
	.4byte 0x6172652E
	.4byte 0x64627800
	.4byte 0x636C6173
	.4byte 0x734C6973
	.4byte 0x742E6462
	.4byte 0x78007765
	.4byte 0x61706F6E
	.4byte 0x4C697374
	.4byte 0x2E646278
	.4byte 0x0062674C
	.4byte 0x6973742E
	.4byte 0x64627800
	.4byte 0x65666665
	.4byte 0x63744C69
	.4byte 0x73742E64
	.4byte 0x62780042
	.4byte 0x6174746C
	.4byte 0x65507265
	.4byte 0x76696577
	.4byte 0x0A007374
	.4byte 0x72696E67
	.4byte 0x20636F6D
	.4byte 0x70617265
	.4byte 0x3A20706F
	.4byte 0x73203E20
	.4byte 0x6C656E0A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617070
	.4byte 0x656E6420
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0076
	.4byte 0x6563746F
	.4byte 0x723A3A69
	.4byte 0x6E736572
	.4byte 0x74206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_80271280

# .rodata:0x9A00 | 0x80271560 | size: 0xF8
.obj lbl_80271560, global
	.4byte 0x74657874
	.4byte 0x006E6567
	.4byte 0x61006365
	.4byte 0x6E746572
	.4byte 0x0073697A
	.4byte 0x65004361
	.4byte 0x7074696F
	.4byte 0x6E006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61737369
	.4byte 0x676E2070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A7265
	.4byte 0x706C6163
	.4byte 0x6520706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
.endobj lbl_80271560

# .rodata:0x9AF8 | 0x80271658 | size: 0x50
.obj lbl_80271658, global
	.4byte 0x706F7300
	.4byte 0x726F7400
	.4byte 0x7363616C
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
	.4byte 0x00000000
.endobj lbl_80271658

# .rodata:0x9B48 | 0x802716A8 | size: 0x88
.obj lbl_802716A8, global
	.4byte 0x706F7300
	.4byte 0x4C617965
	.4byte 0x72006465
	.4byte 0x6661756C
	.4byte 0x74006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_802716A8

# .rodata:0x9BD0 | 0x80271730 | size: 0x130
.obj lbl_80271730, global
	.4byte 0x00706172
	.4byte 0x74730073
	.4byte 0x63726F6C
	.4byte 0x6C426172
	.4byte 0x56007769
	.4byte 0x6E626F78
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650076
	.4byte 0x6563746F
	.4byte 0x723A3A61
	.4byte 0x73736967
	.4byte 0x6E206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x76656374
	.4byte 0x6F723A3A
	.4byte 0x696E7365
	.4byte 0x7274206C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A72
	.4byte 0x65706C61
	.4byte 0x63652070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00000000
.endobj lbl_80271730

# .rodata:0x9D00 | 0x80271860 | size: 0x1D0
.obj lbl_80271860, global
	.4byte 0x002E6761
	.4byte 0x00666F6C
	.4byte 0x64657200
	.4byte 0x2F006D6F
	.4byte 0x64656C00
	.4byte 0x6E6F5465
	.4byte 0x784C6F61
	.4byte 0x64002E63
	.4byte 0x6D70002E
	.4byte 0x67002E67
	.4byte 0x73002E74
	.4byte 0x706C0025
	.4byte 0x732082AA
	.4byte 0x82C882A2
	.4byte 0x81498149
	.4byte 0x81490A00
	.4byte 0x4D6F6465
	.4byte 0x6C007374
	.4byte 0x72696E67
	.4byte 0x20636F6D
	.4byte 0x70617265
	.4byte 0x3A20706F
	.4byte 0x73203E20
	.4byte 0x6C656E0A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A73
	.4byte 0x75627374
	.4byte 0x7220706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61707065
	.4byte 0x6E642070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A007374
	.4byte 0x72696E67
	.4byte 0x20636F70
	.4byte 0x7920636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A2070
	.4byte 0x6F73203E
	.4byte 0x20737472
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A7265
	.4byte 0x706C6163
	.4byte 0x6520706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x74726565
	.4byte 0x3A3A696E
	.4byte 0x73657274
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0000
	.4byte 0x00000000
.endobj lbl_80271860

# .rodata:0x9ED0 | 0x80271A30 | size: 0x120
.obj lbl_80271A30, global
	.4byte 0x00636C61
	.4byte 0x7373006E
	.4byte 0x616D6500
	.4byte 0x6C617965
	.4byte 0x72007368
	.4byte 0x6F770064
	.4byte 0x65666175
	.4byte 0x6C74004C
	.4byte 0x61796572
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6D70
	.4byte 0x6172653A
	.4byte 0x20706F73
	.4byte 0x203E206C
	.4byte 0x656E0A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_80271A30

# .rodata:0x9FF0 | 0x80271B50 | size: 0x100
.obj lbl_80271B50, global
	.4byte 0x003A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617373
	.4byte 0x69676E20
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x7070656E
	.4byte 0x6420706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650076
	.4byte 0x6563746F
	.4byte 0x723A3A69
	.4byte 0x6E736572
	.4byte 0x74206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
.endobj lbl_80271B50

# .rodata:0xA0F0 | 0x80271C50 | size: 0x108
.obj lbl_80271C50, global
	.4byte 0x7465784E
	.4byte 0x616D6500
	.4byte 0x63656C6C
	.4byte 0x00736361
	.4byte 0x6C650066
	.4byte 0x6C69705F
	.4byte 0x68006365
	.4byte 0x6E746572
	.4byte 0x00706167
	.4byte 0x65005069
	.4byte 0x63747572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61737369
	.4byte 0x676E2070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A7265
	.4byte 0x706C6163
	.4byte 0x6520706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
.endobj lbl_80271C50

# .rodata:0xA1F8 | 0x80271D58 | size: 0x58
.obj lbl_80271D58, global
	.4byte 0x72656374
	.4byte 0x00646565
	.4byte 0x70005265
	.4byte 0x63740064
	.4byte 0x65666175
	.4byte 0x6C740073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
	.4byte 0x00000000
.endobj lbl_80271D58

# .rodata:0xA250 | 0x80271DB0 | size: 0x48
.obj lbl_80271DB0, global
	.4byte 0x706F7300
	.4byte 0x72676261
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
.endobj lbl_80271DB0

# .rodata:0xA298 | 0x80271DF8 | size: 0x130
.obj lbl_80271DF8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x66696C65
	.4byte 0x4E616D65
	.4byte 0x0063656C
	.4byte 0x6C53697A
	.4byte 0x65007372
	.4byte 0x63506F73
	.4byte 0x00616464
	.4byte 0x00002E74
	.4byte 0x706C0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617373
	.4byte 0x69676E20
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x7070656E
	.4byte 0x6420706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A726570
	.4byte 0x6C616365
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0000
	.4byte 0x00000000
.endobj lbl_80271DF8

# .rodata:0xA3C8 | 0x80271F28 | size: 0x98
.obj lbl_80271F28, global
	.4byte 0x70617274
	.4byte 0x73006865
	.4byte 0x61640077
	.4byte 0x696E646F
	.4byte 0x77004465
	.4byte 0x736B746F
	.4byte 0x70006465
	.4byte 0x736B746F
	.4byte 0x70007469
	.4byte 0x746C6500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
.endobj lbl_80271F28

# .rodata:0xA460 | 0x80271FC0 | size: 0x120
.obj lbl_80271FC0, global
	.4byte 0x4C617965
	.4byte 0x72007061
	.4byte 0x72656E74
	.4byte 0x436C6173
	.4byte 0x73007061
	.4byte 0x72656E74
	.4byte 0x00005769
	.4byte 0x6E646F77
	.4byte 0x0073697A
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F6D
	.4byte 0x70617265
	.4byte 0x3A20706F
	.4byte 0x73203E20
	.4byte 0x6C656E0A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A726570
	.4byte 0x6C616365
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0000
	.4byte 0x00000000
.endobj lbl_80271FC0

# .rodata:0xA580 | 0x802720E0 | size: 0x150
.obj lbl_802720E0, global
	.4byte 0x726F6F74
	.4byte 0x00005445
	.4byte 0x5854006E
	.4byte 0x616D6500
	.4byte 0x6D6F7469
	.4byte 0x6F6E0066
	.4byte 0x72616D65
	.4byte 0x006D6F64
	.4byte 0x656C0074
	.4byte 0x61674669
	.4byte 0x6C650066
	.4byte 0x6F674F66
	.4byte 0x66006C6F
	.4byte 0x6F700073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6D706172
	.4byte 0x653A2070
	.4byte 0x6F73203E
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61737369
	.4byte 0x676E2070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A007665
	.4byte 0x63746F72
	.4byte 0x3A3A696E
	.4byte 0x73657274
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A72
	.4byte 0x65706C61
	.4byte 0x63652070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802720E0

# .rodata:0xA6D0 | 0x80272230 | size: 0x1B8
.obj lbl_80272230, global
	.4byte 0x636C6173
	.4byte 0x73004C61
	.4byte 0x79657200
	.4byte 0x4F626A00
	.4byte 0x4D6F6465
	.4byte 0x6C004361
	.4byte 0x6D657261
	.4byte 0x0043616D
	.4byte 0x65726141
	.4byte 0x6E696D65
	.4byte 0x00526563
	.4byte 0x74004163
	.4byte 0x746F7200
	.4byte 0x54657874
	.4byte 0x75726500
	.4byte 0x50696374
	.4byte 0x75726500
	.4byte 0x4465736B
	.4byte 0x746F7000
	.4byte 0x57696E64
	.4byte 0x6F770043
	.4byte 0x61707469
	.4byte 0x6F6E0042
	.4byte 0x7574746F
	.4byte 0x6E004C69
	.4byte 0x7374426F
	.4byte 0x7800536C
	.4byte 0x69646572
	.4byte 0x00436F6D
	.4byte 0x626F426F
	.4byte 0x78004E75
	.4byte 0x6D626572
	.4byte 0x00546572
	.4byte 0x7261696E
	.4byte 0x00576561
	.4byte 0x706F6E00
	.4byte 0x4C656E73
	.4byte 0x466C6172
	.4byte 0x65004761
	.4byte 0x75676500
	.4byte 0x56426F78
	.4byte 0x00627566
	.4byte 0x6653697A
	.4byte 0x65005445
	.4byte 0x58540000
	.4byte 0x64656661
	.4byte 0x756C7400
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6D7061
	.4byte 0x72653A20
	.4byte 0x706F7320
	.4byte 0x3E206C65
	.4byte 0x6E0A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617373
	.4byte 0x69676E20
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A72
	.4byte 0x65706C61
	.4byte 0x63652070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80272230

# .rodata:0xA888 | 0x802723E8 | size: 0x88
.obj lbl_802723E8, global
	.4byte 0x62757474
	.4byte 0x6F6E0074
	.4byte 0x65787400
	.4byte 0x63757272
	.4byte 0x656E7400
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
.endobj lbl_802723E8

# .rodata:0xA910 | 0x80272470 | size: 0x168
.obj lbl_80272470, global
	.4byte 0x00656E61
	.4byte 0x626C6500
	.4byte 0x656E7469
	.4byte 0x7479436C
	.4byte 0x61737300
	.4byte 0x656E7469
	.4byte 0x74794E61
	.4byte 0x6D650065
	.4byte 0x6E746974
	.4byte 0x794E616D
	.4byte 0x65310065
	.4byte 0x6E746974
	.4byte 0x794E616D
	.4byte 0x65320064
	.4byte 0x65737400
	.4byte 0x6F666673
	.4byte 0x00617474
	.4byte 0x72616374
	.4byte 0x00657965
	.4byte 0x43656E74
	.4byte 0x6572007A
	.4byte 0x6F6F6D00
	.4byte 0x64697374
	.4byte 0x00616363
	.4byte 0x656C6500
	.4byte 0x73706565
	.4byte 0x64004361
	.4byte 0x6D657261
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6D70
	.4byte 0x6172653A
	.4byte 0x20706F73
	.4byte 0x203E206C
	.4byte 0x656E0A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
.endobj lbl_80272470

# .rodata:0xAA78 | 0x802725D8 | size: 0x3D
.obj lbl_802725D8, global
	.4byte 0x455F4D43
	.4byte 0x4D6F756E
	.4byte 0x740093FA
	.4byte 0x967B8CEA
	.4byte 0x00456E67
	.4byte 0x6C697368
	.4byte 0x00476572
	.4byte 0x6D616E00
	.4byte 0x4672656E
	.4byte 0x63680053
	.4byte 0x70616E69
	.4byte 0x73680049
	.4byte 0x74616C69
	.4byte 0x616E0044
	.4byte 0x75746368
	.byte 0x00
.endobj lbl_802725D8

# .rodata:0xAAB5 | 0x80272615 | size: 0xB
.obj lbl_80272615, global
	.string "E_MCCreate"
.endobj lbl_80272615

# .rodata:0xAAC0 | 0x80272620 | size: 0x9
.obj lbl_80272620, global
	.string "E_MCRead"
.endobj lbl_80272620

# .rodata:0xAAC9 | 0x80272629 | size: 0xA
.obj lbl_80272629, global
	.string "E_MCWrite"
.endobj lbl_80272629

# .rodata:0xAAD3 | 0x80272633 | size: 0xA
.obj lbl_80272633, global
	.string "E_MCExist"
.endobj lbl_80272633

# .rodata:0xAADD | 0x8027263D | size: 0x243
.obj lbl_8027263D, global
	.4byte 0x455F4D43
	.4byte 0x466F726D
	.4byte 0x61740046
	.4byte 0x49524545
	.4byte 0x4D424C45
	.4byte 0x4D384A00
	.4byte 0x4D435772
	.4byte 0x69746528
	.4byte 0x2982CC8F
	.4byte 0x88979D8E
	.4byte 0x9E8AD43A
	.4byte 0x25646D73
	.4byte 0x0A000077
	.4byte 0x696E646F
	.4byte 0x772F6361
	.4byte 0x72646963
	.4byte 0x6F6E2E74
	.4byte 0x706C004D
	.4byte 0x43526561
	.4byte 0x64282982
	.4byte 0xCC8F8897
	.4byte 0x9D8E9E8A
	.4byte 0xD43A2564
	.4byte 0x6D730A00
	.4byte 0x4D434372
	.4byte 0x65617465
	.4byte 0x282982CC
	.4byte 0x8F88979D
	.4byte 0x8E9E8AD4
	.4byte 0x3A25646D
	.4byte 0x730A0057
	.4byte 0x4F524B49
	.4byte 0x4E470055
	.4byte 0x4E4C4F43
	.4byte 0x4B454400
	.4byte 0x52454144
	.4byte 0x592E2E2E
	.4byte 0x90B38FED
	.4byte 0x00425553
	.4byte 0x592E2E2E
	.4byte 0x8F88979D
	.4byte 0x92860057
	.4byte 0x524F4E47
	.4byte 0x44455649
	.4byte 0x43452E2E
	.4byte 0x2E88D98F
	.4byte 0xED82C883
	.4byte 0x66836F83
	.4byte 0x43835800
	.4byte 0x4E4F4341
	.4byte 0x52442E2E
	.4byte 0x2E834A81
	.4byte 0x5B836882
	.4byte 0xAA91B68D
	.4byte 0xDD82B582
	.4byte 0xC882A200
	.4byte 0x4E4F4649
	.4byte 0x4C452E2E
	.4byte 0x2E837483
	.4byte 0x40834383
	.4byte 0x8B82AA91
	.4byte 0xB68DDD82
	.4byte 0xB582C882
	.4byte 0xA200494F
	.4byte 0x4552524F
	.4byte 0x522E2E2E
	.4byte 0x93FC8F6F
	.4byte 0x97CD8347
	.4byte 0x8389815B
	.4byte 0x0042524F
	.4byte 0x4B454E2E
	.4byte 0x2E2E89F3
	.4byte 0x82EA82BD
	.4byte 0x83818382
	.4byte 0x838A815B
	.4byte 0x834A815B
	.4byte 0x83680045
	.4byte 0x58495354
	.4byte 0x2E2E2E91
	.4byte 0xB68DDD82
	.4byte 0xB782E900
	.4byte 0x4E4F454E
	.4byte 0x542E2E2E
	.4byte 0x8BF382AB
	.4byte 0x83478393
	.4byte 0x8367838A
	.4byte 0x82CC9573
	.4byte 0x91AB0049
	.4byte 0x4E535350
	.4byte 0x4143452E
	.4byte 0x2E2E004E
	.4byte 0x4F504552
	.4byte 0x4D2E2E2E
	.4byte 0x004C494D
	.4byte 0x49542E2E
	.4byte 0x2E8CC08A
	.4byte 0x45004E41
	.4byte 0x4D45544F
	.4byte 0x4F4C4F4E
	.4byte 0x472E2E2E
	.4byte 0x96BC914F
	.4byte 0x82AA92B7
	.4byte 0x82B782AC
	.4byte 0x82E90045
	.4byte 0x4E434F44
	.4byte 0x494E472E
	.4byte 0x2E2E8A43
	.4byte 0x8A4F8374
	.4byte 0x8348815B
	.4byte 0x837D8362
	.4byte 0x83678DCF
	.4byte 0x82DD8381
	.4byte 0x8382838A
	.4byte 0x815B834A
	.4byte 0x815B8368
	.4byte 0x0043414E
	.4byte 0x43454C45
	.4byte 0x442E2E2E
	.4byte 0x834C8383
	.4byte 0x8393835A
	.4byte 0x838B82B3
	.4byte 0x82EA82BD
	.4byte 0x00464154
	.4byte 0x414C5F45
	.4byte 0x52524F52
	.4byte 0x2E2E2E92
	.4byte 0x7696BD93
	.4byte 0x4982C883
	.4byte 0x47838981
	.4byte 0x5B002573
	.4byte 0x0A004746
	.4byte 0x454A3031
	.4byte 0x00474645
	.4byte 0x45303100
	.4byte 0x433A5C46
	.4byte 0x45382E6D
	.4byte 0x6369006C
	.4byte 0x656E6774
	.4byte 0x683D2564
	.4byte 0x0A00837D
	.4byte 0x83458393
	.4byte 0x83678E9E
	.4byte 0x8AD43A25
	.4byte 0x64202564
	.byte 0x0A, 0x00, 0x00
.endobj lbl_8027263D

# five alt_ global names at 0x80272880 for fn_800ECD20's per-site fragment
# addresses (row 837 lever, row 127 precedent, alt_80277A20 pattern): distinct
# names defeat the GVN merge of the repeated lbl_80272880+0x14 call args, so
# each site recomputes its lis/addi chain like the DOL. The alt_ spelling keeps
# them out of the referential scan (no lbl_/fn_ prefix) and out of symbols.txt
# (dtk split collapses duplicate .rodata rows per address).
# .rodata:0xAD20 | 0x80272880 | size: 0x248
.obj lbl_80272880, global
.sym alt_80272880_b, global
.sym alt_80272880_c, global
.sym alt_80272880_d, global
.sym alt_80272880_e, global
.sym alt_80272880_f, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x25303264
	.4byte 0x3A200081
	.4byte 0x40814600
	.4byte 0x8140007A
	.4byte 0x746F6F6C
	.4byte 0x2F006261
	.4byte 0x74746C65
	.4byte 0x57696E2E
	.4byte 0x64627800
	.4byte 0x62617474
	.4byte 0x6C655769
	.4byte 0x6E00436C
	.4byte 0x61737342
	.4byte 0x6F784C00
	.4byte 0x436C6173
	.4byte 0x73426F78
	.4byte 0x5200436C
	.4byte 0x61737342
	.4byte 0x6F785300
	.4byte 0x54657842
	.4byte 0x6F784C00
	.4byte 0x54657842
	.4byte 0x6F785200
	.4byte 0x54657842
	.4byte 0x6F785300
	.4byte 0x57656170
	.4byte 0x6F6E426F
	.4byte 0x784C0057
	.4byte 0x6561706F
	.4byte 0x6E426F78
	.4byte 0x52005765
	.4byte 0x61706F6E
	.4byte 0x426F7853
	.4byte 0x00546572
	.4byte 0x7261696E
	.4byte 0x426F7800
	.4byte 0x536B7942
	.4byte 0x6F780042
	.4byte 0x676D426F
	.4byte 0x78004163
	.4byte 0x74696F6E
	.4byte 0x426F784C
	.4byte 0x00416374
	.4byte 0x696F6E42
	.4byte 0x6F785200
	.4byte 0x536B696C
	.4byte 0x6C426F78
	.4byte 0x00536B69
	.4byte 0x6C6C426F
	.4byte 0x78320052
	.4byte 0x65747572
	.4byte 0x6E466C61
	.4byte 0x67004C69
	.4byte 0x67687446
	.4byte 0x6C616700
	.4byte 0x44697374
	.4byte 0x616E6365
	.4byte 0x426F7800
	.4byte 0x5175616B
	.4byte 0x65426F78
	.4byte 0x00436C61
	.4byte 0x73734368
	.4byte 0x67426F78
	.4byte 0x00536571
	.4byte 0x4C697374
	.4byte 0x00416464
	.4byte 0x42746E00
	.4byte 0x44656C65
	.4byte 0x74654274
	.4byte 0x6E00436C
	.4byte 0x65617242
	.4byte 0x746E004F
	.4byte 0x6B42746E
	.4byte 0x0043616E
	.4byte 0x63656C42
	.4byte 0x746E0030
	.4byte 0x313A208D
	.4byte 0xB681468D
	.4byte 0x558C8281
	.4byte 0x40814081
	.4byte 0x40814696
	.4byte 0xBD928600
	.4byte 0x30323A20
	.4byte 0x89458146
	.4byte 0x8D558C82
	.4byte 0x81408140
	.4byte 0x81408146
	.4byte 0x96BD9286
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A726570
	.4byte 0x6C616365
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0000
	.4byte 0x00000000
.endobj lbl_80272880

# .rodata:0xAF68 | 0x80272AC8 | size: 0xE8
.obj lbl_80272AC8, global
	.4byte 0x2564007A
	.4byte 0x746F6F6C
	.4byte 0x2F007769
	.4byte 0x6E332E64
	.4byte 0x62780077
	.4byte 0x696E3300
	.4byte 0x416E696D
	.4byte 0x65536C69
	.4byte 0x64657200
	.4byte 0x506C6179
	.4byte 0x42746E00
	.4byte 0x53746F70
	.4byte 0x42746E00
	.4byte 0x4E657874
	.4byte 0x42746E00
	.4byte 0x50726576
	.4byte 0x42746E00
	.4byte 0x43616E63
	.4byte 0x656C4274
	.4byte 0x6E005461
	.4byte 0x6742746E
	.4byte 0x00526563
	.4byte 0x69657665
	.4byte 0x54616700
	.4byte 0x4672616D
	.4byte 0x65436E74
	.4byte 0x00467261
	.4byte 0x6D65546F
	.4byte 0x74616C00
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
.endobj lbl_80272AC8

# .rodata:0xB050 | 0x80272BB0 | size: 0x50
.obj lbl_80272BB0, global
	.4byte 0x70617274
	.4byte 0x73007769
	.4byte 0x6E626F78
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80272BB0

# .rodata:0xB0A0 | 0x80272C00 | size: 0x64
.obj lbl_80272C00, global
	.4byte lbl_80272C64
	.4byte lbl_80272C66
	.4byte lbl_80272C68
	.4byte lbl_80272C6A
	.4byte lbl_80272C6C
	.4byte lbl_80272C71
	.4byte lbl_80272C7C
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x3F800000
	.4byte 0x3F000000
	.4byte 0x00000000
	.4byte 0x3F000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_80272C00

# .rodata:0xB104 | 0x80272C64 | size: 0x2
.obj lbl_80272C64, global
	.string "-"
.endobj lbl_80272C64

# .rodata:0xB106 | 0x80272C66 | size: 0x2
.obj lbl_80272C66, global
	.string "C"
.endobj lbl_80272C66

# .rodata:0xB108 | 0x80272C68 | size: 0x2
.obj lbl_80272C68, global
	.string "B"
.endobj lbl_80272C68

# .rodata:0xB10A | 0x80272C6A | size: 0x2
.obj lbl_80272C6A, global
	.string "A"
.endobj lbl_80272C6A

# .rodata:0xB10C | 0x80272C6C | size: 0x5
.obj lbl_80272C6C, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_80272C6C

# .rodata:0xB111 | 0x80272C71 | size: 0xB
.obj lbl_80272C71, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_80272C71

# .rodata:0xB11C | 0x80272C7C | size: 0x5
.obj lbl_80272C7C, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80272C7C

# .rodata:0xB121 | 0x80272C81 | size: 0x67
.obj lbl_80272C81, global
	.4byte 0x455F4D61
	.4byte 0x70536861
	.4byte 0x64657200
	.4byte 0x6D61705F
	.4byte 0x62617365
	.4byte 0x006D6170
	.4byte 0x5F77616C
	.4byte 0x6C006D61
	.4byte 0x705F7761
	.4byte 0x74657200
	.4byte 0x6B626772
	.4byte 0x6F756E64
	.4byte 0x006B6267
	.4byte 0x726F756E
	.4byte 0x6430006B
	.4byte 0x6267726F
	.4byte 0x756E6431
	.4byte 0x006B6267
	.4byte 0x726F756E
	.4byte 0x6432006B
	.4byte 0x6267726F
	.4byte 0x756E6433
	.4byte 0x006B6277
	.4byte 0x61746572
	.4byte 0x00007265
	.byte 0x66, 0x00, 0x00
.endobj lbl_80272C81

# .rodata:0xB188 | 0x80272CE8 | size: 0x20
.obj lbl_80272CE8, global
	.4byte 0x0000FF00
	.4byte 0x01000000
	.4byte 0x0001FF01
	.4byte 0x01010000
	.4byte 0x00FFFFFF
	.4byte 0x01FF0000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80272CE8

# .rodata:0xB1A8 | 0x80272D08 | size: 0xA8
.obj lbl_80272D08, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00454944
	.4byte 0x5F4D4152
	.4byte 0x4B494E47
	.4byte 0x31004549
	.4byte 0x445F4D41
	.4byte 0x524B494E
	.4byte 0x47320053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x5552534F
	.4byte 0x525F4D41
	.4byte 0x505F4D4F
	.4byte 0x56453100
	.4byte 0x6574632F
	.4byte 0x63757274
	.4byte 0x2E670065
	.4byte 0x74632F63
	.4byte 0x7572742E
	.4byte 0x67730065
	.4byte 0x74632F63
	.4byte 0x7572742E
	.4byte 0x67610065
	.4byte 0x74632F63
	.4byte 0x7572622E
	.4byte 0x67006574
	.4byte 0x632F6375
	.4byte 0x72622E67
	.4byte 0x73006574
	.4byte 0x632F6375
	.4byte 0x72622E67
	.4byte 0x61006574
	.4byte 0x632F6375
	.4byte 0x72622E74
	.4byte 0x706C0000
	.4byte 0x00000000
.endobj lbl_80272D08

# .rodata:0xB250 | 0x80272DB0 | size: 0xE8
.obj lbl_80272DB0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004949
	.4byte 0x445F4F4E
	.4byte 0x41474552
	.4byte 0x00494944
	.4byte 0x5F464C55
	.4byte 0x54544552
	.4byte 0x00000000
.endobj lbl_80272DB0

# .rodata:0xB338 | 0x80272E98 | size: 0x4C
.obj lbl_80272E98, global
	.byte 0x00, 0xFD, 0x01, 0xFD, 0x01, 0x00, 0x00, 0xFE
	.byte 0x02, 0x01, 0xFE, 0x01, 0xFE, 0xFF, 0x01, 0xFF
	.byte 0xFF, 0x02, 0x00, 0xFF, 0x03, 0x01, 0xFF, 0x02
	.byte 0x02, 0xFF, 0x01, 0xFD, 0x00, 0x01, 0xFE, 0x00
	.byte 0x02, 0xFF, 0x00, 0x03, 0x01, 0x00, 0x03, 0x02
	.byte 0x00, 0x02, 0x03, 0x00, 0x01, 0xFE, 0x01, 0x01
	.byte 0xFF, 0x01, 0x02, 0x00, 0x01, 0x03, 0x01, 0x01
	.byte 0x02, 0x02, 0x01, 0x01, 0xFF, 0x02, 0x01, 0x00
	.byte 0x02, 0x02, 0x01, 0x02, 0x01, 0x00, 0x03, 0x01
	.byte 0x7F, 0x00, 0x00, 0x00
.endobj lbl_80272E98

# .rodata:0xB384 | 0x80272EE4 | size: 0x10
.obj lbl_80272EE4, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80272EE4

# .rodata:0xB394 | 0x80272EF4 | size: 0x10
.obj lbl_80272EF4, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80272EF4

# .rodata:0xB3A4 | 0x80272F04 | size: 0x10
.obj lbl_80272F04, global
	.4byte 0x00000000
	.4byte 0x0000FF00
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80272F04

# .rodata:0xB3B4 | 0x80272F14 | size: 0x10
.obj lbl_80272F14, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80272F14

# .rodata:0xB3C4 | 0x80272F24 | size: 0x10
.obj lbl_80272F24, global
	.4byte 0x00000000
	.4byte 0x0000FF00
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80272F24

# .rodata:0xB3D4 | 0x80272F34 | size: 0x10
.obj lbl_80272F34, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80272F34

# .rodata:0xB3E4 | 0x80272F44 | size: 0x4C
.obj lbl_80272F44, global
	.byte 0x00, 0xFD, 0x01, 0xFD, 0x01, 0x00, 0x00, 0xFE
	.byte 0x02, 0x01, 0xFE, 0x01, 0xFE, 0xFF, 0x01, 0xFF
	.byte 0xFF, 0x02, 0x00, 0xFF, 0x03, 0x01, 0xFF, 0x02
	.byte 0x02, 0xFF, 0x01, 0xFD, 0x00, 0x01, 0xFE, 0x00
	.byte 0x02, 0xFF, 0x00, 0x03, 0x01, 0x00, 0x03, 0x02
	.byte 0x00, 0x02, 0x03, 0x00, 0x01, 0xFE, 0x01, 0x01
	.byte 0xFF, 0x01, 0x02, 0x00, 0x01, 0x03, 0x01, 0x01
	.byte 0x02, 0x02, 0x01, 0x01, 0xFF, 0x02, 0x01, 0x00
	.byte 0x02, 0x02, 0x01, 0x02, 0x01, 0x00, 0x03, 0x01
	.byte 0x7F, 0x00, 0x00, 0x00
.endobj lbl_80272F44

# .rodata:0xB430 | 0x80272F90 | size: 0x38
.obj lbl_80272F90, global
	.4byte 0x00000065
	.4byte 0x00000064
	.4byte 0x000000FF
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x000003E9
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80272F90

# .rodata:0xB468 | 0x80272FC8 | size: 0x38
.obj lbl_80272FC8, global
	.4byte 0x000000CE
	.4byte 0x00000000
	.4byte 0x000000FF
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x000003E9
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80272FC8

# .rodata:0xB4A0 | 0x80273000 | size: 0x1BD
.obj lbl_80273000, global
	.4byte 0xFFFFFFFE
	.4byte fn_800FB308
	.4byte 0xFFFFFFFF
	.4byte fn_800FB2DC
	.4byte 0x00000000
	.4byte fn_800F8364
	.4byte 0x00000001
	.4byte fn_800FB0F0
	.4byte 0x00000002
	.4byte fn_800FB074
	.4byte 0x00000003
	.4byte fn_800FAF70
	.4byte 0x00000004
	.4byte fn_800FAEA4
	.4byte 0x00000005
	.4byte fn_800FAD94
	.4byte 0x00000006
	.4byte fn_800FAC6C
	.4byte 0x00000007
	.4byte fn_800FAC30
	.4byte 0x00000064
	.4byte fn_800FAB28
	.4byte 0x00000065
	.4byte fn_800FAA7C
	.4byte 0x00000066
	.4byte fn_800FAA50
	.4byte 0x00000067
	.4byte fn_800FA984
	.4byte 0x00000068
	.4byte fn_800FA8F0
	.4byte 0x00000069
	.4byte fn_800FA844
	.4byte 0x0000006A
	.4byte fn_800FA778
	.4byte 0x0000006B
	.4byte fn_800FA6CC
	.4byte 0x0000006C
	.4byte fn_800FA600
	.4byte 0x0000006D
	.4byte fn_800FA5D4
	.4byte 0x0000006E
	.4byte fn_800FA510
	.4byte 0x0000006F
	.4byte fn_800FA424
	.4byte 0x00000070
	.4byte fn_800FA360
	.4byte 0x00000071
	.4byte fn_800FA2B4
	.4byte 0x00000072
	.4byte fn_800FA254
	.4byte 0x00000073
	.4byte fn_800FA1A8
	.4byte 0x00000074
	.4byte fn_800FA0E4
	.4byte 0x000000C8
	.4byte fn_800F9FC4
	.4byte 0x000000C9
	.4byte fn_800F9E90
	.4byte 0x000000CA
	.4byte fn_800F9E64
	.4byte 0x000000CB
	.4byte fn_800F9DAC
	.4byte 0x000000CC
	.4byte fn_800F9C14
	.4byte 0x000000CD
	.4byte fn_800F9B58
	.4byte 0x000000CE
	.4byte fn_800F9A54
	.4byte 0x000000CF
	.4byte fn_800F9950
	.4byte 0x000000D0
	.4byte fn_800F9924
	.4byte 0x000000D1
	.4byte fn_800F977C
	.4byte 0x000000D2
	.4byte fn_800F9574
	.4byte 0x000000D3
	.4byte fn_800F94D4
	.4byte 0x000000D4
	.4byte fn_800F904C
	.4byte 0x000000D5
	.4byte fn_800F9020
	.4byte 0x000000D6
	.4byte fn_800F8FF4
	.4byte 0x000000D7
	.4byte fn_800F8E5C
	.4byte 0x000000D8
	.4byte fn_800F8C3C
	.4byte 0x000000D9
	.4byte fn_800F8994
	.4byte 0x000000DA
	.4byte fn_800F8868
	.4byte 0x000001F4
	.4byte fn_800F8780
	.4byte 0x000001F5
	.4byte fn_800F86D4
	.4byte 0x000001F6
	.4byte fn_800F85C8
	.4byte 0x00000258
	.4byte fn_800F8538
	.4byte 0x000003E8
	.4byte fn_800F8464
	.4byte 0x000003E9
	.4byte fn_800F8390
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80273000

# .rodata:0xB65D | 0x802731BD | size: 0xC
.obj lbl_802731BD, global
	.string "E_CP_Decide"
.endobj lbl_802731BD

# .rodata:0xB669 | 0x802731C9 | size: 0x7
.obj gap_06_802731C9_rodata, global
.hidden gap_06_802731C9_rodata
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj gap_06_802731C9_rodata

# .rodata:0xB670 | 0x802731D0 | size: 0x1D
.obj lbl_802731D0, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.byte 0x00
.endobj lbl_802731D0

# .rodata:0xB68D | 0x802731ED | size: 0x23
.obj lbl_802731ED, global
	.4byte 0x455F4350
	.4byte 0x5F506861
	.4byte 0x73654D61
	.4byte 0x696E0000
	.4byte 0x63705F64
	.4byte 0x6174612E
	.4byte 0x62696E00
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_802731ED

# .rodata:0xB6B0 | 0x80273210 | size: 0x10
.obj lbl_80273210, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80273210

# .rodata:0xB6C0 | 0x80273220 | size: 0x10
.obj lbl_80273220, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80273220

# .rodata:0xB6D0 | 0x80273230 | size: 0x3D
.obj lbl_80273230, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00000000
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80273230

# .rodata:0xB70D | 0x8027326D | size: 0x12
.obj lbl_8027326D, global
	.string "E_CpPutCorsorProc"
.endobj lbl_8027326D

# .rodata:0xB71F | 0x8027327F | size: 0xD
.obj lbl_8027327F, global
	.string "E_CP_Perform"
.endobj lbl_8027327F

# .rodata:0xB72C | 0x8027328C | size: 0xD
.obj lbl_8027328C, global
	.string "E_TaikiToken"
.endobj lbl_8027328C

# .rodata:0xB739 | 0x80273299 | size: 0x7
.obj gap_06_80273299_rodata, global
.hidden gap_06_80273299_rodata
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj gap_06_80273299_rodata

# .rodata:0xB740 | 0x802732A0 | size: 0x64
.obj lbl_802732A0, global
	.2byte 0x0000
	.2byte 0xFFFD
	.2byte 0xFFFF
	.2byte 0xFFFE
	.2byte 0x0000
	.2byte 0xFFFE
	.2byte 0x0001
	.2byte 0xFFFE
	.2byte 0xFFFE
	.2byte 0xFFFF
	.2byte 0xFFFF
	.2byte 0xFFFF
	.2byte 0x0000
	.2byte 0xFFFF
	.2byte 0x0001
	.2byte 0xFFFF
	.2byte 0x0002
	.2byte 0xFFFF
	.2byte 0xFFFD
	.2byte 0x0000
	.2byte 0xFFFE
	.2byte 0x0000
	.2byte 0xFFFF
	.2byte 0x0000
	.2byte 0x0001
	.2byte 0x0000
	.2byte 0x0002
	.2byte 0x0000
	.2byte 0x0003
	.2byte 0x0000
	.2byte 0xFFFE
	.2byte 0x0001
	.2byte 0xFFFF
	.2byte 0x0001
	.2byte 0x0000
	.2byte 0x0001
	.2byte 0x0001
	.2byte 0x0001
	.2byte 0x0002
	.2byte 0x0001
	.2byte 0xFFFF
	.2byte 0x0002
	.2byte 0x0000
	.2byte 0x0002
	.2byte 0x0001
	.2byte 0x0002
	.2byte 0x0000
	.2byte 0x0003
	.2byte 0x7FFF
	.2byte 0x7FFF
.endobj lbl_802732A0

# .rodata:0xB7A4 | 0x80273304 | size: 0x11C
.obj lbl_80273304, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004949
	.4byte 0x445F5452
	.4byte 0x45415355
	.4byte 0x52454B45
	.4byte 0x59004949
	.4byte 0x445F444F
	.4byte 0x4F524B45
	.4byte 0x59004949
	.4byte 0x445F524F
	.4byte 0x42424552
	.4byte 0x534B4559
	.4byte 0x00494944
	.4byte 0x5F53494C
	.4byte 0x454E4345
	.4byte 0x00494944
	.4byte 0x5F534C45
	.4byte 0x45500049
	.4byte 0x49445F42
	.4byte 0x45525345
	.4byte 0x524B0000
.endobj lbl_80273304

# .rodata:0xB8C0 | 0x80273420 | size: 0xB0
.obj lbl_80273420, global
	.4byte 0x25732C20
	.4byte 0x25732C20
	.4byte 0x25640A00
	.4byte 0x7A746F6F
	.4byte 0x6C2F0074
	.4byte 0x61675769
	.4byte 0x6E2E6462
	.4byte 0x78007461
	.4byte 0x6757696E
	.4byte 0x00546167
	.4byte 0x4C697374
	.4byte 0x004F6B42
	.4byte 0x746E0043
	.4byte 0x616E6365
	.4byte 0x6C42746E
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
.endobj lbl_80273420

# .rodata:0xB970 | 0x802734D0 | size: 0x1D
.obj lbl_802734D0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_802734D0

# .rodata:0xB98D | 0x802734ED | size: 0xF
.obj lbl_802734ED, global
	.string "BasesProxyDesc"
.endobj lbl_802734ED

# .rodata:0xB99C | 0x802734FC | size: 0x15
.obj lbl_802734FC, global
	.string "BasesResumeProxyDesc"
.endobj lbl_802734FC

# .rodata:0xB9B1 | 0x80273511 | size: 0x237
.obj lbl_80273511, global
	.4byte 0x42617365
	.4byte 0x73526570
	.4byte 0x6F727450
	.4byte 0x726F7879
	.4byte 0x44657363
	.4byte 0x00416B69
	.4byte 0x79616D61
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x3100556E
	.4byte 0x6C6F636B
	.4byte 0x20416C6C
	.4byte 0x20547574
	.4byte 0x6F726961
	.4byte 0x6C730053
	.4byte 0x7472696E
	.4byte 0x67205465
	.4byte 0x73740045
	.4byte 0x5F424D61
	.4byte 0x70506C70
	.4byte 0x68008E84
	.4byte 0x82CD8177
	.4byte 0x23583341
	.4byte 0x83548393
	.4byte 0x835F815B
	.4byte 0x83588367
	.4byte 0x815B8380
	.4byte 0x23788178
	.4byte 0x82C582B7
	.4byte 0x8142008E
	.4byte 0x8482CD81
	.4byte 0x77235834
	.4byte 0x36835483
	.4byte 0x93835F81
	.4byte 0x5B835883
	.4byte 0x67815B83
	.4byte 0x80237881
	.4byte 0x7882C582
	.4byte 0xB7814200
	.4byte 0x8E8482CD
	.4byte 0x81778354
	.4byte 0x8393835F
	.4byte 0x815B8358
	.4byte 0x8367815B
	.4byte 0x83808178
	.4byte 0x82C582B7
	.4byte 0x81420042
	.4byte 0x61736520
	.4byte 0x54657374
	.4byte 0x0053656C
	.4byte 0x65637420
	.4byte 0x5265696E
	.4byte 0x666F7263
	.4byte 0x656D656E
	.4byte 0x74005F6D
	.4byte 0x696B6174
	.4byte 0x615F6300
	.4byte 0x4D617263
	.4byte 0x68005072
	.4byte 0x652D4261
	.4byte 0x73652049
	.4byte 0x6E666F6D
	.4byte 0x6174696F
	.4byte 0x6E005265
	.4byte 0x73756D65
	.4byte 0x20426173
	.4byte 0x65205465
	.4byte 0x73740042
	.4byte 0x61736500
	.4byte 0x53747269
	.4byte 0x6E672045
	.4byte 0x64697465
	.4byte 0x72205465
	.4byte 0x73740046
	.4byte 0x696C6C20
	.4byte 0x53746F72
	.4byte 0x61676500
	.4byte 0x4949445F
	.4byte 0x56554C4E
	.4byte 0x45524152
	.4byte 0x59005666
	.4byte 0x5B25645D
	.4byte 0x203A2025
	.4byte 0x3764002D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D2D2D
	.4byte 0x2D2D0052
	.4byte 0x6174696F
	.4byte 0x203A2025
	.4byte 0x372E3466
	.4byte 0x25004272
	.4byte 0x69676874
	.4byte 0x3A202537
	.4byte 0x2E346600
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
	.4byte 0x0000002D
	.4byte 0x00430042
	.byte 0x00, 0x41, 0x00
.endobj lbl_80273511

# .rodata:0xBBE8 | 0x80273748 | size: 0x7
.obj lbl_80273748, global
	.string "Poison"
.endobj lbl_80273748

# .rodata:0xBBEF | 0x8027374F | size: 0x8
.obj lbl_8027374F, global
	.string "Confuse"
.endobj lbl_8027374F

# .rodata:0xBBF7 | 0x80273757 | size: 0x6
.obj lbl_80273757, global
	.string "Sleep"
.endobj lbl_80273757

# .rodata:0xBBFD | 0x8027375D | size: 0x8
.obj lbl_8027375D, global
	.string "Silence"
.endobj lbl_8027375D

# .rodata:0xBC05 | 0x80273765 | size: 0x6
.obj lbl_80273765, global
	.string "Shock"
.endobj lbl_80273765

# .rodata:0xBC0B | 0x8027376B | size: 0x9
.obj lbl_8027376B, global
	.string "Paralyse"
.endobj lbl_8027376B

# .rodata:0xBC14 | 0x80273774 | size: 0x1
.obj lbl_80273774, global
	.byte 0x00
.endobj lbl_80273774

# .rodata:0xBC15 | 0x80273775 | size: 0x8
.obj lbl_80273775, global
	.string "MShield"
.endobj lbl_80273775

# .rodata:0xBC1D | 0x8027377D | size: 0x6
.obj lbl_8027377D, global
	.string "Torch"
.endobj lbl_8027377D

# .rodata:0xBC23 | 0x80273783 | size: 0x5
.obj gap_06_80273783_rodata, global
.hidden gap_06_80273783_rodata
	.4byte 0x00000000
	.byte 0x00
.endobj gap_06_80273783_rodata

# .rodata:0xBC28 | 0x80273788 | size: 0x11
.obj lbl_80273788, global
	.string "Fonts/system.cms"
.endobj lbl_80273788

# .rodata:0xBC39 | 0x80273799 | size: 0x7
.obj gap_06_80273799_rodata, global
.hidden gap_06_80273799_rodata
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj gap_06_80273799_rodata

# .rodata:0xBC40 | 0x802737A0 | size: 0x108
.obj lbl_802737A0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004949
	.4byte 0x445F5452
	.4byte 0x45415355
	.4byte 0x52454B45
	.4byte 0x595F5546
	.4byte 0x58004949
	.4byte 0x445F444F
	.4byte 0x4F524B45
	.4byte 0x595F5546
	.4byte 0x58004949
	.4byte 0x445F524F
	.4byte 0x42424552
	.4byte 0x534B4559
	.4byte 0x5F554658
	.4byte 0x00000000
.endobj lbl_802737A0

# .rodata:0xBD48 | 0x802738A8 | size: 0x50
.obj lbl_802738A8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x8377838B
	.4byte 0x83768381
	.4byte 0x8362835A
	.4byte 0x815B8357
	.4byte 0x82AA936F
	.4byte 0x985E82B3
	.4byte 0x82EA82C4
	.4byte 0x82A282DC
	.4byte 0x82B982F1
	.4byte 0x00835883
	.4byte 0x4C838B96
	.4byte 0xBC82AA93
	.4byte 0x6F985E82
	.4byte 0xB382EA82
	.4byte 0xC482A282
	.4byte 0xDC82B982
	.4byte 0xF1000000
	.4byte 0x00000000
.endobj lbl_802738A8

# .rodata:0xBD98 | 0x802738F8 | size: 0x1D
.obj lbl_802738F8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_802738F8

# .rodata:0xBDB5 | 0x80273915 | size: 0x9B
.obj lbl_80273915, global
	.4byte 0x455F4469
	.4byte 0x73706F73
	.4byte 0x005F656E
	.4byte 0x676E005F
	.4byte 0x66697273
	.4byte 0x7400947A
	.4byte 0x9275834F
	.4byte 0x838B815B
	.4byte 0x837696BC
	.4byte 0x3A25730A
	.4byte 0x00005F54
	.4byte 0x5554005F
	.4byte 0x45560050
	.4byte 0x49445F49
	.4byte 0x4B45005F
	.4byte 0x6D696B61
	.4byte 0x74615F00
	.4byte 0x40328F6F
	.4byte 0x8CBB88CA
	.4byte 0x927582AA
	.4byte 0x968482DC
	.4byte 0x82C182C4
	.4byte 0x82A282E9
	.4byte 0x82CC82C5
	.4byte 0x947A9275
	.4byte 0x82C582AB
	.4byte 0x82DC82B9
	.4byte 0x82F13A28
	.4byte 0x25643A25
	.4byte 0x643A2573
	.4byte 0x2940310A
	.4byte 0x00947A92
	.4byte 0x753A2025
	.4byte 0x73203A20
	.4byte 0x25732028
	.4byte 0x783A2564
	.4byte 0x20793A25
	.4byte 0x64290A00
	.byte 0x00, 0x00, 0x00
.endobj lbl_80273915

# .rodata:0xBE50 | 0x802739B0 | size: 0xA8
.obj lbl_802739B0, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0077
	.4byte 0x7057696E
	.4byte 0x2E646278
	.4byte 0x00777057
	.4byte 0x696E0057
	.4byte 0x6561706F
	.4byte 0x6E4C6973
	.4byte 0x74004F6B
	.4byte 0x42746E00
	.4byte 0x43616E63
	.4byte 0x656C4274
	.4byte 0x6E007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
	.4byte 0x00000000
.endobj lbl_802739B0

# .rodata:0xBEF8 | 0x80273A58 | size: 0xA8
.obj lbl_80273A58, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0074
	.4byte 0x65785769
	.4byte 0x6E2E6462
	.4byte 0x78007465
	.4byte 0x7857696E
	.4byte 0x00546578
	.4byte 0x74757265
	.4byte 0x4C697374
	.4byte 0x004F6B42
	.4byte 0x746E0043
	.4byte 0x616E6365
	.4byte 0x6C42746E
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
.endobj lbl_80273A58

# .rodata:0xBFA0 | 0x80273B00 | size: 0x10
.obj lbl_80273B00, global
	.string "E_RectInstFader"
.endobj lbl_80273B00

# .rodata:0xBFB0 | 0x80273B10 | size: 0xC
.obj lbl_80273B10, global
	.string "E_RectCurve"
.endobj lbl_80273B10

# .rodata:0xBFBC | 0x80273B1C | size: 0x7
.obj lbl_80273B1C, global
	.string "E_Rect"
.endobj lbl_80273B1C

# .rodata:0xBFC3 | 0x80273B23 | size: 0xB
.obj lbl_80273B23, global
	.string "E_RectCtrl"
.endobj lbl_80273B23

# .rodata:0xBFCE | 0x80273B2E | size: 0x2
.obj gap_06_80273B2E_rodata, global
.hidden gap_06_80273B2E_rodata
	.2byte 0x0000
.endobj gap_06_80273B2E_rodata

# .rodata:0xBFD0 | 0x80273B30 | size: 0x10
.obj lbl_80273B30, global
	.4byte 0x00000018
	.4byte fn_8010B60C
	.4byte 0xFFFFFFFF
	.4byte 0x00000000
.endobj lbl_80273B30

# .rodata:0xBFE0 | 0x80273B40 | size: 0x38
.obj lbl_80273B40, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00494944
	.4byte 0x5F56554C
	.4byte 0x4E455241
	.4byte 0x52590049
	.4byte 0x49445F45
	.4byte 0x4C495849
	.4byte 0x52000000
.endobj lbl_80273B40

# .rodata:0xC018 | 0x80273B78 | size: 0x10
.obj lbl_80273B78, global
	.2byte 0x0001
	.2byte 0x0000
	.2byte 0xFFFF
	.2byte 0x0000
	.2byte 0x0000
	.2byte 0x0001
	.2byte 0x0000
	.2byte 0xFFFF
.endobj lbl_80273B78

# .rodata:0xC028 | 0x80273B88 | size: 0x10
.obj lbl_80273B88, global
	.4byte 0x00000000
	.4byte 0x0000FF01
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80273B88

# .rodata:0xC038 | 0x80273B98 | size: 0x10
.obj lbl_80273B98, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80273B98

# .rodata:0xC048 | 0x80273BA8 | size: 0x10
.obj lbl_80273BA8, global
	.4byte 0x00000000
	.4byte 0x0000FF01
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_80273BA8

# .rodata:0xC058 | 0x80273BB8 | size: 0x2D
.obj lbl_80273BB8, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x01000000
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80273BB8

# .rodata:0xC085 | 0x80273BE5 | size: 0x9
.obj lbl_80273BE5, global
	.string "IID_LIVE"
.endobj lbl_80273BE5

# .rodata:0xC08E | 0x80273BEE | size: 0xB
.obj lbl_80273BEE, global
	.string "IID_RELIVE"
.endobj lbl_80273BEE

# .rodata:0xC099 | 0x80273BF9 | size: 0xC
.obj lbl_80273BF9, global
	.string "IID_RECOVER"
.endobj lbl_80273BF9

# .rodata:0xC0A5 | 0x80273C05 | size: 0xB
.obj lbl_80273C05, global
	.string "IID_REBLOW"
.endobj lbl_80273C05

# .rodata:0xC0B0 | 0x80273C10 | size: 0xC
.obj lbl_80273C10, global
	.string "IID_RESERVE"
.endobj lbl_80273C10

# .rodata:0xC0BC | 0x80273C1C | size: 0x9
.obj lbl_80273C1C, global
	.string "IID_REST"
.endobj lbl_80273C1C

# .rodata:0xC0C5 | 0x80273C25 | size: 0xC
.obj lbl_80273C25, global
	.string "IID_SILENCE"
.endobj lbl_80273C25

# .rodata:0xC0D1 | 0x80273C31 | size: 0xA
.obj lbl_80273C31, global
	.string "IID_SLEEP"
.endobj lbl_80273C31

# .rodata:0xC0DB | 0x80273C3B | size: 0xC
.obj lbl_80273C3B, global
	.string "IID_BERSERK"
.endobj lbl_80273C3B

# .rodata:0xC0E7 | 0x80273C47 | size: 0x9
.obj lbl_80273C47, global
	.string "IID_WARP"
.endobj lbl_80273C47

# .rodata:0xC0F0 | 0x80273C50 | size: 0xB
.obj lbl_80273C50, global
	.string "IID_RESCUE"
.endobj lbl_80273C50

# .rodata:0xC0FB | 0x80273C5B | size: 0xA
.obj lbl_80273C5B, global
	.string "IID_TORCH"
.endobj lbl_80273C5B

# .rodata:0xC105 | 0x80273C65 | size: 0xD
.obj lbl_80273C65, global
	.string "IID_HAMMERNE"
.endobj lbl_80273C65

# .rodata:0xC112 | 0x80273C72 | size: 0xB
.obj lbl_80273C72, global
	.string "IID_UNLOCK"
.endobj lbl_80273C72

# .rodata:0xC11D | 0x80273C7D | size: 0xC
.obj lbl_80273C7D, global
	.string "IID_MSHIELD"
.endobj lbl_80273C7D

# .rodata:0xC129 | 0x80273C89 | size: 0x7
.obj gap_06_80273C89_rodata, global
.hidden gap_06_80273C89_rodata
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj gap_06_80273C89_rodata

# .rodata:0xC130 | 0x80273C90 | size: 0x2C
.obj lbl_80273C90, global
	.4byte lbl_80273D01
	.4byte lbl_80273D0B
	.4byte lbl_80273D10
	.4byte lbl_80273D17
	.4byte lbl_80273D1C
	.4byte lbl_80273D24
	.4byte lbl_80273D2B
	.4byte lbl_80273D31
	.4byte lbl_80273D39
	.4byte lbl_80273D41
	.4byte lbl_80273D45
.endobj lbl_80273C90

# .rodata:0xC15C | 0x80273CBC | size: 0x28
.obj lbl_80273CBC, global
	.4byte lbl_80273D4A
	.4byte lbl_80273D4E
	.4byte lbl_80273D59
	.4byte lbl_80273D64
	.4byte lbl_80273D6F
	.4byte lbl_80273D7E
	.4byte lbl_80273D8F
	.4byte lbl_80273D99
	.4byte lbl_80273DA4
	.4byte lbl_80273DAD
.endobj lbl_80273CBC

# .rodata:0xC184 | 0x80273CE4 | size: 0x1D
.obj lbl_80273CE4, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80273CE4

# .rodata:0xC1A1 | 0x80273D01 | size: 0xA
.obj lbl_80273D01, global
	.string "Terminate"
.endobj lbl_80273D01

# .rodata:0xC1AB | 0x80273D0B | size: 0x5
.obj lbl_80273D0B, global
	.string "Skip"
.endobj lbl_80273D0B

# .rodata:0xC1B0 | 0x80273D10 | size: 0x7
.obj lbl_80273D10, global
	.string "Opened"
.endobj lbl_80273D10

# .rodata:0xC1B7 | 0x80273D17 | size: 0x5
.obj lbl_80273D17, global
	.string "Mine"
.endobj lbl_80273D17

# .rodata:0xC1BC | 0x80273D1C | size: 0x8
.obj lbl_80273D1C, global
	.string "Fragile"
.endobj lbl_80273D1C

# .rodata:0xC1C4 | 0x80273D24 | size: 0x7
.obj lbl_80273D24, global
	.string "Unused"
.endobj lbl_80273D24

# .rodata:0xC1CB | 0x80273D2B | size: 0x6
.obj lbl_80273D2B, global
	.string "Torch"
.endobj lbl_80273D2B

# .rodata:0xC1D1 | 0x80273D31 | size: 0x8
.obj lbl_80273D31, global
	.string "Shooter"
.endobj lbl_80273D31

# .rodata:0xC1D9 | 0x80273D39 | size: 0x8
.obj lbl_80273D39, global
	.string "Unused2"
.endobj lbl_80273D39

# .rodata:0xC1E1 | 0x80273D41 | size: 0x4
.obj lbl_80273D41, global
	.string "Pit"
.endobj lbl_80273D41

# .rodata:0xC1E5 | 0x80273D45 | size: 0x5
.obj lbl_80273D45, global
	.string "Rock"
.endobj lbl_80273D45

# .rodata:0xC1EA | 0x80273D4A | size: 0x4
.obj lbl_80273D4A, global
	.string "Tmp"
.endobj lbl_80273D4A

# .rodata:0xC1EE | 0x80273D4E | size: 0xB
.obj lbl_80273D4E, global
	.string "DoorOpened"
.endobj lbl_80273D4E

# .rodata:0xC1F9 | 0x80273D59 | size: 0xB
.obj lbl_80273D59, global
	.string "RoofOpened"
.endobj lbl_80273D59

# .rodata:0xC204 | 0x80273D64 | size: 0xB
.obj lbl_80273D64, global
	.string "TBoxOpened"
.endobj lbl_80273D64

# .rodata:0xC20F | 0x80273D6F | size: 0xF
.obj lbl_80273D6F, global
	.string "VillageVisited"
.endobj lbl_80273D6F

# .rodata:0xC21E | 0x80273D7E | size: 0x11
.obj lbl_80273D7E, global
	.string "VillageDestroyed"
.endobj lbl_80273D7E

# .rodata:0xC22F | 0x80273D8F | size: 0xA
.obj lbl_80273D8F, global
	.string "FalledPit"
.endobj lbl_80273D8F

# .rodata:0xC239 | 0x80273D99 | size: 0xB
.obj lbl_80273D99, global
	.string "FalledRock"
.endobj lbl_80273D99

# .rodata:0xC244 | 0x80273DA4 | size: 0x9
.obj lbl_80273DA4, global
	.string "Animated"
.endobj lbl_80273DA4

# .rodata:0xC24D | 0x80273DAD | size: 0x4B
.obj lbl_80273DAD, global
	.4byte 0x48696465
	.4byte 0x00545482
	.4byte 0xCD82A082
	.4byte 0xE882DC82
	.4byte 0xB982F10A
	.4byte 0x003D3D3D
	.4byte 0x3D205454
	.4byte 0x203D3D3D
	.4byte 0x3D0A0023
	.4byte 0x2532643A
	.4byte 0x28253264
	.4byte 0x2C253264
	.4byte 0x292D2533
	.4byte 0x642C2533
	.4byte 0x642C2533
	.4byte 0x64205B25
	.4byte 0x735D0A00
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80273DAD

# .rodata:0xC298 | 0x80273DF8 | size: 0x8
.obj lbl_80273DF8, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_80273DF8

# .rodata:0xC2A0 | 0x80273E00 | size: 0x5
.obj lbl_80273E00, global
	.4byte 0x8EA98C52
	.byte 0x00
.endobj lbl_80273E00

# .rodata:0xC2A5 | 0x80273E05 | size: 0x5
.obj lbl_80273E05, global
	.4byte 0x93478C52
	.byte 0x00
.endobj lbl_80273E05

# .rodata:0xC2AA | 0x80273E0A | size: 0x5
.obj lbl_80273E0A, global
	.4byte 0x928697A7
	.byte 0x00
.endobj lbl_80273E0A

# .rodata:0xC2AF | 0x80273E0F | size: 0x6F9
.obj lbl_80273E0F, global
	.4byte 0x96A195FB
	.4byte 0x00004549
	.4byte 0x445F434C
	.4byte 0x4F55444F
	.4byte 0x46445553
	.4byte 0x54004549
	.4byte 0x445F5741
	.4byte 0x54455253
	.4byte 0x504C4153
	.4byte 0x48320045
	.4byte 0x49445F43
	.4byte 0x4C4F5544
	.4byte 0x4F46534E
	.4byte 0x4F57006E
	.4byte 0x6F006566
	.4byte 0x66004549
	.4byte 0x445F434C
	.4byte 0x4F55444F
	.4byte 0x46445553
	.4byte 0x54320045
	.4byte 0x49445F57
	.4byte 0x41544552
	.4byte 0x53504C41
	.4byte 0x53483300
	.4byte 0x4549445F
	.4byte 0x434C4F55
	.4byte 0x444F4653
	.4byte 0x4E4F5732
	.4byte 0x00454944
	.4byte 0x5F434C4F
	.4byte 0x55444F46
	.4byte 0x44555354
	.4byte 0x34004549
	.4byte 0x445F5741
	.4byte 0x54455253
	.4byte 0x504C4153
	.4byte 0x48350045
	.4byte 0x49445F43
	.4byte 0x4C4F5544
	.4byte 0x4F46534E
	.4byte 0x4F573400
	.4byte 0x4549445F
	.4byte 0x434C4F55
	.4byte 0x444F4644
	.4byte 0x55535435
	.4byte 0x00454944
	.4byte 0x5F574154
	.4byte 0x45525350
	.4byte 0x4C415348
	.4byte 0x36004549
	.4byte 0x445F434C
	.4byte 0x4F55444F
	.4byte 0x46534E4F
	.4byte 0x5735006C
	.4byte 0x5F68616E
	.4byte 0x6400725F
	.4byte 0x68616E64
	.4byte 0x005F0091
	.4byte 0x9682E800
	.4byte 0x666C6173
	.4byte 0x6800616D
	.4byte 0x72310061
	.4byte 0x6D723200
	.4byte 0x67656E31
	.4byte 0x0067656E
	.4byte 0x32006765
	.4byte 0x62310045
	.4byte 0x49445F43
	.4byte 0x4C4F5544
	.4byte 0x4F464455
	.4byte 0x53543300
	.4byte 0x4549445F
	.4byte 0x57415445
	.4byte 0x5253504C
	.4byte 0x41534834
	.4byte 0x00454944
	.4byte 0x5F434C4F
	.4byte 0x55444F46
	.4byte 0x534E4F57
	.4byte 0x33006B6E
	.4byte 0x6931006B
	.4byte 0x6E693200
	.4byte 0x6D697376
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F4D4F56
	.4byte 0x455F484F
	.4byte 0x52534531
	.4byte 0x0070616C
	.4byte 0x31007061
	.4byte 0x6C320070
	.4byte 0x616C3300
	.4byte 0x74696D74
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F4D4F56
	.4byte 0x455F484F
	.4byte 0x52534533
	.4byte 0x0062656C
	.4byte 0x69006265
	.4byte 0x74310062
	.4byte 0x65743200
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x4D4F5645
	.4byte 0x5F424541
	.4byte 0x53543100
	.4byte 0x62656331
	.4byte 0x00626563
	.4byte 0x32005346
	.4byte 0x585F4254
	.4byte 0x4C5F4D4F
	.4byte 0x56455F42
	.4byte 0x45415354
	.4byte 0x32007768
	.4byte 0x74310072
	.4byte 0x65643100
	.4byte 0x72656432
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F4D4F56
	.4byte 0x455F4452
	.4byte 0x41474F4E
	.4byte 0x31006472
	.4byte 0x656E0053
	.4byte 0x46585F42
	.4byte 0x544C5F4D
	.4byte 0x4F56455F
	.4byte 0x48554D41
	.4byte 0x4E310053
	.4byte 0x46585F42
	.4byte 0x544C5F4D
	.4byte 0x4F56455F
	.4byte 0x48554D41
	.4byte 0x4E32006E
	.4byte 0x65707300
	.4byte 0x6E657068
	.4byte 0x006D6973
	.4byte 0x74006C65
	.4byte 0x746F006C
	.4byte 0x65617200
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x4D4F5645
	.4byte 0x5F48554D
	.4byte 0x414E3300
	.4byte 0x77617231
	.4byte 0x0062726D
	.4byte 0x31006261
	.4byte 0x6D310068
	.4byte 0x656C6700
	.4byte 0x74696731
	.4byte 0x00746967
	.4byte 0x32005346
	.4byte 0x585F4254
	.4byte 0x4C5F4D4F
	.4byte 0x56455F48
	.4byte 0x554D414E
	.4byte 0x34005346
	.4byte 0x585F4254
	.4byte 0x4C5F4D4F
	.4byte 0x56455F53
	.4byte 0x414E4432
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F4D4F56
	.4byte 0x455F5341
	.4byte 0x4E443100
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x4D4F5645
	.4byte 0x5F574154
	.4byte 0x45523200
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x4D4F5645
	.4byte 0x5F574154
	.4byte 0x45523100
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x4D4F5645
	.4byte 0x5F534E4F
	.4byte 0x57320053
	.4byte 0x46585F42
	.4byte 0x544C5F4D
	.4byte 0x4F56455F
	.4byte 0x534E4F57
	.4byte 0x31005346
	.4byte 0x585F4254
	.4byte 0x4C5F4441
	.4byte 0x4D414745
	.4byte 0x5F535045
	.4byte 0x4349414C
	.4byte 0x32005346
	.4byte 0x585F4254
	.4byte 0x4C5F4441
	.4byte 0x4D414745
	.4byte 0x5F46494E
	.4byte 0x49534831
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x53504543
	.4byte 0x49414C31
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x444F574E
	.4byte 0x31005346
	.4byte 0x585F4254
	.4byte 0x4C5F4441
	.4byte 0x4D414745
	.4byte 0x5F555031
	.4byte 0x00534658
	.4byte 0x5F42544C
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x54485255
	.4byte 0x53543100
	.4byte 0x25730054
	.4byte 0x45585400
	.4byte 0x7465786E
	.4byte 0x756D0088
	.4byte 0xDA93AE91
	.4byte 0xAC937800
	.4byte 0x8AD48D87
	.4byte 0x82A20083
	.4byte 0x57838383
	.4byte 0x9383768D
	.4byte 0x558C8200
	.4byte 0x83578383
	.4byte 0x83938376
	.4byte 0x8D558C82
	.4byte 0x82510083
	.4byte 0x57838383
	.4byte 0x93837695
	.4byte 0x4B8E4500
	.4byte 0x83578383
	.4byte 0x83938376
	.4byte 0x8E7E82DF
	.4byte 0x00835783
	.4byte 0x83839383
	.4byte 0x76899C8B
	.4byte 0x600094F2
	.4byte 0x8D738C6E
	.4byte 0x008E7E82
	.4byte 0xDF94F282
	.4byte 0xD18B8E82
	.4byte 0xE8009196
	.4byte 0x82E889F1
	.4byte 0x90940083
	.4byte 0x5F838181
	.4byte 0x5B83578C
	.4byte 0xE391DE00
	.4byte 0x95E28AD4
	.4byte 0x91AC9378
	.4byte 0x0088DA93
	.4byte 0xAE95E28A
	.4byte 0xD491AC93
	.4byte 0x780091D2
	.4byte 0x8B4095E2
	.4byte 0x8AD491AC
	.4byte 0x93780091
	.4byte 0xE58C5E00
	.4byte 0x8D5C82A6
	.4byte 0x0089F194
	.4byte 0xF000286E
	.4byte 0x756C6C29
	.4byte 0x007A752F
	.4byte 0x002F002E
	.4byte 0x74706C00
	.4byte 0x63616D00
	.4byte 0x726F6F74
	.4byte 0x006D6F75
	.4byte 0x74680093
	.4byte 0x8A82B000
	.4byte 0x954B8E45
	.4byte 0x938A82B0
	.4byte 0x00899C8B
	.4byte 0x60938A82
	.4byte 0xB0005346
	.4byte 0x585F4254
	.4byte 0x4C5F4641
	.4byte 0x44455F44
	.4byte 0x49455F41
	.4byte 0x57415931
	.4byte 0x008E8096
	.4byte 0x530089F1
	.4byte 0x94F05F89
	.4byte 0xF194F000
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x4D495353
	.4byte 0x31004549
	.4byte 0x445F4D49
	.4byte 0x53530045
	.4byte 0x49445F4E
	.4byte 0x4F44414D
	.4byte 0x41474500
	.4byte 0x4549445F
	.4byte 0x4B5F5350
	.4byte 0x41524B5F
	.4byte 0x4E440053
	.4byte 0x46585F42
	.4byte 0x544C5F4E
	.4byte 0x4F5F4441
	.4byte 0x4D414745
	.4byte 0x3100835F
	.4byte 0x8381815B
	.4byte 0x83570057
	.4byte 0x696E646F
	.4byte 0x77004361
	.4byte 0x7074696F
	.4byte 0x6E008D55
	.4byte 0x8C820095
	.4byte 0x4B8E4500
	.4byte 0x899C8B60
	.4byte 0x00310032
	.4byte 0x008D558C
	.4byte 0x8232008D
	.4byte 0x558C8231
	.4byte 0x00954B8E
	.4byte 0x45320095
	.4byte 0x4B8E4531
	.4byte 0x0061736E
	.4byte 0x640090A0
	.4byte 0x91AB0091
	.4byte 0xD28B4000
	.4byte 0x919682E8
	.4byte 0x5F8D5C82
	.4byte 0xA6006578
	.4byte 0x31006578
	.4byte 0x32004549
	.4byte 0x445F4B5F
	.4byte 0x41545441
	.4byte 0x434B0045
	.4byte 0x49445F4B
	.4byte 0x5F53505F
	.4byte 0x41545441
	.4byte 0x434B0072
	.4byte 0x656E6700
	.4byte 0x4163746F
	.4byte 0x72006465
	.4byte 0x6661756C
	.4byte 0x74006E6F
	.4byte 0x5F007374
	.4byte 0x72696E67
	.4byte 0x20636F6D
	.4byte 0x70617265
	.4byte 0x3A20706F
	.4byte 0x73203E20
	.4byte 0x6C656E0A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A73
	.4byte 0x75627374
	.4byte 0x7220706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61707065
	.4byte 0x6E642070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A007374
	.4byte 0x72696E67
	.4byte 0x20636F70
	.4byte 0x7920636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A2070
	.4byte 0x6F73203E
	.4byte 0x20737472
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A7265
	.4byte 0x706C6163
	.4byte 0x6520706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x74726565
	.4byte 0x3A3A696E
	.4byte 0x73657274
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_80273E0F

# .rodata:0xC9A8 | 0x80274508 | size: 0x101
.obj lbl_80274508, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x650093FA
	.4byte 0x967B8CEA
	.4byte 0x00456E67
	.4byte 0x6C697368
	.4byte 0x00476572
	.4byte 0x6D616E00
	.4byte 0x4672656E
	.4byte 0x63680053
	.4byte 0x70616E69
	.4byte 0x73680049
	.4byte 0x74616C69
	.4byte 0x616E0044
	.4byte 0x75746368
	.byte 0x00
.endobj lbl_80274508

# .rodata:0xCAA9 | 0x80274609 | size: 0x14
.obj lbl_80274609, global
	.string "BMapSallyCursorProc"
.endobj lbl_80274609

# .rodata:0xCABD | 0x8027461D | size: 0xD
.obj lbl_8027461D, global
	.string "E_SallyToken"
.endobj lbl_8027461D

# .rodata:0xCACA | 0x8027462A | size: 0x3AE
.obj lbl_8027462A, global
	.4byte 0x424D6170
	.4byte 0x53616C6C
	.4byte 0x7950726F
	.4byte 0x63005049
	.4byte 0x445F494B
	.4byte 0x45005265
	.4byte 0x73746F72
	.4byte 0x6553616C
	.4byte 0x6C794469
	.4byte 0x73706F73
	.4byte 0x6974696F
	.4byte 0x6E004669
	.4byte 0x6E616C44
	.4byte 0x6973706F
	.4byte 0x73697469
	.4byte 0x6F6E0000
	.4byte 0x4D455353
	.4byte 0x5F434F4E
	.4byte 0x4649524D
	.4byte 0x5F424143
	.4byte 0x4B544F5F
	.4byte 0x42415345
	.4byte 0x53004D45
	.4byte 0x53535F43
	.4byte 0x4F4E4649
	.4byte 0x524D5F45
	.4byte 0x5849545F
	.4byte 0x53414C4C
	.4byte 0x59004D45
	.4byte 0x53535F43
	.4byte 0x4F4D4D4F
	.4byte 0x4E5F4845
	.4byte 0x4C503030
	.4byte 0x004D4553
	.4byte 0x535F5341
	.4byte 0x4C4C595F
	.4byte 0x48454C50
	.4byte 0x3031004D
	.4byte 0x4553535F
	.4byte 0x53414C4C
	.4byte 0x595F4845
	.4byte 0x4C503032
	.4byte 0x004D4553
	.4byte 0x535F5341
	.4byte 0x4C4C595F
	.4byte 0x48454C50
	.4byte 0x3130004D
	.4byte 0x4553535F
	.4byte 0x53414C4C
	.4byte 0x595F4845
	.4byte 0x4C503034
	.4byte 0x004D4553
	.4byte 0x535F5341
	.4byte 0x4C4C595F
	.4byte 0x48454C50
	.4byte 0x30350053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F45
	.4byte 0x4E454D59
	.4byte 0x5F554E49
	.4byte 0x545F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F454E
	.4byte 0x454D595F
	.4byte 0x554E4954
	.4byte 0x5F43414E
	.4byte 0x43454C31
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F43414E
	.4byte 0x43454C31
	.4byte 0x004D4553
	.4byte 0x535F5341
	.4byte 0x4C4C595F
	.4byte 0x48454C50
	.4byte 0x3036004D
	.4byte 0x4553535F
	.4byte 0x53414C4C
	.4byte 0x595F4845
	.4byte 0x4C503037
	.4byte 0x004D4553
	.4byte 0x535F5341
	.4byte 0x4C4C595F
	.4byte 0x48454C50
	.4byte 0x3038004D
	.4byte 0x4553535F
	.4byte 0x53414C4C
	.4byte 0x595F4845
	.4byte 0x4C503039
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F4D4953
	.4byte 0x53310053
	.4byte 0x46585F53
	.4byte 0x59535F55
	.4byte 0x4E49545F
	.4byte 0x4348414E
	.4byte 0x47453100
	.4byte 0x4D455353
	.4byte 0x5F53414C
	.4byte 0x4C595F48
	.4byte 0x454C5030
	.4byte 0x33005346
	.4byte 0x585F5359
	.4byte 0x535F554E
	.4byte 0x49545F53
	.4byte 0x454C4543
	.4byte 0x54310042
	.4byte 0x474D5F53
	.4byte 0x454C4543
	.4byte 0x5432004D
	.4byte 0x4553535F
	.4byte 0x53414C4C
	.4byte 0x595F4845
	.4byte 0x4C503030
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x4D41505F
	.4byte 0x4D4F5645
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5749
	.4byte 0x4E444F57
	.4byte 0x5F4F5045
	.4byte 0x4E310053
	.4byte 0x46585F53
	.4byte 0x59535F57
	.4byte 0x494E444F
	.4byte 0x575F434C
	.4byte 0x4F534531
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x004D4D4D
	.4byte 0x5F454E44
	.4byte 0x53414C4C
	.4byte 0x59004D48
	.4byte 0x5F42454E
	.4byte 0x4453414C
	.4byte 0x4C59004E
	.4byte 0x2F410044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E754974
	.4byte 0x656D004D
	.4byte 0x4D4D5F53
	.4byte 0x41564532
	.4byte 0x004D485F
	.4byte 0x42534156
	.4byte 0x45004D48
	.4byte 0x5F53414C
	.4byte 0x5F545249
	.4byte 0x414C5F53
	.4byte 0x4156455F
	.4byte 0x4E47004D
	.4byte 0x485F4D43
	.4byte 0x5F434552
	.4byte 0x54495459
	.4byte 0x5F4E4700
	.4byte 0x4D424D5F
	.4byte 0x454E5600
	.4byte 0x4D485F42
	.4byte 0x4D454E56
	.4byte 0x004D424D
	.4byte 0x5F535441
	.4byte 0x54004D48
	.4byte 0x5F424D4A
	.4byte 0x4B59004D
	.4byte 0x4D4D5F54
	.4byte 0x4F424153
	.4byte 0x4553004D
	.4byte 0x485F4254
	.4byte 0x4F424153
	.4byte 0x4553004F
	.4byte 0x70656E69
	.4byte 0x6E673100
	.4byte 0x4D4D4D5F
	.4byte 0x4954454D
	.4byte 0x5F444953
	.4byte 0x504F5300
	.4byte 0x4D485F42
	.4byte 0x4F555446
	.4byte 0x4954004D
	.4byte 0x4D4D5F56
	.4byte 0x4945574D
	.4byte 0x4150004D
	.4byte 0x485F4256
	.4byte 0x4945574D
	.4byte 0x4150004D
	.4byte 0x4D4D5F43
	.4byte 0x48444953
	.4byte 0x504F5300
	.4byte 0x4D485F42
	.4byte 0x43484449
	.4byte 0x53504F53
	.4byte 0x004D4D4D
	.4byte 0x5F53454C
	.4byte 0x53414C4C
	.4byte 0x59004D48
	.4byte 0x5F425345
	.4byte 0x4C53414C
	.4byte 0x4C590083
	.4byte 0x77838B83
	.4byte 0x76836683
	.4byte 0x74834883
	.4byte 0x8B83678F
	.4byte 0xEE95F100
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
	.2byte 0x0000
.endobj lbl_8027462A

# .rodata:0xCE78 | 0x802749D8 | size: 0xB0
.obj lbl_802749D8, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0062
	.4byte 0x6757696E
	.4byte 0x2E646278
	.4byte 0x00626757
	.4byte 0x696E0054
	.4byte 0x65727261
	.4byte 0x696E426F
	.4byte 0x7800536B
	.4byte 0x79426F78
	.4byte 0x004F626A
	.4byte 0x426F7800
	.4byte 0x4F6B4274
	.4byte 0x6E004361
	.4byte 0x6E63656C
	.4byte 0x42746E00
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
.endobj lbl_802749D8

# .rodata:0xCF28 | 0x80274A88 | size: 0x128
.obj lbl_80274A88, global
	.4byte 0x00706172
	.4byte 0x74730077
	.4byte 0x696E626F
	.4byte 0x78007665
	.4byte 0x63746F72
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0076
	.4byte 0x6563746F
	.4byte 0x723A3A69
	.4byte 0x6E736572
	.4byte 0x74206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_80274A88

# .rodata:0xD050 | 0x80274BB0 | size: 0x1D
.obj lbl_80274BB0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80274BB0

# .rodata:0xD06D | 0x80274BCD | size: 0xB
.obj lbl_80274BCD, global
	.string "E_TalkAway"
.endobj lbl_80274BCD

# .rodata:0xD078 | 0x80274BD8 | size: 0x108
.obj lbl_80274BD8, global
	.4byte 0x455F5461
	.4byte 0x6C6B0066
	.4byte 0x6163652F
	.4byte 0x008C7091
	.4byte 0xB182B382
	.4byte 0xEA82C482
	.4byte 0xA282E983
	.4byte 0x81836283
	.4byte 0x5A815B83
	.4byte 0x573A2573
	.4byte 0x0A008DC4
	.4byte 0x90B682B3
	.4byte 0x82EA82C4
	.4byte 0x82A282E9
	.4byte 0x83818362
	.4byte 0x835A815B
	.4byte 0x83573A25
	.4byte 0x730A0046
	.4byte 0x49445F00
	.4byte 0x5249445F
	.4byte 0x008E7889
	.4byte 0x8794778C
	.4byte 0x69009153
	.4byte 0x89E696CA
	.4byte 0x2D914493
	.4byte 0xE0004700
	.4byte 0x4649445F
	.4byte 0x4D450046
	.4byte 0x49445F4C
	.4byte 0x4D450046
	.4byte 0x49445F49
	.4byte 0x4B450050
	.4byte 0x49445F49
	.4byte 0x4B450046
	.4byte 0x49445F4C
	.4byte 0x5F494B45
	.4byte 0x00464944
	.4byte 0x5F564F4B
	.4byte 0x45005049
	.4byte 0x445F564F
	.4byte 0x4B450046
	.4byte 0x49445F4C
	.4byte 0x5F564F4B
	.4byte 0x45005249
	.4byte 0x445F5457
	.4byte 0x5F550052
	.4byte 0x49445F54
	.4byte 0x575F4400
	.4byte 0x5249445F
	.4byte 0x54575F4C
	.4byte 0x00524944
	.4byte 0x5F54575F
	.4byte 0x52005346
	.4byte 0x585F5359
	.4byte 0x535F4D53
	.4byte 0x47310053
	.4byte 0x46585F53
	.4byte 0x59535F4D
	.4byte 0x53473200
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D534733
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F4D5347
	.4byte 0x34000000
.endobj lbl_80274BD8

# .rodata:0xD180 | 0x80274CE0 | size: 0x14
.obj lbl_80274CE0, global
	.4byte 0x455F4661
	.4byte 0x63654E61
	.4byte 0x6D650045
	.4byte 0x5F54616C
	.4byte 0x6B424700
.endobj lbl_80274CE0

# .rodata:0xD194 | 0x80274CF4 | size: 0x2C
.obj lbl_80274CF4, global
	.4byte 0x455F4272
	.4byte 0x69466164
	.4byte 0x65720082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x455F4661
	.4byte 0x63654661
	.4byte 0x64657200
.endobj lbl_80274CF4

# .rodata:0xD1C0 | 0x80274D20 | size: 0x15
.obj lbl_80274D20, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80274D20

# .rodata:0xD1D5 | 0x80274D35 | size: 0x2B
.obj lbl_80274D35, global
	.4byte 0x455F4C6F
	.4byte 0x6756002D
	.4byte 0x462A8160
	.4byte 0x81608140
	.4byte 0x25738140
	.4byte 0x81608160
	.4byte 0x00257300
	.4byte 0x2D462A81
	.4byte 0x40002D46
	.4byte 0x2A000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80274D35

# .rodata:0xD200 | 0x80274D60 | size: 0x15
.obj lbl_80274D60, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80274D60

# .rodata:0xD215 | 0x80274D75 | size: 0xD
.obj lbl_80274D75, global
	.string "E_TalkWindow"
.endobj lbl_80274D75

# .rodata:0xD222 | 0x80274D82 | size: 0xF
.obj lbl_80274D82, global
	.string "E_TalkKeyWait2"
.endobj lbl_80274D82

# .rodata:0xD231 | 0x80274D91 | size: 0x1F
.obj lbl_80274D91, global
	.4byte 0x455F5457
	.4byte 0x696E4661
	.4byte 0x64657200
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D53475F
	.4byte 0x4F4B3100
	.byte 0x00, 0x00, 0x00
.endobj lbl_80274D91

# .rodata:0xD250 | 0x80274DB0 | size: 0x130
.obj lbl_80274DB0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x4549445F
	.4byte 0x47415547
	.4byte 0x45007465
	.4byte 0x784E616D
	.4byte 0x65006261
	.4byte 0x7365006E
	.4byte 0x756D006B
	.4byte 0x65726E69
	.4byte 0x6E67006C
	.4byte 0x65667400
	.4byte 0x50696374
	.4byte 0x75726500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6D7061
	.4byte 0x72653A20
	.4byte 0x706F7320
	.4byte 0x3E206C65
	.4byte 0x6E0A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617373
	.4byte 0x69676E20
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A72
	.4byte 0x65706C61
	.4byte 0x63652070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00000000
.endobj lbl_80274DB0

# .rodata:0xD380 | 0x80274EE0 | size: 0x30
.obj lbl_80274EE0, global
	.4byte lbl_80274F74
	.4byte lbl_80274F79
	.4byte lbl_80274F84
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xC1200000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x41200000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
.endobj lbl_80274EE0

# .rodata:0xD3B0 | 0x80274F10 | size: 0x30
.obj lbl_80274F10, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x44480000
	.4byte 0x44180000
	.4byte 0x00000000
	.4byte 0x44480000
	.4byte 0x00000000
	.4byte 0x43E00000
	.4byte 0x44480000
	.4byte 0x44180000
	.4byte 0x43E00000
	.4byte 0x44480000
.endobj lbl_80274F10

# .rodata:0xD3E0 | 0x80274F40 | size: 0x10
.obj lbl_80274F40, global
	.4byte 0xFFFFFF20
	.4byte 0xFFFFFF20
	.4byte 0xFFFFFF40
	.4byte 0xFFFFFF40
.endobj lbl_80274F40

# .rodata:0xD3F0 | 0x80274F50 | size: 0xC
.obj lbl_80274F50, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80274F50

# .rodata:0xD3FC | 0x80274F5C | size: 0xC
.obj lbl_80274F5C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80274F5C

# .rodata:0xD408 | 0x80274F68 | size: 0xC
.obj lbl_80274F68, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80274F68

# .rodata:0xD414 | 0x80274F74 | size: 0x5
.obj lbl_80274F74, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_80274F74

# .rodata:0xD419 | 0x80274F79 | size: 0xB
.obj lbl_80274F79, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_80274F79

# .rodata:0xD424 | 0x80274F84 | size: 0x5
.obj lbl_80274F84, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80274F84

# .rodata:0xD429 | 0x80274F89 | size: 0xB
.obj lbl_80274F89, global
	.string "E_MapCloud"
.endobj lbl_80274F89

# .rodata:0xD434 | 0x80274F94 | size: 0xC
.obj lbl_80274F94, global
	.string "E_WaterWave"
.endobj lbl_80274F94

# .rodata:0xD440 | 0x80274FA0 | size: 0xF
.obj lbl_80274FA0, global
	.string "E_MapSandStorm"
.endobj lbl_80274FA0

# .rodata:0xD44F | 0x80274FAF | size: 0xA
.obj lbl_80274FAF, global
	.string "E_MapSnow"
.endobj lbl_80274FAF

# .rodata:0xD459 | 0x80274FB9 | size: 0xD
.obj lbl_80274FB9, global
	.string "E_KanekoRain"
.endobj lbl_80274FB9

# .rodata:0xD466 | 0x80274FC6 | size: 0xD
.obj lbl_80274FC6, global
	.string "E_MapWeather"
.endobj lbl_80274FC6

# .rodata:0xD473 | 0x80274FD3 | size: 0x75
.obj lbl_80274FD3, global
	.4byte 0x455F4D61
	.4byte 0x70576561
	.4byte 0x74686572
	.4byte 0x42726964
	.4byte 0x67650053
	.4byte 0x46585F57
	.4byte 0x45415448
	.4byte 0x45525F52
	.4byte 0x41494E31
	.4byte 0x007A6D61
	.4byte 0x702F636F
	.4byte 0x6D6D6F6E
	.4byte 0x2E74706C
	.4byte 0x00534658
	.4byte 0x5F574541
	.4byte 0x54484552
	.4byte 0x5F534E4F
	.4byte 0x57310053
	.4byte 0x46585F57
	.4byte 0x45415448
	.4byte 0x45525F42
	.4byte 0x4C495A41
	.4byte 0x52443100
	.4byte 0x5346585F
	.4byte 0x57454154
	.4byte 0x4845525F
	.4byte 0x53414E44
	.4byte 0x31000000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_80274FD3

# .rodata:0xD4E8 | 0x80275048 | size: 0xCE
.obj lbl_80275048, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_80275048

# .rodata:0xD5B6 | 0x80275116 | size: 0xB
.obj lbl_80275116, global
	.string "E_TutEvent"
.endobj lbl_80275116

# .rodata:0xD5C1 | 0x80275121 | size: 0x7
.obj lbl_80275121, global
	.string "E_Bind"
.endobj lbl_80275121

# .rodata:0xD5C8 | 0x80275128 | size: 0xB
.obj lbl_80275128, global
	.string "E_PadActor"
.endobj lbl_80275128

# .rodata:0xD5D3 | 0x80275133 | size: 0xC
.obj lbl_80275133, global
	.string "E_ButtonAct"
.endobj lbl_80275133

# .rodata:0xD5DF | 0x8027513F | size: 0xD
.obj lbl_8027513F, global
	.string "E_TaikiToken"
.endobj lbl_8027513F

# .rodata:0xD5EC | 0x8027514C | size: 0xC
.obj lbl_8027514C, global
	.string "E_TurnToken"
.endobj lbl_8027514C

# .rodata:0xD5F8 | 0x80275158 | size: 0xD
.obj lbl_80275158, global
	.string "E_TurnAToken"
.endobj lbl_80275158

# .rodata:0xD605 | 0x80275165 | size: 0xE
.obj lbl_80275165, global
	.string "TutInitialize"
.endobj lbl_80275165

# .rodata:0xD613 | 0x80275173 | size: 0x15
.obj lbl_80275173, global
	.string "Tut3SArrowUPAnimProc"
.endobj lbl_80275173

# .rodata:0xD628 | 0x80275188 | size: 0x16
.obj lbl_80275188, global
	.string "Tut3SArrowABCAnimProc"
.endobj lbl_80275188

# .rodata:0xD63E | 0x8027519E | size: 0x49F
.obj lbl_8027519E, global
	.4byte 0x455F5449
	.4byte 0x00455F43
	.4byte 0x505F5068
	.4byte 0x6173654D
	.4byte 0x61696E00
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x4F757400
	.4byte 0x47616D65
	.4byte 0x42696E64
	.4byte 0x0047616D
	.4byte 0x65556E62
	.4byte 0x696E6400
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x43616C6C
	.4byte 0x00517565
	.4byte 0x72794C65
	.4byte 0x73736F6E
	.4byte 0x00426567
	.4byte 0x696E4D61
	.4byte 0x70486F6C
	.4byte 0x64437572
	.4byte 0x736F7200
	.4byte 0x456E644D
	.4byte 0x6170486F
	.4byte 0x6C644375
	.4byte 0x72736F72
	.4byte 0x005F7061
	.4byte 0x005F7474
	.4byte 0x005F7472
	.4byte 0x00436F6E
	.4byte 0x6669675F
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x00436F6E
	.4byte 0x6669675F
	.4byte 0x54757453
	.4byte 0x65745F75
	.4byte 0x6E697449
	.4byte 0x6E666F00
	.4byte 0x436F6E66
	.4byte 0x69675F54
	.4byte 0x75745365
	.4byte 0x745F7465
	.4byte 0x72496E66
	.4byte 0x6F00436F
	.4byte 0x6E666967
	.4byte 0x5F547574
	.4byte 0x5365745F
	.4byte 0x6F746865
	.4byte 0x7269646F
	.4byte 0x73686F77
	.4byte 0x696E6700
	.4byte 0x436F6E66
	.4byte 0x69675F54
	.4byte 0x75745365
	.4byte 0x745F5869
	.4byte 0x6E666F50
	.4byte 0x61676500
	.4byte 0x436F6E66
	.4byte 0x69675F54
	.4byte 0x75744765
	.4byte 0x745F7366
	.4byte 0x785F766F
	.4byte 0x6C00436F
	.4byte 0x6E666967
	.4byte 0x5F547574
	.4byte 0x5365745F
	.4byte 0x7366785F
	.4byte 0x766F6C00
	.4byte 0x47657454
	.4byte 0x75746F72
	.4byte 0x69616C00
	.4byte 0x436D4C6F
	.4byte 0x61645363
	.4byte 0x72697074
	.4byte 0x00436D46
	.4byte 0x72656553
	.4byte 0x63726970
	.4byte 0x7400436D
	.4byte 0x536C6565
	.4byte 0x70536372
	.4byte 0x69707400
	.4byte 0x436D5761
	.4byte 0x6B657570
	.4byte 0x53637269
	.4byte 0x70747300
	.4byte 0x5F736571
	.4byte 0x696E6900
	.4byte 0x5F626D73
	.4byte 0x696E6900
	.4byte 0x4172634C
	.4byte 0x6F616400
	.4byte 0x41726346
	.4byte 0x72656500
	.4byte 0x5F636D62
	.4byte 0x5F6D6573
	.4byte 0x735F6C6F
	.4byte 0x61640054
	.4byte 0x75746F72
	.4byte 0x69616C49
	.4byte 0x6E697469
	.4byte 0x616C697A
	.4byte 0x65005475
	.4byte 0x746F7269
	.4byte 0x616C5361
	.4byte 0x6C6C7943
	.4byte 0x72656174
	.4byte 0x65005475
	.4byte 0x746F7269
	.4byte 0x616C5361
	.4byte 0x6C6C7944
	.4byte 0x656C6574
	.4byte 0x65005475
	.4byte 0x746F7269
	.4byte 0x616C4261
	.4byte 0x73657343
	.4byte 0x72656174
	.4byte 0x65005475
	.4byte 0x746F7269
	.4byte 0x616C4261
	.4byte 0x73657344
	.4byte 0x656C6574
	.4byte 0x65005475
	.4byte 0x746F7269
	.4byte 0x616C556E
	.4byte 0x6C6F636B
	.4byte 0x00547574
	.4byte 0x6F726961
	.4byte 0x6C4C6F63
	.4byte 0x6B005475
	.4byte 0x746F7269
	.4byte 0x616C4C65
	.4byte 0x61726E00
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x466F7267
	.4byte 0x65740074
	.4byte 0x61696B69
	.4byte 0x746B0074
	.4byte 0x75726E74
	.4byte 0x6B007475
	.4byte 0x726E6174
	.4byte 0x6B005475
	.4byte 0x7453686F
	.4byte 0x77004372
	.4byte 0x65617465
	.4byte 0x4E6F7469
	.4byte 0x63654672
	.4byte 0x616D6500
	.4byte 0x43726561
	.4byte 0x74654E6F
	.4byte 0x74696365
	.4byte 0x4C467261
	.4byte 0x6D650044
	.4byte 0x656C6574
	.4byte 0x654E6F74
	.4byte 0x69636546
	.4byte 0x72616D65
	.4byte 0x00547574
	.4byte 0x33534172
	.4byte 0x726F7755
	.4byte 0x416E696D
	.4byte 0x00547574
	.4byte 0x33534172
	.4byte 0x726F7744
	.4byte 0x416E696D
	.4byte 0x00547574
	.4byte 0x33534172
	.4byte 0x726F7741
	.4byte 0x42416E69
	.4byte 0x6D005475
	.4byte 0x74335341
	.4byte 0x72726F77
	.4byte 0x4243416E
	.4byte 0x696D0054
	.4byte 0x75743353
	.4byte 0x4172726F
	.4byte 0x77434141
	.4byte 0x6E696D00
	.4byte 0x4D455353
	.4byte 0x5F4E4545
	.4byte 0x445F5455
	.4byte 0x544F5249
	.4byte 0x414C004D
	.4byte 0x545F4E45
	.4byte 0x4544004D
	.4byte 0x545F4E4E
	.4byte 0x45454400
	.4byte 0x4D455353
	.4byte 0x5F494E49
	.4byte 0x5449414C
	.4byte 0x495A455F
	.4byte 0x5455544F
	.4byte 0x5249414C
	.4byte 0x00455F42
	.4byte 0x4D617050
	.4byte 0x6C706800
	.4byte 0x455F5461
	.4byte 0x6C6B0045
	.4byte 0x5F424D61
	.4byte 0x704D6169
	.4byte 0x6E004761
	.4byte 0x6D65436F
	.4byte 0x6E74726F
	.4byte 0x6C6C6572
	.4byte 0x00524944
	.4byte 0x5F545554
	.4byte 0x00524944
	.4byte 0x5F504144
	.4byte 0x5F550052
	.4byte 0x49445F50
	.4byte 0x41445F44
	.4byte 0x00524944
	.4byte 0x5F504144
	.4byte 0x5F4C0052
	.4byte 0x49445F50
	.4byte 0x41445F52
	.4byte 0x00524944
	.4byte 0x5F504144
	.4byte 0x5F410052
	.4byte 0x49445F50
	.4byte 0x41445F42
	.4byte 0x00524944
	.4byte 0x5F504144
	.4byte 0x5F580052
	.4byte 0x49445F50
	.4byte 0x41445F59
	.4byte 0x00524944
	.4byte 0x5F504144
	.4byte 0x5F5A0082
	.4byte 0x6B817B82
	.4byte 0x71817B82
	.4byte 0x6082C58F
	.4byte 0x4997B982
	.4byte 0xB582DC82
	.4byte 0xB700455F
	.4byte 0x52656374
	.4byte 0x00455F50
	.4byte 0x68617365
	.4byte 0x4368616E
	.4byte 0x67650053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C310053
	.4byte 0x46585F53
	.4byte 0x59535F41
	.4byte 0x54545F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4154545F
	.4byte 0x57494E44
	.4byte 0x4F575F43
	.4byte 0x4C4F5345
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x33004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75004D54
	.4byte 0x495F5245
	.4byte 0x504C4159
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1004D54
	.4byte 0x495F5155
	.4byte 0x4954004D
	.4byte 0x54495F43
	.4byte 0x4F4E5400
	.4byte 0x00002D00
	.4byte 0x43004200
	.4byte 0x410082C8
	.4byte 0x82B50083
	.4byte 0x76838C83
	.4byte 0x43838481
	.4byte 0x5B008262
	.byte 0x82, 0x6F, 0x00
.endobj lbl_8027519E

# .rodata:0xDADD | 0x8027563D | size: 0x10
.obj lbl_8027563D, global
	.string "IID_TREASUREKEY"
.endobj lbl_8027563D

# .rodata:0xDAED | 0x8027564D | size: 0xC
.obj lbl_8027564D, global
	.string "IID_DOORKEY"
.endobj lbl_8027564D

# .rodata:0xDAF9 | 0x80275659 | size: 0xE
.obj lbl_80275659, global
	.string "IID_HOLYWATER"
.endobj lbl_80275659

# .rodata:0xDB07 | 0x80275667 | size: 0xE
.obj lbl_80275667, global
	.string "IID_DETOXDRUG"
.endobj lbl_80275667

# .rodata:0xDB15 | 0x80275675 | size: 0xE
.obj lbl_80275675, global
	.string "IID_JACKLIGHT"
.endobj lbl_80275675

# .rodata:0xDB23 | 0x80275683 | size: 0x5
.obj gap_06_80275683_rodata, global
.hidden gap_06_80275683_rodata
	.4byte 0x00000000
	.byte 0x00
.endobj gap_06_80275683_rodata

# .rodata:0xDB28 | 0x80275688 | size: 0x70
.obj lbl_80275688, global
	.4byte lbl_80275740
	.4byte lbl_80275745
	.4byte lbl_80275750
	.4byte lbl_80275755
	.4byte lbl_8027575F
	.4byte lbl_80275764
	.4byte lbl_8027576B
	.4byte lbl_80275770
	.4byte lbl_80275778
	.4byte lbl_8027577F
	.4byte lbl_80275785
	.4byte lbl_8027578D
	.4byte lbl_80275795
	.4byte lbl_80275799
	.4byte lbl_8027579E
	.4byte lbl_802757A2
	.4byte lbl_802757AD
	.4byte lbl_802757B8
	.4byte lbl_802757C3
	.4byte lbl_802757D2
	.4byte lbl_802757E3
	.4byte lbl_802757ED
	.4byte lbl_802757F8
	.4byte lbl_80275801
	.4byte lbl_80275806
	.4byte lbl_80275808
	.4byte lbl_8027580A
	.4byte lbl_8027580C
.endobj lbl_80275688

# .rodata:0xDB98 | 0x802756F8 | size: 0x3C
.obj lbl_802756F8, global
	.4byte 0x3F800000
	.4byte 0x3F000000
	.4byte 0x00000000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0xBF800000
.endobj lbl_802756F8

# .rodata:0xDBD4 | 0x80275734 | size: 0xC
.obj lbl_80275734, global
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
.endobj lbl_80275734

# .rodata:0xDBE0 | 0x80275740 | size: 0x5
.obj lbl_80275740, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_80275740

# .rodata:0xDBE5 | 0x80275745 | size: 0xB
.obj lbl_80275745, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_80275745

# .rodata:0xDBF0 | 0x80275750 | size: 0x5
.obj lbl_80275750, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80275750

# .rodata:0xDBF5 | 0x80275755 | size: 0xA
.obj lbl_80275755, global
	.string "Terminate"
.endobj lbl_80275755

# .rodata:0xDBFF | 0x8027575F | size: 0x5
.obj lbl_8027575F, global
	.string "Skip"
.endobj lbl_8027575F

# .rodata:0xDC04 | 0x80275764 | size: 0x7
.obj lbl_80275764, global
	.string "Opened"
.endobj lbl_80275764

# .rodata:0xDC0B | 0x8027576B | size: 0x5
.obj lbl_8027576B, global
	.string "Mine"
.endobj lbl_8027576B

# .rodata:0xDC10 | 0x80275770 | size: 0x8
.obj lbl_80275770, global
	.string "Fragile"
.endobj lbl_80275770

# .rodata:0xDC18 | 0x80275778 | size: 0x7
.obj lbl_80275778, global
	.string "Unused"
.endobj lbl_80275778

# .rodata:0xDC1F | 0x8027577F | size: 0x6
.obj lbl_8027577F, global
	.string "Torch"
.endobj lbl_8027577F

# .rodata:0xDC25 | 0x80275785 | size: 0x8
.obj lbl_80275785, global
	.string "Shooter"
.endobj lbl_80275785

# .rodata:0xDC2D | 0x8027578D | size: 0x8
.obj lbl_8027578D, global
	.string "Unused2"
.endobj lbl_8027578D

# .rodata:0xDC35 | 0x80275795 | size: 0x4
.obj lbl_80275795, global
	.string "Pit"
.endobj lbl_80275795

# .rodata:0xDC39 | 0x80275799 | size: 0x5
.obj lbl_80275799, global
	.string "Rock"
.endobj lbl_80275799

# .rodata:0xDC3E | 0x8027579E | size: 0x4
.obj lbl_8027579E, global
	.string "Tmp"
.endobj lbl_8027579E

# .rodata:0xDC42 | 0x802757A2 | size: 0xB
.obj lbl_802757A2, global
	.string "DoorOpened"
.endobj lbl_802757A2

# .rodata:0xDC4D | 0x802757AD | size: 0xB
.obj lbl_802757AD, global
	.string "RoofOpened"
.endobj lbl_802757AD

# .rodata:0xDC58 | 0x802757B8 | size: 0xB
.obj lbl_802757B8, global
	.string "TBoxOpened"
.endobj lbl_802757B8

# .rodata:0xDC63 | 0x802757C3 | size: 0xF
.obj lbl_802757C3, global
	.string "VillageVisited"
.endobj lbl_802757C3

# .rodata:0xDC72 | 0x802757D2 | size: 0x11
.obj lbl_802757D2, global
	.string "VillageDestroyed"
.endobj lbl_802757D2

# .rodata:0xDC83 | 0x802757E3 | size: 0xA
.obj lbl_802757E3, global
	.string "FalledPit"
.endobj lbl_802757E3

# .rodata:0xDC8D | 0x802757ED | size: 0xB
.obj lbl_802757ED, global
	.string "FalledRock"
.endobj lbl_802757ED

# .rodata:0xDC98 | 0x802757F8 | size: 0x9
.obj lbl_802757F8, global
	.string "Animated"
.endobj lbl_802757F8

# .rodata:0xDCA1 | 0x80275801 | size: 0x5
.obj lbl_80275801, global
	.string "Hide"
.endobj lbl_80275801

# .rodata:0xDCA6 | 0x80275806 | size: 0x2
.obj lbl_80275806, global
	.string "-"
.endobj lbl_80275806

# .rodata:0xDCA8 | 0x80275808 | size: 0x2
.obj lbl_80275808, global
	.string "C"
.endobj lbl_80275808

# .rodata:0xDCAA | 0x8027580A | size: 0x2
.obj lbl_8027580A, global
	.string "B"
.endobj lbl_8027580A

# .rodata:0xDCAC | 0x8027580C | size: 0x2
.obj lbl_8027580C, global
	.string "A"
.endobj lbl_8027580C

# .rodata:0xDCAE | 0x8027580E | size: 0x11
.obj lbl_8027580E, global
	.string "E_BuildEventSkip"
.endobj lbl_8027580E

# .rodata:0xDCBF | 0x8027581F | size: 0x13
.obj lbl_8027581F, global
	.string "E_BuildDestruction"
.endobj lbl_8027581F

# .rodata:0xDCD2 | 0x80275832 | size: 0xF
.obj lbl_80275832, global
	.string "E_BuildPitFall"
.endobj lbl_80275832

# .rodata:0xDCE1 | 0x80275841 | size: 0xC
.obj lbl_80275841, global
	.string "E_BuildRock"
.endobj lbl_80275841

# .rodata:0xDCED | 0x8027584D | size: 0x10
.obj lbl_8027584D, global
	.string "E_BuildRoofOpen"
.endobj lbl_8027584D

# .rodata:0xDCFD | 0x8027585D | size: 0x11
.obj lbl_8027585D, global
	.string "E_BuildRoofClose"
.endobj lbl_8027585D

# .rodata:0xDD0E | 0x8027586E | size: 0x10
.obj lbl_8027586E, global
	.string "E_BuildDoorOpen"
.endobj lbl_8027586E

# .rodata:0xDD1E | 0x8027587E | size: 0x11
.obj lbl_8027587E, global
	.string "E_BuildDoorClose"
.endobj lbl_8027587E

# .rodata:0xDD2F | 0x8027588F | size: 0x69
.obj lbl_8027588F, global
	.4byte 0x455F4275
	.4byte 0x696C6454
	.4byte 0x426F7800
	.4byte 0x4549445F
	.4byte 0x54424F58
	.4byte 0x00004549
	.4byte 0x445F534D
	.4byte 0x4F4B4500
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x524F434B
	.4byte 0x5F46414C
	.4byte 0x4C320053
	.4byte 0x46585F42
	.4byte 0x4D505F52
	.4byte 0x4F434B5F
	.4byte 0x42524541
	.4byte 0x4B310053
	.4byte 0x46585F42
	.4byte 0x4D505F50
	.4byte 0x49544641
	.4byte 0x4C4C3100
	.4byte 0x4549445F
	.4byte 0x44455348
	.4byte 0x4F555345
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8027588F

# .rodata:0xDD98 | 0x802758F8 | size: 0x15
.obj lbl_802758F8, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_802758F8

# .rodata:0xDDAD | 0x8027590D | size: 0x1B3
.obj lbl_8027590D, global
	.4byte 0x455F5363
	.4byte 0x65566965
	.4byte 0x77657200
	.4byte 0x732F7265
	.4byte 0x63742E62
	.4byte 0x696E0058
	.4byte 0x3D253464
	.4byte 0x2020593D
	.4byte 0x25346400
	.4byte 0x5363616C
	.4byte 0x653D2533
	.4byte 0x64252500
	.4byte 0x525A3D25
	.4byte 0x33640028
	.4byte 0x25303364
	.4byte 0x2F253033
	.4byte 0x64292573
	.4byte 0x00235030
	.4byte 0x32374D65
	.4byte 0x6E750023
	.4byte 0x50303241
	.4byte 0x46616365
	.4byte 0x00235030
	.4byte 0x32425467
	.4byte 0x6C446973
	.4byte 0x706C6179
	.4byte 0x00235030
	.4byte 0x3332496E
	.4byte 0x6974506F
	.4byte 0x73697469
	.4byte 0x6F6E0023
	.4byte 0x50303333
	.4byte 0x23503033
	.4byte 0x342B2350
	.4byte 0x30323845
	.4byte 0x6E640023
	.4byte 0x50303243
	.4byte 0x4D6F7665
	.4byte 0x00235030
	.4byte 0x32462350
	.4byte 0x30333045
	.4byte 0x6E6C6172
	.4byte 0x67650023
	.4byte 0x50303244
	.4byte 0x23503032
	.4byte 0x45536872
	.4byte 0x696E6B00
	.4byte 0x23503032
	.4byte 0x39526F74
	.4byte 0x61746500
	.4byte 0x23503033
	.4byte 0x33235030
	.4byte 0x33344164
	.4byte 0x6A757374
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x00234F65
	.4byte 0x66666563
	.4byte 0x74202020
	.4byte 0x20202533
	.4byte 0x64009356
	.4byte 0x8B433244
	.4byte 0x82CC8EED
	.4byte 0x97DE004E
	.4byte 0x2F410044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E754974
	.4byte 0x656D0023
	.4byte 0x4F666163
	.4byte 0x65636F6E
	.4byte 0x74202020
	.4byte 0x25336400
	.4byte 0x83748346
	.4byte 0x83438358
	.4byte 0x82CC8352
	.4byte 0x83938367
	.4byte 0x83898358
	.4byte 0x83670023
	.4byte 0x4F626163
	.4byte 0x6B636F6E
	.4byte 0x74202020
	.4byte 0x25336400
	.4byte 0x94778C69
	.4byte 0x82CC8352
	.4byte 0x83938367
	.4byte 0x83898358
	.4byte 0x83670023
	.4byte 0x4F637963
	.4byte 0x6C657469
	.4byte 0x6D652020
	.4byte 0x25342E32
	.4byte 0x66008341
	.4byte 0x836A8381
	.4byte 0x815B8356
	.4byte 0x83878393
	.4byte 0x82AA318E
	.4byte 0xFC82B782
	.4byte 0xE982CC82
	.4byte 0xC982A982
	.4byte 0xA982E995
	.4byte 0x62909400
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8027590D

# .rodata:0xDF60 | 0x80275AC0 | size: 0x1D
.obj lbl_80275AC0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80275AC0

# .rodata:0xDF7D | 0x80275ADD | size: 0x10
.obj lbl_80275ADD, global
	.string "E_UnitListXinfo"
.endobj lbl_80275ADD

# .rodata:0xDF8D | 0x80275AED | size: 0xB
.obj lbl_80275AED, global
	.string "E_UnitList"
.endobj lbl_80275AED

# .rodata:0xDF98 | 0x80275AF8 | size: 0x16
.obj lbl_80275AF8, global
	.string "E_UnitListWithoutFade"
.endobj lbl_80275AF8

# .rodata:0xDFAE | 0x80275B0E | size: 0x4FA
.obj lbl_80275B0E, global
	.4byte 0x455F5361
	.4byte 0x6C6C794C
	.4byte 0x69737400
	.4byte 0x4D455353
	.4byte 0x5F4C4953
	.4byte 0x545F5341
	.4byte 0x4C4C5932
	.4byte 0x004D4553
	.4byte 0x535F4C49
	.4byte 0x53545F41
	.4byte 0x4E494D32
	.4byte 0x004D4553
	.4byte 0x535F4C49
	.4byte 0x53545F43
	.4byte 0x41503200
	.4byte 0x4D455353
	.4byte 0x5F4C4953
	.4byte 0x545F5341
	.4byte 0x4C4C5931
	.4byte 0x004D4553
	.4byte 0x535F4C49
	.4byte 0x53545F41
	.4byte 0x4E494D31
	.4byte 0x004D4553
	.4byte 0x535F4C49
	.4byte 0x53545F43
	.4byte 0x41503100
	.4byte 0x5249445F
	.4byte 0x554E4954
	.4byte 0x4C495354
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x62757461
	.4byte 0x695F656E
	.4byte 0x2E636D70
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F554E49
	.4byte 0x545F5749
	.4byte 0x4E444F57
	.4byte 0x5F554E49
	.4byte 0x545F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F554E
	.4byte 0x49545F57
	.4byte 0x494E444F
	.4byte 0x575F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32005346
	.4byte 0x585F5359
	.4byte 0x535F554E
	.4byte 0x49545F57
	.4byte 0x494E444F
	.4byte 0x575F534F
	.4byte 0x52545F53
	.4byte 0x454C4543
	.4byte 0x5431004D
	.4byte 0x4553535F
	.4byte 0x4C495354
	.4byte 0x5F53414C
	.4byte 0x4C593300
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D495353
	.4byte 0x31007769
	.4byte 0x6E646F77
	.4byte 0x2F627574
	.4byte 0x61695F65
	.4byte 0x6E2E7470
	.4byte 0x6C007769
	.4byte 0x6E646F77
	.4byte 0x2F526563
	.4byte 0x74556E69
	.4byte 0x744C6973
	.4byte 0x745F656E
	.4byte 0x2E62696E
	.4byte 0x00256400
	.4byte 0x2F004D45
	.4byte 0x53535F53
	.4byte 0x414C4C59
	.4byte 0x5F4E4F52
	.4byte 0x45535400
	.4byte 0x23433063
	.4byte 0x25326481
	.4byte 0x5E253264
	.4byte 0x004D4553
	.4byte 0x535F5341
	.4byte 0x4C4C595F
	.4byte 0x52455354
	.4byte 0x00234330
	.4byte 0x32253264
	.4byte 0x23433063
	.4byte 0x815E2532
	.4byte 0x64004D45
	.4byte 0x53535F41
	.4byte 0x5558494C
	.4byte 0x49415259
	.4byte 0x5F4E4F52
	.4byte 0x45535400
	.4byte 0x4D455353
	.4byte 0x5F415558
	.4byte 0x494C4941
	.4byte 0x52595F52
	.4byte 0x45535400
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F53
	.4byte 0x6B696C6C
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4E616D65
	.4byte 0x00817C81
	.4byte 0x7C817C81
	.4byte 0x7C002573
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x54616C6B
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x5357004D
	.4byte 0x6573735F
	.4byte 0x48656C70
	.4byte 0x5F6C6973
	.4byte 0x745F5350
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4158004D
	.4byte 0x6573735F
	.4byte 0x48656C70
	.4byte 0x5F6C6973
	.4byte 0x745F4257
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4652004D
	.4byte 0x6573735F
	.4byte 0x48656C70
	.4byte 0x5F6C6973
	.4byte 0x745F5448
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x5744004D
	.4byte 0x6573735F
	.4byte 0x48656C70
	.4byte 0x5F6C6973
	.4byte 0x745F526F
	.4byte 0x64000023
	.4byte 0x50253033
	.4byte 0x58004D65
	.4byte 0x73735F48
	.4byte 0x656C705F
	.4byte 0x6C697374
	.4byte 0x5F4C696E
	.4byte 0x6B004D65
	.4byte 0x73735F48
	.4byte 0x656C705F
	.4byte 0x6C697374
	.4byte 0x5F436F6E
	.4byte 0x64002532
	.4byte 0x6400817C
	.4byte 0x817C0025
	.4byte 0x642D2564
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x43726974
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x43726974
	.4byte 0x41766F00
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F52
	.4byte 0x616E6765
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4D6F7665
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4275696C
	.4byte 0x64004D65
	.4byte 0x73735F48
	.4byte 0x656C705F
	.4byte 0x6C697374
	.4byte 0x5F576569
	.4byte 0x67687400
	.4byte 0x25336400
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F45
	.4byte 0x71756970
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4174004D
	.4byte 0x6573735F
	.4byte 0x48656C70
	.4byte 0x5F6C6973
	.4byte 0x745F4869
	.4byte 0x74004D65
	.4byte 0x73735F48
	.4byte 0x656C705F
	.4byte 0x6C697374
	.4byte 0x5F41766F
	.4byte 0x00257325
	.4byte 0x32642573
	.4byte 0x00234332
	.4byte 0x32002363
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x53747200
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F4D
	.4byte 0x706F7700
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F54
	.4byte 0x65636800
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F51
	.4byte 0x7569636B
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x4C75636B
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x44656600
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F4D
	.4byte 0x64656600
	.4byte 0x2F257325
	.4byte 0x32642573
	.4byte 0x002F2532
	.4byte 0x64004D65
	.4byte 0x73735F48
	.4byte 0x656C705F
	.4byte 0x6C697374
	.4byte 0x5F436C61
	.4byte 0x7373004D
	.4byte 0x6573735F
	.4byte 0x48656C70
	.4byte 0x5F6C6973
	.4byte 0x745F4C56
	.4byte 0x004D6573
	.4byte 0x735F4865
	.4byte 0x6C705F6C
	.4byte 0x6973745F
	.4byte 0x45585000
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F48
	.4byte 0x50004D65
	.4byte 0x73735F48
	.4byte 0x656C705F
	.4byte 0x6C697374
	.4byte 0x5F4D4850
	.4byte 0x004F4646
	.4byte 0x00234331
	.4byte 0x334F4E00
	.4byte 0x4D657373
	.4byte 0x5F48656C
	.4byte 0x705F6C69
	.4byte 0x73745F41
	.4byte 0x6E696D00
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_80275B0E

# .rodata:0xE4A8 | 0x80276008 | size: 0x268
.obj lbl_80276008, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
	.4byte 0x4D757261
	.4byte 0x6B616D69
	.4byte 0x0091BA8F
	.4byte 0xE3975489
	.4byte 0xEE004E2F
	.4byte 0x41004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75497465
	.4byte 0x6D004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005465
	.4byte 0x7374008E
	.4byte 0xC08CB182
	.4byte 0xC582B781
	.4byte 0x4082A282
	.4byte 0xDC82CD82
	.4byte 0xC282A982
	.4byte 0xA682DC82
	.4byte 0xB982F100
	.4byte 0x4C6F6361
	.4byte 0x74696F6E
	.4byte 0x204E616D
	.4byte 0x65008343
	.4byte 0x83788393
	.4byte 0x836782C5
	.4byte 0x82CC926E
	.4byte 0x96BC955C
	.4byte 0x8EA682CC
	.4byte 0x83658358
	.4byte 0x836782B5
	.4byte 0x82DC82B7
	.4byte 0x00834E83
	.4byte 0x8A837E83
	.4byte 0x4100332D
	.4byte 0x4974656D
	.4byte 0x20446961
	.4byte 0x6C6F6700
	.4byte 0x825291F0
	.4byte 0x835F8343
	.4byte 0x8341838D
	.4byte 0x834F82CC
	.4byte 0x83658358
	.4byte 0x836782C5
	.4byte 0x82B70082
	.4byte 0xD082C682
	.4byte 0xC282DF00
	.4byte 0x82D382BD
	.4byte 0x82C282DF
	.4byte 0x0082DD82
	.4byte 0xC182C282
	.4byte 0xDF00322D
	.4byte 0x4974656D
	.4byte 0x20446961
	.4byte 0x6C6F6700
	.4byte 0x825191F0
	.4byte 0x835F8343
	.4byte 0x8341838D
	.4byte 0x834F82CC
	.4byte 0x83658358
	.4byte 0x836782C5
	.4byte 0x82B70054
	.4byte 0x75746F72
	.4byte 0x69616C20
	.4byte 0x4469616C
	.4byte 0x6F67008E
	.4byte 0x7793EC83
	.4byte 0x5F834383
	.4byte 0x41838D83
	.4byte 0x4F82CC83
	.4byte 0x65835883
	.4byte 0x6782C582
	.4byte 0xB7008175
	.4byte 0x8F9F9798
	.4byte 0x8FF08C8F
	.4byte 0x2893478F
	.4byte 0xAB82CC8C
	.4byte 0x82946A29
	.4byte 0x81760A82
	.4byte 0xCC90E096
	.4byte 0xBE82F08C
	.4byte 0xA982DC82
	.4byte 0xB782A981
	.4byte 0x4800476C
	.4byte 0x6F737361
	.4byte 0x72790097
	.4byte 0x708CEA8F
	.4byte 0x5782CC83
	.4byte 0x65835883
	.4byte 0x6782C582
	.4byte 0xB7814082
	.4byte 0xA282DC82
	.4byte 0xCD82C282
	.4byte 0xA982A682
	.4byte 0xDC82B982
	.4byte 0xF1005475
	.4byte 0x726E206F
	.4byte 0x6E20616C
	.4byte 0x6C204578
	.4byte 0x74726120
	.4byte 0x666C6167
	.4byte 0x730082B1
	.4byte 0x82EA82F0
	.4byte 0x82B582BD
	.4byte 0x8FE382C5
	.4byte 0x83818382
	.4byte 0x838A815B
	.4byte 0x834A815B
	.4byte 0x836882C9
	.4byte 0x8B4C985E
	.4byte 0x82F082B7
	.4byte 0x82E982C6
	.4byte 0x0A835181
	.4byte 0x5B838083
	.4byte 0x4E838A83
	.4byte 0x4182B582
	.4byte 0xBD82B182
	.4byte 0xC682C982
	.4byte 0xC882E80A
	.4byte 0x8347834E
	.4byte 0x83588367
	.4byte 0x83898AD6
	.4byte 0x984182CC
	.4byte 0x83748389
	.4byte 0x834F82AA
	.4byte 0x82B782D7
	.4byte 0x82C497A7
	.4byte 0x82BF82DC
	.4byte 0x82B70000
.endobj lbl_80276008

# .rodata:0xE710 | 0x80276270 | size: 0x6C
.obj lbl_80276270, global
	.4byte 0x00002003
	.4byte lbl_802762F9
	.4byte 0x00002004
	.4byte fn_80132B58
	.4byte 0x0000200F
	.4byte fn_80132BA0
	.4byte 0x0000201A
	.4byte fn_80132BD8
	.4byte 0x0000200F
	.4byte fn_80132C14
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00072102
	.4byte 0x000000B4
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_80132C5C
	.4byte 0x0000201A
	.4byte fn_80132CDC
	.4byte 0x00011001
	.4byte 0x00072102
	.4byte 0x000000B4
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80276270

# .rodata:0xE77C | 0x802762DC | size: 0x1D
.obj lbl_802762DC, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_802762DC

# .rodata:0xE799 | 0x802762F9 | size: 0x1F
.obj lbl_802762F9, global
	.4byte 0x42617365
	.4byte 0x73446562
	.4byte 0x75675072
	.4byte 0x6F630095
	.4byte 0xB68E9A97
	.4byte 0xF195D28F
	.4byte 0x57000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_802762F9

# .rodata:0xE7B8 | 0x80276318 | size: 0x3C
.obj lbl_80276318, global
	.4byte 0x00000000
	.4byte 0x00100000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00110000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00120000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00130000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x003A0000
	.4byte 0x00000000
.endobj lbl_80276318

# .rodata:0xE7F4 | 0x80276354 | size: 0x168
.obj lbl_80276354, global
	.4byte lbl_80276507
	.4byte lbl_80276515
	.4byte lbl_8027651D
	.4byte lbl_8027652B
	.4byte lbl_80276533
	.4byte lbl_80276542
	.4byte lbl_8027654A
	.4byte lbl_8027655A
	.4byte 0x00000000
	.4byte lbl_80276562
	.4byte 0x00000000
	.4byte lbl_8027656A
	.4byte 0x00000000
	.4byte lbl_80276571
	.4byte 0x00000000
	.4byte lbl_80276578
	.4byte 0x00000000
	.4byte lbl_8027657F
	.4byte lbl_80276587
	.4byte lbl_80276515
	.4byte lbl_80276595
	.4byte lbl_8027652B
	.4byte lbl_802765A3
	.4byte lbl_80276542
	.4byte lbl_802765B2
	.4byte lbl_8027655A
	.4byte lbl_802765C2
	.4byte lbl_80276562
	.4byte 0x00000000
	.4byte lbl_8027656A
	.4byte 0x00000000
	.4byte lbl_80276571
	.4byte 0x00000000
	.4byte lbl_80276578
	.4byte 0x00000000
	.4byte lbl_8027657F
	.4byte lbl_802765D0
	.4byte lbl_80276515
	.4byte 0x00000000
	.4byte lbl_8027652B
	.4byte lbl_802765DC
	.4byte lbl_80276542
	.4byte lbl_802765E9
	.4byte lbl_8027655A
	.4byte lbl_802765F7
	.4byte lbl_80276562
	.4byte 0x00000000
	.4byte lbl_8027656A
	.4byte 0x00000000
	.4byte lbl_80276571
	.4byte 0x00000000
	.4byte lbl_80276578
	.4byte 0x00000000
	.4byte lbl_8027657F
	.4byte lbl_80276603
	.4byte lbl_80276515
	.4byte 0x00000000
	.4byte lbl_8027652B
	.4byte lbl_8027660F
	.4byte lbl_80276542
	.4byte lbl_8027661C
	.4byte lbl_8027655A
	.4byte 0x00000000
	.4byte lbl_80276562
	.4byte 0x00000000
	.4byte lbl_8027656A
	.4byte 0x00000000
	.4byte lbl_80276571
	.4byte 0x00000000
	.4byte lbl_80276578
	.4byte 0x00000000
	.4byte lbl_8027657F
	.4byte 0x00000000
	.4byte lbl_80276515
	.4byte 0x00000000
	.4byte lbl_8027652B
	.4byte 0x00000000
	.4byte lbl_80276542
	.4byte 0x00000000
	.4byte lbl_8027655A
	.4byte 0x00000000
	.4byte lbl_80276562
	.4byte lbl_8027662A
	.4byte lbl_8027656A
	.4byte lbl_80276633
	.4byte lbl_80276571
	.4byte lbl_8027663F
	.4byte lbl_80276578
	.4byte lbl_80276648
	.4byte lbl_8027657F
.endobj lbl_80276354

# .rodata:0xE95C | 0x802764BC | size: 0x1D
.obj lbl_802764BC, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_802764BC

# .rodata:0xE979 | 0x802764D9 | size: 0xA
.obj lbl_802764D9, global
	.string "MH_BSWORD"
.endobj lbl_802764D9

# .rodata:0xE983 | 0x802764E3 | size: 0xA
.obj lbl_802764E3, global
	.string "MH_BLANCE"
.endobj lbl_802764E3

# .rodata:0xE98D | 0x802764ED | size: 0x8
.obj lbl_802764ED, global
	.string "MH_BAXE"
.endobj lbl_802764ED

# .rodata:0xE995 | 0x802764F5 | size: 0x8
.obj lbl_802764F5, global
	.string "MH_BBOW"
.endobj lbl_802764F5

# .rodata:0xE99D | 0x802764FD | size: 0xA
.obj lbl_802764FD, global
	.string "MH_BMAGIC"
.endobj lbl_802764FD

# .rodata:0xE9A7 | 0x80276507 | size: 0xE
.obj lbl_80276507, global
	.string "IID_IRONSWORD"
.endobj lbl_80276507

# .rodata:0xE9B5 | 0x80276515 | size: 0x8
.obj lbl_80276515, global
	.string "MDV_IRN"
.endobj lbl_80276515

# .rodata:0xE9BD | 0x8027651D | size: 0xE
.obj lbl_8027651D, global
	.string "IID_SLIMSWORD"
.endobj lbl_8027651D

# .rodata:0xE9CB | 0x8027652B | size: 0x8
.obj lbl_8027652B, global
	.string "MDV_SLM"
.endobj lbl_8027652B

# .rodata:0xE9D3 | 0x80276533 | size: 0xF
.obj lbl_80276533, global
	.string "IID_STEELSWORD"
.endobj lbl_80276533

# .rodata:0xE9E2 | 0x80276542 | size: 0x8
.obj lbl_80276542, global
	.string "MDV_STL"
.endobj lbl_80276542

# .rodata:0xE9EA | 0x8027654A | size: 0x10
.obj lbl_8027654A, global
	.string "IID_SILVERSWORD"
.endobj lbl_8027654A

# .rodata:0xE9FA | 0x8027655A | size: 0x8
.obj lbl_8027655A, global
	.string "MDV_SLV"
.endobj lbl_8027655A

# .rodata:0xEA02 | 0x80276562 | size: 0x8
.obj lbl_80276562, global
	.string "MDV_HND"
.endobj lbl_80276562

# .rodata:0xEA0A | 0x8027656A | size: 0x7
.obj lbl_8027656A, global
	.string "MDV_FI"
.endobj lbl_8027656A

# .rodata:0xEA11 | 0x80276571 | size: 0x7
.obj lbl_80276571, global
	.string "MDV_TH"
.endobj lbl_80276571

# .rodata:0xEA18 | 0x80276578 | size: 0x7
.obj lbl_80276578, global
	.string "MDV_WD"
.endobj lbl_80276578

# .rodata:0xEA1F | 0x8027657F | size: 0x8
.obj lbl_8027657F, global
	.string "MDV_LIT"
.endobj lbl_8027657F

# .rodata:0xEA27 | 0x80276587 | size: 0xE
.obj lbl_80276587, global
	.string "IID_IRONLANCE"
.endobj lbl_80276587

# .rodata:0xEA35 | 0x80276595 | size: 0xE
.obj lbl_80276595, global
	.string "IID_SLIMLANCE"
.endobj lbl_80276595

# .rodata:0xEA43 | 0x802765A3 | size: 0xF
.obj lbl_802765A3, global
	.string "IID_STEELLANCE"
.endobj lbl_802765A3

# .rodata:0xEA52 | 0x802765B2 | size: 0x10
.obj lbl_802765B2, global
	.string "IID_SILVERLANCE"
.endobj lbl_802765B2

# .rodata:0xEA62 | 0x802765C2 | size: 0xE
.obj lbl_802765C2, global
	.string "IID_HANDSPEAR"
.endobj lbl_802765C2

# .rodata:0xEA70 | 0x802765D0 | size: 0xC
.obj lbl_802765D0, global
	.string "IID_IRONAXE"
.endobj lbl_802765D0

# .rodata:0xEA7C | 0x802765DC | size: 0xD
.obj lbl_802765DC, global
	.string "IID_STEELAXE"
.endobj lbl_802765DC

# .rodata:0xEA89 | 0x802765E9 | size: 0xE
.obj lbl_802765E9, global
	.string "IID_SILVERAXE"
.endobj lbl_802765E9

# .rodata:0xEA97 | 0x802765F7 | size: 0xC
.obj lbl_802765F7, global
	.string "IID_HANDAXE"
.endobj lbl_802765F7

# .rodata:0xEAA3 | 0x80276603 | size: 0xC
.obj lbl_80276603, global
	.string "IID_IRONBOW"
.endobj lbl_80276603

# .rodata:0xEAAF | 0x8027660F | size: 0xD
.obj lbl_8027660F, global
	.string "IID_STEELBOW"
.endobj lbl_8027660F

# .rodata:0xEABC | 0x8027661C | size: 0xE
.obj lbl_8027661C, global
	.string "IID_SILVERBOW"
.endobj lbl_8027661C

# .rodata:0xEACA | 0x8027662A | size: 0x9
.obj lbl_8027662A, global
	.string "IID_FIRE"
.endobj lbl_8027662A

# .rodata:0xEAD3 | 0x80276633 | size: 0xC
.obj lbl_80276633, global
	.string "IID_THUNDER"
.endobj lbl_80276633

# .rodata:0xEADF | 0x8027663F | size: 0x9
.obj lbl_8027663F, global
	.string "IID_WIND"
.endobj lbl_8027663F

# .rodata:0xEAE8 | 0x80276648 | size: 0xE
.obj lbl_80276648, global
	.string "IID_LIGHTNING"
.endobj lbl_80276648

# .rodata:0xEAF6 | 0x80276656 | size: 0x8
.obj lbl_80276656, global
	.string "MH_BATK"
.endobj lbl_80276656

# .rodata:0xEAFE | 0x8027665E | size: 0x8
.obj lbl_8027665E, global
	.string "MH_BHIT"
.endobj lbl_8027665E

# .rodata:0xEB06 | 0x80276666 | size: 0x9
.obj lbl_80276666, global
	.string "MH_BCRIT"
.endobj lbl_80276666

# .rodata:0xEB0F | 0x8027666F | size: 0x8
.obj lbl_8027666F, global
	.string "MH_BWGT"
.endobj lbl_8027666F

# .rodata:0xEB17 | 0x80276677 | size: 0xA9
.obj lbl_80276677, global
	.4byte 0x4D485F49
	.4byte 0x454E4400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x57505550
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x5550444F
	.4byte 0x574E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453100
	.4byte 0x4D505F41
	.4byte 0x544B004D
	.4byte 0x505F4849
	.4byte 0x54004D50
	.4byte 0x5F435249
	.4byte 0x54004D50
	.4byte 0x5F574754
	.4byte 0x00465348
	.4byte 0x4F505F49
	.4byte 0x54454D53
	.4byte 0x5F437878
	.4byte 0x00465348
	.4byte 0x4F505F49
	.4byte 0x54454D53
	.4byte 0x5F432530
	.4byte 0x3264004D
	.4byte 0x494B5F53
	.4byte 0x57004D49
	.4byte 0x4B5F4C41
	.4byte 0x004D494B
	.4byte 0x5F415800
	.4byte 0x4D494B5F
	.4byte 0x4257004D
	.4byte 0x494B5F4D
	.4byte 0x47000000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_80276677

# .rodata:0xEBC0 | 0x80276720 | size: 0xC0
.obj lbl_80276720, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x00234525
	.4byte 0x73005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x31006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61707065
	.4byte 0x6E642072
	.4byte 0x6573756C
	.4byte 0x74732069
	.4byte 0x6E207374
	.4byte 0x72696E67
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A6500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
.endobj lbl_80276720

# .rodata:0xEC80 | 0x802767E0 | size: 0xC0
.obj lbl_802767E0, global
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
	.4byte 0x6368004D
	.4byte 0x494B5F52
	.4byte 0x444C5400
	.4byte 0x25326400
	.4byte 0x4D505F48
	.4byte 0x50004D50
	.4byte 0x5F535452
	.4byte 0x004D505F
	.4byte 0x4D504F57
	.4byte 0x004D505F
	.4byte 0x54454348
	.4byte 0x004D505F
	.4byte 0x49444F00
	.4byte 0x4D505F51
	.4byte 0x5549434B
	.4byte 0x004D505F
	.4byte 0x4C55434B
	.4byte 0x004D505F
	.4byte 0x44454600
	.4byte 0x4D505F4D
	.4byte 0x44454600
	.4byte 0x4D505F42
	.4byte 0x55494C44
	.4byte 0x00200042
	.4byte 0x4D495F4C
	.4byte 0x5600424D
	.4byte 0x495F4558
	.4byte 0x00817C81
	.4byte 0x7C00424D
	.4byte 0x495F4850
	.4byte 0x002F2532
	.4byte 0x6400424D
	.4byte 0x495F534B
	.4byte 0x4C000000
.endobj lbl_802767E0

# .rodata:0xED40 | 0x802768A0 | size: 0x68
.obj lbl_802768A0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x00234525
	.4byte 0x73004D4D
	.4byte 0x4D5F5955
	.4byte 0x534F004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802768A0

# .rodata:0xEDA8 | 0x80276908 | size: 0xF0
.obj lbl_80276908, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1004D5F
	.4byte 0x41534B5F
	.4byte 0x59004D5F
	.4byte 0x41534B5F
	.4byte 0x4E005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32000053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x5552534F
	.4byte 0x525F5749
	.4byte 0x4E444F57
	.4byte 0x5F4D4F56
	.4byte 0x45310053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54330053
	.4byte 0x46585F53
	.4byte 0x59535F41
	.4byte 0x54545F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4154545F
	.4byte 0x57494E44
	.4byte 0x4F575F43
	.4byte 0x4C4F5345
	.4byte 0x31004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75000000
.endobj lbl_80276908

# .rodata:0xEE98 | 0x802769F8 | size: 0x88
.obj lbl_802769F8, global
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x7070656E
	.4byte 0x64207265
	.4byte 0x73756C74
	.4byte 0x7320696E
	.4byte 0x20737472
	.4byte 0x696E6720
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802769F8

# .rodata:0xEF20 | 0x80276A80 | size: 0x1A
.obj lbl_80276A80, global
	.string "Memory allocation failure"
.endobj lbl_80276A80

# .rodata:0xEF3A | 0x80276A9A | size: 0x6
.obj gap_06_80276A9A_rodata, global
.hidden gap_06_80276A9A_rodata
	.4byte 0x00000000
	.2byte 0x0000
.endobj gap_06_80276A9A_rodata

# .rodata:0xEF40 | 0x80276AA0 | size: 0x19
.obj lbl_80276AA0, global
	.string "BasesWindowOpenCloseProc"
.endobj lbl_80276AA0

# .rodata:0xEF59 | 0x80276AB9 | size: 0x15
.obj lbl_80276AB9, global
	.string "BasesWindowSlideProc"
.endobj lbl_80276AB9

# .rodata:0xEF6E | 0x80276ACE | size: 0x14
.obj lbl_80276ACE, global
	.string "BasesWindowFadeProc"
.endobj lbl_80276ACE

# .rodata:0xEF82 | 0x80276AE2 | size: 0x2E
.obj lbl_80276AE2, global
	.4byte 0x42617365
	.4byte 0x7357696E
	.4byte 0x646F7753
	.4byte 0x697A6550
	.4byte 0x726F6300
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.2byte 0x6500
.endobj lbl_80276AE2

# .rodata:0xEFB0 | 0x80276B10 | size: 0x2C
.obj lbl_80276B10, global
	.4byte 0x00000010
	.4byte 0x00000011
	.4byte 0x00000012
	.4byte 0x00000013
	.4byte 0x00000015
	.4byte 0x00000017
	.4byte 0x00000016
	.4byte 0x00000018
	.4byte 0x00000014
	.4byte 0x0000001A
	.4byte 0x00000019
.endobj lbl_80276B10

# .rodata:0xEFDC | 0x80276B3C | size: 0x8
.obj lbl_80276B3C, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_80276B3C

# .rodata:0xEFE4 | 0x80276B44 | size: 0x84
.obj lbl_80276B44, global
	.4byte 0x4974656D
	.4byte 0x4C697374
	.4byte 0x50616765
	.4byte 0x466C6970
	.4byte 0x50726F63
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x004D4553
	.4byte 0x535F4E4F
	.4byte 0x5448494E
	.4byte 0x47005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32007769
	.4byte 0x6E646F77
	.4byte 0x2F69636F
	.4byte 0x6E2E7470
	.4byte 0x6C004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
.endobj lbl_80276B44

# .rodata:0xF068 | 0x80276BC8 | size: 0x1D
.obj lbl_80276BC8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80276BC8

# .rodata:0xF085 | 0x80276BE5 | size: 0xD
.obj lbl_80276BE5, global
	.string "E_BGMQuietOn"
.endobj lbl_80276BE5

# .rodata:0xF092 | 0x80276BF2 | size: 0xD
.obj lbl_80276BF2, global
	.string "E_BGMQuietOf"
.endobj lbl_80276BF2

# .rodata:0xF09F | 0x80276BFF | size: 0xD
.obj lbl_80276BFF, global
	.string "E_ENVQuietOn"
.endobj lbl_80276BFF

# .rodata:0xF0AC | 0x80276C0C | size: 0xE
.obj lbl_80276C0C, global
	.string "E_ENVQuietOff"
.endobj lbl_80276C0C

# .rodata:0xF0BA | 0x80276C1A | size: 0xE
.obj lbl_80276C1A, global
	.string "E_ENVSilentOn"
.endobj lbl_80276C1A

# .rodata:0xF0C8 | 0x80276C28 | size: 0xF
.obj lbl_80276C28, global
	.string "E_ENVSilentOff"
.endobj lbl_80276C28

# .rodata:0xF0D7 | 0x80276C37 | size: 0xD
.obj lbl_80276C37, global
	.string "E_ENVNoisyOn"
.endobj lbl_80276C37

# .rodata:0xF0E4 | 0x80276C44 | size: 0x2BC
.obj lbl_80276C44, global
	.4byte 0x455F454E
	.4byte 0x564E6F69
	.4byte 0x73794F66
	.4byte 0x66005346
	.4byte 0x585F4152
	.4byte 0x414D5F00
	.4byte 0x52455654
	.4byte 0x61626C65
	.4byte 0x00454E56
	.4byte 0x5461626C
	.4byte 0x65005049
	.4byte 0x445F4752
	.4byte 0x45494C5F
	.4byte 0x4D415031
	.4byte 0x0042474D
	.4byte 0x5F42544C
	.4byte 0x5F424F53
	.4byte 0x53310050
	.4byte 0x49445F5A
	.4byte 0x4157414E
	.4byte 0x41520050
	.4byte 0x49445F49
	.4byte 0x4B414E41
	.4byte 0x55005049
	.4byte 0x445F4849
	.4byte 0x42554343
	.4byte 0x48490050
	.4byte 0x49445F4D
	.4byte 0x41495A49
	.4byte 0x4E005049
	.4byte 0x445F4B41
	.4byte 0x4D555241
	.4byte 0x00504944
	.4byte 0x5F44414B
	.4byte 0x4B4F5741
	.4byte 0x00504944
	.4byte 0x5F424152
	.4byte 0x554D4100
	.4byte 0x5049445F
	.4byte 0x4B4F5441
	.4byte 0x48550050
	.4byte 0x49445F4E
	.4byte 0x4F534849
	.4byte 0x54484900
	.4byte 0x5049445F
	.4byte 0x44414E4F
	.4byte 0x4D495255
	.4byte 0x00504944
	.4byte 0x5F4D414B
	.4byte 0x4B4F5941
	.4byte 0x52005049
	.4byte 0x445F4348
	.4byte 0x49475500
	.4byte 0x5049445F
	.4byte 0x454D414B
	.4byte 0x4F550050
	.4byte 0x49445F47
	.4byte 0x41534952
	.4byte 0x414D4100
	.4byte 0x5049445F
	.4byte 0x4D574152
	.4byte 0x494D0050
	.4byte 0x49445F4B
	.4byte 0x494D4152
	.4byte 0x53490050
	.4byte 0x49445F4F
	.4byte 0x4C495645
	.4byte 0x52005049
	.4byte 0x445F5349
	.4byte 0x48415241
	.4byte 0x4D550050
	.4byte 0x49445F48
	.4byte 0x4F4D4153
	.4byte 0x00504944
	.4byte 0x5F4B4159
	.4byte 0x41434845
	.4byte 0x00504944
	.4byte 0x5F4B4153
	.4byte 0x41544149
	.4byte 0x00504944
	.4byte 0x5F454E41
	.4byte 0x0042474D
	.4byte 0x5F42544C
	.4byte 0x5F424F53
	.4byte 0x53320050
	.4byte 0x49445F53
	.4byte 0x49524B55
	.4byte 0x4B4F0050
	.4byte 0x49445F50
	.4byte 0x52414755
	.4byte 0x45005049
	.4byte 0x445F5249
	.4byte 0x4849544F
	.4byte 0x52550050
	.4byte 0x49445F47
	.4byte 0x55524F52
	.4byte 0x4D455255
	.4byte 0x00504944
	.4byte 0x5F424555
	.4byte 0x464F5252
	.4byte 0x45530050
	.4byte 0x49445F48
	.4byte 0x41485558
	.4byte 0x45444F00
	.4byte 0x5049445F
	.4byte 0x424C4143
	.4byte 0x4B4B4E49
	.4byte 0x47485400
	.4byte 0x5049445F
	.4byte 0x424C4143
	.4byte 0x4B4B4E49
	.4byte 0x4748545F
	.4byte 0x45563100
	.4byte 0x5049445F
	.4byte 0x424C4143
	.4byte 0x4B4B4E49
	.4byte 0x4748545F
	.4byte 0x45563200
	.4byte 0x42474D5F
	.4byte 0x42544C5F
	.4byte 0x4441524B
	.4byte 0x5F4B4E49
	.4byte 0x47485431
	.4byte 0x00504944
	.4byte 0x5F4B4F59
	.4byte 0x554A4F00
	.4byte 0x5049445F
	.4byte 0x42555241
	.4byte 0x49535500
	.4byte 0x5049445F
	.4byte 0x4153484E
	.4byte 0x41524400
	.4byte 0x42474D5F
	.4byte 0x42544C5F
	.4byte 0x4C415354
	.4byte 0x5F424F53
	.4byte 0x53315F4C
	.4byte 0x50005049
	.4byte 0x445F4153
	.4byte 0x484E4152
	.4byte 0x44320083
	.4byte 0x41835683
	.4byte 0x85836981
	.4byte 0x5B836882
	.4byte 0x5190ED93
	.4byte 0xAC8CE300
	.4byte 0x42474D5F
	.4byte 0x42544C5F
	.4byte 0x4C415354
	.4byte 0x5F424F53
	.4byte 0x53310042
	.4byte 0x474D5F42
	.4byte 0x544C5F50
	.4byte 0x4C303100
	.4byte 0x42474D5F
	.4byte 0x42544C5F
	.4byte 0x504C3032
	.4byte 0x0042474D
	.4byte 0x5F42544C
	.4byte 0x5F435030
	.4byte 0x31004247
	.4byte 0x4D5F4254
	.4byte 0x4C5F4350
	.4byte 0x30320053
	.4byte 0x46585461
	.4byte 0x626C6500
	.4byte 0x736F756E
	.4byte 0x642F6763
	.4byte 0x6665736E
	.4byte 0x642E6269
	.4byte 0x6E00736F
	.4byte 0x756E642F
	.4byte 0x67636665
	.4byte 0x736E6400
	.4byte 0x00000000
.endobj lbl_80276C44

# .rodata:0xF3A0 | 0x80276F00 | size: 0x138
.obj lbl_80276F00, global
	.4byte 0x455F4D65
	.4byte 0x6E75486F
	.4byte 0x6C646572
	.4byte 0x00524944
	.4byte 0x5F90698C
	.4byte 0x52005249
	.4byte 0x445F8353
	.4byte 0x838B8368
	.4byte 0x834182CC
	.4byte 0x97B397D8
	.4byte 0x91B00023
	.4byte 0x50303338
	.4byte 0x234F4D6F
	.4byte 0x76652043
	.4byte 0x7572736F
	.4byte 0x72814081
	.4byte 0x40235030
	.4byte 0x3237436F
	.4byte 0x6E666972
	.4byte 0x6D26506C
	.4byte 0x61798140
	.4byte 0x81402350
	.4byte 0x30324244
	.4byte 0x65746169
	.4byte 0x6C205365
	.4byte 0x7474696E
	.4byte 0x67730073
	.4byte 0x6F756E64
	.4byte 0x2F676366
	.4byte 0x65736E64
	.4byte 0x2E62696E
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x00456E64
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1005374
	.4byte 0x6F702041
	.4byte 0x6C6C0041
	.4byte 0x6D626965
	.4byte 0x6E742053
	.4byte 0x6F756E64
	.4byte 0x7300536F
	.4byte 0x756E6420
	.4byte 0x45666665
	.4byte 0x63747300
	.4byte 0x42474D00
	.4byte 0x81A92025
	.4byte 0x32642F25
	.4byte 0x32648379
	.4byte 0x815B8357
	.4byte 0x2081A800
	.4byte 0x44697374
	.4byte 0x616E6365
	.4byte 0x00252B36
	.4byte 0x640A0050
	.4byte 0x69746368
	.4byte 0x0044656C
	.4byte 0x61790052
	.4byte 0x65766572
	.4byte 0x62005061
	.4byte 0x6E00566F
	.4byte 0x6C756D65
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80276F00

# .rodata:0xF4D8 | 0x80277038 | size: 0x28
.obj lbl_80277038, global
	.4byte lbl_80277161
	.4byte lbl_80277166
	.4byte lbl_8027716B
	.4byte lbl_80277170
	.4byte lbl_80277175
	.4byte lbl_8027717A
	.4byte lbl_8027717F
	.4byte lbl_80277184
	.4byte lbl_80277189
	.4byte 0x00000000
.endobj lbl_80277038

# .rodata:0xF500 | 0x80277060 | size: 0x101
.obj lbl_80277060, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x5465726D
	.4byte 0x696E6174
	.4byte 0x6500536B
	.4byte 0x6970004F
	.4byte 0x70656E65
	.4byte 0x64004D69
	.4byte 0x6E650046
	.4byte 0x72616769
	.4byte 0x6C650055
	.4byte 0x6E757365
	.4byte 0x6400546F
	.4byte 0x72636800
	.4byte 0x53686F6F
	.4byte 0x74657200
	.4byte 0x556E7573
	.4byte 0x65643200
	.4byte 0x50697400
	.4byte 0x526F636B
	.4byte 0x00546D70
	.4byte 0x00446F6F
	.4byte 0x724F7065
	.4byte 0x6E656400
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x65640054
	.4byte 0x426F784F
	.4byte 0x70656E65
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65566973
	.4byte 0x69746564
	.4byte 0x0056696C
	.4byte 0x6C616765
	.4byte 0x44657374
	.4byte 0x726F7965
	.4byte 0x64004661
	.4byte 0x6C6C6564
	.4byte 0x50697400
	.4byte 0x46616C6C
	.4byte 0x6564526F
	.4byte 0x636B0041
	.4byte 0x6E696D61
	.4byte 0x74656400
	.4byte 0x48696465
	.byte 0x00
.endobj lbl_80277060

# .rodata:0xF601 | 0x80277161 | size: 0x5
.obj lbl_80277161, global
	.4byte 0x837B8358
	.byte 0x00
.endobj lbl_80277161

# .rodata:0xF606 | 0x80277166 | size: 0x5
.obj lbl_80277166, global
	.4byte 0x90A788B3
	.byte 0x00
.endobj lbl_80277166

# .rodata:0xF60B | 0x8027716B | size: 0x5
.obj lbl_8027716B, global
	.4byte 0x915396C5
	.byte 0x00
.endobj lbl_8027716B

# .rodata:0xF610 | 0x80277170 | size: 0x5
.obj lbl_80277170, global
	.4byte 0x96688971
	.byte 0x00
.endobj lbl_80277170

# .rodata:0xF615 | 0x80277175 | size: 0x5
.obj lbl_80277175, global
	.4byte 0x90B691B6
	.byte 0x00
.endobj lbl_80277175

# .rodata:0xF61A | 0x8027717A | size: 0x5
.obj lbl_8027717A, global
	.4byte 0x97A39245
	.byte 0x00
.endobj lbl_8027717A

# .rodata:0xF61F | 0x8027717F | size: 0x5
.obj lbl_8027717F, global
	.4byte 0x939E9242
	.byte 0x00
.endobj lbl_8027717F

# .rodata:0xF624 | 0x80277184 | size: 0x5
.obj lbl_80277184, global
	.4byte 0x838A90B6
	.byte 0x00
.endobj lbl_80277184

# .rodata:0xF629 | 0x80277189 | size: 0x7
.obj lbl_80277189, global
	.4byte 0x81488148
	.byte 0x81, 0x48, 0x00
.endobj lbl_80277189

# .rodata:0xF630 | 0x80277190 | size: 0xA8
.obj lbl_80277190, global
	.4byte 0x455F4D61
	.4byte 0x70467265
	.4byte 0x65004125
	.4byte 0x637C0042
	.4byte 0x25637C00
	.4byte 0x4325637C
	.4byte 0x00442563
	.4byte 0x7C004525
	.4byte 0x637C000A
	.4byte 0x007A6D61
	.4byte 0x702F2573
	.4byte 0x2F00837D
	.4byte 0x83628376
	.4byte 0x28257329
	.4byte 0x82AA838D
	.4byte 0x815B8368
	.4byte 0x82B382EA
	.4byte 0x82DC82B5
	.4byte 0x82BD8142
	.4byte 0x0A006766
	.4byte 0x5F67616D
	.4byte 0x656F7665
	.4byte 0x72006766
	.4byte 0x5F636F6D
	.4byte 0x706C6574
	.4byte 0x65005374
	.4byte 0x61727475
	.4byte 0x70005265
	.4byte 0x67697374
	.4byte 0x4C6F6361
	.4byte 0x74696F6E
	.4byte 0x54540054
	.4byte 0x55545F44
	.4byte 0x41544100
	.4byte 0x2532643A
	.4byte 0x5B636861
	.4byte 0x70746572
	.4byte 0x2532645D
	.4byte 0x205B7475
	.4byte 0x726E2533
	.4byte 0x645D0A00
	.4byte 0x00000000
.endobj lbl_80277190

# .rodata:0xF6D8 | 0x80277238 | size: 0x1D
.obj lbl_80277238, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80277238

# .rodata:0xF6F5 | 0x80277255 | size: 0xCB
.obj lbl_80277255, global
	.4byte 0x455F4D65
	.4byte 0x73735465
	.4byte 0x7374006D
	.4byte 0x65737300
	.4byte 0x6D657373
	.4byte 0x2F257300
	.4byte 0x83818362
	.4byte 0x835A815B
	.4byte 0x83578374
	.4byte 0x83408343
	.4byte 0x838B2825
	.4byte 0x732982F0
	.4byte 0x83418393
	.4byte 0x838D815B
	.4byte 0x83680A00
	.4byte 0x83818362
	.4byte 0x835A815B
	.4byte 0x83578374
	.4byte 0x83408343
	.4byte 0x838B2825
	.4byte 0x732982F0
	.4byte 0x838D815B
	.4byte 0x83680A00
	.4byte 0x67665F63
	.4byte 0x616E6365
	.4byte 0x6C656400
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x008F4997
	.4byte 0xB9004E2F
	.4byte 0x41004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75497465
	.4byte 0x6D008377
	.4byte 0x838B8376
	.4byte 0x83668374
	.4byte 0x8348838B
	.4byte 0x83678FEE
	.4byte 0x95F10081
	.4byte 0xA9202532
	.4byte 0x642F2532
	.4byte 0x64837981
	.4byte 0x5B835720
	.4byte 0x81A80000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80277255

# .rodata:0xF7C0 | 0x80277320 | size: 0x60
.obj lbl_80277320, global
	.4byte 0x47557469
	.4byte 0x6C2E6800
	.4byte 0x47506F73
	.4byte 0x65476574
	.4byte 0x4D747828
	.4byte 0x293A88D9
	.4byte 0x8FED82C8
	.4byte 0x835E8343
	.4byte 0x837682C5
	.4byte 0x82B70047
	.4byte 0x50617274
	.4byte 0x69636C65
	.4byte 0x2E637070
	.4byte 0x00837081
	.4byte 0x5B836583
	.4byte 0x42834E83
	.4byte 0x8B834183
	.4byte 0x6A838183
	.4byte 0x43839383
	.4byte 0x66836283
	.4byte 0x4E835882
	.4byte 0xAA88D98F
	.4byte 0xED82C582
	.4byte 0xB7000000
.endobj lbl_80277320

# .rodata:0xF820 | 0x80277380 | size: 0xB0
.obj lbl_80277380, global
	.4byte 0x7A746F6F
	.4byte 0x6C2F0065
	.4byte 0x66666563
	.4byte 0x7457696E
	.4byte 0x2E646278
	.4byte 0x00656666
	.4byte 0x65637457
	.4byte 0x696E0045
	.4byte 0x66666563
	.4byte 0x744C6973
	.4byte 0x74004F6B
	.4byte 0x42746E00
	.4byte 0x43616E63
	.4byte 0x656C4274
	.4byte 0x6E007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
	.4byte 0x00000000
.endobj lbl_80277380

# .rodata:0xF8D0 | 0x80277430 | size: 0x58
.obj lbl_80277430, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x45666665
	.4byte 0x63740065
	.4byte 0x66666563
	.4byte 0x74007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
	.4byte 0x00000000
.endobj lbl_80277430

# .rodata:0xF928 | 0x80277488 | size: 0x48
.obj lbl_80277488, global
	.4byte 0x00000026
	.4byte 0x00000027
	.4byte 0x00000028
	.4byte 0x00000023
	.4byte 0x00000024
	.4byte 0x00000025
	.4byte 0x00000085
	.4byte 0x00000086
	.4byte 0x00000087
	.4byte 0x00000082
	.4byte 0x00000083
	.4byte 0x00000084
	.4byte 0x0000008B
	.4byte 0x0000008C
	.4byte 0x0000008D
	.4byte 0x00000088
	.4byte 0x00000089
	.4byte 0x0000008A
.endobj lbl_80277488

# .rodata:0xF970 | 0x802774D0 | size: 0x20
.obj lbl_802774D0, global
	.4byte 0x0000006B
	.4byte 0x00000071
	.4byte 0x0000006C
	.4byte 0x00000072
	.4byte 0x0000006D
	.4byte 0x00000073
	.4byte 0x000000AC
	.4byte 0x000000AD
.endobj lbl_802774D0

# .rodata:0xF990 | 0x802774F0 | size: 0x33
.obj lbl_802774F0, global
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
.endobj lbl_802774F0

# .rodata:0xF9C3 | 0x80277523 | size: 0x12
.obj lbl_80277523, global
	.string "window/kyoten.cms"
.endobj lbl_80277523

# .rodata:0xF9D5 | 0x80277535 | size: 0x18
.obj lbl_80277535, global
	.string "window/kyoten_title.cms"
.endobj lbl_80277535

# .rodata:0xF9ED | 0x8027754D | size: 0x15
.obj lbl_8027754D, global
	.string "window/kyoten_en.cms"
.endobj lbl_8027754D

# .rodata:0xFA02 | 0x80277562 | size: 0x1B
.obj lbl_80277562, global
	.string "window/kyoten_title_en.cms"
.endobj lbl_80277562

# .rodata:0xFA1D | 0x8027757D | size: 0x15
.obj lbl_8027757D, global
	.string "window/kyoten_de.cms"
.endobj lbl_8027757D

# .rodata:0xFA32 | 0x80277592 | size: 0x1B
.obj lbl_80277592, global
	.string "window/kyoten_title_de.cms"
.endobj lbl_80277592

# .rodata:0xFA4D | 0x802775AD | size: 0x15
.obj lbl_802775AD, global
	.string "window/kyoten_fr.cms"
.endobj lbl_802775AD

# .rodata:0xFA62 | 0x802775C2 | size: 0x1B
.obj lbl_802775C2, global
	.string "window/kyoten_title_fr.cms"
.endobj lbl_802775C2

# .rodata:0xFA7D | 0x802775DD | size: 0x15
.obj lbl_802775DD, global
	.string "window/kyoten_es.cms"
.endobj lbl_802775DD

# .rodata:0xFA92 | 0x802775F2 | size: 0x1B
.obj lbl_802775F2, global
	.string "window/kyoten_title_es.cms"
.endobj lbl_802775F2

# .rodata:0xFAAD | 0x8027760D | size: 0x15
.obj lbl_8027760D, global
	.string "window/kyoten_it.cms"
.endobj lbl_8027760D

# .rodata:0xFAC2 | 0x80277622 | size: 0x1B
.obj lbl_80277622, global
	.string "window/kyoten_title_it.cms"
.endobj lbl_80277622

# .rodata:0xFADD | 0x8027763D | size: 0x15
.obj lbl_8027763D, global
	.string "window/RectBases.bin"
.endobj lbl_8027763D

# .rodata:0xFAF2 | 0x80277652 | size: 0x18
.obj lbl_80277652, global
	.string "window/RectBases_en.bin"
.endobj lbl_80277652

# .rodata:0xFB0A | 0x8027766A | size: 0x18
.obj lbl_8027766A, global
	.string "window/RectBases_de.bin"
.endobj lbl_8027766A

# .rodata:0xFB22 | 0x80277682 | size: 0x18
.obj lbl_80277682, global
	.string "window/RectBases_fr.bin"
.endobj lbl_80277682

# .rodata:0xFB3A | 0x8027769A | size: 0x18
.obj lbl_8027769A, global
	.string "window/RectBases_es.bin"
.endobj lbl_8027769A

# .rodata:0xFB52 | 0x802776B2 | size: 0x46
.obj lbl_802776B2, global
	.4byte 0x77696E64
	.4byte 0x6F772F52
	.4byte 0x65637442
	.4byte 0x61736573
	.4byte 0x5F69742E
	.4byte 0x62696E00
	.4byte 0x4D445F50
	.4byte 0x4552534F
	.4byte 0x4E414C5F
	.4byte 0x45004D44
	.4byte 0x5F4A4F42
	.4byte 0x004D445F
	.4byte 0x50534E00
	.4byte 0x4D455353
	.4byte 0x5F59454C
	.4byte 0x4C5F4E4F
	.4byte 0x4B4F5249
	.2byte 0x0000
.endobj lbl_802776B2

# .rodata:0xFB98 | 0x802776F8 | size: 0x28
.obj lbl_802776F8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453100
	.4byte 0x00000000
.endobj lbl_802776F8

# .rodata:0xFBC0 | 0x80277720 | size: 0xA8
.obj lbl_80277720, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x00235030
	.4byte 0x33004D45
	.4byte 0x53535F42
	.4byte 0x41534553
	.4byte 0x5F48454C
	.4byte 0x505F5354
	.4byte 0x52000073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
.endobj lbl_80277720

# .rodata:0xFC68 | 0x802777C8 | size: 0xC0
.obj lbl_802777C8, global
	.4byte 0x54455854
	.4byte 0x00706172
	.4byte 0x616D2E64
	.4byte 0x62780072
	.4byte 0x6F6F6D46
	.4byte 0x6C616700
	.4byte 0x666F6F74
	.4byte 0x45666665
	.4byte 0x63740066
	.4byte 0x6F6F7453
	.4byte 0x6F756E64
	.4byte 0x00746572
	.4byte 0x7261696E
	.4byte 0x00426174
	.4byte 0x746C6554
	.4byte 0x65727261
	.4byte 0x696E0064
	.4byte 0x65666175
	.4byte 0x6C740073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
	.4byte 0x00000000
.endobj lbl_802777C8

# .rodata:0xFD28 | 0x80277888 | size: 0x20
.obj lbl_80277888, global
	.4byte 0x00000505
	.4byte 0x00000005
	.4byte 0x05000000
	.4byte 0x00000000
	.4byte 0x00FBFB00
	.4byte 0x0000FBFB
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80277888

# .rodata:0xFD48 | 0x802778A8 | size: 0xE8
.obj lbl_802778A8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65005363
	.4byte 0x72697074
	.4byte 0x732F2573
	.4byte 0x2E636D62
	.4byte 0x006D6573
	.4byte 0x732F2573
	.4byte 0x2E6D0000
.endobj lbl_802778A8

# .rodata:0xFE30 | 0x80277990 | size: 0x90
.obj lbl_80277990, global
	.4byte 0x736B7930
	.4byte 0x0073756E
	.4byte 0x006C656E
	.4byte 0x73666C61
	.4byte 0x72650052
	.4byte 0x65637400
	.4byte 0x6C656E73
	.4byte 0x46616465
	.4byte 0x00666C61
	.4byte 0x72654E75
	.4byte 0x6D006C65
	.4byte 0x6E732564
	.4byte 0x004C656E
	.4byte 0x73466C61
	.4byte 0x7265006C
	.4byte 0x656E7300
	.4byte 0x00257320
	.4byte 0x25662C20
	.4byte 0x25662C20
	.4byte 0x25660073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
	.4byte 0x00000000
.endobj lbl_80277990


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


# 0x80277B10..0x80282268 | size: 0x1A758
.rodata

# .rodata:0xFFB0 | 0x80277B10 | size: 0x6C
.obj lbl_80277B10, global
	.4byte 0x00002003
	.4byte lbl_80277B99
	.4byte 0x00002004
	.4byte fn_80168ED4
	.4byte 0x0000200F
	.4byte fn_80168F1C
	.4byte 0x0000201A
	.4byte fn_80168F54
	.4byte 0x0000200F
	.4byte fn_80168F90
	.4byte 0x00002005
	.4byte fn_8013FE0C
	.4byte 0x00072102
	.4byte 0x000000B4
	.4byte 0x0000200F
	.4byte fn_800AA1CC
	.4byte 0x00001001
	.4byte 0x0000200F
	.4byte fn_801690B0
	.4byte 0x0000100A
	.4byte 0x0000100C
	.4byte 0x00011001
	.4byte 0x00072102
	.4byte 0x000000B4
	.4byte 0x0000200F
	.4byte fn_800AA208
	.4byte 0x00000000
.endobj lbl_80277B10

# .rodata:0x1001C | 0x80277B7C | size: 0x1D
.obj lbl_80277B7C, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80277B7C

# .rodata:0x10039 | 0x80277B99 | size: 0x27
.obj lbl_80277B99, global
	.4byte 0x42617365
	.4byte 0x73546573
	.4byte 0x7450726F
	.4byte 0x63008386
	.4byte 0x836A8362
	.4byte 0x836782F0
	.4byte 0x914991F0
	.4byte 0x82B582C4
	.4byte 0x89BA82B3
	.byte 0x82, 0xA2, 0x00
.endobj lbl_80277B99

# .rodata:0x10060 | 0x80277BC0 | size: 0x50
.obj lbl_80277BC0, global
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
	.4byte 0x63680082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_80277BC0

# .rodata:0x100B0 | 0x80277C10 | size: 0xD
.obj lbl_80277C10, global
	.string "E_BasesToken"
.endobj lbl_80277C10

# .rodata:0x100BD | 0x80277C1D | size: 0xA
.obj lbl_80277C1D, global
	.string "BasesProc"
.endobj lbl_80277C1D

# .rodata:0x100C7 | 0x80277C27 | size: 0xF
.obj lbl_80277C27, global
	.string "BasesXinfoProc"
.endobj lbl_80277C27

# .rodata:0x100D6 | 0x80277C36 | size: 0x22A
.obj lbl_80277C36, global
	.4byte 0x42617365
	.4byte 0x73556C69
	.4byte 0x73745072
	.4byte 0x6F630052
	.4byte 0x6573746F
	.4byte 0x72655361
	.4byte 0x6C6C7944
	.4byte 0x6973706F
	.4byte 0x73697469
	.4byte 0x6F6E0046
	.4byte 0x696E616C
	.4byte 0x44697370
	.4byte 0x6F736974
	.4byte 0x696F6E00
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x455F5461
	.4byte 0x6C6B004D
	.4byte 0x4553535F
	.4byte 0x434F4E46
	.4byte 0x49524D5F
	.4byte 0x45584954
	.4byte 0x5F424153
	.4byte 0x4553004D
	.4byte 0x4553535F
	.4byte 0x434F4D4D
	.4byte 0x4F4E5F48
	.4byte 0x454C5030
	.4byte 0x30004D45
	.4byte 0x53535F43
	.4byte 0x4F4D4D4F
	.4byte 0x4E5F4845
	.4byte 0x4C503031
	.4byte 0x0073686F
	.4byte 0x702F7368
	.4byte 0x6F706974
	.4byte 0x656D5F6E
	.4byte 0x2E62696E
	.4byte 0x0073686F
	.4byte 0x702F7368
	.4byte 0x6F706974
	.4byte 0x656D5F68
	.4byte 0x2E62696E
	.4byte 0x0073686F
	.4byte 0x702F7368
	.4byte 0x6F706974
	.4byte 0x656D5F6D
	.4byte 0x2E62696E
	.4byte 0x00004247
	.4byte 0x4D5F5345
	.4byte 0x4C454354
	.4byte 0x31004D45
	.4byte 0x53535F43
	.4byte 0x4F4D4D4F
	.4byte 0x4E5F4845
	.4byte 0x4C503032
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x004D4D4D
	.4byte 0x5F454449
	.4byte 0x545F534B
	.4byte 0x4C004D48
	.4byte 0x5F42534B
	.4byte 0x494C4C00
	.4byte 0x4E2F4100
	.4byte 0x44656661
	.4byte 0x756C744D
	.4byte 0x656E7549
	.4byte 0x74656D00
	.4byte 0x4D4D4D5F
	.4byte 0x41535349
	.4byte 0x474E5F45
	.4byte 0x5850004D
	.4byte 0x485F4245
	.4byte 0x5850004D
	.4byte 0x4D4D5F52
	.4byte 0x45414459
	.4byte 0x004D485F
	.4byte 0x4246494E
	.4byte 0x004D4D4D
	.4byte 0x5F534156
	.4byte 0x45004D48
	.4byte 0x5F425341
	.4byte 0x5645004D
	.4byte 0x485F4D43
	.4byte 0x5F434552
	.4byte 0x54495459
	.4byte 0x5F4E4700
	.4byte 0x4D4D4D5F
	.4byte 0x4F555446
	.4byte 0x4954004D
	.4byte 0x485F4250
	.4byte 0x52455000
	.4byte 0x4D4D4D5F
	.4byte 0x45445543
	.4byte 0x41544500
	.4byte 0x4D485F42
	.4byte 0x47524F57
	.4byte 0x004D4D4D
	.4byte 0x5F434F4E
	.4byte 0x56455253
	.4byte 0x4154494F
	.4byte 0x4E004D48
	.4byte 0x5F42434F
	.4byte 0x4E56004D
	.4byte 0x485F494E
	.4byte 0x464F5F4E
	.4byte 0x47004D4D
	.4byte 0x4D5F4259
	.4byte 0x454C4C00
	.4byte 0x4D485F42
	.4byte 0x53555000
	.4byte 0x4D485F59
	.4byte 0x454C4C5F
	.4byte 0x4E470062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_80277C36

# .rodata:0x10300 | 0x80277E60 | size: 0x40
.obj lbl_80277E60, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80277E60

# .rodata:0x10340 | 0x80277EA0 | size: 0x50
.obj lbl_80277EA0, global
.sym alt_80277EA0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
.endobj lbl_80277EA0

# .rodata:0x10390 | 0x80277EF0 | size: 0x9
.obj lbl_80277EF0, global
	.string "E_Jyokyo"
.endobj lbl_80277EF0

# .rodata:0x10399 | 0x80277EF9 | size: 0xC
.obj lbl_80277EF9, global
	.string "E_JyokyoMap"
.endobj lbl_80277EF9

# .rodata:0x103A5 | 0x80277F05 | size: 0x17B
.obj lbl_80277F05, global
	.4byte 0x455F4A79
	.4byte 0x6F6B796F
	.4byte 0x4D617043
	.4byte 0x61707475
	.4byte 0x72650077
	.4byte 0x696E646F
	.4byte 0x772F6A79
	.4byte 0x6F6B796F
	.4byte 0x2E636D73
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F535441
	.4byte 0x54455F57
	.4byte 0x494E444F
	.4byte 0x575F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5354
	.4byte 0x4154455F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F535441
	.4byte 0x54455F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x455F5475
	.4byte 0x74457665
	.4byte 0x6E740000
	.4byte 0x726F6F74
	.4byte 0x004D445F
	.4byte 0x504C4159
	.4byte 0x4552004D
	.4byte 0x445F4252
	.4byte 0x4F544845
	.4byte 0x52004D44
	.4byte 0x5F454E45
	.4byte 0x4D59004D
	.4byte 0x445F5448
	.4byte 0x49524400
	.4byte 0x23502530
	.4byte 0x33782573
	.4byte 0x004D505F
	.4byte 0x4C560025
	.4byte 0x3264004D
	.4byte 0x505F4850
	.4byte 0x002F2532
	.4byte 0x64004D50
	.4byte 0x5F49444F
	.4byte 0x004D505F
	.4byte 0x57475400
	.4byte 0x4D445F50
	.4byte 0x4C415943
	.4byte 0x4E54004D
	.4byte 0x445F5043
	.4byte 0x4E54004D
	.4byte 0x445F504C
	.4byte 0x41595449
	.4byte 0x4D450025
	.4byte 0x30326400
	.4byte 0x3A002350
	.4byte 0x30323700
	.4byte 0x4D445F4C
	.4byte 0x45414445
	.4byte 0x52008140
	.4byte 0x23503032
	.4byte 0x38004D44
	.4byte 0x5F544F4D
	.4byte 0x41500023
	.4byte 0x50303335
	.4byte 0x004D445F
	.4byte 0x43555200
	.4byte 0x4D445F52
	.4byte 0x544E004D
	.4byte 0x445F5455
	.4byte 0x524E004D
	.4byte 0x445F4D4F
	.4byte 0x4E455900
	.4byte 0x25376400
	.4byte 0x25376423
	.4byte 0x43313982
	.4byte 0x66004549
	.4byte 0x445F504F
	.4byte 0x494E545F
	.4byte 0x41505000
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80277F05

# .rodata:0x10520 | 0x80278080 | size: 0x101
.obj lbl_80278080, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x5465726D
	.4byte 0x696E6174
	.4byte 0x6500536B
	.4byte 0x6970004F
	.4byte 0x70656E65
	.4byte 0x64004D69
	.4byte 0x6E650046
	.4byte 0x72616769
	.4byte 0x6C650055
	.4byte 0x6E757365
	.4byte 0x6400546F
	.4byte 0x72636800
	.4byte 0x53686F6F
	.4byte 0x74657200
	.4byte 0x556E7573
	.4byte 0x65643200
	.4byte 0x50697400
	.4byte 0x526F636B
	.4byte 0x00546D70
	.4byte 0x00446F6F
	.4byte 0x724F7065
	.4byte 0x6E656400
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x65640054
	.4byte 0x426F784F
	.4byte 0x70656E65
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65566973
	.4byte 0x69746564
	.4byte 0x0056696C
	.4byte 0x6C616765
	.4byte 0x44657374
	.4byte 0x726F7965
	.4byte 0x64004661
	.4byte 0x6C6C6564
	.4byte 0x50697400
	.4byte 0x46616C6C
	.4byte 0x6564526F
	.4byte 0x636B0041
	.4byte 0x6E696D61
	.4byte 0x74656400
	.4byte 0x48696465
	.byte 0x00
.endobj lbl_80278080

# .rodata:0x10621 | 0x80278181 | size: 0x11
.obj lbl_80278181, global
	.string "E_BasesPopupHelp"
.endobj lbl_80278181

# .rodata:0x10632 | 0x80278192 | size: 0x10
.obj lbl_80278192, global
	.string "BasesOutfitProc"
.endobj lbl_80278192

# .rodata:0x10642 | 0x802781A2 | size: 0x10
.obj lbl_802781A2, global
	.string "AmulMetamorDesc"
.endobj lbl_802781A2

# .rodata:0x10652 | 0x802781B2 | size: 0x5C6
.obj lbl_802781B2, global
	.4byte 0x416D756C
	.4byte 0x4D657461
	.4byte 0x6D6F7246
	.4byte 0x6F725472
	.4byte 0x61646544
	.4byte 0x65736300
	.4byte 0x4953484F
	.4byte 0x505F4954
	.4byte 0x454D535F
	.4byte 0x43787800
	.4byte 0x4953484F
	.4byte 0x505F4954
	.4byte 0x454D535F
	.4byte 0x43253032
	.4byte 0x64005753
	.4byte 0x484F505F
	.4byte 0x4954454D
	.4byte 0x535F4378
	.4byte 0x78005753
	.4byte 0x484F505F
	.4byte 0x4954454D
	.4byte 0x535F4325
	.4byte 0x30326400
	.4byte 0x4D455353
	.4byte 0x5F4F5554
	.4byte 0x4649545F
	.4byte 0x4944524F
	.4byte 0x505F4845
	.4byte 0x4C503030
	.4byte 0x004D485F
	.4byte 0x4944524F
	.4byte 0x505F4630
	.4byte 0x31004D45
	.4byte 0x53535F43
	.4byte 0x4F4E4649
	.4byte 0x524D5F49
	.4byte 0x54454D44
	.4byte 0x524F5000
	.4byte 0x4D455353
	.4byte 0x5F434F4D
	.4byte 0x4D4F4E5F
	.4byte 0x48454C50
	.4byte 0x30300053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C31004D
	.4byte 0x4553535F
	.4byte 0x4F555446
	.4byte 0x49545F48
	.4byte 0x454C5030
	.4byte 0x31005249
	.4byte 0x445F5741
	.4byte 0x5245484F
	.4byte 0x5553455F
	.4byte 0x504C4154
	.4byte 0x45004D48
	.4byte 0x5F595553
	.4byte 0x4F5F5354
	.4byte 0x4F52455F
	.4byte 0x46303100
	.4byte 0x4D485F59
	.4byte 0x55534F5F
	.4byte 0x53544F52
	.4byte 0x455F4630
	.4byte 0x32004D45
	.4byte 0x53535F4F
	.4byte 0x55544649
	.4byte 0x545F5955
	.4byte 0x534F5F48
	.4byte 0x454C5030
	.4byte 0x32004D48
	.4byte 0x5F595553
	.4byte 0x4F5F4348
	.4byte 0x45434B5F
	.4byte 0x46303200
	.4byte 0x4D455353
	.4byte 0x5F4F5554
	.4byte 0x4649545F
	.4byte 0x5955534F
	.4byte 0x5F48454C
	.4byte 0x50303100
	.4byte 0x4D455353
	.4byte 0x5F4F5554
	.4byte 0x4649545F
	.4byte 0x5955534F
	.4byte 0x5F48454C
	.4byte 0x5030314E
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F595553
	.4byte 0x4F5F4845
	.4byte 0x4C503030
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F53454C
	.4byte 0x45435455
	.4byte 0x4E495400
	.4byte 0x4D455353
	.4byte 0x5F434F4E
	.4byte 0x4649524D
	.4byte 0x5F495445
	.4byte 0x4D555345
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F495553
	.4byte 0x455F4845
	.4byte 0x4C503030
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F53454C
	.4byte 0x45435449
	.4byte 0x55534500
	.4byte 0x4D485F49
	.4byte 0x5553455F
	.4byte 0x46303100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D495353
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4551
	.4byte 0x5549505F
	.4byte 0x4F464631
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F494445
	.4byte 0x51554950
	.4byte 0x5F48454C
	.4byte 0x50303000
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x45515549
	.4byte 0x505F4F4E
	.4byte 0x31004D45
	.4byte 0x53535F4F
	.4byte 0x55544649
	.4byte 0x545F4945
	.4byte 0x51554950
	.4byte 0x5F48454C
	.4byte 0x50303000
	.4byte 0x4D455353
	.4byte 0x5F4F5554
	.4byte 0x4649545F
	.4byte 0x49545241
	.4byte 0x44455F48
	.4byte 0x454C5030
	.4byte 0x31004D45
	.4byte 0x53535F4F
	.4byte 0x55544649
	.4byte 0x545F4954
	.4byte 0x52414445
	.4byte 0x5F48454C
	.4byte 0x5030314E
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F494E46
	.4byte 0x4F5F5749
	.4byte 0x4E444F57
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x004D485F
	.4byte 0x49545241
	.4byte 0x44455F46
	.4byte 0x3031004D
	.4byte 0x485F4954
	.4byte 0x52414445
	.4byte 0x5F463032
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F495452
	.4byte 0x4144455F
	.4byte 0x48454C50
	.4byte 0x3030004D
	.4byte 0x4553535F
	.4byte 0x4F555446
	.4byte 0x49545F48
	.4byte 0x454C5030
	.4byte 0x30000044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E75004D
	.4byte 0x4D4D5F53
	.4byte 0x484F5000
	.4byte 0x4D485F42
	.4byte 0x53484F50
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F48454C
	.4byte 0x50303200
	.4byte 0x4D4D4D5F
	.4byte 0x4653484F
	.4byte 0x50004D48
	.4byte 0x5F424653
	.4byte 0x484F5000
	.4byte 0x4D485F46
	.4byte 0x53484F50
	.4byte 0x5F464F52
	.4byte 0x4745445F
	.4byte 0x4E47004D
	.4byte 0x4D4D5F53
	.4byte 0x53484F50
	.4byte 0x004D485F
	.4byte 0x42535348
	.4byte 0x4F50004D
	.4byte 0x4D4D5F49
	.4byte 0x53484F50
	.4byte 0x004D485F
	.4byte 0x42495348
	.4byte 0x4F50004D
	.4byte 0x4D4D5F57
	.4byte 0x53484F50
	.4byte 0x004D485F
	.4byte 0x42575348
	.4byte 0x4F50004D
	.4byte 0x4D4D5F49
	.4byte 0x44524F50
	.4byte 0x004D485F
	.4byte 0x4244524F
	.4byte 0x50004D48
	.4byte 0x5F494452
	.4byte 0x4F505F46
	.4byte 0x3030004D
	.4byte 0x4D4D5F49
	.4byte 0x55534500
	.4byte 0x4D485F42
	.4byte 0x55534500
	.4byte 0x4D485F49
	.4byte 0x5553455F
	.4byte 0x46303000
	.4byte 0x4D4D4D5F
	.4byte 0x49444551
	.4byte 0x55495000
	.4byte 0x4D485F42
	.4byte 0x44455100
	.4byte 0x4D485F49
	.4byte 0x44455155
	.4byte 0x49505F46
	.4byte 0x3030004D
	.4byte 0x4D4D5F49
	.4byte 0x45515549
	.4byte 0x50004D48
	.4byte 0x5F424551
	.4byte 0x004D485F
	.4byte 0x49455155
	.4byte 0x49505F46
	.4byte 0x3030004D
	.4byte 0x4D4D5F53
	.4byte 0x544F5245
	.4byte 0x5F414C4C
	.4byte 0x004D485F
	.4byte 0x4253544F
	.4byte 0x52455F41
	.4byte 0x4C4C004D
	.4byte 0x485F4957
	.4byte 0x41524548
	.4byte 0x4F555345
	.4byte 0x5F463030
	.4byte 0x004D485F
	.4byte 0x5955534F
	.4byte 0x5F53544F
	.4byte 0x52455F46
	.4byte 0x3030004D
	.4byte 0x4D4D5F59
	.4byte 0x55534F00
	.4byte 0x4D485F42
	.4byte 0x59555400
	.4byte 0x4D4D4D5F
	.4byte 0x4C495354
	.4byte 0x004D485F
	.4byte 0x424C5452
	.4byte 0x41444500
	.4byte 0x4D485F4C
	.4byte 0x54524144
	.4byte 0x455F4630
	.4byte 0x30004D4D
	.4byte 0x4D5F4954
	.4byte 0x52414445
	.4byte 0x004D485F
	.4byte 0x42495452
	.4byte 0x41444500
	.4byte 0x4D485F49
	.4byte 0x54524144
	.4byte 0x455F4630
	.4byte 0x30008377
	.4byte 0x838B8376
	.4byte 0x83668374
	.4byte 0x8348838B
	.4byte 0x83678FEE
	.4byte 0x95F10081
	.4byte 0x7C817C81
	.4byte 0x7C817C81
	.4byte 0x7C817C81
	.4byte 0x7C007769
	.4byte 0x6E646F77
	.4byte 0x2F69636F
	.4byte 0x6E2E7470
	.4byte 0x6C004D45
	.4byte 0x53535F4F
	.4byte 0x55544649
	.4byte 0x545F4341
	.4byte 0x50414349
	.4byte 0x54590023
	.4byte 0x43303225
	.4byte 0x33642343
	.4byte 0x3063815E
	.4byte 0x25336400
	.4byte 0x4D455353
	.4byte 0x5F4F5554
	.4byte 0x4649545F
	.4byte 0x4E554D00
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453200
	.4byte 0x4D4D4D5F
	.4byte 0x43484543
	.4byte 0x4B004D48
	.4byte 0x5F424348
	.4byte 0x45434B00
	.4byte 0x4D485F59
	.4byte 0x55534F5F
	.4byte 0x43484543
	.4byte 0x4B5F4630
	.4byte 0x30004D4D
	.4byte 0x4D5F5354
	.4byte 0x4F524500
	.4byte 0x4D485F42
	.4byte 0x53544F52
	.4byte 0x45006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_802781B2

# .rodata:0x10C18 | 0x80278778 | size: 0x8
.obj lbl_80278778, global
	.4byte 0x77620000
	.4byte 0x72620000
.endobj lbl_80278778

# .rodata:0x10C20 | 0x80278780 | size: 0x50
.obj lbl_80278780, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_80278780

# .rodata:0x10C70 | 0x802787D0 | size: 0x68
.obj lbl_802787D0, global
	.4byte 0x42617365
	.4byte 0x73556E69
	.4byte 0x74536B69
	.4byte 0x6C6C4C69
	.4byte 0x7374416E
	.4byte 0x696D5072
	.4byte 0x6F630053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x5552534F
	.4byte 0x525F5749
	.4byte 0x4E444F57
	.4byte 0x5F4D4F56
	.4byte 0x45310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x41504143
	.4byte 0x4954595F
	.4byte 0x444F574E
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x50414349
	.4byte 0x54595F55
	.4byte 0x50310023
	.4byte 0x45257300
.endobj lbl_802787D0

# .rodata:0x10CD8 | 0x80278838 | size: 0x68
.obj lbl_80278838, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F414C4C
	.4byte 0x4F545F45
	.4byte 0x56454E54
	.4byte 0x5F455850
	.4byte 0x31004D45
	.4byte 0x53535F45
	.4byte 0x44555F45
	.4byte 0x58505F42
	.4byte 0x4F4E5553
	.4byte 0x0050002B
	.4byte 0x00424D49
	.4byte 0x5F4C5600
	.4byte 0x25326400
	.4byte 0x424D495F
	.4byte 0x45580081
	.4byte 0x7C817C00
	.4byte 0x00000000
.endobj lbl_80278838

# .rodata:0x10D40 | 0x802788A0 | size: 0x11
.obj lbl_802788A0, global
	.string "window/arrow.tpl"
.endobj lbl_802788A0

# .rodata:0x10D51 | 0x802788B1 | size: 0x7
.obj gap_06_802788B1_rodata, global
.hidden gap_06_802788B1_rodata
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj gap_06_802788B1_rodata

# .rodata:0x10D58 | 0x802788B8 | size: 0xCE
.obj lbl_802788B8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_802788B8

# .rodata:0x10E26 | 0x80278986 | size: 0xD
.obj lbl_80278986, global
	.string "E_DamageIcon"
.endobj lbl_80278986

# .rodata:0x10E33 | 0x80278993 | size: 0xE
.obj lbl_80278993, global
	.string "E_OnBtWinProc"
.endobj lbl_80278993

# .rodata:0x10E41 | 0x802789A1 | size: 0xD
.obj lbl_802789A1, global
	.string "E_OnBtWindow"
.endobj lbl_802789A1

# .rodata:0x10E4E | 0x802789AE | size: 0x42
.obj lbl_802789AE, global
	.4byte 0x455F4F6E
	.4byte 0x42744761
	.4byte 0x696E0045
	.4byte 0x5F4F6E42
	.4byte 0x74537472
	.4byte 0x696E6700
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x48505F52
	.4byte 0x45434F56
	.4byte 0x45523100
	.4byte 0x77696E64
	.4byte 0x6F772F6F
	.4byte 0x6E62742E
	.4byte 0x636D7300
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_802789AE

# .rodata:0x10E90 | 0x802789F0 | size: 0x1D
.obj lbl_802789F0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_802789F0

# .rodata:0x10EAD | 0x80278A0D | size: 0x18B
.obj lbl_80278A0D, global
	.4byte 0x42617365
	.4byte 0x7359656C
	.4byte 0x6C50726F
	.4byte 0x63004D45
	.4byte 0x53535F59
	.4byte 0x454C4C5F
	.4byte 0x41534B5F
	.4byte 0x59454C4C
	.4byte 0x004D485F
	.4byte 0x59454C4C
	.4byte 0x5F53454C
	.4byte 0x554E4954
	.4byte 0x004D485F
	.4byte 0x59454C4C
	.4byte 0x5F4E4F55
	.4byte 0x4E49545F
	.4byte 0x4E47004D
	.4byte 0x485F5945
	.4byte 0x4C4C5F4D
	.4byte 0x41585945
	.4byte 0x4C4C5F4E
	.4byte 0x47004D48
	.4byte 0x5F59454C
	.4byte 0x4C5F4E4F
	.4byte 0x52454C5F
	.4byte 0x4E470053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C31004D
	.4byte 0x4553535F
	.4byte 0x59454C4C
	.4byte 0x5F41534B
	.4byte 0x5F544754
	.4byte 0x554E4954
	.4byte 0x004D4553
	.4byte 0x535F5945
	.4byte 0x4C4C5F48
	.4byte 0x454C5030
	.4byte 0x30004D48
	.4byte 0x5F59454C
	.4byte 0x4C5F4E4F
	.4byte 0x59454C4C
	.4byte 0x5F4E4700
	.4byte 0x4D455353
	.4byte 0x5F59454C
	.4byte 0x4C5F4153
	.4byte 0x4B5F5345
	.4byte 0x4C554E49
	.4byte 0x54004D45
	.4byte 0x53535F59
	.4byte 0x454C4C5F
	.4byte 0x48454C50
	.4byte 0x3031004D
	.4byte 0x4553535F
	.4byte 0x41534B5F
	.4byte 0x53454C55
	.4byte 0x4E495400
	.4byte 0x006D6573
	.4byte 0x732F7965
	.4byte 0x6C6C2E6D
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x00826000
	.4byte 0x82610082
	.4byte 0x6200817C
	.4byte 0x00234525
	.4byte 0x73008148
	.4byte 0x81488148
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A0000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80278A0D

# .rodata:0x11038 | 0x80278B98 | size: 0x10
.obj lbl_80278B98, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80278B98

# .rodata:0x11048 | 0x80278BA8 | size: 0x10
.obj lbl_80278BA8, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80278BA8

# .rodata:0x11058 | 0x80278BB8 | size: 0x1B8
.obj lbl_80278BB8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x34005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31004A49
	.4byte 0x445F4152
	.4byte 0x4D4F5200
	.4byte 0x4D4D4D5F
	.4byte 0x4F524445
	.4byte 0x52004D4D
	.4byte 0x4D5F4445
	.4byte 0x4D414E44
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x004D4D5F
	.4byte 0x4F53004D
	.4byte 0x4D5F4453
	.4byte 0x004D485F
	.4byte 0x4F53004D
	.4byte 0x485F4453
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x004E2F41
	.4byte 0x004D4D5F
	.4byte 0x4F4D004D
	.4byte 0x4D5F444D
	.4byte 0x004D485F
	.4byte 0x4F4D004D
	.4byte 0x485F444D
	.4byte 0x004D4D5F
	.4byte 0x4F4E004D
	.4byte 0x4D5F444E
	.4byte 0x004D485F
	.4byte 0x4F4E004D
	.4byte 0x485F444E
	.4byte 0x004D4D5F
	.4byte 0x4445004D
	.4byte 0x485F4445
	.4byte 0x004D4D5F
	.4byte 0x4F46004D
	.4byte 0x485F4F46
	.4byte 0x00837783
	.4byte 0x8B837683
	.4byte 0x66837483
	.4byte 0x48838B83
	.4byte 0x678FEE95
	.4byte 0xF1000000
	.4byte 0x00000000
.endobj lbl_80278BB8

# .rodata:0x11210 | 0x80278D70 | size: 0x70
.obj lbl_80278D70, global
	.4byte lbl_80278E24
	.4byte lbl_80278E26
	.4byte lbl_80278E28
	.4byte lbl_80278E2A
	.4byte lbl_80278E2C
	.4byte lbl_80278E31
	.4byte lbl_80278E3C
	.4byte lbl_80278E41
	.4byte lbl_80278E4B
	.4byte lbl_80278E50
	.4byte lbl_80278E57
	.4byte lbl_80278E5C
	.4byte lbl_80278E64
	.4byte lbl_80278E6B
	.4byte lbl_80278E71
	.4byte lbl_80278E79
	.4byte lbl_80278E81
	.4byte lbl_80278E85
	.4byte lbl_80278E8A
	.4byte lbl_80278E8E
	.4byte lbl_80278E99
	.4byte lbl_80278EA4
	.4byte lbl_80278EAF
	.4byte lbl_80278EBE
	.4byte lbl_80278ECF
	.4byte lbl_80278ED9
	.4byte lbl_80278EE4
	.4byte lbl_80278EED
.endobj lbl_80278D70

# .rodata:0x11280 | 0x80278DE0 | size: 0x44
.obj lbl_80278DE0, global
	.4byte 0x0009000A
	.4byte 0x000B001F
	.4byte 0x001E0020
	.4byte 0x00210022
	.4byte 0x00230024
	.4byte 0x00250026
	.4byte 0x0027FFFF
	.4byte 0x00000000
	.4byte 0x43340000
	.4byte 0x43870000
	.4byte 0x42B40000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0xBF800000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80278DE0

# .rodata:0x112C4 | 0x80278E24 | size: 0x2
.obj lbl_80278E24, global
	.string "-"
.endobj lbl_80278E24

# .rodata:0x112C6 | 0x80278E26 | size: 0x2
.obj lbl_80278E26, global
	.string "C"
.endobj lbl_80278E26

# .rodata:0x112C8 | 0x80278E28 | size: 0x2
.obj lbl_80278E28, global
	.string "B"
.endobj lbl_80278E28

# .rodata:0x112CA | 0x80278E2A | size: 0x2
.obj lbl_80278E2A, global
	.string "A"
.endobj lbl_80278E2A

# .rodata:0x112CC | 0x80278E2C | size: 0x5
.obj lbl_80278E2C, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_80278E2C

# .rodata:0x112D1 | 0x80278E31 | size: 0xB
.obj lbl_80278E31, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_80278E31

# .rodata:0x112DC | 0x80278E3C | size: 0x5
.obj lbl_80278E3C, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80278E3C

# .rodata:0x112E1 | 0x80278E41 | size: 0xA
.obj lbl_80278E41, global
	.string "Terminate"
.endobj lbl_80278E41

# .rodata:0x112EB | 0x80278E4B | size: 0x5
.obj lbl_80278E4B, global
	.string "Skip"
.endobj lbl_80278E4B

# .rodata:0x112F0 | 0x80278E50 | size: 0x7
.obj lbl_80278E50, global
	.string "Opened"
.endobj lbl_80278E50

# .rodata:0x112F7 | 0x80278E57 | size: 0x5
.obj lbl_80278E57, global
	.string "Mine"
.endobj lbl_80278E57

# .rodata:0x112FC | 0x80278E5C | size: 0x8
.obj lbl_80278E5C, global
	.string "Fragile"
.endobj lbl_80278E5C

# .rodata:0x11304 | 0x80278E64 | size: 0x7
.obj lbl_80278E64, global
	.string "Unused"
.endobj lbl_80278E64

# .rodata:0x1130B | 0x80278E6B | size: 0x6
.obj lbl_80278E6B, global
	.string "Torch"
.endobj lbl_80278E6B

# .rodata:0x11311 | 0x80278E71 | size: 0x8
.obj lbl_80278E71, global
	.string "Shooter"
.endobj lbl_80278E71

# .rodata:0x11319 | 0x80278E79 | size: 0x8
.obj lbl_80278E79, global
	.string "Unused2"
.endobj lbl_80278E79

# .rodata:0x11321 | 0x80278E81 | size: 0x4
.obj lbl_80278E81, global
	.string "Pit"
.endobj lbl_80278E81

# .rodata:0x11325 | 0x80278E85 | size: 0x5
.obj lbl_80278E85, global
	.string "Rock"
.endobj lbl_80278E85

# .rodata:0x1132A | 0x80278E8A | size: 0x4
.obj lbl_80278E8A, global
	.string "Tmp"
.endobj lbl_80278E8A

# .rodata:0x1132E | 0x80278E8E | size: 0xB
.obj lbl_80278E8E, global
	.string "DoorOpened"
.endobj lbl_80278E8E

# .rodata:0x11339 | 0x80278E99 | size: 0xB
.obj lbl_80278E99, global
	.string "RoofOpened"
.endobj lbl_80278E99

# .rodata:0x11344 | 0x80278EA4 | size: 0xB
.obj lbl_80278EA4, global
	.string "TBoxOpened"
.endobj lbl_80278EA4

# .rodata:0x1134F | 0x80278EAF | size: 0xF
.obj lbl_80278EAF, global
	.string "VillageVisited"
.endobj lbl_80278EAF

# .rodata:0x1135E | 0x80278EBE | size: 0x11
.obj lbl_80278EBE, global
	.string "VillageDestroyed"
.endobj lbl_80278EBE

# .rodata:0x1136F | 0x80278ECF | size: 0xA
.obj lbl_80278ECF, global
	.string "FalledPit"
.endobj lbl_80278ECF

# .rodata:0x11379 | 0x80278ED9 | size: 0xB
.obj lbl_80278ED9, global
	.string "FalledRock"
.endobj lbl_80278ED9

# .rodata:0x11384 | 0x80278EE4 | size: 0x9
.obj lbl_80278EE4, global
	.string "Animated"
.endobj lbl_80278EE4

# .rodata:0x1138D | 0x80278EED | size: 0x5
.obj lbl_80278EED, global
	.string "Hide"
.endobj lbl_80278EED

# .rodata:0x11392 | 0x80278EF2 | size: 0xA
.obj lbl_80278EF2, global
	.string "E_MuBlend"
.endobj lbl_80278EF2

# .rodata:0x1139C | 0x80278EFC | size: 0xD
.obj lbl_80278EFC, global
	.string "E_MuTransfer"
.endobj lbl_80278EFC

# .rodata:0x113A9 | 0x80278F09 | size: 0x9
.obj lbl_80278F09, global
	.string "E_MuFlag"
.endobj lbl_80278F09

# .rodata:0x113B2 | 0x80278F12 | size: 0x9
.obj lbl_80278F12, global
	.string "E_MuFoot"
.endobj lbl_80278F12

# .rodata:0x113BB | 0x80278F1B | size: 0xD
.obj lbl_80278F1B, global
	.string "E_MuRotation"
.endobj lbl_80278F1B

# .rodata:0x113C8 | 0x80278F28 | size: 0xA
.obj lbl_80278F28, global
	.string "E_MuQuake"
.endobj lbl_80278F28

# .rodata:0x113D2 | 0x80278F32 | size: 0xA
.obj lbl_80278F32, global
	.string "E_MuFlash"
.endobj lbl_80278F32

# .rodata:0x113DC | 0x80278F3C | size: 0x10
.obj lbl_80278F3C, global
	.string "E_MuColorChange"
.endobj lbl_80278F3C

# .rodata:0x113EC | 0x80278F4C | size: 0xB
.obj lbl_80278F4C, global
	.string "E_MuBounce"
.endobj lbl_80278F4C

# .rodata:0x113F7 | 0x80278F57 | size: 0xA
.obj lbl_80278F57, global
	.string "E_MuThrow"
.endobj lbl_80278F57

# .rodata:0x11401 | 0x80278F61 | size: 0xC
.obj lbl_80278F61, global
	.string "E_MuTraject"
.endobj lbl_80278F61

# .rodata:0x1140D | 0x80278F6D | size: 0xB
.obj lbl_80278F6D, global
	.string "E_UnitAway"
.endobj lbl_80278F6D

# .rodata:0x11418 | 0x80278F78 | size: 0xB
.obj lbl_80278F78, global
	.string "E_UnitWalk"
.endobj lbl_80278F78

# .rodata:0x11423 | 0x80278F83 | size: 0x9
.obj lbl_80278F83, global
	.string "E_MuPush"
.endobj lbl_80278F83

# .rodata:0x1142C | 0x80278F8C | size: 0xB
.obj lbl_80278F8C, global
	.string "E_MuTackle"
.endobj lbl_80278F8C

# .rodata:0x11437 | 0x80278F97 | size: 0x9
.obj lbl_80278F97, global
	.string "E_MuResc"
.endobj lbl_80278F97

# .rodata:0x11440 | 0x80278FA0 | size: 0xC
.obj lbl_80278FA0, global
	.string "E_MuDropOff"
.endobj lbl_80278FA0

# .rodata:0x1144C | 0x80278FAC | size: 0x9
.obj lbl_80278FAC, global
	.string "E_MuWarp"
.endobj lbl_80278FAC

# .rodata:0x11455 | 0x80278FB5 | size: 0xE
.obj lbl_80278FB5, global
	.string "E_MuTransform"
.endobj lbl_80278FB5

# .rodata:0x11463 | 0x80278FC3 | size: 0x7FD
.obj lbl_80278FC3, global
	.4byte 0x455F5F4D
	.4byte 0x75446561
	.4byte 0x64000053
	.4byte 0x46585F42
	.4byte 0x4D505F46
	.4byte 0x4144455F
	.4byte 0x4449455F
	.4byte 0x41574159
	.4byte 0x31004549
	.4byte 0x445F5452
	.4byte 0x414E5300
	.4byte 0x95CF9067
	.4byte 0x8E9E82CC
	.4byte 0x96C282AB
	.4byte 0x90BA2825
	.4byte 0x73290A00
	.4byte 0x4A49445F
	.4byte 0x4C494F4E
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F465553
	.4byte 0x494F4E5F
	.4byte 0x4C494F4E
	.4byte 0x31004A49
	.4byte 0x445F5449
	.4byte 0x47455200
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x46555349
	.4byte 0x4F4E5F54
	.4byte 0x49474552
	.4byte 0x31004A49
	.4byte 0x445F4341
	.4byte 0x54005346
	.4byte 0x585F424D
	.4byte 0x505F4655
	.4byte 0x53494F4E
	.4byte 0x5F434154
	.4byte 0x31004A49
	.4byte 0x445F4341
	.4byte 0x542F4600
	.4byte 0x4A49445F
	.4byte 0x424C4143
	.4byte 0x4B445241
	.4byte 0x474F4E00
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x46555349
	.4byte 0x4F4E5F44
	.4byte 0x5241474F
	.4byte 0x4E31004A
	.4byte 0x49445F42
	.4byte 0x4C41434B
	.4byte 0x44524147
	.4byte 0x4F4E2F46
	.4byte 0x004A4944
	.4byte 0x5F574849
	.4byte 0x54454452
	.4byte 0x41474F4E
	.4byte 0x004A4944
	.4byte 0x5F574849
	.4byte 0x54454452
	.4byte 0x41474F4E
	.4byte 0x2F46004A
	.4byte 0x49445F52
	.4byte 0x45444452
	.4byte 0x41474F4E
	.4byte 0x004A4944
	.4byte 0x5F524544
	.4byte 0x44524147
	.4byte 0x4F4E2F46
	.4byte 0x004A4944
	.4byte 0x5F484157
	.4byte 0x4B005346
	.4byte 0x585F424D
	.4byte 0x505F4655
	.4byte 0x53494F4E
	.4byte 0x5F484157
	.4byte 0x4B31004A
	.4byte 0x49445F48
	.4byte 0x41574B5F
	.4byte 0x54494200
	.4byte 0x4A49445F
	.4byte 0x43524F57
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F465553
	.4byte 0x494F4E5F
	.4byte 0x43524F57
	.4byte 0x31004A49
	.4byte 0x445F4352
	.4byte 0x4F575F4E
	.4byte 0x4553004A
	.4byte 0x49445F48
	.4byte 0x45524F4E
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F465553
	.4byte 0x494F4E5F
	.4byte 0x4845524F
	.4byte 0x4E31004A
	.4byte 0x49445F48
	.4byte 0x45524F4E
	.4byte 0x5F57004A
	.4byte 0x49445F48
	.4byte 0x45524F4E
	.4byte 0x5F572F46
	.4byte 0x00454944
	.4byte 0x5F524553
	.4byte 0x43554500
	.4byte 0x4549445F
	.4byte 0x57415250
	.4byte 0x00454944
	.4byte 0x5F425543
	.4byte 0x48494B41
	.4byte 0x4D415348
	.4byte 0x49004549
	.4byte 0x445F5441
	.4byte 0x434B4C45
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x5441434B
	.4byte 0x4C453100
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44315F46
	.4byte 0x4C593200
	.4byte 0x4A49445F
	.4byte 0x50454741
	.4byte 0x5355534B
	.4byte 0x4E494748
	.4byte 0x542F4600
	.4byte 0x4A49445F
	.4byte 0x46414C43
	.4byte 0x4F4E4B4E
	.4byte 0x49474854
	.4byte 0x2F46004A
	.4byte 0x49445F46
	.4byte 0x414C434F
	.4byte 0x4E4B4E49
	.4byte 0x4748545F
	.4byte 0x452F4600
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44325F46
	.4byte 0x4C593200
	.4byte 0x4A49445F
	.4byte 0x44524147
	.4byte 0x4F4E4B4E
	.4byte 0x49474854
	.4byte 0x004A4944
	.4byte 0x5F445241
	.4byte 0x474F4E4B
	.4byte 0x4E494748
	.4byte 0x542F4600
	.4byte 0x4A49445F
	.4byte 0x44524147
	.4byte 0x4F4E4D41
	.4byte 0x53544552
	.4byte 0x004A4944
	.4byte 0x5F445241
	.4byte 0x474F4E4D
	.4byte 0x41535445
	.4byte 0x522F4600
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44335F46
	.4byte 0x4C593200
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44345F46
	.4byte 0x4C593200
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44355F46
	.4byte 0x4C593200
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44365F46
	.4byte 0x4C593200
	.4byte 0x5049445F
	.4byte 0x4153484E
	.4byte 0x41524400
	.4byte 0x94F28D73
	.4byte 0x89B98A4A
	.4byte 0x8E6E2825
	.4byte 0x73290A00
	.4byte 0x94F28D73
	.4byte 0x89B992E2
	.4byte 0x8E7E2825
	.4byte 0x73290A00
	.4byte 0x73773100
	.4byte 0x73773200
	.4byte 0x73703100
	.4byte 0x73703200
	.4byte 0x61783100
	.4byte 0x61783200
	.4byte 0x62773100
	.4byte 0x62773200
	.4byte 0x65783100
	.4byte 0x65783200
	.4byte 0x6A613100
	.4byte 0x6A613200
	.4byte 0x68613100
	.4byte 0x68613200
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F574154
	.4byte 0x45523100
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F574154
	.4byte 0x45523200
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F53414E
	.4byte 0x44310053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x53414E44
	.4byte 0x32005346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F53
	.4byte 0x4E4F5731
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F534E
	.4byte 0x4F573200
	.4byte 0x91AB89B9
	.4byte 0x83748389
	.4byte 0x834F2853
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x484F5253
	.4byte 0x45312900
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F484F52
	.4byte 0x53453100
	.4byte 0x4A49445F
	.4byte 0x56414C4B
	.4byte 0x59524945
	.4byte 0x2F460091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F48
	.4byte 0x4F525345
	.4byte 0x33290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x484F5253
	.4byte 0x45330091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F48
	.4byte 0x554D414E
	.4byte 0x32290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x48554D41
	.4byte 0x4E320091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F42
	.4byte 0x49524436
	.4byte 0x5F464C59
	.4byte 0x31290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x42495244
	.4byte 0x365F464C
	.4byte 0x59310091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F42
	.4byte 0x49524431
	.4byte 0x5F464C59
	.4byte 0x31290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x42495244
	.4byte 0x315F464C
	.4byte 0x59310091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F42
	.4byte 0x49524432
	.4byte 0x5F464C59
	.4byte 0x31290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x42495244
	.4byte 0x325F464C
	.4byte 0x5931004A
	.4byte 0x49445F42
	.4byte 0x4952445F
	.4byte 0x4845004A
	.4byte 0x49445F42
	.4byte 0x4952445F
	.4byte 0x48455F57
	.4byte 0x004A4944
	.4byte 0x5F424952
	.4byte 0x445F4845
	.4byte 0x5F572F46
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44335F46
	.4byte 0x4C593129
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F4249
	.4byte 0x5244335F
	.4byte 0x464C5931
	.4byte 0x004A4944
	.4byte 0x5F424952
	.4byte 0x445F4841
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44355F46
	.4byte 0x4C593129
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F4249
	.4byte 0x5244355F
	.4byte 0x464C5931
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424952
	.4byte 0x44345F46
	.4byte 0x4C593129
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F4249
	.4byte 0x5244345F
	.4byte 0x464C5931
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424541
	.4byte 0x53543229
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F4245
	.4byte 0x41535432
	.4byte 0x004A4944
	.4byte 0x5F424541
	.4byte 0x53545F4C
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F48554D
	.4byte 0x414E3429
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F4855
	.4byte 0x4D414E34
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F424541
	.4byte 0x53543129
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4F56
	.4byte 0x455F4245
	.4byte 0x41535431
	.4byte 0x0091AB89
	.4byte 0xB9837483
	.4byte 0x89834F28
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x4D4F5645
	.4byte 0x5F445241
	.4byte 0x474F4E31
	.4byte 0x29005346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F44
	.4byte 0x5241474F
	.4byte 0x4E310050
	.4byte 0x49445F42
	.4byte 0x4C41434B
	.4byte 0x4B4E4947
	.4byte 0x4854004A
	.4byte 0x49445F57
	.4byte 0x41525249
	.4byte 0x4F52004A
	.4byte 0x49445F42
	.4byte 0x45525345
	.4byte 0x524B4552
	.4byte 0x004A4944
	.4byte 0x5F42414E
	.4byte 0x44495400
	.4byte 0x4A49445F
	.4byte 0x4845524F
	.4byte 0x5F47002F
	.4byte 0x46004A49
	.4byte 0x445F4348
	.4byte 0x494C4400
	.4byte 0x4A49445F
	.4byte 0x44524147
	.4byte 0x4F4E5F52
	.4byte 0x2F460091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F48
	.4byte 0x554D414E
	.4byte 0x31290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x48554D41
	.4byte 0x4E310091
	.4byte 0xAB89B983
	.4byte 0x74838983
	.4byte 0x4F285346
	.4byte 0x585F424D
	.4byte 0x505F4D4F
	.4byte 0x56455F48
	.4byte 0x554D414E
	.4byte 0x33290053
	.4byte 0x46585F42
	.4byte 0x4D505F4D
	.4byte 0x4F56455F
	.4byte 0x48554D41
	.4byte 0x4E330025
	.4byte 0x73203A20
	.4byte 0x6672616D
	.4byte 0x65203D20
	.4byte 0x25660A00
	.4byte 0x40328386
	.4byte 0x836A8362
	.4byte 0x83678374
	.4byte 0x8389834F
	.4byte 0x8AC7979D
	.4byte 0x8B4E93AE
	.4byte 0x20257340
	.4byte 0x310A0000
	.byte 0x00
.endobj lbl_80278FC3

# .rodata:0x11C60 | 0x802797C0 | size: 0xC
.obj lbl_802797C0, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802797C0

# .rodata:0x11C6C | 0x802797CC | size: 0xE3
.obj lbl_802797CC, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x6500455F
	.4byte 0x4D617046
	.byte 0x6F, 0x67, 0x00
.endobj lbl_802797CC

# .rodata:0x11D4F | 0x802798AF | size: 0xB
.obj lbl_802798AF, global
	.string "E_MapQuake"
.endobj lbl_802798AF

# .rodata:0x11D5A | 0x802798BA | size: 0x16
.obj lbl_802798BA, global
	.4byte 0x455F4D61
	.4byte 0x704C6967
	.4byte 0x68740045
	.4byte 0x5F4D6170
	.4byte 0x416C7068
	.2byte 0x6100
.endobj lbl_802798BA

# .rodata:0x11D70 | 0x802798D0 | size: 0x30
.obj lbl_802798D0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0054424C
	.4byte 0x5F535445
	.4byte 0x414C4954
	.4byte 0x454D5300
	.4byte 0x00000000
.endobj lbl_802798D0

# .rodata:0x11DA0 | 0x80279900 | size: 0x21C
.obj lbl_80279900, global
	.4byte lbl_80279B1C
	.4byte lbl_80279B21
	.4byte lbl_80279B2C
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0x000CFFFF
	.4byte 0x0009FFFF
	.4byte 0x000B0008
	.4byte 0x000C0010
	.4byte 0x0009FFFF
	.4byte 0x000B0008
	.4byte 0x000DFFFF
	.4byte 0x0009000E
	.4byte 0x000B0008
	.4byte 0xFFFFFFFF
	.4byte 0x0009000E
	.4byte 0x000B0008
	.4byte 0x000FFFFF
	.4byte 0x0009000E
	.4byte 0x000B0008
	.4byte 0xFFFF0010
	.4byte 0x0009000E
	.4byte 0x000B0008
	.4byte 0xFFFFFFFF
	.4byte 0x0009000E
	.4byte 0x000B0008
	.4byte 0xFFFFFFFF
	.4byte 0x0009000E
	.4byte 0x000B0008
	.4byte 0x00140013
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFF0013
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFF0013
	.4byte 0xFFFF000E
	.4byte 0xFFFFFFFF
	.4byte 0x0014FFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0xFFFF000E
	.4byte 0xFFFFFFFF
	.4byte 0x00140015
	.4byte 0xFFFF0016
	.4byte 0xFFFFFFFF
	.4byte 0x00140015
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0x00140015
	.4byte 0xFFFF000E
	.4byte 0xFFFFFFFF
	.4byte 0x00140015
	.4byte 0xFFFFFFFF
	.4byte 0xFFFFFFFF
	.4byte 0x43958000
	.4byte 0x43950000
	.4byte 0x43950000
	.4byte 0x43950000
	.4byte 0x43950000
	.4byte 0x43950000
	.4byte 0x424C0000
	.4byte 0x42140000
	.4byte 0x42380000
	.4byte 0x42900000
	.4byte 0x42CC0000
	.4byte 0x423C0000
	.4byte 0x427C0000
	.4byte 0x41F80000
	.4byte 0x42C40000
	.4byte 0x40400000
	.4byte 0x41A00000
	.4byte 0x42680000
	.4byte 0x42C60000
	.4byte 0x42B00000
	.4byte 0x421C0000
	.4byte 0x42B60000
	.4byte 0x43140000
	.4byte 0x42580000
	.4byte 0x42FE0000
	.4byte 0x41E00000
	.4byte 0x42600000
	.4byte 0x40E00000
	.4byte 0x41E00000
	.4byte 0x42180000
	.4byte 0x42E00000
	.4byte 0x42B60000
	.4byte 0x41D80000
	.4byte 0x42980000
	.4byte 0x43160000
	.4byte 0x423C0000
	.4byte 0x42E80000
	.4byte 0x41E00000
	.4byte 0x42800000
	.4byte 0x40800000
	.4byte 0x41D80000
	.4byte 0x42280000
	.4byte 0x42C60000
	.4byte 0x42B00000
	.4byte 0x421C0000
	.4byte 0x42B60000
	.4byte 0x43140000
	.4byte 0x42580000
	.4byte 0x42FE0000
	.4byte 0x41E00000
	.4byte 0x42600000
	.4byte 0x40E00000
	.4byte 0x41E00000
	.4byte 0x42180000
	.4byte lbl_80279B64
	.4byte lbl_80279B6A
	.4byte lbl_80279B70
	.4byte lbl_80279B76
	.4byte lbl_80279B7C
	.4byte lbl_80279B82
	.4byte lbl_80279B88
	.4byte lbl_80279B91
	.4byte lbl_80279B9A
	.4byte lbl_80279BA7
	.4byte lbl_80279BA7
	.4byte lbl_80279BB2
	.4byte lbl_80279BB9
	.4byte lbl_80279BC3
	.4byte lbl_80279BD0
	.4byte lbl_80279BDD
	.4byte lbl_80279BEA
	.4byte lbl_80279BF4
	.4byte lbl_80279BFB
	.4byte lbl_80279C05
	.4byte lbl_80279C0F
.endobj lbl_80279900

# .rodata:0x11FBC | 0x80279B1C | size: 0x5
.obj lbl_80279B1C, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_80279B1C

# .rodata:0x11FC1 | 0x80279B21 | size: 0xB
.obj lbl_80279B21, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_80279B21

# .rodata:0x11FCC | 0x80279B2C | size: 0x38
.obj lbl_80279B2C, global
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
.endobj lbl_80279B2C

# .rodata:0x12004 | 0x80279B64 | size: 0x6
.obj lbl_80279B64, global
	.string "#P027"
.endobj lbl_80279B64

# .rodata:0x1200A | 0x80279B6A | size: 0x6
.obj lbl_80279B6A, global
	.string "#P028"
.endobj lbl_80279B6A

# .rodata:0x12010 | 0x80279B70 | size: 0x6
.obj lbl_80279B70, global
	.string "#P02B"
.endobj lbl_80279B70

# .rodata:0x12016 | 0x80279B76 | size: 0x6
.obj lbl_80279B76, global
	.string "#P02A"
.endobj lbl_80279B76

# .rodata:0x1201C | 0x80279B7C | size: 0x6
.obj lbl_80279B7C, global
	.string "#P033"
.endobj lbl_80279B7C

# .rodata:0x12022 | 0x80279B82 | size: 0x6
.obj lbl_80279B82, global
	.string "#P032"
.endobj lbl_80279B82

# .rodata:0x12028 | 0x80279B88 | size: 0x9
.obj lbl_80279B88, global
	.string "MBM_STAT"
.endobj lbl_80279B88

# .rodata:0x12031 | 0x80279B91 | size: 0x9
.obj lbl_80279B91, global
	.string "MD_NOACT"
.endobj lbl_80279B91

# .rodata:0x1203A | 0x80279B9A | size: 0xD
.obj lbl_80279B9A, global
	.string "MD_ELSE_UNIT"
.endobj lbl_80279B9A

# .rodata:0x12047 | 0x80279BA7 | size: 0xB
.obj lbl_80279BA7, global
	.string "MD_MAPMENU"
.endobj lbl_80279BA7

# .rodata:0x12052 | 0x80279BB2 | size: 0x7
.obj lbl_80279BB2, global
	.string "MP_IDO"
.endobj lbl_80279BB2

# .rodata:0x12059 | 0x80279BB9 | size: 0xA
.obj lbl_80279BB9, global
	.string "MD_STATUS"
.endobj lbl_80279BB9

# .rodata:0x12063 | 0x80279BC3 | size: 0xD
.obj lbl_80279BC3, global
	.string "MD_SAVE_HANI"
.endobj lbl_80279BC3

# .rodata:0x12070 | 0x80279BD0 | size: 0xD
.obj lbl_80279BD0, global
	.string "MD_FREE_HANI"
.endobj lbl_80279BD0

# .rodata:0x1207D | 0x80279BDD | size: 0xD
.obj lbl_80279BDD, global
	.string "MD_DISP_HANI"
.endobj lbl_80279BDD

# .rodata:0x1208A | 0x80279BEA | size: 0xA
.obj lbl_80279BEA, global
	.string "MMM_ORDER"
.endobj lbl_80279BEA

# .rodata:0x12094 | 0x80279BF4 | size: 0x7
.obj lbl_80279BF4, global
	.string "MD_RTN"
.endobj lbl_80279BF4

# .rodata:0x1209B | 0x80279BFB | size: 0xA
.obj lbl_80279BFB, global
	.string "MD_DECIDE"
.endobj lbl_80279BFB

# .rodata:0x120A5 | 0x80279C05 | size: 0xA
.obj lbl_80279C05, global
	.string "MD_CANCEL"
.endobj lbl_80279C05

# .rodata:0x120AF | 0x80279C0F | size: 0x7
.obj lbl_80279C0F, global
	.string "MD_HLP"
.endobj lbl_80279C0F

# .rodata:0x120B6 | 0x80279C16 | size: 0x2A
.obj lbl_80279C16, global
	.4byte 0x455F4374
	.4byte 0x726C496E
	.4byte 0x666F0077
	.4byte 0x696E646F
	.4byte 0x772F6374
	.4byte 0x726C696E
	.4byte 0x666F2E63
	.4byte 0x6D730023
	.4byte 0x50303334
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_80279C16

# .rodata:0x120E0 | 0x80279C40 | size: 0x110
.obj lbl_80279C40, global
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
	.4byte 0x63680082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x2573004D
	.4byte 0x4553535F
	.4byte 0x53484F50
	.4byte 0x494E464F
	.4byte 0x5F484156
	.4byte 0x45004D45
	.4byte 0x53535F53
	.4byte 0x484F5049
	.4byte 0x4E464F5F
	.4byte 0x4E554D00
	.4byte 0x4D455353
	.4byte 0x5F53484F
	.4byte 0x50494E46
	.4byte 0x4F5F4341
	.4byte 0x50414349
	.4byte 0x54590023
	.4byte 0x43303225
	.4byte 0x33642343
	.4byte 0x3063815E
	.4byte 0x25336400
	.4byte 0x4D4D4D5F
	.4byte 0x5955534F
	.4byte 0x00817C81
	.4byte 0x7C817C81
	.4byte 0x7C817C81
	.4byte 0x7C817C81
	.4byte 0x7C817C81
	.4byte 0x7C004D45
	.4byte 0x53535F53
	.4byte 0x484F5049
	.4byte 0x4E464F5F
	.4byte 0x434F5354
	.4byte 0x004D4553
	.4byte 0x535F5348
	.4byte 0x4F50494E
	.4byte 0x464F5F47
	.4byte 0x4F4C4400
	.4byte 0x817C817C
	.4byte 0x817C817C
	.4byte 0x004D4553
	.4byte 0x535F5348
	.4byte 0x4F50494E
	.4byte 0x464F5F4D
	.4byte 0x4F4E4559
	.4byte 0x00817C81
	.4byte 0x7C817C81
	.4byte 0x7C817C81
	.4byte 0x7C000000
.endobj lbl_80279C40

# .rodata:0x121F0 | 0x80279D50 | size: 0xA0
.obj lbl_80279D50, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x2573666F
	.4byte 0x7267652F
	.4byte 0x00787770
	.4byte 0x2F005F62
	.4byte 0x2E636D70
	.4byte 0x005F622E
	.4byte 0x67005F62
	.4byte 0x2E677300
	.4byte 0x5F622E74
	.4byte 0x706C0073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
.endobj lbl_80279D50

# .rodata:0x12290 | 0x80279DF0 | size: 0x1D
.obj lbl_80279DF0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80279DF0

# .rodata:0x122AD | 0x80279E0D | size: 0x18
.obj lbl_80279E0D, global
	.string "BasesWeaponItemShopProc"
.endobj lbl_80279E0D

# .rodata:0x122C5 | 0x80279E25 | size: 0xE
.obj lbl_80279E25, global
	.string "IID_IRONSWORD"
.endobj lbl_80279E25

# .rodata:0x122D3 | 0x80279E33 | size: 0xE
.obj lbl_80279E33, global
	.string "IID_IRONLANCE"
.endobj lbl_80279E33

# .rodata:0x122E1 | 0x80279E41 | size: 0xC
.obj lbl_80279E41, global
	.string "IID_IRONAXE"
.endobj lbl_80279E41

# .rodata:0x122ED | 0x80279E4D | size: 0xC
.obj lbl_80279E4D, global
	.string "IID_IRONBOW"
.endobj lbl_80279E4D

# .rodata:0x122F9 | 0x80279E59 | size: 0x9
.obj lbl_80279E59, global
	.string "IID_FIRE"
.endobj lbl_80279E59

# .rodata:0x12302 | 0x80279E62 | size: 0x9
.obj lbl_80279E62, global
	.string "IID_WIND"
.endobj lbl_80279E62

# .rodata:0x1230B | 0x80279E6B | size: 0xC
.obj lbl_80279E6B, global
	.string "IID_THUNDER"
.endobj lbl_80279E6B

# .rodata:0x12317 | 0x80279E77 | size: 0xE
.obj lbl_80279E77, global
	.string "IID_LIGHTNING"
.endobj lbl_80279E77

# .rodata:0x12325 | 0x80279E85 | size: 0x9
.obj lbl_80279E85, global
	.string "IID_LIVE"
.endobj lbl_80279E85

# .rodata:0x1232E | 0x80279E8E | size: 0xE
.obj lbl_80279E8E, global
	.string "IID_VULNERARY"
.endobj lbl_80279E8E

# .rodata:0x1233C | 0x80279E9C | size: 0x10
.obj lbl_80279E9C, global
	.string "MESS_WSHOP_NAME"
.endobj lbl_80279E9C

# .rodata:0x1234C | 0x80279EAC | size: 0x13
.obj lbl_80279EAC, global
	.string "MESS_WSHOP_WELCOME"
.endobj lbl_80279EAC

# .rodata:0x1235F | 0x80279EBF | size: 0x19
.obj lbl_80279EBF, global
	.string "MESS_WSHOP_ASK_OTHER_YES"
.endobj lbl_80279EBF

# .rodata:0x12378 | 0x80279ED8 | size: 0x18
.obj lbl_80279ED8, global
	.string "MESS_WSHOP_ASK_OTHER_NO"
.endobj lbl_80279ED8

# .rodata:0x12390 | 0x80279EF0 | size: 0x17
.obj lbl_80279EF0, global
	.string "MESS_WSHOP_ASK_CONFIRM"
.endobj lbl_80279EF0

# .rodata:0x123A7 | 0x80279F07 | size: 0x14
.obj lbl_80279F07, global
	.string "MESS_WSHOP_ASK_WHOM"
.endobj lbl_80279F07

# .rodata:0x123BB | 0x80279F1B | size: 0x1C
.obj lbl_80279F1B, global
	.string "MESS_WSHOP_ASK_WHOM_CONFIRM"
.endobj lbl_80279F1B

# .rodata:0x123D7 | 0x80279F37 | size: 0x19
.obj lbl_80279F37, global
	.string "MESS_WSHOP_ASK_WAREHOUSE"
.endobj lbl_80279F37

# .rodata:0x123F0 | 0x80279F50 | size: 0x16
.obj lbl_80279F50, global
	.string "MESS_WSHOP_NOMONEY_NG"
.endobj lbl_80279F50

# .rodata:0x12406 | 0x80279F66 | size: 0x1B
.obj lbl_80279F66, global
	.string "MESS_WSHOP_NOMONEY_NG_NEXT"
.endobj lbl_80279F66

# .rodata:0x12421 | 0x80279F81 | size: 0x16
.obj lbl_80279F81, global
	.string "MESS_WSHOP_ITEMMAX_NG"
.endobj lbl_80279F81

# .rodata:0x12437 | 0x80279F97 | size: 0x1B
.obj lbl_80279F97, global
	.string "MESS_WSHOP_ITEMMAX_NG_NEXT"
.endobj lbl_80279F97

# .rodata:0x12452 | 0x80279FB2 | size: 0x15
.obj lbl_80279FB2, global
	.string "MESS_WSHOP_ANIMAL_NG"
.endobj lbl_80279FB2

# .rodata:0x12467 | 0x80279FC7 | size: 0x1A
.obj lbl_80279FC7, global
	.string "MESS_WSHOP_ANIMAL_NG_NEXT"
.endobj lbl_80279FC7

# .rodata:0x12481 | 0x80279FE1 | size: 0x14
.obj lbl_80279FE1, global
	.string "MESS_WSHOP_WHMAX_NG"
.endobj lbl_80279FE1

# .rodata:0x12495 | 0x80279FF5 | size: 0x19
.obj lbl_80279FF5, global
	.string "MESS_WSHOP_WHMAX_NG_NEXT"
.endobj lbl_80279FF5

# .rodata:0x124AE | 0x8027A00E | size: 0x12
.obj lbl_8027A00E, global
	.string "MESS_WSHOP_THANKS"
.endobj lbl_8027A00E

# .rodata:0x124C0 | 0x8027A020 | size: 0x12
.obj lbl_8027A020, global
	.string "MESS_WSHOP_HELP00"
.endobj lbl_8027A020

# .rodata:0x124D2 | 0x8027A032 | size: 0x12
.obj lbl_8027A032, global
	.string "MESS_WSHOP_HELP01"
.endobj lbl_8027A032

# .rodata:0x124E4 | 0x8027A044 | size: 0x12
.obj lbl_8027A044, global
	.string "MESS_WSHOP_HELP02"
.endobj lbl_8027A044

# .rodata:0x124F6 | 0x8027A056 | size: 0x12
.obj lbl_8027A056, global
	.string "MESS_WSHOP_HELP03"
.endobj lbl_8027A056

# .rodata:0x12508 | 0x8027A068 | size: 0x12
.obj lbl_8027A068, global
	.string "MESS_WSHOP_HELP04"
.endobj lbl_8027A068

# .rodata:0x1251A | 0x8027A07A | size: 0x12
.obj lbl_8027A07A, global
	.string "MESS_WSHOP_HELP05"
.endobj lbl_8027A07A

# .rodata:0x1252C | 0x8027A08C | size: 0x10
.obj lbl_8027A08C, global
	.string "MESS_WSHOP_EXIT"
.endobj lbl_8027A08C

# .rodata:0x1253C | 0x8027A09C | size: 0x10
.obj lbl_8027A09C, global
	.string "MESS_ISHOP_NAME"
.endobj lbl_8027A09C

# .rodata:0x1254C | 0x8027A0AC | size: 0x13
.obj lbl_8027A0AC, global
	.string "MESS_ISHOP_WELCOME"
.endobj lbl_8027A0AC

# .rodata:0x1255F | 0x8027A0BF | size: 0x19
.obj lbl_8027A0BF, global
	.string "MESS_ISHOP_ASK_OTHER_YES"
.endobj lbl_8027A0BF

# .rodata:0x12578 | 0x8027A0D8 | size: 0x18
.obj lbl_8027A0D8, global
	.string "MESS_ISHOP_ASK_OTHER_NO"
.endobj lbl_8027A0D8

# .rodata:0x12590 | 0x8027A0F0 | size: 0x17
.obj lbl_8027A0F0, global
	.string "MESS_ISHOP_ASK_CONFIRM"
.endobj lbl_8027A0F0

# .rodata:0x125A7 | 0x8027A107 | size: 0x14
.obj lbl_8027A107, global
	.string "MESS_ISHOP_ASK_WHOM"
.endobj lbl_8027A107

# .rodata:0x125BB | 0x8027A11B | size: 0x1C
.obj lbl_8027A11B, global
	.string "MESS_ISHOP_ASK_WHOM_CONFIRM"
.endobj lbl_8027A11B

# .rodata:0x125D7 | 0x8027A137 | size: 0x19
.obj lbl_8027A137, global
	.string "MESS_ISHOP_ASK_WAREHOUSE"
.endobj lbl_8027A137

# .rodata:0x125F0 | 0x8027A150 | size: 0x16
.obj lbl_8027A150, global
	.string "MESS_ISHOP_NOMONEY_NG"
.endobj lbl_8027A150

# .rodata:0x12606 | 0x8027A166 | size: 0x1B
.obj lbl_8027A166, global
	.string "MESS_ISHOP_NOMONEY_NG_NEXT"
.endobj lbl_8027A166

# .rodata:0x12621 | 0x8027A181 | size: 0x16
.obj lbl_8027A181, global
	.string "MESS_ISHOP_ITEMMAX_NG"
.endobj lbl_8027A181

# .rodata:0x12637 | 0x8027A197 | size: 0x1B
.obj lbl_8027A197, global
	.string "MESS_ISHOP_ITEMMAX_NG_NEXT"
.endobj lbl_8027A197

# .rodata:0x12652 | 0x8027A1B2 | size: 0x15
.obj lbl_8027A1B2, global
	.string "MESS_ISHOP_ANIMAL_NG"
.endobj lbl_8027A1B2

# .rodata:0x12667 | 0x8027A1C7 | size: 0x1A
.obj lbl_8027A1C7, global
	.string "MESS_ISHOP_ANIMAL_NG_NEXT"
.endobj lbl_8027A1C7

# .rodata:0x12681 | 0x8027A1E1 | size: 0x14
.obj lbl_8027A1E1, global
	.string "MESS_ISHOP_WHMAX_NG"
.endobj lbl_8027A1E1

# .rodata:0x12695 | 0x8027A1F5 | size: 0x19
.obj lbl_8027A1F5, global
	.string "MESS_ISHOP_WHMAX_NG_NEXT"
.endobj lbl_8027A1F5

# .rodata:0x126AE | 0x8027A20E | size: 0x12
.obj lbl_8027A20E, global
	.string "MESS_ISHOP_THANKS"
.endobj lbl_8027A20E

# .rodata:0x126C0 | 0x8027A220 | size: 0x12
.obj lbl_8027A220, global
	.string "MESS_ISHOP_HELP00"
.endobj lbl_8027A220

# .rodata:0x126D2 | 0x8027A232 | size: 0x12
.obj lbl_8027A232, global
	.string "MESS_ISHOP_HELP01"
.endobj lbl_8027A232

# .rodata:0x126E4 | 0x8027A244 | size: 0x12
.obj lbl_8027A244, global
	.string "MESS_ISHOP_HELP02"
.endobj lbl_8027A244

# .rodata:0x126F6 | 0x8027A256 | size: 0x12
.obj lbl_8027A256, global
	.string "MESS_ISHOP_HELP03"
.endobj lbl_8027A256

# .rodata:0x12708 | 0x8027A268 | size: 0x12
.obj lbl_8027A268, global
	.string "MESS_ISHOP_HELP04"
.endobj lbl_8027A268

# .rodata:0x1271A | 0x8027A27A | size: 0x12
.obj lbl_8027A27A, global
	.string "MESS_ISHOP_HELP05"
.endobj lbl_8027A27A

# .rodata:0x1272C | 0x8027A28C | size: 0xD4
.obj lbl_8027A28C, global
	.4byte 0x4D455353
	.4byte 0x5F495348
	.4byte 0x4F505F45
	.4byte 0x58495400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D53475F
	.4byte 0x4F4B3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x4D485F49
	.4byte 0x57415245
	.4byte 0x484F5553
	.4byte 0x455F4630
	.4byte 0x30005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31004D4D
	.4byte 0x4D5F4255
	.4byte 0x59004D4D
	.4byte 0x4D5F4445
	.4byte 0x4E49414C
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F4D4953
	.4byte 0x53310000
	.4byte 0x4949445F
	.4byte 0x53494C56
	.4byte 0x45524341
	.4byte 0x5244004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00000000
.endobj lbl_8027A28C

# .rodata:0x12800 | 0x8027A360 | size: 0x1D
.obj lbl_8027A360, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8027A360

# .rodata:0x1281D | 0x8027A37D | size: 0x18
.obj lbl_8027A37D, global
	.string "BasesSecondhandShopProc"
.endobj lbl_8027A37D

# .rodata:0x12835 | 0x8027A395 | size: 0x10
.obj lbl_8027A395, global
	.string "MESS_SSHOP_NAME"
.endobj lbl_8027A395

# .rodata:0x12845 | 0x8027A3A5 | size: 0x13
.obj lbl_8027A3A5, global
	.string "MESS_SSHOP_WELCOME"
.endobj lbl_8027A3A5

# .rodata:0x12858 | 0x8027A3B8 | size: 0x15
.obj lbl_8027A3B8, global
	.string "MESS_SSHOP_ASK_WHICH"
.endobj lbl_8027A3B8

# .rodata:0x1286D | 0x8027A3CD | size: 0x19
.obj lbl_8027A3CD, global
	.string "MESS_SSHOP_ASK_OTHER_YES"
.endobj lbl_8027A3CD

# .rodata:0x12886 | 0x8027A3E6 | size: 0x18
.obj lbl_8027A3E6, global
	.string "MESS_SSHOP_ASK_OTHER_NO"
.endobj lbl_8027A3E6

# .rodata:0x1289E | 0x8027A3FE | size: 0x17
.obj lbl_8027A3FE, global
	.string "MESS_SSHOP_ASK_CONFIRM"
.endobj lbl_8027A3FE

# .rodata:0x128B5 | 0x8027A415 | size: 0x1B
.obj lbl_8027A415, global
	.string "MESS_SSHOP_REJECT_VALUABLE"
.endobj lbl_8027A415

# .rodata:0x128D0 | 0x8027A430 | size: 0x20
.obj lbl_8027A430, global
	.string "MESS_SSHOP_REJECT_VALUABLE_NEXT"
.endobj lbl_8027A430

# .rodata:0x128F0 | 0x8027A450 | size: 0x12
.obj lbl_8027A450, global
	.string "MESS_SSHOP_THANKS"
.endobj lbl_8027A450

# .rodata:0x12902 | 0x8027A462 | size: 0x12
.obj lbl_8027A462, global
	.string "MESS_SSHOP_HELP00"
.endobj lbl_8027A462

# .rodata:0x12914 | 0x8027A474 | size: 0x12
.obj lbl_8027A474, global
	.string "MESS_SSHOP_HELP01"
.endobj lbl_8027A474

# .rodata:0x12926 | 0x8027A486 | size: 0x12
.obj lbl_8027A486, global
	.string "MESS_SSHOP_HELP02"
.endobj lbl_8027A486

# .rodata:0x12938 | 0x8027A498 | size: 0x12
.obj lbl_8027A498, global
	.string "MESS_SSHOP_HELP03"
.endobj lbl_8027A498

# .rodata:0x1294A | 0x8027A4AA | size: 0x12
.obj lbl_8027A4AA, global
	.string "MESS_SSHOP_HELP04"
.endobj lbl_8027A4AA

# .rodata:0x1295C | 0x8027A4BC | size: 0x10
.obj lbl_8027A4BC, global
	.string "MESS_SSHOP_EXIT"
.endobj lbl_8027A4BC

# .rodata:0x1296C | 0x8027A4CC | size: 0xB4
.obj lbl_8027A4CC, global
	.4byte 0x416D756C
	.4byte 0x4D657461
	.4byte 0x6D6F7244
	.4byte 0x65736300
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D53475F
	.4byte 0x4F4B3100
	.4byte 0x4D4D4D5F
	.4byte 0x53454C4C
	.4byte 0x004D4D4D
	.4byte 0x5F44454E
	.4byte 0x49414C00
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x69636F6E
	.4byte 0x2E74706C
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
.endobj lbl_8027A4CC

# .rodata:0x12A20 | 0x8027A580 | size: 0xC
.obj lbl_8027A580, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027A580

# .rodata:0x12A2C | 0x8027A58C | size: 0xC
.obj lbl_8027A58C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027A58C

# .rodata:0x12A38 | 0x8027A598 | size: 0xCE
.obj lbl_8027A598, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027A598

# .rodata:0x12B06 | 0x8027A666 | size: 0x22
.obj lbl_8027A666, global
	.4byte 0x455F4576
	.4byte 0x656E7441
	.4byte 0x72726F77
	.4byte 0x4D616E61
	.4byte 0x67657200
	.4byte 0x6574632F
	.4byte 0x6D697A6F
	.4byte 0x2E74706C
	.2byte 0x0000
.endobj lbl_8027A666

# .rodata:0x12B28 | 0x8027A688 | size: 0x1D
.obj lbl_8027A688, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8027A688

# .rodata:0x12B45 | 0x8027A6A5 | size: 0xDB
.obj lbl_8027A6A5, global
	.4byte 0x455F4343
	.4byte 0x5F4B6172
	.4byte 0x693F0049
	.4byte 0x49445F4D
	.4byte 0x41535445
	.4byte 0x5250524F
	.4byte 0x4F465F55
	.4byte 0x46580049
	.4byte 0x49445F48
	.4byte 0x5044524F
	.4byte 0x505F5546
	.4byte 0x58004949
	.4byte 0x445F504F
	.4byte 0x57455244
	.4byte 0x524F505F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x4D414749
	.4byte 0x4344524F
	.4byte 0x505F5546
	.4byte 0x58004949
	.4byte 0x445F5445
	.4byte 0x43484452
	.4byte 0x4F505F55
	.4byte 0x46580049
	.4byte 0x49445F53
	.4byte 0x50454544
	.4byte 0x44524F50
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F4C5543
	.4byte 0x4B44524F
	.4byte 0x505F5546
	.4byte 0x58004949
	.4byte 0x445F4445
	.4byte 0x4644524F
	.4byte 0x505F5546
	.4byte 0x58004949
	.4byte 0x445F4D44
	.4byte 0x44524F50
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F424F4F
	.4byte 0x54535F55
	.4byte 0x46580049
	.4byte 0x49445F42
	.4byte 0x4F445952
	.4byte 0x494E475F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x57454150
	.4byte 0x4F4E4452
	.4byte 0x4F505F55
	.4byte 0x46580000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8027A6A5

# .rodata:0x12C20 | 0x8027A780 | size: 0xD8
.obj lbl_8027A780, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x48505F52
	.4byte 0x45434F56
	.4byte 0x45523100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x45585F50
	.4byte 0x4F494E54
	.4byte 0x31007465
	.4byte 0x784E616D
	.4byte 0x65006E75
	.4byte 0x6D4E616D
	.4byte 0x65006261
	.4byte 0x636B4E61
	.4byte 0x6D65006C
	.4byte 0x65667400
	.4byte 0x68700065
	.4byte 0x7870004E
	.4byte 0x756D6265
	.4byte 0x72005069
	.4byte 0x63747572
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F6E
	.4byte 0x73747275
	.4byte 0x63746F72
	.4byte 0x3A206E20
	.4byte 0x3E206D61
	.4byte 0x785F7369
	.4byte 0x7A650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F722E20
	.4byte 0x20526573
	.4byte 0x697A696E
	.4byte 0x67206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
	.4byte 0x00000000
.endobj lbl_8027A780

# .rodata:0x12CF8 | 0x8027A858 | size: 0x8
.obj lbl_8027A858, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027A858

# .rodata:0x12D00 | 0x8027A860 | size: 0x3
.obj lbl_8027A860, global
	.string "sw"
.endobj lbl_8027A860

# .rodata:0x12D03 | 0x8027A863 | size: 0x3
.obj lbl_8027A863, global
	.string "sp"
.endobj lbl_8027A863

# .rodata:0x12D06 | 0x8027A866 | size: 0x3
.obj lbl_8027A866, global
	.string "ax"
.endobj lbl_8027A866

# .rodata:0x12D09 | 0x8027A869 | size: 0x3
.obj lbl_8027A869, global
	.string "ar"
.endobj lbl_8027A869

# .rodata:0x12D0C | 0x8027A86C | size: 0x3
.obj lbl_8027A86C, global
	.string "mg"
.endobj lbl_8027A86C

# .rodata:0x12D0F | 0x8027A86F | size: 0x3
.obj lbl_8027A86F, global
	.string "kn"
.endobj lbl_8027A86F

# .rodata:0x12D12 | 0x8027A872 | size: 0x3
.obj lbl_8027A872, global
	.string "ja"
.endobj lbl_8027A872

# .rodata:0x12D15 | 0x8027A875 | size: 0x3
.obj lbl_8027A875, global
	.string "ha"
.endobj lbl_8027A875

# .rodata:0x12D18 | 0x8027A878 | size: 0x3
.obj lbl_8027A878, global
	.string "ms"
.endobj lbl_8027A878

# .rodata:0x12D1B | 0x8027A87B | size: 0x3
.obj lbl_8027A87B, global
	.string "aw"
.endobj lbl_8027A87B

# .rodata:0x12D1E | 0x8027A87E | size: 0x3
.obj lbl_8027A87E, global
	.string "cr"
.endobj lbl_8027A87E

# .rodata:0x12D21 | 0x8027A881 | size: 0x3
.obj lbl_8027A881, global
	.string "br"
.endobj lbl_8027A881

# .rodata:0x12D24 | 0x8027A884 | size: 0x4
.obj lbl_8027A884, global
	.string "sw1"
.endobj lbl_8027A884

# .rodata:0x12D28 | 0x8027A888 | size: 0x4
.obj lbl_8027A888, global
	.string "sp1"
.endobj lbl_8027A888

# .rodata:0x12D2C | 0x8027A88C | size: 0x4
.obj lbl_8027A88C, global
	.string "ax1"
.endobj lbl_8027A88C

# .rodata:0x12D30 | 0x8027A890 | size: 0x4
.obj lbl_8027A890, global
	.string "ar1"
.endobj lbl_8027A890

# .rodata:0x12D34 | 0x8027A894 | size: 0x4
.obj lbl_8027A894, global
	.string "ex1"
.endobj lbl_8027A894

# .rodata:0x12D38 | 0x8027A898 | size: 0x4
.obj lbl_8027A898, global
	.string "sw2"
.endobj lbl_8027A898

# .rodata:0x12D3C | 0x8027A89C | size: 0x4
.obj lbl_8027A89C, global
	.string "sp2"
.endobj lbl_8027A89C

# .rodata:0x12D40 | 0x8027A8A0 | size: 0x4
.obj lbl_8027A8A0, global
	.string "ax2"
.endobj lbl_8027A8A0

# .rodata:0x12D44 | 0x8027A8A4 | size: 0x4
.obj lbl_8027A8A4, global
	.string "ar2"
.endobj lbl_8027A8A4

# .rodata:0x12D48 | 0x8027A8A8 | size: 0x160
.obj lbl_8027A8A8, global
	.4byte 0x65783200
	.4byte 0x5346585F
	.4byte 0x42544C5F
	.4byte 0x48414E44
	.4byte 0x4158455F
	.4byte 0x4D4F5645
	.4byte 0x31004257
	.4byte 0x30303700
	.4byte 0x42573030
	.4byte 0x34006566
	.4byte 0x6600006B
	.4byte 0x696E6400
	.4byte 0x6D697373
	.4byte 0x696C6500
	.4byte 0x65666665
	.4byte 0x63744964
	.4byte 0x0064616D
	.4byte 0x61676545
	.4byte 0x66664964
	.4byte 0x00576561
	.4byte 0x706F6E00
	.4byte 0x77656170
	.4byte 0x6F6E3000
	.4byte 0x64656661
	.4byte 0x756C7400
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6D7061
	.4byte 0x72653A20
	.4byte 0x706F7320
	.4byte 0x3E206C65
	.4byte 0x6E0A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617373
	.4byte 0x69676E20
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A72
	.4byte 0x65706C61
	.4byte 0x63652070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F720A
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027A8A8

# .rodata:0x12EA8 | 0x8027AA08 | size: 0xC
.obj lbl_8027AA08, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027AA08

# .rodata:0x12EB4 | 0x8027AA14 | size: 0xC
.obj lbl_8027AA14, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027AA14

# .rodata:0x12EC0 | 0x8027AA20 | size: 0xC
.obj lbl_8027AA20, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027AA20

# .rodata:0x12ECC | 0x8027AA2C | size: 0xC
.obj lbl_8027AA2C, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027AA2C

# .rodata:0x12ED8 | 0x8027AA38 | size: 0x1D
.obj lbl_8027AA38, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8027AA38

# .rodata:0x12EF5 | 0x8027AA55 | size: 0x8
.obj lbl_8027AA55, global
	.string "E_MuRod"
.endobj lbl_8027AA55

# .rodata:0x12EFD | 0x8027AA5D | size: 0xE
.obj lbl_8027AA5D, global
	.string "E_ItemFlashFX"
.endobj lbl_8027AA5D

# .rodata:0x12F0B | 0x8027AA6B | size: 0x10
.obj lbl_8027AA6B, global
	.string "E_ItemRecoverFX"
.endobj lbl_8027AA6B

# .rodata:0x12F1B | 0x8027AA7B | size: 0xE
.obj lbl_8027AA7B, global
	.string "E_JackLightFX"
.endobj lbl_8027AA7B

# .rodata:0x12F29 | 0x8027AA89 | size: 0xA
.obj lbl_8027AA89, global
	.string "E_TorchFX"
.endobj lbl_8027AA89

# .rodata:0x12F33 | 0x8027AA93 | size: 0xF
.obj lbl_8027AA93, global
	.string "E_RodRecoverFX"
.endobj lbl_8027AA93

# .rodata:0x12F42 | 0x8027AAA2 | size: 0xD
.obj lbl_8027AAA2, global
	.string "E_RodFlashFX"
.endobj lbl_8027AAA2

# .rodata:0x12F4F | 0x8027AAAF | size: 0xC
.obj lbl_8027AAAF, global
	.string "E_ReserveFX"
.endobj lbl_8027AAAF

# .rodata:0x12F5B | 0x8027AABB | size: 0x9
.obj lbl_8027AABB, global
	.string "E_SongFX"
.endobj lbl_8027AABB

# .rodata:0x12F64 | 0x8027AAC4 | size: 0xF
.obj lbl_8027AAC4, global
	.string "E_RoundChantFX"
.endobj lbl_8027AAC4

# .rodata:0x12F73 | 0x8027AAD3 | size: 0xA
.obj lbl_8027AAD3, global
	.string "E_SnarlFX"
.endobj lbl_8027AAD3

# .rodata:0x12F7D | 0x8027AADD | size: 0x9
.obj lbl_8027AADD, global
	.string "E_WarpFX"
.endobj lbl_8027AADD

# .rodata:0x12F86 | 0x8027AAE6 | size: 0xA
.obj lbl_8027AAE6, global
	.string "E_RoundFX"
.endobj lbl_8027AAE6

# .rodata:0x12F90 | 0x8027AAF0 | size: 0xA
.obj lbl_8027AAF0, global
	.string "E_Shooter"
.endobj lbl_8027AAF0

# .rodata:0x12F9A | 0x8027AAFA | size: 0x13E
.obj lbl_8027AAFA, global
	.4byte 0x455F5374
	.4byte 0x6F6E6500
	.4byte 0x4549445F
	.4byte 0x534D4F4B
	.4byte 0x45004549
	.4byte 0x445F4F4E
	.4byte 0x41474552
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F524F43
	.4byte 0x4B5F4252
	.4byte 0x45414B32
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F4D4953
	.4byte 0x53310053
	.4byte 0x46585F42
	.4byte 0x4D505F4E
	.4byte 0x4F5F4441
	.4byte 0x4D414745
	.4byte 0x31005346
	.4byte 0x585F424D
	.4byte 0x505F4441
	.4byte 0x4D414745
	.4byte 0x5F46494E
	.4byte 0x49534831
	.4byte 0x00534658
	.4byte 0x5F424D50
	.4byte 0x5F44414D
	.4byte 0x4147455F
	.4byte 0x54485255
	.4byte 0x53543100
	.4byte 0x5346585F
	.4byte 0x424D505F
	.4byte 0x44414D41
	.4byte 0x47455F53
	.4byte 0x50454349
	.4byte 0x414C3100
	.4byte 0x4549445F
	.4byte 0x53484F4F
	.4byte 0x54455200
	.4byte 0x4549445F
	.4byte 0x42414453
	.4byte 0x54415455
	.4byte 0x5343414E
	.4byte 0x43454C00
	.4byte 0x4549445F
	.4byte 0x41545441
	.4byte 0x434B0045
	.4byte 0x49445F50
	.4byte 0x4F49534F
	.4byte 0x4E5F4849
	.4byte 0x54004549
	.4byte 0x445F5245
	.4byte 0x53544F52
	.4byte 0x4154494F
	.4byte 0x4E004549
	.4byte 0x445F5245
	.4byte 0x434F5645
	.4byte 0x52590053
	.4byte 0x46585F42
	.4byte 0x4D505F44
	.4byte 0x414D4147
	.4byte 0x455F444F
	.4byte 0x574E3100
	.4byte 0x4549445F
	.4byte 0x43555253
	.4byte 0x45534F4E
	.4byte 0x47004549
	.4byte 0x445F5245
	.4byte 0x53540045
	.4byte 0x49445F53
	.4byte 0x4B59424C
	.4byte 0x53004549
	.4byte 0x445F4541
	.4byte 0x52544842
	.4byte 0x4C530045
	.4byte 0x49445F53
	.4byte 0x4F4E4700
	.2byte 0x0000
.endobj lbl_8027AAFA

# .rodata:0x130D8 | 0x8027AC38 | size: 0xC
.obj lbl_8027AC38, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027AC38

# .rodata:0x130E4 | 0x8027AC44 | size: 0xCE
.obj lbl_8027AC44, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027AC44

# .rodata:0x131B2 | 0x8027AD12 | size: 0x86
.obj lbl_8027AD12, global
	.4byte 0x455F4576
	.4byte 0x656E7441
	.4byte 0x72726F77
	.4byte 0x57616974
	.4byte 0x00457665
	.4byte 0x6E744172
	.4byte 0x726F7741
	.4byte 0x7070656E
	.4byte 0x64004576
	.4byte 0x656E7441
	.4byte 0x72726F77
	.4byte 0x53746172
	.4byte 0x74004576
	.4byte 0x656E7441
	.4byte 0x72726F77
	.4byte 0x466F6375
	.4byte 0x73004576
	.4byte 0x656E7441
	.4byte 0x72726F77
	.4byte 0x436F6C6F
	.4byte 0x72004576
	.4byte 0x656E7441
	.4byte 0x72726F77
	.4byte 0x46616465
	.4byte 0x4F757400
	.4byte 0x4576656E
	.4byte 0x74417272
	.4byte 0x6F775761
	.4byte 0x69740045
	.4byte 0x76656E74
	.4byte 0x4172726F
	.4byte 0x7744656C
	.4byte 0x65746500
	.2byte 0x0000
.endobj lbl_8027AD12

# .rodata:0x13238 | 0x8027AD98 | size: 0xCE
.obj lbl_8027AD98, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027AD98

# .rodata:0x13306 | 0x8027AE66 | size: 0x8
.obj lbl_8027AE66, global
	.string "E_Sepia"
.endobj lbl_8027AE66

# .rodata:0x1330E | 0x8027AE6E | size: 0xD
.obj lbl_8027AE6E, global
	.string "E_EventState"
.endobj lbl_8027AE6E

# .rodata:0x1331B | 0x8027AE7B | size: 0xE
.obj lbl_8027AE7B, global
	.string "E_MuEventInst"
.endobj lbl_8027AE7B

# .rodata:0x13329 | 0x8027AE89 | size: 0xE
.obj lbl_8027AE89, global
	.string "E_MuEventWait"
.endobj lbl_8027AE89

# .rodata:0x13337 | 0x8027AE97 | size: 0xB
.obj lbl_8027AE97, global
	.string "E_UnitAnim"
.endobj lbl_8027AE97

# .rodata:0x13342 | 0x8027AEA2 | size: 0x12
.obj lbl_8027AEA2, global
	.string "E_EventCameraWait"
.endobj lbl_8027AEA2

# .rodata:0x13354 | 0x8027AEB4 | size: 0xE
.obj lbl_8027AEB4, global
	.string "E_EventCursor"
.endobj lbl_8027AEB4

# .rodata:0x13362 | 0x8027AEC2 | size: 0xE
.obj lbl_8027AEC2, global
	.string "E_EventEffect"
.endobj lbl_8027AEC2

# .rodata:0x13370 | 0x8027AED0 | size: 0xD
.obj lbl_8027AED0, global
	.string "E_EffectWait"
.endobj lbl_8027AED0

# .rodata:0x1337D | 0x8027AEDD | size: 0x48B
.obj lbl_8027AEDD, global
	.4byte 0x455F4869
	.4byte 0x64655072
	.4byte 0x696D3244
	.4byte 0x00556E69
	.4byte 0x74466F63
	.4byte 0x75734F66
	.4byte 0x6600556E
	.4byte 0x6974466F
	.4byte 0x6375734F
	.4byte 0x6E00556E
	.4byte 0x69744661
	.4byte 0x6465496E
	.4byte 0x00556E69
	.4byte 0x74466164
	.4byte 0x654F7574
	.4byte 0x00556E69
	.4byte 0x74466164
	.4byte 0x654F6666
	.4byte 0x00556E69
	.4byte 0x7457616C
	.4byte 0x6B446972
	.4byte 0x00556E69
	.4byte 0x7457616C
	.4byte 0x6B536C6F
	.4byte 0x7700556E
	.4byte 0x69744D6F
	.4byte 0x76654469
	.4byte 0x7200556E
	.4byte 0x69744D6F
	.4byte 0x7665506F
	.4byte 0x7300556E
	.4byte 0x69745365
	.4byte 0x74506F73
	.4byte 0x00556E69
	.4byte 0x74526F74
	.4byte 0x61746500
	.4byte 0x556E6974
	.4byte 0x4D6F7665
	.4byte 0x57616974
	.4byte 0x00556E69
	.4byte 0x74416E69
	.4byte 0x6D00556E
	.4byte 0x6974416E
	.4byte 0x696D4600
	.4byte 0x556E6974
	.4byte 0x44656164
	.4byte 0x00556E69
	.4byte 0x74576172
	.4byte 0x704F7574
	.4byte 0x00556E69
	.4byte 0x74546163
	.4byte 0x6B6C6500
	.4byte 0x556E6974
	.4byte 0x5472616E
	.4byte 0x73666F72
	.4byte 0x6D00496E
	.4byte 0x7374616E
	.4byte 0x74556E69
	.4byte 0x74547261
	.4byte 0x6E73666F
	.4byte 0x726D0044
	.4byte 0x6973706F
	.4byte 0x73476574
	.4byte 0x47726F75
	.4byte 0x7043656E
	.4byte 0x74657200
	.4byte 0x44697370
	.4byte 0x6F730044
	.4byte 0x6973706F
	.4byte 0x73417379
	.4byte 0x6E636872
	.4byte 0x6F6E6F75
	.4byte 0x7300496E
	.4byte 0x7374616E
	.4byte 0x74446973
	.4byte 0x706F7300
	.4byte 0x496E7374
	.4byte 0x616E7444
	.4byte 0x6973706F
	.4byte 0x7352616E
	.4byte 0x6B004469
	.4byte 0x73706F73
	.4byte 0x46697273
	.4byte 0x7400496E
	.4byte 0x7374616E
	.4byte 0x74446973
	.4byte 0x706F7346
	.4byte 0x69727374
	.4byte 0x00446973
	.4byte 0x706F7343
	.4byte 0x6F6E7469
	.4byte 0x6E756500
	.4byte 0x496E7374
	.4byte 0x616E7444
	.4byte 0x6973706F
	.4byte 0x73436F6E
	.4byte 0x74696E75
	.4byte 0x65004469
	.4byte 0x73706F73
	.4byte 0x57617270
	.4byte 0x00446973
	.4byte 0x706F7341
	.4byte 0x7578696C
	.4byte 0x69617279
	.4byte 0x004D6170
	.4byte 0x4C6F6164
	.4byte 0x004D6170
	.4byte 0x52656C6F
	.4byte 0x61640049
	.4byte 0x6E737461
	.4byte 0x6E74446F
	.4byte 0x6F724F70
	.4byte 0x656E0049
	.4byte 0x6E737461
	.4byte 0x6E74446F
	.4byte 0x6F72436C
	.4byte 0x6F736500
	.4byte 0x446F6F72
	.4byte 0x4F70656E
	.4byte 0x00446F6F
	.4byte 0x72436C6F
	.4byte 0x73650049
	.4byte 0x6E737461
	.4byte 0x6E74526F
	.4byte 0x6F664F70
	.4byte 0x656E0049
	.4byte 0x6E737461
	.4byte 0x6E74526F
	.4byte 0x6F66436C
	.4byte 0x6F736500
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x00526F6F
	.4byte 0x66436C6F
	.4byte 0x73650054
	.4byte 0x426F784F
	.4byte 0x70656E00
	.4byte 0x56697369
	.4byte 0x74496E00
	.4byte 0x56697369
	.4byte 0x744F7574
	.4byte 0x00427569
	.4byte 0x6C644465
	.4byte 0x73747275
	.4byte 0x6374696F
	.4byte 0x6E005365
	.4byte 0x744F7574
	.4byte 0x4C696E6B
	.4byte 0x00536574
	.4byte 0x53696768
	.4byte 0x74005365
	.4byte 0x74576561
	.4byte 0x74686572
	.4byte 0x00536574
	.4byte 0x416D6269
	.4byte 0x656E7400
	.4byte 0x53657444
	.4byte 0x69666675
	.4byte 0x73650053
	.4byte 0x6574466F
	.4byte 0x67005365
	.4byte 0x74477269
	.4byte 0x64005365
	.4byte 0x74436972
	.4byte 0x636C6500
	.4byte 0x53657453
	.4byte 0x65706961
	.4byte 0x00536574
	.4byte 0x4576656E
	.4byte 0x74426174
	.4byte 0x746C6500
	.4byte 0x5365744D
	.4byte 0x61704361
	.4byte 0x6D657261
	.4byte 0x00496E73
	.4byte 0x74616E74
	.4byte 0x5365744D
	.4byte 0x61704361
	.4byte 0x6D657261
	.4byte 0x00436F70
	.4byte 0x794D6170
	.4byte 0x43616D65
	.4byte 0x72610050
	.4byte 0x6173744D
	.4byte 0x61704361
	.4byte 0x6D657261
	.4byte 0x00496E73
	.4byte 0x74616E74
	.4byte 0x50617374
	.4byte 0x4D617043
	.4byte 0x616D6572
	.4byte 0x61004372
	.4byte 0x65617465
	.4byte 0x4576656E
	.4byte 0x7443616D
	.4byte 0x65726100
	.4byte 0x53657445
	.4byte 0x76656E74
	.4byte 0x43616D65
	.4byte 0x72614174
	.4byte 0x00536574
	.4byte 0x4576656E
	.4byte 0x7443616D
	.4byte 0x65726152
	.4byte 0x6F740053
	.4byte 0x74617274
	.4byte 0x4576656E
	.4byte 0x7443616D
	.4byte 0x65726100
	.4byte 0x44656C65
	.4byte 0x74654576
	.4byte 0x656E7443
	.4byte 0x616D6572
	.4byte 0x61004576
	.4byte 0x656E7443
	.4byte 0x616D6572
	.4byte 0x61576169
	.4byte 0x74005365
	.4byte 0x74457665
	.4byte 0x6E744361
	.4byte 0x6D657261
	.4byte 0x50726563
	.4byte 0x0053686F
	.4byte 0x774D6170
	.4byte 0x43757273
	.4byte 0x6F720048
	.4byte 0x6964654D
	.4byte 0x61704375
	.4byte 0x72736F72
	.4byte 0x00456666
	.4byte 0x65637450
	.4byte 0x6C617900
	.4byte 0x45666665
	.4byte 0x63745761
	.4byte 0x69740045
	.4byte 0x76656E74
	.4byte 0x5175616B
	.4byte 0x65004576
	.4byte 0x656E7451
	.4byte 0x75616B65
	.4byte 0x53746F70
	.4byte 0x00427569
	.4byte 0x6C64496E
	.4byte 0x73745368
	.4byte 0x6F770042
	.4byte 0x75696C64
	.4byte 0x496E7374
	.4byte 0x48696465
	.4byte 0x00427569
	.4byte 0x6C64496E
	.4byte 0x7374416E
	.4byte 0x696D0053
	.4byte 0x6574526F
	.4byte 0x6F66456E
	.4byte 0x61626C65
	.4byte 0x00476574
	.4byte 0x4D617048
	.4byte 0x65696768
	.4byte 0x74426173
	.4byte 0x65004765
	.4byte 0x744D6170
	.4byte 0x48656967
	.4byte 0x68740053
	.4byte 0x65745075
	.4byte 0x6C6C4375
	.4byte 0x72736F72
	.4byte 0x00536574
	.4byte 0x43616D53
	.4byte 0x75737065
	.4byte 0x6E640053
	.4byte 0x65744F6E
	.4byte 0x4274466F
	.4byte 0x63757300
	.4byte 0x556E6974
	.4byte 0x53657446
	.4byte 0x69786564
	.4byte 0x00556E69
	.4byte 0x74536574
	.4byte 0x486F6C64
	.4byte 0x00486964
	.4byte 0x65507269
	.4byte 0x6D324400
	.4byte 0x47657446
	.4byte 0x756B6950
	.4byte 0x6F735800
	.4byte 0x47657446
	.4byte 0x756B6950
	.4byte 0x6F735900
	.4byte 0x005F6E00
	.4byte 0x5F68005F
	.byte 0x6D, 0x00, 0x00
.endobj lbl_8027AEDD

# .rodata:0x13808 | 0x8027B368 | size: 0xCE
.obj lbl_8027B368, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027B368

# .rodata:0x138D6 | 0x8027B436 | size: 0xA
.obj lbl_8027B436, global
	.string "E_WarpSeq"
.endobj lbl_8027B436

# .rodata:0x138E0 | 0x8027B440 | size: 0x1E0
.obj lbl_8027B440, global
	.4byte 0x455F4861
	.4byte 0x6D536571
	.4byte 0x00494944
	.4byte 0x5F4C4956
	.4byte 0x455F5546
	.4byte 0x58004949
	.4byte 0x445F5245
	.4byte 0x424C4F57
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F52454C
	.4byte 0x4956455F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x5245434F
	.4byte 0x5645525F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x52455345
	.4byte 0x5256455F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x52455354
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F4D5348
	.4byte 0x49454C44
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F534C45
	.4byte 0x45505F55
	.4byte 0x46580049
	.4byte 0x49445F53
	.4byte 0x494C454E
	.4byte 0x43455F55
	.4byte 0x46580049
	.4byte 0x49445F42
	.4byte 0x45525345
	.4byte 0x524B5F55
	.4byte 0x46580049
	.4byte 0x49445F57
	.4byte 0x4152505F
	.4byte 0x55465800
	.4byte 0x4949445F
	.4byte 0x52455343
	.4byte 0x55455F55
	.4byte 0x46580049
	.4byte 0x49445F55
	.4byte 0x4E4C4F43
	.4byte 0x4B5F5546
	.4byte 0x58004949
	.4byte 0x445F4841
	.4byte 0x4D4D4552
	.4byte 0x4E455F55
	.4byte 0x46580049
	.4byte 0x49445F54
	.4byte 0x4F524348
	.4byte 0x5F554658
	.4byte 0x00494944
	.4byte 0x5F474F44
	.4byte 0x44455353
	.4byte 0x524F445F
	.4byte 0x55465800
	.4byte 0x8E679770
	.4byte 0x3A25730A
	.4byte 0x008F4395
	.4byte 0x9C3A2573
	.4byte 0x0A004949
	.4byte 0x445F4C49
	.4byte 0x56450049
	.4byte 0x49445F52
	.4byte 0x454C4956
	.4byte 0x45004949
	.4byte 0x445F5245
	.4byte 0x434F5645
	.4byte 0x52004949
	.4byte 0x445F5245
	.4byte 0x424C4F57
	.4byte 0x00494944
	.4byte 0x5F524553
	.4byte 0x45525645
	.4byte 0x00494944
	.4byte 0x5F474F44
	.4byte 0x44455353
	.4byte 0x524F4400
	.4byte 0x4949445F
	.4byte 0x56554C4E
	.4byte 0x45524152
	.4byte 0x59004949
	.4byte 0x445F4445
	.4byte 0x544F5844
	.4byte 0x52554700
	.4byte 0x4949445F
	.4byte 0x484F4C59
	.4byte 0x57415445
	.4byte 0x52004949
	.4byte 0x445F454C
	.4byte 0x49584952
	.4byte 0x00494944
	.4byte 0x5F4A4143
	.4byte 0x4B4C4947
	.4byte 0x48540049
	.4byte 0x49445F52
	.4byte 0x45535400
	.4byte 0x4949445F
	.4byte 0x53494C45
	.4byte 0x4E434500
	.4byte 0x4949445F
	.4byte 0x534C4545
	.4byte 0x50004949
	.4byte 0x445F4841
	.4byte 0x4D4D4552
	.4byte 0x4E450049
	.4byte 0x49445F4D
	.4byte 0x53484945
	.4byte 0x4C440049
	.4byte 0x49445F54
	.4byte 0x4F524348
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027B440

# .rodata:0x13AC0 | 0x8027B620 | size: 0x10
.obj lbl_8027B620, global
	.4byte 0x00000000
	.4byte 0x0000FF00
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_8027B620

# .rodata:0x13AD0 | 0x8027B630 | size: 0x10
.obj lbl_8027B630, global
	.4byte 0x00000000
	.4byte 0x0000FF00
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_8027B630

# .rodata:0x13AE0 | 0x8027B640 | size: 0x10
.obj lbl_8027B640, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x01000000
.endobj lbl_8027B640

# .rodata:0x13AF0 | 0x8027B650 | size: 0x1B8
.obj lbl_8027B650, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0096BC91
	.4byte 0x4F3A2573
	.4byte 0x2F257320
	.4byte 0x0090458B
	.4byte 0xC63A2573
	.4byte 0x2F25730A
	.4byte 0x004C563A
	.4byte 0x25642825
	.4byte 0x64292048
	.4byte 0x503A2564
	.4byte 0x2F256420
	.4byte 0x008DC095
	.4byte 0x573A2825
	.4byte 0x642C2564
	.4byte 0x290A0097
	.4byte 0xCD3A2564
	.4byte 0x2096823A
	.4byte 0x2564208B
	.4byte 0x5A3A2564
	.4byte 0x2091AC3A
	.4byte 0x25642089
	.4byte 0x5E3A2564
	.4byte 0x208EE73A
	.4byte 0x25642096
	.4byte 0x823A2564
	.4byte 0x0A008D55
	.4byte 0x8C823A25
	.4byte 0x64209668
	.4byte 0x8CE43A25
	.4byte 0x64208D55
	.4byte 0x91AC3A25
	.4byte 0x642096BD
	.4byte 0x92863A25
	.4byte 0x640A0089
	.4byte 0xF194F03A
	.4byte 0x25642095
	.4byte 0x4B8E453A
	.4byte 0x25642095
	.4byte 0x4B8E4589
	.4byte 0xF194F03A
	.4byte 0x25640A00
	.4byte 0x96BD9286
	.4byte 0x97A63A25
	.4byte 0x64819320
	.4byte 0x954B8E45
	.4byte 0x97A63A25
	.4byte 0x6481930A
	.4byte 0x0095908A
	.4byte 0xED3A2573
	.4byte 0x2025642F
	.4byte 0x2564205B
	.4byte 0x25645D00
	.4byte 0x918A90AB
	.4byte 0x8F4390B3
	.4byte 0x3A50252B
	.4byte 0x64204825
	.4byte 0x2B640A00
	.4byte 0x486F6C64
	.4byte 0x3A257320
	.4byte 0x25642F25
	.4byte 0x64205B25
	.4byte 0x645D0A00
	.4byte 0x975E82A6
	.4byte 0x93C18D55
	.4byte 0x3A25730A
	.4byte 0x008EF382
	.4byte 0xAF93C18D
	.4byte 0x553A2573
	.4byte 0x0A004034
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA84AA
	.4byte 0x84AA4031
	.4byte 0x0A008F6E
	.4byte 0x97FB9378
	.4byte 0x3D25640A
	.4byte 0x00426174
	.4byte 0x746C6555
	.4byte 0x6E697490
	.4byte 0xDD92E892
	.4byte 0x6E8C6096
	.4byte 0xB382B50A
	.4byte 0x00257382
	.4byte 0xCC926E8C
	.4byte 0x6082CD25
	.4byte 0x73209668
	.4byte 0x8CE43A25
	.4byte 0x64209682
	.4byte 0x96683A25
	.4byte 0x642089F1
	.4byte 0x94F03A25
	.4byte 0x640A0000
	.4byte 0x00000000
.endobj lbl_8027B650

# .rodata:0x13CA8 | 0x8027B808 | size: 0x30
.obj lbl_8027B808, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00494944
	.4byte 0x5F464C55
	.4byte 0x54544552
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027B808

# .rodata:0x13CD8 | 0x8027B838 | size: 0x50
.obj lbl_8027B838, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
.endobj lbl_8027B838

# .rodata:0x13D28 | 0x8027B888 | size: 0xA
.obj lbl_8027B888, global
	.string "MCFG_ANIM"
.endobj lbl_8027B888

# .rodata:0x13D32 | 0x8027B892 | size: 0xD
.obj lbl_8027B892, global
	.string "MCFG_ANIM_EX"
.endobj lbl_8027B892

# .rodata:0x13D3F | 0x8027B89F | size: 0xC
.obj lbl_8027B89F, global
	.string "MCFG_BTLCAM"
.endobj lbl_8027B89F

# .rodata:0x13D4B | 0x8027B8AB | size: 0xF
.obj lbl_8027B8AB, global
	.string "MCFG_BTLCAM_EX"
.endobj lbl_8027B8AB

# .rodata:0x13D5A | 0x8027B8BA | size: 0xF
.obj lbl_8027B8BA, global
	.string "MCFG_GAMESPEED"
.endobj lbl_8027B8BA

# .rodata:0x13D69 | 0x8027B8C9 | size: 0x12
.obj lbl_8027B8C9, global
	.string "MCFG_GAMESPEED_EX"
.endobj lbl_8027B8C9

# .rodata:0x13D7B | 0x8027B8DB | size: 0xF
.obj lbl_8027B8DB, global
	.string "MCFG_MESSSPEED"
.endobj lbl_8027B8DB

# .rodata:0x13D8A | 0x8027B8EA | size: 0x12
.obj lbl_8027B8EA, global
	.string "MCFG_MESSSPEED_EX"
.endobj lbl_8027B8EA

# .rodata:0x13D9C | 0x8027B8FC | size: 0xA
.obj lbl_8027B8FC, global
	.string "MCFG_GRID"
.endobj lbl_8027B8FC

# .rodata:0x13DA6 | 0x8027B906 | size: 0xD
.obj lbl_8027B906, global
	.string "MCFG_GRID_EX"
.endobj lbl_8027B906

# .rodata:0x13DB3 | 0x8027B913 | size: 0xC
.obj lbl_8027B913, global
	.string "MCFG_TERWIN"
.endobj lbl_8027B913

# .rodata:0x13DBF | 0x8027B91F | size: 0xF
.obj lbl_8027B91F, global
	.string "MCFG_TERWIN_EX"
.endobj lbl_8027B91F

# .rodata:0x13DCE | 0x8027B92E | size: 0xD
.obj lbl_8027B92E, global
	.string "MCFG_UNITWIN"
.endobj lbl_8027B92E

# .rodata:0x13DDB | 0x8027B93B | size: 0x10
.obj lbl_8027B93B, global
	.string "MCFG_UNITWIN_EX"
.endobj lbl_8027B93B

# .rodata:0x13DEB | 0x8027B94B | size: 0xC
.obj lbl_8027B94B, global
	.string "MCFG_BTLWIN"
.endobj lbl_8027B94B

# .rodata:0x13DF7 | 0x8027B957 | size: 0xF
.obj lbl_8027B957, global
	.string "MCFG_BTLWIN_EX"
.endobj lbl_8027B957

# .rodata:0x13E06 | 0x8027B966 | size: 0xE
.obj lbl_8027B966, global
	.string "MCFG_CTRLINFO"
.endobj lbl_8027B966

# .rodata:0x13E14 | 0x8027B974 | size: 0x11
.obj lbl_8027B974, global
	.string "MCFG_CTRLINFO_EX"
.endobj lbl_8027B974

# .rodata:0x13E25 | 0x8027B985 | size: 0xA
.obj lbl_8027B985, global
	.string "MCFG_HELP"
.endobj lbl_8027B985

# .rodata:0x13E2F | 0x8027B98F | size: 0xD
.obj lbl_8027B98F, global
	.string "MCFG_HELP_EX"
.endobj lbl_8027B98F

# .rodata:0x13E3C | 0x8027B99C | size: 0xB
.obj lbl_8027B99C, global
	.string "MCFG_CAMUD"
.endobj lbl_8027B99C

# .rodata:0x13E47 | 0x8027B9A7 | size: 0xE
.obj lbl_8027B9A7, global
	.string "MCFG_CAMUD_EX"
.endobj lbl_8027B9A7

# .rodata:0x13E55 | 0x8027B9B5 | size: 0xB
.obj lbl_8027B9B5, global
	.string "MCFG_CAMLR"
.endobj lbl_8027B9B5

# .rodata:0x13E60 | 0x8027B9C0 | size: 0xE
.obj lbl_8027B9C0, global
	.string "MCFG_CAMLR_EX"
.endobj lbl_8027B9C0

# .rodata:0x13E6E | 0x8027B9CE | size: 0xC
.obj lbl_8027B9CE, global
	.string "MCFG_ADJUST"
.endobj lbl_8027B9CE

# .rodata:0x13E7A | 0x8027B9DA | size: 0xF
.obj lbl_8027B9DA, global
	.string "MCFG_ADJUST_EX"
.endobj lbl_8027B9DA

# .rodata:0x13E89 | 0x8027B9E9 | size: 0xD
.obj lbl_8027B9E9, global
	.string "MCFG_AUTOCUR"
.endobj lbl_8027B9E9

# .rodata:0x13E96 | 0x8027B9F6 | size: 0x10
.obj lbl_8027B9F6, global
	.string "MCFG_AUTOCUR_EX"
.endobj lbl_8027B9F6

# .rodata:0x13EA6 | 0x8027BA06 | size: 0x11
.obj lbl_8027BA06, global
	.string "MCFG_AUTOTURNEND"
.endobj lbl_8027BA06

# .rodata:0x13EB7 | 0x8027BA17 | size: 0x14
.obj lbl_8027BA17, global
	.string "MCFG_AUTOTURNEND_EX"
.endobj lbl_8027BA17

# .rodata:0x13ECB | 0x8027BA2B | size: 0xD
.obj lbl_8027BA2B, global
	.string "MCFG_UNITDIR"
.endobj lbl_8027BA2B

# .rodata:0x13ED8 | 0x8027BA38 | size: 0x10
.obj lbl_8027BA38, global
	.string "MCFG_UNITDIR_EX"
.endobj lbl_8027BA38

# .rodata:0x13EE8 | 0x8027BA48 | size: 0xD
.obj lbl_8027BA48, global
	.string "MCFG_TALKSFX"
.endobj lbl_8027BA48

# .rodata:0x13EF5 | 0x8027BA55 | size: 0x10
.obj lbl_8027BA55, global
	.string "MCFG_TALKSFX_EX"
.endobj lbl_8027BA55

# .rodata:0x13F05 | 0x8027BA65 | size: 0x10
.obj lbl_8027BA65, global
	.string "MCFG_SND_OUTPUT"
.endobj lbl_8027BA65

# .rodata:0x13F15 | 0x8027BA75 | size: 0x13
.obj lbl_8027BA75, global
	.string "MCFG_SND_OUTPUT_EX"
.endobj lbl_8027BA75

# .rodata:0x13F28 | 0x8027BA88 | size: 0x9
.obj lbl_8027BA88, global
	.string "MCFG_BGM"
.endobj lbl_8027BA88

# .rodata:0x13F31 | 0x8027BA91 | size: 0xC
.obj lbl_8027BA91, global
	.string "MCFG_BGM_EX"
.endobj lbl_8027BA91

# .rodata:0x13F3D | 0x8027BA9D | size: 0x8
.obj lbl_8027BA9D, global
	.string "MCFG_SE"
.endobj lbl_8027BA9D

# .rodata:0x13F45 | 0x8027BAA5 | size: 0xB
.obj lbl_8027BAA5, global
	.string "MCFG_SE_EX"
.endobj lbl_8027BAA5

# .rodata:0x13F50 | 0x8027BAB0 | size: 0xC
.obj lbl_8027BAB0, global
	.string "MCFG_RUMBLE"
.endobj lbl_8027BAB0

# .rodata:0x13F5C | 0x8027BABC | size: 0xF
.obj lbl_8027BABC, global
	.string "MCFG_RUMBLE_EX"
.endobj lbl_8027BABC

# .rodata:0x13F6B | 0x8027BACB | size: 0xD
.obj lbl_8027BACB, global
	.string "MCFG_ACHIEVE"
.endobj lbl_8027BACB

# .rodata:0x13F78 | 0x8027BAD8 | size: 0x10
.obj lbl_8027BAD8, global
	.string "MCFG_ACHIEVE_EX"
.endobj lbl_8027BAD8

# .rodata:0x13F88 | 0x8027BAE8 | size: 0x1A0
.obj lbl_8027BAE8, global
	.4byte 0x455F436F
	.4byte 0x6E666967
	.4byte 0x4D6F6465
	.4byte 0x00455F42
	.4byte 0x61636B44
	.4byte 0x72617700
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453200
	.4byte 0x77696E64
	.4byte 0x6F772F63
	.4byte 0x6F6E6669
	.4byte 0x676D6F64
	.4byte 0x652E636D
	.4byte 0x73004D43
	.4byte 0x46475F53
	.4byte 0x454C455F
	.4byte 0x4954454D
	.4byte 0x53008140
	.4byte 0x004D4346
	.4byte 0x475F5345
	.4byte 0x4C455F43
	.4byte 0x4F4E5445
	.4byte 0x4E545300
	.4byte 0x4D434647
	.4byte 0x5F524554
	.4byte 0x55524E00
	.4byte 0x4D434647
	.4byte 0x5F4F4E00
	.4byte 0x4D434647
	.4byte 0x5F4F4646
	.4byte 0x004D4346
	.4byte 0x475F4944
	.4byte 0x454E5400
	.4byte 0x4D434647
	.4byte 0x5F4E4F52
	.4byte 0x4D414C5F
	.4byte 0x32004D43
	.4byte 0x46475F48
	.4byte 0x4F52495A
	.4byte 0x4F4E004D
	.4byte 0x4346475F
	.4byte 0x4E4F524D
	.4byte 0x414C004D
	.4byte 0x4346475F
	.4byte 0x46415354
	.4byte 0x004D4346
	.4byte 0x475F534C
	.4byte 0x4F57004D
	.4byte 0x4346475F
	.4byte 0x4D415853
	.4byte 0x50454544
	.4byte 0x004D4346
	.4byte 0x475F5349
	.4byte 0x4D504C45
	.4byte 0x004D4346
	.4byte 0x475F4445
	.4byte 0x5441494C
	.4byte 0x004D4346
	.4byte 0x475F5749
	.4byte 0x4E444F57
	.4byte 0x004D4346
	.4byte 0x475F4341
	.4byte 0x5054494F
	.4byte 0x4E004D43
	.4byte 0x46475F4E
	.4byte 0x4F524D41
	.4byte 0x4C5F4500
	.4byte 0x4D434647
	.4byte 0x5F524556
	.4byte 0x45525345
	.4byte 0x004D4346
	.4byte 0x475F4144
	.4byte 0x4A555354
	.4byte 0x5F41004D
	.4byte 0x4346475F
	.4byte 0x4D4F4E4F
	.4byte 0x004D4346
	.4byte 0x475F5354
	.4byte 0x4552454F
	.4byte 0x004D4346
	.4byte 0x475F5355
	.4byte 0x52524F55
	.4byte 0x4E440000
	.4byte 0x00000000
.endobj lbl_8027BAE8

# .rodata:0x14128 | 0x8027BC88 | size: 0x1B
.obj lbl_8027BC88, global
	.4byte 0x4D485F42
	.4byte 0x434C5252
	.4byte 0x004D485F
	.4byte 0x42434C52
	.4byte 0x47004D48
	.4byte 0x5F42434C
	.byte 0x52, 0x42, 0x00
.endobj lbl_8027BC88

# .rodata:0x14143 | 0x8027BCA3 | size: 0x9
.obj lbl_8027BCA3, global
	.string "MH_BCBAR"
.endobj lbl_8027BCA3

# .rodata:0x1414C | 0x8027BCAC | size: 0xB
.obj lbl_8027BCAC, global
	.string "MH_BCRESET"
.endobj lbl_8027BCAC

# .rodata:0x14157 | 0x8027BCB7 | size: 0x61
.obj lbl_8027BCB7, global
	.4byte 0x4D485F42
	.4byte 0x43444F4E
	.4byte 0x45005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32005346
	.4byte 0x585F5359
	.4byte 0x535F414C
	.4byte 0x4C4F545F
	.4byte 0x4556454E
	.4byte 0x545F4558
	.4byte 0x50310000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8027BCB7

# .rodata:0x141B8 | 0x8027BD18 | size: 0x50
.obj lbl_8027BD18, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_8027BD18

# .rodata:0x14208 | 0x8027BD68 | size: 0x13
.obj lbl_8027BD68, global
	.string "BasesForgeShopProc"
.endobj lbl_8027BD68

# .rodata:0x1421B | 0x8027BD7B | size: 0x10
.obj lbl_8027BD7B, global
	.string "MESS_FSHOP_NAME"
.endobj lbl_8027BD7B

# .rodata:0x1422B | 0x8027BD8B | size: 0x13
.obj lbl_8027BD8B, global
	.string "MESS_FSHOP_WELCOME"
.endobj lbl_8027BD8B

# .rodata:0x1423E | 0x8027BD9E | size: 0x14
.obj lbl_8027BD9E, global
	.string "MESS_FSHOP_ASK_KIND"
.endobj lbl_8027BD9E

# .rodata:0x14252 | 0x8027BDB2 | size: 0x14
.obj lbl_8027BDB2, global
	.string "MESS_FSHOP_ASK_TYPE"
.endobj lbl_8027BDB2

# .rodata:0x14266 | 0x8027BDC6 | size: 0x14
.obj lbl_8027BDC6, global
	.string "MESS_FSHOP_ASK_BASE"
.endobj lbl_8027BDC6

# .rodata:0x1427A | 0x8027BDDA | size: 0x16
.obj lbl_8027BDDA, global
	.string "MESS_FSHOP_ASK_PARAMS"
.endobj lbl_8027BDDA

# .rodata:0x14290 | 0x8027BDF0 | size: 0x17
.obj lbl_8027BDF0, global
	.string "MESS_FSHOP_ASK_CONFIRM"
.endobj lbl_8027BDF0

# .rodata:0x142A7 | 0x8027BE07 | size: 0x17
.obj lbl_8027BE07, global
	.string "MESS_FSHOP_THANKS_NEXT"
.endobj lbl_8027BE07

# .rodata:0x142BE | 0x8027BE1E | size: 0x15
.obj lbl_8027BE1E, global
	.string "MESS_FSHOP_ASK_NAMED"
.endobj lbl_8027BE1E

# .rodata:0x142D3 | 0x8027BE33 | size: 0x11
.obj lbl_8027BE33, global
	.string "MESS_FSHOP_NAMED"
.endobj lbl_8027BE33

# .rodata:0x142E4 | 0x8027BE44 | size: 0x17
.obj lbl_8027BE44, global
	.string "MESS_FSHOP_ASK_COLORED"
.endobj lbl_8027BE44

# .rodata:0x142FB | 0x8027BE5B | size: 0x14
.obj lbl_8027BE5B, global
	.string "MESS_FSHOP_ASK_WHOM"
.endobj lbl_8027BE5B

# .rodata:0x1430F | 0x8027BE6F | size: 0x1C
.obj lbl_8027BE6F, global
	.string "MESS_FSHOP_ASK_WHOM_CONFIRM"
.endobj lbl_8027BE6F

# .rodata:0x1432B | 0x8027BE8B | size: 0x19
.obj lbl_8027BE8B, global
	.string "MESS_FSHOP_ASK_WAREHOUSE"
.endobj lbl_8027BE8B

# .rodata:0x14344 | 0x8027BEA4 | size: 0x16
.obj lbl_8027BEA4, global
	.string "MESS_FSHOP_NOMONEY_NG"
.endobj lbl_8027BEA4

# .rodata:0x1435A | 0x8027BEBA | size: 0x1B
.obj lbl_8027BEBA, global
	.string "MESS_FSHOP_NOMONEY_NG_NEXT"
.endobj lbl_8027BEBA

# .rodata:0x14375 | 0x8027BED5 | size: 0x16
.obj lbl_8027BED5, global
	.string "MESS_FSHOP_ITEMMAX_NG"
.endobj lbl_8027BED5

# .rodata:0x1438B | 0x8027BEEB | size: 0x1B
.obj lbl_8027BEEB, global
	.string "MESS_FSHOP_ITEMMAX_NG_NEXT"
.endobj lbl_8027BEEB

# .rodata:0x143A6 | 0x8027BF06 | size: 0x15
.obj lbl_8027BF06, global
	.string "MESS_FSHOP_ANIMAL_NG"
.endobj lbl_8027BF06

# .rodata:0x143BB | 0x8027BF1B | size: 0x1A
.obj lbl_8027BF1B, global
	.string "MESS_FSHOP_ANIMAL_NG_NEXT"
.endobj lbl_8027BF1B

# .rodata:0x143D5 | 0x8027BF35 | size: 0x12
.obj lbl_8027BF35, global
	.string "MESS_FSHOP_THANKS"
.endobj lbl_8027BF35

# .rodata:0x143E7 | 0x8027BF47 | size: 0x15
.obj lbl_8027BF47, global
	.string "MESS_FSHOP_ASK_ABORT"
.endobj lbl_8027BF47

# .rodata:0x143FC | 0x8027BF5C | size: 0x18
.obj lbl_8027BF5C, global
	.string "MESS_FSHOP_THANKS_ABORT"
.endobj lbl_8027BF5C

# .rodata:0x14414 | 0x8027BF74 | size: 0x17
.obj lbl_8027BF74, global
	.string "MESS_FSHOP_CAPACITY_NG"
.endobj lbl_8027BF74

# .rodata:0x1442B | 0x8027BF8B | size: 0x1C
.obj lbl_8027BF8B, global
	.string "MESS_FSHOP_CAPACITY_NG_NEXT"
.endobj lbl_8027BF8B

# .rodata:0x14447 | 0x8027BFA7 | size: 0x14
.obj lbl_8027BFA7, global
	.string "MESS_FSHOP_WHMAX_NG"
.endobj lbl_8027BFA7

# .rodata:0x1445B | 0x8027BFBB | size: 0x19
.obj lbl_8027BFBB, global
	.string "MESS_FSHOP_WHMAX_NG_NEXT"
.endobj lbl_8027BFBB

# .rodata:0x14474 | 0x8027BFD4 | size: 0x12
.obj lbl_8027BFD4, global
	.string "MESS_FSHOP_HELP00"
.endobj lbl_8027BFD4

# .rodata:0x14486 | 0x8027BFE6 | size: 0x12
.obj lbl_8027BFE6, global
	.string "MESS_FSHOP_HELP01"
.endobj lbl_8027BFE6

# .rodata:0x14498 | 0x8027BFF8 | size: 0x12
.obj lbl_8027BFF8, global
	.string "MESS_FSHOP_HELP02"
.endobj lbl_8027BFF8

# .rodata:0x144AA | 0x8027C00A | size: 0x12
.obj lbl_8027C00A, global
	.string "MESS_FSHOP_HELP03"
.endobj lbl_8027C00A

# .rodata:0x144BC | 0x8027C01C | size: 0x12
.obj lbl_8027C01C, global
	.string "MESS_FSHOP_HELP04"
.endobj lbl_8027C01C

# .rodata:0x144CE | 0x8027C02E | size: 0x12
.obj lbl_8027C02E, global
	.string "MESS_FSHOP_HELP05"
.endobj lbl_8027C02E

# .rodata:0x144E0 | 0x8027C040 | size: 0x12
.obj lbl_8027C040, global
	.string "MESS_FSHOP_HELP06"
.endobj lbl_8027C040

# .rodata:0x144F2 | 0x8027C052 | size: 0x12
.obj lbl_8027C052, global
	.string "MESS_FSHOP_HELP07"
.endobj lbl_8027C052

# .rodata:0x14504 | 0x8027C064 | size: 0x12
.obj lbl_8027C064, global
	.string "MESS_FSHOP_HELP08"
.endobj lbl_8027C064

# .rodata:0x14516 | 0x8027C076 | size: 0xB2
.obj lbl_8027C076, global
	.4byte 0x4D455353
	.4byte 0x5F465348
	.4byte 0x4F505F45
	.4byte 0x58495400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D53475F
	.4byte 0x4F4B3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x4D485F49
	.4byte 0x57415245
	.4byte 0x484F5553
	.4byte 0x455F4630
	.4byte 0x30005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4D49
	.4byte 0x53533100
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
	.2byte 0x0000
.endobj lbl_8027C076

# .rodata:0x145C8 | 0x8027C128 | size: 0x8
.obj lbl_8027C128, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027C128

# .rodata:0x145D0 | 0x8027C130 | size: 0x6
.obj lbl_8027C130, global
	.string "MP_HP"
.endobj lbl_8027C130

# .rodata:0x145D6 | 0x8027C136 | size: 0x7
.obj lbl_8027C136, global
	.string "MP_STR"
.endobj lbl_8027C136

# .rodata:0x145DD | 0x8027C13D | size: 0x8
.obj lbl_8027C13D, global
	.string "MP_MPOW"
.endobj lbl_8027C13D

# .rodata:0x145E5 | 0x8027C145 | size: 0x8
.obj lbl_8027C145, global
	.string "MP_TECH"
.endobj lbl_8027C145

# .rodata:0x145ED | 0x8027C14D | size: 0x9
.obj lbl_8027C14D, global
	.string "MP_QUICK"
.endobj lbl_8027C14D

# .rodata:0x145F6 | 0x8027C156 | size: 0x8
.obj lbl_8027C156, global
	.string "MP_LUCK"
.endobj lbl_8027C156

# .rodata:0x145FE | 0x8027C15E | size: 0x7
.obj lbl_8027C15E, global
	.string "MP_DEF"
.endobj lbl_8027C15E

# .rodata:0x14605 | 0x8027C165 | size: 0x8
.obj lbl_8027C165, global
	.string "MP_MDEF"
.endobj lbl_8027C165

# .rodata:0x1460D | 0x8027C16D | size: 0x9
.obj lbl_8027C16D, global
	.string "MP_BUILD"
.endobj lbl_8027C16D

# .rodata:0x14616 | 0x8027C176 | size: 0x7
.obj lbl_8027C176, global
	.string "MP_IDO"
.endobj lbl_8027C176

# .rodata:0x1461D | 0x8027C17D | size: 0xA
.obj lbl_8027C17D, global
	.string "E_LevelUp"
.endobj lbl_8027C17D

# .rodata:0x14627 | 0x8027C187 | size: 0xC1
.obj lbl_8027C187, global
	.4byte 0x455F436C
	.4byte 0x73436867
	.4byte 0x00005346
	.4byte 0x585F5359
	.4byte 0x535F434C
	.4byte 0x4153535F
	.4byte 0x4348414E
	.4byte 0x47453100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x50415241
	.4byte 0x4D455445
	.4byte 0x525F5550
	.4byte 0x31004549
	.4byte 0x445F5354
	.4byte 0x41545553
	.4byte 0x55500053
	.4byte 0x46585F53
	.4byte 0x59535F4C
	.4byte 0x565F5550
	.4byte 0x31004549
	.4byte 0x445F4C45
	.4byte 0x56454C55
	.4byte 0x50004261
	.4byte 0x73657350
	.4byte 0x726F6300
	.4byte 0x5346585F
	.4byte 0x46465F4C
	.4byte 0x4556454C
	.4byte 0x5F555031
	.4byte 0x00256400
	.4byte 0x4D505F4C
	.4byte 0x56007769
	.4byte 0x6E646F77
	.4byte 0x2F6C6576
	.4byte 0x656C2E74
	.4byte 0x706C0050
	.4byte 0x49445F49
	.4byte 0x4B450046
	.4byte 0x49445F4C
	.4byte 0x5F494B45
	.4byte 0x32005049
	.4byte 0x445F564F
	.4byte 0x4B450046
	.4byte 0x49445F4C
	.4byte 0x5F564F4B
	.4byte 0x45320000
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8027C187

# .rodata:0x146E8 | 0x8027C248 | size: 0xCE
.obj lbl_8027C248, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027C248

# .rodata:0x147B6 | 0x8027C316 | size: 0xC
.obj lbl_8027C316, global
	.string "E_ExpWindow"
.endobj lbl_8027C316

# .rodata:0x147C2 | 0x8027C322 | size: 0x4E
.obj lbl_8027C322, global
	.4byte 0x455F4772
	.4byte 0x6F775365
	.4byte 0x71004549
	.4byte 0x445F435F
	.4byte 0x4348414E
	.4byte 0x47450053
	.4byte 0x46585F46
	.4byte 0x465F4C45
	.4byte 0x56454C5F
	.4byte 0x55503100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x45585F50
	.4byte 0x4F494E54
	.4byte 0x31007769
	.4byte 0x6E646F77
	.4byte 0x2F657870
	.4byte 0x75705F65
	.4byte 0x6E2E7470
	.2byte 0x6C00
.endobj lbl_8027C322

# .rodata:0x14810 | 0x8027C370 | size: 0x238
.obj lbl_8027C370, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x65004163
	.4byte 0x68696576
	.4byte 0x65536574
	.4byte 0x00506C61
	.4byte 0x79657244
	.4byte 0x65616443
	.4byte 0x6865636B
	.4byte 0x00456E65
	.4byte 0x6D794465
	.4byte 0x61644368
	.4byte 0x65636B00
	.4byte 0x456E656D
	.4byte 0x79556E69
	.4byte 0x74436865
	.4byte 0x636B4279
	.4byte 0x50494400
	.4byte 0x456E656D
	.4byte 0x794D6F6E
	.4byte 0x6B436865
	.4byte 0x636B0045
	.4byte 0x6E656D79
	.4byte 0x53656C66
	.4byte 0x44656665
	.4byte 0x6E636543
	.4byte 0x6865636B
	.4byte 0x00456E65
	.4byte 0x6D795469
	.4byte 0x67657243
	.4byte 0x6865636B
	.4byte 0x00506C61
	.4byte 0x79657245
	.4byte 0x73636170
	.4byte 0x65436865
	.4byte 0x636B0050
	.4byte 0x6C617965
	.4byte 0x72457363
	.4byte 0x61706543
	.4byte 0x6F756E74
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x42756C6C
	.4byte 0x65744368
	.4byte 0x65636B00
	.4byte 0x47657444
	.4byte 0x69656450
	.4byte 0x6C617965
	.4byte 0x72436F75
	.4byte 0x6E740083
	.4byte 0x56838581
	.4byte 0x5B835E81
	.4byte 0x5B8E6392
	.4byte 0x65909400
	.4byte 0x97A39245
	.4byte 0x8386836A
	.4byte 0x83628367
	.4byte 0x008CD590
	.4byte 0xB691B600
	.4byte 0x4A49445F
	.4byte 0x54494745
	.4byte 0x52008CD5
	.4byte 0x25640A00
	.4byte 0x8EA98C78
	.4byte 0x926390B6
	.4byte 0x91B60050
	.4byte 0x49445F31
	.4byte 0x325F5345
	.4byte 0x4C464445
	.4byte 0x46454E43
	.4byte 0x45008EA9
	.4byte 0x8C789263
	.4byte 0x25640A00
	.4byte 0x916D97B5
	.4byte 0x90B691B6
	.4byte 0x004A4944
	.4byte 0x5F505249
	.4byte 0x45535400
	.4byte 0x4A49445F
	.4byte 0x42495348
	.4byte 0x4F50004A
	.4byte 0x49445F42
	.4byte 0x4953484F
	.4byte 0x502F4600
	.4byte 0x916D97B5
	.4byte 0x25640A00
	.4byte 0x934782CC
	.4byte 0x90B691B6
	.4byte 0x00934782
	.4byte 0xCC915396
	.4byte 0xC5009153
	.4byte 0x88F590B6
	.4byte 0x91B60000
.endobj lbl_8027C370

# .rodata:0x14A48 | 0x8027C5A8 | size: 0x20
.obj lbl_8027C5A8, global
	.4byte 0x455F5265
	.4byte 0x706F7274
	.4byte 0x00007769
	.4byte 0x6E646F77
	.4byte 0x2F726570
	.4byte 0x6F72742E
	.4byte 0x74706C00
	.4byte 0x25730000
.endobj lbl_8027C5A8

# .rodata:0x14A68 | 0x8027C5C8 | size: 0x20
.obj lbl_8027C5C8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x252D3873
	.4byte 0x2020252D
	.4byte 0x38732020
	.4byte 0x25642020
	.4byte 0x25640A00
	.4byte 0x00000000
.endobj lbl_8027C5C8

# .rodata:0x14A88 | 0x8027C5E8 | size: 0x48
.obj lbl_8027C5E8, global
.sym alt_8027C5E8, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
.endobj lbl_8027C5E8

# .rodata:0x14AD0 | 0x8027C630 | size: 0x68
.obj lbl_8027C630, global
	.4byte 0x455F4172
	.4byte 0x63686965
	.4byte 0x76654469
	.4byte 0x73700000
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4556545F
	.4byte 0x4558505F
	.4byte 0x55503100
	.4byte 0x4D735F61
	.4byte 0x63685F74
	.4byte 0x69746C65
	.4byte 0x00253664
	.4byte 0x004D735F
	.4byte 0x6163685F
	.4byte 0x676F756B
	.4byte 0x65690082
	.4byte 0x6F004D73
	.4byte 0x5F616368
	.4byte 0x5F736F75
	.4byte 0x6B656900
	.4byte 0x77696E64
	.4byte 0x6F772F61
	.4byte 0x63686965
	.4byte 0x76652E63
	.4byte 0x6D730000
.endobj lbl_8027C630

# .rodata:0x14B38 | 0x8027C698 | size: 0xCE
.obj lbl_8027C698, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027C698

# .rodata:0x14C06 | 0x8027C766 | size: 0x292
.obj lbl_8027C766, global
	.4byte 0x42617365
	.4byte 0x73456475
	.4byte 0x63617465
	.4byte 0x50726F63
	.4byte 0x004D4D4D
	.4byte 0x5F44524F
	.4byte 0x505F534B
	.4byte 0x4C004D4D
	.4byte 0x4D5F4445
	.4byte 0x4E49414C
	.4byte 0x00004D45
	.4byte 0x53535F45
	.4byte 0x44555F53
	.4byte 0x4B4C5F48
	.4byte 0x454C5030
	.4byte 0x33005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31004D45
	.4byte 0x53535F45
	.4byte 0x44555F53
	.4byte 0x4B4C5F53
	.4byte 0x454C534B
	.4byte 0x494C4C00
	.4byte 0x4D455353
	.4byte 0x5F454455
	.4byte 0x5F534B4C
	.4byte 0x5F48454C
	.4byte 0x50303200
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43415041
	.4byte 0x43495459
	.4byte 0x5F524553
	.4byte 0x45543100
	.4byte 0x4D4D4D5F
	.4byte 0x4745545F
	.4byte 0x534B4C00
	.4byte 0x4D485F45
	.4byte 0x44555F53
	.4byte 0x4B4C5F44
	.4byte 0x55505F4E
	.4byte 0x47004D48
	.4byte 0x5F454455
	.4byte 0x5F534B4C
	.4byte 0x5F434150
	.4byte 0x41434954
	.4byte 0x595F4E47
	.4byte 0x004D4553
	.4byte 0x535F4544
	.4byte 0x555F534B
	.4byte 0x4C5F4845
	.4byte 0x4C503031
	.4byte 0x004D4553
	.4byte 0x535F4F55
	.4byte 0x54464954
	.4byte 0x5F53454C
	.4byte 0x45435455
	.4byte 0x4E495400
	.4byte 0x4D455353
	.4byte 0x5F454455
	.4byte 0x5F455850
	.4byte 0x5F415353
	.4byte 0x49474E5F
	.4byte 0x4E4F5700
	.4byte 0x4D455353
	.4byte 0x5F454455
	.4byte 0x5F455850
	.4byte 0x5F48454C
	.4byte 0x50303400
	.4byte 0x4D455353
	.4byte 0x5F454455
	.4byte 0x5F455850
	.4byte 0x5F424F4E
	.4byte 0x55535F43
	.4byte 0x4F4E4649
	.4byte 0x524D004D
	.4byte 0x485F4544
	.4byte 0x555F4558
	.4byte 0x505F4153
	.4byte 0x5349474E
	.4byte 0x004D4553
	.4byte 0x535F4544
	.4byte 0x555F4558
	.4byte 0x505F4845
	.4byte 0x4C503031
	.4byte 0x004D4553
	.4byte 0x535F4544
	.4byte 0x555F4558
	.4byte 0x505F4845
	.4byte 0x4C503033
	.4byte 0x004D485F
	.4byte 0x4544555F
	.4byte 0x4558505F
	.4byte 0x4C494D49
	.4byte 0x545F4E47
	.4byte 0x004D485F
	.4byte 0x4544555F
	.4byte 0x4558505F
	.4byte 0x424F4E55
	.4byte 0x535F4E47
	.4byte 0x004D4553
	.4byte 0x535F4544
	.4byte 0x555F4558
	.4byte 0x505F4845
	.4byte 0x4C503032
	.4byte 0x004D4553
	.4byte 0x535F4544
	.4byte 0x555F4845
	.4byte 0x4C503030
	.4byte 0x004D485F
	.4byte 0x42474554
	.4byte 0x4F464653
	.4byte 0x4B494C4C
	.4byte 0x004D485F
	.4byte 0x4544555F
	.4byte 0x534B4C5F
	.4byte 0x4745544F
	.4byte 0x46465F4E
	.4byte 0x47004E2F
	.4byte 0x41004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75497465
	.4byte 0x6D004D48
	.4byte 0x5F424745
	.4byte 0x544F4E53
	.4byte 0x4B494C4C
	.4byte 0x004D485F
	.4byte 0x4544555F
	.4byte 0x534B4C5F
	.4byte 0x534B494C
	.4byte 0x4C4E554D
	.4byte 0x5F4E4700
	.4byte 0x4D485F45
	.4byte 0x44555F53
	.4byte 0x4B4C5F4E
	.4byte 0x4F44534B
	.4byte 0x494C4C5F
	.4byte 0x4E47004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.2byte 0x0000
.endobj lbl_8027C766

# .rodata:0x14E98 | 0x8027C9F8 | size: 0x518
.obj lbl_8027C9F8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x7A646278
	.4byte 0x2F005445
	.4byte 0x58540070
	.4byte 0x6172616D
	.4byte 0x2E646278
	.4byte 0x00466F6C
	.4byte 0x64657200
	.4byte 0x496E6974
	.4byte 0x506F734C
	.4byte 0x00496E69
	.4byte 0x74506F73
	.4byte 0x5200536B
	.4byte 0x79536361
	.4byte 0x6C650053
	.4byte 0x6B79416E
	.4byte 0x696D5370
	.4byte 0x64005761
	.4byte 0x6974496E
	.4byte 0x69740057
	.4byte 0x61697445
	.4byte 0x78700057
	.4byte 0x61697441
	.4byte 0x746B3000
	.4byte 0x57616974
	.4byte 0x41746B31
	.4byte 0x00576169
	.4byte 0x7441746B
	.4byte 0x32005761
	.4byte 0x69744372
	.4byte 0x69743000
	.4byte 0x57616974
	.4byte 0x536B696C
	.4byte 0x6C300057
	.4byte 0x61697453
	.4byte 0x686F6F74
	.4byte 0x31005761
	.4byte 0x69744D61
	.4byte 0x67696331
	.4byte 0x00576169
	.4byte 0x74446965
	.4byte 0x31005761
	.4byte 0x69744C76
	.4byte 0x55703100
	.4byte 0x46616465
	.4byte 0x4F757442
	.4byte 0x6F737354
	.4byte 0x616C6B00
	.4byte 0x46616465
	.4byte 0x496E426F
	.4byte 0x73735461
	.4byte 0x6C6B0046
	.4byte 0x6164654F
	.4byte 0x75744469
	.4byte 0x6554616C
	.4byte 0x6B004661
	.4byte 0x6465496E
	.4byte 0x44696554
	.4byte 0x616C6B00
	.4byte 0x46616465
	.4byte 0x4F75744C
	.4byte 0x56557000
	.4byte 0x46616465
	.4byte 0x496E4C56
	.4byte 0x55700046
	.4byte 0x61646553
	.4byte 0x70644578
	.4byte 0x70004661
	.4byte 0x64654578
	.4byte 0x70005175
	.4byte 0x616B6541
	.4byte 0x74746163
	.4byte 0x6B005175
	.4byte 0x616B6543
	.4byte 0x72697400
	.4byte 0x5175616B
	.4byte 0x65536B69
	.4byte 0x6C6C0051
	.4byte 0x75616B65
	.4byte 0x53686F6F
	.4byte 0x74005175
	.4byte 0x616B654D
	.4byte 0x61676963
	.4byte 0x00517561
	.4byte 0x6B65416D
	.4byte 0x7257616C
	.4byte 0x6B005175
	.4byte 0x616B6500
	.4byte 0x5175616B
	.4byte 0x65576561
	.4byte 0x6B005175
	.4byte 0x616B6548
	.4byte 0x61726400
	.4byte 0x47617567
	.4byte 0x654E756D
	.4byte 0x4C53636C
	.4byte 0x00476175
	.4byte 0x67654E75
	.4byte 0x6D4C5370
	.4byte 0x64004761
	.4byte 0x7567654E
	.4byte 0x756D5353
	.4byte 0x70640047
	.4byte 0x61756765
	.4byte 0x5175616B
	.4byte 0x65500047
	.4byte 0x61756765
	.4byte 0x5175616B
	.4byte 0x65530047
	.4byte 0x61756765
	.4byte 0x5175616B
	.4byte 0x65540047
	.4byte 0x61756765
	.4byte 0x5175616B
	.4byte 0x65437269
	.4byte 0x74500047
	.4byte 0x61756765
	.4byte 0x5175616B
	.4byte 0x65437269
	.4byte 0x74530047
	.4byte 0x61756765
	.4byte 0x5175616B
	.4byte 0x65437269
	.4byte 0x74540047
	.4byte 0x61756765
	.4byte 0x466C6173
	.4byte 0x68436F6C
	.4byte 0x00476175
	.4byte 0x6765466C
	.4byte 0x61736853
	.4byte 0x70640047
	.4byte 0x61756765
	.4byte 0x466C6173
	.4byte 0x68436E74
	.4byte 0x00476175
	.4byte 0x6765466C
	.4byte 0x69636B50
	.4byte 0x6F770057
	.4byte 0x616C6C44
	.4byte 0x69737400
	.4byte 0x41747461
	.4byte 0x636B4469
	.4byte 0x73745363
	.4byte 0x616C6500
	.4byte 0x41766F69
	.4byte 0x64536361
	.4byte 0x6C650041
	.4byte 0x766F6964
	.4byte 0x53706565
	.4byte 0x64004461
	.4byte 0x6D616765
	.4byte 0x45666657
	.4byte 0x61697400
	.4byte 0x44616D61
	.4byte 0x67654261
	.4byte 0x636B0044
	.4byte 0x616D6167
	.4byte 0x65426163
	.4byte 0x6B537064
	.4byte 0x0044616D
	.4byte 0x61676546
	.4byte 0x6C617368
	.4byte 0x436F6C00
	.4byte 0x44616D61
	.4byte 0x6765466C
	.4byte 0x61736853
	.4byte 0x70640044
	.4byte 0x616D6167
	.4byte 0x65466C61
	.4byte 0x73685469
	.4byte 0x6D650046
	.4byte 0x696E6973
	.4byte 0x68446973
	.4byte 0x7400466F
	.4byte 0x6F744566
	.4byte 0x66536361
	.4byte 0x6C65004B
	.4byte 0x6E696665
	.4byte 0x53706565
	.4byte 0x64005370
	.4byte 0x65617241
	.4byte 0x6E676C65
	.4byte 0x00537065
	.4byte 0x6172416E
	.4byte 0x67537064
	.4byte 0x00537065
	.4byte 0x61724661
	.4byte 0x6C6C5370
	.4byte 0x64005370
	.4byte 0x65617253
	.4byte 0x70656564
	.4byte 0x00537065
	.4byte 0x61724661
	.4byte 0x6C6C4163
	.4byte 0x63004178
	.4byte 0x65537065
	.4byte 0x65640041
	.4byte 0x78654163
	.4byte 0x63656C65
	.4byte 0x00417865
	.4byte 0x526F7453
	.4byte 0x70656564
	.4byte 0x00417865
	.4byte 0x48616E64
	.4byte 0x44697374
	.4byte 0x00417865
	.4byte 0x57617665
	.4byte 0x00417865
	.4byte 0x57617665
	.4byte 0x53706400
	.4byte 0x4172726F
	.4byte 0x77537065
	.4byte 0x65640053
	.4byte 0x686F6F74
	.4byte 0x44616D61
	.4byte 0x67654469
	.4byte 0x7374004E
	.4byte 0x616D654D
	.4byte 0x6F766543
	.4byte 0x6E74004E
	.4byte 0x616D654D
	.4byte 0x6F766553
	.4byte 0x7064004E
	.4byte 0x616D654D
	.4byte 0x6F766542
	.4byte 0x726B004E
	.4byte 0x616D6546
	.4byte 0x61646500
	.4byte 0x45646974
	.4byte 0x43616D58
	.4byte 0x59004564
	.4byte 0x69744361
	.4byte 0x6D526F74
	.4byte 0x00506572
	.4byte 0x746E6572
	.4byte 0x416E676C
	.4byte 0x65005761
	.4byte 0x6974436C
	.4byte 0x61737343
	.4byte 0x68673000
	.4byte 0x616E696D
	.4byte 0x616C4A75
	.4byte 0x6D70466C
	.4byte 0x61673000
	.4byte 0x616E696D
	.4byte 0x616C4C61
	.4byte 0x6E64696E
	.4byte 0x67466C61
	.4byte 0x67300061
	.4byte 0x6E696D61
	.4byte 0x6C4A756D
	.4byte 0x70466C61
	.4byte 0x67310061
	.4byte 0x6E696D61
	.4byte 0x6C4C616E
	.4byte 0x64696E67
	.4byte 0x466C6167
	.4byte 0x3100616E
	.4byte 0x696D616C
	.4byte 0x44697374
	.4byte 0x3000426C
	.4byte 0x656E6454
	.4byte 0x696D6500
	.4byte 0x426C656E
	.4byte 0x6454696D
	.4byte 0x65537461
	.4byte 0x6E640042
	.4byte 0x6C656E64
	.4byte 0x54696D65
	.4byte 0x52756E00
	.4byte 0x4D616769
	.4byte 0x63466164
	.4byte 0x65004D61
	.4byte 0x67696346
	.4byte 0x61646554
	.4byte 0x696D6500
	.4byte 0x466C6173
	.4byte 0x68466C61
	.4byte 0x6700466C
	.4byte 0x61736845
	.4byte 0x66666563
	.4byte 0x7400536B
	.4byte 0x696C6C45
	.4byte 0x66665469
	.4byte 0x6D650044
	.4byte 0x65617468
	.4byte 0x45666654
	.4byte 0x696D6500
	.4byte 0x53696465
	.4byte 0x43616D4C
	.4byte 0x656E0053
	.4byte 0x69646543
	.4byte 0x616D4D69
	.4byte 0x6E005369
	.4byte 0x64654361
	.4byte 0x6D4D6178
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A6C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x722E2020
	.4byte 0x52657369
	.4byte 0x7A696E67
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x650A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00000000
.endobj lbl_8027C9F8

# .rodata:0x153B0 | 0x8027CF10 | size: 0x1D
.obj lbl_8027CF10, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8027CF10

# .rodata:0x153CD | 0x8027CF2D | size: 0xF8
.obj lbl_8027CF2D, global
	.4byte 0x42617365
	.4byte 0x73496E66
	.4byte 0x6F6D6174
	.4byte 0x696F6E50
	.4byte 0x726F6300
	.4byte 0x4D455353
	.4byte 0x5F494E46
	.4byte 0x4F5F434F
	.4byte 0x4E464952
	.4byte 0x4D004D45
	.4byte 0x53535F49
	.4byte 0x4E464F5F
	.4byte 0x48454C50
	.4byte 0x3032004D
	.4byte 0x485F494E
	.4byte 0x464F5F54
	.4byte 0x414C4B45
	.4byte 0x445F4E47
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435431
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F43414E
	.4byte 0x43454C31
	.4byte 0x004D4553
	.4byte 0x535F494E
	.4byte 0x464F5F41
	.4byte 0x534B5F57
	.4byte 0x484F4D00
	.4byte 0x4D455353
	.4byte 0x5F494E46
	.4byte 0x4F5F4845
	.4byte 0x4C503031
	.4byte 0x00006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
	.4byte 0x00000082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_8027CF2D

# .rodata:0x154C5 | 0x8027D025 | size: 0x8
.obj lbl_8027D025, global
	.string "E_Timei"
.endobj lbl_8027D025

# .rodata:0x154CD | 0x8027D02D | size: 0x3
.obj gap_06_8027D02D_rodata, global
.hidden gap_06_8027D02D_rodata
	.byte 0x00, 0x00, 0x00
.endobj gap_06_8027D02D_rodata

# .rodata:0x154D0 | 0x8027D030 | size: 0x8
.obj lbl_8027D030, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027D030

# .rodata:0x154D8 | 0x8027D038 | size: 0xF
.obj lbl_8027D038, global
	.string "BGM_MAP00_ROOM"
.endobj lbl_8027D038

# .rodata:0x154E7 | 0x8027D047 | size: 0x14
.obj lbl_8027D047, global
	.string "BGM_MAP00_CUT1_ROOM"
.endobj lbl_8027D047

# .rodata:0x154FB | 0x8027D05B | size: 0x14
.obj lbl_8027D05B, global
	.string "BGM_MAP00_CUT3_ROOM"
.endobj lbl_8027D05B

# .rodata:0x1550F | 0x8027D06F | size: 0x14
.obj lbl_8027D06F, global
	.string "BGM_MAP00_CUT2_ROOM"
.endobj lbl_8027D06F

# .rodata:0x15523 | 0x8027D083 | size: 0xF
.obj lbl_8027D083, global
	.string "BGM_MAP01_ROOM"
.endobj lbl_8027D083

# .rodata:0x15532 | 0x8027D092 | size: 0xF
.obj lbl_8027D092, global
	.string "BGM_MAP02_ROOM"
.endobj lbl_8027D092

# .rodata:0x15541 | 0x8027D0A1 | size: 0xF
.obj lbl_8027D0A1, global
	.string "BGM_MAP03_ROOM"
.endobj lbl_8027D0A1

# .rodata:0x15550 | 0x8027D0B0 | size: 0xF
.obj lbl_8027D0B0, global
	.string "BGM_MAP04_ROOM"
.endobj lbl_8027D0B0

# .rodata:0x1555F | 0x8027D0BF | size: 0x12
.obj lbl_8027D0BF, global
	.string "BGM_MAP_WIN1_ROOM"
.endobj lbl_8027D0BF

# .rodata:0x15571 | 0x8027D0D1 | size: 0x12
.obj lbl_8027D0D1, global
	.string "BGM_MAP_EXT1_ROOM"
.endobj lbl_8027D0D1

# .rodata:0x15583 | 0x8027D0E3 | size: 0xD
.obj lbl_8027D0E3, global
	.string "BGM_BTL_PL01"
.endobj lbl_8027D0E3

# .rodata:0x15590 | 0x8027D0F0 | size: 0xD
.obj lbl_8027D0F0, global
	.string "BGM_BTL_PL02"
.endobj lbl_8027D0F0

# .rodata:0x1559D | 0x8027D0FD | size: 0xD
.obj lbl_8027D0FD, global
	.string "BGM_BTL_CP01"
.endobj lbl_8027D0FD

# .rodata:0x155AA | 0x8027D10A | size: 0xD
.obj lbl_8027D10A, global
	.string "BGM_BTL_CP02"
.endobj lbl_8027D10A

# .rodata:0x155B7 | 0x8027D117 | size: 0xE
.obj lbl_8027D117, global
	.string "BGM_BTL_BOSS1"
.endobj lbl_8027D117

# .rodata:0x155C5 | 0x8027D125 | size: 0xE
.obj lbl_8027D125, global
	.string "BGM_BTL_BOSS2"
.endobj lbl_8027D125

# .rodata:0x155D3 | 0x8027D133 | size: 0x15
.obj lbl_8027D133, global
	.string "BGM_BTL_DARK_KNIGHT1"
.endobj lbl_8027D133

# .rodata:0x155E8 | 0x8027D148 | size: 0x13
.obj lbl_8027D148, global
	.string "BGM_BTL_LAST_BOSS1"
.endobj lbl_8027D148

# .rodata:0x155FB | 0x8027D15B | size: 0x16
.obj lbl_8027D15B, global
	.string "BGM_BTL_CLASS_CHANGE1"
.endobj lbl_8027D15B

# .rodata:0x15611 | 0x8027D171 | size: 0xE
.obj lbl_8027D171, global
	.string "BGM_EVT_KIKI1"
.endobj lbl_8027D171

# .rodata:0x1561F | 0x8027D17F | size: 0x10
.obj lbl_8027D17F, global
	.string "BGM_EVT_DISTNY1"
.endobj lbl_8027D17F

# .rodata:0x1562F | 0x8027D18F | size: 0x11
.obj lbl_8027D18F, global
	.string "BGM_EVT_ADVANCE1"
.endobj lbl_8027D18F

# .rodata:0x15640 | 0x8027D1A0 | size: 0x12
.obj lbl_8027D1A0, global
	.string "BGM_EVT_WIN_GOOD1"
.endobj lbl_8027D1A0

# .rodata:0x15652 | 0x8027D1B2 | size: 0x11
.obj lbl_8027D1B2, global
	.string "BGM_EVT_WIN_BAD1"
.endobj lbl_8027D1B2

# .rodata:0x15663 | 0x8027D1C3 | size: 0xF
.obj lbl_8027D1C3, global
	.string "BGM_EVT_HAPPY1"
.endobj lbl_8027D1C3

# .rodata:0x15672 | 0x8027D1D2 | size: 0x11
.obj lbl_8027D1D2, global
	.string "BGM_EVT_COMICAL1"
.endobj lbl_8027D1D2

# .rodata:0x15683 | 0x8027D1E3 | size: 0xF
.obj lbl_8027D1E3, global
	.string "BGM_EVT_ANGER1"
.endobj lbl_8027D1E3

# .rodata:0x15692 | 0x8027D1F2 | size: 0x11
.obj lbl_8027D1F2, global
	.string "BGM_EVT_SADNESS1"
.endobj lbl_8027D1F2

# .rodata:0x156A3 | 0x8027D203 | size: 0xE
.obj lbl_8027D203, global
	.string "BGM_EVT_MEET1"
.endobj lbl_8027D203

# .rodata:0x156B1 | 0x8027D211 | size: 0xE
.obj lbl_8027D211, global
	.string "BGM_EVT_MEET2"
.endobj lbl_8027D211

# .rodata:0x156BF | 0x8027D21F | size: 0x10
.obj lbl_8027D21F, global
	.string "BGM_EVT_FOREST1"
.endobj lbl_8027D21F

# .rodata:0x156CF | 0x8027D22F | size: 0x10
.obj lbl_8027D22F, global
	.string "BGM_EVT_FOREST2"
.endobj lbl_8027D22F

# .rodata:0x156DF | 0x8027D23F | size: 0x10
.obj lbl_8027D23F, global
	.string "BGM_EVT_NORMAL1"
.endobj lbl_8027D23F

# .rodata:0x156EF | 0x8027D24F | size: 0xD
.obj lbl_8027D24F, global
	.string "BGM_EVT_IKE1"
.endobj lbl_8027D24F

# .rodata:0x156FC | 0x8027D25C | size: 0xD
.obj lbl_8027D25C, global
	.string "BGM_EVT_IKE2"
.endobj lbl_8027D25C

# .rodata:0x15709 | 0x8027D269 | size: 0xD
.obj lbl_8027D269, global
	.string "BGM_EVT_IKE3"
.endobj lbl_8027D269

# .rodata:0x15716 | 0x8027D276 | size: 0xE
.obj lbl_8027D276, global
	.string "BGM_EVT_MIST1"
.endobj lbl_8027D276

# .rodata:0x15724 | 0x8027D284 | size: 0x10
.obj lbl_8027D284, global
	.string "BGM_EVT_CP_MSG2"
.endobj lbl_8027D284

# .rodata:0x15734 | 0x8027D294 | size: 0x11
.obj lbl_8027D294, global
	.string "BGM_EVT_ERINCIA1"
.endobj lbl_8027D294

# .rodata:0x15745 | 0x8027D2A5 | size: 0x11
.obj lbl_8027D2A5, global
	.string "BGM_EVT_ERINCIA2"
.endobj lbl_8027D2A5

# .rodata:0x15756 | 0x8027D2B6 | size: 0x10
.obj lbl_8027D2B6, global
	.string "BGM_EVT_SANAKI1"
.endobj lbl_8027D2B6

# .rodata:0x15766 | 0x8027D2C6 | size: 0x13
.obj lbl_8027D2C6, global
	.string "BGM_EVT_CAINEGHIS1"
.endobj lbl_8027D2C6

# .rodata:0x15779 | 0x8027D2D9 | size: 0x10
.obj lbl_8027D2D9, global
	.string "BGM_EVT_TIBARN1"
.endobj lbl_8027D2D9

# .rodata:0x15789 | 0x8027D2E9 | size: 0x11
.obj lbl_8027D2E9, global
	.string "BGM_EVT_NAESALA1"
.endobj lbl_8027D2E9

# .rodata:0x1579A | 0x8027D2FA | size: 0x16
.obj lbl_8027D2FA, global
	.string "BGM_EVT_DHEGINHANSEA1"
.endobj lbl_8027D2FA

# .rodata:0x157B0 | 0x8027D310 | size: 0xD
.obj lbl_8027D310, global
	.string "BGM_EVT_INA1"
.endobj lbl_8027D310

# .rodata:0x157BD | 0x8027D31D | size: 0xF
.obj lbl_8027D31D, global
	.string "BGM_EVT_HERON1"
.endobj lbl_8027D31D

# .rodata:0x157CC | 0x8027D32C | size: 0x15
.obj lbl_8027D32C, global
	.string "BGM_EVT_DARK_KNIGHT1"
.endobj lbl_8027D32C

# .rodata:0x157E1 | 0x8027D341 | size: 0xE
.obj lbl_8027D341, global
	.string "BGM_EVT_DEIN1"
.endobj lbl_8027D341

# .rodata:0x157EF | 0x8027D34F | size: 0x11
.obj lbl_8027D34F, global
	.string "BGM_EVT_ASHNARD1"
.endobj lbl_8027D34F

# .rodata:0x15800 | 0x8027D360 | size: 0x11
.obj lbl_8027D360, global
	.string "BGM_EVT_ASHNARD2"
.endobj lbl_8027D360

# .rodata:0x15811 | 0x8027D371 | size: 0xA
.obj lbl_8027D371, global
	.string "BGM_PRO01"
.endobj lbl_8027D371

# .rodata:0x1581B | 0x8027D37B | size: 0xA
.obj lbl_8027D37B, global
	.string "BGM_PRO02"
.endobj lbl_8027D37B

# .rodata:0x15825 | 0x8027D385 | size: 0xA
.obj lbl_8027D385, global
	.string "BGM_PRO03"
.endobj lbl_8027D385

# .rodata:0x1582F | 0x8027D38F | size: 0xC
.obj lbl_8027D38F, global
	.string "BGM_SELECT1"
.endobj lbl_8027D38F

# .rodata:0x1583B | 0x8027D39B | size: 0xC
.obj lbl_8027D39B, global
	.string "BGM_SELECT2"
.endobj lbl_8027D39B

# .rodata:0x15847 | 0x8027D3A7 | size: 0xB
.obj lbl_8027D3A7, global
	.string "BGM_LEARN1"
.endobj lbl_8027D3A7

# .rodata:0x15852 | 0x8027D3B2 | size: 0xE
.obj lbl_8027D3B2, global
	.string "BGM_GAMEOVER1"
.endobj lbl_8027D3B2

# .rodata:0x15860 | 0x8027D3C0 | size: 0xA
.obj lbl_8027D3C0, global
	.string "BGM_DEAD1"
.endobj lbl_8027D3C0

# .rodata:0x1586A | 0x8027D3CA | size: 0xA
.obj lbl_8027D3CA, global
	.string "BGM_DEAD2"
.endobj lbl_8027D3CA

# .rodata:0x15874 | 0x8027D3D4 | size: 0xE
.obj lbl_8027D3D4, global
	.string "BGM_ED_GRAND1"
.endobj lbl_8027D3D4

# .rodata:0x15882 | 0x8027D3E2 | size: 0xE
.obj lbl_8027D3E2, global
	.string "BGM_ED_STAFF1"
.endobj lbl_8027D3E2

# .rodata:0x15890 | 0x8027D3F0 | size: 0xD
.obj lbl_8027D3F0, global
	.string "BGM_ED_SONG1"
.endobj lbl_8027D3F0

# .rodata:0x1589D | 0x8027D3FD | size: 0xE
.obj lbl_8027D3FD, global
	.string "BGM_ED_SCORE1"
.endobj lbl_8027D3FD

# .rodata:0x158AB | 0x8027D40B | size: 0xC
.obj lbl_8027D40B, global
	.string "E_SoundTest"
.endobj lbl_8027D40B

# .rodata:0x158B7 | 0x8027D417 | size: 0xA1
.obj lbl_8027D417, global
	.4byte 0x536F756E
	.4byte 0x64526F6F
	.4byte 0x6D000053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C310077
	.4byte 0x696E646F
	.4byte 0x772F736F
	.4byte 0x756E6472
	.4byte 0x6F6F6D2E
	.4byte 0x74706C00
	.4byte 0x736F756E
	.4byte 0x64726F6F
	.4byte 0x6D2E6269
	.4byte 0x6E002350
	.4byte 0x30333500
	.4byte 0x4D53525F
	.4byte 0x53454C45
	.4byte 0x43540020
	.4byte 0x23503032
	.4byte 0x37004D53
	.4byte 0x525F504C
	.4byte 0x41590020
	.4byte 0x23503032
	.4byte 0x38004D53
	.4byte 0x525F454E
	.4byte 0x44002023
	.4byte 0x50303242
	.4byte 0x004D5352
	.4byte 0x5F424143
	.4byte 0x4B004D53
	.4byte 0x525F5354
	.4byte 0x4F50004D
	.4byte 0x53525F4E
	.4byte 0x4156495F
	.4byte 0x53454C45
	.4byte 0x4354004D
	.4byte 0x53525F00
	.4byte 0x25303264
	.byte 0x00
.endobj lbl_8027D417

# .rodata:0x15958 | 0x8027D4B8 | size: 0x70
.obj lbl_8027D4B8, global
	.4byte lbl_8027D594
	.4byte lbl_8027D596
	.4byte lbl_8027D598
	.4byte lbl_8027D59A
	.4byte lbl_8027D59C
	.4byte lbl_8027D5A1
	.4byte lbl_8027D5AC
	.4byte lbl_8027D5B1
	.4byte lbl_8027D5BB
	.4byte lbl_8027D5C0
	.4byte lbl_8027D5C7
	.4byte lbl_8027D5CC
	.4byte lbl_8027D5D4
	.4byte lbl_8027D5DB
	.4byte lbl_8027D5E1
	.4byte lbl_8027D5E9
	.4byte lbl_8027D5F1
	.4byte lbl_8027D5F5
	.4byte lbl_8027D5FA
	.4byte lbl_8027D5FE
	.4byte lbl_8027D609
	.4byte lbl_8027D614
	.4byte lbl_8027D61F
	.4byte lbl_8027D62E
	.4byte lbl_8027D63F
	.4byte lbl_8027D649
	.4byte lbl_8027D654
	.4byte lbl_8027D65D
.endobj lbl_8027D4B8

# .rodata:0x159C8 | 0x8027D528 | size: 0xC
.obj lbl_8027D528, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027D528

# .rodata:0x159D4 | 0x8027D534 | size: 0xC
.obj lbl_8027D534, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027D534

# .rodata:0x159E0 | 0x8027D540 | size: 0x54
.obj lbl_8027D540, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte lbl_8027D672
	.4byte lbl_8027D678
	.4byte lbl_8027D67E
	.4byte lbl_8027D685
	.4byte lbl_8027D68C
	.4byte lbl_8027D672
	.4byte lbl_8027D678
	.4byte lbl_8027D67E
	.4byte lbl_8027D685
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x3F800000
.endobj lbl_8027D540

# .rodata:0x15A34 | 0x8027D594 | size: 0x2
.obj lbl_8027D594, global
	.string "-"
.endobj lbl_8027D594

# .rodata:0x15A36 | 0x8027D596 | size: 0x2
.obj lbl_8027D596, global
	.string "C"
.endobj lbl_8027D596

# .rodata:0x15A38 | 0x8027D598 | size: 0x2
.obj lbl_8027D598, global
	.string "B"
.endobj lbl_8027D598

# .rodata:0x15A3A | 0x8027D59A | size: 0x2
.obj lbl_8027D59A, global
	.string "A"
.endobj lbl_8027D59A

# .rodata:0x15A3C | 0x8027D59C | size: 0x5
.obj lbl_8027D59C, global
	.4byte 0x82C882B5
	.byte 0x00
.endobj lbl_8027D59C

# .rodata:0x15A41 | 0x8027D5A1 | size: 0xB
.obj lbl_8027D5A1, global
	.4byte 0x8376838C
	.4byte 0x83438384
	.byte 0x81, 0x5B, 0x00
.endobj lbl_8027D5A1

# .rodata:0x15A4C | 0x8027D5AC | size: 0x5
.obj lbl_8027D5AC, global
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8027D5AC

# .rodata:0x15A51 | 0x8027D5B1 | size: 0xA
.obj lbl_8027D5B1, global
	.string "Terminate"
.endobj lbl_8027D5B1

# .rodata:0x15A5B | 0x8027D5BB | size: 0x5
.obj lbl_8027D5BB, global
	.string "Skip"
.endobj lbl_8027D5BB

# .rodata:0x15A60 | 0x8027D5C0 | size: 0x7
.obj lbl_8027D5C0, global
	.string "Opened"
.endobj lbl_8027D5C0

# .rodata:0x15A67 | 0x8027D5C7 | size: 0x5
.obj lbl_8027D5C7, global
	.string "Mine"
.endobj lbl_8027D5C7

# .rodata:0x15A6C | 0x8027D5CC | size: 0x8
.obj lbl_8027D5CC, global
	.string "Fragile"
.endobj lbl_8027D5CC

# .rodata:0x15A74 | 0x8027D5D4 | size: 0x7
.obj lbl_8027D5D4, global
	.string "Unused"
.endobj lbl_8027D5D4

# .rodata:0x15A7B | 0x8027D5DB | size: 0x6
.obj lbl_8027D5DB, global
	.string "Torch"
.endobj lbl_8027D5DB

# .rodata:0x15A81 | 0x8027D5E1 | size: 0x8
.obj lbl_8027D5E1, global
	.string "Shooter"
.endobj lbl_8027D5E1

# .rodata:0x15A89 | 0x8027D5E9 | size: 0x8
.obj lbl_8027D5E9, global
	.string "Unused2"
.endobj lbl_8027D5E9

# .rodata:0x15A91 | 0x8027D5F1 | size: 0x4
.obj lbl_8027D5F1, global
	.string "Pit"
.endobj lbl_8027D5F1

# .rodata:0x15A95 | 0x8027D5F5 | size: 0x5
.obj lbl_8027D5F5, global
	.string "Rock"
.endobj lbl_8027D5F5

# .rodata:0x15A9A | 0x8027D5FA | size: 0x4
.obj lbl_8027D5FA, global
	.string "Tmp"
.endobj lbl_8027D5FA

# .rodata:0x15A9E | 0x8027D5FE | size: 0xB
.obj lbl_8027D5FE, global
	.string "DoorOpened"
.endobj lbl_8027D5FE

# .rodata:0x15AA9 | 0x8027D609 | size: 0xB
.obj lbl_8027D609, global
	.string "RoofOpened"
.endobj lbl_8027D609

# .rodata:0x15AB4 | 0x8027D614 | size: 0xB
.obj lbl_8027D614, global
	.string "TBoxOpened"
.endobj lbl_8027D614

# .rodata:0x15ABF | 0x8027D61F | size: 0xF
.obj lbl_8027D61F, global
	.string "VillageVisited"
.endobj lbl_8027D61F

# .rodata:0x15ACE | 0x8027D62E | size: 0x11
.obj lbl_8027D62E, global
	.string "VillageDestroyed"
.endobj lbl_8027D62E

# .rodata:0x15ADF | 0x8027D63F | size: 0xA
.obj lbl_8027D63F, global
	.string "FalledPit"
.endobj lbl_8027D63F

# .rodata:0x15AE9 | 0x8027D649 | size: 0xB
.obj lbl_8027D649, global
	.string "FalledRock"
.endobj lbl_8027D649

# .rodata:0x15AF4 | 0x8027D654 | size: 0x9
.obj lbl_8027D654, global
	.string "Animated"
.endobj lbl_8027D654

# .rodata:0x15AFD | 0x8027D65D | size: 0x5
.obj lbl_8027D65D, global
	.string "Hide"
.endobj lbl_8027D65D

# .rodata:0x15B02 | 0x8027D662 | size: 0x10
.obj lbl_8027D662, global
	.string "E_BattleSubProc"
.endobj lbl_8027D662

# .rodata:0x15B12 | 0x8027D672 | size: 0x6
.obj lbl_8027D672, global
	.string "lfoot"
.endobj lbl_8027D672

# .rodata:0x15B18 | 0x8027D678 | size: 0x6
.obj lbl_8027D678, global
	.string "rfoot"
.endobj lbl_8027D678

# .rodata:0x15B1E | 0x8027D67E | size: 0x7
.obj lbl_8027D67E, global
	.string "lfoot2"
.endobj lbl_8027D67E

# .rodata:0x15B25 | 0x8027D685 | size: 0x7
.obj lbl_8027D685, global
	.string "rfoot2"
.endobj lbl_8027D685

# .rodata:0x15B2C | 0x8027D68C | size: 0x5
.obj lbl_8027D68C, global
	.string "tail"
.endobj lbl_8027D68C

# .rodata:0x15B31 | 0x8027D691 | size: 0x12
.obj lbl_8027D691, global
	.string "E_LightChangeProc"
.endobj lbl_8027D691

# .rodata:0x15B43 | 0x8027D6A3 | size: 0xB
.obj lbl_8027D6A3, global
	.string "E_FootProc"
.endobj lbl_8027D6A3

# .rodata:0x15B4E | 0x8027D6AE | size: 0x92
.obj lbl_8027D6AE, global
	.4byte 0x455F5370
	.4byte 0x6C617368
	.4byte 0x50726F63
	.4byte 0x00726F6F
	.4byte 0x74006D61
	.4byte 0x7031305F
	.4byte 0x73656100
	.4byte 0x6D617031
	.4byte 0x335F7365
	.4byte 0x61006D61
	.4byte 0x7031345F
	.4byte 0x73656100
	.4byte 0x6D617031
	.4byte 0x385F7377
	.4byte 0x616D7000
	.4byte 0x6D617030
	.4byte 0x375F7269
	.4byte 0x76657200
	.4byte 0x6D617031
	.4byte 0x355F7269
	.4byte 0x76657200
	.4byte 0x6D617032
	.4byte 0x355F7269
	.4byte 0x76657200
	.4byte 0x25734549
	.4byte 0x445F5741
	.4byte 0x54455253
	.4byte 0x504C4153
	.4byte 0x48257300
	.4byte 0x7A6D6170
	.4byte 0x2F002E67
	.4byte 0x73002E67
	.4byte 0x002E6761
	.4byte 0x002E7470
	.4byte 0x6C006361
	.4byte 0x6D000000
	.2byte 0x0000
.endobj lbl_8027D6AE

# .rodata:0x15BE0 | 0x8027D740 | size: 0x48
.obj lbl_8027D740, global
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
	.4byte 0x63680082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_8027D740

# .rodata:0x15C28 | 0x8027D788 | size: 0x13
.obj lbl_8027D788, global
	.string "window/monitor.cms"
.endobj lbl_8027D788

# .rodata:0x15C3B | 0x8027D79B | size: 0x16
.obj lbl_8027D79B, global
	.string "window/monitor_en.cms"
.endobj lbl_8027D79B

# .rodata:0x15C51 | 0x8027D7B1 | size: 0x16
.obj lbl_8027D7B1, global
	.string "window/monitor_de.cms"
.endobj lbl_8027D7B1

# .rodata:0x15C67 | 0x8027D7C7 | size: 0x16
.obj lbl_8027D7C7, global
	.string "window/monitor_fr.cms"
.endobj lbl_8027D7C7

# .rodata:0x15C7D | 0x8027D7DD | size: 0x16
.obj lbl_8027D7DD, global
	.string "window/monitor_es.cms"
.endobj lbl_8027D7DD

# .rodata:0x15C93 | 0x8027D7F3 | size: 0x16
.obj lbl_8027D7F3, global
	.string "window/monitor_it.cms"
.endobj lbl_8027D7F3

# .rodata:0x15CA9 | 0x8027D809 | size: 0xA7
.obj lbl_8027D809, global
	.4byte 0x56494164
	.4byte 0x6A757374
	.4byte 0x6D656E74
	.4byte 0x50726F63
	.4byte 0x00817B00
	.4byte 0x817C0053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x43524545
	.4byte 0x4E5F594F
	.4byte 0x4B4F3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53435245
	.4byte 0x454E5F54
	.4byte 0x41544531
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F534352
	.4byte 0x45454E5F
	.4byte 0x42524947
	.4byte 0x48543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x76696465
	.4byte 0x6F2E6370
	.4byte 0x70004469
	.4byte 0x73706C61
	.4byte 0x79496E69
	.4byte 0x743A2069
	.4byte 0x6E76616C
	.4byte 0x69646520
	.4byte 0x54562066
	.4byte 0x6F726D61
	.4byte 0x74000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8027D809

# .rodata:0x15D50 | 0x8027D8B0 | size: 0x200
.obj lbl_8027D8B0, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x7863616D
	.4byte 0x2F00002F
	.4byte 0x002E6462
	.4byte 0x78002530
	.4byte 0x32643A20
	.4byte 0x25303364
	.4byte 0x0063616D
	.4byte 0x43686172
	.4byte 0x614C3000
	.4byte 0x63616D43
	.4byte 0x68617261
	.4byte 0x52300063
	.4byte 0x616D4368
	.4byte 0x6172614C
	.4byte 0x31006361
	.4byte 0x6D436861
	.4byte 0x72615231
	.4byte 0x0063616D
	.4byte 0x31007A74
	.4byte 0x6F6F6C2F
	.4byte 0x0063616D
	.4byte 0x65726157
	.4byte 0x696E2E64
	.4byte 0x62780043
	.4byte 0x616D6572
	.4byte 0x6157696E
	.4byte 0x0043616D
	.4byte 0x416E696D
	.4byte 0x65426F78
	.4byte 0x0043616D
	.4byte 0x65726142
	.4byte 0x6F780041
	.4byte 0x6E696D65
	.4byte 0x4C697374
	.4byte 0x00416464
	.4byte 0x42746E00
	.4byte 0x44656C65
	.4byte 0x74654274
	.4byte 0x6E00436C
	.4byte 0x65617242
	.4byte 0x746E0053
	.4byte 0x65744274
	.4byte 0x6E004F6B
	.4byte 0x42746E00
	.4byte 0x43616E63
	.4byte 0x656C4274
	.4byte 0x6E007374
	.4byte 0x72696E67
	.4byte 0x20636F6D
	.4byte 0x70617265
	.4byte 0x3A20706F
	.4byte 0x73203E20
	.4byte 0x6C656E0A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617070
	.4byte 0x656E6420
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0076
	.4byte 0x6563746F
	.4byte 0x723A3A69
	.4byte 0x6E736572
	.4byte 0x74206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
	.4byte 0x00000000
.endobj lbl_8027D8B0

# .rodata:0x15F50 | 0x8027DAB0 | size: 0x280
.obj lbl_8027DAB0, global
	.4byte 0x230D0A00
	.4byte 0x2320834A
	.4byte 0x83818389
	.4byte 0x8341836A
	.4byte 0x8381815B
	.4byte 0x83568387
	.4byte 0x83932000
	.4byte 0x0D0A007B
	.4byte 0x0D0A0009
	.4byte 0x636C6173
	.4byte 0x73094361
	.4byte 0x6D657261
	.4byte 0x416E696D
	.4byte 0x650D0A00
	.4byte 0x096E616D
	.4byte 0x65092573
	.4byte 0x0D0A0009
	.4byte 0x666F6C64
	.4byte 0x65720925
	.4byte 0x730D0A00
	.4byte 0x09636170
	.4byte 0x74696F6E
	.4byte 0x0925730D
	.4byte 0x0A000963
	.4byte 0x616D6572
	.4byte 0x61092573
	.4byte 0x0D0A0009
	.4byte 0x6E756D09
	.4byte 0x0925640D
	.4byte 0x0A000970
	.4byte 0x6F730909
	.4byte 0x252E3266
	.4byte 0x2C20252E
	.4byte 0x32662C20
	.4byte 0x252E3266
	.4byte 0x0D0A0009
	.4byte 0x726F7409
	.4byte 0x09252E32
	.4byte 0x662C2025
	.4byte 0x2E32662C
	.4byte 0x20252E32
	.4byte 0x660D0A00
	.4byte 0x09646973
	.4byte 0x7409252E
	.4byte 0x32660D0A
	.4byte 0x00097469
	.4byte 0x6D650925
	.4byte 0x640D0A00
	.4byte 0x7D0D0A00
	.4byte 0x5C0D0A00
	.4byte 0x005F0091
	.4byte 0x845F0073
	.4byte 0x705F0088
	.4byte 0xDA93AE00
	.4byte 0x919682E8
	.4byte 0x00636170
	.4byte 0x74696F6E
	.4byte 0x00666F6C
	.4byte 0x64657200
	.4byte 0x63616D65
	.4byte 0x7261006E
	.4byte 0x756D0073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6D706172
	.4byte 0x653A2070
	.4byte 0x6F73203E
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x73756273
	.4byte 0x74722070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A61
	.4byte 0x73736967
	.4byte 0x6E20706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650062
	.4byte 0x61736963
	.4byte 0x5F737472
	.4byte 0x696E673A
	.4byte 0x3A617070
	.4byte 0x656E6420
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x00737472
	.4byte 0x696E6720
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x746F723A
	.4byte 0x206E203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x650A0076
	.4byte 0x6563746F
	.4byte 0x723A3A69
	.4byte 0x6E736572
	.4byte 0x74206C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65007374
	.4byte 0x72696E67
	.4byte 0x20636F70
	.4byte 0x7920636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A2070
	.4byte 0x6F73203E
	.4byte 0x20737472
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x7265706C
	.4byte 0x61636520
	.4byte 0x706F7320
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A000000
.endobj lbl_8027DAB0

# .rodata:0x161D0 | 0x8027DD30 | size: 0x30
.obj lbl_8027DD30, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4E414D45
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32004D48
	.4byte 0x5F424348
	.4byte 0x41520000
	.4byte 0x00000000
.endobj lbl_8027DD30

# .rodata:0x16200 | 0x8027DD60 | size: 0x2
.obj lbl_8027DD60, global
	.string "A"
.endobj lbl_8027DD60

# .rodata:0x16202 | 0x8027DD62 | size: 0x2
.obj lbl_8027DD62, global
	.string "B"
.endobj lbl_8027DD62

# .rodata:0x16204 | 0x8027DD64 | size: 0x2
.obj lbl_8027DD64, global
	.string "C"
.endobj lbl_8027DD64

# .rodata:0x16206 | 0x8027DD66 | size: 0x2
.obj lbl_8027DD66, global
	.string "D"
.endobj lbl_8027DD66

# .rodata:0x16208 | 0x8027DD68 | size: 0x2
.obj lbl_8027DD68, global
	.string "E"
.endobj lbl_8027DD68

# .rodata:0x1620A | 0x8027DD6A | size: 0x2
.obj lbl_8027DD6A, global
	.string "\t"
.endobj lbl_8027DD6A

# .rodata:0x1620C | 0x8027DD6C | size: 0x2
.obj lbl_8027DD6C, global
	.string "a"
.endobj lbl_8027DD6C

# .rodata:0x1620E | 0x8027DD6E | size: 0x2
.obj lbl_8027DD6E, global
	.string "b"
.endobj lbl_8027DD6E

# .rodata:0x16210 | 0x8027DD70 | size: 0x2
.obj lbl_8027DD70, global
	.string "c"
.endobj lbl_8027DD70

# .rodata:0x16212 | 0x8027DD72 | size: 0x2
.obj lbl_8027DD72, global
	.string "d"
.endobj lbl_8027DD72

# .rodata:0x16214 | 0x8027DD74 | size: 0x2
.obj lbl_8027DD74, global
	.string "e"
.endobj lbl_8027DD74

# .rodata:0x16216 | 0x8027DD76 | size: 0x2
.obj lbl_8027DD76, global
	.string "\n"
.endobj lbl_8027DD76

# .rodata:0x16218 | 0x8027DD78 | size: 0x2
.obj lbl_8027DD78, global
	.string "F"
.endobj lbl_8027DD78

# .rodata:0x1621A | 0x8027DD7A | size: 0x2
.obj lbl_8027DD7A, global
	.string "G"
.endobj lbl_8027DD7A

# .rodata:0x1621C | 0x8027DD7C | size: 0x2
.obj lbl_8027DD7C, global
	.string "H"
.endobj lbl_8027DD7C

# .rodata:0x1621E | 0x8027DD7E | size: 0x2
.obj lbl_8027DD7E, global
	.string "I"
.endobj lbl_8027DD7E

# .rodata:0x16220 | 0x8027DD80 | size: 0x2
.obj lbl_8027DD80, global
	.string "J"
.endobj lbl_8027DD80

# .rodata:0x16222 | 0x8027DD82 | size: 0x2
.obj lbl_8027DD82, global
	.string "f"
.endobj lbl_8027DD82

# .rodata:0x16224 | 0x8027DD84 | size: 0x2
.obj lbl_8027DD84, global
	.string "g"
.endobj lbl_8027DD84

# .rodata:0x16226 | 0x8027DD86 | size: 0x2
.obj lbl_8027DD86, global
	.string "h"
.endobj lbl_8027DD86

# .rodata:0x16228 | 0x8027DD88 | size: 0x2
.obj lbl_8027DD88, global
	.string "i"
.endobj lbl_8027DD88

# .rodata:0x1622A | 0x8027DD8A | size: 0x2
.obj lbl_8027DD8A, global
	.string "j"
.endobj lbl_8027DD8A

# .rodata:0x1622C | 0x8027DD8C | size: 0x2
.obj lbl_8027DD8C, global
	.string "K"
.endobj lbl_8027DD8C

# .rodata:0x1622E | 0x8027DD8E | size: 0x2
.obj lbl_8027DD8E, global
	.string "L"
.endobj lbl_8027DD8E

# .rodata:0x16230 | 0x8027DD90 | size: 0x2
.obj lbl_8027DD90, global
	.string "M"
.endobj lbl_8027DD90

# .rodata:0x16232 | 0x8027DD92 | size: 0x2
.obj lbl_8027DD92, global
	.string "N"
.endobj lbl_8027DD92

# .rodata:0x16234 | 0x8027DD94 | size: 0x2
.obj lbl_8027DD94, global
	.string "O"
.endobj lbl_8027DD94

# .rodata:0x16236 | 0x8027DD96 | size: 0x2
.obj lbl_8027DD96, global
	.string "k"
.endobj lbl_8027DD96

# .rodata:0x16238 | 0x8027DD98 | size: 0x2
.obj lbl_8027DD98, global
	.string "l"
.endobj lbl_8027DD98

# .rodata:0x1623A | 0x8027DD9A | size: 0x2
.obj lbl_8027DD9A, global
	.string "m"
.endobj lbl_8027DD9A

# .rodata:0x1623C | 0x8027DD9C | size: 0x2
.obj lbl_8027DD9C, global
	.string "n"
.endobj lbl_8027DD9C

# .rodata:0x1623E | 0x8027DD9E | size: 0x2
.obj lbl_8027DD9E, global
	.string "o"
.endobj lbl_8027DD9E

# .rodata:0x16240 | 0x8027DDA0 | size: 0x2
.obj lbl_8027DDA0, global
	.string "P"
.endobj lbl_8027DDA0

# .rodata:0x16242 | 0x8027DDA2 | size: 0x2
.obj lbl_8027DDA2, global
	.string "Q"
.endobj lbl_8027DDA2

# .rodata:0x16244 | 0x8027DDA4 | size: 0x2
.obj lbl_8027DDA4, global
	.string "R"
.endobj lbl_8027DDA4

# .rodata:0x16246 | 0x8027DDA6 | size: 0x2
.obj lbl_8027DDA6, global
	.string "S"
.endobj lbl_8027DDA6

# .rodata:0x16248 | 0x8027DDA8 | size: 0x2
.obj lbl_8027DDA8, global
	.string "T"
.endobj lbl_8027DDA8

# .rodata:0x1624A | 0x8027DDAA | size: 0x2
.obj lbl_8027DDAA, global
	.string "p"
.endobj lbl_8027DDAA

# .rodata:0x1624C | 0x8027DDAC | size: 0x2
.obj lbl_8027DDAC, global
	.string "q"
.endobj lbl_8027DDAC

# .rodata:0x1624E | 0x8027DDAE | size: 0x2
.obj lbl_8027DDAE, global
	.string "r"
.endobj lbl_8027DDAE

# .rodata:0x16250 | 0x8027DDB0 | size: 0x2
.obj lbl_8027DDB0, global
	.string "s"
.endobj lbl_8027DDB0

# .rodata:0x16252 | 0x8027DDB2 | size: 0x2
.obj lbl_8027DDB2, global
	.string "t"
.endobj lbl_8027DDB2

# .rodata:0x16254 | 0x8027DDB4 | size: 0x2
.obj lbl_8027DDB4, global
	.string "U"
.endobj lbl_8027DDB4

# .rodata:0x16256 | 0x8027DDB6 | size: 0x2
.obj lbl_8027DDB6, global
	.string "V"
.endobj lbl_8027DDB6

# .rodata:0x16258 | 0x8027DDB8 | size: 0x2
.obj lbl_8027DDB8, global
	.string "W"
.endobj lbl_8027DDB8

# .rodata:0x1625A | 0x8027DDBA | size: 0x2
.obj lbl_8027DDBA, global
	.string "X"
.endobj lbl_8027DDBA

# .rodata:0x1625C | 0x8027DDBC | size: 0x2
.obj lbl_8027DDBC, global
	.string "Y"
.endobj lbl_8027DDBC

# .rodata:0x1625E | 0x8027DDBE | size: 0x2
.obj lbl_8027DDBE, global
	.string "u"
.endobj lbl_8027DDBE

# .rodata:0x16260 | 0x8027DDC0 | size: 0x2
.obj lbl_8027DDC0, global
	.string "v"
.endobj lbl_8027DDC0

# .rodata:0x16262 | 0x8027DDC2 | size: 0x2
.obj lbl_8027DDC2, global
	.string "w"
.endobj lbl_8027DDC2

# .rodata:0x16264 | 0x8027DDC4 | size: 0x2
.obj lbl_8027DDC4, global
	.string "x"
.endobj lbl_8027DDC4

# .rodata:0x16266 | 0x8027DDC6 | size: 0x2
.obj lbl_8027DDC6, global
	.string "y"
.endobj lbl_8027DDC6

# .rodata:0x16268 | 0x8027DDC8 | size: 0x2
.obj lbl_8027DDC8, global
	.string "Z"
.endobj lbl_8027DDC8

# .rodata:0x1626A | 0x8027DDCA | size: 0x2
.obj lbl_8027DDCA, global
	.string ","
.endobj lbl_8027DDCA

# .rodata:0x1626C | 0x8027DDCC | size: 0x2
.obj lbl_8027DDCC, global
	.string "."
.endobj lbl_8027DDCC

# .rodata:0x1626E | 0x8027DDCE | size: 0x2
.obj lbl_8027DDCE, global
	.string ":"
.endobj lbl_8027DDCE

# .rodata:0x16270 | 0x8027DDD0 | size: 0x2
.obj lbl_8027DDD0, global
	.string ";"
.endobj lbl_8027DDD0

# .rodata:0x16272 | 0x8027DDD2 | size: 0x2
.obj lbl_8027DDD2, global
	.string "z"
.endobj lbl_8027DDD2

# .rodata:0x16274 | 0x8027DDD4 | size: 0x2
.obj lbl_8027DDD4, global
	.string "?"
.endobj lbl_8027DDD4

# .rodata:0x16276 | 0x8027DDD6 | size: 0x2
.obj lbl_8027DDD6, global
	.string "!"
.endobj lbl_8027DDD6

# .rodata:0x16278 | 0x8027DDD8 | size: 0x2
.obj lbl_8027DDD8, global
	.string "'"
.endobj lbl_8027DDD8

# .rodata:0x1627A | 0x8027DDDA | size: 0x2
.obj lbl_8027DDDA, global
	.string "\""
.endobj lbl_8027DDDA

# .rodata:0x1627C | 0x8027DDDC | size: 0x2
.obj lbl_8027DDDC, global
	.string "0"
.endobj lbl_8027DDDC

# .rodata:0x1627E | 0x8027DDDE | size: 0x2
.obj lbl_8027DDDE, global
	.string "1"
.endobj lbl_8027DDDE

# .rodata:0x16280 | 0x8027DDE0 | size: 0x2
.obj lbl_8027DDE0, global
	.string "2"
.endobj lbl_8027DDE0

# .rodata:0x16282 | 0x8027DDE2 | size: 0x2
.obj lbl_8027DDE2, global
	.string "3"
.endobj lbl_8027DDE2

# .rodata:0x16284 | 0x8027DDE4 | size: 0x2
.obj lbl_8027DDE4, global
	.string "4"
.endobj lbl_8027DDE4

# .rodata:0x16286 | 0x8027DDE6 | size: 0x2
.obj lbl_8027DDE6, global
	.string "5"
.endobj lbl_8027DDE6

# .rodata:0x16288 | 0x8027DDE8 | size: 0x2
.obj lbl_8027DDE8, global
	.string "6"
.endobj lbl_8027DDE8

# .rodata:0x1628A | 0x8027DDEA | size: 0x2
.obj lbl_8027DDEA, global
	.string "7"
.endobj lbl_8027DDEA

# .rodata:0x1628C | 0x8027DDEC | size: 0x2
.obj lbl_8027DDEC, global
	.string "8"
.endobj lbl_8027DDEC

# .rodata:0x1628E | 0x8027DDEE | size: 0x2
.obj lbl_8027DDEE, global
	.string "9"
.endobj lbl_8027DDEE

# .rodata:0x16290 | 0x8027DDF0 | size: 0x2
.obj lbl_8027DDF0, global
	.string "+"
.endobj lbl_8027DDF0

# .rodata:0x16292 | 0x8027DDF2 | size: 0x2
.obj lbl_8027DDF2, global
	.string "-"
.endobj lbl_8027DDF2

# .rodata:0x16294 | 0x8027DDF4 | size: 0x2
.obj lbl_8027DDF4, global
	.string "*"
.endobj lbl_8027DDF4

# .rodata:0x16296 | 0x8027DDF6 | size: 0x2
.obj lbl_8027DDF6, global
	.string "/"
.endobj lbl_8027DDF6

# .rodata:0x16298 | 0x8027DDF8 | size: 0x2
.obj lbl_8027DDF8, global
	.string "="
.endobj lbl_8027DDF8

# .rodata:0x1629A | 0x8027DDFA | size: 0x2
.obj lbl_8027DDFA, global
	.string "~"
.endobj lbl_8027DDFA

# .rodata:0x1629C | 0x8027DDFC | size: 0x2
.obj lbl_8027DDFC, global
	.string "^"
.endobj lbl_8027DDFC

# .rodata:0x1629E | 0x8027DDFE | size: 0x2
.obj lbl_8027DDFE, global
	.string "`"
.endobj lbl_8027DDFE

# .rodata:0x162A0 | 0x8027DE00 | size: 0x2
.obj lbl_8027DE00, global
	.string "("
.endobj lbl_8027DE00

# .rodata:0x162A2 | 0x8027DE02 | size: 0x2
.obj lbl_8027DE02, global
	.string ")"
.endobj lbl_8027DE02

# .rodata:0x162A4 | 0x8027DE04 | size: 0x2
.obj lbl_8027DE04, global
	.string " "
.endobj lbl_8027DE04

# .rodata:0x162A6 | 0x8027DE06 | size: 0x2
.obj lbl_8027DE06, global
	.string "<"
.endobj lbl_8027DE06

# .rodata:0x162A8 | 0x8027DE08 | size: 0x2
.obj lbl_8027DE08, global
	.string ">"
.endobj lbl_8027DE08

# .rodata:0x162AA | 0x8027DE0A | size: 0x2
.obj lbl_8027DE0A, global
	.string "["
.endobj lbl_8027DE0A

# .rodata:0x162AC | 0x8027DE0C | size: 0x2
.obj lbl_8027DE0C, global
	.string "]"
.endobj lbl_8027DE0C

# .rodata:0x162AE | 0x8027DE0E | size: 0x2
.obj lbl_8027DE0E, global
	.string "{"
.endobj lbl_8027DE0E

# .rodata:0x162B0 | 0x8027DE10 | size: 0x8
.obj lbl_8027DE10, global
	.4byte 0x7D008140
	.4byte 0x00000000
.endobj lbl_8027DE10

# .rodata:0x162B8 | 0x8027DE18 | size: 0x30
.obj lbl_8027DE18, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4E414D45
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32002358
	.4byte 0x25303258
	.4byte 0x00237800
	.4byte 0x00000000
.endobj lbl_8027DE18

# .rodata:0x162E8 | 0x8027DE48 | size: 0x8
.obj lbl_8027DE48, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027DE48

# .rodata:0x162F0 | 0x8027DE50 | size: 0x88
.obj lbl_8027DE50, global
	.4byte 0x42617365
	.4byte 0x73537472
	.4byte 0x696E6745
	.4byte 0x6469746F
	.4byte 0x7250726F
	.4byte 0x63005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
.endobj lbl_8027DE50

# .rodata:0x16378 | 0x8027DED8 | size: 0x8
.obj lbl_8027DED8, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027DED8

# .rodata:0x16380 | 0x8027DEE0 | size: 0x9
.obj lbl_8027DEE0, global
	.string "MH_BEISU"
.endobj lbl_8027DEE0

# .rodata:0x16389 | 0x8027DEE9 | size: 0x9
.obj lbl_8027DEE9, global
	.string "MH_BDELC"
.endobj lbl_8027DEE9

# .rodata:0x16392 | 0x8027DEF2 | size: 0x9
.obj lbl_8027DEF2, global
	.string "MH_BUNDO"
.endobj lbl_8027DEF2

# .rodata:0x1639B | 0x8027DEFB | size: 0x25
.obj lbl_8027DEFB, global
	.4byte 0x4D485F42
	.4byte 0x49454E44
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.byte 0x00
.endobj lbl_8027DEFB

# .rodata:0x163C0 | 0x8027DF20 | size: 0x1D
.obj lbl_8027DF20, global
.sym alt_8027DF20, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.byte 0x00
.endobj lbl_8027DF20

# .rodata:0x163DD | 0x8027DF3D | size: 0x10
.obj lbl_8027DF3D, global
	.string "RID_GMAP_ZENTAI"
.endobj lbl_8027DF3D

# .rodata:0x163ED | 0x8027DF4D | size: 0x10
.obj lbl_8027DF4D, global
	.string "RID_GMAP_CRIMEA"
.endobj lbl_8027DF4D

# .rodata:0x163FD | 0x8027DF5D | size: 0xF
.obj lbl_8027DF5D, global
	.string "RID_GMAP_GARIA"
.endobj lbl_8027DF5D

# .rodata:0x1640C | 0x8027DF6C | size: 0xF
.obj lbl_8027DF6C, global
	.string "RID_GMAP_DAYNE"
.endobj lbl_8027DF6C

# .rodata:0x1641B | 0x8027DF7B | size: 0xC
.obj lbl_8027DF7B, global
	.string "RID_GMAP_05"
.endobj lbl_8027DF7B

# .rodata:0x16427 | 0x8027DF87 | size: 0xC
.obj lbl_8027DF87, global
	.string "RID_GMAP_07"
.endobj lbl_8027DF87

# .rodata:0x16433 | 0x8027DF93 | size: 0xC
.obj lbl_8027DF93, global
	.string "RID_GMAP_11"
.endobj lbl_8027DF93

# .rodata:0x1643F | 0x8027DF9F | size: 0xC
.obj lbl_8027DF9F, global
	.string "RID_GMAP_13"
.endobj lbl_8027DF9F

# .rodata:0x1644B | 0x8027DFAB | size: 0xC
.obj lbl_8027DFAB, global
	.string "RID_GMAP_15"
.endobj lbl_8027DFAB

# .rodata:0x16457 | 0x8027DFB7 | size: 0xC
.obj lbl_8027DFB7, global
	.string "RID_GMAP_19"
.endobj lbl_8027DFB7

# .rodata:0x16463 | 0x8027DFC3 | size: 0xC
.obj lbl_8027DFC3, global
	.string "RID_GMAP_20"
.endobj lbl_8027DFC3

# .rodata:0x1646F | 0x8027DFCF | size: 0xC
.obj lbl_8027DFCF, global
	.string "RID_GMAP_21"
.endobj lbl_8027DFCF

# .rodata:0x1647B | 0x8027DFDB | size: 0xC
.obj lbl_8027DFDB, global
	.string "RID_GMAP_22"
.endobj lbl_8027DFDB

# .rodata:0x16487 | 0x8027DFE7 | size: 0xC
.obj lbl_8027DFE7, global
	.string "RID_GMAP_23"
.endobj lbl_8027DFE7

# .rodata:0x16493 | 0x8027DFF3 | size: 0xC
.obj lbl_8027DFF3, global
	.string "RID_GMAP_24"
.endobj lbl_8027DFF3

# .rodata:0x1649F | 0x8027DFFF | size: 0xC
.obj lbl_8027DFFF, global
	.string "RID_GMAP_25"
.endobj lbl_8027DFFF

# .rodata:0x164AB | 0x8027E00B | size: 0xC
.obj lbl_8027E00B, global
	.string "RID_GMAP_26"
.endobj lbl_8027E00B

# .rodata:0x164B7 | 0x8027E017 | size: 0xC
.obj lbl_8027E017, global
	.string "RID_GMAP_27"
.endobj lbl_8027E017

# .rodata:0x164C3 | 0x8027E023 | size: 0xC
.obj lbl_8027E023, global
	.string "RID_GMAP_28"
.endobj lbl_8027E023

# .rodata:0x164CF | 0x8027E02F | size: 0xC
.obj lbl_8027E02F, global
	.string "RID_GMAP_30"
.endobj lbl_8027E02F

# .rodata:0x164DB | 0x8027E03B | size: 0xC
.obj lbl_8027E03B, global
	.string "RID_GMAP_31"
.endobj lbl_8027E03B

# .rodata:0x164E7 | 0x8027E047 | size: 0xB1
.obj lbl_8027E047, global
	.4byte 0x455F474D
	.4byte 0x61704469
	.4byte 0x73700045
	.4byte 0x5F4D7572
	.4byte 0x616B616D
	.4byte 0x695A0067
	.4byte 0x6D61702F
	.4byte 0x676D6170
	.4byte 0x2E74706C
	.4byte 0x00676D61
	.4byte 0x702F676D
	.4byte 0x61705F7A
	.4byte 0x656E7461
	.4byte 0x692E636D
	.4byte 0x7300676D
	.4byte 0x61702F67
	.4byte 0x6D61705F
	.4byte 0x6372696D
	.4byte 0x65612E74
	.4byte 0x706C0067
	.4byte 0x6D61702F
	.4byte 0x676D6170
	.4byte 0x5F637269
	.4byte 0x6D656132
	.4byte 0x2E74706C
	.4byte 0x00676D61
	.4byte 0x702F676D
	.4byte 0x61705F67
	.4byte 0x61726961
	.4byte 0x2E74706C
	.4byte 0x00676D61
	.4byte 0x702F676D
	.4byte 0x61705F64
	.4byte 0x61796E65
	.4byte 0x2E74706C
	.4byte 0x00676D61
	.4byte 0x702F676D
	.4byte 0x61705F64
	.4byte 0x61796E65
	.4byte 0x322E7470
	.4byte 0x6C004549
	.4byte 0x445F504F
	.4byte 0x494E5400
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_8027E047

# .rodata:0x16598 | 0x8027E0F8 | size: 0x50
.obj lbl_8027E0F8, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453100
	.4byte 0x4D485F49
	.4byte 0x4E464F5F
	.4byte 0x53454C55
	.4byte 0x4E495400
	.4byte 0x4D656D6F
	.4byte 0x72792061
	.4byte 0x6C6C6F63
	.4byte 0x6174696F
	.4byte 0x6E206661
	.4byte 0x696C7572
	.4byte 0x65000000
.endobj lbl_8027E0F8

# .rodata:0x165E8 | 0x8027E148 | size: 0x1D
.obj lbl_8027E148, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_8027E148

# .rodata:0x16605 | 0x8027E165 | size: 0xC3
.obj lbl_8027E165, global
	.4byte 0x42617365
	.4byte 0x73526570
	.4byte 0x6F727450
	.4byte 0x726F6300
	.4byte 0x67665F63
	.4byte 0x616E6365
	.4byte 0x6C656400
	.4byte 0x42474D5F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x4D535F3F
	.4byte 0x3F5F5245
	.4byte 0x504F5F45
	.4byte 0x4E44004D
	.4byte 0x535F2530
	.4byte 0x32645F52
	.4byte 0x45504F5F
	.4byte 0x454E4400
	.4byte 0x4D535F3F
	.4byte 0x3F5F5245
	.4byte 0x504F5F4E
	.4byte 0x4F444945
	.4byte 0x004D535F
	.4byte 0x25303264
	.4byte 0x5F524550
	.4byte 0x4F5F4E4F
	.4byte 0x44494500
	.4byte 0x4D535F3F
	.4byte 0x3F5F5245
	.4byte 0x504F5F44
	.4byte 0x4945004D
	.4byte 0x535F2530
	.4byte 0x32645F52
	.4byte 0x45504F5F
	.4byte 0x44494500
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4D53475F
	.4byte 0x4F4B3100
	.4byte 0x4D535F3F
	.4byte 0x3F5F5245
	.4byte 0x504F5F42
	.4byte 0x4547494E
	.4byte 0x004D535F
	.4byte 0x25303264
	.4byte 0x5F524550
	.4byte 0x4F5F4245
	.4byte 0x47494E00
	.byte 0x00, 0x00, 0x00
.endobj lbl_8027E165

# .rodata:0x166C8 | 0x8027E228 | size: 0x30
.obj lbl_8027E228, global
	.4byte lbl_8027E43F
	.4byte lbl_8027E448
	.4byte lbl_8027E450
	.4byte lbl_8027E45C
	.4byte lbl_8027E464
	.4byte lbl_8027E46E
	.4byte lbl_8027E476
	.4byte lbl_8027E47F
	.4byte lbl_8027E48C
	.4byte lbl_8027E498
	.4byte lbl_8027E4A2
	.4byte lbl_8027E4AB
.endobj lbl_8027E228

# .rodata:0x166F8 | 0x8027E258 | size: 0x50
.obj lbl_8027E258, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0093FA96
	.4byte 0x7B8CEA00
	.4byte 0x456E676C
	.4byte 0x69736800
	.4byte 0x4765726D
	.4byte 0x616E0046
	.4byte 0x72656E63
	.4byte 0x68005370
	.4byte 0x616E6973
	.4byte 0x68004974
	.4byte 0x616C6961
	.4byte 0x6E004475
	.4byte 0x74636800
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027E258

# .rodata:0x16748 | 0x8027E2A8 | size: 0xA
.obj lbl_8027E2A8, global
	.string "chap1.cms"
.endobj lbl_8027E2A8

# .rodata:0x16752 | 0x8027E2B2 | size: 0xA
.obj lbl_8027E2B2, global
	.string "chap2.cms"
.endobj lbl_8027E2B2

# .rodata:0x1675C | 0x8027E2BC | size: 0xA
.obj lbl_8027E2BC, global
	.string "chap3.cms"
.endobj lbl_8027E2BC

# .rodata:0x16766 | 0x8027E2C6 | size: 0xA
.obj lbl_8027E2C6, global
	.string "chap4.cms"
.endobj lbl_8027E2C6

# .rodata:0x16770 | 0x8027E2D0 | size: 0xA
.obj lbl_8027E2D0, global
	.string "chap5.cms"
.endobj lbl_8027E2D0

# .rodata:0x1677A | 0x8027E2DA | size: 0xA
.obj lbl_8027E2DA, global
	.string "chap6.cms"
.endobj lbl_8027E2DA

# .rodata:0x16784 | 0x8027E2E4 | size: 0xA
.obj lbl_8027E2E4, global
	.string "chap7.cms"
.endobj lbl_8027E2E4

# .rodata:0x1678E | 0x8027E2EE | size: 0xA
.obj lbl_8027E2EE, global
	.string "chap8.cms"
.endobj lbl_8027E2EE

# .rodata:0x16798 | 0x8027E2F8 | size: 0xA
.obj lbl_8027E2F8, global
	.string "chap9.cms"
.endobj lbl_8027E2F8

# .rodata:0x167A2 | 0x8027E302 | size: 0xB
.obj lbl_8027E302, global
	.string "chap10.cms"
.endobj lbl_8027E302

# .rodata:0x167AD | 0x8027E30D | size: 0xB
.obj lbl_8027E30D, global
	.string "chap11.cms"
.endobj lbl_8027E30D

# .rodata:0x167B8 | 0x8027E318 | size: 0xB
.obj lbl_8027E318, global
	.string "chap12.cms"
.endobj lbl_8027E318

# .rodata:0x167C3 | 0x8027E323 | size: 0xB
.obj lbl_8027E323, global
	.string "chap13.cms"
.endobj lbl_8027E323

# .rodata:0x167CE | 0x8027E32E | size: 0xB
.obj lbl_8027E32E, global
	.string "chap14.cms"
.endobj lbl_8027E32E

# .rodata:0x167D9 | 0x8027E339 | size: 0xB
.obj lbl_8027E339, global
	.string "chap15.cms"
.endobj lbl_8027E339

# .rodata:0x167E4 | 0x8027E344 | size: 0xB
.obj lbl_8027E344, global
	.string "chap16.cms"
.endobj lbl_8027E344

# .rodata:0x167EF | 0x8027E34F | size: 0xB
.obj lbl_8027E34F, global
	.string "chap17.cms"
.endobj lbl_8027E34F

# .rodata:0x167FA | 0x8027E35A | size: 0xB
.obj lbl_8027E35A, global
	.string "chap18.cms"
.endobj lbl_8027E35A

# .rodata:0x16805 | 0x8027E365 | size: 0xB
.obj lbl_8027E365, global
	.string "chap19.cms"
.endobj lbl_8027E365

# .rodata:0x16810 | 0x8027E370 | size: 0xB
.obj lbl_8027E370, global
	.string "chap20.cms"
.endobj lbl_8027E370

# .rodata:0x1681B | 0x8027E37B | size: 0xB
.obj lbl_8027E37B, global
	.string "chap21.cms"
.endobj lbl_8027E37B

# .rodata:0x16826 | 0x8027E386 | size: 0xB
.obj lbl_8027E386, global
	.string "chap22.cms"
.endobj lbl_8027E386

# .rodata:0x16831 | 0x8027E391 | size: 0xB
.obj lbl_8027E391, global
	.string "chap23.cms"
.endobj lbl_8027E391

# .rodata:0x1683C | 0x8027E39C | size: 0xB
.obj lbl_8027E39C, global
	.string "chap24.cms"
.endobj lbl_8027E39C

# .rodata:0x16847 | 0x8027E3A7 | size: 0xB
.obj lbl_8027E3A7, global
	.string "chap25.cms"
.endobj lbl_8027E3A7

# .rodata:0x16852 | 0x8027E3B2 | size: 0xB
.obj lbl_8027E3B2, global
	.string "chap26.cms"
.endobj lbl_8027E3B2

# .rodata:0x1685D | 0x8027E3BD | size: 0xB
.obj lbl_8027E3BD, global
	.string "chap27.cms"
.endobj lbl_8027E3BD

# .rodata:0x16868 | 0x8027E3C8 | size: 0xB
.obj lbl_8027E3C8, global
	.string "chap28.cms"
.endobj lbl_8027E3C8

# .rodata:0x16873 | 0x8027E3D3 | size: 0xB
.obj lbl_8027E3D3, global
	.string "chap30.cms"
.endobj lbl_8027E3D3

# .rodata:0x1687E | 0x8027E3DE | size: 0xB
.obj lbl_8027E3DE, global
	.string "chap31.cms"
.endobj lbl_8027E3DE

# .rodata:0x16889 | 0x8027E3E9 | size: 0x10
.obj lbl_8027E3E9, global
	.string "chap_nodata.cms"
.endobj lbl_8027E3E9

# .rodata:0x16899 | 0x8027E3F9 | size: 0xD
.obj lbl_8027E3F9, global
	.string "chap_tut.cms"
.endobj lbl_8027E3F9

# .rodata:0x168A6 | 0x8027E406 | size: 0xD
.obj lbl_8027E406, global
	.string "chap_epi.cms"
.endobj lbl_8027E406

# .rodata:0x168B3 | 0x8027E413 | size: 0xF
.obj lbl_8027E413, global
	.string "chap_trial.cms"
.endobj lbl_8027E413

# .rodata:0x168C2 | 0x8027E422 | size: 0xE
.obj lbl_8027E422, global
	.string "E_LoadChapTex"
.endobj lbl_8027E422

# .rodata:0x168D0 | 0x8027E430 | size: 0xF
.obj lbl_8027E430, global
	.string "E_FileMenuWait"
.endobj lbl_8027E430

# .rodata:0x168DF | 0x8027E43F | size: 0x9
.obj lbl_8027E43F, global
	.string "FM_START"
.endobj lbl_8027E43F

# .rodata:0x168E8 | 0x8027E448 | size: 0x8
.obj lbl_8027E448, global
	.string "FM_LOAD"
.endobj lbl_8027E448

# .rodata:0x168F0 | 0x8027E450 | size: 0xC
.obj lbl_8027E450, global
	.string "FM_CONTINUE"
.endobj lbl_8027E450

# .rodata:0x168FC | 0x8027E45C | size: 0x8
.obj lbl_8027E45C, global
	.string "FM_COPY"
.endobj lbl_8027E45C

# .rodata:0x16904 | 0x8027E464 | size: 0xA
.obj lbl_8027E464, global
	.string "FM_DELETE"
.endobj lbl_8027E464

# .rodata:0x1690E | 0x8027E46E | size: 0x8
.obj lbl_8027E46E, global
	.string "FM_SAVE"
.endobj lbl_8027E46E

# .rodata:0x16916 | 0x8027E476 | size: 0x9
.obj lbl_8027E476, global
	.string "FM_EXTRA"
.endobj lbl_8027E476

# .rodata:0x1691F | 0x8027E47F | size: 0xD
.obj lbl_8027E47F, global
	.string "FM_SOUNDROOM"
.endobj lbl_8027E47F

# .rodata:0x1692C | 0x8027E48C | size: 0xC
.obj lbl_8027E48C, global
	.string "FM_EXTRAMAP"
.endobj lbl_8027E48C

# .rodata:0x16938 | 0x8027E498 | size: 0xA
.obj lbl_8027E498, global
	.string "FM_ILLUST"
.endobj lbl_8027E498

# .rodata:0x16942 | 0x8027E4A2 | size: 0x9
.obj lbl_8027E4A2, global
	.string "FM_MOVIE"
.endobj lbl_8027E4A2

# .rodata:0x1694B | 0x8027E4AB | size: 0xB
.obj lbl_8027E4AB, global
	.string "FM_CONNECT"
.endobj lbl_8027E4AB

# .rodata:0x16956 | 0x8027E4B6 | size: 0x12
.obj lbl_8027E4B6, global
	.string "E_FileMenuMessWin"
.endobj lbl_8027E4B6

# .rodata:0x16968 | 0x8027E4C8 | size: 0x408
.obj lbl_8027E4C8, global
	.4byte 0x455F4669
	.4byte 0x6C654D65
	.4byte 0x6E750000
	.4byte 0x77696E64
	.4byte 0x6F772F66
	.4byte 0x696C656D
	.4byte 0x656E752E
	.4byte 0x636D7300
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53415645
	.4byte 0x5F455252
	.4byte 0x4F523100
	.4byte 0x464D5F45
	.4byte 0x52525F4E
	.4byte 0x4F434152
	.4byte 0x44002350
	.4byte 0x30323725
	.4byte 0x73814023
	.4byte 0x50303238
	.4byte 0x25730046
	.4byte 0x4D5F7265
	.4byte 0x6D61696E
	.4byte 0x00464D5F
	.4byte 0x454E4400
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x464D5F51
	.4byte 0x5F535441
	.4byte 0x52545F4E
	.4byte 0x4F5F4341
	.4byte 0x52440046
	.4byte 0x4D5F515F
	.4byte 0x53454C45
	.4byte 0x43545F52
	.4byte 0x414E4B00
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543300
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43555253
	.4byte 0x4F525F57
	.4byte 0x494E444F
	.4byte 0x575F4D4F
	.4byte 0x56453200
	.4byte 0x464D5F45
	.4byte 0x52525F4E
	.4byte 0x38313932
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x57524F4E
	.4byte 0x4700464D
	.4byte 0x5F455252
	.4byte 0x5F42524F
	.4byte 0x4B454E33
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x42524F4B
	.4byte 0x454E0046
	.4byte 0x4D5F515F
	.4byte 0x494E4954
	.4byte 0x5F434152
	.4byte 0x4400464D
	.4byte 0x5F494E49
	.4byte 0x54494E47
	.4byte 0x5F434152
	.4byte 0x4400464D
	.4byte 0x5F494E49
	.4byte 0x545F4341
	.4byte 0x52445F45
	.4byte 0x4E440046
	.4byte 0x4D5F4552
	.4byte 0x525F494E
	.4byte 0x49545F43
	.4byte 0x41524400
	.4byte 0x464D5F45
	.4byte 0x52525F42
	.4byte 0x524F4B45
	.4byte 0x4E320046
	.4byte 0x4D5F4552
	.4byte 0x525F494F
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x4E4F4649
	.4byte 0x4C450046
	.4byte 0x4D5F4352
	.4byte 0x45415449
	.4byte 0x4E470046
	.4byte 0x4D5F4352
	.4byte 0x45415445
	.4byte 0x5F454E44
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x43524541
	.4byte 0x54450046
	.4byte 0x4D5F5752
	.4byte 0x45445F52
	.4byte 0x50540046
	.4byte 0x4D5F4552
	.4byte 0x525F4F54
	.4byte 0x48455243
	.4byte 0x41524400
	.4byte 0x464D5F45
	.4byte 0x52525F46
	.4byte 0x4154414C
	.4byte 0x00464D5F
	.4byte 0x43484543
	.4byte 0x4B00464D
	.4byte 0x5F454E44
	.4byte 0x32005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x3100464D
	.4byte 0x5F515F49
	.4byte 0x4E54525F
	.4byte 0x44454C45
	.4byte 0x54450053
	.4byte 0x46585F53
	.4byte 0x59535F46
	.4byte 0x494C455F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x464D5F45
	.4byte 0x52525F44
	.4byte 0x454C4554
	.4byte 0x455F494E
	.4byte 0x54520046
	.4byte 0x4D5F515F
	.4byte 0x53454C45
	.4byte 0x43545F45
	.4byte 0x58500046
	.4byte 0x4D5F5341
	.4byte 0x56494E47
	.4byte 0x00464D5F
	.4byte 0x4552525F
	.4byte 0x53415645
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F534156
	.4byte 0x455F4F4B
	.4byte 0x3100464D
	.4byte 0x5F455252
	.4byte 0x5F535441
	.4byte 0x52540046
	.4byte 0x4D5F4552
	.4byte 0x525F4C4F
	.4byte 0x41440046
	.4byte 0x4D5F4552
	.4byte 0x525F434F
	.4byte 0x4E54494E
	.4byte 0x55450046
	.4byte 0x4D5F434F
	.4byte 0x5059494E
	.4byte 0x4700464D
	.4byte 0x5F455252
	.4byte 0x5F434F50
	.4byte 0x5900464D
	.4byte 0x5F515F53
	.4byte 0x5552455F
	.4byte 0x44454C45
	.4byte 0x54450046
	.4byte 0x4D5F4445
	.4byte 0x4C455449
	.4byte 0x4E470053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x4156455F
	.4byte 0x44454C45
	.4byte 0x54453100
	.4byte 0x464D5F45
	.4byte 0x52525F44
	.4byte 0x454C4554
	.4byte 0x4500464D
	.4byte 0x5F515F53
	.4byte 0x5552455F
	.4byte 0x53415645
	.4byte 0x00506C65
	.4byte 0x61736520
	.4byte 0x53656C65
	.4byte 0x63742043
	.4byte 0x68617074
	.4byte 0x65720053
	.4byte 0x46585F53
	.4byte 0x59535F4D
	.4byte 0x49535331
	.4byte 0x00464D5F
	.4byte 0x42415345
	.4byte 0x5300464D
	.4byte 0x5F53414C
	.4byte 0x4C590046
	.4byte 0x4D5F5041
	.4byte 0x52543200
	.4byte 0x464D5F50
	.4byte 0x41525433
	.4byte 0x00464D5F
	.4byte 0x50415254
	.4byte 0x3400464D
	.4byte 0x5F434C45
	.4byte 0x41520023
	.4byte 0x46303300
	.4byte 0x25303264
	.4byte 0x003A0046
	.4byte 0x4D5F5945
	.4byte 0x5300464D
	.4byte 0x5F4E4F00
	.4byte 0x464D5F4E
	.4byte 0x4F524D41
	.4byte 0x4C00464D
	.4byte 0x5F484152
	.4byte 0x4400464D
	.4byte 0x5F4D414E
	.4byte 0x49414300
	.4byte 0x464D5F52
	.4byte 0x4E440046
	.4byte 0x4D5F4841
	.4byte 0x53555500
	.4byte 0x50726F6C
	.4byte 0x6F677565
	.4byte 0x00436861
	.4byte 0x70746572
	.4byte 0x39004368
	.4byte 0x61707465
	.4byte 0x72313300
	.4byte 0x43686170
	.4byte 0x74657231
	.4byte 0x3600464D
	.4byte 0x5F4E4F52
	.4byte 0x4D414C5F
	.4byte 0x45580046
	.4byte 0x4D5F4841
	.4byte 0x52445F45
	.4byte 0x5800464D
	.4byte 0x5F4D414E
	.4byte 0x4941435F
	.4byte 0x45580046
	.4byte 0x4D5F524E
	.4byte 0x445F4558
	.4byte 0x00464D5F
	.4byte 0x48415355
	.4byte 0x555F4558
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x63686170
	.4byte 0x74657232
	.4byte 0x2F257300
	.4byte 0x00000000
.endobj lbl_8027E4C8

# .rodata:0x16D70 | 0x8027E8D0 | size: 0xB0
.obj lbl_8027E8D0, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x002D0043
	.4byte 0x00420041
	.4byte 0x002C2000
	.4byte 0x20826600
	.4byte 0x4D455353
	.4byte 0x5F524550
	.4byte 0x4F5F5052
	.4byte 0x4F464954
	.4byte 0x004D4553
	.4byte 0x535F5245
	.4byte 0x504F5F4C
	.4byte 0x4F535300
	.4byte 0x4D455353
	.4byte 0x5F524550
	.4byte 0x4F5F4D4F
	.4byte 0x4E455900
	.4byte 0x4D455353
	.4byte 0x5F524550
	.4byte 0x4F5F4558
	.4byte 0x50002082
	.4byte 0x6F004D45
	.4byte 0x53535F52
	.4byte 0x45504F5F
	.4byte 0x53434F52
	.4byte 0x45004D45
	.4byte 0x53535F52
	.4byte 0x45504F5F
	.4byte 0x4D565000
	.4byte 0x817C817C
	.4byte 0x817C817C
	.4byte 0x004D4553
	.4byte 0x535F5245
	.4byte 0x504F5F4A
	.4byte 0x4F494E00
	.4byte 0x4D455353
	.4byte 0x5F524550
	.4byte 0x4F5F4445
	.4byte 0x41440000
	.4byte 0x00000000
.endobj lbl_8027E8D0

# .rodata:0x16E20 | 0x8027E980 | size: 0x101
.obj lbl_8027E980, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
	.4byte 0x5465726D
	.4byte 0x696E6174
	.4byte 0x6500536B
	.4byte 0x6970004F
	.4byte 0x70656E65
	.4byte 0x64004D69
	.4byte 0x6E650046
	.4byte 0x72616769
	.4byte 0x6C650055
	.4byte 0x6E757365
	.4byte 0x6400546F
	.4byte 0x72636800
	.4byte 0x53686F6F
	.4byte 0x74657200
	.4byte 0x556E7573
	.4byte 0x65643200
	.4byte 0x50697400
	.4byte 0x526F636B
	.4byte 0x00546D70
	.4byte 0x00446F6F
	.4byte 0x724F7065
	.4byte 0x6E656400
	.4byte 0x526F6F66
	.4byte 0x4F70656E
	.4byte 0x65640054
	.4byte 0x426F784F
	.4byte 0x70656E65
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65566973
	.4byte 0x69746564
	.4byte 0x0056696C
	.4byte 0x6C616765
	.4byte 0x44657374
	.4byte 0x726F7965
	.4byte 0x64004661
	.4byte 0x6C6C6564
	.4byte 0x50697400
	.4byte 0x46616C6C
	.4byte 0x6564526F
	.4byte 0x636B0041
	.4byte 0x6E696D61
	.4byte 0x74656400
	.4byte 0x48696465
	.byte 0x00
.endobj lbl_8027E980

# .rodata:0x16F21 | 0x8027EA81 | size: 0xC
.obj lbl_8027EA81, global
	.string "E_CreateSeq"
.endobj lbl_8027EA81

# .rodata:0x16F2D | 0x8027EA8D | size: 0xA
.obj lbl_8027EA8D, global
	.string "E_OpenSeq"
.endobj lbl_8027EA8D

# .rodata:0x16F37 | 0x8027EA97 | size: 0xE1
.obj lbl_8027EA97, global
	.4byte 0x455F5377
	.4byte 0x65657053
	.4byte 0x6571004D
	.4byte 0x656D6F72
	.4byte 0x79436172
	.4byte 0x643A3A43
	.4byte 0x6C6F7365
	.4byte 0x28290A00
	.4byte 0x4D656D6F
	.4byte 0x72794361
	.4byte 0x72643A3A
	.4byte 0x5261774F
	.4byte 0x70656E28
	.4byte 0x290A0000
	.4byte 0x424D5354
	.4byte 0x004D4453
	.4byte 0x5400554E
	.4byte 0x49500053
	.4byte 0x4F4B4F00
	.4byte 0x46574550
	.4byte 0x00542020
	.4byte 0x54004D65
	.4byte 0x6D6F7279
	.4byte 0x43617264
	.4byte 0x3A3A4F70
	.4byte 0x656E2829
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x43617264
	.4byte 0x3A3A4465
	.4byte 0x6C657465
	.4byte 0x28290A00
	.4byte 0x4D656D6F
	.4byte 0x72794361
	.4byte 0x72643A3A
	.4byte 0x43726561
	.4byte 0x74652829
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x43617264
	.4byte 0x3A3A4578
	.4byte 0x69737428
	.4byte 0x290A004D
	.4byte 0x494E4400
	.4byte 0x464D5F54
	.4byte 0x49544C45
	.4byte 0x0025642F
	.4byte 0x25303264
	.4byte 0x2F253032
	.4byte 0x64202532
	.4byte 0x643A2530
	.4byte 0x32642025
	.4byte 0x73004352
	.4byte 0x433A3078
	.4byte 0x25303858
	.4byte 0x0A000000
	.byte 0x00
.endobj lbl_8027EA97

# .rodata:0x17018 | 0x8027EB78 | size: 0x50
.obj lbl_8027EB78, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_8027EB78

# .rodata:0x17068 | 0x8027EBC8 | size: 0xD
.obj lbl_8027EBC8, global
	.string "tut_data.bin"
.endobj lbl_8027EBC8

# .rodata:0x17075 | 0x8027EBD5 | size: 0x10
.obj lbl_8027EBD5, global
	.string "tut_data_en.bin"
.endobj lbl_8027EBD5

# .rodata:0x17085 | 0x8027EBE5 | size: 0x10
.obj lbl_8027EBE5, global
	.string "tut_data_de.bin"
.endobj lbl_8027EBE5

# .rodata:0x17095 | 0x8027EBF5 | size: 0x10
.obj lbl_8027EBF5, global
	.string "tut_data_fr.bin"
.endobj lbl_8027EBF5

# .rodata:0x170A5 | 0x8027EC05 | size: 0x10
.obj lbl_8027EC05, global
	.string "tut_data_es.bin"
.endobj lbl_8027EC05

# .rodata:0x170B5 | 0x8027EC15 | size: 0x10
.obj lbl_8027EC15, global
	.string "tut_data_it.bin"
.endobj lbl_8027EC15

# .rodata:0x170C5 | 0x8027EC25 | size: 0x13
.obj lbl_8027EC25, global
	.string "window/tutmenu.tpl"
.endobj lbl_8027EC25

# .rodata:0x170D8 | 0x8027EC38 | size: 0x16
.obj lbl_8027EC38, global
	.string "window/tutmenu_en.tpl"
.endobj lbl_8027EC38

# .rodata:0x170EE | 0x8027EC4E | size: 0x16
.obj lbl_8027EC4E, global
	.string "window/tutmenu_de.tpl"
.endobj lbl_8027EC4E

# .rodata:0x17104 | 0x8027EC64 | size: 0x16
.obj lbl_8027EC64, global
	.string "window/tutmenu_fr.tpl"
.endobj lbl_8027EC64

# .rodata:0x1711A | 0x8027EC7A | size: 0x16
.obj lbl_8027EC7A, global
	.string "window/tutmenu_es.tpl"
.endobj lbl_8027EC7A

# .rodata:0x17130 | 0x8027EC90 | size: 0x16
.obj lbl_8027EC90, global
	.string "window/tutmenu_it.tpl"
.endobj lbl_8027EC90

# .rodata:0x17146 | 0x8027ECA6 | size: 0x162
.obj lbl_8027ECA6, global
	.4byte 0x5475746F
	.4byte 0x7269616C
	.4byte 0x4D656E75
	.4byte 0x50726F63
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564532
	.4byte 0x004D485F
	.4byte 0x5455545F
	.4byte 0x54414700
	.4byte 0x4D485F54
	.4byte 0x55545F49
	.4byte 0x54454D00
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x4D545F54
	.4byte 0x41475F43
	.4byte 0x4150004D
	.4byte 0x545F4954
	.4byte 0x454D5F43
	.4byte 0x41500053
	.4byte 0x46585F53
	.4byte 0x59535F54
	.4byte 0x55545F4D
	.4byte 0x4F564531
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F435552
	.4byte 0x534F525F
	.4byte 0x57494E44
	.4byte 0x4F575F4D
	.4byte 0x4F564531
	.4byte 0x00547574
	.4byte 0x456E7472
	.4byte 0x79436F6D
	.4byte 0x6D6F6E00
	.4byte 0x436F6D65
	.4byte 0x6261636B
	.4byte 0x46756E63
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F4D4953
	.4byte 0x53310053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54330054
	.4byte 0x55545F43
	.4byte 0x48415054
	.4byte 0x45520054
	.4byte 0x55545F43
	.4byte 0x41544547
	.4byte 0x4F525900
	.4byte 0x5455545F
	.4byte 0x494E4954
	.4byte 0x49414C00
	.4byte 0x5455545F
	.4byte 0x44415441
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x7363726F
	.4byte 0x6C6C6261
	.4byte 0x722E7470
	.4byte 0x6C00416C
	.4byte 0x6C507573
	.4byte 0x6800416C
	.4byte 0x6C506F70
	.4byte 0x004D6170
	.4byte 0x52656C6F
	.4byte 0x61640055
	.4byte 0x6E697444
	.4byte 0x69737052
	.4byte 0x656C6F61
	.4byte 0x64005374
	.4byte 0x61727475
	.4byte 0x70004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.2byte 0x0000
.endobj lbl_8027ECA6

# .rodata:0x172A8 | 0x8027EE08 | size: 0x101
.obj lbl_8027EE08, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.4byte 0x650093FA
	.4byte 0x967B8CEA
	.4byte 0x00456E67
	.4byte 0x6C697368
	.4byte 0x00476572
	.4byte 0x6D616E00
	.4byte 0x4672656E
	.4byte 0x63680053
	.4byte 0x70616E69
	.4byte 0x73680049
	.4byte 0x74616C69
	.4byte 0x616E0044
	.4byte 0x75746368
	.byte 0x00
.endobj lbl_8027EE08

# .rodata:0x173A9 | 0x8027EF09 | size: 0x18
.obj lbl_8027EF09, global
	.string "BMapAuxiliaryCursorProc"
.endobj lbl_8027EF09

# .rodata:0x173C1 | 0x8027EF21 | size: 0x2AF
.obj lbl_8027EF21, global
	.4byte 0x424D6170
	.4byte 0x41757869
	.4byte 0x6C696172
	.4byte 0x7950726F
	.4byte 0x63004D45
	.4byte 0x53535F43
	.4byte 0x4F4E4649
	.4byte 0x524D5F45
	.4byte 0x5849545F
	.4byte 0x41555849
	.4byte 0x4C494152
	.4byte 0x5900004D
	.4byte 0x4553535F
	.4byte 0x434F4D4D
	.4byte 0x4F4E5F48
	.4byte 0x454C5030
	.4byte 0x30004D45
	.4byte 0x53535F41
	.4byte 0x5558494C
	.4byte 0x49415259
	.4byte 0x5F48454C
	.4byte 0x50303100
	.4byte 0x4D455353
	.4byte 0x5F415558
	.4byte 0x494C4941
	.4byte 0x52595F48
	.4byte 0x454C5030
	.4byte 0x32004D45
	.4byte 0x53535F41
	.4byte 0x5558494C
	.4byte 0x49415259
	.4byte 0x5F48454C
	.4byte 0x50303300
	.4byte 0x4D455353
	.4byte 0x5F415558
	.4byte 0x494C4941
	.4byte 0x52595F48
	.4byte 0x454C5030
	.4byte 0x34004D45
	.4byte 0x53535F41
	.4byte 0x5558494C
	.4byte 0x49415259
	.4byte 0x5F48454C
	.4byte 0x50303500
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x454E454D
	.4byte 0x595F554E
	.4byte 0x49545F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F45
	.4byte 0x4E454D59
	.4byte 0x5F554E49
	.4byte 0x545F4341
	.4byte 0x4E43454C
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31004D45
	.4byte 0x53535F41
	.4byte 0x5558494C
	.4byte 0x49415259
	.4byte 0x5F48454C
	.4byte 0x50303000
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x57494E44
	.4byte 0x4F575F4F
	.4byte 0x50454E31
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x434C4F53
	.4byte 0x45310044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E75004D
	.4byte 0x4D4D5F45
	.4byte 0x4E445341
	.4byte 0x4C4C5900
	.4byte 0x4D485F42
	.4byte 0x454E4453
	.4byte 0x414C4C59
	.4byte 0x004E2F41
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x004D424D
	.4byte 0x5F454E56
	.4byte 0x004D485F
	.4byte 0x424D454E
	.4byte 0x56004D42
	.4byte 0x4D5F5354
	.4byte 0x4154004D
	.4byte 0x485F424D
	.4byte 0x4A4B5900
	.4byte 0x4D4D4D5F
	.4byte 0x4954454D
	.4byte 0x5F444953
	.4byte 0x504F5300
	.4byte 0x4D485F42
	.4byte 0x4F555446
	.4byte 0x4954004D
	.4byte 0x4D4D5F56
	.4byte 0x4945574D
	.4byte 0x4150004D
	.4byte 0x485F4256
	.4byte 0x4945574D
	.4byte 0x4150004D
	.4byte 0x4D4D5F43
	.4byte 0x48444953
	.4byte 0x504F5300
	.4byte 0x4D485F42
	.4byte 0x43484449
	.4byte 0x53504F53
	.4byte 0x004D485F
	.4byte 0x4155585F
	.4byte 0x43484449
	.4byte 0x53504F53
	.4byte 0x5F4E4700
	.4byte 0x4D4D4D5F
	.4byte 0x53454C41
	.4byte 0x5558494C
	.4byte 0x49415259
	.4byte 0x004D485F
	.4byte 0x4253454C
	.4byte 0x41555849
	.4byte 0x4C494152
	.4byte 0x59008377
	.4byte 0x838B8376
	.4byte 0x83668374
	.4byte 0x8348838B
	.4byte 0x83678FEE
	.4byte 0x95F10073
	.4byte 0x7472696E
	.4byte 0x6720636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A206E
	.4byte 0x203E206D
	.4byte 0x61785F73
	.4byte 0x697A650A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A6C
	.4byte 0x656E6774
	.4byte 0x68206572
	.4byte 0x726F722E
	.4byte 0x20205265
	.4byte 0x73697A69
	.4byte 0x6E67206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E67650A
	.4byte 0x004D656D
	.4byte 0x6F727920
	.4byte 0x616C6C6F
	.4byte 0x63617469
	.4byte 0x6F6E2066
	.4byte 0x61696C75
	.4byte 0x72650000
	.byte 0x00, 0x00, 0x00
.endobj lbl_8027EF21

# .rodata:0x17670 | 0x8027F1D0 | size: 0x80
.obj lbl_8027F1D0, global
	.4byte 0x4152414D
	.4byte 0x3A3A5265
	.4byte 0x636F6E73
	.4byte 0x74727563
	.4byte 0x7492862E
	.4byte 0x2E2E0A00
	.4byte 0x00415241
	.4byte 0x4D3A3A52
	.4byte 0x65636F6E
	.4byte 0x73747275
	.4byte 0x63748E9E
	.4byte 0x8AD43D25
	.4byte 0x646D730A
	.4byte 0x002F6266
	.4byte 0x2E636D70
	.4byte 0x00432530
	.4byte 0x36582041
	.4byte 0x25303658
	.4byte 0x28253764
	.4byte 0x29253464
	.4byte 0x2025730A
	.4byte 0x00546F74
	.4byte 0x616C2053
	.4byte 0x697A653A
	.4byte 0x20253038
	.4byte 0x58282538
	.4byte 0x64290A00
	.4byte 0x43656C6C
	.4byte 0x20436F75
	.4byte 0x6E743A20
	.4byte 0x2538640A
	.4byte 0x00000000
.endobj lbl_8027F1D0

# .rodata:0x176F0 | 0x8027F250 | size: 0xC
.obj lbl_8027F250, global
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_8027F250

# .rodata:0x176FC | 0x8027F25C | size: 0x10
.obj lbl_8027F25C, global
	.4byte lbl_8027F350
	.4byte lbl_8027F355
	.4byte lbl_8027F35A
	.4byte lbl_8027F35F
.endobj lbl_8027F25C

# .rodata:0x1770C | 0x8027F26C | size: 0xCE
.obj lbl_8027F26C, global
	.4byte 0x2D004300
	.4byte 0x42004100
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x00546572
	.4byte 0x6D696E61
	.4byte 0x74650053
	.4byte 0x6B697000
	.4byte 0x4F70656E
	.4byte 0x6564004D
	.4byte 0x696E6500
	.4byte 0x46726167
	.4byte 0x696C6500
	.4byte 0x556E7573
	.4byte 0x65640054
	.4byte 0x6F726368
	.4byte 0x0053686F
	.4byte 0x6F746572
	.4byte 0x00556E75
	.4byte 0x73656432
	.4byte 0x00506974
	.4byte 0x00526F63
	.4byte 0x6B00546D
	.4byte 0x7000446F
	.4byte 0x6F724F70
	.4byte 0x656E6564
	.4byte 0x00526F6F
	.4byte 0x664F7065
	.4byte 0x6E656400
	.4byte 0x54426F78
	.4byte 0x4F70656E
	.4byte 0x65640056
	.4byte 0x696C6C61
	.4byte 0x67655669
	.4byte 0x73697465
	.4byte 0x64005669
	.4byte 0x6C6C6167
	.4byte 0x65446573
	.4byte 0x74726F79
	.4byte 0x65640046
	.4byte 0x616C6C65
	.4byte 0x64506974
	.4byte 0x0046616C
	.4byte 0x6C656452
	.4byte 0x6F636B00
	.4byte 0x416E696D
	.4byte 0x61746564
	.4byte 0x00486964
	.2byte 0x6500
.endobj lbl_8027F26C

# .rodata:0x177DA | 0x8027F33A | size: 0xE
.obj lbl_8027F33A, global
	.string "E_ColorChange"
.endobj lbl_8027F33A

# .rodata:0x177E8 | 0x8027F348 | size: 0x8
.obj lbl_8027F348, global
	.string "E_CCCam"
.endobj lbl_8027F348

# .rodata:0x177F0 | 0x8027F350 | size: 0x5
.obj lbl_8027F350, global
	.4byte 0x8EA98C52
	.byte 0x00
.endobj lbl_8027F350

# .rodata:0x177F5 | 0x8027F355 | size: 0x5
.obj lbl_8027F355, global
	.4byte 0x93478C52
	.byte 0x00
.endobj lbl_8027F355

# .rodata:0x177FA | 0x8027F35A | size: 0x5
.obj lbl_8027F35A, global
	.4byte 0x928697A7
	.byte 0x00
.endobj lbl_8027F35A

# .rodata:0x177FF | 0x8027F35F | size: 0x5
.obj lbl_8027F35F, global
	.4byte 0x96A195FB
	.byte 0x00
.endobj lbl_8027F35F

# .rodata:0x17804 | 0x8027F364 | size: 0x5
.obj lbl_8027F364, global
	.string "E_CC"
.endobj lbl_8027F364

# .rodata:0x17809 | 0x8027F369 | size: 0x3
.obj lbl_8027F369, global
	.string "CC"
.endobj lbl_8027F369

# .rodata:0x1780C | 0x8027F36C | size: 0x7
.obj lbl_8027F36C, global
	.string "MCA_SW"
.endobj lbl_8027F36C

# .rodata:0x17813 | 0x8027F373 | size: 0x7
.obj lbl_8027F373, global
	.string "MCA_LA"
.endobj lbl_8027F373

# .rodata:0x1781A | 0x8027F37A | size: 0x7
.obj lbl_8027F37A, global
	.string "MCA_AX"
.endobj lbl_8027F37A

# .rodata:0x17821 | 0x8027F381 | size: 0x7
.obj lbl_8027F381, global
	.string "MCA_BW"
.endobj lbl_8027F381

# .rodata:0x17828 | 0x8027F388 | size: 0x7
.obj lbl_8027F388, global
	.string "MCA_FI"
.endobj lbl_8027F388

# .rodata:0x1782F | 0x8027F38F | size: 0x7
.obj lbl_8027F38F, global
	.string "MCA_TH"
.endobj lbl_8027F38F

# .rodata:0x17836 | 0x8027F396 | size: 0x7
.obj lbl_8027F396, global
	.string "MCA_WD"
.endobj lbl_8027F396

# .rodata:0x1783D | 0x8027F39D | size: 0x7
.obj lbl_8027F39D, global
	.string "MCA_RD"
.endobj lbl_8027F39D

# .rodata:0x17844 | 0x8027F3A4 | size: 0x7
.obj lbl_8027F3A4, global
	.string "MCA_KN"
.endobj lbl_8027F3A4

# .rodata:0x1784B | 0x8027F3AB | size: 0x7
.obj lbl_8027F3AB, global
	.string "MNT_SW"
.endobj lbl_8027F3AB

# .rodata:0x17852 | 0x8027F3B2 | size: 0x7
.obj lbl_8027F3B2, global
	.string "MNT_LA"
.endobj lbl_8027F3B2

# .rodata:0x17859 | 0x8027F3B9 | size: 0x7
.obj lbl_8027F3B9, global
	.string "MNT_AX"
.endobj lbl_8027F3B9

# .rodata:0x17860 | 0x8027F3C0 | size: 0x7
.obj lbl_8027F3C0, global
	.string "MNT_BW"
.endobj lbl_8027F3C0

# .rodata:0x17867 | 0x8027F3C7 | size: 0x7
.obj lbl_8027F3C7, global
	.string "MNT_FI"
.endobj lbl_8027F3C7

# .rodata:0x1786E | 0x8027F3CE | size: 0x7
.obj lbl_8027F3CE, global
	.string "MNT_TH"
.endobj lbl_8027F3CE

# .rodata:0x17875 | 0x8027F3D5 | size: 0x7
.obj lbl_8027F3D5, global
	.string "MNT_WD"
.endobj lbl_8027F3D5

# .rodata:0x1787C | 0x8027F3DC | size: 0x7
.obj lbl_8027F3DC, global
	.string "MNT_RD"
.endobj lbl_8027F3DC

# .rodata:0x17883 | 0x8027F3E3 | size: 0x32D
.obj lbl_8027F3E3, global
	.4byte 0x4D4E545F
	.4byte 0x4B4E004D
	.4byte 0x4E545F41
	.4byte 0x574C0047
	.4byte 0x616D6543
	.4byte 0x6F6E7472
	.4byte 0x6F6C6C65
	.4byte 0x72004247
	.4byte 0x4D5F4254
	.4byte 0x4C5F434C
	.4byte 0x4153535F
	.4byte 0x4348414E
	.4byte 0x47453100
	.4byte 0x4549445F
	.4byte 0x434C4153
	.4byte 0x53434841
	.4byte 0x4E474500
	.4byte 0x7A752F00
	.4byte 0x2F005F6E
	.4byte 0x6F2E7061
	.4byte 0x6B002E74
	.4byte 0x706C0050
	.4byte 0x49445F49
	.4byte 0x4B45007A
	.4byte 0x62672F00
	.4byte 0x54455854
	.4byte 0x00706172
	.4byte 0x616D2E64
	.4byte 0x62780072
	.4byte 0x6F6F6D46
	.4byte 0x6C616700
	.4byte 0x666F6F74
	.4byte 0x45666665
	.4byte 0x63740066
	.4byte 0x6F6F7453
	.4byte 0x6F756E64
	.4byte 0x002E6773
	.4byte 0x002E6700
	.4byte 0x2E676100
	.4byte 0x6C5F6861
	.4byte 0x6E640072
	.4byte 0x5F68616E
	.4byte 0x6400002B
	.4byte 0x00787770
	.4byte 0x2F002E63
	.4byte 0x6D70007A
	.4byte 0x6462782F
	.4byte 0x006A6F62
	.4byte 0x4C697374
	.4byte 0x2E646278
	.4byte 0x00636C61
	.4byte 0x7373004A
	.4byte 0x6F624C69
	.4byte 0x7374003D
	.4byte 0x002E6462
	.4byte 0x78006D6F
	.4byte 0x64656C00
	.4byte 0x6E6F5F91
	.4byte 0xD28B4000
	.4byte 0x5F70726D
	.4byte 0x2E646278
	.4byte 0x00746578
	.4byte 0x6E756D00
	.4byte 0x7863616D
	.4byte 0x2F00636C
	.4byte 0x6173735F
	.4byte 0x6368672E
	.4byte 0x64627800
	.4byte 0x43616D65
	.4byte 0x7261416E
	.4byte 0x696D6500
	.4byte 0x636C6173
	.4byte 0x735F6368
	.4byte 0x67007374
	.4byte 0x72696E67
	.4byte 0x20636F6D
	.4byte 0x70617265
	.4byte 0x3A20706F
	.4byte 0x73203E20
	.4byte 0x6C656E0A
	.4byte 0x00626173
	.4byte 0x69635F73
	.4byte 0x7472696E
	.4byte 0x673A3A73
	.4byte 0x75627374
	.4byte 0x7220706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6173
	.4byte 0x7369676E
	.4byte 0x20706F73
	.4byte 0x206F7574
	.4byte 0x206F6620
	.4byte 0x72616E67
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x61707065
	.4byte 0x6E642070
	.4byte 0x6F73206F
	.4byte 0x7574206F
	.4byte 0x66207261
	.4byte 0x6E676500
	.4byte 0x73747269
	.4byte 0x6E672063
	.4byte 0x6F6E7374
	.4byte 0x72756374
	.4byte 0x6F723A20
	.4byte 0x6E203E20
	.4byte 0x6D61785F
	.4byte 0x73697A65
	.4byte 0x0A007374
	.4byte 0x72696E67
	.4byte 0x20636F70
	.4byte 0x7920636F
	.4byte 0x6E737472
	.4byte 0x7563746F
	.4byte 0x723A2070
	.4byte 0x6F73203E
	.4byte 0x20737472
	.4byte 0x206C656E
	.4byte 0x0A006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A7265
	.4byte 0x706C6163
	.4byte 0x6520706F
	.4byte 0x73206F75
	.4byte 0x74206F66
	.4byte 0x2072616E
	.4byte 0x67650A00
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6C65
	.4byte 0x6E677468
	.4byte 0x20657272
	.4byte 0x6F720A00
	.4byte 0x74726565
	.4byte 0x3A3A696E
	.4byte 0x73657274
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A004D
	.4byte 0x4E545F43
	.4byte 0x43414444
	.4byte 0x4E004D4E
	.4byte 0x545F4157
	.4byte 0x4C480053
	.4byte 0x46585F53
	.4byte 0x59535F41
	.4byte 0x54545F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4154545F
	.4byte 0x57494E44
	.4byte 0x4F575F43
	.4byte 0x4C4F5345
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x33004E2F
	.4byte 0x41004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75497465
	.4byte 0x6D008377
	.4byte 0x838B8376
	.4byte 0x83668374
	.4byte 0x8348838B
	.4byte 0x83678FEE
	.4byte 0x95F10000
	.byte 0x00
.endobj lbl_8027F3E3

# .rodata:0x17BB0 | 0x8027F710 | size: 0x20
.obj lbl_8027F710, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.4byte 0x0047616D
	.4byte 0x65446174
	.4byte 0x61000000
.endobj lbl_8027F710

# .rodata:0x17BD0 | 0x8027F730 | size: 0x8
.obj lbl_8027F730, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_8027F730

# .rodata:0x17BD8 | 0x8027F738 | size: 0xE
.obj lbl_8027F738, global
	.string "movie/s01.thp"
.endobj lbl_8027F738

# .rodata:0x17BE6 | 0x8027F746 | size: 0x8
.obj lbl_8027F746, global
	.string "MMR_S01"
.endobj lbl_8027F746

# .rodata:0x17BEE | 0x8027F74E | size: 0x10
.obj lbl_8027F74E, global
	.string "movie/s06_M.thp"
.endobj lbl_8027F74E

# .rodata:0x17BFE | 0x8027F75E | size: 0x8
.obj lbl_8027F75E, global
	.string "MMR_S06"
.endobj lbl_8027F75E

# .rodata:0x17C06 | 0x8027F766 | size: 0xE
.obj lbl_8027F766, global
	.string "movie/s02.thp"
.endobj lbl_8027F766

# .rodata:0x17C14 | 0x8027F774 | size: 0x8
.obj lbl_8027F774, global
	.string "MMR_S02"
.endobj lbl_8027F774

# .rodata:0x17C1C | 0x8027F77C | size: 0xE
.obj lbl_8027F77C, global
	.string "movie/s03.thp"
.endobj lbl_8027F77C

# .rodata:0x17C2A | 0x8027F78A | size: 0x8
.obj lbl_8027F78A, global
	.string "MMR_S03"
.endobj lbl_8027F78A

# .rodata:0x17C32 | 0x8027F792 | size: 0xE
.obj lbl_8027F792, global
	.string "movie/s05.thp"
.endobj lbl_8027F792

# .rodata:0x17C40 | 0x8027F7A0 | size: 0x8
.obj lbl_8027F7A0, global
	.string "MMR_S05"
.endobj lbl_8027F7A0

# .rodata:0x17C48 | 0x8027F7A8 | size: 0xE
.obj lbl_8027F7A8, global
	.string "movie/s08.thp"
.endobj lbl_8027F7A8

# .rodata:0x17C56 | 0x8027F7B6 | size: 0x8
.obj lbl_8027F7B6, global
	.string "MMR_S08"
.endobj lbl_8027F7B6

# .rodata:0x17C5E | 0x8027F7BE | size: 0xC
.obj lbl_8027F7BE, global
	.string "E_MovieRoom"
.endobj lbl_8027F7BE

# .rodata:0x17C6A | 0x8027F7CA | size: 0x9E
.obj lbl_8027F7CA, global
	.4byte 0x4D6F7669
	.4byte 0x65526F6F
	.4byte 0x6D000053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x5552534F
	.4byte 0x525F5749
	.4byte 0x4E444F57
	.4byte 0x5F4D4F56
	.4byte 0x45310077
	.4byte 0x696E646F
	.4byte 0x772F6D6F
	.4byte 0x76696572
	.4byte 0x6F6F6D2E
	.4byte 0x74706C00
	.4byte 0x23503033
	.4byte 0x38004D4D
	.4byte 0x525F5345
	.4byte 0x4C454354
	.4byte 0x00814023
	.4byte 0x50303237
	.4byte 0x004D4D52
	.4byte 0x5F504C41
	.4byte 0x59008140
	.4byte 0x23503032
	.4byte 0x38004D4D
	.4byte 0x525F454E
	.4byte 0x44004D4D
	.4byte 0x525F4E41
	.4byte 0x56495F53
	.4byte 0x454C4543
	.2byte 0x5400
.endobj lbl_8027F7CA

# .rodata:0x17D08 | 0x8027F868 | size: 0x3B
.obj lbl_8027F868, global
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
.endobj lbl_8027F868

# .rodata:0x17D43 | 0x8027F8A3 | size: 0x8
.obj lbl_8027F8A3, global
	.string "PID_IKE"
.endobj lbl_8027F8A3

# .rodata:0x17D4B | 0x8027F8AB | size: 0xD
.obj lbl_8027F8AB, global
	.string "cube/ike.tpl"
.endobj lbl_8027F8AB

# .rodata:0x17D58 | 0x8027F8B8 | size: 0xB
.obj lbl_8027F8B8, global
	.string "PID_TIAMAT"
.endobj lbl_8027F8B8

# .rodata:0x17D63 | 0x8027F8C3 | size: 0x10
.obj lbl_8027F8C3, global
	.string "cube/tiamat.tpl"
.endobj lbl_8027F8C3

# .rodata:0x17D73 | 0x8027F8D3 | size: 0xA
.obj lbl_8027F8D3, global
	.string "PID_OSCAR"
.endobj lbl_8027F8D3

# .rodata:0x17D7D | 0x8027F8DD | size: 0xF
.obj lbl_8027F8DD, global
	.string "cube/oscar.tpl"
.endobj lbl_8027F8DD

# .rodata:0x17D8C | 0x8027F8EC | size: 0x9
.obj lbl_8027F8EC, global
	.string "PID_BOLE"
.endobj lbl_8027F8EC

# .rodata:0x17D95 | 0x8027F8F5 | size: 0xE
.obj lbl_8027F8F5, global
	.string "cube/bole.tpl"
.endobj lbl_8027F8F5

# .rodata:0x17DA3 | 0x8027F903 | size: 0xB
.obj lbl_8027F903, global
	.string "PID_KILROY"
.endobj lbl_8027F903

# .rodata:0x17DAE | 0x8027F90E | size: 0x10
.obj lbl_8027F90E, global
	.string "cube/kilroy.tpl"
.endobj lbl_8027F90E

# .rodata:0x17DBE | 0x8027F91E | size: 0xB
.obj lbl_8027F91E, global
	.string "PID_CHINON"
.endobj lbl_8027F91E

# .rodata:0x17DC9 | 0x8027F929 | size: 0x10
.obj lbl_8027F929, global
	.string "cube/chinon.tpl"
.endobj lbl_8027F929

# .rodata:0x17DD9 | 0x8027F939 | size: 0xB
.obj lbl_8027F939, global
	.string "PID_GATRIE"
.endobj lbl_8027F939

# .rodata:0x17DE4 | 0x8027F944 | size: 0x10
.obj lbl_8027F944, global
	.string "cube/gatrie.tpl"
.endobj lbl_8027F944

# .rodata:0x17DF4 | 0x8027F954 | size: 0xC
.obj lbl_8027F954, global
	.string "PID_SENERIO"
.endobj lbl_8027F954

# .rodata:0x17E00 | 0x8027F960 | size: 0x11
.obj lbl_8027F960, global
	.string "cube/senerio.tpl"
.endobj lbl_8027F960

# .rodata:0x17E11 | 0x8027F971 | size: 0x9
.obj lbl_8027F971, global
	.string "PID_WAYU"
.endobj lbl_8027F971

# .rodata:0x17E1A | 0x8027F97A | size: 0xE
.obj lbl_8027F97A, global
	.string "cube/wayu.tpl"
.endobj lbl_8027F97A

# .rodata:0x17E28 | 0x8027F988 | size: 0xB
.obj lbl_8027F988, global
	.string "PID_ELAICE"
.endobj lbl_8027F988

# .rodata:0x17E33 | 0x8027F993 | size: 0x10
.obj lbl_8027F993, global
	.string "cube/elaice.tpl"
.endobj lbl_8027F993

# .rodata:0x17E43 | 0x8027F9A3 | size: 0xB
.obj lbl_8027F9A3, global
	.string "PID_MARCIA"
.endobj lbl_8027F9A3

# .rodata:0x17E4E | 0x8027F9AE | size: 0x10
.obj lbl_8027F9AE, global
	.string "cube/marcia.tpl"
.endobj lbl_8027F9AE

# .rodata:0x17E5E | 0x8027F9BE | size: 0x9
.obj lbl_8027F9BE, global
	.string "PID_MIST"
.endobj lbl_8027F9BE

# .rodata:0x17E67 | 0x8027F9C7 | size: 0xE
.obj lbl_8027F9C7, global
	.string "cube/mist.tpl"
.endobj lbl_8027F9C7

# .rodata:0x17E75 | 0x8027F9D5 | size: 0x9
.obj lbl_8027F9D5, global
	.string "PID_LOFA"
.endobj lbl_8027F9D5

# .rodata:0x17E7E | 0x8027F9DE | size: 0xE
.obj lbl_8027F9DE, global
	.string "cube/lofa.tpl"
.endobj lbl_8027F9DE

# .rodata:0x17E8C | 0x8027F9EC | size: 0xA
.obj lbl_8027F9EC, global
	.string "PID_LETHE"
.endobj lbl_8027F9EC

# .rodata:0x17E96 | 0x8027F9F6 | size: 0xF
.obj lbl_8027F9F6, global
	.string "cube/rethe.tpl"
.endobj lbl_8027F9F6

# .rodata:0x17EA5 | 0x8027FA05 | size: 0xA
.obj lbl_8027FA05, global
	.string "PID_MORDY"
.endobj lbl_8027FA05

# .rodata:0x17EAF | 0x8027FA0F | size: 0xF
.obj lbl_8027FA0F, global
	.string "cube/mordy.tpl"
.endobj lbl_8027FA0F

# .rodata:0x17EBE | 0x8027FA1E | size: 0x9
.obj lbl_8027FA1E, global
	.string "PID_VOKE"
.endobj lbl_8027FA1E

# .rodata:0x17EC7 | 0x8027FA27 | size: 0xF
.obj lbl_8027FA27, global
	.string "cube/volke.tpl"
.endobj lbl_8027FA27

# .rodata:0x17ED6 | 0x8027FA36 | size: 0xA
.obj lbl_8027FA36, global
	.string "PID_KEVIN"
.endobj lbl_8027FA36

# .rodata:0x17EE0 | 0x8027FA40 | size: 0xF
.obj lbl_8027FA40, global
	.string "cube/kevin.tpl"
.endobj lbl_8027FA40

# .rodata:0x17EEF | 0x8027FA4F | size: 0x9
.obj lbl_8027FA4F, global
	.string "PID_CHAP"
.endobj lbl_8027FA4F

# .rodata:0x17EF8 | 0x8027FA58 | size: 0xE
.obj lbl_8027FA58, global
	.string "cube/chap.tpl"
.endobj lbl_8027FA58

# .rodata:0x17F06 | 0x8027FA66 | size: 0xC
.obj lbl_8027FA66, global
	.string "PID_NEPENEE"
.endobj lbl_8027FA66

# .rodata:0x17F12 | 0x8027FA72 | size: 0x12
.obj lbl_8027FA72, global
	.string "cube/nephenee.tpl"
.endobj lbl_8027FA72

# .rodata:0x17F24 | 0x8027FA84 | size: 0xB
.obj lbl_8027FA84, global
	.string "PID_ZIHARK"
.endobj lbl_8027FA84

# .rodata:0x17F2F | 0x8027FA8F | size: 0x10
.obj lbl_8027FA8F, global
	.string "cube/zihark.tpl"
.endobj lbl_8027FA8F

# .rodata:0x17F3F | 0x8027FA9F | size: 0xA
.obj lbl_8027FA9F, global
	.string "PID_SOTHE"
.endobj lbl_8027FA9F

# .rodata:0x17F49 | 0x8027FAA9 | size: 0xF
.obj lbl_8027FAA9, global
	.string "cube/sothe.tpl"
.endobj lbl_8027FAA9

# .rodata:0x17F58 | 0x8027FAB8 | size: 0x9
.obj lbl_8027FAB8, global
	.string "PID_JILL"
.endobj lbl_8027FAB8

# .rodata:0x17F61 | 0x8027FAC1 | size: 0xE
.obj lbl_8027FAC1, global
	.string "cube/jill.tpl"
.endobj lbl_8027FAC1

# .rodata:0x17F6F | 0x8027FACF | size: 0xB
.obj lbl_8027FACF, global
	.string "PID_STELLA"
.endobj lbl_8027FACF

# .rodata:0x17F7A | 0x8027FADA | size: 0x10
.obj lbl_8027FADA, global
	.string "cube/stella.tpl"
.endobj lbl_8027FADA

# .rodata:0x17F8A | 0x8027FAEA | size: 0xC
.obj lbl_8027FAEA, global
	.string "PID_MAKAROV"
.endobj lbl_8027FAEA

# .rodata:0x17F96 | 0x8027FAF6 | size: 0x11
.obj lbl_8027FAF6, global
	.string "cube/makarov.tpl"
.endobj lbl_8027FAF6

# .rodata:0x17FA7 | 0x8027FB07 | size: 0xF
.obj lbl_8027FB07, global
	.string "PID_SOANVALCKE"
.endobj lbl_8027FB07

# .rodata:0x17FB6 | 0x8027FB16 | size: 0x15
.obj lbl_8027FB16, global
	.string "cube/soanevalcke.tpl"
.endobj lbl_8027FB16

# .rodata:0x17FCB | 0x8027FB2B | size: 0xB
.obj lbl_8027FB2B, global
	.string "PID_TOPUCK"
.endobj lbl_8027FB2B

# .rodata:0x17FD6 | 0x8027FB36 | size: 0x10
.obj lbl_8027FB36, global
	.string "cube/topuck.tpl"
.endobj lbl_8027FB36

# .rodata:0x17FE6 | 0x8027FB46 | size: 0xB
.obj lbl_8027FB46, global
	.string "PID_MWARIM"
.endobj lbl_8027FB46

# .rodata:0x17FF1 | 0x8027FB51 | size: 0x10
.obj lbl_8027FB51, global
	.string "cube/mwarim.tpl"
.endobj lbl_8027FB51

# .rodata:0x18001 | 0x8027FB61 | size: 0xD
.obj lbl_8027FB61, global
	.string "PID_DALAHOWE"
.endobj lbl_8027FB61

# .rodata:0x1800E | 0x8027FB6E | size: 0x12
.obj lbl_8027FB6E, global
	.string "cube/dalahowe.tpl"
.endobj lbl_8027FB6E

# .rodata:0x18020 | 0x8027FB80 | size: 0xD
.obj lbl_8027FB80, global
	.string "PID_RIEUSION"
.endobj lbl_8027FB80

# .rodata:0x1802D | 0x8027FB8D | size: 0x12
.obj lbl_8027FB8D, global
	.string "cube/rieusion.tpl"
.endobj lbl_8027FB8D

# .rodata:0x1803F | 0x8027FB9F | size: 0xA
.obj lbl_8027FB9F, global
	.string "PID_VULCI"
.endobj lbl_8027FB9F

# .rodata:0x18049 | 0x8027FBA9 | size: 0xF
.obj lbl_8027FBA9, global
	.string "cube/vulci.tpl"
.endobj lbl_8027FBA9

# .rodata:0x18058 | 0x8027FBB8 | size: 0xB
.obj lbl_8027FBB8, global
	.string "PID_JANAFF"
.endobj lbl_8027FBB8

# .rodata:0x18063 | 0x8027FBC3 | size: 0x10
.obj lbl_8027FBC3, global
	.string "cube/janaff.tpl"
.endobj lbl_8027FBC3

# .rodata:0x18073 | 0x8027FBD3 | size: 0xA
.obj lbl_8027FBD3, global
	.string "PID_TANIS"
.endobj lbl_8027FBD3

# .rodata:0x1807D | 0x8027FBDD | size: 0xF
.obj lbl_8027FBDD, global
	.string "cube/tanis.tpl"
.endobj lbl_8027FBDD

# .rodata:0x1808C | 0x8027FBEC | size: 0xB
.obj lbl_8027FBEC, global
	.string "PID_CALILL"
.endobj lbl_8027FBEC

# .rodata:0x18097 | 0x8027FBF7 | size: 0x10
.obj lbl_8027FBF7, global
	.string "cube/calill.tpl"
.endobj lbl_8027FBF7

# .rodata:0x180A7 | 0x8027FC07 | size: 0xD
.obj lbl_8027FC07, global
	.string "PID_TAURONEO"
.endobj lbl_8027FC07

# .rodata:0x180B4 | 0x8027FC14 | size: 0x12
.obj lbl_8027FC14, global
	.string "cube/tauroneo.tpl"
.endobj lbl_8027FC14

# .rodata:0x180C6 | 0x8027FC26 | size: 0x8
.obj lbl_8027FC26, global
	.string "PID_LAY"
.endobj lbl_8027FC26

# .rodata:0x180CE | 0x8027FC2E | size: 0xD
.obj lbl_8027FC2E, global
	.string "cube/lay.tpl"
.endobj lbl_8027FC2E

# .rodata:0x180DB | 0x8027FC3B | size: 0x9
.obj lbl_8027FC3B, global
	.string "PID_HAAR"
.endobj lbl_8027FC3B

# .rodata:0x180E4 | 0x8027FC44 | size: 0xE
.obj lbl_8027FC44, global
	.string "cube/haar.tpl"
.endobj lbl_8027FC44

# .rodata:0x180F2 | 0x8027FC52 | size: 0xC
.obj lbl_8027FC52, global
	.string "PID_LUCHINO"
.endobj lbl_8027FC52

# .rodata:0x180FE | 0x8027FC5E | size: 0x11
.obj lbl_8027FC5E, global
	.string "cube/luchino.tpl"
.endobj lbl_8027FC5E

# .rodata:0x1810F | 0x8027FC6F | size: 0xC
.obj lbl_8027FC6F, global
	.string "PID_ULYSSES"
.endobj lbl_8027FC6F

# .rodata:0x1811B | 0x8027FC7B | size: 0x11
.obj lbl_8027FC7B, global
	.string "cube/ulysses.tpl"
.endobj lbl_8027FC7B

# .rodata:0x1812C | 0x8027FC8C | size: 0xD
.obj lbl_8027FC8C, global
	.string "PID_GEOFFRAY"
.endobj lbl_8027FC8C

# .rodata:0x18139 | 0x8027FC99 | size: 0x12
.obj lbl_8027FC99, global
	.string "cube/geoffray.tpl"
.endobj lbl_8027FC99

# .rodata:0x1814B | 0x8027FCAB | size: 0xA
.obj lbl_8027FCAB, global
	.string "PID_LARGO"
.endobj lbl_8027FCAB

# .rodata:0x18155 | 0x8027FCB5 | size: 0xF
.obj lbl_8027FCB5, global
	.string "cube/largo.tpl"
.endobj lbl_8027FCB5

# .rodata:0x18164 | 0x8027FCC4 | size: 0x12
.obj lbl_8027FCC4, global
	.string "PID_ERINCIA_QUEEN"
.endobj lbl_8027FCC4

# .rodata:0x18176 | 0x8027FCD6 | size: 0x11
.obj lbl_8027FCD6, global
	.string "cube/erincia.tpl"
.endobj lbl_8027FCD6

# .rodata:0x18187 | 0x8027FCE7 | size: 0x8
.obj lbl_8027FCE7, global
	.string "PID_ENA"
.endobj lbl_8027FCE7

# .rodata:0x1818F | 0x8027FCEF | size: 0xD
.obj lbl_8027FCEF, global
	.string "cube/ena.tpl"
.endobj lbl_8027FCEF

# .rodata:0x1819C | 0x8027FCFC | size: 0xA
.obj lbl_8027FCFC, global
	.string "PID_NASIR"
.endobj lbl_8027FCFC

# .rodata:0x181A6 | 0x8027FD06 | size: 0xF
.obj lbl_8027FD06, global
	.string "cube/nasir.tpl"
.endobj lbl_8027FD06

# .rodata:0x181B5 | 0x8027FD15 | size: 0xB
.obj lbl_8027FD15, global
	.string "PID_TIBARN"
.endobj lbl_8027FD15

# .rodata:0x181C0 | 0x8027FD20 | size: 0x10
.obj lbl_8027FD20, global
	.string "cube/tibarn.tpl"
.endobj lbl_8027FD20

# .rodata:0x181D0 | 0x8027FD30 | size: 0xC
.obj lbl_8027FD30, global
	.string "PID_NAESALA"
.endobj lbl_8027FD30

# .rodata:0x181DC | 0x8027FD3C | size: 0x11
.obj lbl_8027FD3C, global
	.string "cube/neasala.tpl"
.endobj lbl_8027FD3C

# .rodata:0x181ED | 0x8027FD4D | size: 0xB
.obj lbl_8027FD4D, global
	.string "PID_GIFFCA"
.endobj lbl_8027FD4D

# .rodata:0x181F8 | 0x8027FD58 | size: 0x10
.obj lbl_8027FD58, global
	.string "cube/giffca.tpl"
.endobj lbl_8027FD58

# .rodata:0x18208 | 0x8027FD68 | size: 0x8
.obj lbl_8027FD68, global
	.string "MIR_ROY"
.endobj lbl_8027FD68

# .rodata:0x18210 | 0x8027FD70 | size: 0xD
.obj lbl_8027FD70, global
	.string "gba1/roy.tpl"
.endobj lbl_8027FD70

# .rodata:0x1821D | 0x8027FD7D | size: 0xB
.obj lbl_8027FD7D, global
	.string "MIR_MARCUS"
.endobj lbl_8027FD7D

# .rodata:0x18228 | 0x8027FD88 | size: 0x10
.obj lbl_8027FD88, global
	.string "gba1/marcus.tpl"
.endobj lbl_8027FD88

# .rodata:0x18238 | 0x8027FD98 | size: 0x9
.obj lbl_8027FD98, global
	.string "MIR_ALEN"
.endobj lbl_8027FD98

# .rodata:0x18241 | 0x8027FDA1 | size: 0xE
.obj lbl_8027FDA1, global
	.string "gba1/alen.tpl"
.endobj lbl_8027FDA1

# .rodata:0x1824F | 0x8027FDAF | size: 0xA
.obj lbl_8027FDAF, global
	.string "MIR_LANCE"
.endobj lbl_8027FDAF

# .rodata:0x18259 | 0x8027FDB9 | size: 0xF
.obj lbl_8027FDB9, global
	.string "gba1/lance.tpl"
.endobj lbl_8027FDB9

# .rodata:0x18268 | 0x8027FDC8 | size: 0x9
.obj lbl_8027FDC8, global
	.string "MIR_WOLT"
.endobj lbl_8027FDC8

# .rodata:0x18271 | 0x8027FDD1 | size: 0xE
.obj lbl_8027FDD1, global
	.string "gba1/wolt.tpl"
.endobj lbl_8027FDD1

# .rodata:0x1827F | 0x8027FDDF | size: 0x9
.obj lbl_8027FDDF, global
	.string "MIR_BORS"
.endobj lbl_8027FDDF

# .rodata:0x18288 | 0x8027FDE8 | size: 0xE
.obj lbl_8027FDE8, global
	.string "gba1/bors.tpl"
.endobj lbl_8027FDE8

# .rodata:0x18296 | 0x8027FDF6 | size: 0x9
.obj lbl_8027FDF6, global
	.string "MIR_ELEN"
.endobj lbl_8027FDF6

# .rodata:0x1829F | 0x8027FDFF | size: 0xE
.obj lbl_8027FDFF, global
	.string "gba1/elen.tpl"
.endobj lbl_8027FDFF

# .rodata:0x182AD | 0x8027FE0D | size: 0xA
.obj lbl_8027FE0D, global
	.string "MIR_DIECK"
.endobj lbl_8027FE0D

# .rodata:0x182B7 | 0x8027FE17 | size: 0xF
.obj lbl_8027FE17, global
	.string "gba1/dieck.tpl"
.endobj lbl_8027FE17

# .rodata:0x182C6 | 0x8027FE26 | size: 0xA
.obj lbl_8027FE26, global
	.string "MIR_THANY"
.endobj lbl_8027FE26

# .rodata:0x182D0 | 0x8027FE30 | size: 0xF
.obj lbl_8027FE30, global
	.string "gba1/thany.tpl"
.endobj lbl_8027FE30

# .rodata:0x182DF | 0x8027FE3F | size: 0x9
.obj lbl_8027FE3F, global
	.string "MIR_WADE"
.endobj lbl_8027FE3F

# .rodata:0x182E8 | 0x8027FE48 | size: 0xE
.obj lbl_8027FE48, global
	.string "gba1/wade.tpl"
.endobj lbl_8027FE48

# .rodata:0x182F6 | 0x8027FE56 | size: 0x8
.obj lbl_8027FE56, global
	.string "MIR_LOT"
.endobj lbl_8027FE56

# .rodata:0x182FE | 0x8027FE5E | size: 0xD
.obj lbl_8027FE5E, global
	.string "gba1/lot.tpl"
.endobj lbl_8027FE5E

# .rodata:0x1830B | 0x8027FE6B | size: 0x9
.obj lbl_8027FE6B, global
	.string "MIR_CHAD"
.endobj lbl_8027FE6B

# .rodata:0x18314 | 0x8027FE74 | size: 0xE
.obj lbl_8027FE74, global
	.string "gba1/chad.tpl"
.endobj lbl_8027FE74

# .rodata:0x18322 | 0x8027FE82 | size: 0x9
.obj lbl_8027FE82, global
	.string "MIR_LUGH"
.endobj lbl_8027FE82

# .rodata:0x1832B | 0x8027FE8B | size: 0xE
.obj lbl_8027FE8B, global
	.string "gba1/lugh.tpl"
.endobj lbl_8027FE8B

# .rodata:0x18339 | 0x8027FE99 | size: 0xC
.obj lbl_8027FE99, global
	.string "MIR_CLARINE"
.endobj lbl_8027FE99

# .rodata:0x18345 | 0x8027FEA5 | size: 0x11
.obj lbl_8027FEA5, global
	.string "gba1/clarine.tpl"
.endobj lbl_8027FEA5

# .rodata:0x18356 | 0x8027FEB6 | size: 0xB
.obj lbl_8027FEB6, global
	.string "MIR_RUTGER"
.endobj lbl_8027FEB6

# .rodata:0x18361 | 0x8027FEC1 | size: 0x10
.obj lbl_8027FEC1, global
	.string "gba1/rutger.tpl"
.endobj lbl_8027FEC1

# .rodata:0x18371 | 0x8027FED1 | size: 0x9
.obj lbl_8027FED1, global
	.string "MIR_SAUL"
.endobj lbl_8027FED1

# .rodata:0x1837A | 0x8027FEDA | size: 0xE
.obj lbl_8027FEDA, global
	.string "gba1/saul.tpl"
.endobj lbl_8027FEDA

# .rodata:0x18388 | 0x8027FEE8 | size: 0xC
.obj lbl_8027FEE8, global
	.string "MIR_DOROTHY"
.endobj lbl_8027FEE8

# .rodata:0x18394 | 0x8027FEF4 | size: 0x11
.obj lbl_8027FEF4, global
	.string "gba1/dorothy.tpl"
.endobj lbl_8027FEF4

# .rodata:0x183A5 | 0x8027FF05 | size: 0x9
.obj lbl_8027FF05, global
	.string "MIR_CATH"
.endobj lbl_8027FF05

# .rodata:0x183AE | 0x8027FF0E | size: 0xE
.obj lbl_8027FF0E, global
	.string "gba1/cath.tpl"
.endobj lbl_8027FF0E

# .rodata:0x183BC | 0x8027FF1C | size: 0x8
.obj lbl_8027FF1C, global
	.string "MIR_SUE"
.endobj lbl_8027FF1C

# .rodata:0x183C4 | 0x8027FF24 | size: 0xD
.obj lbl_8027FF24, global
	.string "gba1/sue.tpl"
.endobj lbl_8027FF24

# .rodata:0x183D1 | 0x8027FF31 | size: 0xB
.obj lbl_8027FF31, global
	.string "MIR_ZELOTS"
.endobj lbl_8027FF31

# .rodata:0x183DC | 0x8027FF3C | size: 0x10
.obj lbl_8027FF3C, global
	.string "gba1/zelots.tpl"
.endobj lbl_8027FF3C

# .rodata:0x183EC | 0x8027FF4C | size: 0x9
.obj lbl_8027FF4C, global
	.string "MIR_TREC"
.endobj lbl_8027FF4C

# .rodata:0x183F5 | 0x8027FF55 | size: 0xE
.obj lbl_8027FF55, global
	.string "gba1/trec.tpl"
.endobj lbl_8027FF55

# .rodata:0x18403 | 0x8027FF63 | size: 0x9
.obj lbl_8027FF63, global
	.string "MIR_NOAH"
.endobj lbl_8027FF63

# .rodata:0x1840C | 0x8027FF6C | size: 0xE
.obj lbl_8027FF6C, global
	.string "gba1/noah.tpl"
.endobj lbl_8027FF6C

# .rodata:0x1841A | 0x8027FF7A | size: 0xB
.obj lbl_8027FF7A, global
	.string "MIR_ASTORE"
.endobj lbl_8027FF7A

# .rodata:0x18425 | 0x8027FF85 | size: 0x10
.obj lbl_8027FF85, global
	.string "gba1/astore.tpl"
.endobj lbl_8027FF85

# .rodata:0x18435 | 0x8027FF95 | size: 0xB
.obj lbl_8027FF95, global
	.string "MIR_LILINA"
.endobj lbl_8027FF95

# .rodata:0x18440 | 0x8027FFA0 | size: 0x10
.obj lbl_8027FFA0, global
	.string "gba1/lilina.tpl"
.endobj lbl_8027FFA0

# .rodata:0x18450 | 0x8027FFB0 | size: 0x9
.obj lbl_8027FFB0, global
	.string "MIR_BATH"
.endobj lbl_8027FFB0

# .rodata:0x18459 | 0x8027FFB9 | size: 0xE
.obj lbl_8027FFB9, global
	.string "gba1/bath.tpl"
.endobj lbl_8027FFB9

# .rodata:0x18467 | 0x8027FFC7 | size: 0xA
.obj lbl_8027FFC7, global
	.string "MIR_OGIER"
.endobj lbl_8027FFC7

# .rodata:0x18471 | 0x8027FFD1 | size: 0xF
.obj lbl_8027FFD1, global
	.string "gba1/ogier.tpl"
.endobj lbl_8027FFD1

# .rodata:0x18480 | 0x8027FFE0 | size: 0xA
.obj lbl_8027FFE0, global
	.string "MIR_WENDY"
.endobj lbl_8027FFE0

# .rodata:0x1848A | 0x8027FFEA | size: 0xF
.obj lbl_8027FFEA, global
	.string "gba1/wendy.tpl"
.endobj lbl_8027FFEA

# .rodata:0x18499 | 0x8027FFF9 | size: 0x8
.obj lbl_8027FFF9, global
	.string "MIR_FIR"
.endobj lbl_8027FFF9

# .rodata:0x184A1 | 0x80280001 | size: 0xD
.obj lbl_80280001, global
	.string "gba1/fir.tpl"
.endobj lbl_80280001

# .rodata:0x184AE | 0x8028000E | size: 0x8
.obj lbl_8028000E, global
	.string "MIR_SIN"
.endobj lbl_8028000E

# .rodata:0x184B6 | 0x80280016 | size: 0xD
.obj lbl_80280016, global
	.string "gba1/sin.tpl"
.endobj lbl_80280016

# .rodata:0x184C3 | 0x80280023 | size: 0xA
.obj lbl_80280023, global
	.string "MIR_GEESE"
.endobj lbl_80280023

# .rodata:0x184CD | 0x8028002D | size: 0xF
.obj lbl_8028002D, global
	.string "gba1/geese.tpl"
.endobj lbl_8028002D

# .rodata:0x184DC | 0x8028003C | size: 0xD
.obj lbl_8028003C, global
	.string "MIR_GONZALEZ"
.endobj lbl_8028003C

# .rodata:0x184E9 | 0x80280049 | size: 0x12
.obj lbl_80280049, global
	.string "gba1/gonzalez.tpl"
.endobj lbl_80280049

# .rodata:0x184FB | 0x8028005B | size: 0xA
.obj lbl_8028005B, global
	.string "MIR_LALUM"
.endobj lbl_8028005B

# .rodata:0x18505 | 0x80280065 | size: 0xF
.obj lbl_80280065, global
	.string "gba1/lalum.tpl"
.endobj lbl_80280065

# .rodata:0x18514 | 0x80280074 | size: 0xA
.obj lbl_80280074, global
	.string "MIR_KLEIN"
.endobj lbl_80280074

# .rodata:0x1851E | 0x8028007E | size: 0xF
.obj lbl_8028007E, global
	.string "gba1/klein.tpl"
.endobj lbl_8028007E

# .rodata:0x1852D | 0x8028008D | size: 0xA
.obj lbl_8028008D, global
	.string "MIR_THITE"
.endobj lbl_8028008D

# .rodata:0x18537 | 0x80280097 | size: 0xF
.obj lbl_80280097, global
	.string "gba1/thite.tpl"
.endobj lbl_80280097

# .rodata:0x18546 | 0x802800A6 | size: 0xC
.obj lbl_802800A6, global
	.string "MIR_EKHIDNA"
.endobj lbl_802800A6

# .rodata:0x18552 | 0x802800B2 | size: 0x11
.obj lbl_802800B2, global
	.string "gba1/ekhidna.tpl"
.endobj lbl_802800B2

# .rodata:0x18563 | 0x802800C3 | size: 0xB
.obj lbl_802800C3, global
	.string "MIR_ELPHIN"
.endobj lbl_802800C3

# .rodata:0x1856E | 0x802800CE | size: 0x10
.obj lbl_802800CE, global
	.string "gba1/elphin.tpl"
.endobj lbl_802800CE

# .rodata:0x1857E | 0x802800DE | size: 0xA
.obj lbl_802800DE, global
	.string "MIR_BARTR"
.endobj lbl_802800DE

# .rodata:0x18588 | 0x802800E8 | size: 0xF
.obj lbl_802800E8, global
	.string "gba1/bartr.tpl"
.endobj lbl_802800E8

# .rodata:0x18597 | 0x802800F7 | size: 0x9
.obj lbl_802800F7, global
	.string "MIR_LLEU"
.endobj lbl_802800F7

# .rodata:0x185A0 | 0x80280100 | size: 0xE
.obj lbl_80280100, global
	.string "gba1/lleu.tpl"
.endobj lbl_80280100

# .rodata:0x185AE | 0x8028010E | size: 0xB
.obj lbl_8028010E, global
	.string "MIR_MILADY"
.endobj lbl_8028010E

# .rodata:0x185B9 | 0x80280119 | size: 0x10
.obj lbl_80280119, global
	.string "gba1/milady.tpl"
.endobj lbl_80280119

# .rodata:0x185C9 | 0x80280129 | size: 0xC
.obj lbl_80280129, global
	.string "MIR_SECILIA"
.endobj lbl_80280129

# .rodata:0x185D5 | 0x80280135 | size: 0x11
.obj lbl_80280135, global
	.string "gba1/secilia.tpl"
.endobj lbl_80280135

# .rodata:0x185E6 | 0x80280146 | size: 0xB
.obj lbl_80280146, global
	.string "MIR_SOFIYA"
.endobj lbl_80280146

# .rodata:0x185F1 | 0x80280151 | size: 0x10
.obj lbl_80280151, global
	.string "gba1/sofiya.tpl"
.endobj lbl_80280151

# .rodata:0x18601 | 0x80280161 | size: 0xB
.obj lbl_80280161, global
	.string "MIR_IGRENE"
.endobj lbl_80280161

# .rodata:0x1860C | 0x8028016C | size: 0x10
.obj lbl_8028016C, global
	.string "gba1/igrene.tpl"
.endobj lbl_8028016C

# .rodata:0x1861C | 0x8028017C | size: 0xD
.obj lbl_8028017C, global
	.string "MIR_PERCEVAL"
.endobj lbl_8028017C

# .rodata:0x18629 | 0x80280189 | size: 0x12
.obj lbl_80280189, global
	.string "gba1/perceval.tpl"
.endobj lbl_80280189

# .rodata:0x1863B | 0x8028019B | size: 0xB
.obj lbl_8028019B, global
	.string "MIR_GARRET"
.endobj lbl_8028019B

# .rodata:0x18646 | 0x802801A6 | size: 0x10
.obj lbl_802801A6, global
	.string "gba1/garret.tpl"
.endobj lbl_802801A6

# .rodata:0x18656 | 0x802801B6 | size: 0x7
.obj lbl_802801B6, global
	.string "MIR_FA"
.endobj lbl_802801B6

# .rodata:0x1865D | 0x802801BD | size: 0xC
.obj lbl_802801BD, global
	.string "gba1/fa.tpl"
.endobj lbl_802801BD

# .rodata:0x18669 | 0x802801C9 | size: 0x9
.obj lbl_802801C9, global
	.string "MIR_HUGH"
.endobj lbl_802801C9

# .rodata:0x18672 | 0x802801D2 | size: 0xE
.obj lbl_802801D2, global
	.string "gba1/hugh.tpl"
.endobj lbl_802801D2

# .rodata:0x18680 | 0x802801E0 | size: 0xA
.obj lbl_802801E0, global
	.string "MIR_ZEISS"
.endobj lbl_802801E0

# .rodata:0x1868A | 0x802801EA | size: 0xF
.obj lbl_802801EA, global
	.string "gba1/zeiss.tpl"
.endobj lbl_802801EA

# .rodata:0x18699 | 0x802801F9 | size: 0xC
.obj lbl_802801F9, global
	.string "MIR_DOUGLAS"
.endobj lbl_802801F9

# .rodata:0x186A5 | 0x80280205 | size: 0x11
.obj lbl_80280205, global
	.string "gba1/douglas.tpl"
.endobj lbl_80280205

# .rodata:0x186B6 | 0x80280216 | size: 0xA
.obj lbl_80280216, global
	.string "MIR_NIMUE"
.endobj lbl_80280216

# .rodata:0x186C0 | 0x80280220 | size: 0xF
.obj lbl_80280220, global
	.string "gba1/nimue.tpl"
.endobj lbl_80280220

# .rodata:0x186CF | 0x8028022F | size: 0x9
.obj lbl_8028022F, global
	.string "MIR_JUNO"
.endobj lbl_8028022F

# .rodata:0x186D8 | 0x80280238 | size: 0xE
.obj lbl_80280238, global
	.string "gba1/juno.tpl"
.endobj lbl_80280238

# .rodata:0x186E6 | 0x80280246 | size: 0xA
.obj lbl_80280246, global
	.string "MIR_DAYAN"
.endobj lbl_80280246

# .rodata:0x186F0 | 0x80280250 | size: 0xF
.obj lbl_80280250, global
	.string "gba1/dayan.tpl"
.endobj lbl_80280250

# .rodata:0x186FF | 0x8028025F | size: 0xA
.obj lbl_8028025F, global
	.string "MIR_JODEL"
.endobj lbl_8028025F

# .rodata:0x18709 | 0x80280269 | size: 0xF
.obj lbl_80280269, global
	.string "gba1/jodel.tpl"
.endobj lbl_80280269

# .rodata:0x18718 | 0x80280278 | size: 0xA
.obj lbl_80280278, global
	.string "MIR_KAREL"
.endobj lbl_80280278

# .rodata:0x18722 | 0x80280282 | size: 0xF
.obj lbl_80280282, global
	.string "gba1/karel.tpl"
.endobj lbl_80280282

# .rodata:0x18731 | 0x80280291 | size: 0xD
.obj lbl_80280291, global
	.string "MIR_MERLINUS"
.endobj lbl_80280291

# .rodata:0x1873E | 0x8028029E | size: 0x12
.obj lbl_8028029E, global
	.string "gba1/merlinus.tpl"
.endobj lbl_8028029E

# .rodata:0x18750 | 0x802802B0 | size: 0xA
.obj lbl_802802B0, global
	.string "MIR_GALLE"
.endobj lbl_802802B0

# .rodata:0x1875A | 0x802802BA | size: 0xF
.obj lbl_802802BA, global
	.string "gba1/galle.tpl"
.endobj lbl_802802BA

# .rodata:0x18769 | 0x802802C9 | size: 0xB
.obj lbl_802802C9, global
	.string "MIR_NACIEN"
.endobj lbl_802802C9

# .rodata:0x18774 | 0x802802D4 | size: 0x10
.obj lbl_802802D4, global
	.string "gba1/nacien.tpl"
.endobj lbl_802802D4

# .rodata:0x18784 | 0x802802E4 | size: 0xC
.obj lbl_802802E4, global
	.string "MIR_BRUNNYA"
.endobj lbl_802802E4

# .rodata:0x18790 | 0x802802F0 | size: 0x11
.obj lbl_802802F0, global
	.string "gba1/brunnya.tpl"
.endobj lbl_802802F0

# .rodata:0x187A1 | 0x80280301 | size: 0xB
.obj lbl_80280301, global
	.string "MIR_MARDOC"
.endobj lbl_80280301

# .rodata:0x187AC | 0x8028030C | size: 0x10
.obj lbl_8028030C, global
	.string "gba1/mardoc.tpl"
.endobj lbl_8028030C

# .rodata:0x187BC | 0x8028031C | size: 0xB
.obj lbl_8028031C, global
	.string "MIR_ZEFHYR"
.endobj lbl_8028031C

# .rodata:0x187C7 | 0x80280327 | size: 0x10
.obj lbl_80280327, global
	.string "gba1/zefhyr.tpl"
.endobj lbl_80280327

# .rodata:0x187D7 | 0x80280337 | size: 0xA
.obj lbl_80280337, global
	.string "MIR_IDENN"
.endobj lbl_80280337

# .rodata:0x187E1 | 0x80280341 | size: 0xF
.obj lbl_80280341, global
	.string "gba1/idenn.tpl"
.endobj lbl_80280341

# .rodata:0x187F0 | 0x80280350 | size: 0x9
.obj lbl_80280350, global
	.string "MIR_JAHN"
.endobj lbl_80280350

# .rodata:0x187F9 | 0x80280359 | size: 0xE
.obj lbl_80280359, global
	.string "gba1/jahn.tpl"
.endobj lbl_80280359

# .rodata:0x18807 | 0x80280367 | size: 0xE
.obj lbl_80280367, global
	.string "MIR_GUINEVERE"
.endobj lbl_80280367

# .rodata:0x18815 | 0x80280375 | size: 0x13
.obj lbl_80280375, global
	.string "gba1/guinevere.tpl"
.endobj lbl_80280375

# .rodata:0x18828 | 0x80280388 | size: 0xB
.obj lbl_80280388, global
	.string "MIR_ELIWOD"
.endobj lbl_80280388

# .rodata:0x18833 | 0x80280393 | size: 0x10
.obj lbl_80280393, global
	.string "gba1/eliwod.tpl"
.endobj lbl_80280393

# .rodata:0x18843 | 0x802803A3 | size: 0xB
.obj lbl_802803A3, global
	.string "MIR_HECTOR"
.endobj lbl_802803A3

# .rodata:0x1884E | 0x802803AE | size: 0x10
.obj lbl_802803AE, global
	.string "gba1/hector.tpl"
.endobj lbl_802803AE

# .rodata:0x1885E | 0x802803BE | size: 0x8
.obj lbl_802803BE, global
	.string "MIR_LIN"
.endobj lbl_802803BE

# .rodata:0x18866 | 0x802803C6 | size: 0xD
.obj lbl_802803C6, global
	.string "gba2/lin.tpl"
.endobj lbl_802803C6

# .rodata:0x18873 | 0x802803D3 | size: 0x9
.obj lbl_802803D3, global
	.string "MIR_SAIN"
.endobj lbl_802803D3

# .rodata:0x1887C | 0x802803DC | size: 0xE
.obj lbl_802803DC, global
	.string "gba2/sain.tpl"
.endobj lbl_802803DC

# .rodata:0x1888A | 0x802803EA | size: 0x9
.obj lbl_802803EA, global
	.string "MIR_KENT"
.endobj lbl_802803EA

# .rodata:0x18893 | 0x802803F3 | size: 0xE
.obj lbl_802803F3, global
	.string "gba2/kent.tpl"
.endobj lbl_802803F3

# .rodata:0x188A1 | 0x80280401 | size: 0xC
.obj lbl_80280401, global
	.string "MIR_FLOLINA"
.endobj lbl_80280401

# .rodata:0x188AD | 0x8028040D | size: 0x11
.obj lbl_8028040D, global
	.string "gba2/flolina.tpl"
.endobj lbl_8028040D

# .rodata:0x188BE | 0x8028041E | size: 0x9
.obj lbl_8028041E, global
	.string "MIR_WILL"
.endobj lbl_8028041E

# .rodata:0x188C7 | 0x80280427 | size: 0xE
.obj lbl_80280427, global
	.string "gba2/will.tpl"
.endobj lbl_80280427

# .rodata:0x188D5 | 0x80280435 | size: 0xB
.obj lbl_80280435, global
	.string "MIR_DORCAS"
.endobj lbl_80280435

# .rodata:0x188E0 | 0x80280440 | size: 0x10
.obj lbl_80280440, global
	.string "gba2/dorcas.tpl"
.endobj lbl_80280440

# .rodata:0x188F0 | 0x80280450 | size: 0xA
.obj lbl_80280450, global
	.string "MIR_SERRA"
.endobj lbl_80280450

# .rodata:0x188FA | 0x8028045A | size: 0xF
.obj lbl_8028045A, global
	.string "gba2/serra.tpl"
.endobj lbl_8028045A

# .rodata:0x18909 | 0x80280469 | size: 0x8
.obj lbl_80280469, global
	.string "MIR_ERK"
.endobj lbl_80280469

# .rodata:0x18911 | 0x80280471 | size: 0xD
.obj lbl_80280471, global
	.string "gba2/erk.tpl"
.endobj lbl_80280471

# .rodata:0x1891E | 0x8028047E | size: 0x9
.obj lbl_8028047E, global
	.string "MIR_RUTH"
.endobj lbl_8028047E

# .rodata:0x18927 | 0x80280487 | size: 0xE
.obj lbl_80280487, global
	.string "gba2/ruth.tpl"
.endobj lbl_80280487

# .rodata:0x18935 | 0x80280495 | size: 0xC
.obj lbl_80280495, global
	.string "MIR_MATTHEW"
.endobj lbl_80280495

# .rodata:0x18941 | 0x802804A1 | size: 0x11
.obj lbl_802804A1, global
	.string "gba2/matthew.tpl"
.endobj lbl_802804A1

# .rodata:0x18952 | 0x802804B2 | size: 0x9
.obj lbl_802804B2, global
	.string "MIR_NILS"
.endobj lbl_802804B2

# .rodata:0x1895B | 0x802804BB | size: 0xE
.obj lbl_802804BB, global
	.string "gba2/nils.tpl"
.endobj lbl_802804BB

# .rodata:0x18969 | 0x802804C9 | size: 0xB
.obj lbl_802804C9, global
	.string "MIR_RUTHEA"
.endobj lbl_802804C9

# .rodata:0x18974 | 0x802804D4 | size: 0x10
.obj lbl_802804D4, global
	.string "gba2/ruthea.tpl"
.endobj lbl_802804D4

# .rodata:0x18984 | 0x802804E4 | size: 0xC
.obj lbl_802804E4, global
	.string "MIR_WALLECE"
.endobj lbl_802804E4

# .rodata:0x18990 | 0x802804F0 | size: 0x11
.obj lbl_802804F0, global
	.string "gba2/wallece.tpl"
.endobj lbl_802804F0

# .rodata:0x189A1 | 0x80280501 | size: 0x10
.obj lbl_80280501, global
	.string "gba2/eliwod.tpl"
.endobj lbl_80280501

# .rodata:0x189B1 | 0x80280511 | size: 0x10
.obj lbl_80280511, global
	.string "gba2/marcus.tpl"
.endobj lbl_80280511

# .rodata:0x189C1 | 0x80280521 | size: 0xA
.obj lbl_80280521, global
	.string "MIR_LOWEN"
.endobj lbl_80280521

# .rodata:0x189CB | 0x8028052B | size: 0xF
.obj lbl_8028052B, global
	.string "gba2/lowen.tpl"
.endobj lbl_8028052B

# .rodata:0x189DA | 0x8028053A | size: 0xC
.obj lbl_8028053A, global
	.string "MIR_REBACCA"
.endobj lbl_8028053A

# .rodata:0x189E6 | 0x80280546 | size: 0x11
.obj lbl_80280546, global
	.string "gba2/rebacca.tpl"
.endobj lbl_80280546

# .rodata:0x189F7 | 0x80280557 | size: 0xF
.obj lbl_80280557, global
	.string "gba2/bartr.tpl"
.endobj lbl_80280557

# .rodata:0x18A06 | 0x80280566 | size: 0x10
.obj lbl_80280566, global
	.string "gba2/hector.tpl"
.endobj lbl_80280566

# .rodata:0x18A16 | 0x80280576 | size: 0x9
.obj lbl_80280576, global
	.string "MIR_OSIN"
.endobj lbl_80280576

# .rodata:0x18A1F | 0x8028057F | size: 0xE
.obj lbl_8028057F, global
	.string "gba2/osin.tpl"
.endobj lbl_8028057F

# .rodata:0x18A2D | 0x8028058D | size: 0x8
.obj lbl_8028058D, global
	.string "MIR_GUY"
.endobj lbl_8028058D

# .rodata:0x18A35 | 0x80280595 | size: 0xD
.obj lbl_80280595, global
	.string "gba2/guy.tpl"
.endobj lbl_80280595

# .rodata:0x18A42 | 0x802805A2 | size: 0xE
.obj lbl_802805A2, global
	.string "MIR_PRISCILLA"
.endobj lbl_802805A2

# .rodata:0x18A50 | 0x802805B0 | size: 0x13
.obj lbl_802805B0, global
	.string "gba2/priscilla.tpl"
.endobj lbl_802805B0

# .rodata:0x18A63 | 0x802805C3 | size: 0xB
.obj lbl_802805C3, global
	.string "MIR_LEYVAN"
.endobj lbl_802805C3

# .rodata:0x18A6E | 0x802805CE | size: 0x10
.obj lbl_802805CE, global
	.string "gba2/leyvan.tpl"
.endobj lbl_802805CE

# .rodata:0x18A7E | 0x802805DE | size: 0xA
.obj lbl_802805DE, global
	.string "MIR_CANAS"
.endobj lbl_802805DE

# .rodata:0x18A88 | 0x802805E8 | size: 0xF
.obj lbl_802805E8, global
	.string "gba2/canas.tpl"
.endobj lbl_802805E8

# .rodata:0x18A97 | 0x802805F7 | size: 0xA
.obj lbl_802805F7, global
	.string "MIR_DARTS"
.endobj lbl_802805F7

# .rodata:0x18AA1 | 0x80280601 | size: 0xF
.obj lbl_80280601, global
	.string "gba2/darts.tpl"
.endobj lbl_80280601

# .rodata:0x18AB0 | 0x80280610 | size: 0xA
.obj lbl_80280610, global
	.string "MIR_FIORA"
.endobj lbl_80280610

# .rodata:0x18ABA | 0x8028061A | size: 0xF
.obj lbl_8028061A, global
	.string "gba2/fiora.tpl"
.endobj lbl_8028061A

# .rodata:0x18AC9 | 0x80280629 | size: 0xC
.obj lbl_80280629, global
	.string "MIR_LAGARTO"
.endobj lbl_80280629

# .rodata:0x18AD5 | 0x80280635 | size: 0x11
.obj lbl_80280635, global
	.string "gba2/lagarto.tpl"
.endobj lbl_80280635

# .rodata:0x18AE6 | 0x80280646 | size: 0xB
.obj lbl_80280646, global
	.string "MIR_NINIAN"
.endobj lbl_80280646

# .rodata:0x18AF1 | 0x80280651 | size: 0x10
.obj lbl_80280651, global
	.string "gba2/ninian.tpl"
.endobj lbl_80280651

# .rodata:0x18B01 | 0x80280661 | size: 0xC
.obj lbl_80280661, global
	.string "MIR_ISADORA"
.endobj lbl_80280661

# .rodata:0x18B0D | 0x8028066D | size: 0x11
.obj lbl_8028066D, global
	.string "gba2/isadora.tpl"
.endobj lbl_8028066D

# .rodata:0x18B1E | 0x8028067E | size: 0xA
.obj lbl_8028067E, global
	.string "MIR_HEATH"
.endobj lbl_8028067E

# .rodata:0x18B28 | 0x80280688 | size: 0xF
.obj lbl_80280688, global
	.string "gba2/heath.tpl"
.endobj lbl_80280688

# .rodata:0x18B37 | 0x80280697 | size: 0xC
.obj lbl_80280697, global
	.string "MIR_HAWKEYE"
.endobj lbl_80280697

# .rodata:0x18B43 | 0x802806A3 | size: 0x11
.obj lbl_802806A3, global
	.string "gba2/hawkeye.tpl"
.endobj lbl_802806A3

# .rodata:0x18B54 | 0x802806B4 | size: 0xA
.obj lbl_802806B4, global
	.string "MIR_GAITZ"
.endobj lbl_802806B4

# .rodata:0x18B5E | 0x802806BE | size: 0xF
.obj lbl_802806BE, global
	.string "gba2/gaitz.tpl"
.endobj lbl_802806BE

# .rodata:0x18B6D | 0x802806CD | size: 0x9
.obj lbl_802806CD, global
	.string "MIR_PANT"
.endobj lbl_802806CD

# .rodata:0x18B76 | 0x802806D6 | size: 0xE
.obj lbl_802806D6, global
	.string "gba2/pant.tpl"
.endobj lbl_802806D6

# .rodata:0x18B84 | 0x802806E4 | size: 0xA
.obj lbl_802806E4, global
	.string "MIR_LUISE"
.endobj lbl_802806E4

# .rodata:0x18B8E | 0x802806EE | size: 0xF
.obj lbl_802806EE, global
	.string "gba2/luise.tpl"
.endobj lbl_802806EE

# .rodata:0x18B9D | 0x802806FD | size: 0xA
.obj lbl_802806FD, global
	.string "MIR_HAKEN"
.endobj lbl_802806FD

# .rodata:0x18BA7 | 0x80280707 | size: 0xF
.obj lbl_80280707, global
	.string "gba2/haken.tpl"
.endobj lbl_80280707

# .rodata:0x18BB6 | 0x80280716 | size: 0xF
.obj lbl_80280716, global
	.string "gba2/karel.tpl"
.endobj lbl_80280716

# .rodata:0x18BC5 | 0x80280725 | size: 0x9
.obj lbl_80280725, global
	.string "MIR_NINO"
.endobj lbl_80280725

# .rodata:0x18BCE | 0x8028072E | size: 0xE
.obj lbl_8028072E, global
	.string "gba2/nino.tpl"
.endobj lbl_8028072E

# .rodata:0x18BDC | 0x8028073C | size: 0xB
.obj lbl_8028073C, global
	.string "MIR_JAFFAR"
.endobj lbl_8028073C

# .rodata:0x18BE7 | 0x80280747 | size: 0x10
.obj lbl_80280747, global
	.string "gba2/jaffar.tpl"
.endobj lbl_80280747

# .rodata:0x18BF7 | 0x80280757 | size: 0xA
.obj lbl_80280757, global
	.string "MIR_VAIDA"
.endobj lbl_80280757

# .rodata:0x18C01 | 0x80280761 | size: 0xF
.obj lbl_80280761, global
	.string "gba2/vaida.tpl"
.endobj lbl_80280761

# .rodata:0x18C10 | 0x80280770 | size: 0xB
.obj lbl_80280770, global
	.string "MIR_RENATO"
.endobj lbl_80280770

# .rodata:0x18C1B | 0x8028077B | size: 0x10
.obj lbl_8028077B, global
	.string "gba2/renato.tpl"
.endobj lbl_8028077B

# .rodata:0x18C2B | 0x8028078B | size: 0xA
.obj lbl_8028078B, global
	.string "MIR_ATHOS"
.endobj lbl_8028078B

# .rodata:0x18C35 | 0x80280795 | size: 0xF
.obj lbl_80280795, global
	.string "gba2/athos.tpl"
.endobj lbl_80280795

# .rodata:0x18C44 | 0x802807A4 | size: 0xB
.obj lbl_802807A4, global
	.string "MIR_FARINA"
.endobj lbl_802807A4

# .rodata:0x18C4F | 0x802807AF | size: 0x10
.obj lbl_802807AF, global
	.string "gba2/farina.tpl"
.endobj lbl_802807AF

# .rodata:0x18C5F | 0x802807BF | size: 0xA
.obj lbl_802807BF, global
	.string "MIR_KARLA"
.endobj lbl_802807BF

# .rodata:0x18C69 | 0x802807C9 | size: 0xF
.obj lbl_802807C9, global
	.string "gba2/karla.tpl"
.endobj lbl_802807C9

# .rodata:0x18C78 | 0x802807D8 | size: 0x12
.obj lbl_802807D8, global
	.string "gba2/merlinus.tpl"
.endobj lbl_802807D8

# .rodata:0x18C8A | 0x802807EA | size: 0xB
.obj lbl_802807EA, global
	.string "MIR_LLOYOD"
.endobj lbl_802807EA

# .rodata:0x18C95 | 0x802807F5 | size: 0x10
.obj lbl_802807F5, global
	.string "gba2/lloyod.tpl"
.endobj lbl_802807F5

# .rodata:0x18CA5 | 0x80280805 | size: 0xA
.obj lbl_80280805, global
	.string "MIR_LINUS"
.endobj lbl_80280805

# .rodata:0x18CAF | 0x8028080F | size: 0xF
.obj lbl_8028080F, global
	.string "gba2/linus.tpl"
.endobj lbl_8028080F

# .rodata:0x18CBE | 0x8028081E | size: 0xB
.obj lbl_8028081E, global
	.string "MIR_URSULA"
.endobj lbl_8028081E

# .rodata:0x18CC9 | 0x80280829 | size: 0x10
.obj lbl_80280829, global
	.string "gba2/ursula.tpl"
.endobj lbl_80280829

# .rodata:0x18CD9 | 0x80280839 | size: 0xB
.obj lbl_80280839, global
	.string "MIR_EPHDEL"
.endobj lbl_80280839

# .rodata:0x18CE4 | 0x80280844 | size: 0x10
.obj lbl_80280844, global
	.string "gba2/ephdel.tpl"
.endobj lbl_80280844

# .rodata:0x18CF4 | 0x80280854 | size: 0xA
.obj lbl_80280854, global
	.string "MIR_SONIA"
.endobj lbl_80280854

# .rodata:0x18CFE | 0x8028085E | size: 0xF
.obj lbl_8028085E, global
	.string "gba2/sonia.tpl"
.endobj lbl_8028085E

# .rodata:0x18D0D | 0x8028086D | size: 0xE
.obj lbl_8028086D, global
	.string "MIR_LIMSTELLA"
.endobj lbl_8028086D

# .rodata:0x18D1B | 0x8028087B | size: 0x13
.obj lbl_8028087B, global
	.string "gba2/limstella.tpl"
.endobj lbl_8028087B

# .rodata:0x18D2E | 0x8028088E | size: 0xB
.obj lbl_8028088E, global
	.string "MIR_NERGAL"
.endobj lbl_8028088E

# .rodata:0x18D39 | 0x80280899 | size: 0x10
.obj lbl_80280899, global
	.string "gba2/nergal.tpl"
.endobj lbl_80280899

# .rodata:0x18D49 | 0x802808A9 | size: 0xA
.obj lbl_802808A9, global
	.string "MIR_LAILA"
.endobj lbl_802808A9

# .rodata:0x18D53 | 0x802808B3 | size: 0xF
.obj lbl_802808B3, global
	.string "gba2/laila.tpl"
.endobj lbl_802808B3

# .rodata:0x18D62 | 0x802808C2 | size: 0x15
.obj lbl_802808C2, global
	.string "MIR_ZEFHYR_GUINEVERE"
.endobj lbl_802808C2

# .rodata:0x18D77 | 0x802808D7 | size: 0x1A
.obj lbl_802808D7, global
	.string "gba2/zefhyr&guinevere.tpl"
.endobj lbl_802808D7

# .rodata:0x18D91 | 0x802808F1 | size: 0xA
.obj lbl_802808F1, global
	.string "MIR_EILIK"
.endobj lbl_802808F1

# .rodata:0x18D9B | 0x802808FB | size: 0xF
.obj lbl_802808FB, global
	.string "gba3/eilik.tpl"
.endobj lbl_802808FB

# .rodata:0x18DAA | 0x8028090A | size: 0x9
.obj lbl_8028090A, global
	.string "MIR_SETH"
.endobj lbl_8028090A

# .rodata:0x18DB3 | 0x80280913 | size: 0xE
.obj lbl_80280913, global
	.string "gba3/seth.tpl"
.endobj lbl_80280913

# .rodata:0x18DC1 | 0x80280921 | size: 0x9
.obj lbl_80280921, global
	.string "MIR_ROSS"
.endobj lbl_80280921

# .rodata:0x18DCA | 0x8028092A | size: 0xE
.obj lbl_8028092A, global
	.string "gba3/ross.tpl"
.endobj lbl_8028092A

# .rodata:0x18DD8 | 0x80280938 | size: 0xB
.obj lbl_80280938, global
	.string "MIR_JHOSUA"
.endobj lbl_80280938

# .rodata:0x18DE3 | 0x80280943 | size: 0x10
.obj lbl_80280943, global
	.string "gba3/jhosua.tpl"
.endobj lbl_80280943

# .rodata:0x18DF3 | 0x80280953 | size: 0xC
.obj lbl_80280953, global
	.string "MIR_EPHRAIM"
.endobj lbl_80280953

# .rodata:0x18DFF | 0x8028095F | size: 0x11
.obj lbl_8028095F, global
	.string "gba3/ephraim.tpl"
.endobj lbl_8028095F

# .rodata:0x18E10 | 0x80280970 | size: 0xB
.obj lbl_80280970, global
	.string "MIR_AMELIA"
.endobj lbl_80280970

# .rodata:0x18E1B | 0x8028097B | size: 0x10
.obj lbl_8028097B, global
	.string "gba3/amelia.tpl"
.endobj lbl_8028097B

# .rodata:0x18E2B | 0x8028098B | size: 0xB
.obj lbl_8028098B, global
	.string "MIR_TETHYS"
.endobj lbl_8028098B

# .rodata:0x18E36 | 0x80280996 | size: 0x10
.obj lbl_80280996, global
	.string "gba3/tethys.tpl"
.endobj lbl_80280996

# .rodata:0x18E46 | 0x802809A6 | size: 0xC
.obj lbl_802809A6, global
	.string "MIR_LARCHEL"
.endobj lbl_802809A6

# .rodata:0x18E52 | 0x802809B2 | size: 0x11
.obj lbl_802809B2, global
	.string "gba3/larchel.tpl"
.endobj lbl_802809B2

# .rodata:0x18E63 | 0x802809C3 | size: 0xA
.obj lbl_802809C3, global
	.string "MIR_SALEH"
.endobj lbl_802809C3

# .rodata:0x18E6D | 0x802809CD | size: 0xF
.obj lbl_802809CD, global
	.string "gba3/saleh.tpl"
.endobj lbl_802809CD

# .rodata:0x18E7C | 0x802809DC | size: 0x9
.obj lbl_802809DC, global
	.string "MIR_EWAN"
.endobj lbl_802809DC

# .rodata:0x18E85 | 0x802809E5 | size: 0xE
.obj lbl_802809E5, global
	.string "gba3/ewan.tpl"
.endobj lbl_802809E5

# .rodata:0x18E93 | 0x802809F3 | size: 0xA
.obj lbl_802809F3, global
	.string "MIR_MYRRH"
.endobj lbl_802809F3

# .rodata:0x18E9D | 0x802809FD | size: 0xF
.obj lbl_802809FD, global
	.string "gba3/myrrh.tpl"
.endobj lbl_802809FD

# .rodata:0x18EAC | 0x80280A0C | size: 0xD
.obj lbl_80280A0C, global
	.string "E_IllustRoom"
.endobj lbl_80280A0C

# .rodata:0x18EB9 | 0x80280A19 | size: 0x12F
.obj lbl_80280A19, global
	.4byte 0x496C6C75
	.4byte 0x7374526F
	.4byte 0x6F6D0000
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x43414E43
	.4byte 0x454C3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x494E464F
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x23503033
	.4byte 0x35004D49
	.4byte 0x525F5345
	.4byte 0x4C454354
	.4byte 0x00814023
	.4byte 0x50303237
	.4byte 0x815E2350
	.4byte 0x30323800
	.4byte 0x4D49525F
	.4byte 0x52455455
	.4byte 0x524E0069
	.4byte 0x6C6C7573
	.4byte 0x742F0053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54310053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x5552534F
	.4byte 0x525F5749
	.4byte 0x4E444F57
	.4byte 0x5F4D4F56
	.4byte 0x4531004D
	.4byte 0x49525F4E
	.4byte 0x4156495F
	.4byte 0x53454C45
	.4byte 0x43543200
	.4byte 0x23503033
	.4byte 0x38008140
	.4byte 0x23503032
	.4byte 0x37004D49
	.4byte 0x525F4445
	.4byte 0x43494445
	.4byte 0x00814023
	.4byte 0x50303238
	.4byte 0x004D4952
	.4byte 0x5F4E4156
	.4byte 0x495F5345
	.4byte 0x4C454354
	.4byte 0x31004D49
	.4byte 0x525F454E
	.4byte 0x44007769
	.4byte 0x6E646F77
	.4byte 0x2F696C6C
	.4byte 0x75737472
	.4byte 0x6F6F6D2E
	.4byte 0x74706C00
	.4byte 0x4D49525F
	.4byte 0x43554245
	.4byte 0x004D4952
	.4byte 0x5F474241
	.4byte 0x31004D49
	.4byte 0x525F4742
	.4byte 0x4132004D
	.4byte 0x49525F47
	.4byte 0x42413300
	.4byte 0x81488148
	.4byte 0x81488148
	.4byte 0x81488148
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80280A19

# .rodata:0x18FE8 | 0x80280B48 | size: 0x10
.obj lbl_80280B48, global
	.4byte 0x00000000
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000003
.endobj lbl_80280B48

# .rodata:0x18FF8 | 0x80280B58 | size: 0x48
.obj lbl_80280B58, global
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
	.4byte 0x63680082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_80280B58

# .rodata:0x19040 | 0x80280BA0 | size: 0xA
.obj lbl_80280BA0, global
	.string "E_JoyBoot"
.endobj lbl_80280BA0

# .rodata:0x1904A | 0x80280BAA | size: 0x146
.obj lbl_80280BAA, global
	.4byte 0x455F4A42
	.4byte 0x53657100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x53454C45
	.4byte 0x43543100
	.4byte 0x4D474241
	.4byte 0x5F534156
	.4byte 0x455F4F4B
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F474241
	.4byte 0x5F455252
	.4byte 0x4F523100
	.4byte 0x4D474241
	.4byte 0x5F534156
	.4byte 0x455F4641
	.4byte 0x554C5400
	.4byte 0x4D474241
	.4byte 0x5F455252
	.4byte 0x5F434F4E
	.4byte 0x4E454354
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F474241
	.4byte 0x5F4F4B31
	.4byte 0x004D4742
	.4byte 0x415F4F4B
	.4byte 0x5F474241
	.4byte 0x31004D47
	.4byte 0x42415F4F
	.4byte 0x4B5F4742
	.4byte 0x4132004D
	.4byte 0x4742415F
	.4byte 0x4F4B5F47
	.4byte 0x42413300
	.4byte 0x4D474241
	.4byte 0x5F455252
	.4byte 0x5F454D50
	.4byte 0x5459004D
	.4byte 0x4742415F
	.4byte 0x4552525F
	.4byte 0x44494646
	.4byte 0x4552454E
	.4byte 0x54004D47
	.4byte 0x42415F43
	.4byte 0x4F4E4E45
	.4byte 0x43540053
	.4byte 0x46585F53
	.4byte 0x59535F43
	.4byte 0x414E4345
	.4byte 0x4C31004D
	.4byte 0x4742415F
	.4byte 0x54525900
	.4byte 0x00524944
	.4byte 0x5F90DA91
	.4byte 0xB1454E00
	.4byte 0x52656365
	.4byte 0x69766564
	.4byte 0x44617461
	.4byte 0x3D253038
	.4byte 0x580A0053
	.4byte 0x656E7420
	.4byte 0x496E6974
	.4byte 0x69616C43
	.4byte 0x6F64653D
	.4byte 0x25632563
	.4byte 0x25632563
	.4byte 0x0A005265
	.4byte 0x63656976
	.4byte 0x65642049
	.4byte 0x6E697469
	.4byte 0x616C436F
	.4byte 0x64653D25
	.4byte 0x63256325
	.4byte 0x63256320
	.4byte 0x28307825
	.4byte 0x30385829
	.4byte 0x0A00636C
	.4byte 0x69656E74
	.4byte 0x2E62696E
	.2byte 0x0000
.endobj lbl_80280BAA

# .rodata:0x19190 | 0x80280CF0 | size: 0x15
.obj lbl_80280CF0, global
	.4byte 0x82C882B5
	.4byte 0x00837683
	.4byte 0x8C834383
	.4byte 0x84815B00
	.4byte 0x8262826F
	.byte 0x00
.endobj lbl_80280CF0

# .rodata:0x191A5 | 0x80280D05 | size: 0x33
.obj lbl_80280D05, global
	.4byte 0x455F4761
	.4byte 0x6D654F76
	.4byte 0x65720052
	.4byte 0x49445F83
	.4byte 0x51815B83
	.4byte 0x80834981
	.4byte 0x5B836F81
	.4byte 0x5B004247
	.4byte 0x4D5F4741
	.4byte 0x4D454F56
	.4byte 0x45523100
	.4byte 0x00000000
	.byte 0x00, 0x00, 0x00
.endobj lbl_80280D05

# .rodata:0x191D8 | 0x80280D38 | size: 0x50
.obj lbl_80280D38, global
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
	.4byte 0x63680082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_80280D38

# .rodata:0x19228 | 0x80280D88 | size: 0xC
.obj lbl_80280D88, global
	.string "E_TrialMenu"
.endobj lbl_80280D88

# .rodata:0x19234 | 0x80280D94 | size: 0x294
.obj lbl_80280D94, global
	.4byte 0x455F5472
	.4byte 0x69616C52
	.4byte 0x6573756C
	.4byte 0x7400004D
	.4byte 0x544D5F54
	.4byte 0x52495F52
	.4byte 0x45535F54
	.4byte 0x49544C45
	.4byte 0x004D544D
	.4byte 0x5F545249
	.4byte 0x5F524553
	.4byte 0x5F434F4D
	.4byte 0x505F5455
	.4byte 0x524E0025
	.4byte 0x64002343
	.4byte 0x30312573
	.4byte 0x20202023
	.4byte 0x43303625
	.4byte 0x30326481
	.4byte 0x46253032
	.4byte 0x64814625
	.4byte 0x30326400
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x5245535F
	.4byte 0x504C4159
	.4byte 0x54494D45
	.4byte 0x004D544D
	.4byte 0x5F545249
	.4byte 0x5F524553
	.4byte 0x5F544143
	.4byte 0x545F5241
	.4byte 0x4E4B0025
	.4byte 0x63004D54
	.4byte 0x4D5F5452
	.4byte 0x495F5245
	.4byte 0x535F414C
	.4byte 0x4956455F
	.4byte 0x52414E4B
	.4byte 0x004D544D
	.4byte 0x5F545249
	.4byte 0x5F524553
	.4byte 0x5F42544C
	.4byte 0x5F52414E
	.4byte 0x4B004D54
	.4byte 0x4D5F5452
	.4byte 0x495F5245
	.4byte 0x535F544F
	.4byte 0x54414C5F
	.4byte 0x52414E4B
	.4byte 0x004D544D
	.4byte 0x5F545249
	.4byte 0x5F4D4150
	.4byte 0x31004D54
	.4byte 0x4D5F5452
	.4byte 0x495F4D41
	.4byte 0x5032004D
	.4byte 0x544D5F54
	.4byte 0x52495F4D
	.4byte 0x41503300
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415034
	.4byte 0x004D544D
	.4byte 0x5F545249
	.4byte 0x5F4D4150
	.4byte 0x35004D54
	.4byte 0x4D5F5452
	.4byte 0x495F4D41
	.4byte 0x50360077
	.4byte 0x696E646F
	.4byte 0x772F6163
	.4byte 0x68696576
	.4byte 0x652E636D
	.4byte 0x73005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x33005346
	.4byte 0x585F5359
	.4byte 0x535F5345
	.4byte 0x4C454354
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4341
	.4byte 0x4E43454C
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x32005346
	.4byte 0x585F5359
	.4byte 0x535F4154
	.4byte 0x545F5749
	.4byte 0x4E444F57
	.4byte 0x5F4F5045
	.4byte 0x4E310023
	.4byte 0x50303336
	.4byte 0x004D544D
	.4byte 0x5F53454C
	.4byte 0x45435400
	.4byte 0x81402350
	.4byte 0x30323700
	.4byte 0x4D544D5F
	.4byte 0x44454349
	.4byte 0x44450081
	.4byte 0x40235030
	.4byte 0x3238004D
	.4byte 0x544D5F43
	.4byte 0x414E4345
	.4byte 0x4C005346
	.4byte 0x585F5359
	.4byte 0x535F4355
	.4byte 0x52534F52
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4D4F5645
	.4byte 0x31002350
	.4byte 0x30333500
	.4byte 0x4D544D5F
	.4byte 0x52455455
	.4byte 0x524E0077
	.4byte 0x696E646F
	.4byte 0x772F7472
	.4byte 0x69616C6D
	.4byte 0x656E752E
	.4byte 0x74706C00
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415031
	.4byte 0x5F455800
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415032
	.4byte 0x5F455800
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415033
	.4byte 0x5F455800
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415034
	.4byte 0x5F455800
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415035
	.4byte 0x5F455800
	.4byte 0x4D544D5F
	.4byte 0x5452495F
	.4byte 0x4D415036
	.4byte 0x5F455800
	.4byte 0x4D544D5F
	.4byte 0x4E415649
	.4byte 0x5F53454C
	.4byte 0x45435400
	.4byte 0x4D544D5F
	.4byte 0x4E415649
	.4byte 0x5F4F4B00
	.4byte 0x4D544D5F
	.4byte 0x59455300
	.4byte 0x4D544D5F
	.4byte 0x4E4F0000
.endobj lbl_80280D94

# .rodata:0x194C8 | 0x80281028 | size: 0x50
.obj lbl_80281028, global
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
	.4byte 0x6368002D
	.4byte 0x00430042
	.4byte 0x00410082
	.4byte 0xC882B500
	.4byte 0x8376838C
	.4byte 0x83438384
	.4byte 0x815B0082
	.4byte 0x62826F00
.endobj lbl_80281028

# .rodata:0x19518 | 0x80281078 | size: 0x15
.obj lbl_80281078, global
	.string "ending/staffroll.bin"
.endobj lbl_80281078

# .rodata:0x1952D | 0x8028108D | size: 0x19
.obj lbl_8028108D, global
	.string "ending/staffroll_noa.bin"
.endobj lbl_8028108D

# .rodata:0x19546 | 0x802810A6 | size: 0x19
.obj lbl_802810A6, global
	.string "ending/staffroll_noe.bin"
.endobj lbl_802810A6

# .rodata:0x1955F | 0x802810BF | size: 0xE
.obj lbl_802810BF, global
	.string "StaffRollProc"
.endobj lbl_802810BF

# .rodata:0x1956D | 0x802810CD | size: 0xE
.obj lbl_802810CD, global
	.string "WarRecordProc"
.endobj lbl_802810CD

# .rodata:0x1957B | 0x802810DB | size: 0x17
.obj lbl_802810DB, global
	.string "ending/ind_war_rec.tpl"
.endobj lbl_802810DB

# .rodata:0x19592 | 0x802810F2 | size: 0x1A
.obj lbl_802810F2, global
	.string "ending/ind_war_rec_en.tpl"
.endobj lbl_802810F2

# .rodata:0x195AC | 0x8028110C | size: 0x1A
.obj lbl_8028110C, global
	.string "ending/ind_war_rec_de.tpl"
.endobj lbl_8028110C

# .rodata:0x195C6 | 0x80281126 | size: 0x1A
.obj lbl_80281126, global
	.string "ending/ind_war_rec_fr.tpl"
.endobj lbl_80281126

# .rodata:0x195E0 | 0x80281140 | size: 0x1A
.obj lbl_80281140, global
	.string "ending/ind_war_rec_es.tpl"
.endobj lbl_80281140

# .rodata:0x195FA | 0x8028115A | size: 0x1A
.obj lbl_8028115A, global
	.string "ending/ind_war_rec_it.tpl"
.endobj lbl_8028115A

# .rodata:0x19614 | 0x80281174 | size: 0x18
.obj lbl_80281174, global
	.string "IndividualWarRecordProc"
.endobj lbl_80281174

# .rodata:0x1962C | 0x8028118C | size: 0x16
.obj lbl_8028118C, global
	.string "ending/RectFinale.bin"
.endobj lbl_8028118C

# .rodata:0x19642 | 0x802811A2 | size: 0x19
.obj lbl_802811A2, global
	.string "ending/RectFinale_en.bin"
.endobj lbl_802811A2

# .rodata:0x1965B | 0x802811BB | size: 0x19
.obj lbl_802811BB, global
	.string "ending/RectFinale_de.bin"
.endobj lbl_802811BB

# .rodata:0x19674 | 0x802811D4 | size: 0x19
.obj lbl_802811D4, global
	.string "ending/RectFinale_fr.bin"
.endobj lbl_802811D4

# .rodata:0x1968D | 0x802811ED | size: 0x19
.obj lbl_802811ED, global
	.string "ending/RectFinale_es.bin"
.endobj lbl_802811ED

# .rodata:0x196A6 | 0x80281206 | size: 0x19
.obj lbl_80281206, global
	.string "ending/RectFinale_it.bin"
.endobj lbl_80281206

# .rodata:0x196BF | 0x8028121F | size: 0x201
.obj lbl_8028121F, global
	.4byte 0x46696E61
	.4byte 0x6C65007A
	.4byte 0x6D61702F
	.4byte 0x636F6D6D
	.4byte 0x6F6E2E63
	.4byte 0x6D700045
	.4byte 0x6E64696E
	.4byte 0x6700454E
	.4byte 0x44494E47
	.4byte 0x5F4D454D
	.4byte 0x00454E44
	.4byte 0x494E475F
	.4byte 0x46494C45
	.4byte 0x00536372
	.4byte 0x69707473
	.4byte 0x2F656E64
	.4byte 0x696E672E
	.4byte 0x636D6200
	.4byte 0x6D657373
	.4byte 0x2F656E64
	.4byte 0x696E672E
	.4byte 0x6D004772
	.4byte 0x616E6446
	.4byte 0x696E616C
	.4byte 0x65005249
	.4byte 0x445F454E
	.4byte 0x445F5241
	.4byte 0x4E4B3030
	.4byte 0x00524944
	.4byte 0x5F454E44
	.4byte 0x5F257300
	.4byte 0x5249445F
	.4byte 0x454E445F
	.4byte 0x52414E4B
	.4byte 0x25303264
	.4byte 0x00524944
	.4byte 0x5F454E44
	.4byte 0x5F495752
	.4byte 0x5F424700
	.4byte 0x5249445F
	.4byte 0x454E445F
	.4byte 0x49575200
	.4byte 0x25732025
	.4byte 0x3264004D
	.4byte 0x45445F52
	.4byte 0x45435F4C
	.4byte 0x56002534
	.4byte 0x64202573
	.4byte 0x004D4544
	.4byte 0x5F524543
	.4byte 0x5F57494E
	.4byte 0x004D4544
	.4byte 0x5F444945
	.4byte 0x445F4348
	.4byte 0x41503F3F
	.4byte 0x004D4544
	.4byte 0x5F444945
	.4byte 0x445F4348
	.4byte 0x41502530
	.4byte 0x32640025
	.4byte 0x73202564
	.4byte 0x20202564
	.4byte 0x20257300
	.4byte 0x5249445F
	.4byte 0x454E445F
	.4byte 0x57525F42
	.4byte 0x47005249
	.4byte 0x445F454E
	.4byte 0x445F5752
	.4byte 0x004D4544
	.4byte 0x5F434841
	.4byte 0x5030305F
	.4byte 0x54414700
	.4byte 0x4D45445F
	.4byte 0x43484150
	.4byte 0x30305F54
	.4byte 0x49544C45
	.4byte 0x004D4544
	.4byte 0x5F434841
	.4byte 0x50253032
	.4byte 0x645F5441
	.4byte 0x47004D45
	.4byte 0x445F4348
	.4byte 0x41502530
	.4byte 0x32645F54
	.4byte 0x49544C45
	.4byte 0x00253264
	.4byte 0x00257300
	.4byte 0x4D45445F
	.4byte 0x5245435F
	.4byte 0x5455524E
	.4byte 0x00253032
	.4byte 0x643A2530
	.4byte 0x32643A25
	.4byte 0x30326400
	.4byte 0x454E445F
	.4byte 0x53544146
	.4byte 0x46524F4C
	.4byte 0x4C5F4C49
	.4byte 0x4E455300
	.4byte 0x454E445F
	.4byte 0x53544146
	.4byte 0x46524F4C
	.4byte 0x4C5F5354
	.4byte 0x52530023
	.4byte 0x46303425
	.4byte 0x73007665
	.4byte 0x63746F72
	.4byte 0x3A3A696E
	.4byte 0x73657274
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A004D
	.4byte 0x656D6F72
	.4byte 0x7920616C
	.4byte 0x6C6F6361
	.4byte 0x74696F6E
	.4byte 0x20666169
	.4byte 0x6C757265
	.4byte 0x00766563
	.4byte 0x746F723A
	.4byte 0x3A726573
	.4byte 0x65727665
	.4byte 0x206C656E
	.4byte 0x67746820
	.4byte 0x6572726F
	.4byte 0x720A0000
	.byte 0x00
.endobj lbl_8028121F

# .rodata:0x198C0 | 0x80281420 | size: 0x33
.obj lbl_80281420, global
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
.endobj lbl_80281420

# .rodata:0x198F3 | 0x80281453 | size: 0x58
.obj lbl_80281453, global
	.4byte 0x83668342
	.4byte 0x8358834E
	.4byte 0x834A836F
	.4byte 0x815B82AA
	.4byte 0x8A4A82A2
	.4byte 0x82C482A2
	.4byte 0x82DC82B7
	.4byte 0x81420A0A
	.4byte 0x8351815B
	.4byte 0x838082F0
	.4byte 0x91B182AF
	.4byte 0x82E98FEA
	.4byte 0x8D8782CD
	.4byte 0x81410A83
	.4byte 0x66834283
	.4byte 0x58834E83
	.4byte 0x4A836F81
	.4byte 0x5B82F095
	.4byte 0xC282DF82
	.4byte 0xC482AD82
	.4byte 0xBE82B382
	.4byte 0xA2814200
.endobj lbl_80281453

# .rodata:0x1994B | 0x802814AB | size: 0x41
.obj lbl_802814AB, global
	.4byte 0x83748340
	.4byte 0x83438341
	.4byte 0x815B8347
	.4byte 0x83808375
	.4byte 0x838C8380
	.4byte 0x20919389
	.4byte 0x8A82CC8B
	.4byte 0x4F90D582
	.4byte 0xCC0A8366
	.4byte 0x83428358
	.4byte 0x834E82F0
	.4byte 0x835A8362
	.4byte 0x836782B5
	.4byte 0x82C482AD
	.4byte 0x82BE82B3
	.4byte 0x82A28142
	.byte 0x00
.endobj lbl_802814AB

# .rodata:0x1998C | 0x802814EC | size: 0x4E
.obj lbl_802814EC, global
	.4byte 0x83668342
	.4byte 0x8358834E
	.4byte 0x82F093C7
	.4byte 0x82DF82DC
	.4byte 0x82B982F1
	.4byte 0x82C582B5
	.4byte 0x82BD8142
	.4byte 0x0A0A82AD
	.4byte 0x82ED82B5
	.4byte 0x82AD82CD
	.4byte 0x8141967B
	.4byte 0x91CC82CC
	.4byte 0x8EE688B5
	.4byte 0x90E096BE
	.4byte 0x8F9182F0
	.4byte 0x0A82A893
	.4byte 0xC782DD82
	.4byte 0xAD82BE82
	.4byte 0xB382A281
	.2byte 0x4200
.endobj lbl_802814EC

# .rodata:0x199DA | 0x8028153A | size: 0x6B
.obj lbl_8028153A, global
	.4byte 0x83478389
	.4byte 0x815B82AA
	.4byte 0x94AD90B6
	.4byte 0x82B582DC
	.4byte 0x82B582BD
	.4byte 0x81420A0A
	.4byte 0x967B91CC
	.4byte 0x82CC8370
	.4byte 0x838F815B
	.4byte 0x837B835E
	.4byte 0x839382F0
	.4byte 0x899F82B5
	.4byte 0x82C49364
	.4byte 0x8CB982F0
	.4byte 0x4F464682
	.4byte 0xC982B581
	.4byte 0x410A967B
	.4byte 0x91CC82CC
	.4byte 0x8EE688B5
	.4byte 0x90E096BE
	.4byte 0x8F9182CC
	.4byte 0x8E778EA6
	.4byte 0x82C98F5D
	.4byte 0x82C182C4
	.4byte 0x82AD82BE
	.4byte 0x82B382A2
	.byte 0x81, 0x42, 0x00
.endobj lbl_8028153A

# .rodata:0x19A45 | 0x802815A5 | size: 0x57
.obj lbl_802815A5, global
	.string "The Disc Cover is open.\nIf you want to continue the game,\nplease close the Disc Cover."
.endobj lbl_802815A5

# .rodata:0x19A9C | 0x802815FC | size: 0x3D
.obj lbl_802815FC, global
	.string "Please insert\nthe \"Fire Emblem: Path of Radiance\"\nGame Disc."
.endobj lbl_802815FC

# .rodata:0x19AD9 | 0x80281639 | size: 0x6D
.obj lbl_80281639, global
	.string "The Game Disc could not be read.\nPlease read the Nintendo GameCube\nInstruction Booklet for more\ninformation."
.endobj lbl_80281639

# .rodata:0x19B46 | 0x802816A6 | size: 0x7B
.obj lbl_802816A6, global
	.string "An error has occurred.\nTurn the power off and refer to\nthe Nintendo GameCube\nInstruction Booklet\nfor further instructions."
.endobj lbl_802816A6

# .rodata:0x19BC1 | 0x80281721 | size: 0x5E
.obj lbl_80281721, global
	.4byte 0x44657220
	.4byte 0x44697363
	.4byte 0x2D446563
	.4byte 0x6B656C20
	.4byte 0x69737420
	.4byte 0x6765F666
	.4byte 0x666E6574
	.4byte 0x2E0A4269
	.4byte 0x74746520
	.4byte 0x64656E20
	.4byte 0x44697363
	.4byte 0x2D446563
	.4byte 0x6B656C20
	.4byte 0x7363686C
	.4byte 0x6965DF65
	.4byte 0x6E2C0A75
	.4byte 0x6D206D69
	.4byte 0x74206465
	.4byte 0x6D205370
	.4byte 0x69656C20
	.4byte 0x666F7274
	.4byte 0x7A756661
	.4byte 0x6872656E
	.2byte 0x2E00
.endobj lbl_80281721

# .rodata:0x19C1F | 0x8028177F | size: 0x2C
.obj lbl_8028177F, global
	.string "Bitte legen Sie die \"Fire Emblem\" Disc ein."
.endobj lbl_8028177F

# .rodata:0x19C4B | 0x802817AB | size: 0x90
.obj lbl_802817AB, global
	.string "Diese Game Disc kann\nnicht gelesen werden.\nBitte lesen Sie die\nBedienungsanleitung des\nNintendo GameCube, um weitere\nInformationen zu erhalten."
.endobj lbl_802817AB

# .rodata:0x19CDB | 0x8028183B | size: 0x96
.obj lbl_8028183B, global
	.string "Ein Fehler ist aufgetreten.\nBitte schalten Sie den\nNintendo GameCube aus und lesen\nSie die Bedienungsanleitung,\num weitere Informationen zu erhalten."
.endobj lbl_8028183B

# .rodata:0x19D71 | 0x802818D1 | size: 0x4F
.obj lbl_802818D1, global
	.4byte 0x4C652063
	.4byte 0x6F757665
	.4byte 0x72636C65
	.4byte 0x20657374
	.4byte 0x206F7576
	.4byte 0x6572742E
	.4byte 0x0A506F75
	.4byte 0x7220636F
	.4byte 0x6E74696E
	.4byte 0x75657220
	.4byte 0xE0206A6F
	.4byte 0x7565722C
	.4byte 0x0A766575
	.4byte 0x696C6C65
	.4byte 0x7A206665
	.4byte 0x726D6572
	.4byte 0x206C6520
	.4byte 0x636F7576
	.4byte 0x6572636C
	.byte 0x65, 0x2E, 0x00
.endobj lbl_802818D1

# .rodata:0x19DC0 | 0x80281920 | size: 0x2A
.obj lbl_80281920, global
	.4byte 0x56657569
	.4byte 0x6C6C657A
	.4byte 0x20696E73
	.4byte 0xE9726572
	.4byte 0x206C6520
	.4byte 0x64697371
	.4byte 0x75652022
	.4byte 0x46697265
	.4byte 0x20456D62
	.4byte 0x6C656D22
	.2byte 0x2E00
.endobj lbl_80281920

# .rodata:0x19DEA | 0x8028194A | size: 0x82
.obj lbl_8028194A, global
	.4byte 0x4C61206C
	.4byte 0x65637475
	.4byte 0x72652064
	.4byte 0x75206469
	.4byte 0x73717565
	.4byte 0x20612065
	.4byte 0x63686F75
	.4byte 0x652E0A56
	.4byte 0x6575696C
	.4byte 0x6C657A20
	.4byte 0x766F7573
	.4byte 0x2072E966
	.4byte 0xE9726572
	.4byte 0x0A617520
	.4byte 0x6D616E75
	.4byte 0x656C2064
	.4byte 0x27696E73
	.4byte 0x74727563
	.4byte 0x74696F6E
	.4byte 0x730A4E69
	.4byte 0x6E74656E
	.4byte 0x646F2047
	.4byte 0x616D6543
	.4byte 0x75626520
	.4byte 0x706F7572
	.4byte 0x0A646520
	.4byte 0x706C7573
	.4byte 0x20616D70
	.4byte 0x6C657320
	.4byte 0x696E666F
	.4byte 0x726D6174
	.4byte 0x696F6E73
	.2byte 0x2E00
.endobj lbl_8028194A

# .rodata:0x19E6C | 0x802819CC | size: 0x8A
.obj lbl_802819CC, global
	.4byte 0x556E6520
	.4byte 0x65727265
	.4byte 0x75722065
	.4byte 0x73742073
	.4byte 0x75727665
	.4byte 0x6E75652E
	.4byte 0x0A457465
	.4byte 0x69676E65
	.4byte 0x7A206C61
	.4byte 0x20636F6E
	.4byte 0x736F6C65
	.4byte 0x20657420
	.4byte 0x72E966E9
	.4byte 0x72657A2D
	.4byte 0x766F7573
	.4byte 0x0A617520
	.4byte 0x6D616E75
	.4byte 0x656C2064
	.4byte 0x27696E73
	.4byte 0x74727563
	.4byte 0x74696F6E
	.4byte 0x730A4E69
	.4byte 0x6E74656E
	.4byte 0x646F2047
	.4byte 0x616D6543
	.4byte 0x75626520
	.4byte 0x706F7572
	.4byte 0x0A646520
	.4byte 0x706C7573
	.4byte 0x20616D70
	.4byte 0x6C657320
	.4byte 0x696E666F
	.4byte 0x726D6174
	.4byte 0x696F6E73
	.2byte 0x2E00
.endobj lbl_802819CC

# .rodata:0x19EF6 | 0x80281A56 | size: 0x47
.obj lbl_80281A56, global
	.4byte 0x4C612074
	.4byte 0x61706120
	.4byte 0x657374E1
	.4byte 0x20616269
	.4byte 0x65727461
	.4byte 0x2E0A5369
	.4byte 0x20717569
	.4byte 0x65726573
	.4byte 0x20736567
	.4byte 0x75697220
	.4byte 0x6A756761
	.4byte 0x6E646F2C
	.4byte 0x0A646562
	.4byte 0x65732063
	.4byte 0x65727261
	.4byte 0x72206C61
	.4byte 0x20746170
	.byte 0x61, 0x2E, 0x00
.endobj lbl_80281A56

# .rodata:0x19F3D | 0x80281A9D | size: 0x22
.obj lbl_80281A9D, global
	.string "Coloca el disco de \"Fire Emblem\"."
.endobj lbl_80281A9D

# .rodata:0x19F5F | 0x80281ABF | size: 0x72
.obj lbl_80281ABF, global
	.string "No se puede leer el disco.\nConsulta el manual\nde instrucciones de\nNintendo GameCube para\nobtener mas informacion."
.endobj lbl_80281ABF

# .rodata:0x19FD1 | 0x80281B31 | size: 0x84
.obj lbl_80281B31, global
	.4byte 0x53652068
	.4byte 0x61207072
	.4byte 0x6F647563
	.4byte 0x69646F20
	.4byte 0x756E2065
	.4byte 0x72726F72
	.4byte 0x2E0A4170
	.4byte 0x61676120
	.4byte 0x6C612063
	.4byte 0x6F6E736F
	.4byte 0x6C612079
	.4byte 0x20636F6E
	.4byte 0x73756C74
	.4byte 0x610A656C
	.4byte 0x206D616E
	.4byte 0x75616C20
	.4byte 0x64652069
	.4byte 0x6E737472
	.4byte 0x75636369
	.4byte 0x6F6E6573
	.4byte 0x2064650A
	.4byte 0x4E696E74
	.4byte 0x656E646F
	.4byte 0x2047616D
	.4byte 0x65437562
	.4byte 0x65207061
	.4byte 0x72610A6F
	.4byte 0x6274656E
	.4byte 0x6572206D
	.4byte 0xE1732069
	.4byte 0x6E666F72
	.4byte 0x6D616369
	.4byte 0xF36E2E00
.endobj lbl_80281B31

# .rodata:0x1A055 | 0x80281BB5 | size: 0x5E
.obj lbl_80281BB5, global
	.4byte 0x496C2063
	.4byte 0x6F706572
	.4byte 0x6368696F
	.4byte 0x2064656C
	.4byte 0x20646973
	.4byte 0x636F20E8
	.4byte 0x20617065
	.4byte 0x72746F2E
	.4byte 0x0A536520
	.4byte 0x76756F69
	.4byte 0x2070726F
	.4byte 0x73656775
	.4byte 0x69726520
	.4byte 0x6E656C20
	.4byte 0x67696F63
	.4byte 0x6F2C0A63
	.4byte 0x68697564
	.4byte 0x6920696C
	.4byte 0x20636F70
	.4byte 0x65726368
	.4byte 0x696F2064
	.4byte 0x656C2064
	.4byte 0x6973636F
	.2byte 0x2E00
.endobj lbl_80281BB5

# .rodata:0x1A0B3 | 0x80281C13 | size: 0x2B
.obj lbl_80281C13, global
	.string "Inserisci il disco di gioco \"Fire Emblem\"."
.endobj lbl_80281C13

# .rodata:0x1A0DE | 0x80281C3E | size: 0x7A
.obj lbl_80281C3E, global
	.string "Impossibile leggere il disco di gioco.\nPer ulteriori indicazioni consulta\nil manuale di istruzioni del\nNintendo GameCube."
.endobj lbl_80281C3E

# .rodata:0x1A158 | 0x80281CB8 | size: 0x77
.obj lbl_80281CB8, global
	.4byte 0x536920E8
	.4byte 0x20766572
	.4byte 0x69666963
	.4byte 0x61746F20
	.4byte 0x756E2065
	.4byte 0x72726F72
	.4byte 0x652E0A53
	.4byte 0x7065676E
	.4byte 0x69206520
	.4byte 0x636F6E73
	.4byte 0x756C7461
	.4byte 0x20696C20
	.4byte 0x6D616E75
	.4byte 0x616C650A
	.4byte 0x64692069
	.4byte 0x73747275
	.4byte 0x7A696F6E
	.4byte 0x69206465
	.4byte 0x6C0A4E69
	.4byte 0x6E74656E
	.4byte 0x646F2047
	.4byte 0x616D6543
	.4byte 0x75626520
	.4byte 0x7065720A
	.4byte 0x756C7465
	.4byte 0x72696F72
	.4byte 0x6920696E
	.4byte 0x64696361
	.4byte 0x7A696F6E
	.byte 0x69, 0x2E, 0x00
.endobj lbl_80281CB8

# .rodata:0x1A1CF | 0x80281D2F | size: 0x48
.obj lbl_80281D2F, global
	.string "De disc-deksel is open.\nSluit de disc-deksel als je verder wilt spelen."
.endobj lbl_80281D2F

# .rodata:0x1A217 | 0x80281D77 | size: 0x27
.obj lbl_80281D77, global
	.string "Plaats de spel-disc met \"Fire Emblem\"."
.endobj lbl_80281D77

# .rodata:0x1A23E | 0x80281D9E | size: 0x69
.obj lbl_80281D9E, global
	.string "De spel-disc kon niet worden gelezen.\nLees de handleiding van de Nintendo GameCube\nvoor meer informatie."
.endobj lbl_80281D9E

# .rodata:0x1A2A7 | 0x80281E07 | size: 0xC1
.obj lbl_80281E07, global
	.4byte 0x45722069
	.4byte 0x73206565
	.4byte 0x6E20666F
	.4byte 0x7574206F
	.4byte 0x70676574
	.4byte 0x72656465
	.4byte 0x6E2E0A5A
	.4byte 0x65742064
	.4byte 0x65204E69
	.4byte 0x6E74656E
	.4byte 0x646F2047
	.4byte 0x616D6543
	.4byte 0x75626520
	.4byte 0x75697420
	.4byte 0x656E2072
	.4byte 0x61616470
	.4byte 0x6C656567
	.4byte 0x0A646520
	.4byte 0x68616E64
	.4byte 0x6C656964
	.4byte 0x696E6720
	.4byte 0x76616E20
	.4byte 0x6465204E
	.4byte 0x696E7465
	.4byte 0x6E646F20
	.4byte 0x47616D65
	.4byte 0x43756265
	.4byte 0x0A766F6F
	.4byte 0x72206E61
	.4byte 0x64657265
	.4byte 0x20696E73
	.4byte 0x74727563
	.4byte 0x74696573
	.4byte 0x2E000074
	.4byte 0x7265653A
	.4byte 0x3A696E73
	.4byte 0x65727420
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
	.byte 0x00
.endobj lbl_80281E07

# .rodata:0x1A368 | 0x80281EC8 | size: 0x6
.obj lbl_80281EC8, global
	.string "E_S2D"
.endobj lbl_80281EC8

# .rodata:0x1A36E | 0x80281ECE | size: 0x6
.obj lbl_80281ECE, global
	.string "E_C2D"
.endobj lbl_80281ECE

# .rodata:0x1A374 | 0x80281ED4 | size: 0x2C
.obj lbl_80281ED4, global
	.4byte 0x455F5361
	.4byte 0x6E64007A
	.4byte 0x6D61702F
	.4byte 0x636F6D6D
	.4byte 0x6F6E2E74
	.4byte 0x706C0067
	.4byte 0x6D61702F
	.4byte 0x676D6170
	.4byte 0x2E74706C
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80281ED4

# .rodata:0x1A3A0 | 0x80281F00 | size: 0x8
.obj lbl_80281F00, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_80281F00

# .rodata:0x1A3A8 | 0x80281F08 | size: 0x10
.obj lbl_80281F08, global
	.string "ProgressiveProc"
.endobj lbl_80281F08

# .rodata:0x1A3B8 | 0x80281F18 | size: 0xF0
.obj lbl_80281F18, global
	.4byte 0x50726F67
	.4byte 0x72657373
	.4byte 0x6976654D
	.4byte 0x65737361
	.4byte 0x67655072
	.4byte 0x6F63004D
	.4byte 0x4553535F
	.4byte 0x50524F47
	.4byte 0x5F50524F
	.4byte 0x47004D45
	.4byte 0x53535F50
	.4byte 0x524F475F
	.4byte 0x494E5452
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x70726F67
	.4byte 0x72657373
	.4byte 0x6976652E
	.4byte 0x74706C00
	.4byte 0x4D657373
	.4byte 0x2F766964
	.4byte 0x656F6D6F
	.4byte 0x64652E6D
	.4byte 0x004C4F47
	.4byte 0x4F004D45
	.4byte 0x53535F50
	.4byte 0x524F475F
	.4byte 0x59455300
	.4byte 0x4D455353
	.4byte 0x5F50524F
	.4byte 0x475F4E4F
	.4byte 0x004D4553
	.4byte 0x535F5052
	.4byte 0x4F475F41
	.4byte 0x534B0044
	.4byte 0x65666175
	.4byte 0x6C744D65
	.4byte 0x6E754974
	.4byte 0x656D0053
	.4byte 0x46585F53
	.4byte 0x59535F53
	.4byte 0x454C4543
	.4byte 0x54330053
	.4byte 0x46585F53
	.4byte 0x59535F41
	.4byte 0x54545F57
	.4byte 0x494E444F
	.4byte 0x575F4F50
	.4byte 0x454E3100
	.4byte 0x5346585F
	.4byte 0x5359535F
	.4byte 0x4154545F
	.4byte 0x57494E44
	.4byte 0x4F575F43
	.4byte 0x4C4F5345
	.4byte 0x31004465
	.4byte 0x6661756C
	.4byte 0x744D656E
	.4byte 0x75000000
	.4byte 0x00000000
.endobj lbl_80281F18

# .rodata:0x1A4A8 | 0x80282008 | size: 0x98
.obj lbl_80282008, global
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
	.4byte 0x63680023
	.4byte 0x46303225
	.4byte 0x648CC282
	.4byte 0xCC836681
	.4byte 0x5B835E82
	.4byte 0xF0834183
	.4byte 0x62837683
	.4byte 0x66815B83
	.4byte 0x67928682
	.4byte 0xC582B700
	.4byte 0x23463032
	.4byte 0x8358838D
	.4byte 0x83628367
	.4byte 0x826082CC
	.4byte 0x83818382
	.4byte 0x838A815B
	.4byte 0x834A815B
	.4byte 0x836882E2
	.4byte 0x93648CB9
	.4byte 0x82C99047
	.4byte 0x82E782C8
	.4byte 0x82A282C5
	.4byte 0x82AD82BE
	.4byte 0x82B382A2
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80282008

# .rodata:0x1A540 | 0x802820A0 | size: 0x18
.obj lbl_802820A0, global
	.4byte 0x46616365
	.4byte 0x5265734D
	.4byte 0x616E0066
	.4byte 0x6163652F
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_802820A0

# .rodata:0x1A558 | 0x802820B8 | size: 0x8
.obj lbl_802820B8, global
	.4byte 0x2D004300
	.4byte 0x42004100
.endobj lbl_802820B8

# .rodata:0x1A560 | 0x802820C0 | size: 0xE
.obj lbl_802820C0, global
	.string "EuRgb60HzProc"
.endobj lbl_802820C0

# .rodata:0x1A56E | 0x802820CE | size: 0x18A
.obj lbl_802820CE, global
	.4byte 0x45755267
	.4byte 0x62363048
	.4byte 0x7A4D6573
	.4byte 0x73616765
	.4byte 0x50726F63
	.4byte 0x004D4553
	.4byte 0x535F4555
	.4byte 0x52474236
	.4byte 0x30485A5F
	.4byte 0x3630485A
	.4byte 0x004D4553
	.4byte 0x535F4555
	.4byte 0x52474236
	.4byte 0x30485A5F
	.4byte 0x3530485A
	.4byte 0x0077696E
	.4byte 0x646F772F
	.4byte 0x65757267
	.4byte 0x62363068
	.4byte 0x7A2E7470
	.4byte 0x6C004D65
	.4byte 0x73732F76
	.4byte 0x6964656F
	.4byte 0x6D6F6465
	.4byte 0x2E6D004C
	.4byte 0x4F474F00
	.4byte 0x4D455353
	.4byte 0x5F455552
	.4byte 0x47423630
	.4byte 0x485A5F59
	.4byte 0x4553004D
	.4byte 0x4553535F
	.4byte 0x45555247
	.4byte 0x42363048
	.4byte 0x5A5F4E4F
	.4byte 0x004D4553
	.4byte 0x535F4555
	.4byte 0x52474236
	.4byte 0x30485A5F
	.4byte 0x41534B00
	.4byte 0x23452573
	.4byte 0x00446566
	.4byte 0x61756C74
	.4byte 0x4D656E75
	.4byte 0x4974656D
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F53454C
	.4byte 0x45435433
	.4byte 0x00534658
	.4byte 0x5F535953
	.4byte 0x5F415454
	.4byte 0x5F57494E
	.4byte 0x444F575F
	.4byte 0x4F50454E
	.4byte 0x31005346
	.4byte 0x585F5359
	.4byte 0x535F4154
	.4byte 0x545F5749
	.4byte 0x4E444F57
	.4byte 0x5F434C4F
	.4byte 0x53453100
	.4byte 0x44656661
	.4byte 0x756C744D
	.4byte 0x656E7500
	.4byte 0x62617369
	.4byte 0x635F7374
	.4byte 0x72696E67
	.4byte 0x3A3A6170
	.4byte 0x70656E64
	.4byte 0x20726573
	.4byte 0x756C7473
	.4byte 0x20696E20
	.4byte 0x73747269
	.4byte 0x6E67203E
	.4byte 0x206D6178
	.4byte 0x5F73697A
	.4byte 0x65006261
	.4byte 0x7369635F
	.4byte 0x73747269
	.4byte 0x6E673A3A
	.4byte 0x6C656E67
	.4byte 0x74682065
	.4byte 0x72726F72
	.4byte 0x2E202052
	.4byte 0x6573697A
	.4byte 0x696E6720
	.4byte 0x6F757420
	.4byte 0x6F662072
	.4byte 0x616E6765
	.4byte 0x0A004D65
	.4byte 0x6D6F7279
	.4byte 0x20616C6C
	.4byte 0x6F636174
	.4byte 0x696F6E20
	.4byte 0x6661696C
	.4byte 0x75726500
	.4byte 0x00000000
	.2byte 0x0000
.endobj lbl_802820CE

# .rodata:0x1A6F8 | 0x80282258 | size: 0x10
.obj lbl_80282258, global
	.4byte 0x00000001
	.4byte 0x00000002
	.4byte 0x00000000
	.4byte 0x00000000
.endobj lbl_80282258

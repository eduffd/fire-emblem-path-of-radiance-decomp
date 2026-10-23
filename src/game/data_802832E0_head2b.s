.include "macros.inc"
.file "data_802832E0_head2b.s"

# 0x80285654..0x80285A50 | size: 0x3FC
# Tail of the data_802832E0_head2 fragment after the fn_80033F18 table carve (DECISIONS row 584);
# start is 4-aligned only, so the section stays at .balign 4.
.data
.balign 4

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


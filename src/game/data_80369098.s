.include "macros.inc"
.file "data_80369098.s"

# data_80369098.s - game .sdata2 band head: .sdata2 0x80369098-0x80369118 (0x80).
# Split out of game/data_80368F00.c by the wave-36 conversion lane 9090
# (row-722 three-way recipe): the 8B lbl_80369090 dance-magic home moves to
# game/fn_80053F68.c, whose compiler-emitted pool literal lands exactly there;
# this TU keeps every later constant at its unchanged address. Layout and pads
# inherited from the data_80368F00.c split. Re-split by wave-5 lane c5e4r: the
# 8B lbl_803693C8 dance-magic home moves to game/fn_8007C968.c (row-722
# recipe again) and the tail band 0x803693D0-0x803699F0 moves out to
# game/data_803693D0.c. Re-split by wave-20 lane w20-g80057e5c: the 8B
# lbl_80369118 int-to-float dance-magic home moves to game/fn_80057E98.c
# (row-599 TU-local law, row-722 recipe again) and the tail band
# 0x80369120-0x803693C8 moves out to game/data_80369120.c; the C TU becomes
# .s so the zero-size lbl_80369118 label at the band end can pin the symbol
# address for the auto-units' sda21 relocs (mwcc rejects zero-size arrays).

.section .sdata2, "a"
.balign 8

# .sdata2:0x0 | 0x80369098 | size: 0x4
.obj lbl_80369098, global
	.4byte 0x3F000000
.endobj lbl_80369098

# .sdata2:0x4 | 0x8036909C | size: 0x4
.obj lbl_8036909C, global
	.4byte 0xBD4CCCCD
.endobj lbl_8036909C

# .sdata2:0x8 | 0x803690A0 | size: 0x4
.obj lbl_803690A0, global
	.4byte 0x4096CBE4
.endobj lbl_803690A0

# .sdata2:0xC | 0x803690A4 | size: 0x4
.obj lbl_803690A4, global
	.4byte 0x42C80000
.endobj lbl_803690A4

# .sdata2:0x10 | 0x803690A8 | size: 0x4
.obj lbl_803690A8, global
	.4byte 0x43A00000
.endobj lbl_803690A8

# .sdata2:0x14 | 0x803690AC | size: 0x4
.obj lbl_803690AC, global
	.4byte 0x43700000
.endobj lbl_803690AC

# .sdata2:0x18 | 0x803690B0 | size: 0x4
.obj lbl_803690B0, global
	.4byte 0x3C8EFA35
.endobj lbl_803690B0

# .sdata2:0x1C | 0x803690B4 | size: 0x4 (gap)
.obj gap_803690B4, global
.hidden gap_803690B4
	.4byte 0x00000000
.endobj gap_803690B4

# .sdata2:0x20 | 0x803690B8 | size: 0x8
.obj lbl_803690B8, global
	.8byte 0x3FB999999999999A
.endobj lbl_803690B8

# .sdata2:0x28 | 0x803690C0 | size: 0x4
.obj lbl_803690C0, global
	.4byte 0x43480000
.endobj lbl_803690C0

# .sdata2:0x2C | 0x803690C4 | size: 0x4
.obj lbl_803690C4, global
	.4byte 0x437F0000
.endobj lbl_803690C4

# .sdata2:0x30 | 0x803690C8 | size: 0x4
.obj lbl_803690C8, global
	.4byte 0x41F00000
.endobj lbl_803690C8

# .sdata2:0x34 | 0x803690CC | size: 0x4
.obj lbl_803690CC, global
	.4byte 0xC61C4000
.endobj lbl_803690CC

# .sdata2:0x38 | 0x803690D0 | size: 0x4
.obj lbl_803690D0, global
	.4byte 0x2020FFFF
.endobj lbl_803690D0

# .sdata2:0x3C | 0x803690D4 | size: 0x4
.obj lbl_803690D4, global
	.4byte 0x80808000
.endobj lbl_803690D4

# .sdata2:0x40 | 0x803690D8 | size: 0x4
.obj lbl_803690D8, global
	.4byte 0x000000FF
.endobj lbl_803690D8

# .sdata2:0x44 | 0x803690DC | size: 0x4
.obj lbl_803690DC, global
	.4byte 0x000000FF
.endobj lbl_803690DC

# .sdata2:0x48 | 0x803690E0 | size: 0x4
.obj lbl_803690E0, global
	.4byte 0x000000FF
.endobj lbl_803690E0

# .sdata2:0x4C | 0x803690E4 | size: 0x4
.obj lbl_803690E4, global
	.4byte 0x000000FF
.endobj lbl_803690E4

# .sdata2:0x50 | 0x803690E8 | size: 0x4
.obj lbl_803690E8, global
	.4byte 0x000000FF
.endobj lbl_803690E8

# .sdata2:0x54 | 0x803690EC | size: 0x4
.obj lbl_803690EC, global
	.4byte 0x000000FF
.endobj lbl_803690EC

# .sdata2:0x58 | 0x803690F0 | size: 0x4
.obj lbl_803690F0, global
	.4byte 0x000000FF
.endobj lbl_803690F0

# .sdata2:0x5C | 0x803690F4 | size: 0x4
.obj lbl_803690F4, global
	.4byte 0x000000FF
.endobj lbl_803690F4

# .sdata2:0x60 | 0x803690F8 | size: 0x4
.obj lbl_803690F8, global
	.4byte 0x000000FF
.endobj lbl_803690F8

# .sdata2:0x64 | 0x803690FC | size: 0x4
.obj lbl_803690FC, global
	.4byte 0x000000FF
.endobj lbl_803690FC

# .sdata2:0x68 | 0x80369100 | size: 0x4
.obj lbl_80369100, global
	.4byte 0xFFFFFFFF
.endobj lbl_80369100

# .sdata2:0x6C | 0x80369104 | size: 0x4
.obj lbl_80369104, global
	.4byte 0x40000000
.endobj lbl_80369104

# .sdata2:0x70 | 0x80369108 | size: 0x4
.obj lbl_80369108, global
	.4byte 0x00000000
.endobj lbl_80369108

# .sdata2:0x74 | 0x8036910C | size: 0x4
.obj lbl_8036910C, global
	.4byte 0x43800000
.endobj lbl_8036910C

# .sdata2:0x78 | 0x80369110 | size: 0x4
.obj lbl_80369110, global
	.4byte 0xC3800000
.endobj lbl_80369110

# .sdata2:0x7C | 0x80369114 | size: 0x4
.obj lbl_80369114, global
	.4byte 0x3B800000
.endobj lbl_80369114

# .sdata2:0x80 | 0x80369118 | size: 0x0 — zero-size label only: the 8 magic
# bytes here are game/fn_80057E98.c's compiler-emitted pool literal (row-599
# TU-local law); this global label pins the symbol address for the auto
# units' sda21 relocs.
.obj lbl_80369118, global
.endobj lbl_80369118

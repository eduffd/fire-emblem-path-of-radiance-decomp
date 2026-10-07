.include "macros.inc"
.file "__copy_info.s"

# .init:0x80005544 | _rom_copy_info (0x84) and _bss_init_info (0x20)
.section .init, "a"
.balign 4

.obj _rom_copy_info, global
	.4byte 0x80003100
	.4byte 0x80003100
	.4byte 0x000024E8
	.4byte 0x80005600
	.4byte 0x80005600
	.4byte 0x00000040
	.4byte 0x80005640
	.4byte 0x80005640
	.4byte 0x00000050
	.4byte 0x800056A0
	.4byte 0x800056A0
	.4byte 0x002623DC
	.4byte 0x80267A80
	.4byte 0x80267A80
	.4byte 0x000000A8
	.4byte 0x80267B40
	.4byte 0x80267B40
	.4byte 0x0000000C
	.4byte 0x80267B60
	.4byte 0x80267B60
	.4byte 0x0001B780
	.4byte 0x802832E0
	.4byte 0x802832E0
	.4byte 0x00021EE0
	.4byte 0x80366DA0
	.4byte 0x80366DA0
	.4byte 0x00000344
	.4byte 0x80368B60
	.4byte 0x80368B60
	.4byte 0x00003898
	.4byte 0x00000000
	.4byte 0x00000000
	.4byte 0x00000000
.endobj _rom_copy_info

.obj _bss_init_info, global
	.4byte 0x802A51C0
	.4byte 0x000C1BE0
	.4byte 0x80367100
	.4byte 0x00001A48
	.4byte 0x8036C400
	.4byte 0x00000134
	.4byte 0x00000000
	.4byte 0x00000000
.endobj _bss_init_info

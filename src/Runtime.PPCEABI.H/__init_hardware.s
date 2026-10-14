.include "macros.inc"
.file "__init_hardware.s"

# 0x80003400..0x800034AC | size: 0xAC
.section .init, "ax"
.balign 4

# .init:0x0 | 0x80003400 | size: 0x24
.fn __init_hardware, global
/* 80003400 00000400  7C 00 00 A6 */	mfmsr r0
/* 80003404 00000404  60 00 20 00 */	ori r0, r0, 0x2000
/* 80003408 00000408  7C 00 01 24 */	mtmsr r0
/* 8000340C 0000040C  7F E8 02 A6 */	mflr r31
/* 80003410 00000410  48 20 0F AD */	bl __OSPSInit
/* 80003414 00000414  48 20 05 71 */	bl __OSFPRInit
/* 80003418 00000418  48 20 22 31 */	bl __OSCacheInit
/* 8000341C 0000041C  7F E8 03 A6 */	mtlr r31
/* 80003420 00000420  4E 80 00 20 */	blr
.endfn __init_hardware

# .init:0x24 | 0x80003424 | size: 0x34
.fn __flush_cache, global
/* 80003424 00000424  3C A0 FF FF */	lis r5, 0xffff
/* 80003428 00000428  60 A5 FF F1 */	ori r5, r5, 0xfff1
/* 8000342C 0000042C  7C A5 18 38 */	and r5, r5, r3
/* 80003430 00000430  7C 65 18 50 */	subf r3, r5, r3
/* 80003434 00000434  7C 84 1A 14 */	add r4, r4, r3
.L_80003438:
/* 80003438 00000438  7C 00 28 6C */	dcbst r0, r5
/* 8000343C 0000043C  7C 00 04 AC */	sync
/* 80003440 00000440  7C 00 2F AC */	icbi r0, r5
/* 80003444 00000444  30 A5 00 08 */	addic r5, r5, 0x8
/* 80003448 00000448  34 84 FF F8 */	subic. r4, r4, 0x8
/* 8000344C 0000044C  40 80 FF EC */	bge .L_80003438
/* 80003450 00000450  4C 00 01 2C */	isync
/* 80003454 00000454  4E 80 00 20 */	blr
.endfn __flush_cache

# .init:0x58 | 0x80003458 | size: 0x30
.fn TRK_memset, global
/* 80003458 00000458  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 8000345C 0000045C  7C 08 02 A6 */	mflr r0
/* 80003460 00000460  90 01 00 14 */	stw r0, 0x14(r1)
/* 80003464 00000464  93 E1 00 0C */	stw r31, 0xc(r1)
/* 80003468 00000468  7C 7F 1B 78 */	mr r31, r3
/* 8000346C 0000046C  48 22 54 25 */	bl TRK_fill_mem
/* 80003470 00000470  80 01 00 14 */	lwz r0, 0x14(r1)
/* 80003474 00000474  7F E3 FB 78 */	mr r3, r31
/* 80003478 00000478  83 E1 00 0C */	lwz r31, 0xc(r1)
/* 8000347C 0000047C  7C 08 03 A6 */	mtlr r0
/* 80003480 00000480  38 21 00 10 */	addi r1, r1, 0x10
/* 80003484 00000484  4E 80 00 20 */	blr
.endfn TRK_memset

# .init:0x88 | 0x80003488 | size: 0x24
.fn TRK_memcpy, global
/* 80003488 00000488  38 84 FF FF */	subi r4, r4, 0x1
/* 8000348C 0000048C  38 C3 FF FF */	subi r6, r3, 0x1
/* 80003490 00000490  38 A5 00 01 */	addi r5, r5, 0x1
/* 80003494 00000494  48 00 00 0C */	b .L_800034A0
.L_80003498:
/* 80003498 00000498  8C 04 00 01 */	lbzu r0, 0x1(r4)
/* 8000349C 0000049C  9C 06 00 01 */	stbu r0, 0x1(r6)
.L_800034A0:
/* 800034A0 000004A0  34 A5 FF FF */	subic. r5, r5, 0x1
/* 800034A4 000004A4  40 82 FF F4 */	bne .L_80003498
/* 800034A8 000004A8  4E 80 00 20 */	blr
.endfn TRK_memcpy

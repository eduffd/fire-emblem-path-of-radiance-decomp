# sliced from game/monster_801CF614.s (.text 0x801CFD60-0x801CFDBC)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x1CB08 | 0x801CFD60 | size: 0x2C
.fn fn_801CFD60, global
/* 801CFD60 001CCCC0  54 88 18 38 */	slwi r8, r4, 3
/* 801CFD64 001CCCC4  38 80 00 01 */	li r4, 0x1
/* 801CFD68 001CCCC8  39 08 00 EC */	addi r8, r8, 0xec
/* 801CFD6C 001CCCCC  38 00 00 00 */	li r0, 0x0
/* 801CFD70 001CCCD0  7D 03 42 14 */	add r8, r3, r8
/* 801CFD74 001CCCD4  98 88 00 00 */	stb r4, 0x0(r8)
/* 801CFD78 001CCCD8  B0 A8 00 02 */	sth r5, 0x2(r8)
/* 801CFD7C 001CCCDC  B0 C8 00 04 */	sth r6, 0x4(r8)
/* 801CFD80 001CCCE0  98 E8 00 06 */	stb r7, 0x6(r8)
/* 801CFD84 001CCCE4  98 08 00 07 */	stb r0, 0x7(r8)
/* 801CFD88 001CCCE8  4E 80 00 20 */	blr
.endfn fn_801CFD60

# .text:0x1CB34 | 0x801CFD8C | size: 0x30
.fn fn_801CFD8C, global
/* 801CFD8C 001CCCEC  1C 84 00 0E */	mulli r4, r4, 0xe
/* 801CFD90 001CCCF0  54 A0 06 3F */	clrlwi. r0, r5, 24
/* 801CFD94 001CCCF4  38 84 00 60 */	addi r4, r4, 0x60
/* 801CFD98 001CCCF8  41 82 00 14 */	beq .L_801CFDAC
/* 801CFD9C 001CCCFC  7C 03 20 AE */	lbzx r0, r3, r4
/* 801CFDA0 001CCD00  60 00 00 02 */	ori r0, r0, 0x2
/* 801CFDA4 001CCD04  7C 03 21 AE */	stbx r0, r3, r4
/* 801CFDA8 001CCD08  4E 80 00 20 */	blr
.L_801CFDAC:
/* 801CFDAC 001CCD0C  7C 03 20 AE */	lbzx r0, r3, r4
/* 801CFDB0 001CCD10  54 00 07 FA */	rlwinm r0, r0, 0, 31, 29
/* 801CFDB4 001CCD14  7C 03 21 AE */	stbx r0, r3, r4
/* 801CFDB8 001CCD18  4E 80 00 20 */	blr
.endfn fn_801CFD8C

# sliced fn_801CFDBC (.text 0x801CFDBC-0x801CFDD4) -> game/fn_801CFDBC.c

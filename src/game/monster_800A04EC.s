# sliced from game/monster_8007C5E4.s (.text 0x800A04EC-0x800A0514)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xC90 | 0x800A04EC | size: 0x28
.fn fn_800A04EC, global
/* 800A04EC 0009D44C  88 6D 89 61 */	lbz r3, lbl_80367701@sda21(r0)
/* 800A04F0 0009D450  38 00 00 02 */	li r0, 0x2
/* 800A04F4 0009D454  68 64 00 01 */	xori r4, r3, 0x1
/* 800A04F8 0009D458  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A04FC 0009D45C  98 8D 89 61 */	stb r4, lbl_80367701@sda21(r0)
/* 800A0500 0009D460  41 82 00 08 */	beq .L_800A0508
/* 800A0504 0009D464  38 00 00 00 */	li r0, 0x0
.L_800A0508:
/* 800A0508 0009D468  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A050C 0009D46C  38 60 00 00 */	li r3, 0x0
/* 800A0510 0009D470  4E 80 00 20 */	blr
.endfn fn_800A04EC


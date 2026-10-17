# sliced from game/monster_8007C5E4.s (.text 0x800A0444-0x800A046C)
.include "macros.inc"
.file "monster_8007C5E4.s"
.text
.balign 4

# .text:0xBE8 | 0x800A0444 | size: 0x28
.fn fn_800A0444, global
/* 800A0444 0009D3A4  88 6D 89 62 */	lbz r3, lbl_80367702@sda21(r0)
/* 800A0448 0009D3A8  38 00 00 02 */	li r0, 0x2
/* 800A044C 0009D3AC  68 64 00 01 */	xori r4, r3, 0x1
/* 800A0450 0009D3B0  54 83 06 3F */	clrlwi. r3, r4, 24
/* 800A0454 0009D3B4  98 8D 89 62 */	stb r4, lbl_80367702@sda21(r0)
/* 800A0458 0009D3B8  41 82 00 08 */	beq .L_800A0460
/* 800A045C 0009D3BC  38 00 00 00 */	li r0, 0x0
.L_800A0460:
/* 800A0460 0009D3C0  98 05 00 39 */	stb r0, 0x39(r5)
/* 800A0464 0009D3C4  38 60 00 00 */	li r3, 0x0
/* 800A0468 0009D3C8  4E 80 00 20 */	blr
.endfn fn_800A0444


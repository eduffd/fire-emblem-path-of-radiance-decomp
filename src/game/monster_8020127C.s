# sliced from game/monster_80201174.s (.text 0x8020119C-0x802015A0)
.include "macros.inc"
.file "monster_8014A25C.s"
.text
.balign 4

# .text:0x4C48 | 0x8020127C | size: 0x14
.fn fn_8020127C, global
/* 8020127C 001FE1DC  80 0D 95 04 */	lwz r0, lbl_803682A4@sda21(r0)
/* 80201280 001FE1E0  54 00 06 B4 */	rlwinm r0, r0, 0, 26, 26
/* 80201284 001FE1E4  7C 00 00 34 */	cntlzw r0, r0
/* 80201288 001FE1E8  54 03 D9 7E */	srwi r3, r0, 5
/* 8020128C 001FE1EC  4E 80 00 20 */	blr
.endfn fn_8020127C

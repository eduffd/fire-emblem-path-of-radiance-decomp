# sliced from game/monster_80108A18.s (.text 0x80109B0C-0x8010AC4C)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_80109B0C (.text 0x80109B0C-0x80109B18) -> game/fn_80109B0C.c
# sliced fn_80109B18 (.text 0x80109B18-0x80109B24) -> game/fn_80109B18.c
# sliced fn_80109B24 (.text 0x80109B24-0x80109B30) -> game/fn_80109B24.c
# .text:0x45E4 | 0x80109B30 | size: 0x18
.fn fn_80109B30, global
/* 80109B30 00106A90  80 C3 00 30 */	lwz r6, 0x30(r3)
/* 80109B34 00106A94  54 85 FE 7E */	extrwi r5, r4, 7, 24
/* 80109B38 00106A98  38 05 00 01 */	addi r0, r5, 0x1
/* 80109B3C 00106A9C  98 86 00 0C */	stb r4, 0xc(r6)
/* 80109B40 00106AA0  98 03 00 61 */	stb r0, 0x61(r3)
/* 80109B44 00106AA4  4E 80 00 20 */	blr
.endfn fn_80109B30

# sliced fn_80109B48 (.text 0x80109B48-0x80109B54) -> game/fn_80109B48.c

# sliced from game/monster_80149E54.s (.text 0x80149ED0-0x80149FB8)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_80149ED0 (.text 0x80149ED0-0x80149ED4) -> game/fn_80149ED0.c
# sliced fn_80149ED4 (.text 0x80149ED4-0x80149ED8) -> game/fn_80149ED4.c
# sliced fn_80149ED8 (.text 0x80149ED8-0x80149EDC) -> game/fn_80149ED8.c
# sliced fn_80149EDC (.text 0x80149EDC-0x80149EE0) -> game/fn_80149EDC.c
# .text:0x176E0 | 0x80149EE0 | size: 0xC
.fn fn_80149EE0, global
/* 80149EE0 00146E40  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149EE4 00146E44  88 63 00 07 */	lbz r3, 0x7(r3)
/* 80149EE8 00146E48  4E 80 00 20 */	blr
.endfn fn_80149EE0

# .text:0x176EC | 0x80149EEC | size: 0x24
.fn fn_80149EEC, global
/* 80149EEC 00146E4C  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149EF0 00146E50  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80149EF4 00146E54  54 00 07 7B */	rlwinm. r0, r0, 0, 29, 29
/* 80149EF8 00146E58  41 82 00 0C */	beq .L_80149F04
/* 80149EFC 00146E5C  38 00 00 00 */	li r0, 0x0
/* 80149F00 00146E60  48 00 00 08 */	b .L_80149F08
.L_80149F04:
/* 80149F04 00146E64  88 03 00 0F */	lbz r0, 0xf(r3)
.L_80149F08:
/* 80149F08 00146E68  54 03 06 3E */	clrlwi r3, r0, 24
/* 80149F0C 00146E6C  4E 80 00 20 */	blr
.endfn fn_80149EEC

# .text:0x17710 | 0x80149F10 | size: 0xC
.fn fn_80149F10, global
/* 80149F10 00146E70  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149F14 00146E74  80 63 00 08 */	lwz r3, 0x8(r3)
/* 80149F18 00146E78  4E 80 00 20 */	blr
.endfn fn_80149F10

# .text:0x1771C | 0x80149F1C | size: 0xC
.fn fn_80149F1C, global
/* 80149F1C 00146E7C  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149F20 00146E80  80 63 00 08 */	lwz r3, 0x8(r3)
/* 80149F24 00146E84  4E 80 00 20 */	blr
.endfn fn_80149F1C

# sliced fn_80149F28 (.text 0x80149F28-0x80149F2C) -> game/fn_80149F28.c

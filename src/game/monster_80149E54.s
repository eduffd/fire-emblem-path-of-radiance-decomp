# sliced from game/monster_8013F3C4.s (.text 0x80149E54-0x80149FB8)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_80149E54 (.text 0x80149E54-0x80149E58) -> game/fn_80149E54.c
# sliced fn_80149E58 (.text 0x80149E58-0x80149E5C) -> game/fn_80149E58.c
# sliced fn_80149E5C (.text 0x80149E5C-0x80149E60) -> game/fn_80149E5C.c
# sliced fn_80149E60 (.text 0x80149E60-0x80149E64) -> game/fn_80149E60.c
# sliced fn_80149E64 (.text 0x80149E64-0x80149E68) -> game/fn_80149E64.c
# sliced fn_80149E68 (.text 0x80149E68-0x80149E6C) -> game/fn_80149E68.c
# .text:0x1766C | 0x80149E6C | size: 0x8
.fn fn_80149E6C, global
/* 80149E6C 00146DCC  38 60 00 00 */	li r3, 0x0
/* 80149E70 00146DD0  4E 80 00 20 */	blr
.endfn fn_80149E6C

# .text:0x17674 | 0x80149E74 | size: 0x4
.fn fn_80149E74, global
/* 80149E74 00146DD4  4E 80 00 20 */	blr
.endfn fn_80149E74

# .text:0x17678 | 0x80149E78 | size: 0xC
.fn fn_80149E78, global
/* 80149E78 00146DD8  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149E7C 00146DDC  88 63 00 06 */	lbz r3, 0x6(r3)
/* 80149E80 00146DE0  4E 80 00 20 */	blr
.endfn fn_80149E78

# .text:0x17684 | 0x80149E84 | size: 0x24
.fn fn_80149E84, global
/* 80149E84 00146DE4  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149E88 00146DE8  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80149E8C 00146DEC  54 00 07 7B */	rlwinm. r0, r0, 0, 29, 29
/* 80149E90 00146DF0  41 82 00 0C */	beq .L_80149E9C
/* 80149E94 00146DF4  38 00 03 E8 */	li r0, 0x3e8
/* 80149E98 00146DF8  48 00 00 08 */	b .L_80149EA0
.L_80149E9C:
/* 80149E9C 00146DFC  A0 03 00 12 */	lhz r0, 0x12(r3)
.L_80149EA0:
/* 80149EA0 00146E00  54 03 04 3E */	clrlwi r3, r0, 16
/* 80149EA4 00146E04  4E 80 00 20 */	blr
.endfn fn_80149E84

# .text:0x176A8 | 0x80149EA8 | size: 0x24
.fn fn_80149EA8, global
/* 80149EA8 00146E08  80 63 00 00 */	lwz r3, 0x0(r3)
/* 80149EAC 00146E0C  88 03 00 05 */	lbz r0, 0x5(r3)
/* 80149EB0 00146E10  54 00 07 7B */	rlwinm. r0, r0, 0, 29, 29
/* 80149EB4 00146E14  41 82 00 0C */	beq .L_80149EC0
/* 80149EB8 00146E18  38 00 00 00 */	li r0, 0x0
/* 80149EBC 00146E1C  48 00 00 08 */	b .L_80149EC4
.L_80149EC0:
/* 80149EC0 00146E20  88 03 00 0C */	lbz r0, 0xc(r3)
.L_80149EC4:
/* 80149EC4 00146E24  54 03 06 3E */	clrlwi r3, r0, 24
/* 80149EC8 00146E28  4E 80 00 20 */	blr
.endfn fn_80149EA8

# sliced fn_80149ECC (.text 0x80149ECC-0x80149ED0) -> game/fn_80149ECC.c

.include "macros.inc"
.file "fn_80049D84.s"

.text
.balign 4

# .text:0x16C8C | 0x80049D84 | size: 0x20
.fn fn_80049D84, global
/* 80049D84 00046CE4  80 63 00 10 */	lwz r3, 0x10(r3)
/* 80049D88 00046CE8  80 63 00 BC */	lwz r3, 0xbc(r3)
/* 80049D8C 00046CEC  54 60 05 6B */	rlwinm. r0, r3, 0, 21, 21
/* 80049D90 00046CF0  41 82 00 0C */	beq .L_80049D9C
/* 80049D94 00046CF4  38 60 00 00 */	li r3, 0x0
/* 80049D98 00046CF8  4E 80 00 20 */	blr
.L_80049D9C:
/* 80049D9C 00046CFC  54 63 BF FE */	extrwi r3, r3, 1, 22
/* 80049DA0 00046D00  4E 80 00 20 */	blr
.endfn fn_80049D84

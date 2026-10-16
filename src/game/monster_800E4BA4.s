# sliced from game/monster_800E45D8.s (.text 0x800E4BA4-0x800E4BD8)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x20AB0 | 0x800E4BA4 | size: 0x34
.fn fn_800E4BA4, global
/* 800E4BA4 000E1B04  80 03 00 DC */	lwz r0, 0xdc(r3)
/* 800E4BA8 000E1B08  28 00 00 00 */	cmplwi r0, 0x0
/* 800E4BAC 000E1B0C  4D 82 00 20 */	beqlr
/* 800E4BB0 000E1B10  80 C3 00 E0 */	lwz r6, 0xe0(r3)
/* 800E4BB4 000E1B14  38 00 00 04 */	li r0, 0x4
/* 800E4BB8 000E1B18  80 A6 00 00 */	lwz r5, 0x0(r6)
/* 800E4BBC 000E1B1C  60 A5 80 00 */	ori r5, r5, 0x8000
/* 800E4BC0 000E1B20  90 A6 00 00 */	stw r5, 0x0(r6)
/* 800E4BC4 000E1B24  80 A3 00 E0 */	lwz r5, 0xe0(r3)
/* 800E4BC8 000E1B28  98 05 00 87 */	stb r0, 0x87(r5)
/* 800E4BCC 000E1B2C  80 63 00 E0 */	lwz r3, 0xe0(r3)
/* 800E4BD0 000E1B30  98 83 00 84 */	stb r4, 0x84(r3)
/* 800E4BD4 000E1B34  4E 80 00 20 */	blr
.endfn fn_800E4BA4

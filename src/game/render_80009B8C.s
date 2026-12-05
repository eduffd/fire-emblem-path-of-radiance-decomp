# sliced from game/render_80007370.s (.text 0x80009B8C-0x80009BF4)
.include "macros.inc"
.file "render_80006E8C.s"
.text
.balign 4

# sliced fn_80009B8C (.text 0x80009B8C-0x80009B98) -> game/fn_80009B8C.c
# .text:0x3934 | 0x80009B98 | size: 0x28
.fn fn_80009B98, global
/* 80009B98 00006AF8  80 6D 83 A0 */	lwz r3, lbl_80367140@sda21(r0)
/* 80009B9C 00006AFC  38 00 00 00 */	li r0, 0x0
/* 80009BA0 00006B00  90 03 00 2C */	stw r0, 0x2c(r3)
/* 80009BA4 00006B04  80 6D 83 A0 */	lwz r3, lbl_80367140@sda21(r0)
/* 80009BA8 00006B08  90 03 00 30 */	stw r0, 0x30(r3)
/* 80009BAC 00006B0C  80 6D 83 A0 */	lwz r3, lbl_80367140@sda21(r0)
/* 80009BB0 00006B10  A0 03 00 20 */	lhz r0, 0x20(r3)
/* 80009BB4 00006B14  54 00 05 20 */	rlwinm r0, r0, 0, 20, 16
/* 80009BB8 00006B18  B0 03 00 20 */	sth r0, 0x20(r3)
/* 80009BBC 00006B1C  4E 80 00 20 */	blr
.endfn fn_80009B98

# .text:0x395C | 0x80009BC0 | size: 0x34
.fn fn_80009BC0, global
/* 80009BC0 00006B20  80 AD 83 A0 */	lwz r5, lbl_80367140@sda21(r0)
/* 80009BC4 00006B24  90 65 00 2C */	stw r3, 0x2c(r5)
/* 80009BC8 00006B28  80 6D 83 A0 */	lwz r3, lbl_80367140@sda21(r0)
/* 80009BCC 00006B2C  90 83 00 30 */	stw r4, 0x30(r3)
/* 80009BD0 00006B30  80 6D 83 A0 */	lwz r3, lbl_80367140@sda21(r0)
/* 80009BD4 00006B34  A0 03 00 20 */	lhz r0, 0x20(r3)
/* 80009BD8 00006B38  54 00 05 20 */	rlwinm r0, r0, 0, 20, 16
/* 80009BDC 00006B3C  B0 03 00 20 */	sth r0, 0x20(r3)
/* 80009BE0 00006B40  80 6D 83 A0 */	lwz r3, lbl_80367140@sda21(r0)
/* 80009BE4 00006B44  A0 03 00 20 */	lhz r0, 0x20(r3)
/* 80009BE8 00006B48  60 00 20 00 */	ori r0, r0, 0x2000
/* 80009BEC 00006B4C  B0 03 00 20 */	sth r0, 0x20(r3)
/* 80009BF0 00006B50  4E 80 00 20 */	blr
.endfn fn_80009BC0

# sliced fn_80009BF4 (.text 0x80009BF4-0x80009C00) -> game/fn_80009BF4.c

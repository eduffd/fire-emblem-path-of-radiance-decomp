# sliced from game/autoproc_80057A64.s (.text 0x80057E5C-0x80059EB8)
.include "macros.inc"
.file "autoproc_80055C74.s"
.text
.balign 4

# sliced fn_80057E5C (.text 0x80057E5C-0x80057E64) -> game/fn_80057E5C.c
# sliced fn_80057E64 (.text 0x80057E64-0x80057E6C) -> game/fn_80057E64.c
# sliced fn_80057E6C (.text 0x80057E6C-0x80057E90) -> game/fn_80057E6C.c
# sliced fn_80057E90 (.text 0x80057E90-0x80057E98) -> game/fn_80057E90.c
# .text:0x2224 | 0x80057E98 | size: 0x44
.fn fn_80057E98, global
/* 80057E98 00054DF8  94 21 FF E0 */	stwu r1, -0x20(r1)
/* 80057E9C 00054DFC  3C C0 43 30 */	lis r6, 0x4330
/* 80057EA0 00054E00  6C 80 80 00 */	xoris r0, r4, 0x8000
/* 80057EA4 00054E04  C8 42 85 B8 */	lfd f2, lbl_80369118@sda21(r0)
/* 80057EA8 00054E08  90 01 00 0C */	stw r0, 0xc(r1)
/* 80057EAC 00054E0C  6C A0 80 00 */	xoris r0, r5, 0x8000
/* 80057EB0 00054E10  90 C1 00 08 */	stw r6, 0x8(r1)
/* 80057EB4 00054E14  C8 01 00 08 */	lfd f0, 0x8(r1)
/* 80057EB8 00054E18  90 01 00 14 */	stw r0, 0x14(r1)
/* 80057EBC 00054E1C  EC 20 10 28 */	fsubs f1, f0, f2
/* 80057EC0 00054E20  90 C1 00 10 */	stw r6, 0x10(r1)
/* 80057EC4 00054E24  C8 01 00 10 */	lfd f0, 0x10(r1)
/* 80057EC8 00054E28  D0 23 00 38 */	stfs f1, 0x38(r3)
/* 80057ECC 00054E2C  EC 00 10 28 */	fsubs f0, f0, f2
/* 80057ED0 00054E30  D0 03 00 3C */	stfs f0, 0x3c(r3)
/* 80057ED4 00054E34  38 21 00 20 */	addi r1, r1, 0x20
/* 80057ED8 00054E38  4E 80 00 20 */	blr
.endfn fn_80057E98

# sliced fn_80057EDC (.text 0x80057EDC-0x80057F04) -> game/fn_80057EDC.c

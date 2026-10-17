# sliced from game/monster_800DB9E8.s (.text 0x800DBB74-0x800DBEC8)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# sliced fn_800DBB74 (.text 0x800DBB74-0x800DBB90) -> game/fn_800DBB74.c
# .text:0x17A9C | 0x800DBB90 | size: 0x1C
.fn fn_800DBB90, global
/* 800DBB90 000D8AF0  C0 44 00 50 */	lfs f2, 0x50(r4)
/* 800DBB94 000D8AF4  C0 24 00 48 */	lfs f1, 0x48(r4)
/* 800DBB98 000D8AF8  C0 02 93 10 */	lfs f0, lbl_80369E70@sda21(r0)
/* 800DBB9C 000D8AFC  D0 23 00 00 */	stfs f1, 0x0(r3)
/* 800DBBA0 000D8B00  D0 03 00 04 */	stfs f0, 0x4(r3)
/* 800DBBA4 000D8B04  D0 43 00 08 */	stfs f2, 0x8(r3)
/* 800DBBA8 000D8B08  4E 80 00 20 */	blr
.endfn fn_800DBB90

# .text:0x17AB8 | 0x800DBBAC | size: 0x1C
.fn fn_800DBBAC, global
/* 800DBBAC 000D8B0C  C0 44 00 50 */	lfs f2, 0x50(r4)
/* 800DBBB0 000D8B10  C0 24 00 48 */	lfs f1, 0x48(r4)
/* 800DBBB4 000D8B14  C0 02 93 10 */	lfs f0, lbl_80369E70@sda21(r0)
/* 800DBBB8 000D8B18  D0 23 00 00 */	stfs f1, 0x0(r3)
/* 800DBBBC 000D8B1C  D0 03 00 04 */	stfs f0, 0x4(r3)
/* 800DBBC0 000D8B20  D0 43 00 08 */	stfs f2, 0x8(r3)
/* 800DBBC4 000D8B24  4E 80 00 20 */	blr
.endfn fn_800DBBAC

# sliced fn_800DBBC8 (.text 0x800DBBC8-0x800DBBE4) -> game/fn_800DBBC8.c

# sliced from game/monster_800C40F4.s (.text 0x800DB9BC-0x800DB9D8)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x178C8 | 0x800DB9BC | size: 0x1C
.fn fn_800DB9BC, global
/* 800DB9BC 000D891C  C0 04 00 00 */	lfs f0, 0x0(r4)
/* 800DB9C0 000D8920  D0 03 00 48 */	stfs f0, 0x48(r3)
/* 800DB9C4 000D8924  C0 04 00 04 */	lfs f0, 0x4(r4)
/* 800DB9C8 000D8928  D0 03 00 4C */	stfs f0, 0x4c(r3)
/* 800DB9CC 000D892C  C0 04 00 08 */	lfs f0, 0x8(r4)
/* 800DB9D0 000D8930  D0 03 00 50 */	stfs f0, 0x50(r3)
/* 800DB9D4 000D8934  4E 80 00 20 */	blr
.endfn fn_800DB9BC

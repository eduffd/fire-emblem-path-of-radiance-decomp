# sliced from game/monster_800C40F4.s (.text 0x800E9020-0x800E903C)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x24F2C | 0x800E9020 | size: 0x1C
.fn fn_800E9020, global
/* 800E9020 000E5F80  C0 04 00 00 */	lfs f0, 0x0(r4)
/* 800E9024 000E5F84  C0 24 00 04 */	lfs f1, 0x4(r4)
/* 800E9028 000E5F88  D0 03 00 E4 */	stfs f0, 0xe4(r3)
/* 800E902C 000E5F8C  C0 04 00 08 */	lfs f0, 0x8(r4)
/* 800E9030 000E5F90  D0 23 00 E8 */	stfs f1, 0xe8(r3)
/* 800E9034 000E5F94  D0 03 00 EC */	stfs f0, 0xec(r3)
/* 800E9038 000E5F98  4E 80 00 20 */	blr
.endfn fn_800E9020

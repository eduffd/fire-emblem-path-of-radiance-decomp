# sliced from game/monster_800C40F4.s (.text 0x800F8328-0x800F833C)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x34234 | 0x800F8328 | size: 0x14
.fn fn_800F8328, global
/* 800F8328 000F5288  80 83 00 04 */	lwz r4, 0x4(r3)
/* 800F832C 000F528C  80 03 00 00 */	lwz r0, 0x0(r3)
/* 800F8330 000F5290  7C 84 30 38 */	and r4, r4, r6
/* 800F8334 000F5294  7C 03 28 38 */	and r3, r0, r5
/* 800F8338 000F5298  4E 80 00 20 */	blr
.endfn fn_800F8328

# sliced from game/monster_800C40F4.s (.text 0x800DA340-0x800DA358)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x1624C | 0x800DA340 | size: 0x18
.fn fn_800DA340, global
/* 800DA340 000D72A0  38 80 00 01 */	li r4, 0x1
/* 800DA344 000D72A4  38 00 00 00 */	li r0, 0x0
/* 800DA348 000D72A8  98 8D 8B 1C */	stb r4, lbl_803678BC@sda21(r0)
/* 800DA34C 000D72AC  98 0D 8B 1F */	stb r0, lbl_803678BF@sda21(r0)
/* 800DA350 000D72B0  98 6D 8B 1D */	stb r3, lbl_803678BD@sda21(r0)
/* 800DA354 000D72B4  4E 80 00 20 */	blr
.endfn fn_800DA340

# sliced from game/item_800255D8.s (.text 0x800255EC-0x80028864)
.include "macros.inc"
.file "item_8001EEEC.s"
.text
.balign 4

# sliced fn_800255EC (.text 0x800255EC-0x800255F4) -> game/fn_800255EC.c
# .text:0x6708 | 0x800255F4 | size: 0x10
.fn fn_800255F4, global
/* 800255F4 00022554  3C 60 80 27 */	lis r3, lbl_80268D90@ha
/* 800255F8 00022558  38 63 8D 90 */	addi r3, r3, lbl_80268D90@l
/* 800255FC 0002255C  38 63 00 61 */	addi r3, r3, 0x61
/* 80025600 00022560  4E 80 00 20 */	blr
.endfn fn_800255F4

# sliced fn_80025604 (.text 0x80025604-0x8002560C) -> game/fn_80025604.c

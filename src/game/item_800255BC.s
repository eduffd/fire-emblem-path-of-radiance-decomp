# sliced from game/item_8001EF80.s (.text 0x800255BC-0x80028864)
.include "macros.inc"
.file "item_8001EEEC.s"
.text
.balign 4

# .text:0x66D0 | 0x800255BC | size: 0x8
.fn fn_800255BC, global
/* 800255BC 0002251C  C0 22 82 60 */	lfs f1, lbl_80368DC0@sda21(r0)
/* 800255C0 00022520  4E 80 00 20 */	blr
.endfn fn_800255BC

# .text:0x66D8 | 0x800255C4 | size: 0x8
.fn fn_800255C4, global
/* 800255C4 00022524  38 60 00 00 */	li r3, 0x0
/* 800255C8 00022528  4E 80 00 20 */	blr
.endfn fn_800255C4

# .text:0x66E0 | 0x800255CC | size: 0x8
.fn fn_800255CC, global
/* 800255CC 0002252C  38 60 00 00 */	li r3, 0x0
/* 800255D0 00022530  4E 80 00 20 */	blr
.endfn fn_800255CC

# sliced fn_800255D4 (.text 0x800255D4-0x800255D8) -> game/fn_800255D4.c

# sliced from game/monster_8013E67C.s (.text 0x8013E804-0x8013E824)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# sliced fn_8013E804 (.text 0x8013E804-0x8013E814) -> game/fn_8013E804.c
# .text:0xC014 | 0x8013E814 | size: 0x10
.fn fn_8013E814, global
/* 8013E814 0013B774  3C 60 80 27 */	lis r3, lbl_80276908@ha
/* 8013E818 0013B778  38 63 69 08 */	addi r3, r3, lbl_80276908@l
/* 8013E81C 0013B77C  38 63 00 C8 */	addi r3, r3, 0xc8
/* 8013E820 0013B780  4E 80 00 20 */	blr
.endfn fn_8013E814

# sliced fn_8013E824 (.text 0x8013E824-0x8013E82C) -> game/fn_8013E824.c

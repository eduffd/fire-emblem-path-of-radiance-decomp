# sliced from game/render_8000C194.s (.text 0x8000CD60-0x8000CD80)
.include "macros.inc"
.file "render_80006E8C.s"
.text
.balign 4

# .text:0x6AFC | 0x8000CD60 | size: 0x20
.fn fn_8000CD60, global
/* 8000CD60 00009CC0  80 0D 83 B8 */	lwz r0, lbl_80367158@sda21(r0)
/* 8000CD64 00009CC4  54 03 10 3A */	slwi r3, r0, 2
/* 8000CD68 00009CC8  38 63 00 02 */	addi r3, r3, 0x2
/* 8000CD6C 00009CCC  38 03 00 01 */	addi r0, r3, 0x1
/* 8000CD70 00009CD0  7C 63 01 D6 */	mullw r3, r3, r0
/* 8000CD74 00009CD4  54 63 F0 BE */	srwi r3, r3, 2
/* 8000CD78 00009CD8  90 6D 83 B8 */	stw r3, lbl_80367158@sda21(r0)
/* 8000CD7C 00009CDC  4E 80 00 20 */	blr
.endfn fn_8000CD60
# sliced from game/monster_800C40F4.s (.text 0x800D67EC-0x800D6810)
.include "macros.inc"
.file "monster_800C40F4.s"
.text
.balign 4

# .text:0x126F8 | 0x800D67EC | size: 0x24
.fn fn_800D67EC, global
/* 800D67EC 000D374C  94 21 FF F0 */	stwu r1, -0x10(r1)
/* 800D67F0 000D3750  7C 08 02 A6 */	mflr r0
/* 800D67F4 000D3754  7C 83 23 78 */	mr r3, r4
/* 800D67F8 000D3758  90 01 00 14 */	stw r0, 0x14(r1)
/* 800D67FC 000D375C  4B FE DA 91 */	bl fn_800C428C
/* 800D6800 000D3760  80 01 00 14 */	lwz r0, 0x14(r1)
/* 800D6804 000D3764  7C 08 03 A6 */	mtlr r0
/* 800D6808 000D3768  38 21 00 10 */	addi r1, r1, 0x10
/* 800D680C 000D376C  4E 80 00 20 */	blr
.endfn fn_800D67EC

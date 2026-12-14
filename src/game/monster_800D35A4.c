/* game/monster_800D35A4.s whole-unit conversion (wave FIED-22 lane fied22-c).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2190 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. The 24 indirect sites are all mtctr r12 /
   bctrl computed function-pointer (vtable) calls with no jumptable payload;
   they transcribe as written (wave-3d proof, row 2188). The thirteen .sbss
   and .sdata2 scalars read @sda21 spell lbl_XXXX(rN) plain (row 2167 route):
   the eight .sbss words (lbl_80367878..lbl_8036788C, lbl_80368278,
   lbl_803682B8) need no definitions (row 2176 rule); the five .sdata2 floats
   are defined in game/data_803699F8.s. The five @ha/@l data labels read named-external as
   array externs (row 2185 rule): lbl_802704F8 (game/data_80267B60_rodata.s),
   lbl_80284668 (game/data_802832E0_head2.s), lbl_8028DA48 and lbl_8028DA70
   (game/data_8028D40C.s), and the .bss object lbl_80330EAC needing no
   definition. This TU emits no .sdata/.sdata2/.data of its own, shifts no
   pool, needs no home grant. */

extern void fn_800056CC(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_80033418(...);
extern void fn_80040844(...);
extern void fn_8004084C(...);
extern void fn_80040854(...);
extern void fn_800408A8(...);
extern void fn_800555EC(...);
extern void fn_800558D8(...);
extern void fn_8005C7E8(...);
extern void fn_8005C82C(...);
extern void fn_800A8A88(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C9400(...);
extern void fn_800C96F8(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C9A60(...);
extern void fn_800C9ABC(...);
extern void fn_800CA6C8(...);
extern void fn_800CAE9C(...);
extern void fn_800CAF74(...);
extern void fn_800CB070(...);
extern void fn_800CB16C(...);
extern void fn_800CB27C(...);
extern void fn_800CB37C(...);
extern void fn_800CB484(...);
extern void fn_800CB538(...);
extern void fn_800CB5CC(...);
extern void fn_800CB90C(...);
extern void fn_800CB978(...);
extern void fn_800CBAF8(...);
extern void fn_800CBF90(...);
extern void fn_800CC10C(...);
extern void fn_800CC3D8(...);
extern void fn_800CC7E4(...);
extern void fn_800CC9D8(...);
extern void fn_800CCB9C(...);
extern void fn_800CCEBC(...);
extern void fn_800CD79C(...);
extern void fn_800CDAA0(...);
extern void fn_800CDBA4(...);
extern void fn_800CF000(...);
extern void fn_800CF5B8(...);
extern void fn_800CFDDC(...);
extern void fn_800D06BC(...);
extern void fn_800D0C5C(...);
extern void fn_800D6314(...);
extern void fn_800D6374(...);
extern void fn_800D6878(...);
extern void fn_800D7564(...);
extern void fn_800D758C(...);
extern void fn_800DB1FC(...);
extern void fn_800DBBC8(...);
extern void fn_800DF50C(...);
extern void fn_800E76D8(...);
extern void fn_800E7C94(...);
extern void fn_800E7D10(...);
extern void fn_800E7DA4(...);
extern void fn_800E7E4C(...);
extern void fn_800E7EA0(...);
extern void fn_800E8154(...);
extern void fn_800E8504(...);
extern void fn_80113030(...);
extern void fn_80113648(...);
extern void fn_80113650(...);
extern void fn_8011662C(...);
extern void fn_801168F4(...);
extern void fn_801515AC(...);
extern void fn_80165B0C(...);
extern void fn_80199310(...);
extern void fn_801BEF90(...);
extern void fn_801C76E8(...);
extern void fn_801C777C(...);
extern void fn_801C77A4(...);
extern void fn_801CA1B8(...);
extern void fn_801CA3C8(...);
extern char lbl_802704F8[];
extern unsigned char lbl_80284668[];
extern unsigned char lbl_8028DA48[];
extern unsigned char lbl_8028DA70[];
extern unsigned char lbl_80330EAC[];
extern float lbl_80369DC8;
extern float lbl_80369DD0;
extern float lbl_80369E20;
extern float lbl_80369E24;
extern float lbl_80369E28;
extern unsigned char lbl_80367878;
extern unsigned char lbl_8036788C;
extern void* lbl_8036787C;
extern void* lbl_80367880;
extern void* lbl_80367884;
extern void* lbl_80367888;
extern void* lbl_80368278;
extern void* lbl_803682B8;
extern void OSGetTime(...);
extern void __div2i(...);
extern void strlen(...);

asm void fn_800D35A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    stw r29, 0x14(r1)
    beq Ld389c
    bl fn_801C777C
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    beq Ld35ec
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    Ld35ec:
    li r0, 0x0
    stw r0, 0x4(r30)
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne Ld3638
    lwz r29, lbl_80368278(r0)
    cmplwi r29, 0x0
    beq Ld3638
    addi r3, r29, 0x1a8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r29, 0x19c
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r29
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r29
    bl fn_800C428C
    Ld3638:
    lwz r3, 0x74(r30)
    cmplwi r3, 0x0
    beq Ld3648
    bl fn_8005C7E8
    Ld3648:
    lwz r3, 0x78(r30)
    cmplwi r3, 0x0
    beq Ld3658
    bl fn_8005C7E8
    Ld3658:
    lwz r3, 0x7c(r30)
    cmplwi r3, 0x0
    beq Ld3668
    bl fn_8005C7E8
    Ld3668:
    lwz r3, 0x340(r30)
    cmplwi r3, 0x0
    beq Ld3678
    bl fn_8005C7E8
    Ld3678:
    lwz r3, 0x344(r30)
    cmplwi r3, 0x0
    beq Ld3688
    bl fn_8005C7E8
    Ld3688:
    lwz r3, 0x348(r30)
    cmplwi r3, 0x0
    beq Ld3698
    bl fn_8005C7E8
    Ld3698:
    lwz r3, 0x34c(r30)
    cmplwi r3, 0x0
    beq Ld36a8
    bl fn_8005C7E8
    Ld36a8:
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq Ld36b8
    bl fn_8005C7E8
    Ld36b8:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne Ld36d4
    li r3, 0x0
    bl fn_80040854
    lwz r3, 0x27c(r30)
    bl fn_8004084C
    Ld36d4:
    addic. r0, r30, 0x200
    beq Ld36f0
    addic. r0, r30, 0x200
    beq Ld36f0
    addi r3, r30, 0x200
    li r4, 0x0
    bl fn_800D6314
    Ld36f0:
    addic. r0, r30, 0x1f0
    beq Ld370c
    addic. r0, r30, 0x1f0
    beq Ld370c
    addi r3, r30, 0x1f0
    li r4, 0x0
    bl fn_800CA6C8
    Ld370c:
    addic. r0, r30, 0x1e0
    beq Ld3730
    addic. r0, r30, 0x1e0
    beq Ld3730
    lwz r4, 0x1e4(r30)
    cmplwi r4, 0x0
    beq Ld3730
    addi r3, r30, 0x1e0
    bl fn_800D6374
    Ld3730:
    addic. r0, r30, 0x1d4
    beq Ld374c
    addic. r0, r30, 0x1d4
    beq Ld374c
    addi r3, r30, 0x1d4
    li r4, 0x0
    bl fn_800CA6C8
    Ld374c:
    addic. r0, r30, 0x1c8
    beq Ld3768
    addic. r0, r30, 0x1c8
    beq Ld3768
    addi r3, r30, 0x1c8
    li r4, 0x0
    bl fn_800CA6C8
    Ld3768:
    addic. r0, r30, 0x1bc
    beq Ld3784
    addic. r0, r30, 0x1bc
    beq Ld3784
    addi r3, r30, 0x1bc
    li r4, 0x0
    bl fn_800CA6C8
    Ld3784:
    addi r3, r30, 0x198
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x160
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x154
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x148
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x13c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x130
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x124
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x118
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x10c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x100
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xf4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xe8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xdc
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xd0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xc4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0xb8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x5c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x50
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x44
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x38
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r30, 0x20
    li r4, -0x1
    bl fn_800C9A60
    extsh. r0, r31
    ble Ld389c
    mr r3, r30
    bl fn_800C428C
    Ld389c:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800D38BC(...) {
    nofralloc
    stwu r1, -0x370(r1)
    mflr r0
    stw r0, 0x374(r1)
    stfd f31, 0x360(r1)
    psq_st f31, 0x368(r1), 0, 0
    stmw r23, 0x33c(r1)
    mr r31, r3
    li r0, 0x0
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    stw r0, 0x28(r3)
    stw r0, 0x24(r3)
    stw r0, 0x2c(r3)
    stw r0, 0x30(r3)
    stw r0, 0x34(r3)
    stw r0, 0x30(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    stw r0, 0x40(r3)
    stw r0, 0x3c(r3)
    stw r0, 0x44(r3)
    stw r0, 0x48(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x48(r3)
    stw r0, 0x50(r3)
    stw r0, 0x54(r3)
    stw r0, 0x58(r3)
    stw r0, 0x54(r3)
    stw r0, 0x5c(r3)
    stw r0, 0x60(r3)
    stw r0, 0x64(r3)
    stw r0, 0x60(r3)
    stw r0, 0xb8(r3)
    stw r0, 0xbc(r3)
    stw r0, 0xc0(r3)
    stw r0, 0xbc(r3)
    stw r0, 0xc4(r3)
    stw r0, 0xc8(r3)
    stw r0, 0xcc(r3)
    stw r0, 0xc8(r3)
    stw r0, 0xd0(r3)
    stw r0, 0xd4(r3)
    stw r0, 0xd8(r3)
    stw r0, 0xd4(r3)
    stw r0, 0xdc(r3)
    stw r0, 0xe0(r3)
    stw r0, 0xe4(r3)
    stw r0, 0xe0(r3)
    stw r0, 0xe8(r3)
    stw r0, 0xec(r3)
    stw r0, 0xf0(r3)
    stw r0, 0xec(r3)
    stw r0, 0xf4(r3)
    stw r0, 0xf8(r3)
    stw r0, 0xfc(r3)
    stw r0, 0xf8(r3)
    stw r0, 0x100(r3)
    stw r0, 0x104(r3)
    stw r0, 0x108(r3)
    stw r0, 0x104(r31)
    addi r3, r31, 0x1e0
    addi r4, r1, 0xc
    addi r5, r1, 0x10
    stw r0, 0x10c(r31)
    stw r0, 0x110(r31)
    stw r0, 0x114(r31)
    stw r0, 0x110(r31)
    stw r0, 0x118(r31)
    stw r0, 0x11c(r31)
    stw r0, 0x120(r31)
    stw r0, 0x11c(r31)
    stw r0, 0x124(r31)
    stw r0, 0x128(r31)
    stw r0, 0x12c(r31)
    stw r0, 0x128(r31)
    stw r0, 0x130(r31)
    stw r0, 0x134(r31)
    stw r0, 0x138(r31)
    stw r0, 0x134(r31)
    stw r0, 0x13c(r31)
    stw r0, 0x140(r31)
    stw r0, 0x144(r31)
    stw r0, 0x140(r31)
    stw r0, 0x148(r31)
    stw r0, 0x14c(r31)
    stw r0, 0x150(r31)
    stw r0, 0x14c(r31)
    stw r0, 0x154(r31)
    stw r0, 0x158(r31)
    stw r0, 0x15c(r31)
    stw r0, 0x158(r31)
    stw r0, 0x160(r31)
    stw r0, 0x164(r31)
    stw r0, 0x168(r31)
    stw r0, 0x164(r31)
    stw r0, 0x198(r31)
    stw r0, 0x19c(r31)
    stw r0, 0x1a0(r31)
    stw r0, 0x19c(r31)
    stw r0, 0x1bc(r31)
    stw r0, 0x1c0(r31)
    stw r0, 0x1c4(r31)
    stw r0, 0x1c8(r31)
    stw r0, 0x1cc(r31)
    stw r0, 0x1d0(r31)
    stw r0, 0x1d4(r31)
    stw r0, 0x1d8(r31)
    stw r0, 0x1dc(r31)
    bl fn_800D6878
    li r0, 0x0
    addi r3, r31, 0x280
    stw r0, 0x1f0(r31)
    stw r0, 0x1f4(r31)
    stw r0, 0x1f8(r31)
    stw r0, 0x200(r31)
    stw r0, 0x204(r31)
    stw r0, 0x208(r31)
    bl fn_800DF50C
    addi r3, r31, 0x2e0
    bl fn_800DF50C
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x324(r1)
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x314
    addi r5, r1, 0x94
    stw r0, 0x320(r1)
    addi r4, r4, 0x665
    stw r0, 0x328(r1)
    stw r0, 0x324(r1)
    bl fn_800C9ABC
    bl fn_801515AC
    bl OSGetTime
    lis r5, lbl_802704F8@ha
    mr r24, r3
    addi r6, r5, lbl_802704F8@l
    mr r23, r4
    addi r3, r1, 0x98
    addi r5, r1, 0x8
    addi r4, r6, 0x1b0
    bl fn_800C9ABC
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x66b
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x98
    addi r4, r4, 0x66b
    bl fn_800C992C
    addi r3, r1, 0x98
    bl fn_800C93EC
    li r4, 0x8
    bl fn_8005C82C
    stw r3, 0x0(r31)
    addi r3, r1, 0x98
    li r4, -0x1
    bl fn_800C9A60
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne Ld3b58
    bl fn_80040844
    stw r3, 0x27c(r31)
    li r3, 0x1
    bl fn_800408A8
    bl fn_8004084C
    Ld3b58:
    li r26, 0x0
    li r3, 0x48
    bl fn_800C42D8
    mr. r25, r3
    beq Ld3b9c
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2fc
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x314
    addi r5, r5, 0x674
    bl fn_800CB90C
    mr r3, r25
    addi r5, r1, 0x2fc
    li r26, 0x1
    li r4, 0x0
    bl fn_800E8504
    mr r25, r3
    Ld3b9c:
    extsb. r0, r26
    stw r25, 0x4(r31)
    beq Ld3bb4
    addi r3, r1, 0x2fc
    li r4, -0x1
    bl fn_800C9A60
    Ld3bb4:
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2f0
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x314
    addi r5, r5, 0x67f
    bl fn_800CB90C
    lwz r3, 0x4(r31)
    addi r4, r1, 0x2f0
    bl fn_800E8154
    addi r3, r1, 0x2f0
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2e4
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x314
    addi r5, r5, 0x68a
    bl fn_800CB90C
    lwz r3, 0x4(r31)
    addi r4, r1, 0x2e4
    bl fn_800E8154
    addi r3, r1, 0x2e4
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2d8
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x90
    addi r4, r4, 0x698
    bl fn_800C9ABC
    lwz r3, 0x4(r31)
    addi r4, r1, 0x2d8
    bl fn_800E7D10
    addi r3, r1, 0x2d8
    li r4, -0x1
    bl fn_800C9A60
    li r26, 0x0
    li r3, 0x48
    bl fn_800C42D8
    mr. r25, r3
    beq Ld3c88
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2cc
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x314
    addi r5, r5, 0x69c
    bl fn_800CB90C
    mr r3, r25
    addi r5, r1, 0x2cc
    li r26, 0x1
    li r4, 0x0
    bl fn_800E8504
    mr r25, r3
    Ld3c88:
    extsb. r0, r26
    stw r25, 0x8(r31)
    beq Ld3ca0
    addi r3, r1, 0x2cc
    li r4, -0x1
    bl fn_800C9A60
    Ld3ca0:
    li r3, 0x454
    bl fn_800C42D8
    mr. r0, r3
    beq Ld3cc4
    lwz r4, 0x8(r31)
    li r5, 0x190
    li r6, 0x96
    bl fn_801CA3C8
    mr r0, r3
    Ld3cc4:
    stw r0, lbl_803682B8(r0)
    mr r3, r0
    bl fn_800D758C
    lwz r3, lbl_803682B8(r0)
    bl fn_800D7564
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    bne Ld3d00
    li r3, 0x1c8
    bl fn_800C42D8
    mr. r0, r3
    beq Ld3cfc
    bl fn_801BEF90
    mr r0, r3
    Ld3cfc:
    stw r0, lbl_80368278(r0)
    Ld3d00:
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0x10(r31)
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    stw r0, 0xc(r31)
    stb r0, 0x1c(r31)
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0xb8
    addi r4, r4, 0x1b0
    bl fn_800C96F8
    li r4, 0x0
    lis r3, lbl_802704F8@ha
    stw r4, 0x180(r31)
    addi r3, r3, lbl_802704F8@l
    lfs f2, lbl_80369E24(r0)
    li r0, 0x1
    stw r4, 0x17c(r31)
    addi r3, r3, 0x1b0
    lfs f1, lbl_80369E28(r0)
    stb r4, 0x185(r31)
    lfs f0, lbl_80369E20(r0)
    stb r4, 0x187(r31)
    stb r4, 0x72(r31)
    stb r4, 0x71(r31)
    stb r4, 0x70(r31)
    stw r4, 0x9c(r31)
    stw r4, 0xa0(r31)
    stw r4, 0x22c(r31)
    stw r4, 0x214(r31)
    stw r4, 0x218(r31)
    stw r4, 0x230(r31)
    stw r4, 0x240(r31)
    stw r4, 0x23c(r31)
    stw r4, 0x238(r31)
    stw r4, 0x234(r31)
    stw r4, 0x250(r31)
    stw r4, 0x24c(r31)
    stw r4, 0x248(r31)
    stw r4, 0x244(r31)
    stw r4, 0x258(r31)
    stw r4, 0x254(r31)
    stfs f2, 0x188(r31)
    stfs f1, 0x18c(r31)
    stfs f0, 0x190(r31)
    stb r4, 0x194(r31)
    stb r4, 0x195(r31)
    stb r0, 0x196(r31)
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x198
    addi r4, r4, 0x1b0
    bl fn_800C96F8
    li r6, 0x0
    lis r3, lbl_802704F8@ha
    stw r6, 0x7c(r31)
    addi r5, r3, lbl_802704F8@l
    li r0, 0x4b0
    lfs f0, lbl_80369DC8(r0)
    stw r6, 0x78(r31)
    addi r3, r1, 0x2c0
    addi r4, r1, 0x314
    addi r5, r5, 0x6a7
    stw r6, 0x74(r31)
    stw r6, 0x348(r31)
    stw r6, 0x344(r31)
    stw r6, 0x340(r31)
    stw r6, 0x34c(r31)
    stw r6, 0x274(r31)
    stw r6, 0x174(r31)
    stb r6, 0x178(r31)
    stb r6, 0x1a4(r31)
    stb r6, 0x1a5(r31)
    stw r0, 0x1a8(r31)
    stw r6, 0x1ac(r31)
    stfs f0, 0x1b8(r31)
    stfs f0, 0x1b4(r31)
    stfs f0, 0x1b0(r31)
    stw r6, 0x30c(r1)
    stw r6, 0x308(r1)
    stw r6, 0x310(r1)
    stw r6, 0x30c(r1)
    bl fn_800CB90C
    addi r3, r1, 0x308
    addi r4, r1, 0x2c0
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x2c0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x308
    bl fn_800C93EC
    mr r4, r3
    mr r3, r31
    bl fn_800CCB9C
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2b4
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x314
    addi r5, r5, 0x6b2
    bl fn_800CB90C
    addi r3, r1, 0x308
    addi r4, r1, 0x2b4
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x2b4
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x308
    bl fn_800C93EC
    mr r4, r3
    mr r3, r31
    bl fn_800CC9D8
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x2a8
    addi r5, r4, lbl_802704F8@l
    addi r4, r1, 0x314
    addi r5, r5, 0x6bc
    bl fn_800CB90C
    addi r3, r1, 0x308
    addi r4, r1, 0x2a8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x2a8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x308
    bl fn_800C93EC
    mr r4, r3
    mr r3, r31
    bl fn_800CC10C
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x29c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8c
    addi r4, r4, 0x5c3
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x290
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x88
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x29c
    addi r5, r1, 0x290
    bl fn_800CBF90
    addi r3, r1, 0x290
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x29c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x284
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x84
    addi r4, r4, 0x5cb
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x278
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x80
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x284
    addi r5, r1, 0x278
    bl fn_800CBF90
    addi r3, r1, 0x278
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x284
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x26c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x7c
    addi r4, r4, 0x6c8
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x260
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x78
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x26c
    addi r5, r1, 0x260
    bl fn_800CBF90
    addi r3, r1, 0x260
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x26c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x254
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x74
    addi r4, r4, 0x6ce
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x248
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x70
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x254
    addi r5, r1, 0x248
    bl fn_800CBF90
    addi r3, r1, 0x248
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x254
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x23c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x6c
    addi r4, r4, 0x6d4
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x230
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x68
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x23c
    addi r5, r1, 0x230
    bl fn_800CBF90
    addi r3, r1, 0x230
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x23c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x224
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x64
    addi r4, r4, 0x6db
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x218
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x60
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x224
    addi r5, r1, 0x218
    bl fn_800CBF90
    addi r3, r1, 0x218
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x224
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x20c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x5c
    addi r4, r4, 0x6e3
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x200
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x58
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x20c
    addi r5, r1, 0x200
    bl fn_800CBF90
    addi r3, r1, 0x200
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x20c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1f4
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x54
    addi r4, r4, 0x6e9
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1e8
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x50
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x1f4
    addi r5, r1, 0x1e8
    bl fn_800CBF90
    addi r3, r1, 0x1e8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x1f4
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1dc
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x4c
    addi r4, r4, 0x6f2
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1d0
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x48
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x1dc
    addi r5, r1, 0x1d0
    bl fn_800CBF90
    addi r3, r1, 0x1d0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x1dc
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1c4
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x44
    addi r4, r4, 0x6ff
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1b8
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x40
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x1c4
    addi r5, r1, 0x1b8
    bl fn_800CBF90
    addi r3, r1, 0x1b8
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x1c4
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1ac
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x3c
    addi r4, r4, 0x70d
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x1a0
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x38
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x1ac
    addi r5, r1, 0x1a0
    bl fn_800CBF90
    addi r3, r1, 0x1a0
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x1ac
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x194
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x34
    addi r4, r4, 0x71b
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x188
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x30
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x194
    addi r5, r1, 0x188
    bl fn_800CBF90
    addi r3, r1, 0x188
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x194
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x17c
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x62a
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x170
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x28
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x17c
    addi r5, r1, 0x170
    bl fn_800CBF90
    addi r3, r1, 0x170
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x17c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x164
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x24
    addi r4, r4, 0x64b
    bl fn_800C9ABC
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x158
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x20
    addi r4, r4, 0x1b0
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x164
    addi r5, r1, 0x158
    bl fn_800CBF90
    addi r3, r1, 0x158
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x164
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, lbl_803682B8(r0)
    bl fn_801CA1B8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0xc4
    addi r4, r4, 0x1b0
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6ce
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0xd0
    addi r4, r4, 0x6ce
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6d4
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0xe8
    addi r4, r4, 0x6d4
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6db
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0xf4
    addi r4, r4, 0x6db
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6e3
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0xdc
    addi r4, r4, 0x6e3
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6e9
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x100
    addi r4, r4, 0x6e9
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6f2
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x10c
    addi r4, r4, 0x6f2
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x6ff
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x148
    addi r4, r4, 0x6ff
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x70d
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x154
    addi r4, r4, 0x70d
    bl fn_800C96F8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x71b
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r5, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r31, 0x160
    addi r4, r4, 0x71b
    bl fn_800C96F8
    mr r3, r31
    bl fn_800CB978
    mr r3, r31
    bl fn_800CAE9C
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld45c0
    lwz r4, lbl_8036787C(r0)
    lwz r3, 0x4(r31)
    lbz r4, 0x449(r4)
    bl fn_800E76D8
    Ld45c0:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld45dc
    lwz r3, lbl_8036787C(r0)
    lbz r0, 0x450(r3)
    stb r0, 0x278(r31)
    b Ld45f0
    Ld45dc:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xcac(r3)
    extrwi r0, r0, 1, 1
    stb r0, 0x278(r31)
    Ld45f0:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld460c
    lwz r3, lbl_8036787C(r0)
    lwz r0, 0x44c(r3)
    stw r0, 0x228(r31)
    b Ld461c
    Ld460c:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r0, 0xca8(r3)
    stw r0, 0x228(r31)
    Ld461c:
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r23, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r24, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x728
    crxor 6,6,6
    bl fn_800056CC
    bl OSGetTime
    lbz r0, lbl_80367878(r0)
    mr r24, r4
    mr r23, r3
    cmplwi r0, 0x0
    beq Ld469c
    lwz r3, lbl_8036787C(r0)
    lwz r4, 0x1d0(r31)
    lwz r0, 0x438(r3)
    mulli r0, r0, 0xc
    add r3, r4, r0
    bl fn_800C93EC
    b Ld46a8
    Ld469c:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r3, 0xcb0(r3)
    Ld46a8:
    mr r4, r3
    addi r3, r1, 0x14c
    addi r5, r1, 0x1c
    bl fn_800C9ABC
    mr r3, r31
    addi r4, r1, 0x14c
    bl fn_800CC7E4
    addi r3, r1, 0x14c
    li r4, -0x1
    bl fn_800C9A60
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld46fc
    lwz r4, lbl_8036787C(r0)
    mr r3, r31
    lbz r0, 0x448(r4)
    stb r0, 0x186(r31)
    lwz r4, lbl_8036787C(r0)
    lwz r4, 0x43c(r4)
    bl fn_800CC3D8
    b Ld4710
    Ld46fc:
    li r0, 0x1
    mr r3, r31
    stb r0, 0x186(r31)
    li r4, 0x1
    bl fn_800CC3D8
    Ld4710:
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r24, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r23, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x751
    crxor 6,6,6
    bl fn_800056CC
    bl OSGetTime
    mr r24, r4
    mr r23, r3
    bl fn_801C77A4
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r24, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r23, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x774
    crxor 6,6,6
    bl fn_800056CC
    bl OSGetTime
    lbz r0, lbl_80367878(r0)
    lis r5, lbl_80330EAC@ha
    addi r5, r5, lbl_80330EAC@l
    mr r24, r4
    cmplwi r0, 0x0
    mr r23, r3
    addi r25, r5, 0x28c
    beq Ld47e0
    li r25, 0x0
    Ld47e0:
    mr r3, r31
    bl fn_800CB37C
    lis r5, lbl_802704F8@ha
    mr r4, r3
    addi r5, r5, lbl_802704F8@l
    mr r3, r31
    mr r6, r25
    addi r5, r5, 0x633
    bl fn_800CCEBC
    lbz r0, lbl_80367878(r0)
    lis r4, lbl_80330EAC@ha
    addi r4, r4, lbl_80330EAC@l
    mr r28, r3
    cmplwi r0, 0x0
    addi r25, r4, 0x56c
    beq Ld4824
    li r25, 0x0
    Ld4824:
    mr r3, r31
    bl fn_800CB27C
    lis r5, lbl_802704F8@ha
    mr r4, r3
    addi r5, r5, lbl_802704F8@l
    mr r3, r31
    mr r6, r25
    addi r5, r5, 0x63b
    bl fn_800CCEBC
    lbz r0, lbl_80367878(r0)
    lis r4, lbl_80330EAC@ha
    addi r4, r4, lbl_80330EAC@l
    mr r29, r3
    cmplwi r0, 0x0
    addi r25, r4, 0x84c
    beq Ld4868
    li r25, 0x0
    Ld4868:
    mr r3, r31
    bl fn_800CB16C
    lis r5, lbl_802704F8@ha
    mr r4, r3
    addi r5, r5, lbl_802704F8@l
    mr r3, r31
    mr r6, r25
    addi r5, r5, 0x797
    bl fn_800CCEBC
    cmplwi r28, 0x0
    mr r30, r3
    beq Ld48cc
    mr r3, r28
    bl fn_80199310
    cmpwi r3, 0x3
    bne Ld48cc
    lis r4, lbl_802704F8@ha
    mr r3, r31
    addi r5, r4, lbl_802704F8@l
    li r6, 0x0
    addi r4, r5, 0x79f
    addi r5, r5, 0x7a5
    bl fn_800CCEBC
    mr r25, r3
    b Ld48d0
    Ld48cc:
    li r25, 0x0
    Ld48d0:
    cmplwi r29, 0x0
    beq Ld490c
    mr r3, r29
    bl fn_80199310
    cmpwi r3, 0x3
    bne Ld490c
    lis r4, lbl_802704F8@ha
    mr r3, r31
    addi r5, r4, lbl_802704F8@l
    li r6, 0x0
    addi r4, r5, 0x79f
    addi r5, r5, 0x7ac
    bl fn_800CCEBC
    mr r26, r3
    b Ld4910
    Ld490c:
    li r26, 0x0
    Ld4910:
    cmplwi r30, 0x0
    beq Ld494c
    mr r3, r30
    bl fn_80199310
    cmpwi r3, 0x3
    bne Ld494c
    lis r4, lbl_802704F8@ha
    mr r3, r31
    addi r5, r4, lbl_802704F8@l
    li r6, 0x0
    addi r4, r5, 0x79f
    addi r5, r5, 0x7b3
    bl fn_800CCEBC
    mr r27, r3
    b Ld4950
    Ld494c:
    li r27, 0x0
    Ld4950:
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r24, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r23, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x7ba
    crxor 6,6,6
    bl fn_800056CC
    bl OSGetTime
    mr r24, r4
    mr r23, r3
    mr r4, r31
    addi r3, r1, 0x140
    bl fn_800CB5CC
    mr r3, r31
    mr r5, r28
    addi r4, r1, 0x140
    bl fn_800CDBA4
    stw r3, 0x74(r31)
    addi r3, r1, 0x140
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x134
    bl fn_800CB538
    mr r3, r31
    mr r5, r29
    addi r4, r1, 0x134
    bl fn_800CDBA4
    stw r3, 0x78(r31)
    addi r3, r1, 0x134
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x128
    bl fn_800CB5CC
    mr r3, r31
    addi r4, r1, 0x128
    bl fn_800CDAA0
    stw r3, 0x340(r31)
    addi r3, r1, 0x128
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0x11c
    bl fn_800CB538
    mr r3, r31
    addi r4, r1, 0x11c
    bl fn_800CDAA0
    stw r3, 0x344(r31)
    addi r3, r1, 0x11c
    li r4, -0x1
    bl fn_800C9A60
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r24, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r23, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x7dd
    crxor 6,6,6
    bl fn_800056CC
    bl OSGetTime
    mr r24, r4
    mr r23, r3
    mr r4, r31
    addi r3, r1, 0x110
    bl fn_800CB5CC
    lis r4, lbl_802704F8@ha
    mr r3, r31
    addi r4, r4, lbl_802704F8@l
    mr r6, r28
    mr r7, r25
    addi r5, r1, 0x110
    addi r4, r4, 0x800
    li r8, 0x0
    li r9, 0x0
    bl fn_800CD79C
    stw r3, 0x84(r31)
    addi r3, r1, 0x110
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x84(r31)
    addi r5, r31, 0x20
    lwz r4, 0x68(r31)
    addi r6, r31, 0x44
    bl fn_80113030
    lwz r3, 0x84(r31)
    lwz r4, 0x80(r31)
    bl fn_8011662C
    mr r4, r31
    addi r3, r1, 0x104
    bl fn_800CB538
    lis r4, lbl_802704F8@ha
    mr r3, r31
    addi r4, r4, lbl_802704F8@l
    mr r6, r29
    mr r7, r26
    addi r5, r1, 0x104
    addi r4, r4, 0x809
    li r8, 0x1
    li r9, 0x1
    bl fn_800CD79C
    stw r3, 0x88(r31)
    addi r3, r1, 0x104
    li r4, -0x1
    bl fn_800C9A60
    lwz r3, 0x88(r31)
    addi r5, r31, 0x2c
    lwz r4, 0x6c(r31)
    addi r6, r31, 0x50
    bl fn_80113030
    lwz r3, 0x88(r31)
    lwz r4, 0x80(r31)
    bl fn_8011662C
    mr r4, r31
    addi r3, r1, 0xf8
    bl fn_800CB484
    addi r3, r1, 0x320
    addi r4, r1, 0xf8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0xf8
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1b0
    bl strlen
    lis r4, lbl_802704F8@ha
    mr r7, r3
    addi r6, r4, lbl_802704F8@l
    lwz r5, 0x320(r1)
    addi r3, r1, 0x320
    li r4, 0x0
    addi r6, r6, 0x1b0
    bl fn_800C9400
    cmpwi r3, 0x0
    beq Ld4c5c
    mr r3, r31
    mr r5, r30
    addi r4, r1, 0x320
    bl fn_800CDBA4
    stw r3, 0x7c(r31)
    mr r3, r31
    addi r4, r1, 0x320
    bl fn_800CDAA0
    lis r4, lbl_802704F8@ha
    stw r3, 0x348(r31)
    addi r4, r4, lbl_802704F8@l
    mr r3, r31
    mr r6, r30
    mr r7, r27
    addi r4, r4, 0x812
    addi r5, r1, 0x320
    li r8, 0x2
    li r9, 0x0
    bl fn_800CD79C
    stw r3, 0x8c(r31)
    addi r5, r31, 0x38
    addi r6, r31, 0x5c
    lwz r3, 0x8c(r31)
    lwz r4, 0x68(r31)
    bl fn_80113030
    lwz r3, 0x8c(r31)
    lwz r4, 0x80(r31)
    bl fn_8011662C
    lis r4, lbl_802704F8@ha
    lwz r3, 0x8c(r31)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x809
    bl fn_801168F4
    b Ld4c64
    Ld4c5c:
    li r0, 0x0
    stw r0, 0x8c(r31)
    Ld4c64:
    mr r4, r31
    addi r3, r1, 0xec
    bl fn_800CB5CC
    mr r3, r31
    mr r5, r28
    addi r4, r1, 0xec
    bl fn_800CBAF8
    addi r3, r1, 0xec
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0xe0
    bl fn_800CB538
    mr r3, r31
    mr r5, r29
    addi r4, r1, 0xe0
    bl fn_800CBAF8
    addi r3, r1, 0xe0
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x8c(r31)
    cmplwi r0, 0x0
    beq Ld4ce8
    mr r4, r31
    addi r3, r1, 0xd4
    bl fn_800CB484
    mr r3, r31
    mr r5, r30
    addi r4, r1, 0xd4
    bl fn_800CBAF8
    addi r3, r1, 0xd4
    li r4, -0x1
    bl fn_800C9A60
    Ld4ce8:
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r24, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r23, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x81b
    crxor 6,6,6
    bl fn_800056CC
    lis r4, lbl_802704F8@ha
    lwz r3, 0x84(r31)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x809
    bl fn_801168F4
    lis r4, lbl_802704F8@ha
    lwz r3, 0x88(r31)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x800
    bl fn_801168F4
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    bne Ld4d84
    lwz r0, 0x84(r31)
    stw r0, 0x90(r31)
    lwz r0, 0x88(r31)
    stw r0, 0x94(r31)
    lwz r0, 0x8c(r31)
    stw r0, 0x98(r31)
    b Ld4d9c
    Ld4d84:
    lwz r0, 0x88(r31)
    stw r0, 0x90(r31)
    lwz r0, 0x84(r31)
    stw r0, 0x94(r31)
    lwz r0, 0x8c(r31)
    stw r0, 0x98(r31)
    Ld4d9c:
    lwz r3, 0x84(r31)
    bl fn_80113650
    fmr f31, f1
    lwz r3, 0x88(r31)
    bl fn_80113650
    fcmpo cr0, f31, f1
    ble Ld4dc8
    fmr f1, f31
    lwz r3, 0x88(r31)
    bl fn_80113648
    b Ld4dd4
    Ld4dc8:
    bge Ld4dd4
    lwz r3, 0x84(r31)
    bl fn_80113648
    Ld4dd4:
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    bne Ld4e34
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x844
    addi r5, r5, 0x84a
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0xa4(r31)
    lis r3, lbl_802704F8@ha
    addi r5, r3, lbl_802704F8@l
    lwz r3, 0x4(r31)
    addi r4, r5, 0x844
    addi r5, r5, 0x851
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0xa8(r31)
    b Ld4e84
    Ld4e34:
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x844
    addi r5, r5, 0x851
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0xa4(r31)
    lis r3, lbl_802704F8@ha
    addi r5, r3, lbl_802704F8@l
    lwz r3, 0x4(r31)
    addi r4, r5, 0x844
    addi r5, r5, 0x84a
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0xa8(r31)
    Ld4e84:
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    stw r0, 0xb0(r31)
    addi r3, r3, lbl_802704F8@l
    addi r4, r3, 0x844
    stw r0, 0xac(r31)
    addi r5, r3, 0x858
    lwz r3, 0x4(r31)
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0xb4(r31)
    lwz r0, 0x274(r31)
    cmpwi r0, 0x0
    bne Ld4f74
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x56a
    addi r5, r5, 0x861
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    mr r23, r0
    lwz r12, 0x10(r12)
    addi r4, r5, 0x56a
    addi r5, r5, 0x86a
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    mr r24, r0
    lwz r12, 0x10(r12)
    addi r4, r5, 0x56a
    addi r5, r5, 0x879
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    mr r25, r0
    lwz r12, 0x10(r12)
    addi r4, r5, 0x56a
    addi r5, r5, 0x882
    mtctr r12
    bctrl
    mr r26, r3
    b Ld5020
    Ld4f74:
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    addi r5, r4, lbl_802704F8@l
    lwz r12, 0x10(r3)
    addi r4, r5, 0x56a
    addi r5, r5, 0x879
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    mr r23, r0
    lwz r12, 0x10(r12)
    addi r4, r5, 0x56a
    addi r5, r5, 0x882
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    mr r24, r0
    lwz r12, 0x10(r12)
    addi r4, r5, 0x56a
    addi r5, r5, 0x861
    mtctr r12
    bctrl
    mr r0, r3
    lwz r3, 0x4(r31)
    lis r4, lbl_802704F8@ha
    lwz r12, 0x10(r3)
    addi r5, r4, lbl_802704F8@l
    mr r25, r0
    lwz r12, 0x10(r12)
    addi r4, r5, 0x56a
    addi r5, r5, 0x86a
    mtctr r12
    bctrl
    mr r26, r3
    Ld5020:
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld503c
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1bc
    b Ld504c
    Ld503c:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    Ld504c:
    mr r4, r3
    addi r3, r1, 0xc8
    addi r5, r1, 0x18
    bl fn_800C9ABC
    mr r3, r23
    addi r4, r1, 0xc8
    bl fn_800DB1FC
    addi r3, r1, 0xc8
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0xbc
    bl fn_800CB070
    mr r3, r24
    addi r4, r1, 0xbc
    bl fn_800DB1FC
    addi r3, r1, 0xbc
    li r4, -0x1
    bl fn_800C9A60
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld50b4
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x1bc
    b Ld50c4
    Ld50b4:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lwz r3, 0x468(r3)
    bl fn_800A8A88
    Ld50c4:
    mr r4, r3
    addi r3, r1, 0xb0
    addi r5, r1, 0x14
    bl fn_800C9ABC
    mr r3, r25
    addi r4, r1, 0xb0
    bl fn_800DB1FC
    addi r3, r1, 0xb0
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r31
    addi r3, r1, 0xa4
    bl fn_800CAF74
    mr r3, r26
    addi r4, r1, 0xa4
    bl fn_800DB1FC
    addi r3, r1, 0xa4
    li r4, -0x1
    bl fn_800C9A60
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld512c
    lwz r3, lbl_8036787C(r0)
    addi r0, r3, 0x454
    stw r0, 0x1fc(r31)
    b Ld513c
    Ld512c:
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r0, r3, 0x8a0
    stw r0, 0x1fc(r31)
    Ld513c:
    lwz r3, 0x1fc(r31)
    bl fn_80033418
    lwz r5, 0x1fc(r31)
    li r0, 0x0
    lis r3, lbl_802704F8@ha
    li r4, 0x8
    addi r3, r3, lbl_802704F8@l
    sth r0, 0x0(r5)
    addi r3, r3, 0x1fb
    bl fn_800555EC
    lis r3, lbl_802704F8@ha
    li r4, 0x8
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x208
    bl fn_800555EC
    lwz r3, 0x80(r31)
    cmplwi r3, 0x0
    beq Ld52a4
    bl fn_80165B0C
    cmpwi r3, 0x2
    beq Ld5200
    bge Ld51a0
    cmpwi r3, 0x1
    bge Ld51ac
    b Ld52a4
    Ld51a0:
    cmpwi r3, 0x4
    bge Ld52a4
    b Ld5254
    Ld51ac:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x212
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x222
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x233
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x244
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x255
    bl fn_800558D8
    b Ld52a4
    Ld5200:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x266
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x277
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x288
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x299
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x2aa
    bl fn_800558D8
    b Ld52a4
    Ld5254:
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x2bb
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x2cb
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x2dc
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x2ed
    bl fn_800558D8
    lis r3, lbl_802704F8@ha
    addi r3, r3, lbl_802704F8@l
    addi r3, r3, 0x2fe
    bl fn_800558D8
    Ld52a4:
    mr r3, r31
    bl fn_800CF5B8
    mr r3, r31
    bl fn_800CF000
    addi r3, r1, 0x308
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x314
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x320
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    psq_l f31, 0x368(r1), 0, 0
    lfd f31, 0x360(r1)
    lmw r23, 0x33c(r1)
    lwz r0, 0x374(r1)
    mtlr r0
    addi r1, r1, 0x370
    blr
}

asm void fn_800D52F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, lbl_80367880(r0)
    cmplwi r31, 0x0
    beq Ld53f8
    lbz r0, 0x187(r31)
    cmplwi r0, 0x0
    bne Ld5394
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq Ld5394
    lbz r0, 0x1a5(r31)
    cmplwi r0, 0x0
    bne Ld534c
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    Ld534c:
    lwz r3, 0x4(r31)
    lwz r12, 0x10(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r31)
    li r4, 0x0
    li r5, 0x0
    lwz r12, 0x10(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    lwz r3, 0x4(r31)
    lwz r12, 0x10(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    bl fn_801C76E8
    Ld5394:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq Ld53f8
    lwz r12, 0x10(r3)
    li r4, 0x1
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x8(r31)
    lwz r12, 0x10(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r3, 0x8(r31)
    li r4, 0x0
    li r5, 0x0
    lwz r12, 0x10(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    lwz r3, 0x8(r31)
    lwz r12, 0x10(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    Ld53f8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D540C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    mr r30, r3
    stw r29, 0x84(r1)
    stw r28, 0x80(r1)
    lwz r0, lbl_80367880(r0)
    cmplwi r0, 0x0
    bne Ld54ac
    bl OSGetTime
    mr r29, r3
    mr r31, r4
    li r3, 0x350
    bl fn_800C42D8
    mr. r0, r3
    beq Ld545c
    bl fn_800D38BC
    mr r0, r3
    Ld545c:
    stw r0, lbl_80367880(r0)
    bl OSGetTime
    lis r5, 0x8000
    subfc r4, r31, r4
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    subfe r3, r29, r3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    li r5, 0x0
    srwi r6, r0, 6
    bl __div2i
    lis r5, lbl_802704F8@ha
    mr r6, r4
    addi r7, r5, lbl_802704F8@l
    mr r5, r3
    addi r3, r7, 0x891
    crxor 6,6,6
    bl fn_800056CC
    Ld54ac:
    lwz r31, lbl_80367880(r0)
    cmplwi r31, 0x0
    beq Ld5764
    Ld54b8:
    mr r3, r31
    bl fn_800D0C5C
    clrlwi. r0, r3, 24
    bne Ld54b8
    lfs f1, 0x1b4(r31)
    lfs f0, lbl_80369DC8(r0)
    fcmpo cr0, f1, f0
    ble Ld55ac
    lfs f0, 0x1b8(r31)
    lis r3, lbl_802704F8@ha
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x1c
    fadds f0, f1, f0
    addi r4, r4, 0x4d2
    addi r5, r1, 0x8
    stfs f0, 0x1b4(r31)
    lfs f1, 0x1b0(r31)
    lfs f0, 0x1b4(r31)
    fadds f0, f1, f0
    stfs f0, 0x1b0(r31)
    bl fn_800C9ABC
    lfs f0, 0x1b0(r31)
    addi r4, r1, 0x1c
    lwz r3, 0x4(r31)
    fneg f0, f0
    fctiwz f0, f0
    stfd f0, 0x68(r1)
    lwz r29, 0x6c(r1)
    bl fn_800E7E4C
    stw r29, 0x60(r3)
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x28
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x4dd
    bl fn_800C9ABC
    lfs f0, 0x1b0(r31)
    addi r4, r1, 0x28
    lwz r3, 0x4(r31)
    fctiwz f0, f0
    stfd f0, 0x70(r1)
    lwz r29, 0x74(r1)
    bl fn_800E7E4C
    stw r29, 0x60(r3)
    addi r3, r1, 0x28
    li r4, -0x1
    bl fn_800C9A60
    lfs f1, 0x1b0(r31)
    lfs f0, lbl_80369DD0(r0)
    fcmpo cr0, f1, f0
    bgt Ld55a0
    lfs f1, 0x1b4(r31)
    lfs f0, lbl_80369DC8(r0)
    fcmpo cr0, f1, f0
    bge Ld55ac
    Ld55a0:
    lfs f0, lbl_80369DC8(r0)
    stfs f0, 0x1b8(r31)
    stfs f0, 0x1b4(r31)
    Ld55ac:
    lwz r3, 0x1ac(r31)
    cmpwi r3, 0x0
    ble Ld5654
    subic. r0, r3, 0x1
    stw r0, 0x1ac(r31)
    bne Ld5654
    lwz r5, lbl_80368278(r0)
    lis r3, lbl_802704F8@ha
    addi r4, r3, lbl_802704F8@l
    addi r3, r1, 0x34
    lfs f0, 0x14c(r5)
    addi r4, r4, 0x4d2
    addi r5, r1, 0x10
    stfs f0, 0x1b4(r31)
    lwz r6, lbl_80368278(r0)
    lfs f0, 0x150(r6)
    stfs f0, 0x1b8(r31)
    bl fn_800C9ABC
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x34
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x154(r6)
    bl fn_800E7C94
    addi r3, r1, 0x34
    li r4, -0x1
    bl fn_800C9A60
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x40
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x4dd
    bl fn_800C9ABC
    lwz r6, lbl_80368278(r0)
    addi r4, r1, 0x40
    lwz r3, 0x4(r31)
    li r5, 0x1
    lfs f1, 0x154(r6)
    bl fn_800E7C94
    addi r3, r1, 0x40
    li r4, -0x1
    bl fn_800C9A60
    Ld5654:
    mr r3, r31
    bl fn_800D06BC
    lbz r0, lbl_80367878(r0)
    cmplwi r0, 0x0
    beq Ld5670
    mr r3, r31
    bl fn_800CFDDC
    Ld5670:
    lwz r3, 0x4(r31)
    bl fn_800E7EA0
    lis r4, lbl_802704F8@ha
    mr r28, r3
    addi r4, r4, lbl_802704F8@l
    addi r3, r1, 0x4c
    addi r5, r1, 0x18
    addi r4, r4, 0x315
    bl fn_800C9ABC
    lwz r3, 0x4(r31)
    addi r4, r1, 0x4c
    bl fn_800E7DA4
    mr r29, r3
    addi r3, r1, 0x4c
    li r4, -0x1
    bl fn_800C9A60
    mr r4, r28
    addi r3, r1, 0x58
    bl fn_800DBBC8
    cmplwi r29, 0x0
    lfs f1, 0x58(r1)
    lfs f3, 0x60(r1)
    beq Ld5708
    lwz r12, 0x40(r29)
    mr r3, r29
    lfs f2, lbl_80369DC8(r0)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r3, r29
    lwz r4, lbl_80368278(r0)
    lwz r12, 0x40(r29)
    lfs f1, 0x24(r4)
    lwz r12, 0x34(r12)
    lfs f2, 0x28(r4)
    lfs f3, 0x2c(r4)
    mtctr r12
    bctrl
    Ld5708:
    lbz r0, 0x187(r31)
    cmplwi r0, 0x0
    beq Ld5764
    lwz r3, lbl_8036787C(r0)
    cmplwi r3, 0x0
    beq Ld5738
    lwz r0, 0x444(r3)
    cmpwi r0, 0x2
    beq Ld5738
    bl fn_800C428C
    li r0, 0x0
    stw r0, lbl_8036787C(r0)
    Ld5738:
    lwz r3, lbl_80367880(r0)
    cmplwi r3, 0x0
    beq Ld5754
    li r4, 0x1
    bl fn_800D35A4
    li r0, 0x0
    stw r0, lbl_80367880(r0)
    Ld5754:
    mr r3, r30
    bl fn_8000C188
    lwz r3, lbl_80367888(r0)
    bl fn_8000C188
    Ld5764:
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800D5784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802704F8@l
    addi r3, r3, 0x8b2
    crxor 6,6,6
    bl fn_800056CC
    lbz r0, lbl_80367878(r0)
    li r4, 0x0
    li r3, 0x1
    stw r4, lbl_80367880(r0)
    cmplwi r0, 0x0
    stb r3, lbl_8036788C(r0)
    beq Ld57dc
    lis r3, lbl_8028DA48@ha
    mr r4, r31
    addi r3, r3, lbl_8028DA48@l
    bl fn_8000CAA0
    b Ld57ec
    Ld57dc:
    lis r3, lbl_80284668@ha
    mr r4, r31
    addi r3, r3, lbl_80284668@l
    bl fn_8000CAA0
    Ld57ec:
    lis r4, lbl_8028DA70@ha
    stw r3, lbl_80367884(r0)
    addi r3, r4, lbl_8028DA70@l
    mr r4, r31
    bl fn_8000CAF0
    stw r3, lbl_80367888(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800D5818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802704F8@l
    addi r3, r3, 0x8bf
    crxor 6,6,6
    bl fn_800056CC
    li r0, 0x0
    lis r3, lbl_80284668@ha
    stw r0, lbl_80367880(r0)
    addi r3, r3, lbl_80284668@l
    mr r4, r31
    stb r0, lbl_8036788C(r0)
    stb r0, lbl_80367878(r0)
    bl fn_8000CAA0
    mr r4, r3
    lis r3, lbl_8028DA70@ha
    stw r4, lbl_80367884(r0)
    addi r3, r3, lbl_8028DA70@l
    bl fn_8000CAF0
    stw r3, lbl_80367888(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

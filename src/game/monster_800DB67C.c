/* game/monster_800DB67C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800DB67C, fn_800DB7A4; 186 instructions; 4 local label(s).
   claim: .text       start:0x800DB67C end:0x800DB964
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_802031A8(...);
extern void fn_802031CC(...);
extern void fn_802031E8(...);
extern void fn_802032CC(...);
extern float lbl_80369E70;
extern float lbl_80369E74;
extern double lbl_80369E78;

asm void fn_800DB67C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    lfs f0, 0x0(r4)
    mr r30, r3
    lfs f1, 0x4(r4)
    mr r31, r5
    stfs f0, 0x78(r3)
    addi r3, r1, 0x14
    lfs f0, 0x8(r4)
    addi r4, r1, 0x20
    stfs f1, 0x7c(r30)
    stfs f0, 0x80(r30)
    lfs f0, 0x48(r30)
    stfs f0, 0x20(r1)
    lfs f0, 0x4c(r30)
    stfs f0, 0x24(r1)
    lfs f0, 0x50(r30)
    stfs f0, 0x28(r1)
    lfs f0, 0x78(r30)
    stfs f0, 0x14(r1)
    lfs f0, 0x7c(r30)
    stfs f0, 0x18(r1)
    lfs f0, 0x80(r30)
    stfs f0, 0x1c(r1)
    bl fn_802032CC
    fmr f31, f1
    lfs f0, lbl_80369E74(r0)
    fcmpo cr0, f31, f0
    blt LDB784
    addi r3, r1, 0x14
    addi r4, r1, 0x20
    addi r5, r1, 0x8
    bl fn_802031A8
    addi r3, r1, 0x8
    mr r4, r3
    bl fn_802031E8
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    addi r3, r1, 0x8
    lfd f1, lbl_80369E78(r0)
    mr r4, r3
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f1
    fdivs f1, f31, f0
    bl fn_802031CC
    lfs f1, 0x8(r1)
    lfs f0, lbl_80369E70(r0)
    stfs f1, 0x84(r30)
    lfs f1, 0xc(r1)
    stfs f1, 0x88(r30)
    lfs f1, 0x10(r1)
    stfs f1, 0x8c(r30)
    stfs f0, 0x98(r30)
    stfs f0, 0x94(r30)
    stfs f0, 0x90(r30)
    stw r31, 0x9c(r30)
    stfs f0, 0xa8(r30)
    stfs f0, 0xa4(r30)
    stfs f0, 0xa0(r30)
    LDB784:
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800DB7A4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stfd f29, 0x50(r1)
    psq_st f29, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    lfs f0, 0x0(r4)
    mr r31, r3
    lfs f3, 0x4(r4)
    fmr f30, f1
    stfs f0, 0x78(r3)
    fmr f31, f2
    lfs f0, 0x8(r4)
    addi r3, r1, 0x20
    stfs f3, 0x7c(r31)
    addi r4, r1, 0x2c
    stfs f0, 0x80(r31)
    lfs f0, 0x48(r31)
    stfs f0, 0x2c(r1)
    lfs f0, 0x4c(r31)
    stfs f0, 0x30(r1)
    lfs f0, 0x50(r31)
    stfs f0, 0x34(r1)
    lfs f0, 0x78(r31)
    stfs f0, 0x20(r1)
    lfs f0, 0x7c(r31)
    stfs f0, 0x24(r1)
    lfs f0, 0x80(r31)
    stfs f0, 0x28(r1)
    bl fn_802032CC
    fmr f29, f1
    lfs f0, lbl_80369E74(r0)
    fcmpo cr0, f29, f0
    bge LDB85C
    lfs f0, lbl_80369E70(r0)
    stfs f0, 0x84(r31)
    stfs f0, 0x88(r31)
    stfs f0, 0x8c(r31)
    stfs f0, 0x90(r31)
    stfs f0, 0x94(r31)
    stfs f0, 0x98(r31)
    b LDB938
    LDB85C:
    addi r3, r1, 0x20
    addi r4, r1, 0x2c
    addi r5, r1, 0x14
    bl fn_802031A8
    addi r3, r1, 0x14
    mr r4, r3
    bl fn_802031E8
    lfs f0, lbl_80369E70(r0)
    fcmpu cr0, f0, f31
    bne LDB8E0
    fmr f1, f30
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    bl fn_802031CC
    fdivs f0, f29, f30
    lfs f2, 0x8(r1)
    lfs f1, lbl_80369E70(r0)
    stfs f2, 0x84(r31)
    lfs f2, 0xc(r1)
    stfs f2, 0x88(r31)
    lfs f2, 0x10(r1)
    fctiwz f0, f0
    stfs f2, 0x8c(r31)
    stfs f1, 0x98(r31)
    stfs f1, 0x94(r31)
    stfs f1, 0x90(r31)
    stfs f1, 0xa8(r31)
    stfs f1, 0xa4(r31)
    stfd f0, 0x38(r1)
    stfs f1, 0xa0(r31)
    lwz r0, 0x3c(r1)
    stw r0, 0x9c(r31)
    b LDB938
    LDB8E0:
    stfs f0, 0x84(r31)
    fmr f1, f31
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    stfs f0, 0x88(r31)
    stfs f0, 0x8c(r31)
    bl fn_802031CC
    fdivs f0, f29, f30
    lfs f2, 0x8(r1)
    lfs f1, lbl_80369E70(r0)
    stfs f2, 0x90(r31)
    lfs f2, 0xc(r1)
    stfs f2, 0x94(r31)
    lfs f2, 0x10(r1)
    fctiwz f0, f0
    stfs f2, 0x98(r31)
    stfs f1, 0xa0(r31)
    stfs f31, 0xa4(r31)
    stfd f0, 0x38(r1)
    stfs f30, 0xa8(r31)
    lwz r0, 0x3c(r1)
    stw r0, 0x9c(r31)
    LDB938:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    psq_l f29, 0x58(r1), 0, 0
    lfd f29, 0x50(r1)
    lwz r0, 0x84(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

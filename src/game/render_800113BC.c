/* game/render_800113BC.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_800113C4, fn_800116F0, fn_800117B0; 294 instructions; 1 local label(s).
   claim: .text       start:0x800113C4 end:0x8001185C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXInitTexObjFilter(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXLoadTlut(...);
extern void fn_8006EBC4(...);
extern void fn_802025C0(...);
extern void pow(...);
extern float lbl_80368BDC;
extern float lbl_80368BF0;
extern double lbl_80368C28;
extern double lbl_80368C38;
extern double lbl_80368C40;

asm void fn_800113C4(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stfd f28, 0x90(r1)
    psq_st f28, 0x98(r1), 0, 0
    stfd f27, 0x80(r1)
    psq_st f27, 0x88(r1), 0, 0
    stfd f26, 0x70(r1)
    psq_st f26, 0x78(r1), 0, 0
    stfd f25, 0x60(r1)
    psq_st f25, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    mr. r28, r4
    fmr f26, f1
    fmr f25, f2
    mr r30, r3
    fmr f31, f3
    mr r31, r5
    blt L11698
    lfd f1, lbl_80368C38(r0)
    lfd f2, lbl_80368C40(r0)
    bl pow
    frsp f4, f1
    lfs f0, lbl_80368BF0(r0)
    lis r0, 0x4330
    lfd f3, lbl_80368C28(r0)
    stw r0, 0x10(r1)
    fdivs f0, f0, f4
    lfd f1, lbl_80368C38(r0)
    lfd f2, lbl_80368C40(r0)
    fadds f0, f26, f0
    fmuls f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f3
    fdivs f30, f0, f4
    bl pow
    frsp f2, f1
    lfs f0, lbl_80368BF0(r0)
    lis r0, 0x4330
    mr r3, r30
    lwz r12, 0x0(r30)
    fdivs f0, f0, f2
    stw r0, 0x20(r1)
    lfd f1, lbl_80368C28(r0)
    lwz r12, 0x3c(r12)
    fadds f0, f25, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fdivs f29, f0, f2
    mtctr r12
    bctrl
    mr r29, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    divw r4, r28, r3
    lis r0, 0x4330
    stw r0, 0x28(r1)
    lfd f1, lbl_80368C28(r0)
    mullw r0, r4, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x40(r12)
    subf r0, r0, r28
    mullw r0, r0, r29
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f28, f0, f1
    mtctr r12
    bctrl
    mr r29, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    divw r4, r28, r3
    lis r0, 0x4330
    mr r3, r30
    stw r0, 0x30(r1)
    lwz r12, 0x0(r30)
    lfd f1, lbl_80368C28(r0)
    mullw r0, r4, r29
    lwz r12, 0x3c(r12)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f27, f0, f1
    mtctr r12
    bctrl
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x3c(r1)
    lwz r12, 0x0(r30)
    stw r0, 0x38(r1)
    lfd f1, lbl_80368C28(r0)
    lfd f0, 0x38(r1)
    lwz r12, 0x40(r12)
    fsubs f26, f0, f1
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x44(r1)
    li r3, 0x80
    lfd f1, lbl_80368C28(r0)
    li r4, 0x0
    stw r0, 0x40(r1)
    li r5, 0x4
    lfd f0, 0x40(r1)
    fsubs f25, f0, f1
    bl GXBegin
    lis r3, 0xcc01
    lbz r0, 0x0(r31)
    stfs f30, -0x8000(r3)
    fadds f0, f30, f26
    lbz r4, 0x1(r31)
    fadds f1, f28, f26
    stfs f29, -0x8000(r3)
    fadds f2, f29, f25
    lbz r5, 0x2(r31)
    stfs f31, -0x8000(r3)
    fadds f3, f27, f25
    lbz r6, 0x3(r31)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stb r5, -0x8000(r3)
    stb r6, -0x8000(r3)
    stfs f28, -0x8000(r3)
    stfs f27, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f29, -0x8000(r3)
    stfs f31, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stb r5, -0x8000(r3)
    stb r6, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f27, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stfs f31, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stb r5, -0x8000(r3)
    stb r6, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f30, -0x8000(r3)
    stfs f2, -0x8000(r3)
    stfs f31, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r4, -0x8000(r3)
    stb r5, -0x8000(r3)
    stb r6, -0x8000(r3)
    stfs f28, -0x8000(r3)
    stfs f3, -0x8000(r3)
    L11698:
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    psq_l f28, 0x98(r1), 0, 0
    lfd f28, 0x90(r1)
    psq_l f27, 0x88(r1), 0, 0
    lfd f27, 0x80(r1)
    psq_l f26, 0x78(r1), 0, 0
    lfd f26, 0x70(r1)
    psq_l f25, 0x68(r1), 0, 0
    lfd f25, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r0, 0xd4(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_800116F0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    lwz r12, 0x0(r3)
    mr r31, r3
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    mr r3, r31
    lwz r12, 0x0(r31)
    stw r0, 0x38(r1)
    lfd f2, lbl_80368C28(r0)
    lfd f1, 0x38(r1)
    lfs f0, lbl_80368BDC(r0)
    fsubs f1, f1, f2
    lwz r12, 0x2c(r12)
    fdivs f31, f0, f1
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x44(r1)
    fmr f2, f31
    lfd f1, lbl_80368C28(r0)
    addi r3, r1, 0x8
    stw r0, 0x40(r1)
    lfs f3, lbl_80368BDC(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f1
    fdivs f1, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x8
    li r4, 0x21
    li r5, 0x1
    bl GXLoadTexMtxImm
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_800117B0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r6, r3
    lwz r3, 0x4(r30)
    mr r7, r31
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    bl fn_8006EBC4
    addi r3, r1, 0x14
    li r4, 0x0
    li r5, 0x0
    bl GXInitTexObjFilter
    addi r3, r1, 0x14
    li r4, 0x1
    bl GXLoadTexObj
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r4, r3
    addi r3, r1, 0x8
    bl GXLoadTlut
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

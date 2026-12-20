/* game/btlanm_8004B588.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_8004B588, fn_8004B8F8, fn_8004B984, fn_8004BAC4, fn_8004BC48; 465 instructions; 28 local label(s).
   claim: .text       start:0x8004B588 end:0x8004BCCC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetAlphaCompare(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_8004B588(...);
extern void fn_8004BAC4(...);
extern void fn_80051564(...);
extern void fn_80059F64(...);
extern void fn_8005A028(...);
extern void fn_80067708(...);
extern void fn_80067FDC(...);
extern void fn_8006ECCC(...);
extern void fn_8017A9B0(...);
extern void fn_8017A9DC(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802026E4(...);
extern void fn_8020293C(...);
extern unsigned char lbl_8026AA98[];
extern int lbl_803672B0;
extern int lbl_803672CC;
extern int lbl_80368FB4;
extern float lbl_80368FBC;
extern float lbl_80368FC4;
extern float lbl_80368FC8;
extern float lbl_80368FCC;
extern float lbl_80368FD0;
extern float lbl_80368FD4;
extern float lbl_80368FD8;
extern float lbl_80368FDC;
extern float lbl_80368FF0;
extern double lbl_80368FE0;
extern double lbl_80368FE8;

asm void fn_8004B588(...) {
    nofralloc
    stwu r1, -0x1a0(r1)
    mflr r0
    stw r0, 0x1a4(r1)
    stfd f31, 0x190(r1)
    psq_st f31, 0x198(r1), 0, 0
    stw r31, 0x18c(r1)
    stw r30, 0x188(r1)
    stw r29, 0x184(r1)
    mr r29, r3
    lis r3, lbl_8026AA98@ha
    lbz r0, 0x0(r29)
    addi r31, r3, lbl_8026AA98@l
    lfs f31, lbl_80368FC4(r0)
    li r30, 0xff
    cmpwi r0, 0x1
    beq L4B638
    bge L4B6B8
    cmpwi r0, 0x0
    bge L4B5D8
    b L4B6B8
    L4B5D8:
    lbz r3, 0x1(r29)
    li r30, 0xc0
    cmplwi r3, 0x78
    ble L4B624
    subi r3, r3, 0x78
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x160(r1)
    lfd f3, lbl_80368FE0(r0)
    stw r3, 0x164(r1)
    lfs f1, lbl_80368FC8(r0)
    lfd f0, 0x160(r1)
    lfs f2, lbl_80368FCC(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_80368FD0(r0)
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x168(r1)
    lwz r30, 0x16c(r1)
    L4B624:
    lwz r3, lbl_803672B0(r0)
    addi r4, r1, 0x4c
    li r5, 0x3
    bl fn_8006ECCC
    b L4B6B8
    L4B638:
    lbz r4, 0x1(r29)
    lis r0, 0x4330
    stw r0, 0x168(r1)
    li r3, 0x2
    lfd f3, lbl_80368FE8(r0)
    stw r4, 0x16c(r1)
    lfs f1, lbl_80368FD4(r0)
    lfd f0, 0x168(r1)
    lfs f2, lbl_80368FCC(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_80368FD0(r0)
    bl fn_8005A028
    lbz r3, 0x1(r29)
    fctiwz f4, f1
    lis r0, 0x4330
    lfd f3, lbl_80368FE8(r0)
    stw r3, 0x174(r1)
    li r3, 0x2
    lfs f1, lbl_80368FBC(r0)
    stw r0, 0x170(r1)
    lfs f2, lbl_80368FC4(r0)
    lfd f0, 0x170(r1)
    stfd f4, 0x160(r1)
    fsubs f4, f0, f3
    lfs f3, lbl_80368FD0(r0)
    lwz r30, 0x164(r1)
    bl fn_8005A028
    fmr f31, f1
    lwz r3, lbl_803672B0(r0)
    addi r4, r1, 0x4c
    li r5, 0x4
    bl fn_8006ECCC
    L4B6B8:
    addi r3, r1, 0x4c
    li r4, 0x0
    bl GXLoadTexObj
    lha r0, 0x2(r29)
    lis r6, 0x4330
    stw r6, 0x170(r1)
    xoris r7, r0, 0x8000
    lwz r5, 0x1c(r31)
    stw r7, 0x174(r1)
    lwz r4, 0x20(r31)
    lfd f1, lbl_80368FE0(r0)
    lfd f0, 0x170(r1)
    lwz r3, 0x28(r31)
    fsubs f2, f0, f1
    lwz r0, 0x2c(r31)
    lfs f0, lbl_80368FCC(r0)
    stw r4, 0x38(r1)
    fcmpu cr0, f0, f2
    lfs f1, 0x8(r29)
    stw r0, 0x44(r1)
    lwz r6, lbl_80368FB4(r0)
    stw r3, 0x40(r1)
    lfs f0, 0x4(r29)
    lwz r10, 0x24(r31)
    lwz r7, 0x30(r31)
    stw r5, 0x34(r1)
    lwz r4, 0x34(r31)
    stfs f0, 0x34(r1)
    lwz r3, 0x38(r31)
    stfs f1, 0x38(r1)
    lwz r0, 0x3c(r31)
    stfs f1, 0x44(r1)
    lwz r9, 0x34(r1)
    stw r6, 0xc(r1)
    lwz r8, 0x38(r1)
    stfs f0, 0x40(r1)
    lwz r5, 0x44(r1)
    lwz r6, 0x40(r1)
    stb r30, 0xf(r1)
    stw r10, 0x3c(r1)
    stw r9, 0x10(r1)
    stw r8, 0x14(r1)
    stw r10, 0x18(r1)
    stw r7, 0x48(r1)
    stw r6, 0x1c(r1)
    stw r5, 0x20(r1)
    stw r7, 0x24(r1)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    stw r0, 0x30(r1)
    beq L4B840
    lfs f0, lbl_80368FD8(r0)
    addi r3, r1, 0xcc
    li r4, 0x5a
    fmuls f1, f0, f2
    bl fn_80202300
    addi r3, r1, 0x9c
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    addi r6, r1, 0x10
    bl fn_802026E4
    fneg f1, f31
    lfs f5, lbl_80368FC4(r0)
    fmr f2, f31
    addi r3, r1, 0x6c
    fmr f4, f31
    fmr f3, f1
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x6c
    addi r4, r1, 0x9c
    addi r5, r1, 0x12c
    bl fn_80202024
    lfs f1, lbl_80368FDC(r0)
    addi r3, r1, 0xfc
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0xcc
    addi r4, r1, 0xfc
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368FC4(r0)
    addi r3, r1, 0xfc
    lfs f3, lbl_80368FCC(r0)
    fmr f2, f1
    bl fn_80202540
    addi r4, r1, 0xcc
    addi r3, r1, 0xfc
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x12c
    addi r3, r1, 0xcc
    mr r5, r4
    bl fn_80202024
    b L4B88C
    L4B840:
    addi r3, r1, 0x9c
    addi r4, r1, 0x1c
    addi r5, r1, 0x28
    addi r6, r1, 0x10
    bl fn_802026E4
    fneg f1, f31
    lfs f5, lbl_80368FC4(r0)
    fmr f2, f31
    addi r3, r1, 0x6c
    fmr f4, f31
    fmr f3, f1
    fmr f6, f5
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x6c
    addi r4, r1, 0x9c
    addi r5, r1, 0x12c
    bl fn_80202024
    L4B88C:
    addi r3, r1, 0x12c
    li r4, 0x1e
    li r5, 0x0
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    lwz r0, 0xc(r1)
    addi r3, r1, 0x8
    li r4, 0x0
    stw r0, 0x8(r1)
    lfs f1, 0x4(r29)
    lfs f2, 0x8(r29)
    bl fn_80051564
    psq_l f31, 0x198(r1), 0, 0
    lwz r0, 0x1a4(r1)
    lfd f31, 0x190(r1)
    lwz r31, 0x18c(r1)
    lwz r30, 0x188(r1)
    lwz r29, 0x184(r1)
    mtlr r0
    addi r1, r1, 0x1a0
    blr
}

asm void fn_8004B8F8(...) {
    nofralloc
    lwz r7, lbl_803672CC(r0)
    lwz r5, 0x8(r7)
    lwz r6, 0x0(r5)
    cmplwi r6, 0x0
    bne L4B914
    li r6, 0x0
    b L4B960
    L4B914:
    lwz r5, 0x10(r7)
    li r0, 0x0
    stw r5, 0x4(r6)
    stw r0, 0x0(r6)
    lwz r5, 0x10(r7)
    cmplwi r5, 0x0
    beq L4B934
    stw r6, 0x0(r5)
    L4B934:
    lwz r0, 0xc(r7)
    cmplwi r0, 0x0
    bne L4B944
    stw r6, 0xc(r7)
    L4B944:
    stw r6, 0x10(r7)
    lwz r5, 0x8(r7)
    addi r0, r5, 0x4
    stw r0, 0x8(r7)
    lwz r5, 0x14(r7)
    addi r0, r5, 0x1
    stw r0, 0x14(r7)
    L4B960:
    cmplwi r6, 0x0
    beqlr
    stfs f1, 0xc(r6)
    li r0, 0x0
    stfs f2, 0x10(r6)
    sth r3, 0xa(r6)
    stb r0, 0x9(r6)
    stb r4, 0x8(r6)
    blr
}

asm void fn_8004B984(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_803672CC(r0)
    cmplwi r0, 0x0
    beq L4BAB4
    li r5, 0x0
    b L4BA7C
    L4B9A4:
    lbz r3, 0x9(r5)
    addi r0, r3, 0x1
    stb r0, 0x9(r5)
    lbz r0, 0x8(r5)
    cmpwi r0, 0x1
    beq L4B9E0
    bge L4B9F4
    cmpwi r0, 0x0
    bge L4B9CC
    b L4B9F4
    L4B9CC:
    lbz r0, 0x9(r5)
    cmplwi r0, 0xb4
    bne L4B9F4
    li r0, 0x0
    b L4B9F8
    L4B9E0:
    lbz r0, 0x9(r5)
    cmplwi r0, 0x3c
    bne L4B9F4
    li r0, 0x0
    b L4B9F8
    L4B9F4:
    li r0, 0x1
    L4B9F8:
    clrlwi. r0, r0, 24
    bne L4BA7C
    cmplwi r5, 0x0
    lwz r4, lbl_803672CC(r0)
    beq L4BA7C
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L4BA20
    lwz r0, 0x4(r5)
    stw r0, 0x4(r3)
    L4BA20:
    lwz r3, 0x4(r5)
    cmplwi r3, 0x0
    beq L4BA34
    lwz r0, 0x0(r5)
    stw r0, 0x0(r3)
    L4BA34:
    lwz r0, 0xc(r4)
    cmplw r5, r0
    bne L4BA48
    lwz r0, 0x0(r5)
    stw r0, 0xc(r4)
    L4BA48:
    lwz r0, 0x10(r4)
    cmplw r5, r0
    bne L4BA5C
    lwz r0, 0x4(r5)
    stw r0, 0x10(r4)
    L4BA5C:
    lwz r3, 0x8(r4)
    subi r0, r3, 0x4
    stw r0, 0x8(r4)
    lwz r3, 0x14(r4)
    subi r0, r3, 0x1
    stw r0, 0x14(r4)
    lwz r3, 0x8(r4)
    stw r5, 0x0(r3)
    L4BA7C:
    cmplwi r5, 0x0
    lwz r3, lbl_803672CC(r0)
    bne L4BA90
    lwz r5, 0xc(r3)
    b L4BA94
    L4BA90:
    lwz r5, 0x0(r5)
    L4BA94:
    cmplwi r5, 0x0
    bne L4B9A4
    lis r4, fn_8004BAC4@ha
    li r3, 0x2
    addi r5, r4, fn_8004BAC4@l
    li r6, 0x0
    li r4, 0x2
    bl fn_80067708
    L4BAB4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8004BAC4(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    lwz r3, lbl_803672CC(r0)
    lwz r0, 0x14(r3)
    cmpwi r0, 0x0
    beq L4BC34
    li r3, 0x2
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x1
    bl GXSetNumTexGens
    lfs f1, lbl_80368FCC(r0)
    addi r3, r1, 0x8
    lfs f3, lbl_80368FF0(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0x8
    addi r5, r1, 0x38
    bl fn_80202024
    addi r3, r1, 0x38
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r31, 0x0
    b L4BC14
    L4BC0C:
    addi r3, r31, 0x8
    bl fn_8004B588
    L4BC14:
    cmplwi r31, 0x0
    lwz r3, lbl_803672CC(r0)
    bne L4BC28
    lwz r31, 0xc(r3)
    b L4BC2C
    L4BC28:
    lwz r31, 0x0(r31)
    L4BC2C:
    cmplwi r31, 0x0
    bne L4BC0C
    L4BC34:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8004BC48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    lfs f0, lbl_80368FCC(r0)
    stw r0, 0x14(r1)
    li r0, -0x1
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    stb r5, 0x3(r3)
    sth r5, 0x15c(r3)
    mr r3, r31
    sth r5, 0x0(r30)
    sth r0, 0x16e(r30)
    stb r0, 0x16d(r30)
    stb r0, 0x16c(r30)
    stfs f0, 0x170(r30)
    stfs f0, 0x174(r30)
    stfs f0, 0x178(r30)
    stw r5, 0x17c(r30)
    bl fn_8017A9B0
    sth r3, 0x15c(r30)
    mr r3, r31
    bl fn_8017A9DC
    mr r3, r31
    bl fn_8017A9DC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

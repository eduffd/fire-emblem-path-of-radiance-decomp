extern void fn_801EDA08(...);
extern void fn_801EDA40(...);
extern void fn_801EDA50(...);
extern void fn_801EDA58(...);
extern void fn_801EDA60(...);
extern void fn_801EDAF4(...);
extern void fn_801EDF64(...);
extern void fn_801EDFC0(...);
extern void fn_801EDFD8(...);
extern void fn_801EDFF0(...);
extern void fn_801EE14C(...);
extern void fn_801EE18C(...);
extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000B8D8(...);
extern void fn_8000C158(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_8001DA14(...);
extern void fn_8006EC78(...);
extern void fn_800A68A8(...);
extern void fn_800D3D2C(...);
extern void fn_8015779C(...);
extern void fn_8018B218(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8027AB9C;
extern unsigned char lbl_80298B70;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80365DC8;
extern unsigned char lbl_803692D0;
extern unsigned char lbl_803692E0;
extern unsigned char lbl_803692F8;
extern unsigned char lbl_80369300;
extern unsigned char lbl_80369304;
extern unsigned char lbl_80369308;
extern unsigned char lbl_8036930C;
extern unsigned char lbl_80369310;
extern unsigned char lbl_80369314;
extern unsigned char lbl_80369318;
extern unsigned char lbl_8036931C;

asm void fn_801EDA08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x3c(r3)
    subi r0, r4, 0x1
    stw r0, 0x3c(r3)
    lwz r0, 0x3c(r3)
    cmpwi r0, 0x0
    bge L_801EDA30
    bl fn_8000C158
    L_801EDA30:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDA40(...) {
    nofralloc
    lis r3, lbl_8027AB9C@ha
    addi r3, r3, lbl_8027AB9C@l
    addi r3, r3, 0x417
    blr
}

asm void fn_801EDA50(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801EDA58(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801EDA60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    bl fn_8006EC78
    li r30, 0x0
    b L_801EDAC4
    L_801EDA90:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000B8D8
    mr r31, r3
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lha r0, 0x32(r31)
    addi r30, r30, 0x1
    subf r0, r3, r0
    sth r0, 0x32(r31)
    L_801EDAC4:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L_801EDA90
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EDAF4(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    stw r29, 0x94(r1)
    mr r30, r3
    mr r31, r4
    bl fn_8000A228
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    fmr f30, f1
    lwz r12, 0x4(r30)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x4c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x48(r1)
    lfd f1, lbl_803692F8(r0)
    lfd f0, 0x48(r1)
    lwz r12, 0x5c(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x50(r1)
    lfd f1, lbl_803692F8(r0)
    fmr f2, f31
    stw r3, 0x54(r1)
    fmr f3, f30
    lfs f4, lbl_803692E0(r0)
    lfd f0, 0x50(r1)
    fsubs f1, f0, f1
    bl fn_80009D44
    bl fn_8000A218
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r29, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r29
    li r3, 0x0
    li r4, 0x8
    li r7, 0xb3
    li r8, 0x10
    bl fn_8015779C
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x5c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x58(r1)
    lfd f2, lbl_803692F8(r0)
    lfd f0, 0x58(r1)
    lfs f1, lbl_80369300(r0)
    fsubs f2, f0, f2
    lfs f0, lbl_80369304(r0)
    lwz r12, 0x4c(r12)
    fsubs f1, f2, f1
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x13
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_803692F8(r0)
    stw r0, 0x64(r1)
    li r3, 0x1
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl fn_80007898
    fmr f1, f30
    lfs f3, lbl_80369300(r0)
    fmr f2, f31
    lfs f4, lbl_80369308(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_8036930C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r3, 0x4
    bl fn_80007898
    fmr f1, f30
    lfs f3, lbl_80369310(r0)
    fmr f2, f31
    lfs f4, lbl_803692D0(r0)
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_80369308(r0)
    fmr f1, f30
    lfs f2, lbl_803692E0(r0)
    fadds f0, f31, f0
    lfs f3, lbl_80369310(r0)
    lfs f4, lbl_803692D0(r0)
    fadds f2, f2, f0
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_803692E0(r0)
    fmr f1, f30
    lfs f3, lbl_803692D0(r0)
    fsubs f2, f31, f0
    lfs f4, lbl_80369314(r0)
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_80369300(r0)
    fmr f2, f31
    lfs f1, lbl_803692E0(r0)
    fadds f0, f30, f0
    lfs f3, lbl_803692D0(r0)
    lfs f4, lbl_80369308(r0)
    fadds f1, f1, f0
    bl fn_800077D8
    li r3, 0x4d
    bl fn_80007698
    bl fn_80007884
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    lfs f1, lbl_80369318(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl fn_80010354
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x6c(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x68(r1)
    lfd f1, lbl_803692F8(r0)
    lfd f0, 0x68(r1)
    lwz r12, 0x50(r12)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    mr r3, r30
    stw r4, 0x74(r1)
    lwz r12, 0x4(r30)
    stw r0, 0x70(r1)
    lfd f2, lbl_803692F8(r0)
    lfd f1, 0x70(r1)
    lfs f0, lbl_80369304(r0)
    fsubs f1, f1, f2
    lwz r12, 0x8(r12)
    fsubs f1, f1, f30
    fmuls f30, f1, f0
    mtctr r12
    bctrl
    fmr f1, f30
    mr r4, r3
    lfs f2, lbl_8036931C(r0)
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B8D8
    lbz r3, 0x3a(r3)
    li r4, 0x0
    bl fn_8001DA14
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8022EB38
    lis r4, lbl_8027AB9C@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027AB9C@l
    addi r4, r4, 0x432
    bl fn_8022EAC8
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r31, r3
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_80010354
    subf r5, r3, r31
    lis r0, 0x4330
    srwi r4, r5, 31
    mr r3, r30
    add r4, r4, r5
    lwz r12, 0x4(r30)
    srawi r4, r4, 1
    stw r0, 0x78(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_803692F8(r0)
    stw r0, 0x7c(r1)
    lwz r12, 0x4c(r12)
    lfd f0, 0x78(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    addi r3, r3, 0x14
    stw r0, 0x80(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_803692F8(r0)
    stw r0, 0x84(r1)
    fmr f1, f30
    addi r4, r1, 0x8
    li r3, 0x7
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r0, 0xc4(r1)
    lwz r29, 0x94(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801EDF64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r4, lbl_80365DC8(r0)
    lwz r3, 0x18c(r4)
    mr r4, r31
    bl fn_800A68A8
    clrlwi. r0, r3, 24
    bne L_801EDFA0
    li r3, 0x3
    b L_801EDFA8
    L_801EDFA0:
    stb r31, 0x4(r30)
    li r3, 0x0
    L_801EDFA8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EDFC0(...) {
    nofralloc
    lbz r0, 0x4(r3)
    lis r3, lbl_80298B70@ha
    addi r3, r3, lbl_80298B70@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_801EDFD8(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    lbz r0, 0x3a(r5)
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x14(r4)
    blr
}

asm void fn_801EDFF0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl fn_80010354
    lha r4, 0x30(r30)
    srawi r5, r3, 1
    lis r0, 0x4330
    lwz r3, 0x3c(r29)
    subf r4, r5, r4
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lwz r12, 0x4(r3)
    stw r0, 0xc(r1)
    lfd f1, lbl_803692F8(r0)
    lfd f0, 0x8(r1)
    lwz r12, 0x58(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_8000FA98
    subf r0, r3, r31
    mr r3, r28
    lwz r12, 0x0(r28)
    srawi r5, r0, 1
    lha r0, 0x32(r30)
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    extsh r31, r0
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    fmr f1, f31
    lfd f2, lbl_803692F8(r0)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_803692E0(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801EE14C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x38(r4)
    cmplwi r0, 0x0
    beq L_801EE17C
    li r3, 0x7
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    L_801EE17C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EE18C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_801EE1C4
    bl fn_800D3D2C
    li r3, 0x0
    addi r0, r31, 0x4
    stw r3, 0x0(r31)
    stw r3, 0x4(r31)
    stw r0, 0xc(r31)
    L_801EE1C4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

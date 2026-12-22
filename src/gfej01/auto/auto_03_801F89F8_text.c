extern void fn_801F89F8(...);
extern void fn_801F8AA4(...);
extern void fn_801F8B54(...);
extern void fn_800072B0(...);
extern void fn_800075D8(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000CAC0(...);
extern void fn_8006E180(...);
extern unsigned char lbl_8027CD08;
extern unsigned char lbl_802998F0;
extern unsigned char lbl_80365E08;
extern unsigned char lbl_80369610;
extern unsigned char lbl_80369614;
extern unsigned char lbl_80369618;
extern unsigned char lbl_8036961C;
extern unsigned char lbl_80369620;
extern unsigned char lbl_80369624;
extern unsigned char lbl_80369628;
extern unsigned char lbl_8036962C;
extern unsigned char lbl_80369630;
extern unsigned char lbl_80369634;
extern unsigned char lbl_80369638;
extern unsigned char lbl_80369640;

asm void fn_801F89F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    fmr f31, f1
    cmplwi r3, 0x0
    bne L_801F8A1C
    li r3, 0x3
    L_801F8A1C:
    lis r5, lbl_802998F0@ha
    mr r4, r3
    addi r3, r5, lbl_802998F0@l
    bl fn_8000CAC0
    lfs f0, lbl_80369624(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_801F8A40
    lfs f31, lbl_80369620(r0)
    L_801F8A40:
    stfs f31, 0x44(r3)
    li r0, -0x2
    lis r4, lbl_8027CD08@ha
    li r7, 0x0
    sth r0, 0x34(r3)
    addi r4, r4, lbl_8027CD08@l
    li r6, 0x45
    li r5, -0x6
    sth r7, 0x36(r3)
    li r0, 0x55
    addi r4, r4, 0x13
    stb r7, 0x38(r3)
    stb r6, 0x39(r3)
    sth r5, 0x3e(r3)
    sth r7, 0x40(r3)
    stb r7, 0x42(r3)
    stb r0, 0x43(r3)
    la r3, lbl_80365E08
    bl fn_8006E180
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F8AA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    fmr f31, f1
    cmplwi r3, 0x0
    bne L_801F8AC8
    li r3, 0x3
    L_801F8AC8:
    lis r5, lbl_802998F0@ha
    mr r4, r3
    addi r3, r5, lbl_802998F0@l
    bl fn_8000CAC0
    lfs f0, lbl_80369624(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_801F8AEC
    lfs f31, lbl_80369620(r0)
    L_801F8AEC:
    stfs f31, 0x44(r3)
    li r0, -0x10
    lis r4, lbl_8027CD08@ha
    li r8, 0x0
    sth r0, 0x34(r3)
    addi r4, r4, lbl_8027CD08@l
    li r7, 0x10
    li r6, 0x20
    sth r8, 0x36(r3)
    li r5, -0x2c
    li r0, 0x40
    addi r4, r4, 0x13
    stb r7, 0x38(r3)
    stb r6, 0x39(r3)
    sth r5, 0x3e(r3)
    sth r8, 0x40(r3)
    stb r6, 0x42(r3)
    stb r0, 0x43(r3)
    la r3, lbl_80365E08
    bl fn_8006E180
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F8B54(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r28, r3
    lfd f31, lbl_80369640(r0)
    mr r29, r28
    li r30, 0x0
    lis r31, 0x4330
    L_801F8B94:
    lha r4, 0x30(r29)
    xoris r0, r30, 0x8000
    lha r3, 0x34(r29)
    stw r0, 0x2c(r1)
    add r0, r4, r3
    sth r0, 0x30(r29)
    stw r31, 0x28(r1)
    lha r3, 0x32(r29)
    lha r0, 0x36(r29)
    lfd f0, 0x28(r1)
    add r0, r3, r0
    sth r0, 0x32(r29)
    fsubs f0, f0, f31
    lfs f1, 0x44(r28)
    fsubs f30, f1, f0
    bl fn_8000A228
    lfs f1, lbl_80369624(r0)
    fmr f3, f30
    lfs f4, lbl_80369628(r0)
    fmr f2, f1
    bl fn_80009D44
    lwz r3, lbl_80365E08(r0)
    li r4, 0x6
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x3
    bl fn_80007898
    lfs f1, lbl_80369624(r0)
    lfs f3, lbl_8036962C(r0)
    fmr f2, f1
    lfs f4, lbl_80369630(r0)
    bl fn_800077D8
    lha r3, 0x30(r29)
    lha r0, 0x32(r29)
    srawi r3, r3, 3
    stw r31, 0x30(r1)
    addze r3, r3
    lfs f3, lbl_80369634(r0)
    srawi r0, r0, 3
    stw r31, 0x38(r1)
    addze r0, r0
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    lfs f4, lbl_80369638(r0)
    stw r0, 0x3c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f1, f1, f31
    fsubs f2, f0, f31
    bl fn_800077B0
    lwz r0, lbl_8036961C(r0)
    addi r3, r1, 0x8
    lwz r8, lbl_80369618(r0)
    addi r4, r1, 0x10
    stw r0, 0x24(r1)
    addi r5, r1, 0x18
    lbz r0, 0x39(r29)
    addi r6, r1, 0x20
    lwz r7, lbl_80369614(r0)
    stb r0, 0x27(r1)
    lwz r0, lbl_80369610(r0)
    lwz r9, 0x24(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    lbz r8, 0x39(r29)
    stw r7, 0x14(r1)
    stb r8, 0x1f(r1)
    lwz r7, 0x1c(r1)
    stw r0, 0xc(r1)
    stw r7, 0x18(r1)
    lbz r0, 0x38(r29)
    stb r0, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x38(r29)
    stb r0, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl fn_800075D8
    bl fn_80007884
    addi r30, r30, 0x1
    addi r29, r29, 0xa
    cmpwi r30, 0x2
    blt L_801F8B94
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x74(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

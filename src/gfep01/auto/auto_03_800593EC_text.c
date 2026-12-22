extern void fn_800593EC(...);
extern void fn_80059610(...);
extern void fn_800596D0(...);
extern void fn_8005973C(...);
extern void fn_80007718(...);
extern void fn_8000784C(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80059DEC(...);
extern void fn_80066C30(...);
extern void fn_8006DD20(...);
extern void fn_8006DE0C(...);
extern void fn_8006DE78(...);
extern void fn_8006DEE4(...);
extern void fn_8006DF68(...);
extern void fn_8006DFEC(...);
extern void fn_8006E090(...);
extern void fn_8006E0D0(...);
extern void fn_8006E110(...);
extern void fn_8006E19C(...);
extern void fn_8006E1DC(...);
extern void fn_8006E468(...);
extern void fn_8006E4B4(...);
extern void fn_8020AB1C(...);
extern void fn_80228240(...);
extern void fn_80228914(...);
extern void fn_8022894C(...);
extern void fn_80229B48(...);
extern void fn_8022B3A0(...);
extern void fn_8022B634(...);
extern void fn_8022B9AC(...);
extern void fn_8022DBAC(...);
extern void fn_80240BE0(...);
extern unsigned char lbl_80377414;
extern unsigned char lbl_80377418;
extern unsigned char lbl_80377428;
extern unsigned char lbl_80377438;
extern unsigned char lbl_8037743C;
extern unsigned char lbl_8037746C;
extern unsigned char lbl_80377470;
extern unsigned char lbl_8037747C;
extern unsigned char lbl_80377480;
extern unsigned char lbl_80377484;
extern unsigned char lbl_80377488;
extern unsigned char lbl_8037748C;

asm void fn_800593EC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stmw r19, 0x3c(r1)
    mr. r26, r10
    lwz r10, 0x88(r1)
    mr r22, r3
    mr r30, r4
    mr r23, r5
    mr r31, r6
    mr r24, r7
    mr r29, r8
    mr r25, r9
    bne L_800594C8
    li r3, 0x1
    bl fn_800079D8
    lis r7, 0x4330
    xoris r8, r22, 0x8000
    xoris r6, r30, 0x8000
    xoris r5, r23, 0x8000
    xoris r4, r31, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r29, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_80377428(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    li r3, 0x1
    b L_800595F4
    L_800594C8:
    lis r3, 0x6666
    mr r0, r26
    addi r4, r3, 0x6667
    li r28, 0x0
    li r27, 0x0
    b L_800594F4
    L_800594E0:
    mulhw r0, r4, r0
    addi r28, r28, 0x1
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    L_800594F4:
    cmpwi r0, 0x0
    bne L_800594E0
    cmpwi r10, 0x1
    bne L_80059510
    subi r0, r28, 0x1
    mullw r0, r25, r0
    mr r27, r0
    L_80059510:
    lis r3, 0x6666
    lfd f31, lbl_80377428(r0)
    xoris r30, r30, 0x8000
    xoris r19, r31, 0x8000
    addi r31, r3, 0x6667
    xoris r20, r24, 0x8000
    xoris r21, r29, 0x8000
    lis r29, 0x4330
    b L_800595E8
    L_80059534:
    li r3, 0x1
    bl fn_800079D8
    mulhw r0, r31, r26
    add r3, r22, r27
    stw r29, 0x30(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x34(r1)
    srawi r0, r0, 2
    srwi r3, r0, 31
    lfd f0, 0x30(r1)
    add r0, r0, r3
    stw r30, 0x2c(r1)
    mulli r0, r0, 0xa
    fsubs f1, f0, f31
    stw r29, 0x28(r1)
    subf r0, r0, r26
    lfd f0, 0x28(r1)
    mullw r0, r24, r0
    stw r29, 0x20(r1)
    fsubs f2, f0, f31
    stw r19, 0x1c(r1)
    stw r29, 0x18(r1)
    add r0, r23, r0
    xoris r0, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f4, f0, f31
    lfd f0, 0x20(r1)
    stw r20, 0x14(r1)
    fsubs f3, f0, f31
    stw r29, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r21, 0xc(r1)
    fsubs f5, f0, f31
    stw r29, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f6, f0, f31
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    mulhw r0, r31, r26
    subf r27, r25, r27
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r26, r0, r3
    L_800595E8:
    cmpwi r26, 0x0
    bne L_80059534
    mr r3, r28
    L_800595F4:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    lmw r19, 0x3c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80059610(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    fsubs f1, f3, f1
    lfs f0, lbl_8037747C(r0)
    fsubs f31, f4, f2
    fcmpo cr0, f1, f0
    bge L_8005965C
    lfs f0, lbl_80377480(r0)
    fcmpo cr0, f1, f0
    ble L_8005965C
    lfs f1, lbl_80377418(r0)
    fcmpo cr0, f31, f1
    ble L_80059654
    b L_800596B8
    L_80059654:
    lfs f1, lbl_80377484(r0)
    b L_800596B8
    L_8005965C:
    fdivs f1, f1, f31
    bl fn_80240BE0
    frsp f2, f1
    lfs f1, lbl_80377488(r0)
    lfs f0, lbl_80377418(r0)
    fcmpo cr0, f31, f0
    fmuls f1, f1, f2
    bge L_80059684
    lfs f0, lbl_80377484(r0)
    fadds f1, f1, f0
    L_80059684:
    lfs f3, lbl_8037748C(r0)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    fdivs f0, f1, f3
    lfd f2, lbl_80377428(r0)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fnmsubs f1, f3, f0, f1
    L_800596B8:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800596D0(...) {
    nofralloc
    lfs f6, lbl_80377414(r0)
    fmuls f0, f5, f5
    lfs f11, lbl_8037743C(r0)
    fsubs f7, f3, f1
    fmuls f12, f6, f5
    lfs f1, lbl_8037746C(r0)
    fsubs f10, f5, f11
    fsubs f6, f11, f5
    lfd f9, lbl_80377470(r0)
    fsubs f1, f1, f12
    fsubs f8, f4, f2
    fmuls f6, f6, f6
    fmuls f0, f1, f0
    fadds f4, f11, f12
    fmuls f1, f10, f10
    fmuls f0, f0, f3
    fmuls f10, f10, f5
    fmuls f1, f4, f1
    fmul f3, f9, f7
    fmuls f4, f5, f6
    fmadds f0, f1, f2, f0
    fmul f1, f9, f8
    fmadd f0, f4, f3, f0
    fmuls f2, f5, f10
    fmadd f1, f2, f1, f0
    frsp f1, f1
    blr
}

asm void fn_8005973C(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stfd f31, 0x110(r1)
    psq_st f31, 0x118(r1), 0, 0
    stfd f30, 0x100(r1)
    psq_st f30, 0x108(r1), 0, 0
    stmw r26, 0xe8(r1)
    fmr f31, f1
    mr r30, r7
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r31, r9
    mr r7, r8
    bl fn_80059DEC
    mr r4, r31
    addi r3, r1, 0x8
    clrlwi r5, r28, 16
    clrlwi r6, r29, 16
    li r7, 0x11
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl fn_8022B3A0
    lfs f1, lbl_80377418(r0)
    addi r3, r1, 0x8
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl fn_8022B634
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8022B9AC
    addi r3, r1, 0x8
    li r4, 0x1
    bl fn_8022B9AC
    addi r3, r1, 0x58
    bl fn_8020AB1C
    lis r4, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0x8c(r1)
    xoris r0, r28, 0x8000
    lfd f2, lbl_80377428(r0)
    addi r3, r1, 0x28
    stw r4, 0x88(r1)
    lfs f3, lbl_80377438(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f1, f0, f2
    stw r4, 0x90(r1)
    lfd f0, 0x90(r1)
    fmuls f30, f3, f1
    fsubs f0, f0, f2
    fdivs f0, f30, f0
    stfs f0, 0x64(r1)
    bl fn_8020AB1C
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    li r3, 0x2
    lfd f1, lbl_80377428(r0)
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f0, f0, f1
    fdivs f0, f30, f0
    stfs f0, 0x44(r1)
    bl fn_8006E090
    li r3, 0x2
    bl fn_8006E0D0
    li r3, 0x1
    bl fn_8006E19C
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl fn_8006E1DC
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8006DFEC
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xf
    bl fn_8006DE78
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DF68
    li r3, 0x0
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl fn_8006DE0C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl fn_8006DEE4
    li r3, 0x1
    li r4, 0x1
    li r5, 0x1
    li r6, 0xff
    bl fn_8006DFEC
    li r3, 0x1
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0x0
    bl fn_8006DE78
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DF68
    li r3, 0x1
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl fn_8006DE0C
    li r3, 0x1
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl fn_8006DEE4
    addi r3, r1, 0x58
    li r4, 0x1e
    li r5, 0x1
    bl fn_8022DBAC
    addi r3, r1, 0x28
    li r4, 0x21
    li r5, 0x1
    bl fn_8022DBAC
    bl fn_80228914
    li r3, 0x9
    li r4, 0x1
    bl fn_80228240
    li r3, 0xd
    li r4, 0x1
    bl fn_80228240
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl fn_8022894C
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl fn_8022894C
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    bl fn_8006DD20
    li r3, 0x1
    li r4, 0x1
    li r5, 0x4
    li r6, 0x21
    bl fn_8006DD20
    li r3, 0x6
    li r4, 0x1
    li r5, 0x0
    li r6, 0x3
    li r7, 0xff
    bl fn_8006E4B4
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl fn_8006E468
    li r3, 0x1
    li r4, 0x6
    li r5, 0x7
    li r6, 0x0
    bl fn_8006E110
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl fn_80229B48
    lis r7, 0x4330
    xoris r8, r26, 0x8000
    stw r8, 0xa4(r1)
    xoris r5, r27, 0x8000
    add r0, r26, r28
    add r3, r27, r29
    stw r7, 0xa0(r1)
    xoris r4, r0, 0x8000
    lfd f4, lbl_80377428(r0)
    xoris r0, r3, 0x8000
    lfd f0, 0xa0(r1)
    lis r6, 0xcc01
    stw r5, 0xac(r1)
    li r3, -0x1
    fsubs f1, f0, f4
    lfs f3, lbl_80377418(r0)
    stw r7, 0xa8(r1)
    lfs f2, lbl_8037743C(r0)
    lfd f0, 0xa8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stw r4, 0xb4(r1)
    stfs f0, -0x8000(r6)
    stw r7, 0xb0(r1)
    stfs f31, -0x8000(r6)
    lfd f0, 0xb0(r1)
    stfs f3, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f3, -0x8000(r6)
    stw r5, 0xbc(r1)
    stw r7, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stw r4, 0xc4(r1)
    stfs f0, -0x8000(r6)
    stw r7, 0xc0(r1)
    stfs f31, -0x8000(r6)
    lfd f0, 0xc0(r1)
    stfs f2, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f3, -0x8000(r6)
    stw r0, 0xcc(r1)
    stw r7, 0xc8(r1)
    lfd f0, 0xc8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stw r8, 0xd4(r1)
    stfs f0, -0x8000(r6)
    stw r7, 0xd0(r1)
    stfs f31, -0x8000(r6)
    lfd f0, 0xd0(r1)
    stfs f2, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f2, -0x8000(r6)
    stw r0, 0xdc(r1)
    stw r7, 0xd8(r1)
    lfd f0, 0xd8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stfs f0, -0x8000(r6)
    stfs f31, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f2, -0x8000(r6)
    bl fn_80066C30
    psq_l f31, 0x118(r1), 0, 0
    lfd f31, 0x110(r1)
    psq_l f30, 0x108(r1), 0, 0
    lfd f30, 0x100(r1)
    lmw r26, 0xe8(r1)
    lwz r0, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

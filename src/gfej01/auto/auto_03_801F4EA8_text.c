extern void fn_801F4EA8(...);
extern void fn_801F4ED8(...);
extern void fn_801F4F08(...);
extern void fn_801F4F74(...);
extern void fn_801F4FF4(...);
extern void fn_801F5294(...);
extern void fn_801F538C(...);
extern void fn_801F595C(...);
extern void fn_801F5990(...);
extern void fn_801F59D0(...);
extern void fn_801F5E6C(...);
extern void fn_801F6080(...);
extern void fn_801F6134(...);
extern void fn_801F6188(...);
extern void fn_801F61C4(...);
extern void fn_801F61F8(...);
extern void fn_801F6268(...);
extern void fn_801F62A8(...);
extern void fn_801F64B4(...);
extern void fn_801F6884(...);
extern void fn_801F68C4(...);
extern void fn_801F6914(...);
extern void fn_801F6940(...);
extern void fn_801F69E8(...);
extern void fn_801F6C44(...);
extern void fn_801F6C84(...);
extern void fn_801F6E6C(...);
extern void fn_801F7418(...);
extern void fn_801F7590(...);
extern void fn_801F75F0(...);
extern void fn_801F76BC(...);
extern unsigned char __files;
extern void fn_80007340(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B50(...);
extern void fn_80009B5C(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000C5DC(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8000D298(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_80014ABC(...);
extern void fn_8002C910(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_8004AFD8(...);
extern void fn_8004D074(...);
extern void fn_8004F99C(...);
extern void fn_80058EEC(...);
extern void fn_8005EA40(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005F320(...);
extern void fn_8005FC9C(...);
extern void fn_800606CC(...);
extern void fn_80060960(...);
extern void fn_80060B30(...);
extern void fn_80062C74(...);
extern void fn_80069188(...);
extern void fn_8006DF50(...);
extern void fn_8006E024(...);
extern void fn_8006E180(...);
extern void fn_800A6D1C(...);
extern void fn_800A6DA4(...);
extern void fn_800A6E2C(...);
extern void fn_800BE96C(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_801068FC(...);
extern void fn_80106974(...);
extern void fn_80106AD4(...);
extern void fn_80106D9C(...);
extern void fn_801072F4(...);
extern void fn_80107570(...);
extern void fn_801075D4(...);
extern void fn_8014A6C8(...);
extern void fn_8014B008(...);
extern void fn_8014B02C(...);
extern void fn_801F77E0(...);
extern void fn_801F77F8(...);
extern void fn_801F7918(...);
extern void fn_801FC97C(...);
extern void fn_801FCC58(...);
extern void fn_801FCECC(...);
extern void fn_801FCF40(...);
extern void fn_8021D234(...);
extern void fn_8021D244(...);
extern void fn_80227734(...);
extern void fn_8022C550(...);
extern void fn_8022C740(...);
extern void fn_80232EB0(...);
extern unsigned char lbl_8027C8E8;
extern unsigned char lbl_80299718;
extern unsigned char lbl_80299750;
extern unsigned char lbl_8029979C;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80369550;
extern unsigned char lbl_80369554;
extern unsigned char lbl_80369558;
extern unsigned char lbl_80369560;
extern unsigned char lbl_80369568;
extern unsigned char lbl_8036956C;
extern unsigned char lbl_80369570;
extern unsigned char lbl_80369578;
extern unsigned char lbl_80369580;
extern unsigned char lbl_80369588;
extern unsigned char lbl_8036958C;
extern unsigned char lbl_80369590;
extern unsigned char lbl_80369594;
extern unsigned char lbl_80369598;
extern unsigned char lbl_8036959C;
extern unsigned char lbl_803695A0;
extern unsigned char lbl_803695A4;
extern unsigned char lbl_803695A8;
extern unsigned char lbl_803695AC;
extern unsigned char lbl_803695B0;
extern unsigned char lbl_803695B4;
extern unsigned char lbl_803695B8;
extern unsigned char lbl_803695BC;
extern unsigned char lbl_803695C0;
extern unsigned char lbl_803695C4;
extern unsigned char lbl_803695C8;
extern unsigned char lbl_803695CC;
extern unsigned char lbl_803695D0;
extern unsigned char lbl_803695D4;
extern unsigned char lbl_803695D8;
extern unsigned char lbl_803695DC;
extern unsigned char lbl_803695E0;
extern unsigned char lbl_803695E4;
extern unsigned char lbl_803695E8;
extern unsigned char lbl_803695EC;
extern unsigned char lbl_803695F0;
extern unsigned char lbl_803695F4;
extern unsigned char lbl_803695F8;
extern void memset(...);

asm void fn_801F4EA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027C8E8@ha
    addi r5, r4, lbl_8027C8E8@l
    stw r0, 0x14(r1)
    mr r4, r3
    addi r3, r5, 0xbd
    bl fn_800BE96C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F4ED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    li r4, 0x1f
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8032E788@l
    bl fn_8014A6C8
    bl fn_8002C910
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F4F08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029979C@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8029979C@l
    bl fn_8000CA70
    mr. r31, r3
    beq L_801F4F58
    addi r3, r31, 0x30
    bl fn_801F77E0
    lfs f0, lbl_80369550(r0)
    li r3, 0x0
    li r0, 0x5
    stfs f0, 0x3c(r31)
    stw r3, 0x4c(r31)
    stw r3, 0x50(r31)
    stb r0, 0x54(r31)
    L_801F4F58:
    stw r30, 0x48(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F4F74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r0, 0x50(r3)
    cmplwi r0, 0x0
    beq L_801F4F9C
    addi r3, r31, 0x50
    bl fn_8006E024
    L_801F4F9C:
    cmplwi r31, 0x0
    beq L_801F4FE0
    addic. r0, r31, 0x30
    beq L_801F4FE0
    addic. r0, r31, 0x30
    beq L_801F4FE0
    addic. r0, r31, 0x30
    beq L_801F4FE0
    addi r7, r31, 0x34
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x30
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x38(r31)
    stw r0, 0xc(r1)
    bl fn_801F75F0
    L_801F4FE0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F4FF4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x84(r1)
    addi r0, r1, 0x20
    li r6, 0x0
    li r7, 0x0
    stmw r27, 0x6c(r1)
    mr r29, r3
    li r3, 0x1
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    stw r0, 0x8(r1)
    bl fn_80014ABC
    li r30, 0x1
    addi r31, r29, 0x34
    L_801F503C:
    clrlwi. r3, r30, 24
    beq L_801F505C
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r28, r0, r4
    b L_801F5060
    L_801F505C:
    li r28, 0x0
    L_801F5060:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq L_801F5104
    lwz r4, 0x190(r28)
    addi r3, r1, 0x20
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_801F5104
    li r0, 0x0
    stw r28, 0x18(r1)
    stw r0, 0x1c(r1)
    b L_801F5098
    bl fn_80060960
    L_801F5098:
    bl fn_80060B30
    stw r3, 0x1c(r1)
    addi r0, r28, 0x1c
    li r4, 0x0
    stw r0, 0x4(r3)
    mr r3, r28
    lwz r5, 0x1c(r1)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_8004F99C
    bl fn_80062C74
    lwz r4, 0x1c(r1)
    stw r3, 0x44(r4)
    lwz r3, 0x1c(r1)
    bl fn_800606CC
    stw r31, 0x14(r1)
    addi r3, r1, 0x10
    addi r4, r29, 0x30
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    bl fn_801F76BC
    lwz r3, 0x1c(r1)
    cmplwi r3, 0x0
    beq L_801F5104
    bl fn_80060960
    L_801F5104:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L_801F503C
    lis r4, fn_801F5294@ha
    addi r3, r29, 0x30
    addi r4, r4, fn_801F5294@l
    bl fn_801F6C84
    lwz r28, 0x0(r31)
    lis r3, lbl_8027C8E8@ha
    addi r30, r3, lbl_8027C8E8@l
    lwz r28, 0x0(r28)
    addi r27, r30, 0xc9
    lwz r28, 0x0(r28)
    lwz r28, 0x0(r28)
    lwz r28, 0x0(r28)
    b L_801F5190
    L_801F5144:
    lwz r3, 0x8(r28)
    lwz r3, 0x188(r3)
    bl fn_800A6DA4
    mr r5, r3
    addi r3, r1, 0x28
    addi r4, r30, 0xd8
    crclr 6
    bl fn_8022C550
    lbz r5, 0x54(r29)
    mr r3, r27
    addi r4, r30, 0xe3
    extsb r5, r5
    crclr 6
    bl fn_8022C550
    addi r3, r1, 0x28
    bl fn_801068FC
    mr r3, r27
    bl fn_801068FC
    lwz r28, 0x4(r28)
    L_801F5190:
    cmplw r28, r31
    bne L_801F5144
    addi r3, r29, 0x58
    li r4, 0x0
    li r5, 0x10
    bl memset
    lwz r4, 0x30(r29)
    lis r0, 0x4330
    lis r3, lbl_8027C8E8@ha
    stw r0, 0x48(r1)
    subi r4, r4, 0x5
    lfs f1, lbl_80369554(r0)
    mulli r4, r4, 0x50
    lfs f0, 0x3c(r29)
    addi r3, r3, lbl_8027C8E8@l
    lfd f3, lbl_80369558(r0)
    fadds f4, f1, f0
    lfs f0, lbl_80369550(r0)
    stw r4, 0x4c(r1)
    mr r4, r29
    lfd f2, lbl_80369560(r0)
    addi r3, r3, 0xf4
    lfd f1, 0x48(r1)
    stw r0, 0x50(r1)
    fsubs f1, f1, f3
    stw r0, 0x60(r1)
    fadds f1, f4, f1
    stfs f1, 0x40(r29)
    lfs f1, 0x40(r29)
    lwz r0, 0x48(r29)
    fdivs f1, f1, f0
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r0, 0x5c(r1)
    stw r0, 0x48(r29)
    lwz r0, 0x48(r29)
    lfs f1, 0x40(r29)
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0x44(r29)
    bl fn_80106AD4
    lis r3, lbl_8027C8E8@ha
    mr r4, r29
    addi r3, r3, lbl_8027C8E8@l
    addi r3, r3, 0x103
    bl fn_80106AD4
    lis r4, lbl_8027C8E8@ha
    stw r3, 0x4c(r29)
    addi r4, r4, lbl_8027C8E8@l
    addi r3, r29, 0x50
    addi r4, r4, 0x10f
    bl fn_8006E180
    lmw r27, 0x6c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801F5294(...) {
    nofralloc
    lwz r5, 0x0(r3)
    lwz r6, 0x0(r4)
    lwz r4, 0x190(r5)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x6
    bne L_801F52C4
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    beq L_801F52C4
    li r3, 0x1
    blr
    L_801F52C4:
    lbz r4, 0x8(r4)
    cmplwi r4, 0x6
    beq L_801F52E8
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L_801F52E8
    li r3, 0x0
    blr
    L_801F52E8:
    cmplwi r4, 0x6
    bne L_801F5354
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L_801F5354
    lbz r3, 0x234(r5)
    lbz r0, 0x234(r6)
    cmplw r3, r0
    bne L_801F5348
    lhz r3, 0x22a(r5)
    lhz r0, 0x22a(r6)
    cmplw r3, r0
    bne L_801F533C
    lwz r4, 0x188(r5)
    lwz r3, 0x188(r6)
    lhz r4, 0x5a(r4)
    lhz r0, 0x5a(r3)
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
    L_801F533C:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
    L_801F5348:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
    L_801F5354:
    lhz r3, 0x22a(r5)
    lhz r0, 0x22a(r6)
    cmplw r3, r0
    bne L_801F5380
    lwz r4, 0x188(r5)
    lwz r3, 0x188(r6)
    lhz r4, 0x5a(r4)
    lhz r0, 0x5a(r3)
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
    L_801F5380:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801F538C(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stfd f31, 0x110(r1)
    psq_st f31, 0x118(r1), 0, 0
    stfd f30, 0x100(r1)
    psq_st f30, 0x108(r1), 0, 0
    stfd f29, 0xf0(r1)
    psq_st f29, 0xf8(r1), 0, 0
    stfd f28, 0xe0(r1)
    psq_st f28, 0xe8(r1), 0, 0
    stfd f27, 0xd0(r1)
    psq_st f27, 0xd8(r1), 0, 0
    stfd f26, 0xc0(r1)
    psq_st f26, 0xc8(r1), 0, 0
    stw r31, 0xbc(r1)
    stw r30, 0xb8(r1)
    stw r29, 0xb4(r1)
    stw r28, 0xb0(r1)
    lwz r0, lbl_80364B10(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801F53F4
    li r4, 0x3
    bl fn_8000C040
    b L_801F590C
    L_801F53F4:
    bl fn_8000A228
    lfs f1, lbl_80369568(r0)
    lfs f3, lbl_8036956C(r0)
    fmr f2, f1
    lfs f4, lbl_80369570(r0)
    bl fn_80009D44
    li r3, 0xff
    bl fn_80009B5C
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lfs f29, 0x3c(r29)
    lfd f1, lbl_80369578(r0)
    lfd f2, lbl_80369580(r0)
    bl fn_80232EB0
    frsp f2, f1
    lfs f0, lbl_80369588(r0)
    lis r0, 0x4330
    lwz r3, 0x4c(r29)
    stw r0, 0xa0(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_80369560(r0)
    cmplwi r3, 0x0
    fadds f0, f29, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r0, 0x9c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0xa4(r1)
    lfd f0, 0xa0(r1)
    fsubs f0, f0, f1
    fdivs f27, f0, f2
    beq L_801F54C0
    lfs f0, lbl_80369550(r0)
    li r0, 0x0
    fcmpo cr0, f27, f0
    cror eq, lt, eq
    bne L_801F54A8
    lfs f0, lbl_80369554(r0)
    lfs f1, lbl_80369568(r0)
    fadds f0, f27, f0
    fcmpo cr0, f1, f0
    bge L_801F54A8
    li r0, 0x1
    L_801F54A8:
    clrlwi. r0, r0, 24
    beq L_801F54C0
    lfs f0, lbl_8036958C(r0)
    stfs f0, 0x40(r3)
    stfs f27, 0x44(r3)
    b L_801F54D8
    L_801F54C0:
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    addi r3, r3, 0x103
    bl fn_80106974
    li r0, 0x0
    stw r0, 0x4c(r29)
    L_801F54D8:
    lfs f0, lbl_80369554(r0)
    li r3, -0x1
    lfs f1, lbl_80369570(r0)
    fadds f26, f27, f0
    bl fn_8000FA98
    subfic r3, r3, 0x50
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lwz r30, 0x34(r29)
    stw r3, 0xa4(r1)
    lwz r30, 0x0(r30)
    stw r0, 0xa0(r1)
    lfd f2, lbl_80369560(r0)
    lfd f1, 0xa0(r1)
    lfs f0, lbl_80369588(r0)
    fsubs f1, f1, f2
    lwz r30, 0x0(r30)
    lwz r31, 0x38(r29)
    lwz r30, 0x0(r30)
    fmuls f0, f0, f1
    lfs f30, lbl_80369550(r0)
    lwz r30, 0x0(r30)
    lfs f29, lbl_80369590(r0)
    fadds f26, f26, f0
    b L_801F5754
    L_801F553C:
    fcmpo cr0, f26, f30
    li r0, 0x0
    cror eq, lt, eq
    bne L_801F5564
    lfs f0, lbl_80369590(r0)
    lfs f1, lbl_80369568(r0)
    fadds f0, f26, f0
    fcmpo cr0, f1, f0
    bge L_801F5564
    li r0, 0x1
    L_801F5564:
    clrlwi. r0, r0, 24
    beq L_801F574C
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0x8(r31)
    lwz r3, 0x188(r3)
    bl fn_800A6E2C
    fmr f2, f26
    mr r4, r3
    lfs f1, lbl_80369594(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lwz r3, 0x8(r31)
    lwz r3, 0x18c(r3)
    bl fn_800A6D1C
    fmr f2, f26
    mr r4, r3
    lfs f1, lbl_80369598(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lwz r28, 0x8(r31)
    lwz r3, 0x190(r28)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    beq L_801F565C
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    addi r3, r3, 0x12d
    bl fn_8000D8EC
    lbz r6, 0x19a(r28)
    lis r4, lbl_8027C8E8@ha
    addi r4, r4, lbl_8027C8E8@l
    fmr f2, f26
    mr r5, r3
    lfs f1, lbl_8036959C(r0)
    extsb r6, r6
    addi r4, r4, 0x126
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    lwz r4, 0x8(r31)
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    lhz r28, 0x22a(r4)
    addi r3, r3, 0x13f
    bl fn_8000D8EC
    lis r4, lbl_8027C8E8@ha
    fmr f2, f26
    addi r4, r4, lbl_8027C8E8@l
    lfs f1, lbl_803695A0(r0)
    mr r6, r3
    mr r5, r28
    addi r4, r4, 0x138
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    b L_801F569C
    L_801F565C:
    lis r3, lbl_8027C8E8@ha
    lbz r5, 0x234(r28)
    addi r4, r3, lbl_8027C8E8@l
    addi r28, r4, 0x14b
    mr r3, r28
    addi r4, r4, 0x15b
    crclr 6
    bl fn_8022C550
    mr r3, r28
    bl fn_8000D8EC
    fmr f2, f26
    mr r4, r3
    lfs f1, lbl_8036959C(r0)
    li r3, 0x2
    crset 6
    bl fn_8000F9AC
    L_801F569C:
    lfs f1, lbl_80369570(r0)
    li r3, -0x1
    bl fn_8000FA98
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xa4(r1)
    addi r4, r1, 0x74
    lfd f1, lbl_80369560(r0)
    li r5, 0x2
    stw r0, 0xa0(r1)
    lwz r3, 0x50(r29)
    lfd f0, 0xa0(r1)
    fsubs f0, f0, f1
    fadds f31, f26, f0
    bl fn_8006DF50
    addi r3, r1, 0x74
    bl fn_8021D234
    sth r3, 0x94(r1)
    addi r3, r1, 0x74
    bl fn_8021D244
    sth r3, 0x96(r1)
    bl fn_8000A228
    addi r3, r1, 0x74
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x94(r1)
    lis r3, 0x4330
    lhz r0, 0x96(r1)
    fmr f2, f31
    stw r4, 0x9c(r1)
    lfd f4, lbl_80369558(r0)
    stw r3, 0x98(r1)
    lfs f1, lbl_803695A4(r0)
    lfd f0, 0x98(r1)
    stw r0, 0xac(r1)
    fsubs f3, f0, f4
    stw r3, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    L_801F574C:
    lwz r31, 0x4(r31)
    fadds f26, f26, f29
    L_801F5754:
    cmplw r31, r30
    bne L_801F553C
    lfs f1, lbl_80369554(r0)
    lfs f0, 0x3c(r29)
    fadds f26, f1, f0
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A144
    li r3, 0xff
    bl fn_80009B5C
    bl fn_8000A218
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801F595C@ha
    li r4, 0x0
    addi r3, r3, fn_801F595C@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_803695A8(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r30, 0x34(r29)
    lwz r29, 0x38(r29)
    lwz r30, 0x0(r30)
    lfs f29, lbl_803695AC(r0)
    lwz r30, 0x0(r30)
    lfs f30, lbl_80369550(r0)
    lwz r30, 0x0(r30)
    lfs f31, lbl_80369590(r0)
    lwz r30, 0x0(r30)
    b L_801F58FC
    L_801F57D8:
    fsubs f2, f26, f29
    li r0, 0x0
    fcmpo cr0, f2, f30
    cror eq, lt, eq
    bne L_801F5804
    lfs f0, lbl_803695B0(r0)
    lfs f1, lbl_80369568(r0)
    fadds f0, f2, f0
    fcmpo cr0, f1, f0
    bge L_801F5804
    li r0, 0x1
    L_801F5804:
    clrlwi. r0, r0, 24
    beq L_801F58F4
    lfs f1, lbl_803695B4(r0)
    addi r3, r1, 0x44
    li r4, 0x79
    bl fn_801FCC58
    lfs f1, lbl_803695B8(r0)
    addi r3, r1, 0x14
    li r4, 0x78
    bl fn_801FCC58
    addi r3, r1, 0x14
    addi r4, r1, 0x44
    mr r5, r3
    bl fn_801FC97C
    lfs f1, lbl_803695BC(r0)
    addi r3, r1, 0x14
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_801FCF40
    lfs f0, lbl_80369590(r0)
    addi r4, r1, 0x8
    lwz r28, 0xc(r29)
    fadds f28, f0, f26
    lfs f27, lbl_803695C0(r0)
    lwz r3, 0x8(r29)
    lfs f1, lbl_803695BC(r0)
    bl fn_8004AFD8
    lfs f1, 0x8(r1)
    addi r3, r1, 0x14
    lfs f0, 0xc(r1)
    addi r4, r28, 0x10
    fadds f27, f27, f1
    lfs f3, lbl_8036956C(r0)
    fadds f28, f28, f0
    fmr f1, f27
    fmr f2, f28
    bl fn_801FCECC
    mr r3, r28
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005EAA0
    mr r3, r28
    li r4, 0xff
    bl fn_8005EA70
    mr r3, r28
    li r4, 0xff
    bl fn_8005EA40
    mr r3, r28
    bl fn_8005F320
    mr r3, r28
    bl fn_8005FC9C
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069188@ha
    mr r4, r28
    addi r3, r3, fn_80069188@l
    bl fn_80007340
    bl fn_80007884
    L_801F58F4:
    lwz r29, 0x4(r29)
    fadds f26, f26, f31
    L_801F58FC:
    cmplw r29, r30
    bne L_801F57D8
    li r3, 0x63
    bl fn_8004D074
    L_801F590C:
    psq_l f31, 0x118(r1), 0, 0
    lfd f31, 0x110(r1)
    psq_l f30, 0x108(r1), 0, 0
    lfd f30, 0x100(r1)
    psq_l f29, 0xf8(r1), 0, 0
    lfd f29, 0xf0(r1)
    psq_l f28, 0xe8(r1), 0, 0
    lfd f28, 0xe0(r1)
    psq_l f27, 0xd8(r1), 0, 0
    lfd f27, 0xd0(r1)
    psq_l f26, 0xc8(r1), 0, 0
    lfd f26, 0xc0(r1)
    lwz r31, 0xbc(r1)
    lwz r30, 0xb8(r1)
    lwz r29, 0xb4(r1)
    lwz r0, 0x124(r1)
    lwz r28, 0xb0(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

asm void fn_801F595C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x0
    bl fn_80058EEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F5990(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x44(r3)
    fsubs f0, f1, f0
    stfs f0, 0x3c(r3)
    lwz r4, 0x48(r3)
    subic. r0, r4, 0x1
    stw r0, 0x48(r3)
    bge L_801F59C0
    bl fn_8000C158
    L_801F59C0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F59D0(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stmw r26, 0xa8(r1)
    lwz r0, lbl_80364B10(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801F5A0C
    li r4, 0x3
    bl fn_8000C040
    b L_801F5E48
    L_801F5A0C:
    bl fn_8000A228
    lfs f1, lbl_80369568(r0)
    lfs f3, lbl_803695C4(r0)
    fmr f2, f1
    lfs f4, lbl_80369570(r0)
    bl fn_80009D44
    li r3, 0xff
    bl fn_80009B5C
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lbz r26, 0x54(r29)
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    extsb r30, r26
    lis r0, 0x4330
    slwi r3, r30, 1
    stw r0, 0x88(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80369560(r0)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    fsubs f1, f0, f1
    bl fn_80009BDC
    bl fn_8000A218
    neg. r3, r30
    addi r31, r29, 0x34
    blt L_801F5AD4
    cmpwi r3, 0x0
    ble L_801F5B24
    srwi. r0, r3, 3
    mtctr r0
    beq L_801F5AC4
    L_801F5A98:
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    bdnz L_801F5A98
    andi. r3, r3, 0x7
    beq L_801F5B24
    L_801F5AC4:
    mtctr r3
    L_801F5AC8:
    lwz r31, 0x4(r31)
    bdnz L_801F5AC8
    b L_801F5B24
    L_801F5AD4:
    cmpwi r3, 0x0
    neg r3, r3
    bge L_801F5B24
    srwi. r0, r3, 3
    mtctr r0
    beq L_801F5B18
    L_801F5AEC:
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    bdnz L_801F5AEC
    andi. r3, r3, 0x7
    beq L_801F5B24
    L_801F5B18:
    mtctr r3
    L_801F5B1C:
    lwz r31, 0x0(r31)
    bdnz L_801F5B1C
    L_801F5B24:
    extsb. r0, r26
    ble L_801F5CA8
    clrlslwi r0, r30, 31, 3
    add r3, r29, r0
    lwz r26, 0x58(r3)
    cmplwi r26, 0x0
    beq L_801F5CA8
    bl fn_8000A228
    mr r3, r26
    li r4, 0x9
    bl fn_801072F4
    fctiwz f0, f1
    stfd f0, 0x88(r1)
    lwz r3, 0x8c(r1)
    bl fn_80009B5C
    bl fn_8000A218
    mr r3, r26
    li r4, 0x1
    bl fn_801072F4
    lwz r3, 0x8(r31)
    fmr f31, f1
    lfs f30, lbl_803695C8(r0)
    lwz r3, 0x18c(r3)
    bl fn_800A6D1C
    lfs f1, lbl_80369570(r0)
    mr r26, r3
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_803695CC(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x90(r1)
    lfd f1, lbl_80369560(r0)
    fadds f2, f0, f31
    stw r3, 0x94(r1)
    mr r6, r26
    lfs f3, lbl_80369570(r0)
    li r3, 0x1
    lfd f0, 0x90(r1)
    lfs f4, lbl_80369568(r0)
    li r4, 0x1
    fsubs f0, f0, f1
    li r5, 0x0
    fsubs f30, f30, f0
    fmr f1, f30
    crset 6
    bl fn_8000F844
    lwz r4, 0x8(r31)
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    lhz r27, 0x22a(r4)
    addi r3, r3, 0x13f
    lbz r26, 0x19a(r4)
    bl fn_8000D8EC
    lis r4, lbl_8027C8E8@ha
    mr r28, r3
    addi r3, r4, lbl_8027C8E8@l
    addi r3, r3, 0x12d
    bl fn_8000D8EC
    lis r4, lbl_8027C8E8@ha
    mr r5, r3
    addi r4, r4, lbl_8027C8E8@l
    mr r7, r27
    mr r8, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x16d
    extsb r6, r26
    crclr 6
    bl fn_8022C550
    lfs f30, lbl_803695C8(r0)
    addi r3, r1, 0x8
    lfs f1, lbl_80369570(r0)
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_803695D0(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x98(r1)
    lfd f1, lbl_80369560(r0)
    fadds f2, f0, f31
    stw r3, 0x9c(r1)
    addi r6, r1, 0x8
    lfs f3, lbl_80369570(r0)
    li r3, 0x1
    lfd f0, 0x98(r1)
    lfs f4, lbl_80369568(r0)
    li r4, 0x1
    fsubs f0, f0, f1
    li r5, 0x0
    fsubs f30, f30, f0
    fmr f1, f30
    crset 6
    bl fn_8000F844
    L_801F5CA8:
    bl fn_8000A228
    lfs f1, lbl_803695D4(r0)
    bl fn_80009BDC
    bl fn_8000A218
    addi r0, r30, 0x1
    lwz r27, 0x0(r31)
    extsb r0, r0
    cmpwi r0, 0x5
    bge L_801F5E48
    clrlslwi r0, r0, 31, 3
    add r3, r29, r0
    lwz r26, 0x58(r3)
    cmplwi r26, 0x0
    beq L_801F5E48
    bl fn_8000A228
    mr r3, r26
    li r4, 0x9
    bl fn_801072F4
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r3, 0x9c(r1)
    bl fn_80009B5C
    bl fn_8000A218
    mr r3, r26
    li r4, 0x1
    bl fn_801072F4
    lwz r3, 0x8(r27)
    fmr f31, f1
    lfs f30, lbl_803695C8(r0)
    lwz r3, 0x18c(r3)
    bl fn_800A6D1C
    lfs f1, lbl_80369570(r0)
    mr r26, r3
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_803695CC(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x90(r1)
    lfd f1, lbl_80369560(r0)
    fadds f2, f0, f31
    stw r3, 0x94(r1)
    mr r6, r26
    lfs f3, lbl_80369570(r0)
    li r3, 0x1
    lfd f0, 0x90(r1)
    lfs f4, lbl_80369568(r0)
    li r4, 0x1
    fsubs f0, f0, f1
    li r5, 0x0
    fsubs f30, f30, f0
    fmr f1, f30
    crset 6
    bl fn_8000F844
    lwz r4, 0x8(r27)
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    lhz r26, 0x22a(r4)
    addi r3, r3, 0x13f
    lbz r27, 0x19a(r4)
    bl fn_8000D8EC
    lis r4, lbl_8027C8E8@ha
    mr r29, r3
    addi r3, r4, lbl_8027C8E8@l
    addi r3, r3, 0x12d
    bl fn_8000D8EC
    lis r4, lbl_8027C8E8@ha
    mr r5, r3
    addi r4, r4, lbl_8027C8E8@l
    mr r7, r26
    mr r8, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x16d
    extsb r6, r27
    crclr 6
    bl fn_8022C550
    lfs f30, lbl_803695C8(r0)
    addi r3, r1, 0x8
    lfs f1, lbl_80369570(r0)
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_803695D0(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x88(r1)
    lfd f1, lbl_80369560(r0)
    fadds f2, f0, f31
    stw r3, 0x8c(r1)
    addi r6, r1, 0x8
    lfs f3, lbl_80369570(r0)
    li r3, 0x1
    lfd f0, 0x88(r1)
    lfs f4, lbl_80369568(r0)
    li r4, 0x1
    fsubs f0, f0, f1
    li r5, 0x0
    fsubs f30, f30, f0
    fmr f1, f30
    crset 6
    bl fn_8000F844
    L_801F5E48:
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    lmw r26, 0xa8(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801F5E6C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r3
    addi r4, r29, 0x34
    stw r28, 0x40(r1)
    lbz r0, 0x54(r3)
    extsb r30, r0
    neg. r3, r30
    clrlslwi r0, r30, 31, 3
    add r31, r29, r0
    blt L_801F5EF4
    ble L_801F5F40
    srwi. r0, r3, 3
    mtctr r0
    beq L_801F5EE4
    L_801F5EB8:
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    bdnz L_801F5EB8
    andi. r3, r3, 0x7
    beq L_801F5F40
    L_801F5EE4:
    mtctr r3
    L_801F5EE8:
    lwz r4, 0x4(r4)
    bdnz L_801F5EE8
    b L_801F5F40
    L_801F5EF4:
    neg r3, r3
    bge L_801F5F40
    srwi. r0, r3, 3
    mtctr r0
    beq L_801F5F34
    L_801F5F08:
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    bdnz L_801F5F08
    andi. r3, r3, 0x7
    beq L_801F5F40
    L_801F5F34:
    mtctr r3
    L_801F5F38:
    lwz r4, 0x0(r4)
    bdnz L_801F5F38
    L_801F5F40:
    lwz r3, 0x8(r4)
    lis r4, lbl_8027C8E8@ha
    addi r4, r4, lbl_8027C8E8@l
    lwz r3, 0x188(r3)
    addi r28, r4, 0xc9
    bl fn_800A6DA4
    lis r4, lbl_8027C8E8@ha
    mr r5, r3
    addi r4, r4, lbl_8027C8E8@l
    addi r3, r1, 0x8
    addi r4, r4, 0xd8
    crclr 6
    bl fn_8022C550
    lbz r5, 0x54(r29)
    lis r3, lbl_8027C8E8@ha
    addi r4, r3, lbl_8027C8E8@l
    mr r3, r28
    addi r4, r4, 0xe3
    extsb r5, r5
    crclr 6
    bl fn_8022C550
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80106AD4
    stw r3, 0x58(r31)
    mr r3, r28
    lwz r4, 0x58(r31)
    bl fn_80106AD4
    slwi r4, r30, 1
    lis r0, 0x4330
    xoris r5, r4, 0x8000
    stw r3, 0x5c(r31)
    lfs f2, lbl_80369568(r0)
    li r4, 0x18
    lwz r3, 0x58(r31)
    stw r5, 0x2c(r1)
    lfd f1, lbl_80369560(r0)
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, 0x40(r3)
    fsubs f0, f0, f1
    stfs f2, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r3, 0x5c(r31)
    stw r5, 0x34(r1)
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, 0x40(r3)
    fsubs f0, f0, f1
    stfs f2, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r3, 0x58(r31)
    bl fn_801075D4
    lwz r3, 0x58(r31)
    li r4, 0x1
    lfs f1, lbl_803695D8(r0)
    li r5, 0x5
    lfs f2, lbl_80369568(r0)
    lfs f3, lbl_803695DC(r0)
    bl fn_80106D9C
    lwz r3, 0x5c(r31)
    li r4, 0x18
    bl fn_801075D4
    lwz r3, 0x5c(r31)
    li r4, 0x1
    lfs f1, lbl_803695D8(r0)
    li r5, 0x5
    lfs f2, lbl_80369568(r0)
    lfs f3, lbl_803695DC(r0)
    bl fn_80106D9C
    li r0, 0xf0
    sth r0, 0x28(r29)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801F6080(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x54(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    ble L_801F6110
    clrlslwi r31, r0, 31, 3
    li r4, 0x18
    add r3, r29, r31
    lwz r30, 0x58(r3)
    mr r3, r30
    bl fn_80107570
    lfs f1, lbl_80369568(r0)
    mr r3, r30
    lfs f2, lbl_803695E0(r0)
    li r4, 0x1
    lfs f3, lbl_803695DC(r0)
    li r5, 0x2
    bl fn_80106D9C
    add r3, r29, r31
    li r4, 0x18
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_80107570
    lfs f1, lbl_80369568(r0)
    mr r3, r31
    lfs f2, lbl_803695E0(r0)
    li r4, 0x1
    lfs f3, lbl_803695DC(r0)
    li r5, 0x2
    bl fn_80106D9C
    L_801F6110:
    li r0, 0x18
    sth r0, 0x28(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F6134(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, 0x54(r3)
    subi r4, r4, 0x1
    extsb. r0, r4
    stb r4, 0x54(r3)
    bne L_801F6160
    li r4, 0x2
    bl fn_8000C040
    b L_801F6178
    L_801F6160:
    clrlslwi r0, r4, 31, 3
    add r3, r3, r0
    lwz r3, 0x58(r3)
    cmplwi r3, 0x0
    beq L_801F6178
    bl fn_8000C5DC
    L_801F6178:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6188(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_80364C40(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x1f70
    beq L_801F61B4
    bl fn_8000C158
    L_801F61B4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F61C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_801F61F8
    stw r31, 0x48(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F61F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80299750@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_80299750@l
    stw r31, 0xc(r1)
    bl fn_8000CA70
    mr r31, r3
    mr. r4, r31
    beq L_801F6250
    li r0, 0x0
    addi r3, r4, 0x30
    stw r0, 0x30(r4)
    mr r5, r4
    lfs f0, lbl_80369550(r0)
    stw r0, 0x34(r4)
    li r4, 0x28
    stw r0, 0x8(r3)
    stfs f0, 0x3c(r5)
    stw r0, 0x4c(r5)
    bl fn_801F7418
    L_801F6250:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6268(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L_801F6298
    addic. r0, r3, 0x30
    beq L_801F6298
    addic. r0, r3, 0x30
    beq L_801F6298
    addi r3, r3, 0x30
    li r4, 0x0
    bl fn_801F7590
    L_801F6298:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F62A8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x64(r1)
    addi r5, r4, lbl_8032E788@l
    li r0, 0x0
    li r4, 0xff
    stmw r25, 0x44(r1)
    addi r28, r5, 0x3c4
    mr r25, r3
    li r27, 0x0
    mr r3, r28
    stb r4, 0x10(r1)
    stw r0, 0x14(r1)
    sth r0, 0x12(r1)
    bl fn_8014B02C
    mr r31, r3
    addi r30, r1, 0xc
    addi r29, r1, 0xa
    li r26, 0x0
    b L_801F63AC
    L_801F62FC:
    mr r3, r28
    mr r4, r26
    mr r6, r29
    mr r7, r30
    addi r5, r1, 0x8
    bl fn_8014B008
    lbz r0, 0x10(r1)
    lbz r3, 0x8(r1)
    cmplw r0, r3
    beq L_801F6334
    cmplwi r0, 0x1c
    bne L_801F6360
    cmplwi r3, 0x1d
    bne L_801F6360
    L_801F6334:
    lwz r3, 0xc(r1)
    lhz r6, 0x12(r1)
    lhz r5, 0xa(r1)
    subf r0, r27, r3
    lwz r4, 0x14(r1)
    mr r27, r3
    add r3, r6, r5
    add r0, r4, r0
    sth r3, 0x12(r1)
    stw r0, 0x14(r1)
    b L_801F63A8
    L_801F6360:
    cmplwi r0, 0xff
    beq L_801F6388
    lwz r0, 0x34(r25)
    addi r3, r25, 0x30
    lwz r4, 0x38(r25)
    addi r6, r1, 0x10
    slwi r0, r0, 3
    li r5, 0x1
    add r4, r4, r0
    bl fn_801F6E6C
    L_801F6388:
    lwz r3, 0xc(r1)
    lbz r5, 0x8(r1)
    subf r0, r27, r3
    lhz r4, 0xa(r1)
    stb r5, 0x10(r1)
    mr r27, r3
    sth r4, 0x12(r1)
    stw r0, 0x14(r1)
    L_801F63A8:
    addi r26, r26, 0x1
    L_801F63AC:
    cmpw r26, r31
    blt L_801F62FC
    lbz r0, 0x10(r1)
    cmplwi r0, 0xff
    beq L_801F63E0
    lwz r0, 0x34(r25)
    addi r3, r25, 0x30
    lwz r4, 0x38(r25)
    addi r6, r1, 0x10
    slwi r0, r0, 3
    li r5, 0x1
    add r4, r4, r0
    bl fn_801F6E6C
    L_801F63E0:
    lwz r4, 0x34(r25)
    lis r0, 0x4330
    lis r3, lbl_8027C8E8@ha
    stw r0, 0x18(r1)
    slwi r4, r4, 6
    lfs f3, lbl_80369554(r0)
    stw r4, 0x1c(r1)
    addi r3, r3, lbl_8027C8E8@l
    lfs f0, 0x3c(r25)
    mr r4, r25
    lfd f2, lbl_80369558(r0)
    addi r3, r3, 0x17a
    lfd f1, 0x18(r1)
    fadds f3, f3, f0
    lfs f0, lbl_80369550(r0)
    fsubs f1, f1, f2
    stw r0, 0x20(r1)
    lfd f2, lbl_80369560(r0)
    stw r0, 0x30(r1)
    fadds f1, f3, f1
    stfs f1, 0x40(r25)
    lfs f1, 0x40(r25)
    lwz r0, 0x48(r25)
    fdivs f1, f1, f0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x48(r25)
    lwz r0, 0x48(r25)
    lfs f1, 0x40(r25)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0x44(r25)
    bl fn_80106AD4
    lis r3, lbl_8027C8E8@ha
    mr r4, r25
    addi r3, r3, lbl_8027C8E8@l
    addi r3, r3, 0x188
    bl fn_80106AD4
    stw r3, 0x4c(r25)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801F64B4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lwz r0, lbl_80364B10(r0)
    mr r28, r3
    clrlwi. r0, r0, 31
    beq L_801F6504
    li r4, 0x1
    bl fn_8000C040
    b L_801F684C
    L_801F6504:
    bl fn_8000A228
    lfs f1, lbl_80369568(r0)
    lfs f3, lbl_8036956C(r0)
    fmr f2, f1
    lfs f4, lbl_80369570(r0)
    bl fn_80009D44
    li r3, 0xff
    bl fn_80009B5C
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lfs f30, 0x3c(r28)
    lfd f1, lbl_80369578(r0)
    lfd f2, lbl_80369580(r0)
    bl fn_80232EB0
    frsp f2, f1
    lfs f0, lbl_80369588(r0)
    lis r0, 0x4330
    lwz r3, 0x4c(r28)
    stw r0, 0x10(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_80369560(r0)
    cmplwi r3, 0x0
    fadds f0, f30, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f30, f0, f2
    beq L_801F65D0
    lfs f0, lbl_80369550(r0)
    li r0, 0x0
    fcmpo cr0, f30, f0
    cror eq, lt, eq
    bne L_801F65B8
    lfs f0, lbl_80369554(r0)
    lfs f1, lbl_80369568(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L_801F65B8
    li r0, 0x1
    L_801F65B8:
    clrlwi. r0, r0, 24
    beq L_801F65D0
    lfs f0, lbl_8036958C(r0)
    stfs f0, 0x40(r3)
    stfs f30, 0x44(r3)
    b L_801F65E8
    L_801F65D0:
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    addi r3, r3, 0x188
    bl fn_80106974
    li r0, 0x0
    stw r0, 0x4c(r28)
    L_801F65E8:
    lfs f0, lbl_80369554(r0)
    li r3, -0x1
    lfs f1, lbl_80369570(r0)
    fadds f29, f30, f0
    bl fn_8000FA98
    subfic r0, r3, 0x40
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    lwz r0, 0x34(r28)
    stw r4, 0x14(r1)
    lwz r4, 0x38(r28)
    slwi r0, r0, 3
    stw r3, 0x10(r1)
    lfd f2, lbl_80369560(r0)
    mr r30, r4
    lfd f1, 0x10(r1)
    add r31, r4, r0
    lfs f0, lbl_80369588(r0)
    fsubs f1, f1, f2
    lfs f30, lbl_80369550(r0)
    lfs f31, lbl_803695D8(r0)
    fmuls f0, f0, f1
    fadds f29, f29, f0
    b L_801F6844
    L_801F6648:
    fcmpo cr0, f29, f30
    li r0, 0x0
    cror eq, lt, eq
    bne L_801F6670
    lfs f0, lbl_803695D8(r0)
    lfs f1, lbl_80369568(r0)
    fadds f0, f29, f0
    fcmpo cr0, f1, f0
    bge L_801F6670
    li r0, 0x1
    L_801F6670:
    clrlwi. r0, r0, 24
    beq L_801F683C
    lis r3, lbl_8027C8E8@ha
    lbz r5, 0x0(r30)
    addi r4, r3, lbl_8027C8E8@l
    addi r29, r4, 0x193
    mr r3, r29
    addi r28, r4, 0x1a2
    addi r4, r4, 0x1b3
    crclr 6
    bl fn_8022C550
    lis r3, lbl_8027C8E8@ha
    lbz r5, 0x0(r30)
    addi r4, r3, lbl_8027C8E8@l
    mr r3, r28
    addi r4, r4, 0x1c4
    crclr 6
    bl fn_8022C550
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    mr r3, r29
    bl fn_8000D8EC
    lfs f1, lbl_80369570(r0)
    mr r29, r3
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    stw r0, 0x10(r1)
    subfic r0, r3, 0x80
    lfd f1, lbl_80369560(r0)
    xoris r0, r0, 0x8000
    fmr f2, f29
    stw r0, 0x14(r1)
    mr r6, r29
    lfs f3, lbl_80369570(r0)
    li r3, 0x1
    lfd f0, 0x10(r1)
    lfs f4, lbl_80369568(r0)
    li r4, 0x1
    fsubs f1, f0, f1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    mr r3, r28
    bl fn_8000D8EC
    fmr f2, f29
    mr r6, r3
    lfs f1, lbl_803695E4(r0)
    li r3, 0x1
    lfs f3, lbl_80369570(r0)
    li r4, 0x1
    lfs f4, lbl_80369568(r0)
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_8027C8E8@ha
    fmr f2, f29
    addi r3, r3, lbl_8027C8E8@l
    lfs f1, lbl_803695E8(r0)
    lfs f3, lbl_80369570(r0)
    addi r6, r3, 0x1d7
    lfs f4, lbl_80369568(r0)
    lhz r7, 0x2(r30)
    li r3, 0x1
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    addi r3, r3, 0x1de
    bl fn_8000D8EC
    lis r4, lbl_8027C8E8@ha
    fmr f2, f29
    addi r4, r4, lbl_8027C8E8@l
    lfs f1, lbl_803695EC(r0)
    mr r7, r3
    lfs f3, lbl_80369570(r0)
    addi r6, r4, 0x1db
    lfs f4, lbl_80369568(r0)
    li r3, 0x20
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, 0x91a3
    lwz r5, 0x4(r30)
    subi r0, r3, 0x4c3b
    lis r4, 0x8889
    mulhwu r0, r0, r5
    lis r3, lbl_8027C8E8@ha
    subi r4, r4, 0x7777
    fmr f2, f29
    addi r3, r3, lbl_8027C8E8@l
    lfs f1, lbl_803695F0(r0)
    srwi r7, r0, 11
    addi r6, r3, 0x1eb
    mulli r0, r7, 0xe10
    lfs f3, lbl_80369570(r0)
    lfs f4, lbl_80369568(r0)
    li r3, 0x21
    subf r9, r0, r5
    li r5, 0x0
    mulhwu r0, r4, r9
    li r4, 0x1
    srwi r8, r0, 5
    mulli r0, r8, 0x3c
    subf r9, r0, r9
    crset 6
    bl fn_8000F844
    L_801F683C:
    fadds f29, f29, f31
    addi r30, r30, 0x8
    L_801F6844:
    cmplw r30, r31
    bne L_801F6648
    L_801F684C:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801F6884(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x44(r3)
    fsubs f0, f1, f0
    stfs f0, 0x3c(r3)
    lwz r4, 0x48(r3)
    subic. r0, r4, 0x1
    stw r0, 0x48(r3)
    bge L_801F68B4
    bl fn_8000C158
    L_801F68B4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F68C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80299718@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80299718@l
    bl fn_8000CAC0
    cmplwi r3, 0x0
    beq L_801F68FC
    li r0, 0x0
    lfs f0, lbl_80369550(r0)
    stw r0, 0x30(r3)
    stfs f0, 0x38(r3)
    L_801F68FC:
    stw r31, 0x44(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6914(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    beq L_801F6930
    bl fn_8003E948
    L_801F6930:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6940(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8027C8E8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8027C8E8@l
    addi r3, r3, 0x1fa
    bl fn_8003EFA4
    lis r4, lbl_8027C8E8@ha
    stw r3, 0x30(r31)
    addi r3, r4, lbl_8027C8E8@l
    addi r3, r3, 0x20f
    bl fn_8000D298
    lwz r3, 0x0(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f2, lbl_80369558(r0)
    stw r3, 0x34(r31)
    lfd f1, lbl_80369560(r0)
    lwz r3, 0x34(r31)
    lfs f3, 0x38(r31)
    mulli r3, r3, 0x30
    stw r0, 0x10(r1)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    stfs f0, 0x3c(r31)
    lwz r0, 0x44(r31)
    lfs f2, 0x3c(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f0, f2, f0
    stfs f0, 0x40(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F69E8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, lbl_80364B10(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L_801F6A34
    li r4, 0x1
    bl fn_8000C040
    b L_801F6C10
    L_801F6A34:
    bl fn_8000A228
    lfs f1, lbl_80369568(r0)
    lfs f3, lbl_8036956C(r0)
    fmr f2, f1
    lfs f4, lbl_80369570(r0)
    bl fn_80009D44
    li r3, 0xff
    bl fn_80009B5C
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lfs f30, 0x38(r29)
    lfd f1, lbl_80369578(r0)
    lfd f2, lbl_80369580(r0)
    bl fn_80232EB0
    frsp f2, f1
    lfs f0, lbl_80369588(r0)
    lis r0, 0x4330
    lis r3, lbl_8027C8E8@ha
    addi r3, r3, lbl_8027C8E8@l
    stw r0, 0x10(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_80369560(r0)
    addi r3, r3, 0x223
    fadds f0, f30, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f29, f0, f2
    bl fn_8000D298
    lfs f30, lbl_80369550(r0)
    mr r31, r3
    lfs f31, lbl_803695F4(r0)
    li r30, 0x0
    b L_801F6C04
    L_801F6AD4:
    fcmpo cr0, f29, f30
    li r0, 0x0
    cror eq, lt, eq
    bne L_801F6AFC
    lfs f0, lbl_803695F4(r0)
    lfs f1, lbl_80369568(r0)
    fadds f0, f29, f0
    fcmpo cr0, f1, f0
    bge L_801F6AFC
    li r0, 0x1
    L_801F6AFC:
    clrlwi. r0, r0, 24
    beq L_801F6BF8
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L_801F6B68
    lfs f1, lbl_80369570(r0)
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    subfic r3, r3, 0x102
    stw r0, 0x10(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80369560(r0)
    stw r0, 0x14(r1)
    fmr f2, f29
    lwz r4, 0x0(r31)
    li r3, 0x1
    lfd f0, 0x10(r1)
    fsubs f1, f0, f1
    crset 6
    bl fn_8000F9AC
    L_801F6B68:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L_801F6BBC
    lfs f1, lbl_80369570(r0)
    li r4, -0x1
    bl fn_80010354
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    stw r0, 0x10(r1)
    subfic r0, r3, 0x112
    lfd f1, lbl_80369560(r0)
    xoris r0, r0, 0x8000
    fmr f2, f29
    stw r0, 0x14(r1)
    li r3, 0x1
    lwz r4, 0x4(r31)
    lfd f0, 0x10(r1)
    fsubs f1, f0, f1
    crset 6
    bl fn_8000F9AC
    L_801F6BBC:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L_801F6BF8
    lfs f1, lbl_80369570(r0)
    li r4, -0x1
    bl fn_80010354
    lis r3, lbl_8027C8E8@ha
    fmr f2, f29
    addi r3, r3, lbl_8027C8E8@l
    lfs f1, lbl_803695F8(r0)
    lwz r5, 0x8(r31)
    addi r4, r3, 0x236
    li r3, 0x1
    crset 6
    bl fn_8000F9AC
    L_801F6BF8:
    fadds f29, f29, f31
    addi r31, r31, 0xc
    addi r30, r30, 0x1
    L_801F6C04:
    lwz r0, 0x34(r29)
    cmplw r30, r0
    blt L_801F6AD4
    L_801F6C10:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x64(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801F6C44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x38(r3)
    lfs f0, 0x40(r3)
    fsubs f0, f1, f0
    stfs f0, 0x38(r3)
    lwz r4, 0x44(r3)
    subic. r0, r4, 0x1
    stw r0, 0x44(r3)
    bge L_801F6C74
    bl fn_8000C158
    L_801F6C74:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F6C84(...) {
    nofralloc
    L_801F6C84:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_801F6CC0
    bge L_801F6D18
    cmpwi r0, 0x0
    bge L_801F6E50
    b L_801F6D18
    L_801F6CC0:
    lwz r31, 0x8(r29)
    mr r12, r30
    lwz r30, 0x4(r31)
    addi r4, r31, 0x8
    addi r3, r30, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L_801F6E50
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r0, 0x0(r31)
    stw r3, 0x4(r31)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r30)
    stw r0, 0x0(r30)
    stw r3, 0x4(r30)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L_801F6E50
    L_801F6D18:
    srwi. r7, r0, 1
    lwz r6, 0x8(r29)
    mr r3, r7
    beq L_801F6D6C
    srwi. r0, r7, 3
    mtctr r0
    beq L_801F6D60
    L_801F6D34:
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    bdnz L_801F6D34
    andi. r3, r3, 0x7
    beq L_801F6D6C
    L_801F6D60:
    mtctr r3
    L_801F6D64:
    lwz r6, 0x4(r6)
    bdnz L_801F6D64
    L_801F6D6C:
    addi r31, r1, 0xc
    li r0, 0x0
    stw r0, 0x8(r1)
    mr r3, r29
    mr r4, r30
    stw r31, 0x10(r1)
    stw r31, 0xc(r1)
    lwz r8, 0x4(r29)
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r8)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r8)
    stw r0, 0x0(r5)
    lwz r5, 0xc(r1)
    stw r6, 0x4(r5)
    lwz r0, 0xc(r1)
    stw r0, 0x0(r6)
    stw r8, 0xc(r1)
    stw r31, 0x4(r8)
    lwz r0, 0x0(r29)
    subf r0, r7, r0
    stw r0, 0x8(r1)
    stw r7, 0x0(r29)
    bl fn_801F6C84
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_801F6C84
    mr r3, r29
    mr r5, r30
    addi r4, r1, 0x8
    bl fn_801F77F8
    lwz r29, 0x10(r1)
    cmplw r29, r31
    beq L_801F6E50
    lwz r4, 0xc(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801F6E48
    L_801F6E18:
    addic. r3, r29, 0x8
    beq L_801F6E30
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_801F6E30
    bl fn_80060960
    L_801F6E30:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C21CC
    lwz r3, 0x8(r1)
    subi r0, r3, 0x1
    stw r0, 0x8(r1)
    L_801F6E48:
    cmplw r29, r31
    bne L_801F6E18
    L_801F6E50:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801F6E6C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr. r30, r5
    mr r28, r3
    mr r29, r4
    mr r31, r6
    beq L_801F7404
    lis r3, 0x2000
    subi r0, r3, 0x1
    cmplw r30, r0
    bgt L_801F6EB0
    lwz r3, 0x4(r28)
    subf r0, r30, r0
    cmplw r3, r0
    ble L_801F6ED4
    L_801F6EB0:
    lis r4, __files@ha
    lis r3, lbl_8027C8E8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027C8E8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x23d
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F6ED4:
    lwz r3, 0x4(r28)
    lwz r0, 0x0(r28)
    add r4, r3, r30
    cmplw r4, r0
    bgt L_801F7244
    lwz r4, 0x8(r28)
    slwi r0, r3, 3
    mr r3, r31
    add r6, r4, r0
    subf r0, r29, r6
    srawi r0, r0, 3
    addze r7, r0
    cmplw r30, r7
    ble L_801F6F9C
    subf r0, r7, r30
    mr r5, r6
    mtctr r0
    ble L_801F6F4C
    L_801F6F1C:
    cmplwi r5, 0x0
    beq L_801F6F34
    lwz r4, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    L_801F6F34:
    lwz r4, 0x4(r28)
    addi r5, r5, 0x8
    subi r30, r30, 0x1
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L_801F6F1C
    L_801F6F4C:
    addi r0, r6, 0x7
    mr r7, r29
    subf r0, r29, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r29, r6
    bge L_801F7130
    L_801F6F68:
    cmplwi r5, 0x0
    beq L_801F6F80
    lwz r4, 0x0(r7)
    lwz r0, 0x4(r7)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    L_801F6F80:
    lwz r4, 0x4(r28)
    addi r7, r7, 0x8
    addi r5, r5, 0x8
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L_801F6F68
    b L_801F7130
    L_801F6F9C:
    slwi r5, r30, 3
    addi r0, r6, 0x7
    subf r8, r5, r6
    mr r9, r6
    subf r0, r8, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r8, r6
    bge L_801F6FF0
    L_801F6FC0:
    cmplwi r9, 0x0
    beq L_801F6FD8
    lwz r4, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r4, 0x0(r9)
    stw r0, 0x4(r9)
    L_801F6FD8:
    lwz r4, 0x4(r28)
    addi r8, r8, 0x8
    addi r9, r9, 0x8
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L_801F6FC0
    L_801F6FF0:
    subf r0, r30, r7
    slwi r4, r0, 3
    subf r0, r4, r6
    cmplw r0, r31
    bgt L_801F7010
    cmplw r31, r6
    bge L_801F7010
    add r3, r3, r5
    L_801F7010:
    add r5, r29, r4
    addi r4, r5, 0x7
    subf r4, r29, r4
    cmplw r5, r29
    srwi r4, r4, 3
    ble L_801F7130
    srwi. r0, r4, 3
    mtctr r0
    beq L_801F7108
    L_801F7034:
    lbz r0, -0x8(r5)
    stb r0, -0x8(r6)
    lhz r0, -0x6(r5)
    sth r0, -0x6(r6)
    lwz r0, -0x4(r5)
    stw r0, -0x4(r6)
    lbz r0, -0x10(r5)
    stb r0, -0x10(r6)
    lhz r0, -0xe(r5)
    sth r0, -0xe(r6)
    lwz r0, -0xc(r5)
    stw r0, -0xc(r6)
    lbz r0, -0x18(r5)
    stb r0, -0x18(r6)
    lhz r0, -0x16(r5)
    sth r0, -0x16(r6)
    lwz r0, -0x14(r5)
    stw r0, -0x14(r6)
    lbz r0, -0x20(r5)
    stb r0, -0x20(r6)
    lhz r0, -0x1e(r5)
    sth r0, -0x1e(r6)
    lwz r0, -0x1c(r5)
    stw r0, -0x1c(r6)
    lbz r0, -0x28(r5)
    stb r0, -0x28(r6)
    lhz r0, -0x26(r5)
    sth r0, -0x26(r6)
    lwz r0, -0x24(r5)
    stw r0, -0x24(r6)
    lbz r0, -0x30(r5)
    stb r0, -0x30(r6)
    lhz r0, -0x2e(r5)
    sth r0, -0x2e(r6)
    lwz r0, -0x2c(r5)
    stw r0, -0x2c(r6)
    lbz r0, -0x38(r5)
    stb r0, -0x38(r6)
    lhz r0, -0x36(r5)
    sth r0, -0x36(r6)
    lwz r0, -0x34(r5)
    stw r0, -0x34(r6)
    lbz r0, -0x40(r5)
    stb r0, -0x40(r6)
    lhz r0, -0x3e(r5)
    sth r0, -0x3e(r6)
    lwz r0, -0x3c(r5)
    subi r5, r5, 0x40
    stw r0, -0x3c(r6)
    subi r6, r6, 0x40
    bdnz L_801F7034
    andi. r4, r4, 0x7
    beq L_801F7130
    L_801F7108:
    mtctr r4
    L_801F710C:
    lbz r0, -0x8(r5)
    stb r0, -0x8(r6)
    lhz r0, -0x6(r5)
    sth r0, -0x6(r6)
    lwz r0, -0x4(r5)
    subi r5, r5, 0x8
    stw r0, -0x4(r6)
    subi r6, r6, 0x8
    bdnz L_801F710C
    L_801F7130:
    cmplwi r30, 0x0
    mr r5, r29
    mr r4, r30
    beq L_801F7404
    srwi. r0, r30, 3
    mtctr r0
    beq L_801F721C
    L_801F714C:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x8(r5)
    lhz r0, 0x2(r3)
    sth r0, 0xa(r5)
    lwz r0, 0x4(r3)
    stw r0, 0xc(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x10(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x12(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x14(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x18(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x1a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x1c(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x20(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x22(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x24(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x28(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x2c(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x30(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x32(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x34(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x38(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x3a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x3c(r5)
    addi r5, r5, 0x40
    bdnz L_801F714C
    andi. r4, r4, 0x7
    beq L_801F7404
    L_801F721C:
    mtctr r4
    L_801F7220:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r5)
    addi r5, r5, 0x8
    bdnz L_801F7220
    b L_801F7404
    L_801F7244:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    stw r3, 0x10(r1)
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L_801F7268
    mr r0, r3
    L_801F7268:
    lis r3, 0x1000
    mr r26, r0
    subi r0, r3, 0x1
    lis r3, 0x2000
    b L_801F7290
    L_801F727C:
    cmplw r26, r0
    bge L_801F728C
    slwi r26, r26, 1
    b L_801F7290
    L_801F728C:
    subi r26, r3, 0x1
    L_801F7290:
    cmplw r4, r26
    bgt L_801F727C
    slwi r3, r26, 3
    bl fn_800C2218
    mr. r27, r3
    bne L_801F72CC
    lis r4, __files@ha
    lis r3, lbl_8027C8E8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027C8E8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x25a
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F72CC:
    stw r27, 0x10(r1)
    addi r0, r29, 0x7
    mr r6, r27
    stw r26, 0x8(r1)
    lwz r5, 0x8(r28)
    lwz r3, 0x4(r28)
    subf r0, r5, r0
    slwi r3, r3, 3
    srwi r0, r0, 3
    add r4, r5, r3
    mtctr r0
    cmplw r5, r29
    bge L_801F7330
    L_801F7300:
    cmplwi r6, 0x0
    beq L_801F7318
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L_801F7318:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x8
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801F7300
    L_801F7330:
    mtctr r30
    cmplwi r30, 0x0
    beq L_801F7368
    L_801F733C:
    cmplwi r6, 0x0
    beq L_801F7354
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L_801F7354:
    lwz r3, 0xc(r1)
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801F733C
    L_801F7368:
    addi r0, r4, 0x7
    subf r0, r5, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r5, r4
    bge L_801F73B0
    L_801F7380:
    cmplwi r6, 0x0
    beq L_801F7398
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L_801F7398:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x8
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801F7380
    L_801F73B0:
    addi r0, r1, 0x8
    cmplw r0, r28
    beq L_801F73EC
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r28)
    stw r0, 0x8(r1)
    stw r3, 0x0(r28)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x10(r1)
    stw r3, 0x8(r28)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r28)
    stw r0, 0xc(r1)
    stw r3, 0x4(r28)
    L_801F73EC:
    addi r3, r1, 0x8
    bl fn_801F7918
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq L_801F7404
    bl fn_800C21CC
    L_801F7404:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801F7418(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r4
    lwz r0, 0x0(r3)
    cmplw r29, r0
    ble L_801F7574
    lis r3, 0x2000
    subi r0, r3, 0x1
    cmplw r29, r0
    ble L_801F7478
    lis r4, __files@ha
    lis r3, lbl_8027C8E8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027C8E8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x274
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F7478:
    li r0, 0x0
    slwi r3, r29, 3
    stw r0, 0x8(r1)
    stw r0, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_800C2218
    mr. r30, r3
    bne L_801F74BC
    lis r4, __files@ha
    lis r3, lbl_8027C8E8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027C8E8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x25a
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F74BC:
    stw r30, 0x10(r1)
    mr r5, r30
    stw r29, 0x8(r1)
    lwz r0, 0x4(r31)
    lwz r4, 0x8(r31)
    slwi r0, r0, 3
    add r3, r4, r0
    addi r0, r3, 0x7
    subf r0, r4, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r4, r3
    bge L_801F7520
    L_801F74F0:
    cmplwi r5, 0x0
    beq L_801F7508
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r3, 0x0(r5)
    stw r0, 0x4(r5)
    L_801F7508:
    lwz r3, 0xc(r1)
    addi r4, r4, 0x8
    addi r5, r5, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L_801F74F0
    L_801F7520:
    addi r0, r1, 0x8
    cmplw r0, r31
    beq L_801F755C
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r31)
    stw r0, 0x8(r1)
    stw r3, 0x0(r31)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r31)
    stw r0, 0x10(r1)
    stw r3, 0x8(r31)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r31)
    stw r0, 0xc(r1)
    stw r3, 0x4(r31)
    L_801F755C:
    addi r3, r1, 0x8
    bl fn_801F7918
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq L_801F7574
    bl fn_800C21CC
    L_801F7574:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801F7590(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_801F75D4
    bl fn_801F7918
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L_801F75C4
    bl fn_800C21CC
    L_801F75C4:
    extsh. r0, r31
    ble L_801F75D4
    mr r3, r30
    bl fn_800C21CC
    L_801F75D4:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F75F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L_801F7634
    stw r3, 0x0(r28)
    b L_801F769C
    L_801F7634:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_801F7688
    L_801F7654:
    addic. r3, r3, 0x8
    beq L_801F766C
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_801F766C
    bl fn_80060960
    L_801F766C:
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C21CC
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L_801F7688:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L_801F7654
    stw r0, 0x0(r28)
    L_801F769C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F76BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r25, r6
    addi r26, r30, 0x4
    li r3, 0x10
    bl fn_800C2218
    mr. r28, r3
    bne L_801F7714
    lis r4, __files@ha
    lis r3, lbl_8027C8E8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_8027C8E8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x25a
    crclr 6
    bl fn_8022C740
    bl fn_80227734
    L_801F7714:
    addic. r27, r28, 0x8
    stw r26, 0x8(r1)
    stw r28, 0xc(r1)
    beq L_801F778C
    lwz r28, 0x0(r25)
    li r0, 0x0
    stw r28, 0x0(r27)
    stw r0, 0x4(r27)
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq L_801F7744
    bl fn_80060960
    L_801F7744:
    bl fn_80060B30
    stw r3, 0x4(r27)
    addi r0, r28, 0x1c
    mr r3, r28
    li r4, 0x0
    lwz r5, 0x4(r27)
    stw r0, 0x4(r5)
    lwz r5, 0x4(r27)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_8004F99C
    bl fn_80062C74
    lwz r4, 0x4(r27)
    stw r3, 0x44(r4)
    lwz r3, 0x4(r27)
    bl fn_800606CC
    L_801F778C:
    lwz r4, 0x0(r31)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    stw r5, 0x0(r29)
    b L_801F77CC
    bl fn_800C21CC
    L_801F77CC:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

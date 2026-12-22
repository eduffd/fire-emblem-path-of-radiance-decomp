extern void fn_800A62A0(...);
extern void fn_800A64CC(...);
extern void fn_800A6668(...);
extern void fn_800A668C(...);
extern void fn_800A67A4(...);
extern void fn_800A67CC(...);
extern void fn_800A67F4(...);
extern void fn_800A681C(...);
extern void fn_800A6844(...);
extern void fn_800A686C(...);
extern void fn_800A68A8(...);
extern void fn_800A68C8(...);
extern void fn_800A6AA8(...);
extern void fn_800A6B10(...);
extern void fn_800A6B78(...);
extern void fn_800A6BE0(...);
extern void fn_800A6C10(...);
extern void fn_800A6C84(...);
extern void fn_800A6CE0(...);
extern void fn_800A6D1C(...);
extern void fn_800A6D64(...);
extern void fn_800A6DA4(...);
extern void fn_800A6DD0(...);
extern void fn_800A6E08(...);
extern void fn_800A6E2C(...);
extern void fn_800A6E88(...);
extern void fn_800A6EBC(...);
extern void fn_800A6F44(...);
extern void fn_800A6F7C(...);
extern void fn_800A6FF0(...);
extern void fn_800A7338(...);
extern void fn_800A738C(...);
extern void fn_800A73F0(...);
extern void fn_800A742C(...);
extern void fn_800A7458(...);
extern void fn_80005E2C(...);
extern void fn_80006608(...);
extern void fn_80006650(...);
extern void fn_800067B4(...);
extern void fn_800067BC(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_80007770(...);
extern void fn_800077D8(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8000CEB4(...);
extern void fn_8000D330(...);
extern void fn_8000D8EC(...);
extern void fn_8005BACC(...);
extern void fn_8005BB50(...);
extern void fn_8006DF50(...);
extern void fn_8006E024(...);
extern void fn_8006E180(...);
extern void fn_8007B0E0(...);
extern void fn_80098A78(...);
extern void fn_80098AB0(...);
extern void fn_80098AE8(...);
extern void fn_80098B20(...);
extern void fn_80098B58(...);
extern void fn_80098B80(...);
extern void fn_800A4058(...);
extern void fn_800A40E0(...);
extern void fn_800A4E00(...);
extern void fn_800A4E38(...);
extern void fn_800A4E70(...);
extern void fn_800A4EA8(...);
extern void fn_800A4EE0(...);
extern void fn_800A4F08(...);
extern void fn_800A629C(...);
extern void fn_800C21AC(...);
extern void fn_800C21EC(...);
extern void fn_80106974(...);
extern void fn_80106AD4(...);
extern void fn_80144F04(...);
extern void fn_80145AD4(...);
extern void fn_80145F20(...);
extern void fn_8018B464(...);
extern void fn_8018B4A8(...);
extern void fn_8018B530(...);
extern void fn_8018B570(...);
extern void fn_8018B5B0(...);
extern void fn_8018B5D8(...);
extern void fn_8021D234(...);
extern void fn_8021D244(...);
extern void fn_80226BC4(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern void fn_802327B8(...);
extern unsigned char jumptable_802873E0;
extern unsigned char lbl_80268140;
extern unsigned char lbl_802681A8;
extern unsigned char lbl_802873B0;
extern unsigned char lbl_802873CC;
extern unsigned char lbl_8028742C;
extern unsigned char lbl_80310B40;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_803651FC;
extern unsigned char lbl_80367568;
extern unsigned char lbl_8036756C;
extern unsigned char lbl_80367570;
extern unsigned char lbl_80367574;
extern unsigned char lbl_80367578;
extern unsigned char lbl_80367580;
extern unsigned char lbl_80367584;
extern unsigned char lbl_80367588;
extern unsigned char lbl_8036758C;
extern unsigned char lbl_80367590;
extern unsigned char lbl_80367594;
extern unsigned char lbl_80367598;
extern unsigned char lbl_803675A0;
extern unsigned char lbl_803675A4;
extern unsigned char lbl_803675A8;
extern unsigned char lbl_803675AC;
extern unsigned char lbl_803675B0;
extern unsigned char lbl_803675B4;
extern unsigned char lbl_803675B8;
extern unsigned char lbl_803675BC;
extern unsigned char lbl_803675C0;
extern unsigned char lbl_803675E8;
extern unsigned char lbl_803675EC;
extern unsigned char lbl_803675F0;
extern unsigned char lbl_803675F4;
extern unsigned char lbl_803675F8;
extern unsigned char lbl_803675FC;
extern unsigned char lbl_80367600;
extern unsigned char lbl_80367604;
extern unsigned char lbl_80367608;
extern unsigned char lbl_8036760C;
extern unsigned char lbl_80367610;
extern unsigned char lbl_80367614;
extern unsigned char lbl_80367618;
extern unsigned char lbl_8036761C;
extern unsigned char lbl_80367620;
extern unsigned char lbl_80367624;
extern unsigned char lbl_80367628;
extern unsigned char lbl_8036762C;
extern unsigned char lbl_80367630;
extern unsigned char lbl_80367638;
extern unsigned char lbl_80367640;
extern unsigned char lbl_80367648;
extern void memset(...);
extern void strchr(...);

asm void fn_800A62A0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r5, lbl_802873B0@ha
    mr r4, r3
    stw r0, 0x84(r1)
    addi r3, r5, lbl_802873B0@l
    stmw r22, 0x58(r1)
    bl fn_8000CAC0
    lwz r4, lbl_80367568(r0)
    mr r25, r3
    lwz r0, lbl_8036756C(r0)
    addi r3, r25, 0x30
    stw r4, 0x8(r1)
    stw r0, 0xc(r1)
    bl fn_8006E180
    lwz r26, 0x30(r25)
    li r27, 0x64
    li r3, 0x110
    bl fn_800C21EC
    lis r4, fn_800A629C@ha
    li r5, 0x0
    addi r4, r4, fn_800A629C@l
    li r6, 0x8
    li r7, 0x20
    bl fn_80226BC4
    mr r28, r3
    li r29, 0x0
    mr r22, r28
    L_800A6310:
    li r3, 0x8
    bl fn_8000CEB4
    addi r30, r3, 0x2
    mr r3, r26
    clrlwi r5, r30, 16
    addi r4, r1, 0x10
    bl fn_8006DF50
    addi r3, r1, 0x10
    bl fn_8021D234
    sth r3, 0x30(r1)
    addi r3, r1, 0x10
    bl fn_8021D244
    lhz r4, 0x30(r1)
    li r0, 0x0
    sth r3, 0x32(r1)
    sth r0, 0x0(r22)
    sth r0, 0x2(r22)
    sth r4, 0x4(r22)
    sth r3, 0x6(r22)
    L_800A635C:
    li r3, 0x200
    bl fn_8000CEB4
    lhz r4, 0x30(r1)
    extsh r24, r3
    addi r3, r4, 0x260
    bl fn_8000CEB4
    lhz r4, 0x30(r1)
    mr r23, r28
    lha r0, 0x0(r22)
    li r31, 0x0
    srwi r4, r4, 1
    subf r3, r4, r3
    extsh r3, r3
    add r0, r0, r3
    sth r0, 0x0(r22)
    lha r0, 0x2(r22)
    add r0, r0, r24
    sth r0, 0x2(r22)
    lha r0, 0x4(r22)
    add r0, r0, r3
    sth r0, 0x4(r22)
    lha r0, 0x6(r22)
    add r0, r0, r24
    sth r0, 0x6(r22)
    b L_800A63F0
    L_800A63C0:
    mr r3, r22
    mr r4, r23
    bl fn_80006650
    clrlwi. r0, r3, 24
    beq L_800A63E8
    mr r3, r22
    bl fn_80006608
    subic. r27, r27, 0x1
    blt L_800A6498
    b L_800A635C
    L_800A63E8:
    addi r23, r23, 0x8
    addi r31, r31, 0x1
    L_800A63F0:
    cmpw r31, r29
    blt L_800A63C0
    lis r3, lbl_802873CC@ha
    mr r4, r25
    addi r3, r3, lbl_802873CC@l
    bl fn_8000CAC0
    lha r4, 0x0(r22)
    lis r0, 0x4330
    stw r0, 0x38(r1)
    mr r23, r3
    xoris r4, r4, 0x8000
    lis r3, 0x1
    stw r4, 0x3c(r1)
    addi r3, r3, -0x8000
    lfd f2, lbl_80367578(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x40(r1)
    fsubs f1, f0, f2
    lfs f0, lbl_80367570(r0)
    stfs f1, 0x34(r23)
    lha r0, 0x2(r22)
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f1, 0x40(r1)
    fsubs f1, f1, f2
    stfs f1, 0x38(r23)
    stw r30, 0x44(r23)
    stw r25, 0x30(r23)
    stfs f0, 0x3c(r23)
    bl fn_8000CEB4
    lfs f1, 0x3c(r23)
    xoris r3, r3, 0x8000
    lfs f0, lbl_80367574(r0)
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    fdivs f0, f1, f0
    lfd f2, lbl_80367578(r0)
    stw r0, 0x48(r1)
    lfd f1, 0x48(r1)
    fsubs f1, f1, f2
    fmuls f0, f0, f1
    stfs f0, 0x40(r23)
    L_800A6498:
    addi r29, r29, 0x1
    addi r22, r22, 0x8
    cmpwi r29, 0x20
    blt L_800A6310
    cmplwi r28, 0x0
    beq L_800A64B8
    subi r3, r28, 0x10
    bl fn_800C21AC
    L_800A64B8:
    lmw r22, 0x58(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800A64CC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    mr r31, r3
    lfs f2, lbl_80367580(r0)
    lfs f1, 0x3c(r3)
    lfs f0, 0x40(r3)
    fdivs f1, f2, f1
    fmuls f1, f1, f0
    bl fn_802327B8
    lfs f2, 0x40(r31)
    frsp f3, f1
    lfs f0, lbl_80367588(r0)
    lfs f1, lbl_80367584(r0)
    fadds f0, f2, f0
    fmadds f31, f1, f3, f1
    stfs f0, 0x40(r31)
    lfs f0, 0x40(r31)
    lfs f1, 0x3c(r31)
    fcmpo cr0, f0, f1
    ble L_800A6534
    fsubs f0, f0, f1
    stfs f0, 0x40(r31)
    L_800A6534:
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    lwz r0, 0x44(r31)
    lwz r3, 0x30(r3)
    clrlwi r5, r0, 16
    bl fn_8006DF50
    addi r3, r1, 0x8
    bl fn_8021D234
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl fn_8021D244
    sth r3, 0x2a(r1)
    bl fn_8000A228
    addi r3, r1, 0x8
    li r4, 0x20
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lwz r5, 0x30(r31)
    lis r4, 0x4330
    lhz r3, 0x28(r1)
    lwz r6, 0x34(r5)
    lhz r0, 0x2a(r1)
    srwi r5, r6, 31
    stw r4, 0x30(r1)
    add r5, r5, r6
    lfs f1, lbl_8036758C(r0)
    srawi r5, r5, 1
    lfs f0, 0x38(r31)
    xoris r5, r5, 0x8000
    lfd f5, lbl_80367578(r0)
    stw r5, 0x34(r1)
    fadds f3, f1, f0
    lfd f2, lbl_80367598(r0)
    lfd f0, 0x30(r1)
    stw r4, 0x40(r1)
    fsubs f0, f0, f5
    lfs f1, 0x34(r31)
    stw r3, 0x4c(r1)
    fsubs f3, f3, f0
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fctiwz f4, f3
    stw r0, 0x54(r1)
    fsubs f3, f0, f2
    stw r4, 0x50(r1)
    stfd f4, 0x38(r1)
    lfd f0, 0x50(r1)
    lwz r0, 0x3c(r1)
    fsubs f4, f0, f2
    clrlwi r3, r0, 23
    subi r0, r3, 0x20
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f0, 0x40(r1)
    fsubs f2, f0, f5
    bl fn_800077D8
    lfs f0, lbl_80367590(r0)
    li r3, 0xc0
    li r4, 0xc0
    li r5, 0xff
    fmuls f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r6, 0x5c(r1)
    bl fn_800076AC
    lfs f1, lbl_80367594(r0)
    bl fn_80007870
    bl fn_80007884
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800A6668(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x30
    stw r0, 0x14(r1)
    bl fn_8006E024
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A668C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl fn_800067B4
    clrlwi r0, r3, 22
    stw r0, 0x34(r31)
    bl fn_8000A228
    lfs f1, lbl_803675A0(r0)
    lfs f3, lbl_803675A4(r0)
    fmr f2, f1
    lfs f4, lbl_803675A8(r0)
    bl fn_80009D44
    lwz r3, 0x30(r31)
    li r4, 0x0
    li r5, 0x0
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_803675A0(r0)
    lfs f3, lbl_803675AC(r0)
    fmr f2, f1
    lfs f4, lbl_803675B0(r0)
    bl fn_800077D8
    lwz r3, 0x34(r31)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_80367578(r0)
    stw r0, 0xc(r1)
    lfs f4, lbl_803675B4(r0)
    lfd f1, 0x8(r1)
    lfs f0, lbl_803675B8(r0)
    fsubs f2, f1, f2
    lfs f1, lbl_803675A0(r0)
    lfs f3, lbl_803675A8(r0)
    fmuls f2, f4, f2
    fadds f4, f0, f2
    bl fn_80007770
    lfs f1, lbl_803675BC(r0)
    bl fn_80007870
    bl fn_80007884
    bl fn_8000A228
    lwz r3, 0x30(r31)
    li r4, 0x1
    li r5, 0x30
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_803675A0(r0)
    lfs f3, lbl_803675AC(r0)
    fmr f2, f1
    lfs f4, lbl_803675B0(r0)
    bl fn_800077D8
    li r3, 0x32
    li r4, 0x32
    li r5, 0x32
    li r6, 0x0
    bl fn_800076AC
    lfs f1, lbl_803675C0(r0)
    bl fn_80007870
    bl fn_80007884
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A67A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80098A78
    bl fn_800A4E00
    bl fn_8018B464
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A67CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80098AB0
    bl fn_800A4E38
    bl fn_8018B4A8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A67F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80098AE8
    bl fn_800A4E70
    bl fn_8018B530
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A681C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80098B20
    bl fn_800A4EA8
    bl fn_8018B570
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6844(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80098B58
    bl fn_800A4EE0
    bl fn_8018B5B0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A686C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80098B80
    mr r3, r31
    bl fn_800A4F08
    mr r3, r31
    bl fn_8018B5D8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A68A8(...) {
    nofralloc
    lwz r3, 0x34(r3)
    clrlwi r0, r4, 24
    lbzx r0, r3, r0
    extsb r0, r0
    subfic r0, r0, 0x2a
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_800A68C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80268140@ha
    lis r7, lbl_80310B40@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_80310B40@l
    addi r6, r6, lbl_80268140@l
    stw r31, 0x1c(r1)
    mr r31, r3
    mr r3, r0
    stw r30, 0x18(r1)
    mr r30, r4
    addi r4, r6, 0x8
    stw r29, 0x14(r1)
    mr r29, r5
    bl fn_8022EB38
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    addi r31, r3, 0x1
    lwz r3, 0x0(r30)
    li r4, 0x5f
    bl strchr
    lbz r0, 0x2(r31)
    addi r30, r3, 0x1
    lbz r4, 0x1(r31)
    extsb r8, r0
    lbz r0, 0x1(r30)
    lbz r3, 0x3(r3)
    extsb r6, r4
    lbz r9, 0x3(r31)
    extsb r0, r0
    extsb r4, r3
    lbz r5, 0x3(r30)
    lbz r7, 0x0(r31)
    slwi r8, r8, 8
    lbz r3, 0x0(r30)
    slwi r6, r6, 16
    slwi r4, r4, 8
    slwi r0, r0, 16
    extsb r9, r9
    add r6, r6, r8
    add r0, r0, r4
    extsb r5, r5
    slwi r7, r7, 24
    add r4, r6, r9
    slwi r3, r3, 24
    add r0, r0, r5
    add r4, r7, r4
    add r0, r3, r0
    cmplw r4, r0
    bge L_800A69D4
    lis r3, lbl_80310B40@ha
    mr r4, r31
    addi r3, r3, lbl_80310B40@l
    bl fn_8022EAC8
    lis r4, lbl_80268140@ha
    lis r3, lbl_80310B40@ha
    addi r4, r4, lbl_80268140@l
    addi r3, r3, lbl_80310B40@l
    addi r4, r4, 0xf
    bl fn_8022EAC8
    lis r3, lbl_80310B40@ha
    mr r4, r30
    addi r3, r3, lbl_80310B40@l
    bl fn_8022EAC8
    b L_800A6A0C
    L_800A69D4:
    lis r3, lbl_80310B40@ha
    mr r4, r30
    addi r3, r3, lbl_80310B40@l
    bl fn_8022EAC8
    lis r4, lbl_80268140@ha
    lis r3, lbl_80310B40@ha
    addi r4, r4, lbl_80268140@l
    addi r3, r3, lbl_80310B40@l
    addi r4, r4, 0xf
    bl fn_8022EAC8
    lis r3, lbl_80310B40@ha
    mr r4, r31
    addi r3, r3, lbl_80310B40@l
    bl fn_8022EAC8
    L_800A6A0C:
    clrlwi r0, r29, 24
    cmpwi r0, 0x2
    beq L_800A6A50
    bge L_800A6A28
    cmpwi r0, 0x1
    bge L_800A6A34
    b L_800A6A84
    L_800A6A28:
    cmpwi r0, 0x4
    bge L_800A6A84
    b L_800A6A6C
    L_800A6A34:
    lis r4, lbl_80268140@ha
    lis r3, lbl_80310B40@ha
    addi r4, r4, lbl_80268140@l
    addi r3, r3, lbl_80310B40@l
    addi r4, r4, 0x11
    bl fn_8022EAC8
    b L_800A6A84
    L_800A6A50:
    lis r4, lbl_80268140@ha
    lis r3, lbl_80310B40@ha
    addi r4, r4, lbl_80268140@l
    addi r3, r3, lbl_80310B40@l
    addi r4, r4, 0x14
    bl fn_8022EAC8
    b L_800A6A84
    L_800A6A6C:
    lis r4, lbl_80268140@ha
    lis r3, lbl_80310B40@ha
    addi r4, r4, lbl_80268140@l
    addi r3, r3, lbl_80310B40@l
    addi r4, r4, 0x17
    bl fn_8022EAC8
    L_800A6A84:
    lwz r0, 0x24(r1)
    lis r3, lbl_80310B40@ha
    lwz r31, 0x1c(r1)
    addi r3, r3, lbl_80310B40@l
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6AA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268140@ha
    lis r5, lbl_80310B40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80268140@l
    addi r4, r4, 0x26
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80310B40@l
    bl fn_8022EB38
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    lis r4, lbl_80310B40@ha
    mr r5, r3
    addi r3, r4, lbl_80310B40@l
    addi r4, r5, 0x1
    bl fn_8022EAC8
    lwz r0, 0x14(r1)
    lis r3, lbl_80310B40@ha
    addi r3, r3, lbl_80310B40@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6B10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268140@ha
    lis r5, lbl_80310B40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80268140@l
    addi r4, r4, 0x2c
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80310B40@l
    bl fn_8022EB38
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    lis r4, lbl_80310B40@ha
    mr r5, r3
    addi r3, r4, lbl_80310B40@l
    addi r4, r5, 0x1
    bl fn_8022EAC8
    lwz r0, 0x14(r1)
    lis r3, lbl_80310B40@ha
    addi r3, r3, lbl_80310B40@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6B78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268140@ha
    lis r5, lbl_80310B40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80268140@l
    addi r4, r4, 0x32
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80310B40@l
    bl fn_8022EB38
    lwz r3, 0x0(r31)
    li r4, 0x5f
    bl strchr
    lis r4, lbl_80310B40@ha
    mr r5, r3
    addi r3, r4, lbl_80310B40@l
    addi r4, r5, 0x1
    bl fn_8022EAC8
    lwz r0, 0x14(r1)
    lis r3, lbl_80310B40@ha
    addi r3, r3, lbl_80310B40@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6BE0(...) {
    nofralloc
    cmpwi r4, 0x0
    stwu r1, -0x10(r1)
    bne L_800A6BF8
    lbz r0, 0x43(r3)
    extrwi r0, r0, 4, 24
    b L_800A6C00
    L_800A6BF8:
    lbz r0, 0x43(r3)
    clrlwi r0, r0, 28
    L_800A6C00:
    stb r0, 0x8(r1)
    slwi r3, r0, 24
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6C10(...) {
    nofralloc
    lbz r0, 0x0(r3)
    cmplwi r0, 0x8
    bgt L_800A6C7C
    lis r3, jumptable_802873E0@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802873E0@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x0
    blr
    li r3, 0x4e
    blr
    li r3, 0x47
    blr
    li r3, 0x48
    blr
    li r3, 0x49
    blr
    li r3, 0x4a
    blr
    li r3, 0x4b
    blr
    li r3, 0x4c
    blr
    li r3, 0x4d
    blr
    L_800A6C7C:
    li r3, 0x0
    blr
}

asm void fn_800A6C84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80268140@ha
    lis r5, lbl_80310B40@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80268140@l
    addi r4, r4, 0x58
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80310B40@l
    bl fn_8022EB38
    lwz r4, 0xc(r31)
    lis r3, lbl_80310B40@ha
    addi r3, r3, lbl_80310B40@l
    addi r4, r4, 0x4
    bl fn_8022EAC8
    lwz r0, 0x14(r1)
    lis r3, lbl_80310B40@ha
    addi r3, r3, lbl_80310B40@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6CE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    cmplwi r3, 0x0
    bne L_800A6D08
    lis r3, lbl_80268140@ha
    addi r3, r3, lbl_80268140@l
    addi r3, r3, 0x5f
    b L_800A6D0C
    L_800A6D08:
    bl fn_8000D8EC
    L_800A6D0C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6D1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    bl fn_8000D330
    cmplwi r3, 0x0
    beq L_800A6D4C
    lwz r3, 0x4(r31)
    bl fn_8000D8EC
    b L_800A6D50
    L_800A6D4C:
    lwz r3, 0x0(r31)
    L_800A6D50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6D64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x64
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    sth r0, 0x3a(r3)
    bl memset
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6DA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x5f
    stw r0, 0x14(r1)
    lwz r3, 0x0(r3)
    bl strchr
    lwz r0, 0x14(r1)
    addi r3, r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6DD0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x64
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl memset
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6E08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6E2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L_800A6E54
    bl fn_8000D8EC
    b L_800A6E74
    L_800A6E54:
    lwz r3, 0xc(r31)
    bl fn_8000D330
    cmplwi r3, 0x0
    beq L_800A6E70
    lwz r3, 0xc(r31)
    bl fn_8007B0E0
    b L_800A6E74
    L_800A6E70:
    lwz r3, 0x0(r31)
    L_800A6E74:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6E88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    addi r3, r3, 0x30
    stw r0, 0x14(r1)
    bl fn_8006E024
    lis r3, lbl_802681A8@ha
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x25
    bl fn_8005BACC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6EBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802681A8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802681A8@l
    addi r3, r3, 0x25
    bl fn_8005BB50
    lis r4, lbl_802681A8@ha
    addi r3, r31, 0x30
    addi r4, r4, lbl_802681A8@l
    addi r4, r4, 0x2f
    bl fn_8006E180
    li r0, 0x0
    stw r0, 0x34(r31)
    stb r0, 0x38(r31)
    lbz r0, lbl_803651FC(r0)
    cmplwi r0, 0x0
    bne L_800A6F28
    li r3, 0x0
    bl fn_80005E2C
    cmpwi r3, 0x0
    bne L_800A6F28
    mr r3, r31
    li r4, 0x1
    bl fn_8000C040
    L_800A6F28:
    li r0, 0x1
    stb r0, lbl_803651FC(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6F44(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80106974
    lis r3, lbl_802681A8@ha
    li r4, 0x1f4
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x40
    bl fn_80145AD4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6F7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80364C40(r0)
    lwz r0, 0x4(r4)
    andi. r0, r0, 0x1100
    beq L_800A6FDC
    lis r3, lbl_802681A8@ha
    li r4, 0x64
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x4f
    bl fn_80144F04
    lis r3, lbl_802681A8@ha
    li r4, 0x1f4
    addi r3, r3, lbl_802681A8@l
    addi r3, r3, 0x40
    bl fn_80145AD4
    li r0, 0x1
    mr r3, r31
    stb r0, 0x38(r31)
    li r4, 0x2
    bl fn_8000C040
    L_800A6FDC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6FF0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    mr r31, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    bl fn_8000A228
    lfs f1, lbl_803675E8(r0)
    lfs f3, lbl_803675EC(r0)
    fmr f2, f1
    lfs f4, lbl_803675F0(r0)
    bl fn_80009D44
    bl fn_8000A218
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    li r5, 0x0
    bl fn_8006DF50
    addi r3, r1, 0x8
    bl fn_8021D234
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl fn_8021D244
    sth r3, 0x2a(r1)
    bl fn_8000A228
    addi r3, r1, 0x8
    li r4, 0x0
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x34(r1)
    lfd f4, lbl_80367638(r0)
    stw r3, 0x30(r1)
    lfs f1, lbl_803675F4(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_803675F8(r0)
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L_800A70D0
    lwz r0, 0x34(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_800A731C
    L_800A70D0:
    lis r3, 0x8889
    lwz r5, 0x34(r31)
    subi r3, r3, 0x7777
    lis r0, 0x4330
    mulhw r4, r3, r5
    stw r0, 0x38(r1)
    lfd f3, lbl_80367640(r0)
    li r3, 0x0
    lfs f1, lbl_803675FC(r0)
    lfs f2, lbl_80367600(r0)
    add r0, r4, r5
    lfs f4, lbl_80367604(r0)
    srawi r0, r0, 5
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x3c
    subf r0, r0, r5
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmr f31, f1
    lfs f0, lbl_8036760C(r0)
    fcmpo cr0, f31, f0
    ble L_800A7140
    lfs f0, lbl_80367608(r0)
    fsubs f31, f0, f31
    L_800A7140:
    bl fn_8000A228
    lfs f1, lbl_803675E8(r0)
    lfs f3, lbl_80367610(r0)
    fmr f2, f1
    lfs f4, lbl_803675F0(r0)
    bl fn_80009D44
    bl fn_8000A218
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    li r5, 0x1
    bl fn_8006DF50
    addi r3, r1, 0x8
    bl fn_8021D234
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl fn_8021D244
    sth r3, 0x2a(r1)
    bl fn_8000A228
    addi r3, r1, 0x8
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x34(r1)
    lfd f4, lbl_80367638(r0)
    stw r3, 0x30(r1)
    lfs f1, lbl_80367614(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80367618(r0)
    stw r3, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    fctiwz f0, f31
    stfd f0, 0x48(r1)
    lwz r3, 0x4c(r1)
    bl fn_80007698
    bl fn_80007884
    lis r3, 0xb60b
    lwz r5, 0x34(r31)
    addi r3, r3, 0x60b7
    lis r0, 0x4330
    mulhw r4, r3, r5
    stw r0, 0x50(r1)
    lfd f3, lbl_80367640(r0)
    li r3, 0x0
    lfs f1, lbl_8036761C(r0)
    lfs f2, lbl_80367620(r0)
    add r0, r4, r5
    lfs f4, lbl_80367624(r0)
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0xb4
    subf r0, r0, r5
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fmr f31, f1
    lfs f0, lbl_8036760C(r0)
    fcmpo cr0, f31, f0
    ble L_800A7260
    lfs f0, lbl_80367608(r0)
    fsubs f31, f0, f31
    L_800A7260:
    bl fn_8000A228
    lfs f1, lbl_803675E8(r0)
    lfs f3, lbl_80367628(r0)
    fmr f2, f1
    lfs f4, lbl_803675F0(r0)
    bl fn_80009D44
    bl fn_8000A218
    lwz r3, 0x30(r31)
    addi r4, r1, 0x8
    li r5, 0x2
    bl fn_8006DF50
    addi r3, r1, 0x8
    bl fn_8021D234
    sth r3, 0x28(r1)
    addi r3, r1, 0x8
    bl fn_8021D244
    sth r3, 0x2a(r1)
    bl fn_8000A228
    addi r3, r1, 0x8
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x28(r1)
    lis r3, 0x4330
    lhz r0, 0x2a(r1)
    stw r4, 0x5c(r1)
    lfd f4, lbl_80367638(r0)
    stw r3, 0x58(r1)
    lfs f1, lbl_8036762C(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x64(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80367630(r0)
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    fctiwz f0, f31
    li r6, 0xff
    stfd f0, 0x68(r1)
    lwz r3, 0x6c(r1)
    mr r4, r3
    mr r5, r3
    bl fn_800076AC
    bl fn_80007884
    L_800A731C:
    psq_l f31, 0x88(r1), 0, 0
    lwz r0, 0x94(r1)
    lfd f31, 0x80(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_800A7338(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802681A8@ha
    addi r5, r4, lbl_802681A8@l
    stw r0, 0x14(r1)
    mr r4, r3
    addi r3, r5, 0x63
    bl fn_80106AD4
    lfs f1, lbl_80367648(r0)
    lis r4, lbl_802681A8@ha
    lfs f0, lbl_803675E8(r0)
    addi r5, r4, lbl_802681A8@l
    stfs f1, 0x40(r3)
    li r4, 0x1f4
    stfs f0, 0x44(r3)
    addi r3, r5, 0x40
    bl fn_80145F20
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A738C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_80364C40(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x1100
    beq L_800A73C4
    bl fn_8000C158
    b L_800A73DC
    L_800A73C4:
    bl fn_800A4058
    clrlwi. r0, r3, 24
    bne L_800A73DC
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    L_800A73DC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A73F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802681A8@ha
    li r5, 0x0
    stw r0, 0x14(r1)
    neg r0, r3
    or r0, r0, r3
    addi r3, r4, lbl_802681A8@l
    srwi r4, r0, 31
    addi r3, r3, 0x70
    bl fn_800A40E0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A742C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028742C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8028742C@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A7458(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802681A8@ha
    li r4, 0x1f4
    addi r3, r3, lbl_802681A8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x40
    bl fn_80145F20
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

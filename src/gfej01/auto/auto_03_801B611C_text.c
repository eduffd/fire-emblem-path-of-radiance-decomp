extern void fn_801B611C(...);
extern void fn_801B6208(...);
extern void fn_801B6270(...);
extern void fn_801B64C8(...);
extern void fn_801B6AE4(...);
extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009BDC(...);
extern void fn_80009D44(...);
extern void fn_80009F60(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C158(...);
extern void fn_8000C5DC(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_80010354(...);
extern void fn_800584C8(...);
extern void fn_8005B9A4(...);
extern void fn_8006E024(...);
extern void fn_8006E05C(...);
extern void fn_8006E180(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_800C24C8(...);
extern void fn_800C2578(...);
extern void fn_80144F04(...);
extern void fn_8018B218(...);
extern void fn_801B4FC8(...);
extern void fn_801B5080(...);
extern void fn_801B5134(...);
extern void fn_801B513C(...);
extern void fn_801B5280(...);
extern void fn_801DFDB8(...);
extern unsigned char lbl_80275AC8;
extern unsigned char lbl_802926D0;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365C50;
extern unsigned char lbl_80365C54;
extern unsigned char lbl_80368D58;
extern unsigned char lbl_80368D5C;
extern unsigned char lbl_80368D60;
extern unsigned char lbl_80368D64;
extern unsigned char lbl_80368D68;
extern unsigned char lbl_80368D6C;
extern unsigned char lbl_80368D70;
extern unsigned char lbl_80368D74;
extern unsigned char lbl_80368D78;
extern unsigned char lbl_80368D7C;
extern unsigned char lbl_80368D80;
extern unsigned char lbl_80368D84;
extern unsigned char lbl_80368D88;
extern unsigned char lbl_80368D8C;
extern unsigned char lbl_80368D90;
extern unsigned char lbl_80368D94;
extern unsigned char lbl_80368D98;
extern unsigned char lbl_80368D9C;
extern unsigned char lbl_80368DA0;
extern unsigned char lbl_80368DA4;
extern unsigned char lbl_80368DA8;
extern unsigned char lbl_80368DAC;
extern unsigned char lbl_80368DB0;
extern unsigned char lbl_80368DB4;
extern unsigned char lbl_80368DB8;
extern unsigned char lbl_80368DBC;
extern unsigned char lbl_80368DC0;
extern unsigned char lbl_80368DC8;

asm void fn_801B611C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x22c
    bl fn_800C2218
    lis r4, lbl_8032E788@ha
    mr r30, r3
    addi r31, r4, lbl_8032E788@l
    lwz r4, 0x1c(r31)
    bl fn_801B5134
    mr r3, r30
    bl fn_801B5280
    mr r3, r30
    bl fn_801B5080
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    sth r3, 0x72(r4)
    mr r3, r30
    bl fn_801B4FC8
    lis r4, lbl_8032E788@ha
    stw r3, 0x1c(r31)
    addi r3, r4, lbl_8032E788@l
    lbz r0, 0x9e(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_801B61EC
    lis r3, lbl_8032FFF0@ha
    addi r3, r3, lbl_8032FFF0@l
    bl fn_801DFDB8
    clrlwi. r0, r3, 24
    beq L_801B61EC
    lis r3, lbl_802926D0@ha
    mr r4, r29
    addi r3, r3, lbl_802926D0@l
    bl fn_8000CA70
    lis r4, lbl_80275AC8@ha
    mr r31, r3
    addi r4, r4, lbl_80275AC8@l
    li r3, 0x2c
    addi r4, r4, 0x24
    li r5, 0x0
    bl fn_800C2578
    stw r3, 0x30(r31)
    li r0, 0x0
    stw r0, 0x34(r31)
    lwz r3, 0x30(r31)
    stw r0, 0x8(r3)
    stw r30, 0xc(r3)
    L_801B61EC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801B6208(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lwz r3, 0xc(r31)
    bl fn_800C21CC
    lwz r3, 0x34(r30)
    cmplwi r3, 0x0
    beq L_801B623C
    bl fn_8000C5DC
    L_801B623C:
    lwz r0, 0x8(r31)
    cmplwi r0, 0x0
    beq L_801B6250
    addi r3, r31, 0x8
    bl fn_8006E024
    L_801B6250:
    mr r3, r31
    bl fn_800C24C8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B6270(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lbz r0, lbl_80365C54(r0)
    lwz r4, lbl_80364C40(r0)
    extsb. r0, r0
    lwz r31, 0x30(r3)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r30, 0xc(r31)
    xor r0, r0, r5
    and r5, r5, r0
    bne L_801B62BC
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_80365C50(r0)
    stb r0, lbl_80365C54(r0)
    L_801B62BC:
    lwz r4, 0x0(r31)
    cmpwi r4, 0x6
    beq L_801B649C
    bge L_801B64B0
    cmpwi r4, 0x0
    beq L_801B62DC
    bge L_801B62F4
    b L_801B64B0
    L_801B62DC:
    li r3, 0x1
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80365C50(r0)
    b L_801B64B0
    L_801B62F4:
    lwz r0, 0x224(r30)
    cmpwi r0, 0x0
    bne L_801B6314
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b L_801B64B0
    L_801B6314:
    rlwinm. r0, r5, 0, 23, 23
    bne L_801B6324
    rlwinm. r0, r5, 0, 22, 22
    beq L_801B6378
    L_801B6324:
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    b L_801B6348
    L_801B6334:
    lwz r0, 0x200(r3)
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    stw r0, 0x10(r4)
    addi r4, r4, 0x4
    L_801B6348:
    lwz r0, 0x224(r30)
    cmpw r5, r0
    blt L_801B6334
    mr r3, r30
    bl fn_801B5080
    stw r3, 0x24(r31)
    mr r3, r30
    bl fn_801B4FC8
    stw r3, 0x28(r31)
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801B64B0
    L_801B6378:
    subi r6, r4, 0x1
    slwi r0, r6, 2
    add r5, r31, r0
    add r3, r30, r0
    lwz r4, 0x10(r5)
    lwz r0, 0x200(r3)
    cmpw r4, r0
    blt L_801B63F4
    stw r0, 0x10(r5)
    lwz r3, 0x4(r31)
    addi r0, r3, 0x1
    stw r0, 0x4(r31)
    lwz r0, 0x4(r31)
    cmpwi r0, 0xa
    blt L_801B64B0
    lwz r3, 0x224(r30)
    subi r0, r3, 0x1
    cmpw r6, r0
    bge L_801B63E0
    lwz r3, 0x0(r31)
    li r0, 0x0
    addi r3, r3, 0x1
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80365C50(r0)
    b L_801B64B0
    L_801B63E0:
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b L_801B64B0
    L_801B63F4:
    addi r0, r4, 0x7
    mr r3, r30
    stw r0, 0x10(r5)
    lwz r4, 0x24(r31)
    addi r0, r4, 0x7
    stw r0, 0x24(r31)
    bl fn_801B5080
    lwz r0, 0x24(r31)
    cmpw r0, r3
    ble L_801B6428
    mr r3, r30
    bl fn_801B5080
    stw r3, 0x24(r31)
    L_801B6428:
    lwz r4, 0x28(r31)
    mr r3, r30
    addi r0, r4, 0x7
    stw r0, 0x28(r31)
    bl fn_801B4FC8
    lwz r0, 0x28(r31)
    cmpw r0, r3
    ble L_801B6454
    mr r3, r30
    bl fn_801B4FC8
    stw r3, 0x28(r31)
    L_801B6454:
    lwz r0, lbl_80365C50(r0)
    cmpwi r0, 0x0
    bne L_801B6474
    lis r3, lbl_80275AC8@ha
    li r4, 0x64
    addi r3, r3, lbl_80275AC8@l
    addi r3, r3, 0x25
    bl fn_80144F04
    L_801B6474:
    lwz r3, lbl_80365C50(r0)
    addi r3, r3, 0x1
    slwi r0, r3, 30
    stw r3, lbl_80365C50(r0)
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 2
    add r0, r0, r3
    stw r0, lbl_80365C50(r0)
    b L_801B64B0
    L_801B649C:
    rlwinm. r0, r5, 0, 23, 23
    bne L_801B64AC
    rlwinm. r0, r5, 0, 22, 22
    beq L_801B64B0
    L_801B64AC:
    bl fn_8000C158
    L_801B64B0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801B64C8(...) {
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
    stmw r26, 0x38(r1)
    lwz r31, 0x30(r3)
    bl fn_8000A228
    lfs f1, lbl_80368D58(r0)
    lfs f3, lbl_80368D5C(r0)
    fmr f2, f1
    lfs f4, lbl_80368D60(r0)
    bl fn_80009D44
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368D64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lwz r3, 0x8(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_80368D58(r0)
    lfs f1, lbl_80368D68(r0)
    fmr f4, f3
    lfs f2, lbl_80368D6C(r0)
    bl fn_80007838
    lfs f1, lbl_80368D70(r0)
    lfs f2, lbl_80368D74(r0)
    lfs f3, lbl_80368D68(r0)
    lfs f4, lbl_80368D78(r0)
    bl fn_80007818
    bl fn_800075D8
    bl fn_80007884
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368D58(r0)
    lfs f2, lbl_80368D6C(r0)
    fmr f4, f1
    lfs f3, lbl_80368D68(r0)
    bl fn_80007838
    lfs f1, lbl_80368D68(r0)
    lfs f2, lbl_80368D74(r0)
    lfs f3, lbl_80368D58(r0)
    lfs f4, lbl_80368D78(r0)
    bl fn_80007818
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368D64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80275AC8@ha
    addi r3, r3, lbl_80275AC8@l
    addi r3, r3, 0x39
    bl fn_8000D8EC
    lfs f1, lbl_80368D60(r0)
    mr r29, r3
    li r4, -0x1
    bl fn_80010354
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r6, r29
    lfd f3, lbl_80368DC0(r0)
    li r3, 0x2
    stw r0, 0x10(r1)
    li r4, 0x0
    lfs f1, lbl_80368D7C(r0)
    li r5, 0x0
    lfd f2, 0x10(r1)
    lfs f0, lbl_80368D68(r0)
    fsubs f5, f2, f3
    lfs f2, lbl_80368D80(r0)
    lfs f3, lbl_80368D60(r0)
    lfs f4, lbl_80368D58(r0)
    fnmsubs f1, f1, f5, f0
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80368D84(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368D64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, 0x8(r31)
    li r4, 0x0
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x1c(r1)
    lfd f1, lbl_80368DC8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f30, f0, f1
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x8(r31)
    stw r0, 0xc(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0x8(r31)
    li r4, 0x0
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368D58(r0)
    bl fn_80007870
    lfs f3, lbl_80368D58(r0)
    lfs f1, lbl_80368D88(r0)
    fmr f4, f3
    lfs f2, lbl_80368D8C(r0)
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_80368D88(r0)
    stw r29, 0x2c(r1)
    lfs f0, lbl_80368D8C(r0)
    fadds f1, f1, f29
    stw r0, 0x28(r1)
    lfd f4, lbl_80368DC8(r0)
    fadds f2, f0, f30
    lfd f0, 0x28(r1)
    stw r28, 0x34(r1)
    fsubs f3, f0, f4
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368D64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    li r28, 0x0
    lis r3, lbl_80275AC8@ha
    lfs f30, lbl_80368D90(r0)
    mr r27, r28
    lfd f31, lbl_80368DC0(r0)
    mr r26, r31
    addi r30, r3, lbl_80275AC8@l
    lis r29, 0x4330
    b L_801B6820
    L_801B6788:
    xoris r0, r27, 0x8000
    stw r29, 0x30(r1)
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f31
    fadds f29, f30, f0
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0xc(r31)
    mr r4, r28
    bl fn_801B513C
    fmr f2, f29
    mr r6, r3
    lfs f1, lbl_80368D94(r0)
    li r3, 0x1
    lfs f3, lbl_80368D60(r0)
    li r4, 0x1
    lfs f4, lbl_80368D58(r0)
    li r5, 0x0
    crset 6
    bl fn_8000F844
    fmr f2, f29
    lfs f1, lbl_80368D98(r0)
    lfs f3, lbl_80368D60(r0)
    addi r6, r30, 0x46
    lfs f4, lbl_80368D58(r0)
    li r3, 0x6
    lwz r7, 0x10(r26)
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    addi r27, r27, 0x20
    addi r26, r26, 0x4
    addi r28, r28, 0x1
    L_801B6820:
    lwz r3, 0xc(r31)
    lwz r0, 0x224(r3)
    cmpw r28, r0
    blt L_801B6788
    lis r3, lbl_80275AC8@ha
    addi r3, r3, lbl_80275AC8@l
    addi r3, r3, 0x4a
    bl fn_8000D8EC
    lfs f1, lbl_80368D9C(r0)
    mr r6, r3
    lfs f2, lbl_80368DA0(r0)
    li r3, 0x19
    lfs f3, lbl_80368D60(r0)
    li r4, 0x0
    lfs f4, lbl_80368D58(r0)
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_80275AC8@ha
    lfs f1, lbl_80368D98(r0)
    addi r3, r3, lbl_80275AC8@l
    lfs f2, lbl_80368DA0(r0)
    lfs f3, lbl_80368D60(r0)
    addi r6, r3, 0x46
    lfs f4, lbl_80368D58(r0)
    li r3, 0x6
    lwz r7, 0x24(r31)
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80275AC8@ha
    lfs f1, lbl_80368DA4(r0)
    addi r3, r3, lbl_80275AC8@l
    lfs f2, lbl_80368DA0(r0)
    lfs f3, lbl_80368D60(r0)
    addi r6, r3, 0x58
    lfs f4, lbl_80368D58(r0)
    li r3, 0x19
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80368D84(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    lfs f1, lbl_80368D64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r3, 0x8(r31)
    li r4, 0x2
    bl fn_8006E05C
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f1, lbl_80368DC8(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f30, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f29, f0, f1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x8(r31)
    stw r0, 0x8(r1)
    bl fn_8006E05C
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A228
    lwz r3, 0x8(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_80009F60
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80368D58(r0)
    bl fn_80007870
    lfs f3, lbl_80368D58(r0)
    lfs f1, lbl_80368D68(r0)
    fmr f4, f3
    lfs f2, lbl_80368DA8(r0)
    bl fn_80007838
    lis r0, 0x4330
    lfs f1, lbl_80368D68(r0)
    stw r29, 0x24(r1)
    lfs f0, lbl_80368DA8(r0)
    fadds f1, f1, f29
    stw r0, 0x20(r1)
    lfd f4, lbl_80368DC8(r0)
    fadds f2, f0, f30
    lfd f0, 0x20(r1)
    stw r28, 0x1c(r1)
    fsubs f3, f0, f4
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xcd
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80368D64(r0)
    bl fn_80009BDC
    bl fn_8000A218
    bl fn_8000A228
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_80275AC8@ha
    addi r3, r3, lbl_80275AC8@l
    addi r3, r3, 0x5b
    bl fn_8000D8EC
    lfs f1, lbl_80368DAC(r0)
    mr r6, r3
    lfs f2, lbl_80368DB0(r0)
    li r3, 0x19
    lfs f3, lbl_80368D60(r0)
    li r4, 0x1
    lfs f4, lbl_80368D58(r0)
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80275AC8@ha
    lfs f1, lbl_80368DB4(r0)
    addi r3, r3, lbl_80275AC8@l
    lfs f2, lbl_80368DAC(r0)
    lfs f3, lbl_80368DB8(r0)
    addi r6, r3, 0x46
    lfs f4, lbl_80368D58(r0)
    li r3, 0x6
    lwz r7, 0x28(r31)
    li r4, 0x1
    li r5, 0x0
    crset 6
    bl fn_8000F844
    lis r3, lbl_80275AC8@ha
    lfs f1, lbl_80368DBC(r0)
    addi r3, r3, lbl_80275AC8@l
    lfs f2, lbl_80368DAC(r0)
    lfs f3, lbl_80368DB8(r0)
    addi r6, r3, 0x58
    lfs f4, lbl_80368D58(r0)
    li r3, 0x19
    li r4, 0x1
    li r5, 0x1
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80368D84(r0)
    bl fn_80009BDC
    bl fn_8000A218
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    psq_l f29, 0x58(r1), 0, 0
    lfd f29, 0x50(r1)
    lmw r26, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801B6AE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_80275AC8@ha
    addi r3, r3, lbl_80275AC8@l
    lwz r31, 0x30(r30)
    addi r3, r3, 0x69
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_801B6B48
    lis r4, lbl_80275AC8@ha
    addi r3, r31, 0x8
    addi r4, r4, lbl_80275AC8@l
    addi r4, r4, 0x69
    bl fn_8006E180
    lis r3, fn_801B64C8@ha
    mr r4, r30
    addi r3, r3, fn_801B64C8@l
    bl fn_800584C8
    stw r3, 0x34(r30)
    mr r3, r30
    bl fn_8000C158
    L_801B6B48:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

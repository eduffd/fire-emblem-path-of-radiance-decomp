extern void fn_8006CC90(...);
extern void fn_8006CE28(...);
extern void fn_8006CE78(...);
extern void fn_8006CFD0(...);
extern void fn_8006D11C(...);
extern void fn_8006D534(...);
extern void fn_8006D6E8(...);
extern void fn_8006D6F8(...);
extern void fn_8006D708(...);
extern void fn_8006D828(...);
extern void fn_8006D9E4(...);
extern void fn_8006DAA4(...);
extern void fn_8006DAB4(...);
extern void fn_8006DADC(...);
extern void fn_8006DB14(...);
extern void fn_8006DB4C(...);
extern void fn_8006DD20(...);
extern void fn_8006DD8C(...);
extern void fn_8006DE0C(...);
extern void fn_8006DE78(...);
extern void fn_8006DEE4(...);
extern void fn_8006DF68(...);
extern void fn_8006DFEC(...);
extern void fn_8006E050(...);
extern void fn_8006E090(...);
extern void fn_8006E0D0(...);
extern void fn_8006E110(...);
extern void fn_8006E160(...);
extern void fn_8006E19C(...);
extern void fn_8006E1DC(...);
extern void fn_8006E30C(...);
extern void fn_8006E38C(...);
extern void fn_8006E40C(...);
extern void fn_8006E468(...);
extern void fn_8006E4B4(...);
extern void fn_8006E50C(...);
extern void fn_8006E550(...);
extern void fn_8006E55C(...);
extern void fn_8006E598(...);
extern void DCFlushRange(...);
extern void fn_8003F810(...);
extern void fn_8003FA1C(...);
extern void fn_8003FE90(...);
extern void fn_8005C200(...);
extern void fn_8005C538(...);
extern void fn_80060398(...);
extern void fn_80060448(...);
extern void fn_80060560(...);
extern void fn_80067638(...);
extern void fn_80068488(...);
extern void fn_8006CB00(...);
extern void fn_8006CBA4(...);
extern void fn_8006CC24(...);
extern void fn_8006CC48(...);
extern void fn_8006CC6C(...);
extern void fn_8006F9B8(...);
extern void fn_8006FA00(...);
extern void fn_8014FB8C(...);
extern void fn_8020DEA0(...);
extern void fn_8020DEC4(...);
extern void fn_8020DF94(...);
extern void fn_80228F04(...);
extern void fn_80229184(...);
extern void fn_80229D68(...);
extern void fn_8022AEC0(...);
extern void fn_8022AFA8(...);
extern void fn_8022B090(...);
extern void fn_8022B0CC(...);
extern void fn_8022C604(...);
extern void fn_8022C72C(...);
extern void fn_8022C7B8(...);
extern void fn_8022C7FC(...);
extern void fn_8022C840(...);
extern void fn_8022C8A8(...);
extern void fn_8022CAF0(...);
extern void fn_8022CBB8(...);
extern void fn_8022CC88(...);
extern void fn_8022CE24(...);
extern void fn_8022D334(...);
extern void fn_8022D3E0(...);
extern void fn_8022D414(...);
extern void fn_8022DB78(...);
extern unsigned char lbl_8031C148;
extern unsigned char lbl_8031C188;
extern unsigned char lbl_8031C1C8;
extern unsigned char lbl_8031C208;
extern unsigned char lbl_8031C248;
extern unsigned char lbl_8031C288;
extern unsigned char lbl_8031C2C8;
extern unsigned char lbl_8031C308;
extern unsigned char lbl_803755A8;
extern unsigned char lbl_803755AC;
extern unsigned char lbl_803755B0;
extern unsigned char lbl_803755B4;
extern unsigned char lbl_803755B8;
extern unsigned char lbl_803755BC;
extern unsigned char lbl_803755C0;
extern unsigned char lbl_803755C4;
extern unsigned char lbl_803755C8;
extern unsigned char lbl_803755CC;
extern unsigned char lbl_803755D0;
extern unsigned char lbl_803755D4;
extern unsigned char lbl_803755D5;
extern unsigned char lbl_803755D6;
extern unsigned char lbl_803775C0;
extern unsigned char lbl_803775C8;
extern unsigned char lbl_803775D0;
extern unsigned char lbl_803775D8;
extern unsigned char lbl_803775E0;
extern unsigned char lbl_803775E4;
extern void memcpy(...);

asm void fn_8006CC90(...) {
    nofralloc
    L_8006CC90:
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    lwz r3, 0x8c(r3)
    cmplwi r3, 0x0
    beq L_8006CCB4
    bl fn_8006CC90
    L_8006CCB4:
    mr r3, r26
    bl fn_80060560
    lbz r0, 0xb(r26)
    mr r31, r3
    cmplwi r0, 0x0
    beq L_8006CE14
    lis r3, 0x38
    lwz r4, 0x0(r26)
    addi r0, r3, 0x20
    lbz r27, 0x87(r26)
    and. r0, r4, r0
    li r30, 0x0
    li r29, 0x1
    li r28, 0x2
    beq L_8006CD34
    rlwinm. r0, r4, 0, 12, 12
    beq L_8006CD04
    li r29, 0x0
    mr r28, r30
    mr r30, r29
    L_8006CD04:
    rlwinm. r0, r4, 0, 11, 11
    beq L_8006CD18
    li r29, 0x1
    li r28, 0x1
    mr r30, r29
    L_8006CD18:
    lis r3, 0x20
    addi r0, r3, 0x20
    and. r0, r4, r0
    beq L_8006CD34
    li r29, 0x2
    li r28, 0x2
    mr r30, r29
    L_8006CD34:
    rlwinm. r0, r4, 0, 26, 26
    beq L_8006CD94
    rlwinm r3, r4, 0, 1, 3
    subis r0, r3, 0x6000
    cmplwi r0, 0x0
    bne L_8006CD94
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L_8006CD70
    lis r3, fn_8006CBA4@ha
    mr r4, r27
    addi r5, r3, fn_8006CBA4@l
    mr r6, r26
    li r3, 0x2
    bl fn_80067638
    L_8006CD70:
    lwz r0, 0x40(r31)
    cmplwi r0, 0x0
    beq L_8006CD94
    lis r3, fn_8006CB00@ha
    mr r4, r27
    addi r5, r3, fn_8006CB00@l
    mr r6, r26
    li r3, 0x2
    bl fn_80067638
    L_8006CD94:
    lwz r0, 0x3c(r31)
    cmplwi r0, 0x0
    beq L_8006CDB8
    lis r4, fn_8006CC6C@ha
    mr r3, r30
    addi r5, r4, fn_8006CC6C@l
    mr r6, r26
    mr r4, r27
    bl fn_80067638
    L_8006CDB8:
    lwz r0, 0x40(r31)
    cmplwi r0, 0x0
    beq L_8006CDDC
    lis r4, fn_8006CC48@ha
    mr r3, r29
    addi r5, r4, fn_8006CC48@l
    mr r6, r26
    mr r4, r27
    bl fn_80067638
    L_8006CDDC:
    lwz r0, 0x44(r31)
    cmplwi r0, 0x0
    beq L_8006CE00
    lis r4, fn_8006CC24@ha
    mr r3, r28
    addi r5, r4, fn_8006CC24@l
    mr r6, r26
    mr r4, r27
    bl fn_80067638
    L_8006CE00:
    lwz r0, 0x54(r26)
    cmplwi r0, 0x0
    beq L_8006CE14
    mr r3, r26
    bl fn_8014FB8C
    L_8006CE14:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006CE28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8003FE90
    bl fn_8005C200
    cmpwi r3, 0x1
    bgt L_8006CE5C
    mr r3, r31
    li r4, 0x0
    li r5, 0x0
    bl fn_80068488
    L_8006CE5C:
    mr r3, r31
    bl fn_8003F810
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006CE78(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    li r31, 0x1
    stw r30, 0x48(r1)
    mr r30, r4
    stw r29, 0x44(r1)
    mr r29, r3
    bl fn_8005C538
    rlwinm. r0, r3, 0, 17, 17
    beq L_8006CEAC
    li r31, 0x0
    L_8006CEAC:
    mr r3, r29
    mr r4, r30
    bl fn_8003FA1C
    clrlwi. r0, r31, 24
    beq L_8006CFB4
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L_8006CEE4
    lwz r0, 0x0(r4)
    add r0, r0, r4
    stw r0, 0x0(r4)
    lwz r0, 0x4(r4)
    add r0, r0, r4
    stw r0, 0x4(r4)
    L_8006CEE4:
    li r8, 0x0
    lfs f4, lbl_803775C0(r0)
    lfd f3, lbl_803775C8(r0)
    mr r9, r8
    lis r5, 0x4330
    b L_8006CFA8
    L_8006CEFC:
    lwz r0, 0x34(r3)
    stw r5, 0x8(r1)
    add r7, r0, r9
    lbz r0, 0x8(r7)
    lbz r4, 0x9(r7)
    stw r0, 0xc(r1)
    lbz r0, 0xa(r7)
    lfd f0, 0x8(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f2, f4, f1
    stw r0, 0x2c(r1)
    fsubs f1, f0, f3
    stw r5, 0x28(r1)
    fctiwz f2, f2
    lfd f0, 0x28(r1)
    fmuls f1, f4, f1
    stfd f2, 0x10(r1)
    fsubs f0, f0, f3
    fctiwz f1, f1
    lwz r6, 0x14(r1)
    fmuls f0, f4, f0
    cmpwi r6, 0xff
    stfd f1, 0x20(r1)
    fctiwz f0, f0
    lwz r4, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    ble L_8006CF7C
    li r6, 0xff
    L_8006CF7C:
    cmpwi r4, 0xff
    ble L_8006CF88
    li r4, 0xff
    L_8006CF88:
    cmpwi r0, 0xff
    ble L_8006CF94
    li r0, 0xff
    L_8006CF94:
    stb r6, 0x8(r7)
    addi r9, r9, 0x20
    addi r8, r8, 0x1
    stb r4, 0x9(r7)
    stb r0, 0xa(r7)
    L_8006CFA8:
    lhz r0, 0x54(r3)
    cmpw r8, r0
    blt L_8006CEFC
    L_8006CFB4:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8006CFD0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    li r31, 0x1
    stw r30, 0x38(r1)
    mr r30, r3
    bl fn_8005C538
    rlwinm. r0, r3, 0, 17, 17
    beq L_8006CFFC
    li r31, 0x0
    L_8006CFFC:
    mr r3, r30
    li r4, 0x0
    bl fn_8003FA1C
    clrlwi. r0, r31, 24
    beq L_8006D104
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L_8006D034
    lwz r0, 0x0(r4)
    add r0, r0, r4
    stw r0, 0x0(r4)
    lwz r0, 0x4(r4)
    add r0, r0, r4
    stw r0, 0x4(r4)
    L_8006D034:
    li r8, 0x0
    lfs f4, lbl_803775C0(r0)
    lfd f3, lbl_803775C8(r0)
    mr r9, r8
    lis r5, 0x4330
    b L_8006D0F8
    L_8006D04C:
    lwz r0, 0x34(r3)
    stw r5, 0x8(r1)
    add r7, r0, r9
    lbz r0, 0x8(r7)
    lbz r4, 0x9(r7)
    stw r0, 0xc(r1)
    lbz r0, 0xa(r7)
    lfd f0, 0x8(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f3
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f2, f4, f1
    stw r0, 0x2c(r1)
    fsubs f1, f0, f3
    stw r5, 0x28(r1)
    fctiwz f2, f2
    lfd f0, 0x28(r1)
    fmuls f1, f4, f1
    stfd f2, 0x10(r1)
    fsubs f0, f0, f3
    fctiwz f1, f1
    lwz r6, 0x14(r1)
    fmuls f0, f4, f0
    cmpwi r6, 0xff
    stfd f1, 0x20(r1)
    fctiwz f0, f0
    lwz r4, 0x24(r1)
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    ble L_8006D0CC
    li r6, 0xff
    L_8006D0CC:
    cmpwi r4, 0xff
    ble L_8006D0D8
    li r4, 0xff
    L_8006D0D8:
    cmpwi r0, 0xff
    ble L_8006D0E4
    li r0, 0xff
    L_8006D0E4:
    stb r6, 0x8(r7)
    addi r9, r9, 0x20
    addi r8, r8, 0x1
    stb r4, 0x9(r7)
    stb r0, 0xa(r7)
    L_8006D0F8:
    lhz r0, 0x54(r3)
    cmpw r8, r0
    blt L_8006D04C
    L_8006D104:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006D11C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    stw r28, 0x50(r1)
    mr r28, r3
    lwz r6, 0x48(r3)
    lwz r31, 0x50(r3)
    lhz r4, 0x4c(r6)
    lhz r0, 0x4e(r6)
    mulli r5, r4, 0x6
    lwz r29, 0x20(r31)
    lwz r3, 0x6c(r3)
    lwz r4, 0x24(r6)
    mulli r0, r0, 0x3
    add r5, r5, r0
    bl memcpy
    lwz r4, 0x1c(r31)
    lis r0, 0x4330
    lfd f1, lbl_803775D8(r0)
    mtctr r4
    cmpwi r4, 0x0
    ble L_8006D1B8
    L_8006D188:
    lwz r4, 0x0(r29)
    stw r0, 0x38(r1)
    xoris r4, r4, 0x8000
    lfs f2, 0x58(r28)
    stw r4, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    blt L_8006D1B8
    mr r30, r29
    addi r29, r29, 0x1c
    bdnz L_8006D188
    L_8006D1B8:
    lbz r0, 0x8(r31)
    slwi r0, r0, 8
    ori r0, r0, 0x6
    rlwimi r0, r0, 16, 0, 14
    mtspr 914, r0
    lwz r4, 0x48(r28)
    lbz r0, 0x5c(r4)
    slwi r0, r0, 8
    ori r0, r0, 0x7
    rlwimi r0, r0, 16, 0, 15
    mtspr 915, r0
    lwz r6, 0x0(r30)
    lis r4, 0x4330
    lwz r0, 0x0(r29)
    xoris r5, r6, 0x8000
    stw r4, 0x38(r1)
    subf r0, r6, r0
    lfd f2, lbl_803775D8(r0)
    stw r5, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfs f3, 0x58(r28)
    li r7, 0x0
    lfd f0, 0x38(r1)
    stw r0, 0x44(r1)
    fsubs f1, f0, f2
    lwz r0, 0x4(r29)
    stw r4, 0x40(r1)
    lwz r4, 0x24(r31)
    slwi r0, r0, 2
    lfd f0, 0x40(r1)
    fsubs f1, f3, f1
    lwz r5, 0x6c(r28)
    fsubs f0, f0, f2
    add r4, r4, r0
    fdivs f2, f1, f0
    b L_8006D2B0
    L_8006D248:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x6
    add r5, r5, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r5), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x34(r1), 1, 3
    lhz r0, 0x34(r1)
    sth r0, 0x0(r5)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x2(r5), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x30(r1), 1, 3
    lhz r0, 0x30(r1)
    sth r0, 0x2(r5)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x4(r5), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x2c(r1), 1, 3
    addi r7, r7, 0x1
    addi r4, r4, 0x4
    lhz r0, 0x2c(r1)
    sth r0, 0x4(r5)
    L_8006D2B0:
    lwz r0, 0x8(r29)
    cmpw r7, r0
    blt L_8006D248
    lfs f0, lbl_803775D0(r0)
    li r5, 0x0
    lwz r0, 0x4(r30)
    fsubs f2, f0, f2
    lwz r4, 0x24(r31)
    slwi r0, r0, 2
    lwz r6, 0x6c(r28)
    add r4, r4, r0
    b L_8006D348
    L_8006D2E0:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x6
    add r6, r6, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r6), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x28(r1), 1, 3
    lhz r0, 0x28(r1)
    sth r0, 0x0(r6)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x2(r6), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x24(r1), 1, 3
    lhz r0, 0x24(r1)
    sth r0, 0x2(r6)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x4(r6), 1, 3
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x20(r1), 1, 3
    addi r5, r5, 0x1
    addi r4, r4, 0x4
    lhz r0, 0x20(r1)
    sth r0, 0x4(r6)
    L_8006D348:
    lwz r0, 0x8(r30)
    cmpw r5, r0
    blt L_8006D2E0
    lbz r0, 0x9(r31)
    slwi r0, r0, 8
    ori r0, r0, 0x6
    rlwimi r0, r0, 16, 0, 14
    mtspr 914, r0
    lis r4, 0x706
    addi r0, r4, 0x706
    mtspr 916, r0
    lfs f0, lbl_803775D0(r0)
    lwz r0, 0xc(r29)
    li r5, 0x0
    fsubs f2, f0, f2
    lwz r4, 0x28(r31)
    slwi r0, r0, 2
    lwz r6, 0x70(r28)
    add r4, r4, r0
    b L_8006D40C
    L_8006D398:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x3
    add r6, r6, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x1c(r1), 1, 4
    lbz r0, 0x1c(r1)
    extsb r0, r0
    stb r0, 0x0(r6)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x1(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x18(r1), 1, 4
    lbz r0, 0x18(r1)
    extsb r0, r0
    stb r0, 0x1(r6)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x2(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x14(r1), 1, 4
    addi r5, r5, 0x1
    addi r4, r4, 0x4
    lbz r0, 0x14(r1)
    extsb r0, r0
    stb r0, 0x2(r6)
    L_8006D40C:
    lwz r0, 0x10(r29)
    cmpw r5, r0
    blt L_8006D398
    lfs f0, lbl_803775D0(r0)
    li r5, 0x0
    lwz r0, 0xc(r30)
    fsubs f2, f0, f2
    lwz r4, 0x28(r31)
    slwi r0, r0, 2
    lwz r6, 0x70(r28)
    add r4, r4, r0
    b L_8006D4B0
    L_8006D43C:
    lbz r0, 0x0(r4)
    mulli r0, r0, 0x3
    add r6, r6, r0
    psq_l f0, 0x1(r4), 1, 2
    psq_l f31, 0x0(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x10(r1), 1, 4
    lbz r0, 0x10(r1)
    extsb r0, r0
    stb r0, 0x0(r6)
    psq_l f0, 0x2(r4), 1, 2
    psq_l f31, 0x1(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0xc(r1), 1, 4
    lbz r0, 0xc(r1)
    extsb r0, r0
    stb r0, 0x1(r6)
    psq_l f0, 0x3(r4), 1, 2
    psq_l f31, 0x2(r6), 1, 4
    fmuls f0, f0, f2
    fadds f31, f31, f0
    psq_st f31, 0x8(r1), 1, 4
    addi r5, r5, 0x1
    addi r4, r4, 0x4
    lbz r0, 0x8(r1)
    extsb r0, r0
    stb r0, 0x2(r6)
    L_8006D4B0:
    lwz r0, 0x10(r30)
    cmpw r5, r0
    blt L_8006D43C
    lwz r5, 0x48(r28)
    lwz r3, 0x6c(r28)
    lhz r4, 0x4c(r5)
    lhz r0, 0x4e(r5)
    mulli r4, r4, 0x6
    mulli r0, r0, 0x3
    add r4, r4, r0
    bl DCFlushRange
    li r3, 0x4
    oris r3, r3, 0x4
    mtspr 914, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr 915, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr 916, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr 917, r3
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8006D534(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    bl fn_80060560
    lwz r29, 0x48(r3)
    mr r3, r26
    bl fn_80060448
    lwz r28, 0x0(r29)
    mr r31, r3
    mr r3, r26
    bl fn_80060398
    lbz r0, 0xc(r29)
    mr r30, r3
    slwi r3, r0, 8
    addi r3, r3, 0x7
    bl fn_8006D6E8
    li r3, 0x804
    bl fn_8006D6F8
    lhz r4, 0x10(r28)
    lis r3, 0xe000
    lwz r5, 0x4(r29)
    addi r0, r4, 0x1f
    lwz r4, 0xc(r28)
    srawi r0, r0, 5
    add r4, r5, r4
    addze r5, r0
    bl fn_8020DEA0
    li r27, 0x0
    b L_8006D658
    L_8006D5B0:
    lhz r3, 0x28(r28)
    addi r0, r27, 0x1
    clrlslwi r6, r0, 31, 12
    lwz r5, 0x4(r29)
    addi r0, r3, 0x1f
    lwz r4, 0x24(r28)
    srawi r0, r0, 5
    subis r3, r6, 0x2000
    add r4, r5, r4
    addze r5, r0
    bl fn_8020DEA0
    lbz r6, 0x13(r28)
    mr r3, r30
    mr r4, r28
    addi r5, r28, 0x8
    bl fn_8006D9E4
    li r3, 0x1
    bl fn_8020DF94
    clrlslwi r3, r27, 31, 12
    lbz r0, 0x12(r28)
    subis r26, r3, 0x2000
    lhz r6, 0x14(r28)
    add r4, r26, r0
    li r3, 0x0
    mr r5, r4
    bl fn_8006D708
    lbz r0, 0x12(r28)
    li r3, 0x0
    lhz r6, 0x16(r28)
    add r4, r26, r0
    mr r5, r4
    bl fn_8006D828
    lhz r3, 0x10(r28)
    mr r4, r26
    lwz r5, 0xc(r28)
    addi r0, r3, 0x1f
    srawi r0, r0, 5
    add r3, r31, r5
    addze r5, r0
    bl fn_8020DEC4
    addi r27, r27, 0x1
    addi r28, r28, 0x18
    L_8006D658:
    lha r3, 0x8(r29)
    subi r0, r3, 0x1
    cmpw r27, r0
    blt L_8006D5B0
    lbz r6, 0x13(r28)
    mr r3, r30
    mr r4, r28
    addi r5, r28, 0x8
    bl fn_8006D9E4
    clrlslwi r3, r27, 31, 12
    lbz r0, 0x12(r28)
    subis r26, r3, 0x2000
    lhz r6, 0x14(r28)
    add r4, r26, r0
    li r3, 0x0
    mr r5, r4
    bl fn_8006D708
    lbz r0, 0x12(r28)
    li r3, 0x0
    lhz r6, 0x16(r28)
    add r4, r26, r0
    mr r5, r4
    bl fn_8006D828
    lhz r3, 0x10(r28)
    mr r4, r26
    lwz r5, 0xc(r28)
    addi r0, r3, 0x1f
    srawi r0, r0, 5
    add r3, r31, r5
    addze r5, r0
    bl fn_8020DEC4
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006D6E8(...) {
    nofralloc
    slwi r4, r3, 16
    add r4, r4, r3
    mtspr 918, r4
    blr
}

asm void fn_8006D6F8(...) {
    nofralloc
    slwi r4, r3, 16
    add r4, r4, r3
    mtspr 919, r4
    blr
}

asm void fn_8006D708(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f14, 0x8(r1)
    and. r6, r6, r6
    stfd f15, 0x10(r1)
    beq L_8006D7FC
    subi r4, r4, 0x4
    stfd f16, 0x18(r1)
    subi r7, r6, 0x1
    psq_lu f12, 0x4(r4), 0, 6
    subi r5, r5, 0x2
    stfd f17, 0x20(r1)
    mtctr r7
    stfd f18, 0x28(r1)
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds0 f15, f0, f12, f6
    ps_madds0 f16, f1, f12, f7
    ps_muls1 f17, f0, f13
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls1 f18, f1, f13
    and. r7, r7, r7
    beq L_8006D804
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    L_8006D788:
    ps_madds0 f15, f0, f12, f6
    psq_stu f8, 0x2(r5), 0, 6
    ps_madds0 f16, f1, f12, f7
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    bdnz L_8006D788
    L_8006D7D8:
    lfd f14, 0x8(r1)
    psq_stu f8, 0x2(r5), 0, 6
    lfd f15, 0x10(r1)
    psq_stu f9, 0x4(r5), 1, 6
    lfd f16, 0x18(r1)
    psq_stu f10, 0x2(r5), 0, 6
    lfd f17, 0x20(r1)
    psq_stu f11, 0x4(r5), 1, 6
    lfd f18, 0x28(r1)
    L_8006D7FC:
    addi r1, r1, 0x40
    blr
    L_8006D804:
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    b L_8006D7D8
}

asm void fn_8006D828(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f14, 0x8(r1)
    and. r6, r6, r6
    stfd f15, 0x10(r1)
    beq L_8006D9B8
    subi r4, r4, 0x4
    srwi r7, r6, 1
    stfd f16, 0x18(r1)
    subi r7, r7, 0x1
    psq_lu f12, 0x4(r4), 0, 6
    subi r5, r5, 0x2
    stfd f17, 0x20(r1)
    mtctr r7
    stfd f18, 0x28(r1)
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds0 f15, f0, f12, f6
    ps_madds0 f16, f1, f12, f7
    ps_muls1 f17, f0, f13
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls1 f18, f1, f13
    and. r7, r7, r7
    beq L_8006D9C0
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls0 f15, f0, f12
    psq_stu f8, 0x2(r5), 0, 6
    ps_muls0 f16, f1, f12
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    L_8006D8F8:
    ps_madds0 f15, f0, f12, f6
    psq_stu f8, 0x2(r5), 0, 6
    ps_madds0 f16, f1, f12, f7
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    ps_muls0 f15, f0, f12
    psq_stu f8, 0x2(r5), 0, 6
    ps_muls0 f16, f1, f12
    psq_stu f9, 0x4(r5), 1, 6
    ps_muls1 f17, f0, f13
    psq_stu f10, 0x2(r5), 0, 6
    ps_muls1 f18, f1, f13
    psq_stu f11, 0x4(r5), 1, 6
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    psq_lu f12, 0x4(r4), 0, 6
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    psq_lu f13, 0x4(r4), 0, 6
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    psq_lu f14, 0x4(r4), 0, 6
    bdnz L_8006D8F8
    L_8006D994:
    lfd f14, 0x8(r1)
    psq_stu f8, 0x2(r5), 0, 6
    lfd f15, 0x10(r1)
    psq_stu f9, 0x4(r5), 1, 6
    lfd f16, 0x18(r1)
    psq_stu f10, 0x2(r5), 0, 6
    lfd f17, 0x20(r1)
    psq_stu f11, 0x4(r5), 1, 6
    lfd f18, 0x28(r1)
    L_8006D9B8:
    addi r1, r1, 0x40
    blr
    L_8006D9C0:
    ps_madds1 f15, f2, f12, f15
    ps_madds1 f16, f3, f12, f16
    ps_madds0 f17, f2, f14, f17
    ps_madds0 f18, f3, f14, f18
    ps_madds0 f8, f4, f13, f15
    ps_madds0 f9, f5, f13, f16
    ps_madds1 f10, f4, f14, f17
    ps_madds1 f11, f5, f14, f18
    b L_8006D994
}

asm void fn_8006D9E4(...) {
    nofralloc
    subi r6, r6, 0x1
    mtctr r6
    subi r4, r4, 0x2
    subi r5, r5, 0x1
    psq_lu f6, 0x1(r5), 1, 7
    lhzu r12, 0x2(r4)
    mulli r12, r12, 0x30
    add r12, r12, r3
    psq_l f8, 0x0(r12), 0, 0
    psq_lu f9, 0x8(r12), 0, 0
    psq_lu f10, 0x8(r12), 0, 0
    psq_lu f11, 0x8(r12), 0, 0
    psq_lu f12, 0x8(r12), 0, 0
    psq_lu f13, 0x8(r12), 0, 0
    and. r6, r6, r6
    beq L_8006DA80
    ps_muls0 f8, f8, f6
    ps_muls0 f9, f9, f6
    ps_muls0 f10, f10, f6
    ps_muls0 f11, f11, f6
    ps_muls0 f12, f12, f6
    ps_muls0 f13, f13, f6
    L_8006DA3C:
    psq_lu f6, 0x1(r5), 1, 7
    lhzu r12, 0x2(r4)
    mulli r12, r12, 0x30
    add r12, r12, r3
    psq_l f0, 0x0(r12), 0, 0
    psq_lu f1, 0x8(r12), 0, 0
    psq_lu f2, 0x8(r12), 0, 0
    psq_lu f3, 0x8(r12), 0, 0
    psq_lu f4, 0x8(r12), 0, 0
    psq_lu f5, 0x8(r12), 0, 0
    ps_madds0 f8, f0, f6, f8
    ps_madds0 f9, f1, f6, f9
    ps_madds0 f10, f2, f6, f10
    ps_madds0 f11, f3, f6, f11
    ps_madds0 f12, f4, f6, f12
    ps_madds0 f13, f5, f6, f13
    bdnz L_8006DA3C
    L_8006DA80:
    ps_merge00 f0, f8, f10
    ps_merge01 f1, f12, f7
    ps_merge11 f2, f8, f10
    ps_merge11 f3, f12, f7
    ps_merge00 f4, f9, f11
    ps_merge01 f5, f13, f7
    ps_merge11 f6, f9, f11
    ps_merge11 f7, f13, f7
    blr
}

asm void fn_8006DAA4(...) {
    nofralloc
    lwz r3, 0x8(r3)
    slwi r0, r4, 3
    lwzx r3, r3, r0
    blr
}

asm void fn_8006DAB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r3, 0x8(r1)
    addi r3, r1, 0x8
    bl fn_8006F9B8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006DADC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r4
    mr r4, r3
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8006FA00
    lwz r0, 0x14(r1)
    lwz r3, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006DB14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8006FA00
    lwz r0, 0x14(r1)
    lwz r3, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006DB4C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8031C148@ha
    addi r3, r3, lbl_8031C148@l
    stw r0, 0x14(r1)
    li r0, 0x2
    addi r4, r3, 0x40
    addi r5, r3, 0xc0
    addi r6, r3, 0x100
    addi r8, r3, 0x140
    addi r9, r3, 0x180
    addi r10, r3, 0x80
    addi r11, r3, 0x0
    mtctr r0
    L_8006DB84:
    li r7, -0x1
    stw r7, 0x0(r4)
    stw r7, 0x0(r5)
    stw r7, 0x0(r6)
    stw r7, 0x0(r8)
    stw r7, 0x0(r9)
    stw r7, 0x0(r10)
    stw r7, 0x0(r11)
    stw r7, 0x4(r4)
    stw r7, 0x4(r5)
    stw r7, 0x4(r6)
    stw r7, 0x4(r8)
    stw r7, 0x4(r9)
    stw r7, 0x4(r10)
    stw r7, 0x4(r11)
    stw r7, 0x8(r4)
    stw r7, 0x8(r5)
    stw r7, 0x8(r6)
    stw r7, 0x8(r8)
    stw r7, 0x8(r9)
    stw r7, 0x8(r10)
    stw r7, 0x8(r11)
    stw r7, 0xc(r4)
    stw r7, 0xc(r5)
    stw r7, 0xc(r6)
    stw r7, 0xc(r8)
    stw r7, 0xc(r9)
    stw r7, 0xc(r10)
    stw r7, 0xc(r11)
    stw r7, 0x10(r4)
    stw r7, 0x10(r5)
    stw r7, 0x10(r6)
    stw r7, 0x10(r8)
    stw r7, 0x10(r9)
    stw r7, 0x10(r10)
    stw r7, 0x10(r11)
    stw r7, 0x14(r4)
    stw r7, 0x14(r5)
    stw r7, 0x14(r6)
    stw r7, 0x14(r8)
    stw r7, 0x14(r9)
    stw r7, 0x14(r10)
    stw r7, 0x14(r11)
    stw r7, 0x18(r4)
    stw r7, 0x18(r5)
    stw r7, 0x18(r6)
    stw r7, 0x18(r8)
    stw r7, 0x18(r9)
    stw r7, 0x18(r10)
    stw r7, 0x18(r11)
    stw r7, 0x1c(r4)
    addi r4, r4, 0x20
    stw r7, 0x1c(r5)
    addi r5, r5, 0x20
    stw r7, 0x1c(r6)
    addi r6, r6, 0x20
    stw r7, 0x1c(r8)
    addi r8, r8, 0x20
    stw r7, 0x1c(r9)
    addi r9, r9, 0x20
    stw r7, 0x1c(r10)
    addi r10, r10, 0x20
    stw r7, 0x1c(r11)
    addi r11, r11, 0x20
    bdnz L_8006DB84
    lwz r0, lbl_803775E0(r0)
    addi r6, r3, 0x1c0
    li r5, 0x0
    stw r7, 0x1c0(r3)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r7, 0x4(r6)
    stw r7, 0x8(r6)
    stw r7, 0xc(r6)
    stw r7, 0x10(r6)
    stw r7, 0x14(r6)
    stw r7, 0x18(r6)
    stw r7, 0x1c(r6)
    stw r7, lbl_803755A8(r0)
    stw r7, lbl_803755AC(r0)
    stw r7, lbl_803755B0(r0)
    stw r7, lbl_803755B4(r0)
    stw r7, lbl_803755B8(r0)
    stw r7, lbl_803755BC(r0)
    stw r7, lbl_803755CC(r0)
    stw r7, lbl_803755D0(r0)
    stw r7, lbl_803755C0(r0)
    stw r7, lbl_803755C4(r0)
    stb r5, lbl_803755C8(r0)
    stb r5, lbl_803755D4(r0)
    stb r5, lbl_803755D5(r0)
    stb r5, lbl_803755D6(r0)
    stw r0, 0xc(r1)
    bl fn_8022AEC0
    lwz r0, lbl_803775E4(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl fn_8022AFA8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006DD20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8031C308@ha
    slwi r8, r6, 16
    stw r0, 0x24(r1)
    slwi r0, r5, 8
    stw r31, 0x1c(r1)
    addi r31, r7, lbl_8031C308@l
    or r7, r4, r0
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    stw r29, 0x14(r1)
    or r29, r8, r7
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006DD70
    li r7, 0x0
    li r8, 0x7d
    bl fn_80228F04
    stwx r29, r31, r30
    L_8006DD70:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006DD8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8031C148@ha
    stw r0, 0x24(r1)
    addi r5, r5, lbl_8031C148@l
    stw r31, 0x1c(r1)
    slwi r31, r3, 2
    stw r30, 0x18(r1)
    addi r30, r5, 0x80
    stw r29, 0x14(r1)
    mr r29, r4
    lwzx r0, r30, r31
    cmplw r29, r0
    beq L_8006DDF0
    addi r8, r5, 0xc0
    li r0, -0x1
    addi r7, r5, 0x100
    addi r6, r5, 0x140
    addi r5, r5, 0x180
    stwx r0, r8, r31
    stwx r0, r7, r31
    stwx r0, r6, r31
    stwx r0, r5, r31
    bl fn_8022C72C
    stwx r29, r30, r31
    L_8006DDF0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006DE0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_8031C2C8@ha
    slwi r10, r6, 16
    stw r0, 0x24(r1)
    slwi r0, r5, 8
    or r9, r4, r0
    slwi r11, r7, 24
    stw r31, 0x1c(r1)
    addi r31, r8, lbl_8031C2C8@l
    or r8, r10, r9
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    stw r29, 0x14(r1)
    or r29, r11, r8
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006DE5C
    bl fn_8022C7FC
    stwx r29, r31, r30
    L_8006DE5C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006DE78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r8, lbl_8031C288@ha
    slwi r10, r6, 16
    stw r0, 0x24(r1)
    slwi r0, r5, 8
    or r9, r4, r0
    slwi r11, r7, 24
    stw r31, 0x1c(r1)
    addi r31, r8, lbl_8031C288@l
    or r8, r10, r9
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    stw r29, 0x14(r1)
    or r29, r11, r8
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006DEC8
    bl fn_8022C7B8
    stwx r29, r31, r30
    L_8006DEC8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006DEE4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r9, lbl_8031C248@ha
    slwi r10, r6, 8
    stw r0, 0x24(r1)
    slwi r0, r5, 4
    or r0, r4, r0
    clrlslwi r11, r7, 24, 12
    stw r31, 0x1c(r1)
    or r10, r10, r0
    addi r31, r9, lbl_8031C248@l
    slwi r12, r8, 16
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    or r9, r11, r10
    stw r29, 0x14(r1)
    or r29, r12, r9
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006DF4C
    bl fn_8022C8A8
    lis r3, lbl_8031C1C8@ha
    li r0, -0x1
    addi r3, r3, lbl_8031C1C8@l
    stwx r29, r31, r30
    stwx r0, r3, r30
    L_8006DF4C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006DF68(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r9, lbl_8031C208@ha
    slwi r10, r6, 8
    stw r0, 0x24(r1)
    slwi r0, r5, 4
    or r0, r4, r0
    clrlslwi r11, r7, 24, 12
    stw r31, 0x1c(r1)
    or r10, r10, r0
    addi r31, r9, lbl_8031C208@l
    slwi r12, r8, 16
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    or r9, r11, r10
    stw r29, 0x14(r1)
    or r29, r12, r9
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006DFD0
    bl fn_8022C840
    lis r3, lbl_8031C1C8@ha
    li r0, -0x1
    addi r3, r3, lbl_8031C1C8@l
    stwx r29, r31, r30
    stwx r0, r3, r30
    L_8006DFD0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006DFEC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8031C188@ha
    slwi r8, r6, 16
    stw r0, 0x24(r1)
    slwi r0, r5, 8
    stw r31, 0x1c(r1)
    addi r31, r7, lbl_8031C188@l
    or r7, r4, r0
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    stw r29, 0x14(r1)
    or r29, r8, r7
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006E034
    bl fn_8022CC88
    stwx r29, r31, r30
    L_8006E034:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006E050(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803755D6(r0)
    cmpw r0, r31
    beq L_8006E07C
    clrlwi r3, r31, 24
    bl fn_8022C604
    stb r31, lbl_803755D6(r0)
    L_8006E07C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E090(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803755D5(r0)
    cmpw r0, r31
    beq L_8006E0BC
    clrlwi r3, r31, 24
    bl fn_80229184
    stb r31, lbl_803755D5(r0)
    L_8006E0BC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E0D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803755D4(r0)
    cmpw r0, r31
    beq L_8006E0FC
    clrlwi r3, r31, 24
    bl fn_8022CE24
    stb r31, lbl_803755D4(r0)
    L_8006E0FC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E110(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    slwi r7, r5, 16
    slwi r8, r6, 24
    stw r0, 0x14(r1)
    slwi r0, r4, 8
    or r0, r3, r0
    stw r31, 0xc(r1)
    or r7, r7, r0
    or r31, r8, r7
    lwz r0, lbl_803755D0(r0)
    cmplw r31, r0
    beq L_8006E14C
    bl fn_8022D334
    stw r31, lbl_803755D0(r0)
    L_8006E14C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E160(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803755CC(r0)
    cmplw r31, r0
    beq L_8006E188
    bl fn_80229D68
    stw r31, lbl_803755CC(r0)
    L_8006E188:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E19C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi r4, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_803755C8(r0)
    cmplw r4, r0
    beq L_8006E1C8
    bl fn_8022B090
    stb r31, lbl_803755C8(r0)
    L_8006E1C8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E1DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x2
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_8006E2B0
    bge L_8006E204
    cmpwi r3, 0x0
    beq L_8006E26C
    b L_8006E2F4
    L_8006E204:
    cmpwi r3, 0x4
    beq L_8006E210
    b L_8006E2F4
    L_8006E210:
    slwi r11, r6, 2
    slwi r10, r5, 1
    slwi r12, r8, 3
    lwz r0, lbl_803755C4(r0)
    add r10, r10, r11
    slwi r11, r9, 5
    add r10, r10, r12
    slwi r31, r7, 7
    add r10, r10, r11
    clrlwi r12, r4, 24
    add r31, r10, r31
    lwz r11, lbl_803755C0(r0)
    add r31, r12, r31
    slwi r10, r0, 16
    slwi r0, r31, 16
    add r10, r11, r10
    add r0, r31, r0
    cmplw r10, r0
    beq L_8006E2F8
    bl fn_8022B0CC
    stw r31, lbl_803755C0(r0)
    stw r31, lbl_803755C4(r0)
    b L_8006E2F8
    L_8006E26C:
    slwi r10, r6, 2
    slwi r0, r5, 1
    slwi r11, r8, 3
    slwi r12, r9, 5
    add r0, r0, r10
    slwi r31, r7, 7
    add r0, r0, r11
    clrlwi r11, r4, 24
    add r10, r0, r12
    lwz r0, lbl_803755C0(r0)
    add r31, r10, r31
    add r31, r11, r31
    cmplw r0, r31
    beq L_8006E2F8
    bl fn_8022B0CC
    stw r31, lbl_803755C0(r0)
    b L_8006E2F8
    L_8006E2B0:
    slwi r10, r6, 2
    slwi r0, r5, 1
    slwi r11, r8, 3
    slwi r12, r9, 5
    add r0, r0, r10
    slwi r31, r7, 7
    add r0, r0, r11
    clrlwi r11, r4, 24
    add r10, r0, r12
    lwz r0, lbl_803755C4(r0)
    add r31, r10, r31
    add r31, r11, r31
    cmplw r0, r31
    beq L_8006E2F8
    bl fn_8022B0CC
    stw r31, lbl_803755C4(r0)
    b L_8006E2F8
    L_8006E2F4:
    bl fn_8022B0CC
    L_8006E2F8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E30C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r3, 0x2
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, 0x0(r4)
    beq L_8006E344
    bge L_8006E338
    cmpwi r3, 0x0
    beq L_8006E344
    b L_8006E368
    L_8006E338:
    cmpwi r3, 0x4
    beq L_8006E344
    b L_8006E368
    L_8006E344:
    lwz r0, lbl_803755BC(r0)
    cmplw r0, r31
    beq L_8006E378
    lwz r0, 0x0(r4)
    addi r4, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_8022AFA8
    stw r31, lbl_803755BC(r0)
    b L_8006E378
    L_8006E368:
    lwz r0, 0x0(r4)
    addi r4, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8022AEC0
    L_8006E378:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006E38C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmpwi r3, 0x2
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lwz r31, 0x0(r4)
    beq L_8006E3C4
    bge L_8006E3B8
    cmpwi r3, 0x0
    beq L_8006E3C4
    b L_8006E3E8
    L_8006E3B8:
    cmpwi r3, 0x4
    beq L_8006E3C4
    b L_8006E3E8
    L_8006E3C4:
    lwz r0, lbl_803755B8(r0)
    cmplw r0, r31
    beq L_8006E3F8
    lwz r0, 0x0(r4)
    addi r4, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_8022AEC0
    stw r31, lbl_803755B8(r0)
    b L_8006E3F8
    L_8006E3E8:
    lwz r0, 0x0(r4)
    addi r4, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8022AEC0
    L_8006E3F8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006E40C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8031C148@ha
    stw r0, 0x24(r1)
    slwi r0, r5, 16
    stw r31, 0x1c(r1)
    addi r31, r6, lbl_8031C148@l
    stw r30, 0x18(r1)
    slwi r30, r3, 2
    stw r29, 0x14(r1)
    add r29, r4, r0
    lwzx r0, r31, r30
    cmplw r29, r0
    beq L_8006E44C
    bl fn_8022CAF0
    stwx r29, r31, r30
    L_8006E44C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006E468(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlslwi r8, r5, 24, 16
    slwi r6, r4, 8
    stw r0, 0x14(r1)
    clrlwi r7, r3, 24
    stw r31, 0xc(r1)
    add r31, r6, r8
    add r31, r7, r31
    lwz r0, lbl_803755B4(r0)
    cmplw r31, r0
    beq L_8006E4A0
    bl fn_8022D3E0
    stw r31, lbl_803755B4(r0)
    L_8006E4A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E4B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    slwi r8, r5, 8
    slwi r9, r6, 12
    stw r0, 0x14(r1)
    clrlslwi r0, r4, 24, 4
    add r8, r0, r8
    clrlslwi r10, r7, 24, 16
    stw r31, 0xc(r1)
    add r8, r8, r9
    add r31, r8, r10
    lwz r0, lbl_803755B0(r0)
    add r31, r3, r31
    cmplw r0, r31
    beq L_8006E4F8
    bl fn_8022CBB8
    stw r31, lbl_803755B0(r0)
    L_8006E4F8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E50C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi r0, r3, 24
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_803755AC(r0)
    cmplw r4, r0
    beq L_8006E53C
    bl fn_8022D414
    clrlwi r0, r31, 24
    stw r0, lbl_803755AC(r0)
    L_8006E53C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E550(...) {
    nofralloc
    li r0, -0x1
    stw r0, lbl_803755A8(r0)
    blr
}

asm void fn_8006E55C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_803755A8(r0)
    cmplw r0, r31
    beq L_8006E584
    bl fn_8022DB78
    stw r31, lbl_803755A8(r0)
    L_8006E584:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E598(...) {
    nofralloc
    cmplwi r3, 0x0
    bne L_8006E5A8
    li r3, 0x0
    blr
    L_8006E5A8:
    cmplwi r4, 0x0
    beq L_8006E630
    li r6, 0x0
    L_8006E5B4:
    lbz r5, 0x0(r3)
    extsb. r0, r5
    bne L_8006E5C8
    li r3, 0x0
    blr
    L_8006E5C8:
    cmplwi r6, 0x0
    beq L_8006E618
    lbz r0, 0x0(r6)
    extsb r5, r5
    extsb r0, r0
    cmpw r5, r0
    bne L_8006E610
    lbz r0, 0x1(r6)
    extsb. r0, r0
    bne L_8006E604
    lbz r0, 0x1(r3)
    cmpwi r0, 0x5f
    bne L_8006E604
    li r3, 0x1
    blr
    L_8006E604:
    addi r3, r3, 0x1
    addi r6, r6, 0x1
    b L_8006E5B4
    L_8006E610:
    li r6, 0x0
    b L_8006E5B4
    L_8006E618:
    extsb r0, r5
    addi r3, r3, 0x1
    cmpwi r0, 0x5f
    bne L_8006E5B4
    mr r6, r4
    b L_8006E5B4
    L_8006E630:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    cmpwi r0, 0x5f
    beq L_8006E650
    li r3, 0x0
    blr
    b L_8006E650
    L_8006E64C:
    addi r3, r3, 0x1
    L_8006E650:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L_8006E64C
    lbz r0, -0x1(r3)
    extsb r0, r0
    subfic r0, r0, 0x5f
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

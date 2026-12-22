extern void fn_8026E180(...);
extern void fn_8026E1D4(...);
extern void fn_8026E294(...);
extern void fn_8026E2F8(...);
extern void fn_8026E388(...);
extern void fn_8026E3EC(...);
extern void fn_8026E47C(...);
extern void fn_8026E48C(...);
extern void fn_8026E600(...);
extern void fn_8026E73C(...);
extern void fn_8026E7E4(...);
extern void fn_8026E8B4(...);
extern void fn_8026E984(...);
extern void fn_8026EA04(...);
extern void fn_8026EBE0(...);
extern void fn_8026F078(...);
extern void fn_8026F1EC(...);
extern void fn_8026F348(...);
extern void fn_8026F444(...);
extern void fn_8026F4C4(...);
extern void fn_8026F524(...);
extern void fn_8026F590(...);
extern void fn_8026F624(...);
extern void fn_8026F654(...);
extern void fn_8026F6E8(...);
extern void fn_8026F7AC(...);
extern void fn_8026F888(...);
extern void fn_8026F8BC(...);
extern void fn_8026F928(...);
extern void fn_8026FA4C(...);
extern void fn_8026FAC0(...);
extern void fn_8026FAE4(...);
extern void fn_8026FBC0(...);
extern void fn_8026FC68(...);
extern void fn_8026FD4C(...);
extern void fn_8026FD50(...);
extern void fn_8026FD54(...);
extern void fn_8026FFB4(...);
extern void fn_80270040(...);
extern void fn_802700DC(...);
extern void fn_80270130(...);
extern void fn_802701A8(...);
extern void fn_802701E8(...);
extern void fn_80270224(...);
extern void fn_802702D0(...);
extern void fn_802703AC(...);
extern void fn_80270488(...);
extern void fn_80270534(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void OSClearContext(...);
extern void OSDisableInterrupts(...);
extern void OSGetTick(...);
extern void OSGetTime(...);
extern void OSInitAlarm(...);
extern void OSInitThreadQueue(...);
extern void OSRegisterResetFunction(...);
extern void OSRegisterVersion(...);
extern void OSRestoreInterrupts(...);
extern void OSSetCurrentContext(...);
extern void SITransfer(...);
extern void __OSMaskInterrupts(...);
extern void __OSReschedule(...);
extern void __OSSetInterruptHandler(...);
extern void __OSUnmaskInterrupts(...);
extern void fn_8020E544(...);
extern void fn_8020EB84(...);
extern void fn_80213B34(...);
extern void fn_80213C20(...);
extern void fn_8021EC9C(...);
extern void fn_8021ECD4(...);
extern void fn_8021ECE8(...);
extern void fn_8021EDAC(...);
extern void fn_80235530(...);
extern void fn_80244ED8(...);
extern unsigned char lbl_802AF2B8;
extern unsigned char lbl_802AF2C8;
extern unsigned char lbl_802AF2F8;
extern unsigned char lbl_802AF678;
extern unsigned char lbl_802AF684;
extern unsigned char lbl_80374B40;
extern unsigned char lbl_80374C40;
extern unsigned char lbl_80375378;
extern unsigned char lbl_80375380;
extern unsigned char lbl_80376E28;
extern unsigned char lbl_80376E2C;
extern unsigned char lbl_80376E30;
extern unsigned char lbl_80376E34;
extern unsigned char lbl_80376E38;
extern unsigned char lbl_80376E3C;
extern unsigned char lbl_80376E40;
extern unsigned char lbl_80376E44;
extern void memcpy(...);

asm void fn_8026E180(...) {
    nofralloc
    lis r4, lbl_80374C40@ha
    slwi r3, r3, 8
    addi r0, r4, lbl_80374C40@l
    add r3, r0, r3
    lwz r0, 0x20(r3)
    cmpwi r0, 0x0
    bnelr
    lbz r0, 0x5(r3)
    cmplwi r0, 0x0
    bne L_8026E1B4
    lbz r0, 0x6(r3)
    cmplwi r0, 0x4
    beq L_8026E1C0
    L_8026E1B4:
    li r0, 0x1
    stw r0, 0x20(r3)
    blr
    L_8026E1C0:
    lbz r0, 0x7(r3)
    lwz r3, 0x14(r3)
    andi. r0, r0, 0x3a
    stb r0, 0x0(r3)
    blr
}

asm void fn_8026E1D4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stmw r27, 0xc(r1)
    lwz r0, lbl_80376E28(r0)
    cmpwi r0, 0x0
    bne L_8026E280
    li r0, 0x1
    lwz r3, lbl_80375378(r0)
    stw r0, lbl_80376E28(r0)
    bl OSRegisterVersion
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r3, 0x431c
    lis r4, lbl_80374C40@ha
    srwi r0, r0, 2
    subi r3, r3, 0x217d
    mulhwu r0, r3, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x3c
    lis r3, lbl_80374B40@ha
    addi r29, r4, lbl_80374C40@l
    addi r28, r3, lbl_80374B40@l
    srwi r30, r0, 3
    li r27, 0x0
    li r31, 0x0
    L_8026E23C:
    stw r30, 0x34(r29)
    addi r3, r29, 0x24
    stw r31, 0x30(r29)
    bl OSInitThreadQueue
    addi r27, r27, 0x1
    stw r28, 0xf8(r29)
    cmpwi r27, 0x4
    addi r29, r29, 0x100
    addi r28, r28, 0x40
    blt L_8026E23C
    bl OSInitAlarm
    bl fn_8021ECE8
    li r0, 0x0
    lis r3, lbl_802AF2B8@ha
    stw r0, lbl_80376E2C(r0)
    addi r3, r3, lbl_802AF2B8@l
    bl OSRegisterResetFunction
    L_8026E280:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026E294(...) {
    nofralloc
    mflr r0
    lis r6, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r7, r3, 8
    addi r0, r6, lbl_80374C40@l
    stwu r1, -0x8(r1)
    add r7, r0, r7
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8026E2C4
    li r3, 0x2
    b L_8026E2E8
    L_8026E2C4:
    li r0, 0x0
    stb r0, 0x0(r7)
    lis r6, fn_8026E180@ha
    addi r6, r6, fn_8026E180@l
    stw r4, 0x14(r7)
    li r4, 0x1
    stw r5, 0x1c(r7)
    li r5, 0x3
    bl fn_8026FA4C
    L_8026E2E8:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8026E2F8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r5, r31, 8
    addi r0, r3, lbl_80374C40@l
    add r7, r0, r5
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8026E330
    li r3, 0x2
    b L_8026E360
    L_8026E330:
    li r0, 0x0
    stb r0, 0x0(r7)
    lis r5, fn_8026F888@ha
    addi r0, r5, fn_8026F888@l
    stw r4, 0x14(r7)
    lis r3, fn_8026E180@ha
    addi r6, r3, fn_8026E180@l
    stw r0, 0x1c(r7)
    addi r3, r31, 0x0
    li r4, 0x1
    li r5, 0x3
    bl fn_8026FA4C
    L_8026E360:
    cmpwi r3, 0x0
    beq L_8026E36C
    b L_8026E374
    L_8026E36C:
    mr r3, r31
    bl fn_8026F8BC
    L_8026E374:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026E388(...) {
    nofralloc
    mflr r0
    lis r6, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r7, r3, 8
    addi r0, r6, lbl_80374C40@l
    stwu r1, -0x8(r1)
    add r7, r0, r7
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8026E3B8
    li r3, 0x2
    b L_8026E3DC
    L_8026E3B8:
    li r0, 0xff
    stb r0, 0x0(r7)
    lis r6, fn_8026E180@ha
    addi r6, r6, fn_8026E180@l
    stw r4, 0x14(r7)
    li r4, 0x1
    stw r5, 0x1c(r7)
    li r5, 0x3
    bl fn_8026FA4C
    L_8026E3DC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8026E3EC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r5, r31, 8
    addi r0, r3, lbl_80374C40@l
    add r7, r0, r5
    lwz r0, 0x1c(r7)
    cmplwi r0, 0x0
    beq L_8026E424
    li r3, 0x2
    b L_8026E454
    L_8026E424:
    li r0, 0xff
    stb r0, 0x0(r7)
    lis r5, fn_8026F888@ha
    addi r0, r5, fn_8026F888@l
    stw r4, 0x14(r7)
    lis r3, fn_8026E180@ha
    addi r6, r3, fn_8026E180@l
    stw r0, 0x1c(r7)
    addi r3, r31, 0x0
    li r4, 0x1
    li r5, 0x3
    bl fn_8026FA4C
    L_8026E454:
    cmpwi r3, 0x0
    beq L_8026E460
    b L_8026E468
    L_8026E460:
    mr r3, r31
    bl fn_8026F8BC
    L_8026E468:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026E47C(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_80376E2C(r0)
    li r3, 0x1
    blr
}

asm void fn_8026E48C(...) {
    nofralloc
    mflr r0
    lis r5, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r5, lbl_80374C40@l
    stwu r1, -0x38(r1)
    stmw r23, 0x14(r1)
    add r23, r0, r3
    addi r24, r4, 0x0
    addi r31, r23, 0x40
    bl OSDisableInterrupts
    lwz r0, 0x14(r31)
    addi r29, r3, 0x0
    cmplwi r0, 0x0
    beq L_8026E5C8
    lwz r3, 0x34(r31)
    li r30, 0x0
    lwz r0, 0x28(r31)
    li r28, 0x2
    mulli r5, r3, 0x64
    lwz r4, 0x64(r31)
    lwz r3, 0x2c(r31)
    divw r4, r5, r4
    xor r3, r3, r30
    xor r0, r0, r30
    or. r0, r3, r0
    clrlwi r27, r4, 24
    beq L_8026E5B8
    bl OSGetTime
    lis r23, 0x8000
    lwz r6, 0x2c(r31)
    lwz r0, 0xf8(r23)
    lis r5, 0x1062
    subfc r25, r6, r4
    lwz r4, 0x28(r31)
    addi r31, r5, 0x4dd3
    srwi r0, r0, 2
    mulhwu r0, r31, r0
    subfe r26, r4, r3
    srwi r6, r0, 6
    addi r3, r26, 0x0
    addi r4, r25, 0x0
    li r5, 0x0
    bl fn_80235530
    li r7, 0x157c
    xoris r5, r3, 0x8000
    xoris r3, r30, 0x8000
    subfc r0, r7, r4
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    beq L_8026E5A8
    lwz r3, 0xf8(r23)
    mullw r5, r30, r7
    srwi r3, r3, 2
    mulhwu r3, r31, r3
    srwi r6, r3, 6
    mulhwu r3, r6, r7
    add r5, r5, r3
    mullw r3, r6, r30
    srawi r0, r27, 31
    add r5, r5, r3
    mullw r3, r0, r25
    mulhwu r0, r27, r25
    add r3, r3, r0
    mullw r0, r27, r26
    mullw r4, r27, r25
    mullw r6, r6, r7
    add r3, r3, r0
    bl fn_80235530
    mr r27, r4
    L_8026E5A8:
    clrlwi r0, r27, 24
    cmplwi r0, 0x64
    blt L_8026E5B8
    li r27, 0x64
    L_8026E5B8:
    cmplwi r24, 0x0
    beq L_8026E5E0
    stb r27, 0x0(r24)
    b L_8026E5E0
    L_8026E5C8:
    lwz r0, 0x1c(r23)
    cmplwi r0, 0x0
    beq L_8026E5DC
    li r28, 0x2
    b L_8026E5E0
    L_8026E5DC:
    li r28, 0x0
    L_8026E5E0:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    lmw r23, 0x14(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8026E600(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    clrrwi. r0, r3, 2
    stwu r1, -0x48(r1)
    stmw r24, 0x28(r1)
    addi r24, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r10, r24, 8
    addi r0, r3, lbl_80374C40@l
    add r3, r0, r10
    addi r25, r4, 0x0
    addi r26, r5, 0x0
    addi r27, r6, 0x0
    addi r28, r7, 0x0
    addi r29, r8, 0x0
    addi r30, r9, 0x0
    addi r31, r3, 0x40
    beq L_8026E650
    li r3, 0x4
    b L_8026E728
    L_8026E650:
    cmpwi r28, 0x0
    beq L_8026E664
    lis r0, 0x4
    cmpw r0, r28
    bge L_8026E66C
    L_8026E664:
    li r3, 0x4
    b L_8026E728
    L_8026E66C:
    cmpwi r26, -0x4
    blt L_8026E67C
    cmpwi r26, 0x4
    ble L_8026E684
    L_8026E67C:
    li r3, 0x4
    b L_8026E728
    L_8026E684:
    cmpwi r25, 0x0
    blt L_8026E694
    cmpwi r25, 0x6
    ble L_8026E69C
    L_8026E694:
    li r3, 0x4
    b L_8026E728
    L_8026E69C:
    lbz r3, 0xac(r27)
    lbz r0, 0xad(r27)
    lbz r4, 0xae(r27)
    mullw r0, r3, r0
    lbz r3, 0xaf(r27)
    mullw r0, r4, r0
    mullw. r0, r3, r0
    bne L_8026E6C4
    li r3, 0x4
    b L_8026E728
    L_8026E6C4:
    addi r3, r24, 0x0
    addi r4, r1, 0x24
    bl fn_8026E48C
    cmpwi r3, 0x0
    beq L_8026E6DC
    b L_8026E728
    L_8026E6DC:
    stw r25, 0x0(r31)
    lis r4, lbl_802AF2C8@ha
    lis r3, fn_8026E73C@ha
    stw r26, 0x4(r31)
    addi r5, r3, fn_8026E73C@l
    addi r4, r4, lbl_802AF2C8@l
    stw r27, 0x8(r31)
    mr r3, r24
    stw r28, 0xc(r31)
    stw r29, 0x10(r31)
    stw r30, 0x14(r31)
    lbz r0, 0x8(r4)
    stw r0, 0x34(r31)
    lwz r4, 0x10(r31)
    bl fn_8026E294
    cmpwi r3, 0x0
    beq L_8026E728
    li r0, 0x0
    stw r0, 0x14(r31)
    L_8026E728:
    lmw r24, 0x28(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_8026E73C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr. r29, r4
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r4, r28, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8026E794
    lis r3, fn_8026E7E4@ha
    lwz r4, 0x10(r30)
    addi r5, r3, fn_8026E7E4@l
    addi r3, r28, 0x0
    bl fn_8026E388
    mr. r29, r3
    beq L_8026E7C0
    L_8026E794:
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026E7C0
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_8026E7C0:
    stw r29, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026E7E4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr. r29, r4
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r4, r28, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8026E840
    lwz r4, 0x10(r30)
    lis r3, lbl_802AF2C8@ha
    addi r3, r3, lbl_802AF2C8@l
    lbz r4, 0x0(r4)
    lbz r0, 0x25(r3)
    cmplw r4, r0
    beq L_8026E840
    li r29, 0x3
    L_8026E840:
    cmpwi r29, 0x0
    bne L_8026E864
    lis r3, fn_8026E8B4@ha
    lwz r4, 0x10(r30)
    addi r5, r3, fn_8026E8B4@l
    addi r3, r28, 0x0
    bl fn_8026E294
    mr. r29, r3
    beq L_8026E890
    L_8026E864:
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026E890
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_8026E890:
    stw r29, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026E8B4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr. r29, r4
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r4, r28, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8026E90C
    lwz r4, 0x10(r30)
    lis r3, lbl_802AF2C8@ha
    lbz r0, lbl_802AF2C8@l(r3)
    lbz r4, 0x0(r4)
    cmplw r4, r0
    beq L_8026E90C
    li r29, 0x3
    L_8026E90C:
    cmpwi r29, 0x0
    bne L_8026E934
    lis r3, fn_8026E984@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8026E984@l
    addi r3, r28, 0x0
    addi r4, r30, 0x18
    bl fn_8026F524
    mr. r29, r3
    beq L_8026E960
    L_8026E934:
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026E960
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_8026E960:
    stw r29, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026E984(...) {
    nofralloc
    mflr r0
    slwi r5, r3, 8
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    lis r4, lbl_80374C40@ha
    addi r0, r4, lbl_80374C40@l
    add r31, r0, r5
    addi r4, r31, 0x40
    bne L_8026E9C0
    addi r4, r4, 0x18
    bl fn_8026FC68
    b L_8026E9E8
    L_8026E9C0:
    li r0, 0x0
    stw r0, 0x2c(r4)
    stw r0, 0x28(r4)
    lwz r12, 0x14(r4)
    cmplwi r12, 0x0
    beq L_8026E9E8
    stw r0, 0x14(r4)
    mtlr r12
    addi r4, r30, 0x0
    blrl
    L_8026E9E8:
    stw r30, 0x20(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026EA04(...) {
    nofralloc
    mflr r0
    lis r5, lbl_802AF2C8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80374C40@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    addi r0, r3, lbl_80374C40@l
    slwi r4, r29, 8
    add r31, r0, r4
    addi r3, r5, lbl_802AF2C8@l
    addi r30, r31, 0x40
    bne L_8026EB88
    lwz r4, 0xf8(r31)
    lwz r0, 0x20(r4)
    stw r0, 0x58(r30)
    lwz r4, 0xf8(r31)
    lwz r0, 0x24(r4)
    stw r0, 0x5c(r30)
    lbz r0, 0x1b(r30)
    cmplwi r0, 0x0
    beq L_8026EAAC
    lbz r0, 0x1a(r30)
    cmplwi r0, 0x0
    beq L_8026EAAC
    lbz r0, 0x5(r3)
    lwz r4, 0x58(r30)
    slwi r0, r0, 9
    and. r0, r4, r0
    beq L_8026EAAC
    lbz r0, 0x19(r30)
    cmplwi r0, 0x0
    beq L_8026EAAC
    srwi. r0, r4, 15
    beq L_8026EAAC
    lbz r0, 0x18(r30)
    cmplwi r0, 0x0
    bne L_8026EAB4
    L_8026EAAC:
    li r28, 0x3
    b L_8026EB88
    L_8026EAB4:
    lbz r5, 0x24(r3)
    lwz r4, 0xc(r30)
    lbz r0, 0x24(r3)
    nor r5, r5, r5
    add r0, r4, r0
    and r0, r5, r0
    stw r0, 0x20(r30)
    lbz r5, 0x14(r3)
    lbz r4, 0x21(r3)
    lwz r0, 0x20(r30)
    slw r4, r5, r4
    cmpw r0, r4
    bge L_8026EAEC
    stw r4, 0x20(r30)
    L_8026EAEC:
    lwz r0, 0x20(r30)
    stw r0, 0x64(r30)
    lwz r0, 0x20(r30)
    subf r0, r4, r0
    stw r0, 0x20(r30)
    lwz r4, 0x20(r30)
    lbz r0, 0x20(r3)
    sraw r0, r4, r0
    stw r0, 0x20(r30)
    lwz r0, 0x5c(r30)
    stb r0, 0x1c(r30)
    lwz r0, 0x5c(r30)
    srawi r0, r0, 8
    stb r0, 0x1d(r30)
    lwz r0, 0x5c(r30)
    srawi r0, r0, 24
    stb r0, 0x1f(r30)
    lwz r0, 0x5c(r30)
    srawi r0, r0, 16
    stb r0, 0x1e(r30)
    lbz r4, 0x26(r3)
    lbz r0, 0x22(r3)
    addi r4, r4, 0x1
    slw r0, r4, r0
    stw r0, 0x38(r30)
    lbz r0, 0x8(r3)
    stw r0, 0x34(r30)
    bl OSGetTime
    stw r4, 0x2c(r30)
    lis r4, fn_8026EBE0@ha
    addi r6, r4, fn_8026EBE0@l
    stw r3, 0x28(r30)
    li r0, 0x1
    addi r3, r29, 0x0
    stw r0, 0x30(r30)
    addi r4, r30, 0x1c
    lwz r5, 0x10(r30)
    bl fn_8026F654
    mr r28, r3
    L_8026EB88:
    cmpwi r28, 0x0
    beq L_8026EBBC
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026EBBC
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8026EBBC:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026EBE0(...) {
    nofralloc
    mflr r0
    lis r5, lbl_802AF2C8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stw r31, 0x34(r1)
    stw r30, 0x30(r1)
    stw r29, 0x2c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80374C40@ha
    stw r28, 0x28(r1)
    mr. r28, r4
    addi r0, r3, lbl_80374C40@l
    slwi r4, r29, 8
    add r31, r0, r4
    addi r3, r5, lbl_802AF2C8@l
    addi r30, r31, 0x40
    bne L_8026F020
    lwz r0, 0x30(r30)
    cmpwi r0, 0x0
    beq L_8026EC3C
    li r0, 0x0
    stw r0, 0x30(r30)
    b L_8026EC98
    L_8026EC3C:
    lwz r4, 0x10(r30)
    lbz r0, 0x14(r3)
    lbz r5, 0x0(r4)
    and. r0, r5, r0
    beq L_8026EC7C
    lbz r4, 0x2a(r3)
    lbz r0, 0x21(r3)
    and r6, r5, r4
    lwz r5, 0x34(r30)
    lbz r4, 0x21(r3)
    sraw r6, r6, r0
    lbz r0, 0x1f(r3)
    and r4, r5, r4
    sraw r0, r4, r0
    cmpw r6, r0
    beq L_8026EC84
    L_8026EC7C:
    li r28, 0x3
    b L_8026F020
    L_8026EC84:
    lbz r4, 0x17(r3)
    lbz r0, 0x19(r3)
    subf r0, r4, r0
    subf r0, r0, r5
    stw r0, 0x34(r30)
    L_8026EC98:
    lwz r5, 0x34(r30)
    lwz r0, 0x64(r30)
    cmpw r5, r0
    bgt L_8026EFFC
    bge L_8026EE10
    addi r4, r3, 0x1d
    lbz r0, 0x1d(r3)
    lbz r4, 0x0(r4)
    stw r4, 0x20(r30)
    b L_8026ED04
    L_8026ECC0:
    lwz r4, 0xc(r30)
    cmpwi r4, 0x0
    beq L_8026ECF8
    lwz r6, 0x8(r30)
    addi r4, r6, 0x1
    stw r4, 0x8(r30)
    lbz r5, 0x25(r3)
    lwz r4, 0xc(r30)
    mullw r5, r7, r5
    lbz r6, 0x0(r6)
    subi r4, r4, 0x1
    slw r5, r6, r5
    stw r4, 0xc(r30)
    or r0, r0, r5
    L_8026ECF8:
    lwz r4, 0x20(r30)
    addi r4, r4, 0x1
    stw r4, 0x20(r30)
    L_8026ED04:
    lwz r7, 0x20(r30)
    lbz r4, 0x21(r3)
    cmpw r7, r4
    blt L_8026ECC0
    addi r6, r3, 0x26
    lwz r5, 0x34(r30)
    lbz r4, 0x26(r3)
    cmpw r5, r4
    bne L_8026ED30
    stw r0, 0x60(r30)
    b L_8026ED44
    L_8026ED30:
    lbz r4, 0x27(r3)
    cmpw r5, r4
    bne L_8026ED44
    lbz r0, 0x25(r3)
    slw r0, r29, r0
    L_8026ED44:
    lwz r5, 0x34(r30)
    lbz r4, 0x2(r3)
    cmpw r5, r4
    blt L_8026EDC8
    addi r4, r3, 0x2b
    lbz r6, 0x0(r6)
    lbz r5, 0x2b(r3)
    mr r9, r0
    lbz r4, 0x0(r4)
    slwi r7, r6, 8
    slwi r5, r5, 4
    lbz r6, 0x28(r3)
    subf r4, r5, r4
    lbz r5, 0x23(r3)
    add r4, r6, r4
    lwz r8, 0x38(r30)
    subf r4, r5, r4
    lbz r6, 0x14(r3)
    add r5, r7, r4
    b L_8026EDB8
    L_8026ED94:
    xor r4, r9, r8
    clrlwi. r4, r4, 31
    beq L_8026EDAC
    srwi r8, r8, 1
    xor r8, r8, r5
    b L_8026EDB0
    L_8026EDAC:
    srwi r8, r8, 1
    L_8026EDB0:
    srwi r9, r9, 1
    subi r6, r6, 0x1
    L_8026EDB8:
    lbz r4, 0x1e(r3)
    cmpw r6, r4
    bgt L_8026ED94
    stw r8, 0x38(r30)
    L_8026EDC8:
    lbz r4, 0x28(r3)
    lwz r5, 0x34(r30)
    addi r4, r4, 0x100
    cmpw r5, r4
    bne L_8026EDE4
    stw r0, 0x3c(r30)
    b L_8026EE1C
    L_8026EDE4:
    lbz r4, 0x1(r3)
    addi r4, r4, 0x100
    cmpw r5, r4
    bne L_8026EE1C
    lbz r4, 0x7(r3)
    stw r4, 0x20(r30)
    lwz r4, 0x20(r30)
    slwi r4, r4, 2
    add r4, r30, r4
    stw r0, 0x3c(r4)
    b L_8026EE1C
    L_8026EE10:
    lwz r4, 0x38(r30)
    slwi r0, r5, 16
    or r0, r4, r0
    L_8026EE1C:
    lwz r5, 0x34(r30)
    lbz r4, 0x2b(r3)
    cmpw r5, r4
    ble L_8026EEC0
    lbz r5, 0x25(r3)
    addi r4, r3, 0xb
    lbz r6, 0x18(r3)
    lbz r8, 0x15(r3)
    slw r7, r6, r5
    lbz r6, 0x18(r3)
    lbz r5, 0x2c(r3)
    or r7, r8, r7
    lbz r9, 0x17(r3)
    slw r5, r6, r5
    lbz r8, 0x2a(r3)
    or r5, r7, r5
    lwz r10, 0x58(r30)
    slw r6, r9, r8
    lbz r7, 0x1a(r3)
    or r5, r6, r5
    lbz r6, 0x1b(r3)
    mullw r5, r10, r5
    subf r6, r7, r6
    subf r5, r6, r5
    stw r5, 0x58(r30)
    lbz r7, 0xb(r3)
    lwz r9, 0x58(r30)
    lwz r8, 0x34(r30)
    slwi r7, r7, 20
    lbz r5, 0xb(r3)
    xor r0, r0, r9
    add r8, r8, r7
    lbz r4, 0x0(r4)
    rlwimi r4, r5, 24, 0, 7
    lbz r6, 0x13(r3)
    neg r5, r8
    lbz r7, 0x12(r3)
    rlwimi r4, r6, 16, 8, 15
    xor r0, r0, r5
    rlwimi r4, r7, 8, 16, 23
    xor r0, r0, r4
    L_8026EEC0:
    lbz r4, 0x0(r3)
    srw r4, r0, r4
    stb r4, 0x1f(r30)
    lbz r4, 0x1e(r3)
    srw r4, r0, r4
    stb r4, 0x1c(r30)
    lbz r4, 0x29(r3)
    srw r4, r0, r4
    stb r4, 0x1d(r30)
    lbz r4, 0x2a(r3)
    srw r4, r0, r4
    stb r4, 0x1e(r30)
    lbz r5, 0x1(r3)
    lbz r4, 0x1(r3)
    lwz r6, 0x34(r30)
    add r4, r5, r4
    cmpw r6, r4
    bne L_8026EF0C
    stw r0, 0x44(r30)
    L_8026EF0C:
    lwz r4, 0x20(r30)
    lbz r3, 0x21(r3)
    cmpw r4, r3
    bge L_8026EFDC
    subfic r3, r4, 0x1
    subfic r3, r3, 0x3
    slwi r3, r3, 2
    add r3, r30, r3
    stw r0, 0x3c(r3)
    lwz r5, 0x20(r30)
    subfic r0, r5, 0x1
    subfic r3, r0, 0x2
    subfic r0, r5, 0x4
    slwi r3, r3, 2
    slwi r0, r0, 2
    add r4, r30, r3
    add r3, r30, r0
    lwz r4, 0x3c(r4)
    lwz r3, 0x3c(r3)
    subfic r0, r5, 0x5
    slwi r0, r0, 2
    mullw r4, r4, r3
    add r3, r30, r0
    stw r4, 0x3c(r3)
    lwz r0, 0x20(r30)
    subfic r5, r0, 0x1
    slwi r3, r5, 2
    slwi r0, r0, 2
    add r4, r30, r3
    add r3, r30, r0
    lwz r4, 0x3c(r4)
    lwz r3, 0x3c(r3)
    subfic r0, r5, 0x5
    slwi r0, r0, 2
    mullw r4, r4, r3
    add r3, r30, r0
    stw r4, 0x3c(r3)
    lwz r5, 0x20(r30)
    subfic r3, r5, 0x1
    subfic r0, r5, 0x4
    neg r3, r3
    slwi r3, r3, 2
    slwi r0, r0, 2
    add r4, r30, r3
    add r3, r30, r0
    lwz r4, 0x3c(r4)
    lwz r3, 0x3c(r3)
    subfic r0, r5, 0x7
    slwi r0, r0, 2
    mullw r4, r4, r3
    add r3, r30, r0
    stw r4, 0x3c(r3)
    L_8026EFDC:
    lis r3, fn_8026EBE0@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8026EBE0@l
    addi r3, r29, 0x0
    addi r4, r30, 0x1c
    bl fn_8026F654
    mr r28, r3
    b L_8026F020
    L_8026EFFC:
    bl OSGetTick
    stw r3, 0x24(r30)
    lis r3, fn_8026F078@ha
    addi r6, r3, fn_8026F078@l
    lwz r5, 0x10(r30)
    addi r3, r29, 0x0
    addi r4, r30, 0x18
    bl fn_8026F524
    mr r28, r3
    L_8026F020:
    cmpwi r28, 0x0
    beq L_8026F054
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026F054
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8026F054:
    stw r28, 0x20(r31)
    lwz r0, 0x3c(r1)
    lwz r31, 0x34(r1)
    lwz r30, 0x30(r1)
    lwz r29, 0x2c(r1)
    lwz r28, 0x28(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8026F078(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80374C40@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    slwi r4, r29, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8026F194
    li r0, 0x21
    lis r3, lbl_802AF2C8@ha
    stw r0, 0x20(r30)
    addi r0, r3, lbl_802AF2C8@l
    b L_8026F158
    L_8026F0C8:
    add r7, r0, r3
    lbz r6, 0x1b(r30)
    lbz r4, 0x0(r7)
    lbz r3, 0x0(r7)
    lbz r5, 0x0(r7)
    slwi r4, r4, 2
    lbz r8, 0x0(r7)
    slwi r3, r3, 2
    slwi r7, r5, 2
    addi r5, r4, 0x3c
    lbz r4, 0x1a(r30)
    addi r3, r3, 0x3c
    lwzx r5, r30, r5
    addi r7, r7, 0x3c
    lwzx r3, r30, r3
    slwi r8, r8, 2
    lwzx r7, r30, r7
    addi r9, r8, 0x3c
    lbz r8, 0x19(r30)
    srwi r5, r5, 24
    lbz r10, 0x18(r30)
    srwi r3, r3, 16
    lwzx r9, r30, r9
    srwi r7, r7, 8
    xor r3, r4, r3
    xor r5, r6, r5
    or r3, r5, r3
    xor r4, r8, r7
    xor r5, r10, r9
    or r3, r4, r3
    or r3, r5, r3
    slwi. r28, r3, 24
    beq L_8026F164
    lwz r3, 0x20(r30)
    addi r3, r3, 0x1
    stw r3, 0x20(r30)
    L_8026F158:
    lwz r3, 0x20(r30)
    cmpwi r3, 0x24
    blt L_8026F0C8
    L_8026F164:
    cmpwi r28, 0x0
    beq L_8026F174
    li r28, 0x3
    b L_8026F194
    L_8026F174:
    bl OSGetTick
    stw r3, 0x24(r30)
    lis r3, fn_8026F1EC@ha
    addi r5, r3, fn_8026F1EC@l
    lwz r4, 0x10(r30)
    mr r3, r29
    bl fn_8026E294
    mr r28, r3
    L_8026F194:
    cmpwi r28, 0x0
    beq L_8026F1C8
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026F1C8
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8026F1C8:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026F1EC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80374C40@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    slwi r4, r29, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8026F2F0
    bl OSGetTick
    lis r28, 0x8000
    lwz r4, 0x24(r30)
    lwz r0, 0xf8(r28)
    subf r3, r4, r3
    srwi r5, r0, 2
    mulli r0, r5, 0xa
    cmplw r0, r3
    bgt L_8026F254
    li r28, 0x3
    b L_8026F2F0
    L_8026F254:
    lwz r4, 0x10(r30)
    lbz r3, 0x0(r4)
    andi. r0, r3, 0x32
    beq L_8026F26C
    li r28, 0x3
    b L_8026F2F0
    L_8026F26C:
    cmplwi r3, 0x8
    beq L_8026F28C
    lis r3, fn_8026F1EC@ha
    addi r5, r3, fn_8026F1EC@l
    addi r3, r29, 0x0
    bl fn_8026E294
    mr r28, r3
    b L_8026F2F0
    L_8026F28C:
    lis r3, 0x1062
    addi r0, r3, 0x4dd3
    mulhwu r0, r0, r5
    rlwinm r6, r0, 29, 3, 28
    addi r3, r29, 0x0
    li r5, 0x0
    bl fn_8026FAC0
    lis r3, fn_8026F348@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8026F348@l
    addi r3, r29, 0x0
    addi r4, r30, 0x18
    bl fn_8026F524
    lwz r0, 0xf8(r28)
    lis r4, 0x431c
    addi r28, r3, 0x0
    srwi r0, r0, 2
    subi r4, r4, 0x217d
    mulhwu r0, r4, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x3c
    srwi r6, r0, 3
    addi r3, r29, 0x0
    li r5, 0x0
    bl fn_8026FAC0
    L_8026F2F0:
    cmpwi r28, 0x0
    beq L_8026F324
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026F324
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8026F324:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026F348(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80374C40@ha
    stw r28, 0x18(r1)
    mr. r28, r4
    slwi r4, r29, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    addi r30, r31, 0x40
    bne L_8026F3EC
    lwz r9, 0x60(r30)
    lbz r5, 0x1b(r30)
    srwi r4, r9, 24
    lbz r3, 0x1a(r30)
    srwi r0, r9, 16
    lbz r7, 0x19(r30)
    lbz r8, 0x18(r30)
    srwi r6, r9, 8
    xor r0, r3, r0
    xor r4, r5, r4
    or r0, r4, r0
    xor r3, r7, r6
    xor r4, r8, r9
    or r0, r3, r0
    or r0, r4, r0
    slwi. r0, r0, 24
    beq L_8026F3D0
    li r28, 0x3
    b L_8026F3EC
    L_8026F3D0:
    lis r3, fn_8026F444@ha
    lwz r5, 0x10(r30)
    addi r6, r3, fn_8026F444@l
    addi r3, r29, 0x0
    addi r4, r30, 0x18
    bl fn_8026F654
    mr r28, r3
    L_8026F3EC:
    cmpwi r28, 0x0
    beq L_8026F420
    li r0, 0x0
    stw r0, 0x2c(r30)
    stw r0, 0x28(r30)
    lwz r12, 0x14(r30)
    cmplwi r12, 0x0
    beq L_8026F420
    stw r0, 0x14(r30)
    mtlr r12
    addi r3, r29, 0x0
    addi r4, r28, 0x0
    blrl
    L_8026F420:
    stw r28, 0x20(r31)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026F444(...) {
    nofralloc
    mflr r0
    slwi r5, r3, 8
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    lis r4, lbl_80374C40@ha
    addi r0, r4, lbl_80374C40@l
    add r31, r0, r5
    addi r5, r31, 0x40
    bne L_8026F480
    lwz r4, 0x10(r5)
    li r0, 0x0
    stb r0, 0x0(r4)
    L_8026F480:
    li r0, 0x0
    stw r0, 0x2c(r5)
    stw r0, 0x28(r5)
    lwz r12, 0x14(r5)
    cmplwi r12, 0x0
    beq L_8026F4A8
    stw r0, 0x14(r5)
    mtlr r12
    addi r4, r30, 0x0
    blrl
    L_8026F4A8:
    stw r30, 0x20(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026F4C4(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r4, lbl_80374C40@l
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    add r31, r0, r3
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_8026F510
    lwz r3, 0x18(r31)
    addi r4, r31, 0x5
    li r5, 0x4
    bl memcpy
    lbz r0, 0x9(r31)
    lwz r3, 0x14(r31)
    andi. r0, r0, 0x3a
    stb r0, 0x0(r3)
    L_8026F510:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8026F524(...) {
    nofralloc
    mflr r0
    lis r7, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r8, r3, 8
    addi r0, r7, lbl_80374C40@l
    stwu r1, -0x8(r1)
    add r8, r0, r8
    lwz r0, 0x1c(r8)
    cmplwi r0, 0x0
    beq L_8026F554
    li r3, 0x2
    b L_8026F580
    L_8026F554:
    li r0, 0x14
    stb r0, 0x0(r8)
    lis r7, fn_8026F4C4@ha
    addi r0, r7, fn_8026F4C4@l
    stw r4, 0x18(r8)
    li r4, 0x1
    stw r5, 0x14(r8)
    li r5, 0x5
    stw r6, 0x1c(r8)
    mr r6, r0
    bl fn_8026FA4C
    L_8026F580:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8026F590(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r6, r31, 8
    addi r0, r3, lbl_80374C40@l
    add r8, r0, r6
    lwz r0, 0x1c(r8)
    cmplwi r0, 0x0
    beq L_8026F5C8
    li r3, 0x2
    b L_8026F5FC
    L_8026F5C8:
    li r0, 0x14
    stb r0, 0x0(r8)
    lis r7, fn_8026F888@ha
    lis r3, fn_8026F4C4@ha
    stw r4, 0x18(r8)
    addi r6, r3, fn_8026F4C4@l
    addi r0, r7, fn_8026F888@l
    stw r5, 0x14(r8)
    mr r3, r31
    li r4, 0x1
    stw r0, 0x1c(r8)
    li r5, 0x5
    bl fn_8026FA4C
    L_8026F5FC:
    cmpwi r3, 0x0
    beq L_8026F608
    b L_8026F610
    L_8026F608:
    mr r3, r31
    bl fn_8026F8BC
    L_8026F610:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8026F624(...) {
    nofralloc
    lis r4, lbl_80374C40@ha
    slwi r3, r3, 8
    addi r0, r4, lbl_80374C40@l
    add r3, r0, r3
    lwz r0, 0x20(r3)
    cmpwi r0, 0x0
    bnelr
    lbz r0, 0x5(r3)
    lwz r3, 0x14(r3)
    andi. r0, r0, 0x3a
    stb r0, 0x0(r3)
    blr
}

asm void fn_8026F654(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r7, r27, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r7
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    lwz r0, 0x1c(r31)
    addi r30, r6, 0x0
    cmplwi r0, 0x0
    beq L_8026F698
    li r3, 0x2
    b L_8026F6D4
    L_8026F698:
    li r0, 0x15
    stb r0, 0x0(r31)
    addi r4, r28, 0x0
    addi r3, r31, 0x1
    li r5, 0x4
    bl memcpy
    stw r28, 0x18(r31)
    lis r3, fn_8026F624@ha
    addi r6, r3, fn_8026F624@l
    stw r29, 0x14(r31)
    mr r3, r27
    li r4, 0x5
    stw r30, 0x1c(r31)
    li r5, 0x1
    bl fn_8026FA4C
    L_8026F6D4:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_8026F6E8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r5, 0x0
    stw r29, 0x24(r1)
    addi r29, r4, 0x0
    stw r28, 0x20(r1)
    addi r28, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r6, r28, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r6
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    beq L_8026F734
    li r3, 0x2
    b L_8026F778
    L_8026F734:
    li r0, 0x15
    stb r0, 0x0(r31)
    addi r4, r29, 0x0
    addi r3, r31, 0x1
    li r5, 0x4
    bl memcpy
    stw r29, 0x18(r31)
    lis r4, fn_8026F888@ha
    addi r0, r4, fn_8026F888@l
    stw r30, 0x14(r31)
    lis r3, fn_8026F624@ha
    addi r6, r3, fn_8026F624@l
    stw r0, 0x1c(r31)
    addi r3, r28, 0x0
    li r4, 0x5
    li r5, 0x1
    bl fn_8026FA4C
    L_8026F778:
    cmpwi r3, 0x0
    beq L_8026F784
    b L_8026F78C
    L_8026F784:
    mr r3, r28
    bl fn_8026F8BC
    L_8026F78C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_8026F7AC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stw r31, 0x2f4(r1)
    stw r30, 0x2f0(r1)
    addi r30, r5, 0x0
    stw r29, 0x2ec(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80374C40@ha
    lwz r0, lbl_80376E2C(r0)
    slwi r6, r29, 8
    cmpwi r0, 0x0
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r6
    bne L_8026F86C
    clrlwi. r0, r4, 28
    beq L_8026F7FC
    li r0, 0x1
    stw r0, 0x20(r31)
    b L_8026F804
    L_8026F7FC:
    li r0, 0x0
    stw r0, 0x20(r31)
    L_8026F804:
    lwz r12, 0x38(r31)
    cmplwi r12, 0x0
    beq L_8026F824
    li r0, 0x0
    mtlr r12
    stw r0, 0x38(r31)
    mr r3, r29
    blrl
    L_8026F824:
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    beq L_8026F86C
    addi r3, r1, 0x18
    bl OSClearContext
    addi r3, r1, 0x18
    bl OSSetCurrentContext
    lwz r12, 0x1c(r31)
    li r0, 0x0
    addi r3, r29, 0x0
    stw r0, 0x1c(r31)
    mtlr r12
    lwz r4, 0x20(r31)
    blrl
    addi r3, r1, 0x18
    bl OSClearContext
    mr r3, r30
    bl OSSetCurrentContext
    L_8026F86C:
    lwz r0, 0x2fc(r1)
    lwz r31, 0x2f4(r1)
    lwz r30, 0x2f0(r1)
    lwz r29, 0x2ec(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

asm void fn_8026F888(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r4, lbl_80374C40@l
    add r3, r0, r3
    stwu r1, -0x8(r1)
    addi r3, r3, 0x24
    bl fn_80213C20
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8026F8BC(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80374C40@ha
    stw r0, 0x4(r1)
    slwi r3, r3, 8
    addi r0, r4, lbl_80374C40@l
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    add r31, r0, r3
    stw r30, 0x10(r1)
    bl OSDisableInterrupts
    mr r30, r3
    b L_8026F8F4
    L_8026F8EC:
    addi r3, r31, 0x24
    bl fn_80213B34
    L_8026F8F4:
    lwz r0, 0x1c(r31)
    cmplwi r0, 0x0
    bne L_8026F8EC
    lwz r31, 0x20(r31)
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8026F928(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f0(r1)
    stw r31, 0x2ec(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80374C40@ha
    stw r30, 0x2e8(r1)
    slwi r5, r31, 8
    stw r29, 0x2e4(r1)
    lwz r0, lbl_80376E2C(r0)
    cmpwi r0, 0x0
    addi r0, r3, lbl_80374C40@l
    add r30, r0, r5
    bne L_8026FA30
    clrlwi. r0, r4, 24
    bne L_8026F978
    clrrwi r3, r4, 16
    subis r0, r3, 0x4
    cmplwi r0, 0x0
    beq L_8026F984
    L_8026F978:
    li r0, 0x1
    stw r0, 0x20(r30)
    b L_8026F9BC
    L_8026F984:
    lis r3, fn_8026F7AC@ha
    lwz r5, 0xc(r30)
    addi r8, r3, fn_8026F7AC@l
    lwz r7, 0x10(r30)
    lwz r9, 0x30(r30)
    mr r3, r31
    lwz r10, 0x34(r30)
    addi r4, r30, 0x0
    addi r6, r30, 0x5
    bl SITransfer
    cmpwi r3, 0x0
    bne L_8026FA30
    li r0, 0x2
    stw r0, 0x20(r30)
    L_8026F9BC:
    lwz r12, 0x38(r30)
    cmplwi r12, 0x0
    beq L_8026F9DC
    li r0, 0x0
    mtlr r12
    stw r0, 0x38(r30)
    mr r3, r31
    blrl
    L_8026F9DC:
    lwz r0, 0x1c(r30)
    cmplwi r0, 0x0
    beq L_8026FA30
    bl fn_8020E544
    addi r29, r3, 0x0
    addi r3, r1, 0x10
    bl OSClearContext
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    lwz r12, 0x1c(r30)
    li r0, 0x0
    addi r3, r31, 0x0
    stw r0, 0x1c(r30)
    mtlr r12
    lwz r4, 0x20(r30)
    blrl
    addi r3, r1, 0x10
    bl OSClearContext
    mr r3, r29
    bl OSSetCurrentContext
    bl __OSReschedule
    L_8026FA30:
    lwz r0, 0x2f4(r1)
    lwz r31, 0x2ec(r1)
    lwz r30, 0x2e8(r1)
    lwz r29, 0x2e4(r1)
    addi r1, r1, 0x2f0
    mtlr r0
    blr
}

asm void fn_8026FA4C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    lis r3, lbl_80374C40@ha
    slwi r7, r27, 8
    addi r0, r3, lbl_80374C40@l
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r31, r6, 0x0
    add r30, r0, r7
    bl OSDisableInterrupts
    stw r31, 0x38(r30)
    lis r4, fn_8026F928@ha
    addi r31, r3, 0x0
    stw r28, 0xc(r30)
    addi r4, r4, fn_8026F928@l
    mr r3, r27
    stw r29, 0x10(r30)
    bl fn_80244ED8
    mr r3, r31
    bl OSRestoreInterrupts
    lmw r27, 0x1c(r1)
    li r3, 0x0
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_8026FAC0(...) {
    nofralloc
    lis r4, lbl_80374C40@ha
    slwi r3, r3, 8
    addi r0, r4, lbl_80374C40@l
    add r7, r0, r3
    lwz r3, 0x30(r7)
    lwz r4, 0x34(r7)
    stw r6, 0x34(r7)
    stw r5, 0x30(r7)
    blr
}

asm void fn_8026FAE4(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80374C40@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_80374C40@l
    addi r0, r4, 0xa8
    stwu r1, -0x20(r1)
    cmplw r0, r3
    stw r31, 0x1c(r1)
    bne L_8026FB10
    li r0, 0x0
    b L_8026FB74
    L_8026FB10:
    addi r4, r4, 0x100
    addi r0, r4, 0xa8
    cmplw r0, r3
    bne L_8026FB28
    li r0, 0x1
    b L_8026FB74
    L_8026FB28:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    addi r4, r4, 0x100
    bne L_8026FB40
    li r0, 0x2
    b L_8026FB74
    L_8026FB40:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    bne L_8026FB54
    li r0, 0x3
    b L_8026FB74
    L_8026FB54:
    lis r3, lbl_802AF678@ha
    crclr 6
    lis r4, lbl_802AF684@ha
    addi r5, r4, lbl_802AF684@l
    addi r3, r3, lbl_802AF678@l
    li r4, 0xa9
    bl fn_8020EB84
    li r0, -0x1
    L_8026FB74:
    lis r3, lbl_80374C40@ha
    slwi r4, r0, 8
    addi r0, r3, lbl_80374C40@l
    add r31, r0, r4
    lis r3, 0xabba
    bl fn_8021ECD4
    L_8026FB8C:
    bl fn_8021EC9C
    cmplwi r3, 0x0
    bne L_8026FB8C
    lwz r3, 0xf8(r31)
    bl fn_8021ECD4
    L_8026FBA0:
    bl fn_8021EC9C
    cmplwi r3, 0x0
    bne L_8026FBA0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026FBC0(...) {
    nofralloc
    lis r4, lbl_80374C40@ha
    mflr r0
    addi r4, r4, lbl_80374C40@l
    stw r0, 0x4(r1)
    addi r0, r4, 0xa8
    cmplw r0, r3
    stwu r1, -0x8(r1)
    bne L_8026FBE8
    li r0, 0x0
    b L_8026FC4C
    L_8026FBE8:
    addi r4, r4, 0x100
    addi r0, r4, 0xa8
    cmplw r0, r3
    bne L_8026FC00
    li r0, 0x1
    b L_8026FC4C
    L_8026FC00:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    addi r4, r4, 0x100
    bne L_8026FC18
    li r0, 0x2
    b L_8026FC4C
    L_8026FC18:
    addi r0, r4, 0x1a8
    cmplw r0, r3
    bne L_8026FC2C
    li r0, 0x3
    b L_8026FC4C
    L_8026FC2C:
    lis r3, lbl_802AF678@ha
    crclr 6
    lis r4, lbl_802AF684@ha
    addi r5, r4, lbl_802AF684@l
    addi r3, r3, lbl_802AF678@l
    li r4, 0xa9
    bl fn_8020EB84
    li r0, -0x1
    L_8026FC4C:
    mr r3, r0
    li r4, 0x0
    bl fn_8026EA04
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8026FC68(...) {
    nofralloc
    mflr r0
    lis r5, lbl_80374C40@ha
    stw r0, 0x4(r1)
    addi r0, r5, lbl_80374C40@l
    slwi r3, r3, 8
    stwu r1, -0x20(r1)
    li r5, 0x4
    stw r31, 0x1c(r1)
    add r31, r0, r3
    stw r30, 0x18(r1)
    addi r30, r31, 0x40
    stw r29, 0x14(r1)
    lwz r29, 0xf8(r31)
    addi r3, r29, 0x0
    bl memcpy
    lwz r0, 0x0(r30)
    addi r3, r29, 0x20
    li r4, 0x20
    stw r0, 0x4(r29)
    lwz r0, 0x4(r30)
    stw r0, 0x8(r29)
    lwz r0, 0xc(r30)
    stw r0, 0xc(r29)
    stw r3, 0x10(r29)
    bl DCInvalidateRange
    addi r3, r29, 0x0
    li r4, 0x20
    bl DCFlushRange
    li r0, 0xff
    lis r4, lbl_802AF2F8@ha
    stw r0, 0xac(r31)
    addi r4, r4, lbl_802AF2F8@l
    addis r0, r4, 0x8000
    stw r0, 0xb4(r31)
    li r0, 0x380
    lis r5, fn_8026FAE4@ha
    stw r0, 0xb8(r31)
    li r6, 0x0
    li r0, 0x10
    stw r6, 0xbc(r31)
    addi r5, r5, fn_8026FAE4@l
    lis r4, fn_8026FBC0@ha
    sth r0, 0xcc(r31)
    addi r0, r4, fn_8026FBC0@l
    addi r3, r31, 0xa8
    stw r5, 0xd0(r31)
    stw r6, 0xd4(r31)
    stw r0, 0xd8(r31)
    stw r6, 0xdc(r31)
    bl fn_8021EDAC
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8026FD4C(...) {
    nofralloc
    blr
}

asm void fn_8026FD50(...) {
    nofralloc
    blr
}

asm void fn_8026FD54(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x78(r1)
    stmw r24, 0x58(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    bl OSDisableInterrupts
    addi r28, r3, 0x0
    lis r25, 0xcc00
    lis r31, 0x4000
    L_8026FD7C:
    lwz r0, 0x6828(r25)
    addi r30, r25, 0x6800
    addi r3, r1, 0x50
    andi. r0, r0, 0x405
    li r4, 0x2
    li r5, 0x1
    ori r0, r0, 0xc0
    stwu r0, 0x28(r30)
    stw r31, 0x50(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r24, r0, 5
    L_8026FDAC:
    addi r29, r25, 0x6800
    lwzu r0, 0x34(r29)
    clrlwi. r0, r0, 31
    bne L_8026FDAC
    addi r3, r1, 0x54
    li r4, 0x4
    li r5, 0x0
    bl fn_80270534
    L_8026FDCC:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026FDCC
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    stw r0, 0x0(r30)
    lwz r0, 0x54(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L_8026FD7C
    lbz r3, lbl_80375380(r0)
    addi r0, r3, 0x1
    stb r0, lbl_80375380(r0)
    lbz r0, lbl_80375380(r0)
    clrlwi. r0, r0, 31
    beq L_8026FE10
    li r3, 0x1000
    b L_8026FE14
    L_8026FE10:
    li r3, 0x0
    L_8026FE14:
    addi r0, r27, 0x3
    oris r25, r3, 0x1
    clrrwi r24, r0, 2
    ori r25, r25, 0xc000
    L_8026FE24:
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    addi r5, r24, 0x0
    bl fn_802702D0
    cmpwi r3, 0x0
    beq L_8026FE24
    lis r31, 0x4000
    L_8026FE40:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x4c
    li r4, 0x2
    andi. r0, r0, 0x405
    li r5, 0x1
    ori r0, r0, 0xc0
    stw r0, 0x0(r30)
    stw r31, 0x4c(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r26, r0, 5
    L_8026FE6C:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026FE6C
    addi r3, r1, 0x54
    li r4, 0x4
    li r5, 0x0
    bl fn_80270534
    L_8026FE88:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026FE88
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    stw r0, 0x0(r30)
    lwz r0, 0x54(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L_8026FE40
    lbz r0, lbl_80375380(r0)
    slwi r0, r0, 16
    oris r0, r0, 0x1f00
    or r0, r0, r27
    clrlwi r0, r0, 3
    oris r24, r0, 0xc000
    L_8026FEC4:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x44
    li r4, 0x4
    andi. r0, r0, 0x405
    li r5, 0x1
    ori r0, r0, 0xc0
    stw r0, 0x0(r30)
    stw r24, 0x44(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r3, r0, 5
    L_8026FEF0:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026FEF0
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    cmpwi r3, 0x0
    stw r0, 0x0(r30)
    bne L_8026FEC4
    lis r27, 0x4000
    L_8026FF14:
    lwz r0, 0x0(r30)
    addi r3, r1, 0x3c
    li r4, 0x2
    andi. r0, r0, 0x405
    li r5, 0x1
    ori r0, r0, 0xc0
    stw r0, 0x0(r30)
    stw r27, 0x3c(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r26, r0, 5
    L_8026FF40:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026FF40
    addi r3, r1, 0x54
    li r4, 0x4
    li r5, 0x0
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    or r3, r26, r0
    L_8026FF68:
    lwz r0, 0x0(r29)
    clrlwi. r0, r0, 31
    bne L_8026FF68
    lwz r0, 0x0(r30)
    andi. r0, r0, 0x405
    cmpwi r3, 0x0
    stw r0, 0x0(r30)
    bne L_8026FF14
    lwz r0, 0x54(r1)
    rlwinm. r0, r0, 0, 30, 30
    bne L_8026FF14
    mr r3, r28
    bl OSRestoreInterrupts
    lmw r24, 0x58(r1)
    li r3, 0x0
    lwz r0, 0x7c(r1)
    addi r1, r1, 0x78
    mtlr r0
    blr
}

asm void fn_8026FFB4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, lbl_80376E38(r0)
    addi r31, r3, 0x0
    rlwinm. r0, r0, 0, 15, 15
    beq L_8026FFF0
    li r3, 0x1000
    b L_8026FFF4
    L_8026FFF0:
    li r3, 0x0
    L_8026FFF4:
    addis r3, r3, 0x2
    addi r0, r30, 0x3
    addi r4, r29, 0x0
    clrrwi r5, r0, 2
    subi r3, r3, 0x2000
    bl fn_802703AC
    li r0, 0x0
    stw r0, lbl_80376E3C(r0)
    mr r3, r31
    stb r0, lbl_80376E44(r0)
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80270040(...) {
    nofralloc
    mflr r0
    li r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r0, lbl_80376E3C(r0)
    stb r3, lbl_80376E44(r0)
    cmpwi r0, 0x0
    bne L_802700C4
    bl OSDisableInterrupts
    addi r31, r3, 0x0
    addi r3, r1, 0x8
    bl fn_80270224
    lwz r0, 0x8(r1)
    clrlwi. r0, r0, 31
    beq L_802700BC
    addi r3, r1, 0x8
    bl fn_80270488
    lwz r0, 0x8(r1)
    clrlwi r0, r0, 3
    stw r0, 0x8(r1)
    lwz r4, 0x8(r1)
    rlwinm r3, r4, 0, 3, 7
    subis r0, r3, 0x1f00
    cmplwi r0, 0x0
    bne L_802700BC
    clrlwi r3, r4, 17
    stw r4, lbl_80376E38(r0)
    li r0, 0x1
    stw r3, lbl_80376E3C(r0)
    stb r0, lbl_80376E44(r0)
    L_802700BC:
    mr r3, r31
    bl OSRestoreInterrupts
    L_802700C4:
    lwz r3, lbl_80376E3C(r0)
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802700DC(...) {
    nofralloc
    mflr r0
    lis r3, 0x2
    stw r0, 0x4(r1)
    addi r3, r3, -0x8000
    stwu r1, -0x8(r1)
    bl __OSMaskInterrupts
    li r3, 0x40
    bl __OSMaskInterrupts
    lis r3, fn_802701E8@ha
    addi r0, r3, fn_802701E8@l
    lis r3, fn_802701A8@ha
    stw r0, lbl_80376E34(r0)
    addi r4, r3, fn_802701A8@l
    li r3, 0x19
    bl __OSSetInterruptHandler
    li r3, 0x40
    bl __OSUnmaskInterrupts
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80270130(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    la r0, lbl_80376E44
    stw r0, lbl_80376E40(r0)
    lis r4, 0x2
    addi r31, r3, 0x0
    lwz r0, lbl_80376E40(r0)
    addi r3, r4, -0x8000
    stw r0, 0x0(r29)
    stw r30, lbl_80376E30(r0)
    bl __OSMaskInterrupts
    lis r3, 0xcc00
    li r0, 0x0
    stw r0, 0x6828(r3)
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802701A8(...) {
    nofralloc
    mflr r0
    lis r5, 0xcc00
    stw r0, 0x4(r1)
    li r0, 0x1000
    stwu r1, -0x8(r1)
    lwz r12, lbl_80376E34(r0)
    stw r0, 0x3000(r5)
    cmplwi r12, 0x0
    beq L_802701D8
    mtlr r12
    extsh r3, r3
    blrl
    L_802701D8:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802701E8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x1
    stwu r1, -0x8(r1)
    lwz r12, lbl_80376E30(r0)
    stb r0, lbl_80376E44(r0)
    cmplwi r12, 0x0
    beq L_80270214
    mtlr r12
    li r3, 0x0
    blrl
    L_80270214:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80270224(...) {
    nofralloc
    mflr r0
    li r4, 0x2
    stw r0, 0x4(r1)
    lis r0, 0x4000
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    lis r30, 0xcc00
    addi r27, r3, 0x0
    addi r29, r30, 0x6800
    addi r3, r1, 0x18
    lwz r5, 0x6828(r30)
    andi. r5, r5, 0x405
    ori r5, r5, 0xc0
    stwu r5, 0x28(r29)
    li r5, 0x1
    stw r0, 0x18(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r31, r0, 5
    L_80270270:
    addi r28, r30, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_80270270
    addi r3, r27, 0x0
    li r4, 0x4
    li r5, 0x0
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    or r3, r31, r0
    L_8027029C:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_8027029C
    lwz r4, 0x0(r29)
    cntlzw r0, r3
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r29)
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802702D0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    rlwinm r0, r3, 8, 7, 21
    oris r0, r0, 0xa000
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    lis r29, 0xcc00
    addi r30, r5, 0x0
    addi r26, r4, 0x0
    addi r31, r29, 0x6800
    addi r3, r1, 0x24
    li r4, 0x4
    li r5, 0x1
    lwz r6, 0x6828(r29)
    andi. r6, r6, 0x405
    ori r6, r6, 0xc0
    stwu r6, 0x28(r31)
    stw r0, 0x24(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    mr r27, r0
    L_80270328:
    addi r28, r29, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_80270328
    b L_8027037C
    L_8027033C:
    lwz r0, 0x0(r26)
    addi r3, r1, 0x20
    li r4, 0x4
    stw r0, 0x20(r1)
    li r5, 0x1
    addi r26, r26, 0x4
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    or r27, r27, r0
    L_80270364:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_80270364
    subic. r30, r30, 0x4
    bge L_8027037C
    li r30, 0x0
    L_8027037C:
    cmpwi r30, 0x0
    bne L_8027033C
    lwz r4, 0x0(r31)
    cntlzw r0, r27
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r31)
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_802703AC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    rlwinm r0, r3, 8, 7, 21
    oris r0, r0, 0x2000
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    lis r29, 0xcc00
    addi r30, r5, 0x0
    addi r26, r4, 0x0
    addi r31, r29, 0x6800
    addi r3, r1, 0x24
    li r4, 0x4
    li r5, 0x1
    lwz r6, 0x6828(r29)
    andi. r6, r6, 0x405
    ori r6, r6, 0xc0
    stwu r6, 0x28(r31)
    stw r0, 0x24(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    mr r27, r0
    L_80270404:
    addi r28, r29, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_80270404
    b L_80270458
    L_80270418:
    addi r3, r1, 0x20
    li r4, 0x4
    li r5, 0x0
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    or r27, r27, r0
    L_80270434:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_80270434
    lwz r0, 0x20(r1)
    subic. r30, r30, 0x4
    stw r0, 0x0(r26)
    addi r26, r26, 0x4
    bge L_80270458
    li r30, 0x0
    L_80270458:
    cmpwi r30, 0x0
    bne L_80270418
    lwz r4, 0x0(r31)
    cntlzw r0, r27
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r31)
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80270488(...) {
    nofralloc
    mflr r0
    li r4, 0x2
    stw r0, 0x4(r1)
    lis r0, 0x6000
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    lis r30, 0xcc00
    addi r27, r3, 0x0
    addi r29, r30, 0x6800
    addi r3, r1, 0x18
    lwz r5, 0x6828(r30)
    andi. r5, r5, 0x405
    ori r5, r5, 0xc0
    stwu r5, 0x28(r29)
    li r5, 0x1
    stw r0, 0x18(r1)
    bl fn_80270534
    cntlzw r0, r3
    srwi r31, r0, 5
    L_802704D4:
    addi r28, r30, 0x6800
    lwzu r0, 0x34(r28)
    clrlwi. r0, r0, 31
    bne L_802704D4
    addi r3, r27, 0x0
    li r4, 0x4
    li r5, 0x0
    bl fn_80270534
    cntlzw r0, r3
    srwi r0, r0, 5
    or r3, r31, r0
    L_80270500:
    lwz r0, 0x0(r28)
    clrlwi. r0, r0, 31
    bne L_80270500
    lwz r4, 0x0(r29)
    cntlzw r0, r3
    srwi r3, r0, 5
    andi. r0, r4, 0x405
    stw r0, 0x0(r29)
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80270534(...) {
    nofralloc
    stwu r1, -0x48(r1)
    cmplwi r5, 0x0
    stmw r22, 0x20(r1)
    beq L_80270678
    li r29, 0x0
    cmpw r29, r4
    li r30, 0x0
    bge L_80270670
    cmpwi r4, 0x8
    subi r6, r4, 0x8
    ble L_802707B8
    addi r0, r6, 0x7
    srwi r0, r0, 3
    cmpwi r6, 0x0
    mtctr r0
    addi r31, r3, 0x0
    ble L_802707B8
    L_80270578:
    subfic r6, r29, 0x3
    lbz r12, 0x0(r31)
    addi r0, r29, 0x1
    lbz r11, 0x1(r31)
    slwi r10, r6, 3
    lbz r9, 0x2(r31)
    subfic r8, r0, 0x3
    lbz r7, 0x3(r31)
    addi r6, r29, 0x2
    lbz r0, 0x4(r31)
    slw r12, r12, r10
    lbz r23, 0x5(r31)
    slwi r10, r8, 3
    lbz r25, 0x6(r31)
    subfic r6, r6, 0x3
    lbz r27, 0x7(r31)
    slwi r8, r6, 3
    neg r6, r29
    addi r22, r29, 0x4
    slwi r6, r6, 3
    subfic r22, r22, 0x3
    addi r24, r29, 0x5
    slwi r22, r22, 3
    subfic r24, r24, 0x3
    addi r26, r29, 0x6
    slwi r24, r24, 3
    subfic r26, r26, 0x3
    addi r28, r29, 0x7
    slwi r26, r26, 3
    subfic r28, r28, 0x3
    slwi r28, r28, 3
    or r30, r30, r12
    slw r10, r11, r10
    or r30, r30, r10
    slw r8, r9, r8
    or r30, r30, r8
    slw r6, r7, r6
    or r30, r30, r6
    slw r0, r0, r22
    or r30, r30, r0
    slw r0, r23, r24
    or r30, r30, r0
    slw r0, r25, r26
    or r30, r30, r0
    slw r0, r27, r28
    or r30, r30, r0
    addi r31, r31, 0x8
    addi r29, r29, 0x8
    bdnz L_80270578
    b L_802707B8
    L_80270640:
    subf r0, r29, r4
    cmpw r29, r4
    mtctr r0
    bge L_80270670
    L_80270650:
    subfic r0, r29, 0x3
    lbz r6, 0x0(r7)
    slwi r0, r0, 3
    slw r0, r6, r0
    or r30, r30, r0
    addi r7, r7, 0x1
    addi r29, r29, 0x1
    bdnz L_80270650
    L_80270670:
    lis r6, 0xcc00
    stw r30, 0x6838(r6)
    L_80270678:
    subi r0, r4, 0x1
    lis r6, 0xcc00
    slwi r7, r5, 2
    addi r8, r6, 0x6800
    ori r6, r7, 0x1
    slwi r0, r0, 4
    or r0, r6, r0
    stwu r0, 0x34(r8)
    L_80270698:
    lwz r0, 0x0(r8)
    clrlwi. r0, r0, 31
    bne L_80270698
    cmplwi r5, 0x0
    bne L_802707B0
    li r5, 0x0
    lis r6, 0xcc00
    cmpw r5, r4
    lwz r0, 0x6838(r6)
    bge L_802707B0
    cmpwi r4, 0x8
    subi r7, r4, 0x8
    ble L_80270784
    addi r6, r7, 0x7
    srwi r6, r6, 3
    cmpwi r7, 0x0
    mtctr r6
    ble L_80270784
    L_802706E0:
    subfic r6, r5, 0x3
    slwi r7, r6, 3
    addi r6, r5, 0x1
    srw r8, r0, r7
    subfic r6, r6, 0x3
    stb r8, 0x0(r3)
    slwi r7, r6, 3
    addi r6, r5, 0x2
    srw r12, r0, r7
    subfic r6, r6, 0x3
    stb r12, 0x1(r3)
    slwi r6, r6, 3
    srw r11, r0, r6
    neg r6, r5
    stb r11, 0x2(r3)
    slwi r7, r6, 3
    addi r6, r5, 0x4
    srw r10, r0, r7
    subfic r6, r6, 0x3
    stb r10, 0x3(r3)
    slwi r7, r6, 3
    addi r6, r5, 0x5
    srw r9, r0, r7
    subfic r6, r6, 0x3
    stb r9, 0x4(r3)
    slwi r7, r6, 3
    srw r8, r0, r7
    addi r6, r5, 0x6
    stb r8, 0x5(r3)
    subfic r7, r6, 0x3
    addi r6, r5, 0x7
    slwi r7, r7, 3
    srw r7, r0, r7
    subfic r6, r6, 0x3
    stb r7, 0x6(r3)
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x7(r3)
    addi r3, r3, 0x8
    addi r5, r5, 0x8
    bdnz L_802706E0
    L_80270784:
    subf r6, r5, r4
    cmpw r5, r4
    mtctr r6
    bge L_802707B0
    L_80270794:
    subfic r4, r5, 0x3
    slwi r4, r4, 3
    srw r4, r0, r4
    stb r4, 0x0(r3)
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    bdnz L_80270794
    L_802707B0:
    li r3, 0x1
    b L_802707C0
    L_802707B8:
    add r7, r3, r29
    b L_80270640
    L_802707C0:
    lmw r22, 0x20(r1)
    addi r1, r1, 0x48
    blr
}

extern void TRKDestructEvent(...);
extern void fn_8022ECA8(...);
extern void fn_8022ECC0(...);
extern void TRKGetNextEvent(...);
extern void TRKInitializeEventQueue(...);
extern void TRKNubWelcome(...);
extern void TRKTerminateNub(...);
extern void TRKInitializeNub(...);
extern void fn_8022F044(...);
extern void fn_8022F088(...);
extern void fn_8022F178(...);
extern void fn_8022F210(...);
extern void fn_8022F2F8(...);
extern void fn_8022F3F4(...);
extern void fn_8022F45C(...);
extern void fn_8022F558(...);
extern void fn_8022F5E4(...);
extern void fn_8022F688(...);
extern void fn_8022F6B8(...);
extern void fn_8022F6F8(...);
extern void TRKGetBuffer(...);
extern void fn_8022F788(...);
extern void TRKInitializeMessageBuffers(...);
extern void InitializeProgramEndTrap(...);
extern void MWTRACE(...);
extern void TRKInitializeDispatcher(...);
extern void TRKInitializeIntDrivenUART(...);
extern void TRKInitializeSerialHandler(...);
extern void TRKInitializeTarget(...);
extern void TRKTargetSetInputPendingPtr(...);
extern void TRK_board_display(...);
extern void fn_80003458(...);
extern void fn_80003488(...);
extern void fn_8022F8C4(...);
extern void fn_8022FB80(...);
extern void fn_80231504(...);
extern void fn_8023150C(...);
extern void fn_80231514(...);
extern void fn_80233DC8(...);
extern unsigned char gTRKBigEndian;
extern unsigned char gTRKInputPendingPtr;
extern unsigned char lbl_8028C190;
extern unsigned char lbl_8028C1B8;
extern unsigned char lbl_803492E8;
extern unsigned char lbl_80349318;
extern void usr_put_initialize(...);

asm void TRKDestructEvent(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x8(r3)
    bl fn_8022F6F8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8022ECA8(...) {
    nofralloc
    stw r4, 0x0(r3)
    li r4, 0x0
    li r0, -0x1
    stw r4, 0x4(r3)
    stw r0, 0x8(r3)
    blr
}

asm void fn_8022ECC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803492E8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_803492E8@l
    bl fn_8023150C
    lis r3, lbl_803492E8@ha
    addi r30, r3, lbl_803492E8@l
    lwz r3, 0x4(r30)
    cmpwi r3, 0x2
    bne L_8022ED08
    li r31, 0x100
    b L_8022ED74
    L_8022ED08:
    lwz r0, 0x8(r30)
    mr r4, r29
    li r5, 0xc
    add r0, r0, r3
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf r0, r3, r0
    mulli r29, r0, 0xc
    add r3, r30, r29
    addi r3, r3, 0xc
    bl fn_80003488
    lis r3, lbl_803492E8@ha
    addi r4, r3, lbl_803492E8@l
    lwz r0, 0x24(r4)
    add r3, r4, r29
    stw r0, 0x10(r3)
    lwz r3, 0x24(r4)
    addi r0, r3, 0x1
    cmplwi r0, 0x100
    stw r0, 0x24(r4)
    bge L_8022ED68
    li r0, 0x100
    stw r0, 0x24(r4)
    L_8022ED68:
    lwz r3, 0x4(r30)
    addi r0, r3, 0x1
    stw r0, 0x4(r30)
    L_8022ED74:
    lis r3, lbl_803492E8@ha
    addi r3, r3, lbl_803492E8@l
    bl fn_80231504
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKGetNextEvent(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803492E8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r4, lbl_803492E8@l
    bl fn_8023150C
    lis r3, lbl_803492E8@ha
    addi r31, r3, lbl_803492E8@l
    lwz r0, 0x4(r31)
    cmpwi r0, 0x0
    ble L_8022EE28
    lwz r0, 0x8(r31)
    mr r3, r29
    li r5, 0xc
    mulli r0, r0, 0xc
    add r4, r31, r0
    addi r4, r4, 0xc
    bl fn_80003488
    lwz r3, 0x8(r31)
    lwz r4, 0x4(r31)
    addi r0, r3, 0x1
    subi r3, r4, 0x1
    stw r0, 0x8(r31)
    cmpwi r0, 0x2
    stw r3, 0x4(r31)
    bne L_8022EE24
    li r0, 0x0
    stw r0, 0x8(r31)
    L_8022EE24:
    li r30, 0x1
    L_8022EE28:
    lis r3, lbl_803492E8@ha
    addi r3, r3, lbl_803492E8@l
    bl fn_80231504
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKInitializeEventQueue(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_803492E8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_803492E8@l
    bl fn_80231514
    lis r3, lbl_803492E8@ha
    addi r3, r3, lbl_803492E8@l
    bl fn_8023150C
    lis r3, lbl_803492E8@ha
    li r4, 0x0
    addi r3, r3, lbl_803492E8@l
    li r0, 0x100
    stw r4, 0x4(r3)
    stw r4, 0x8(r3)
    stw r0, 0x24(r3)
    bl fn_80231504
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKNubWelcome(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x8029
    stw r0, 0x14(r1)
    addi r3, r3, -0x3ea0
    bl TRK_board_display
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKTerminateNub(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8022F8C4
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKInitializeNub(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r5, 0x12
    li r4, 0x34
    stw r0, 0x24(r1)
    li r3, 0x56
    li r0, 0x78
    li r6, 0x1
    stb r5, 0x8(r1)
    lis r5, gTRKBigEndian@ha
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stb r4, 0x9(r1)
    stb r3, 0xa(r1)
    stb r0, 0xb(r1)
    lwz r3, 0x8(r1)
    stwu r6, gTRKBigEndian@l(r5)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_8022EF54
    stw r6, 0x0(r5)
    b L_8022EF6C
    L_8022EF54:
    subis r0, r3, 0x7856
    cmplwi r0, 0x3412
    bne L_8022EF68
    stw r31, 0x0(r5)
    b L_8022EF6C
    L_8022EF68:
    mr r31, r6
    L_8022EF6C:
    lis r3, 0x8029
    addi r4, r3, -0x3e84
    li r3, 0x1
    crclr 6
    bl MWTRACE
    cmpwi r31, 0x0
    bne L_8022EF8C
    bl usr_put_initialize
    L_8022EF8C:
    cmpwi r31, 0x0
    bne L_8022EF9C
    bl TRKInitializeEventQueue
    mr r31, r3
    L_8022EF9C:
    cmpwi r31, 0x0
    bne L_8022EFAC
    bl TRKInitializeMessageBuffers
    mr r31, r3
    L_8022EFAC:
    cmpwi r31, 0x0
    bne L_8022EFBC
    bl TRKInitializeDispatcher
    mr r31, r3
    L_8022EFBC:
    bl InitializeProgramEndTrap
    cmpwi r31, 0x0
    bne L_8022EFD0
    bl TRKInitializeSerialHandler
    mr r31, r3
    L_8022EFD0:
    cmpwi r31, 0x0
    bne L_8022EFE0
    bl TRKInitializeTarget
    mr r31, r3
    L_8022EFE0:
    cmpwi r31, 0x0
    bne L_8022F028
    lis r3, gTRKInputPendingPtr@ha
    lis r5, 0x1
    addi r6, r3, gTRKInputPendingPtr@l
    li r4, 0x1
    subi r3, r5, 0x1f00
    li r5, 0x0
    bl TRKInitializeIntDrivenUART
    lis r4, gTRKInputPendingPtr@ha
    mr r0, r3
    addi r3, r4, gTRKInputPendingPtr@l
    lwz r3, 0x0(r3)
    mr r30, r0
    bl TRKTargetSetInputPendingPtr
    cmpwi r30, 0x0
    beq L_8022F028
    mr r31, r30
    L_8022F028:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022F044(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x8(r3)
    addi r3, r3, 0x10
    bl fn_80233DC8
    lis r4, lbl_8028C190@ha
    mr r5, r3
    li r3, 0x1
    addi r4, r4, lbl_8028C190@l
    crclr 6
    bl MWTRACE
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8022F088(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r28, r3
    mr r29, r5
    mr r31, r4
    addi r27, r6, gTRKBigEndian@l
    li r30, 0x0
    li r3, 0x0
    b L_8022F154
    L_8022F0B8:
    lwz r0, 0x0(r27)
    cmpwi r0, 0x0
    beq L_8022F0CC
    mr r25, r31
    b L_8022F0D0
    L_8022F0CC:
    addi r25, r1, 0x8
    L_8022F0D0:
    lwz r3, 0xc(r28)
    li r24, 0x4
    lwz r0, 0x8(r28)
    li r26, 0x0
    subf r0, r3, r0
    cmplw r24, r0
    ble L_8022F0F4
    li r26, 0x302
    mr r24, r0
    L_8022F0F4:
    addi r4, r3, 0x10
    mr r3, r25
    mr r5, r24
    add r4, r28, r4
    bl fn_80003488
    lwz r0, 0xc(r28)
    add r0, r0, r24
    stw r0, 0xc(r28)
    lwz r0, 0x0(r27)
    cmpwi r0, 0x0
    bne L_8022F148
    cmpwi r26, 0x0
    bne L_8022F148
    lbz r0, 0x3(r25)
    stb r0, 0x0(r31)
    lbz r0, 0x2(r25)
    stb r0, 0x1(r31)
    lbz r0, 0x1(r25)
    stb r0, 0x2(r31)
    lbz r0, 0x0(r25)
    stb r0, 0x3(r31)
    L_8022F148:
    mr r3, r26
    addi r31, r31, 0x4
    addi r30, r30, 0x1
    L_8022F154:
    cmpwi r3, 0x0
    bne L_8022F164
    cmpw r30, r29
    blt L_8022F0B8
    L_8022F164:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8022F178(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    li r29, 0x0
    li r3, 0x0
    b L_8022F1EC
    L_8022F1A0:
    lwz r3, 0xc(r26)
    li r30, 0x1
    lwz r0, 0x8(r26)
    li r31, 0x0
    subf r0, r3, r0
    cmplw r30, r0
    ble L_8022F1C4
    li r31, 0x302
    mr r30, r0
    L_8022F1C4:
    addi r4, r3, 0x10
    mr r5, r30
    add r3, r27, r29
    add r4, r26, r4
    bl fn_80003488
    lwz r0, 0xc(r26)
    mr r3, r31
    addi r29, r29, 0x1
    add r0, r0, r30
    stw r0, 0xc(r26)
    L_8022F1EC:
    cmpwi r3, 0x0
    bne L_8022F1FC
    cmpw r29, r28
    blt L_8022F1A0
    L_8022F1FC:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022F210(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r30, r4
    lwz r0, gTRKBigEndian@l(r5)
    cmpwi r0, 0x0
    beq L_8022F240
    mr r31, r30
    b L_8022F244
    L_8022F240:
    addi r31, r1, 0x8
    L_8022F244:
    lwz r3, 0xc(r27)
    li r28, 0x8
    lwz r0, 0x8(r27)
    li r29, 0x0
    subf r0, r3, r0
    cmplw r28, r0
    ble L_8022F268
    li r29, 0x302
    mr r28, r0
    L_8022F268:
    addi r4, r3, 0x10
    mr r3, r31
    mr r5, r28
    add r4, r27, r4
    bl fn_80003488
    lwz r0, 0xc(r27)
    lis r3, gTRKBigEndian@ha
    add r0, r0, r28
    stw r0, 0xc(r27)
    lwz r0, gTRKBigEndian@l(r3)
    cmpwi r0, 0x0
    bne L_8022F2E0
    cmpwi r29, 0x0
    bne L_8022F2E0
    lbz r0, 0x7(r31)
    stb r0, 0x0(r30)
    lbz r0, 0x6(r31)
    stb r0, 0x1(r30)
    lbz r0, 0x5(r31)
    stb r0, 0x2(r30)
    lbz r0, 0x4(r31)
    stb r0, 0x3(r30)
    lbz r0, 0x3(r31)
    stb r0, 0x4(r30)
    lbz r0, 0x2(r31)
    stb r0, 0x5(r30)
    lbz r0, 0x1(r31)
    stb r0, 0x6(r30)
    lbz r0, 0x0(r31)
    stb r0, 0x7(r30)
    L_8022F2E0:
    mr r3, r29
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8022F2F8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r27, r3
    mr r28, r5
    mr r30, r4
    addi r31, r6, gTRKBigEndian@l
    li r29, 0x0
    li r3, 0x0
    b L_8022F3D0
    L_8022F328:
    lwz r0, 0x0(r31)
    lwz r3, 0x0(r30)
    cmpwi r0, 0x0
    stw r3, 0x8(r1)
    beq L_8022F344
    addi r4, r1, 0x8
    b L_8022F368
    L_8022F344:
    lbz r6, 0xb(r1)
    addi r4, r1, 0xc
    lbz r5, 0xa(r1)
    lbz r3, 0x9(r1)
    lbz r0, 0x8(r1)
    stb r6, 0xc(r1)
    stb r5, 0xd(r1)
    stb r3, 0xe(r1)
    stb r0, 0xf(r1)
    L_8022F368:
    lwz r5, 0xc(r27)
    li r25, 0x4
    li r26, 0x0
    subfic r0, r5, 0x880
    cmplwi r0, 0x4
    bge L_8022F388
    li r26, 0x301
    mr r25, r0
    L_8022F388:
    cmplwi r25, 0x1
    bne L_8022F3A0
    lbz r3, 0x0(r4)
    addi r0, r5, 0x10
    stbx r3, r27, r0
    b L_8022F3B0
    L_8022F3A0:
    addi r3, r5, 0x10
    mr r5, r25
    add r3, r27, r3
    bl fn_80003488
    L_8022F3B0:
    lwz r0, 0xc(r27)
    mr r3, r26
    addi r30, r30, 0x4
    addi r29, r29, 0x1
    add r0, r0, r25
    stw r0, 0xc(r27)
    lwz r0, 0xc(r27)
    stw r0, 0x8(r27)
    L_8022F3D0:
    cmpwi r3, 0x0
    bne L_8022F3E0
    cmpw r29, r28
    blt L_8022F328
    L_8022F3E0:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8022F3F4(...) {
    nofralloc
    li r9, 0x0
    li r0, 0x0
    b L_8022F444
    L_8022F400:
    lwz r7, 0xc(r3)
    lbz r8, 0x0(r4)
    cmplwi r7, 0x880
    blt L_8022F418
    li r7, 0x301
    b L_8022F438
    L_8022F418:
    addi r6, r7, 0x1
    addi r0, r7, 0x10
    stw r6, 0xc(r3)
    li r7, 0x0
    stbx r8, r3, r0
    lwz r6, 0x8(r3)
    addi r0, r6, 0x1
    stw r0, 0x8(r3)
    L_8022F438:
    mr r0, r7
    addi r9, r9, 0x1
    addi r4, r4, 0x1
    L_8022F444:
    cmpwi r0, 0x0
    bne L_8022F454
    cmpw r9, r5
    blt L_8022F400
    L_8022F454:
    mr r3, r0
    blr
}

asm void fn_8022F45C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, gTRKBigEndian@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, gTRKBigEndian@l(r4)
    stw r5, 0x8(r1)
    cmpwi r0, 0x0
    stw r6, 0xc(r1)
    beq L_8022F498
    addi r4, r1, 0x8
    b L_8022F4DC
    L_8022F498:
    lbz r10, 0xf(r1)
    addi r4, r1, 0x10
    lbz r9, 0xe(r1)
    lbz r8, 0xd(r1)
    lbz r7, 0xc(r1)
    lbz r6, 0xb(r1)
    lbz r5, 0xa(r1)
    lbz r3, 0x9(r1)
    lbz r0, 0x8(r1)
    stb r10, 0x10(r1)
    stb r9, 0x11(r1)
    stb r8, 0x12(r1)
    stb r7, 0x13(r1)
    stb r6, 0x14(r1)
    stb r5, 0x15(r1)
    stb r3, 0x16(r1)
    stb r0, 0x17(r1)
    L_8022F4DC:
    lwz r3, 0xc(r31)
    li r29, 0x8
    li r30, 0x0
    subfic r0, r3, 0x880
    cmplwi r0, 0x8
    bge L_8022F4FC
    li r30, 0x301
    mr r29, r0
    L_8022F4FC:
    cmplwi r29, 0x1
    bne L_8022F514
    lbz r0, 0x0(r4)
    add r3, r31, r3
    stb r0, 0x10(r3)
    b L_8022F524
    L_8022F514:
    addi r3, r3, 0x10
    mr r5, r29
    add r3, r31, r3
    bl fn_80003488
    L_8022F524:
    lwz r0, 0xc(r31)
    mr r3, r30
    add r0, r0, r29
    stw r0, 0xc(r31)
    lwz r0, 0xc(r31)
    stw r0, 0x8(r31)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8022F558(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr. r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r4
    bne L_8022F58C
    li r3, 0x0
    b L_8022F5C8
    L_8022F58C:
    lwz r4, 0xc(r29)
    lwz r0, 0x8(r29)
    subf r0, r4, r0
    cmplw r30, r0
    ble L_8022F5A8
    li r31, 0x302
    mr r30, r0
    L_8022F5A8:
    addi r4, r4, 0x10
    mr r5, r30
    add r4, r29, r4
    bl fn_80003488
    lwz r0, 0xc(r29)
    mr r3, r31
    add r0, r0, r30
    stw r0, 0xc(r29)
    L_8022F5C8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022F5E4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr. r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    bne L_8022F614
    li r3, 0x0
    b L_8022F66C
    L_8022F614:
    lwz r3, 0xc(r29)
    subfic r0, r3, 0x880
    cmplw r0, r30
    bge L_8022F62C
    li r31, 0x301
    mr r30, r0
    L_8022F62C:
    cmplwi r30, 0x1
    bne L_8022F644
    lbz r0, 0x0(r4)
    add r3, r29, r3
    stb r0, 0x10(r3)
    b L_8022F654
    L_8022F644:
    addi r3, r3, 0x10
    mr r5, r30
    add r3, r29, r3
    bl fn_80003488
    L_8022F654:
    lwz r0, 0xc(r29)
    mr r3, r31
    add r0, r0, r30
    stw r0, 0xc(r29)
    lwz r0, 0xc(r29)
    stw r0, 0x8(r29)
    L_8022F66C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022F688(...) {
    nofralloc
    cmplwi r4, 0x880
    li r5, 0x0
    ble L_8022F69C
    li r5, 0x301
    b L_8022F6B0
    L_8022F69C:
    stw r4, 0xc(r3)
    lwz r0, 0x8(r3)
    cmplw r4, r0
    ble L_8022F6B0
    stw r4, 0x8(r3)
    L_8022F6B0:
    mr r3, r5
    blr
}

asm void fn_8022F6B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r0, 0x8(r3)
    stw r0, 0xc(r3)
    bne L_8022F6E8
    addi r3, r3, 0x10
    li r4, 0x0
    li r5, 0x880
    bl fn_80003458
    L_8022F6E8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8022F6F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, -0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_8022F748
    cmpwi r3, 0x0
    blt L_8022F748
    cmpwi r3, 0x3
    bge L_8022F748
    mulli r4, r3, 0x890
    lis r3, lbl_80349318@ha
    addi r0, r3, lbl_80349318@l
    add r31, r0, r4
    mr r3, r31
    bl fn_8023150C
    li r0, 0x0
    mr r3, r31
    stw r0, 0x4(r31)
    bl fn_80231504
    L_8022F748:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKGetBuffer(...) {
    nofralloc
    cmpwi r3, 0x0
    li r0, 0x0
    blt L_8022F780
    cmpwi r3, 0x3
    bge L_8022F780
    mulli r4, r3, 0x890
    lis r3, lbl_80349318@ha
    addi r0, r3, lbl_80349318@l
    add r0, r0, r4
    L_8022F780:
    mr r3, r0
    blr
}

asm void fn_8022F788(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r3
    li r30, 0x300
    li r29, 0x0
    stw r0, 0x0(r4)
    b L_8022F81C
    L_8022F7B4:
    cmpwi r29, 0x0
    li r31, 0x0
    blt L_8022F7D8
    cmpwi r29, 0x3
    bge L_8022F7D8
    mulli r4, r29, 0x890
    lis r3, lbl_80349318@ha
    addi r0, r3, lbl_80349318@l
    add r31, r0, r4
    L_8022F7D8:
    mr r3, r31
    bl fn_8023150C
    lwz r0, 0x4(r31)
    cmpwi r0, 0x0
    bne L_8022F810
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r31)
    li r30, 0x0
    stw r3, 0xc(r31)
    stw r0, 0x4(r31)
    stw r31, 0x0(r28)
    stw r29, 0x0(r27)
    li r29, 0x3
    L_8022F810:
    mr r3, r31
    bl fn_80231504
    addi r29, r29, 0x1
    L_8022F81C:
    cmpwi r29, 0x3
    blt L_8022F7B4
    cmpwi r30, 0x300
    bne L_8022F838
    lis r3, lbl_8028C1B8@ha
    addi r3, r3, lbl_8028C1B8@l
    bl fn_8022FB80
    L_8022F838:
    mr r3, r30
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKInitializeMessageBuffers(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80349318@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    addi r30, r3, lbl_80349318@l
    stw r29, 0x14(r1)
    li r29, 0x0
    L_8022F878:
    mr r3, r30
    bl fn_80231514
    mr r3, r30
    bl fn_8023150C
    stw r31, 0x4(r30)
    mr r3, r30
    bl fn_80231504
    addi r29, r29, 0x1
    addi r30, r30, 0x890
    cmpwi r29, 0x3
    blt L_8022F878
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

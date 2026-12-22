extern void InitMetroTRK_BBA(...);
extern void fn_8022514C(...);
extern void fn_80225338(...);
extern void TRKInitializeTarget(...);
extern void fn_802254B8(...);
extern void fn_802255E4(...);
extern void EnableMetroTRKInterrupts(...);
extern void TRK_main(...);
extern void TRKLoadContext(...);
extern void TRKUARTInterruptHandler(...);
extern void InitializeProgramEndTrap(...);
extern void TRK_board_display(...);
extern void UnreserveEXI2Port(...);
extern void ReserveEXI2Port(...);
extern void fn_80225828(...);
extern void fn_80225864(...);
extern void fn_802258A0(...);
extern void fn_802258D0(...);
extern void TRKInitializeIntDrivenUART(...);
extern void InitMetroTRKCommTable(...);
extern void TRKEXICallBack(...);
extern void AMC_IsStub(...);
extern void DCFlushRange(...);
extern void Hu_IsStub(...);
extern void ICInvalidateRange(...);
extern void MWTRACE(...);
extern void OSEnableScheduler(...);
extern void OSReport(...);
extern void PPCHalt(...);
extern void TRKInitializeNub(...);
extern void TRKInterruptHandler(...);
extern void TRKNubMainLoop(...);
extern void TRKNubWelcome(...);
extern void TRKSaveExtended1Block(...);
extern void TRKTerminateNub(...);
extern unsigned char TRK_Use_BBA;
extern unsigned char TRK_mainError_8033AEF0;
extern unsigned char _db_stack_addr;
extern unsigned char at_80_8027D450;
extern void ddh_cc_close(...);
extern void ddh_cc_initialize(...);
extern void ddh_cc_initinterrupts(...);
extern void ddh_cc_open(...);
extern void ddh_cc_peek(...);
extern void ddh_cc_post_stop(...);
extern void ddh_cc_pre_continue(...);
extern void ddh_cc_read(...);
extern void ddh_cc_shutdown(...);
extern void ddh_cc_write(...);
extern void fn_80003488(...);
extern void fn_8020E824(...);
extern void fn_8020E860(...);
extern void fn_8020EB04(...);
extern void fn_8020EB24(...);
extern void fn_8022300C(...);
extern void fn_802230FC(...);
extern unsigned char gDBCommTable;
extern unsigned char gTRKCPUState;
extern unsigned char gTRKInterruptVectorTable;
extern unsigned char gTRKState;
extern void gdev_cc_close(...);
extern void gdev_cc_initialize(...);
extern void gdev_cc_initinterrupts(...);
extern void gdev_cc_open(...);
extern void gdev_cc_peek(...);
extern void gdev_cc_post_stop(...);
extern void gdev_cc_pre_continue(...);
extern void gdev_cc_read(...);
extern void gdev_cc_shutdown(...);
extern void gdev_cc_write(...);
extern unsigned char lbl_8027D464;
extern unsigned char lbl_8029C758;
extern unsigned char lbl_8033AEE8;
extern unsigned char sym_EndofProgramInstruction_162_8027D460;
extern void udp_cc_close(...);
extern void udp_cc_initialize(...);
extern void udp_cc_open(...);
extern void udp_cc_peek(...);
extern void udp_cc_post_stop(...);
extern void udp_cc_pre_continue(...);
extern void udp_cc_read(...);
extern void udp_cc_shutdown(...);
extern void udp_cc_write(...);

asm void InitMetroTRK_BBA(...) {
    nofralloc
    subi r1, r1, 0x4
    stw r3, 0x0(r1)
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    stmw r0, 0x0(r3)
    lwz r4, 0x0(r1)
    addi r1, r1, 0x4
    stw r1, 0x4(r3)
    stw r4, 0xc(r3)
    mflr r4
    stw r4, 0x84(r3)
    stw r4, 0x80(r3)
    mfcr r4
    stw r4, 0x88(r3)
    mfmsr r4
    ori r3, r4, 0x8000
    mtmsr r3
    mtsrr1 r4
    bl TRKSaveExtended1Block
    lis r3, gTRKCPUState@h
    ori r3, r3, gTRKCPUState@l
    lmw r0, 0x0(r3)
    li r0, 0x0
    mtspr 1010, r0
    mtspr 1013, r0
    lis r1, _db_stack_addr@h
    ori r1, r1, _db_stack_addr@l
    li r3, 0x2
    bl InitMetroTRKCommTable
    cmpwi r3, 0x1
    bne L_80225144
    lwz r4, 0x84(r3)
    mtlr r4
    lmw r0, 0x0(r3)
    blr
    L_80225144:
    b TRK_main
    blr
}

asm void fn_8022514C(...) {
    nofralloc
    clrlwi r11, r1, 27
    mr r12, r1
    subfic r11, r11, -0x80
    stwux r1, r1, r11
    mflr r0
    stw r0, 0x4(r12)
    stmw r23, -0x24(r12)
    mr r31, r4
    cmplwi r31, 0x4000
    mr r30, r3
    mr r23, r5
    blt L_80225320
    lwz r4, 0x0(r23)
    lis r0, 0x800
    add r3, r31, r4
    cmplw r3, r0
    ble L_80225194
    b L_80225320
    L_80225194:
    clrlwi r0, r31, 27
    clrrwi r27, r31, 5
    add r26, r4, r0
    li r24, 0x0
    addi r0, r26, 0x1f
    clrrwi r26, r0, 5
    cmplwi r26, 0x0
    addi r3, r26, 0x1f
    srwi r3, r3, 5
    ble L_80225224
    srwi. r0, r3, 3
    mtctr r0
    beq L_80225214
    L_802251C8:
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    dcbf r24, r30
    addi r24, r24, 0x20
    bdnz L_802251C8
    andi. r3, r3, 0x7
    beq L_80225224
    L_80225214:
    mtctr r3
    L_80225218:
    dcbf r24, r30
    addi r24, r24, 0x20
    bdnz L_80225218
    L_80225224:
    bl fn_8020E824
    cmplwi r3, 0x0
    bne L_80225224
    bl fn_8020EB24
    clrlwi. r24, r31, 27
    mr r29, r3
    lis r25, 0x800
    beq L_80225288
    addi r28, r1, 0x20
    mr r25, r27
    dcbi r0, r28
    bl fn_8020EB04
    mr r4, r28
    mr r5, r27
    li r3, 0x1
    li r6, 0x20
    bl fn_8020E860
    L_80225268:
    bl fn_8020EB24
    clrlwi. r0, r3, 16
    beq L_80225268
    mr r3, r30
    mr r5, r24
    addi r4, r1, 0x20
    bl fn_80003488
    dcbf r0, r30
    L_80225288:
    lwz r0, 0x0(r23)
    add r31, r31, r0
    clrlwi. r24, r31, 27
    beq L_802252EC
    clrrwi r23, r31, 5
    cmplw r23, r25
    beq L_802252D0
    addi r28, r1, 0x20
    dcbi r0, r28
    bl fn_8020EB04
    mr r4, r28
    mr r5, r23
    li r3, 0x1
    li r6, 0x20
    bl fn_8020E860
    L_802252C4:
    bl fn_8020EB24
    clrlwi. r0, r3, 16
    beq L_802252C4
    L_802252D0:
    add r25, r30, r31
    addi r4, r1, 0x20
    mr r3, r25
    subfic r5, r24, 0x20
    add r4, r4, r24
    bl fn_80003488
    dcbf r0, r25
    L_802252EC:
    sync
    bl fn_8020EB04
    mr r4, r30
    mr r5, r27
    mr r6, r26
    li r3, 0x0
    bl fn_8020E860
    clrlwi. r0, r29, 16
    bne L_80225320
    L_80225310:
    bl fn_8020EB24
    clrlwi. r0, r3, 16
    beq L_80225310
    bl fn_8020EB04
    L_80225320:
    lwz r10, 0x0(r1)
    lmw r23, -0x24(r10)
    lwz r0, 0x4(r10)
    mtlr r0
    mr r1, r10
    blr
}

asm void fn_80225338(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x4000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    blt L_8022544C
    lwz r5, 0x0(r5)
    lis r0, 0x800
    add r3, r4, r5
    cmplw r3, r0
    ble L_80225378
    b L_8022544C
    L_80225378:
    clrlwi r0, r4, 27
    clrrwi r30, r4, 5
    add r29, r5, r0
    li r4, 0x0
    addi r0, r29, 0x1f
    clrrwi r29, r0, 5
    cmplwi r29, 0x0
    addi r3, r29, 0x1f
    srwi r3, r3, 5
    ble L_80225408
    srwi. r0, r3, 3
    mtctr r0
    beq L_802253F8
    L_802253AC:
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    dcbi r4, r28
    addi r4, r4, 0x20
    bdnz L_802253AC
    andi. r3, r3, 0x7
    beq L_80225408
    L_802253F8:
    mtctr r3
    L_802253FC:
    dcbi r4, r28
    addi r4, r4, 0x20
    bdnz L_802253FC
    L_80225408:
    bl fn_8020E824
    cmplwi r3, 0x0
    bne L_80225408
    bl fn_8020EB24
    mr r31, r3
    bl fn_8020EB04
    mr r4, r28
    mr r5, r30
    mr r6, r29
    li r3, 0x1
    bl fn_8020E860
    L_80225434:
    bl fn_8020EB24
    clrlwi. r0, r3, 16
    beq L_80225434
    clrlwi. r0, r31, 16
    bne L_8022544C
    bl fn_8020EB04
    L_8022544C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKInitializeTarget(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, gTRKState@ha
    stw r0, 0x14(r1)
    li r0, 0x1
    addi r3, r3, gTRKState@l
    stw r0, 0x98(r3)
    bl fn_802230FC
    lis r5, gTRKState@ha
    lis r4, lbl_8033AEE8@ha
    addi r5, r5, gTRKState@l
    lis r0, 0xe000
    stw r3, 0x8c(r5)
    li r3, 0x0
    stw r0, lbl_8033AEE8@l(r4)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802254B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8033AEE8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8033AEE8@l
    stmw r27, 0xc(r1)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x44
    bgt L_80225504
    addi r0, r3, 0x4000
    cmplwi r0, 0x44
    ble L_80225504
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    lwz r0, 0x238(r3)
    clrlwi. r0, r0, 30
    beq L_80225504
    li r5, 0x44
    b L_8022550C
    L_80225504:
    lis r3, 0x8000
    addi r5, r3, 0x44
    L_8022550C:
    lis r4, lbl_8029C758@ha
    lis r3, gTRKCPUState@ha
    lwz r29, 0x0(r5)
    addi r31, r4, lbl_8029C758@l
    addi r28, r3, gTRKCPUState@l
    li r30, 0x0
    L_80225524:
    li r0, 0x1
    slw r0, r0, r30
    and. r0, r29, r0
    beq L_802255C0
    cmpwi r30, 0x4
    beq L_802255C0
    lis r3, lbl_8033AEE8@ha
    lwz r6, 0x0(r31)
    addi r3, r3, lbl_8033AEE8@l
    lwz r3, 0x0(r3)
    cmplw r6, r3
    blt L_80225574
    addi r0, r3, 0x4000
    cmplw r6, r0
    bge L_80225574
    lwz r0, 0x238(r28)
    clrlwi. r0, r0, 30
    beq L_80225574
    mr r27, r6
    b L_8022559C
    L_80225574:
    lis r0, 0x7e00
    cmplw r6, r0
    blt L_80225594
    lis r0, 0x8000
    cmplw r6, r0
    bgt L_80225594
    mr r27, r6
    b L_8022559C
    L_80225594:
    clrlwi r0, r6, 2
    oris r27, r0, 0x8000
    L_8022559C:
    lis r4, gTRKInterruptVectorTable@ha
    mr r3, r27
    addi r0, r4, gTRKInterruptVectorTable@l
    li r5, 0x100
    add r4, r0, r6
    bl fn_80003488
    mr r3, r27
    li r4, 0x100
    bl fn_8022300C
    L_802255C0:
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    cmpwi r30, 0xe
    ble L_80225524
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802255E4(...) {
    nofralloc
    lis r4, lbl_8033AEE8@ha
    addi r4, r4, lbl_8033AEE8@l
    lwz r4, 0x0(r4)
    cmplw r3, r4
    blt L_80225618
    addi r0, r4, 0x4000
    cmplw r3, r0
    bge L_80225618
    lis r4, gTRKCPUState@ha
    addi r4, r4, gTRKCPUState@l
    lwz r0, 0x238(r4)
    clrlwi. r0, r0, 30
    bnelr
    L_80225618:
    lis r0, 0x7e00
    cmplw r3, r0
    blt L_80225630
    lis r0, 0x8000
    cmplw r3, r0
    blelr
    L_80225630:
    clrlwi r0, r3, 2
    oris r3, r0, 0x8000
    blr
}

asm void EnableMetroTRKInterrupts(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_802258D0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRK_main(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, at_80_8027D450@ha
    li r3, 0x1
    stw r0, 0x14(r1)
    addi r4, r4, at_80_8027D450@l
    crclr 6
    bl MWTRACE
    bl TRKInitializeNub
    lis r4, TRK_mainError_8033AEF0@ha
    cmpwi r3, 0x0
    stw r3, TRK_mainError_8033AEF0@l(r4)
    bne L_80225698
    bl TRKNubWelcome
    bl TRKNubMainLoop
    L_80225698:
    bl TRKTerminateNub
    lis r4, TRK_mainError_8033AEF0@ha
    stw r3, TRK_mainError_8033AEF0@l(r4)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKLoadContext(...) {
    nofralloc
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r5, 0x1a2(r3)
    rlwinm. r6, r5, 0, 30, 30
    beq L_802256DC
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_802256E0
    L_802256DC:
    lmw r13, 0x34(r3)
    L_802256E0:
    mr r31, r3
    mr r3, r4
    lwz r4, 0x80(r31)
    mtcrf 255, r4
    lwz r4, 0x84(r31)
    mtlr r4
    lwz r4, 0x88(r31)
    mtctr r4
    lwz r4, 0x8c(r31)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    mtsprg 1, r2
    lwz r4, 0xc(r31)
    mtsprg 2, r4
    lwz r4, 0x10(r31)
    mtsprg 3, r4
    lwz r2, 0x198(r31)
    lwz r4, 0x19c(r31)
    lwz r31, 0x7c(r31)
    b TRKInterruptHandler
}

asm void TRKUARTInterruptHandler(...) {
    nofralloc
    blr
}

asm void InitializeProgramEndTrap(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, PPCHalt@ha
    lis r3, sym_EndofProgramInstruction_162_8027D460@ha
    stw r0, 0x14(r1)
    li r5, 0x4
    stw r31, 0xc(r1)
    addi r31, r4, PPCHalt@l
    addi r4, r3, sym_EndofProgramInstruction_162_8027D460@l
    addi r3, r31, 0x4
    bl fn_80003488
    addi r3, r31, 0x4
    li r4, 0x4
    bl ICInvalidateRange
    addi r3, r31, 0x4
    li r4, 0x4
    bl DCFlushRange
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRK_board_display(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8027D464@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8027D464@l
    crclr 6
    bl OSReport
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void UnreserveEXI2Port(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, gDBCommTable@ha
    stw r0, 0x14(r1)
    addi r3, r3, gDBCommTable@l
    lwz r12, 0x20(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void ReserveEXI2Port(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, gDBCommTable@ha
    stw r0, 0x14(r1)
    addi r3, r3, gDBCommTable@l
    lwz r12, 0x24(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80225828(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, gDBCommTable@ha
    stw r0, 0x14(r1)
    addi r5, r5, gDBCommTable@l
    lwz r12, 0x14(r5)
    mtctr r12
    bctrl
    neg r0, r3
    or r0, r0, r3
    srawi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80225864(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, gDBCommTable@ha
    stw r0, 0x14(r1)
    addi r5, r5, gDBCommTable@l
    lwz r12, 0x10(r5)
    mtctr r12
    bctrl
    neg r0, r3
    or r0, r0, r3
    srawi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802258A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, gDBCommTable@ha
    stw r0, 0x14(r1)
    addi r3, r3, gDBCommTable@l
    lwz r12, 0xc(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802258D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, TRK_Use_BBA@ha
    stw r0, 0x14(r1)
    lbz r0, TRK_Use_BBA@l(r3)
    cmplwi r0, 0x0
    bne L_80225908
    lis r3, gDBCommTable@ha
    addi r3, r3, gDBCommTable@l
    lwz r12, 0x4(r3)
    cmplwi r12, 0x0
    beq L_80225908
    mtctr r12
    bctrl
    L_80225908:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKInitializeIntDrivenUART(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, TRKEXICallBack@ha
    lis r3, gDBCommTable@ha
    stw r0, 0x14(r1)
    addi r4, r4, TRKEXICallBack@l
    lwz r12, gDBCommTable@l(r3)
    mr r3, r6
    mtctr r12
    bctrl
    lis r3, gDBCommTable@ha
    addi r3, r3, gDBCommTable@l
    lwz r12, 0x18(r3)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void InitMetroTRKCommTable(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, sym_EndofProgramInstruction_162_8027D460@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x1
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    addi r29, r4, sym_EndofProgramInstruction_162_8027D460@l
    mr r4, r30
    addi r3, r29, 0x8
    crclr 6
    bl OSReport
    lis r3, TRK_Use_BBA@ha
    li r0, 0x0
    cmpwi r30, 0x2
    stb r0, TRK_Use_BBA@l(r3)
    bne L_80225A54
    addi r3, r29, 0x20
    crclr 6
    bl OSReport
    lis r30, TRK_Use_BBA@ha
    lis r12, udp_cc_initialize@ha
    lis r11, gDBCommTable@ha
    lis r10, udp_cc_open@ha
    lis r9, udp_cc_close@ha
    lis r8, udp_cc_read@ha
    lis r7, udp_cc_write@ha
    lis r6, udp_cc_shutdown@ha
    lis r5, udp_cc_peek@ha
    lis r4, udp_cc_pre_continue@ha
    lis r3, udp_cc_post_stop@ha
    addi r31, r30, TRK_Use_BBA@l
    li r29, 0x1
    addi r30, r12, udp_cc_initialize@l
    addi r12, r11, gDBCommTable@l
    addi r11, r10, udp_cc_open@l
    addi r10, r9, udp_cc_close@l
    addi r9, r8, udp_cc_read@l
    addi r8, r7, udp_cc_write@l
    addi r7, r6, udp_cc_shutdown@l
    addi r6, r5, udp_cc_peek@l
    addi r5, r4, udp_cc_pre_continue@l
    addi r4, r3, udp_cc_post_stop@l
    li r0, 0x0
    stb r29, 0x0(r31)
    li r3, 0x0
    stw r30, 0x0(r12)
    stw r11, 0x18(r12)
    stw r10, 0x1c(r12)
    stw r9, 0x10(r12)
    stw r8, 0x14(r12)
    stw r7, 0x8(r12)
    stw r6, 0xc(r12)
    stw r5, 0x20(r12)
    stw r4, 0x24(r12)
    stw r0, 0x4(r12)
    b L_80225BB8
    L_80225A54:
    cmpwi r30, 0x1
    bne L_80225AF0
    addi r3, r29, 0x38
    crclr 6
    bl OSReport
    bl Hu_IsStub
    lis r31, gdev_cc_initialize@ha
    lis r12, gdev_cc_open@ha
    addi r31, r31, gdev_cc_initialize@l
    lis r30, gDBCommTable@ha
    lis r11, gdev_cc_close@ha
    lis r10, gdev_cc_read@ha
    lis r9, gdev_cc_write@ha
    lis r8, gdev_cc_shutdown@ha
    lis r7, gdev_cc_peek@ha
    lis r6, gdev_cc_pre_continue@ha
    lis r5, gdev_cc_post_stop@ha
    lis r4, gdev_cc_initinterrupts@ha
    stwu r31, gDBCommTable@l(r30)
    addi r12, r12, gdev_cc_open@l
    addi r11, r11, gdev_cc_close@l
    addi r10, r10, gdev_cc_read@l
    addi r9, r9, gdev_cc_write@l
    addi r8, r8, gdev_cc_shutdown@l
    addi r7, r7, gdev_cc_peek@l
    addi r6, r6, gdev_cc_pre_continue@l
    addi r5, r5, gdev_cc_post_stop@l
    addi r0, r4, gdev_cc_initinterrupts@l
    stw r12, 0x18(r30)
    mr r31, r3
    stw r11, 0x1c(r30)
    stw r10, 0x10(r30)
    stw r9, 0x14(r30)
    stw r8, 0x8(r30)
    stw r7, 0xc(r30)
    stw r6, 0x20(r30)
    stw r5, 0x24(r30)
    stw r0, 0x4(r30)
    b L_80225BB4
    L_80225AF0:
    cmpwi r30, 0x0
    bne L_80225B8C
    addi r3, r29, 0x5c
    crclr 6
    bl OSReport
    bl AMC_IsStub
    lis r31, ddh_cc_initialize@ha
    lis r12, ddh_cc_open@ha
    addi r31, r31, ddh_cc_initialize@l
    lis r30, gDBCommTable@ha
    lis r11, ddh_cc_close@ha
    lis r10, ddh_cc_read@ha
    lis r9, ddh_cc_write@ha
    lis r8, ddh_cc_shutdown@ha
    lis r7, ddh_cc_peek@ha
    lis r6, ddh_cc_pre_continue@ha
    lis r5, ddh_cc_post_stop@ha
    lis r4, ddh_cc_initinterrupts@ha
    stwu r31, gDBCommTable@l(r30)
    addi r12, r12, ddh_cc_open@l
    addi r11, r11, ddh_cc_close@l
    addi r10, r10, ddh_cc_read@l
    addi r9, r9, ddh_cc_write@l
    addi r8, r8, ddh_cc_shutdown@l
    addi r7, r7, ddh_cc_peek@l
    addi r6, r6, ddh_cc_pre_continue@l
    addi r5, r5, ddh_cc_post_stop@l
    addi r0, r4, ddh_cc_initinterrupts@l
    stw r12, 0x18(r30)
    mr r31, r3
    stw r11, 0x1c(r30)
    stw r10, 0x10(r30)
    stw r9, 0x14(r30)
    stw r8, 0x8(r30)
    stw r7, 0xc(r30)
    stw r6, 0x20(r30)
    stw r5, 0x24(r30)
    stw r0, 0x4(r30)
    b L_80225BB4
    L_80225B8C:
    mr r4, r30
    addi r3, r29, 0x80
    crclr 6
    bl OSReport
    addi r3, r29, 0xac
    crclr 6
    bl OSReport
    addi r3, r29, 0xdc
    crclr 6
    bl OSReport
    L_80225BB4:
    mr r3, r31
    L_80225BB8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void TRKEXICallBack(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl OSEnableScheduler
    mr r3, r31
    li r4, 0x500
    bl TRKLoadContext
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

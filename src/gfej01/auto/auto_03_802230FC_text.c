extern void fn_802230FC(...);
extern void fn_80223104(...);
extern void fn_8022310C(...);
extern void TRKInterruptHandler(...);
extern void TRKExceptionHandler(...);
extern void TRKSwapAndGo(...);
extern void TRKInterruptHandlerEnableInterrupts(...);
extern void fn_80223490(...);
extern void fn_802234B4(...);
extern void fn_802234D8(...);
extern void TRKTargetSetInputPendingPtr(...);
extern void fn_802235AC(...);
extern void TRKTargetSetStopped(...);
extern void TRKTargetStopped(...);
extern void TRKTargetSupportRequest(...);
extern void fn_802237E4(...);
extern void fn_802237F4(...);
extern void fn_802238AC(...);
extern void fn_80223958(...);
extern void fn_802239DC(...);
extern void TRKTargetInterrupt(...);
extern void TRKPostInterruptEvent(...);
extern void fn_80223CA4(...);
extern void fn_802240DC(...);
extern void fn_8022424C(...);
extern void fn_80224758(...);
extern void fn_8022484C(...);
extern void fn_80224898(...);
extern void fn_802249E4(...);
extern void MWTRACE(...);
extern void TRKRestoreExtended1Block(...);
extern void TRKSaveExtended1Block(...);
extern void TRKUARTInterruptHandler(...);
extern unsigned char TRK_saved_exceptionID_8033A968;
extern void fn_80220700(...);
extern void fn_80220718(...);
extern void fn_80220AE0(...);
extern void fn_80220C68(...);
extern void fn_80220D50(...);
extern void fn_80220E4C(...);
extern void fn_80220EB4(...);
extern void fn_80222848(...);
extern void fn_80222958(...);
extern void fn_80222A40(...);
extern void fn_80222D3C(...);
extern void fn_80222F74(...);
extern void fn_8022300C(...);
extern void fn_8022514C(...);
extern void fn_80225338(...);
extern void fn_802255E4(...);
extern unsigned char gTRKCPUState;
extern unsigned char gTRKExceptionStatus_8029C734;
extern unsigned char gTRKRestoreFlags;
extern unsigned char gTRKSaveState;
extern unsigned char gTRKState;
extern unsigned char lbl_8027D3B8;
extern unsigned char lbl_8027D3C8;
extern unsigned char lbl_8027D3F0;
extern unsigned char lbl_8027D418;
extern unsigned char lbl_8027D440;
extern unsigned char lbl_8029C744;
extern unsigned char lbl_8033AED4;
extern void memset(...);

asm void fn_802230FC(...) {
    nofralloc
    mfmsr r3
    blr
}

asm void fn_80223104(...) {
    nofralloc
    mtmsr r3
    blr
}

asm void fn_8022310C(...) {
    nofralloc
    mfmsr r8
    li r10, 0x0
    L_80223114:
    cmpw r10, r5
    beq L_8022313C
    mtmsr r7
    sync
    lbzx r9, r10, r4
    mtmsr r6
    sync
    stbx r9, r10, r3
    addi r10, r10, 0x1
    b L_80223114
    L_8022313C:
    mtmsr r8
    sync
    blr
}

asm void TRKInterruptHandler(...) {
    nofralloc
    mtsrr0 r2
    mtsrr1 r4
    mfsprg r4, 3
    mfcr r2
    mtsprg 3, r2
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0x8c(r2)
    ori r2, r2, 0x8002
    xori r2, r2, 0x8002
    sync
    mtmsr r2
    sync
    lis r2, TRK_saved_exceptionID_8033A968@h
    ori r2, r2, TRK_saved_exceptionID_8033A968@l
    sth r3, 0x0(r2)
    cmpwi r3, 0x500
    bne L_80223210
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    mflr r3
    stw r3, 0x42c(r2)
    bl TRKUARTInterruptHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lwz r3, 0x42c(r2)
    mtlr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_802231F4
    lis r2, gTRKExceptionStatus_8029C734@h
    ori r2, r2, gTRKExceptionStatus_8029C734@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x1
    beq L_802231F4
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b L_80223210
    L_802231F4:
    lis r2, gTRKSaveState@h
    ori r2, r2, gTRKSaveState@l
    lwz r3, 0x88(r2)
    mtcrf 255, r3
    lwz r3, 0xc(r2)
    lwz r2, 0x8(r2)
    rfi
    L_80223210:
    lis r2, TRK_saved_exceptionID_8033A968@h
    ori r2, r2, TRK_saved_exceptionID_8033A968@l
    lhz r3, 0x0(r2)
    lis r2, gTRKExceptionStatus_8029C734@h
    ori r2, r2, gTRKExceptionStatus_8029C734@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x0
    bne TRKExceptionHandler
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    stw r0, 0x0(r2)
    stw r1, 0x4(r2)
    mfsprg r0, 1
    stw r0, 0x8(r2)
    sth r3, 0x2f8(r2)
    sth r3, 0x2fa(r2)
    mfsprg r0, 2
    stw r0, 0xc(r2)
    stmw r4, 0x10(r2)
    mfsrr0 r27
    mflr r28
    mfsprg r29, 3
    mfctr r30
    mfxer r31
    stmw r27, 0x80(r2)
    bl TRKSaveExtended1Block
    lis r2, gTRKExceptionStatus_8029C734@h
    ori r2, r2, gTRKExceptionStatus_8029C734@l
    li r3, 0x1
    stb r3, 0xc(r2)
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

asm void TRKExceptionHandler(...) {
    nofralloc
    lis r2, gTRKExceptionStatus_8029C734@h
    ori r2, r2, gTRKExceptionStatus_8029C734@l
    sth r3, 0x8(r2)
    mfsrr0 r3
    stw r3, 0x0(r2)
    lhz r3, 0x8(r2)
    cmpwi r3, 0x200
    beq L_80223348
    cmpwi r3, 0x300
    beq L_80223348
    cmpwi r3, 0x400
    beq L_80223348
    cmpwi r3, 0x600
    beq L_80223348
    cmpwi r3, 0x700
    beq L_80223348
    cmpwi r3, 0x800
    beq L_80223348
    cmpwi r3, 0x1000
    beq L_80223348
    cmpwi r3, 0x1100
    beq L_80223348
    cmpwi r3, 0x1200
    beq L_80223348
    cmpwi r3, 0x1300
    beq L_80223348
    b L_80223354
    L_80223348:
    mfsrr0 r3
    addi r3, r3, 0x4
    mtsrr0 r3
    L_80223354:
    lis r2, gTRKExceptionStatus_8029C734@h
    ori r2, r2, gTRKExceptionStatus_8029C734@l
    li r3, 0x1
    stb r3, 0xd(r2)
    mfsprg r3, 3
    mtcrf 255, r3
    mfsprg r2, 1
    mfsprg r3, 2
    rfi
}

asm void TRKSwapAndGo(...) {
    nofralloc
    lis r3, gTRKState@h
    ori r3, r3, gTRKState@l
    stmw r0, 0x0(r3)
    mfmsr r0
    stw r0, 0x8c(r3)
    mflr r0
    stw r0, 0x80(r3)
    mfctr r0
    stw r0, 0x84(r3)
    mfxer r0
    stw r0, 0x88(r3)
    mfdsisr r0
    stw r0, 0x94(r3)
    mfdar r0
    stw r0, 0x90(r3)
    li r1, -0x7ffe
    nor r1, r1, r1
    mfmsr r3
    and r3, r3, r1
    mtmsr r3
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r2, 0xa0(r2)
    lbz r2, 0x0(r2)
    cmpwi r2, 0x0
    beq L_802233F4
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b TRKInterruptHandlerEnableInterrupts
    L_802233F4:
    lis r2, gTRKExceptionStatus_8029C734@h
    ori r2, r2, gTRKExceptionStatus_8029C734@l
    li r3, 0x0
    stb r3, 0xc(r2)
    bl TRKRestoreExtended1Block
    lis r2, gTRKCPUState@h
    ori r2, r2, gTRKCPUState@l
    lmw r27, 0x80(r2)
    mtsrr0 r27
    mtlr r28
    mtcrf 255, r29
    mtctr r30
    mtxer r31
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    rfi
}

asm void TRKInterruptHandlerEnableInterrupts(...) {
    nofralloc
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    lwz r0, 0x8c(r2)
    sync
    mtmsr r0
    sync
    lwz r0, 0x80(r2)
    mtlr r0
    lwz r0, 0x84(r2)
    mtctr r0
    lwz r0, 0x88(r2)
    mtxer r0
    lwz r0, 0x94(r2)
    mtdsisr r0
    lwz r0, 0x90(r2)
    mtdar r0
    lmw r3, 0xc(r2)
    lwz r0, 0x0(r2)
    lwz r1, 0x4(r2)
    lwz r2, 0x8(r2)
    b TRKPostInterruptEvent
}

asm void fn_80223490(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    mffs f31
    stfd f31, 0x0(r3)
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_802234B4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x20(r1), 0, 0
    lfd f31, 0x0(r3)
    mtfsf 255, f31
    psq_l f31, 0x20(r1), 0, 0
    lfd f31, 0x10(r1)
    addi r1, r1, 0x40
    blr
}

asm void fn_802234D8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, gTRKExceptionStatus_8029C734@ha
    cmpwi r6, 0x0
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    addi r31, r7, gTRKExceptionStatus_8029C734@l
    stw r30, 0x28(r1)
    li r30, 0x0
    stw r29, 0x24(r1)
    mr r29, r5
    lwz r6, 0xc(r31)
    lwz r9, 0x0(r31)
    lwz r8, 0x4(r31)
    lwz r7, 0x8(r31)
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r6, 0x14(r1)
    stb r0, 0xd(r31)
    beq L_80223538
    bl fn_80225338
    b L_8022353C
    L_80223538:
    bl fn_8022514C
    L_8022353C:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_80223554
    li r0, 0x0
    li r30, 0x702
    stw r0, 0x0(r29)
    L_80223554:
    lis r3, gTRKExceptionStatus_8029C734@ha
    lwz r6, 0x8(r1)
    addi r7, r3, gTRKExceptionStatus_8029C734@l
    lwz r5, 0xc(r1)
    lwz r4, 0x10(r1)
    mr r3, r30
    lwz r0, 0x14(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void TRKTargetSetInputPendingPtr(...) {
    nofralloc
    lis r4, gTRKState@ha
    addi r4, r4, gTRKState@l
    stw r3, 0xa0(r4)
    blr
}

asm void fn_802235AC(...) {
    nofralloc
    lis r3, gTRKState@ha
    li r0, 0x1
    addi r4, r3, gTRKState@l
    li r3, 0x0
    stw r0, 0x98(r4)
    blr
}

asm void TRKTargetSetStopped(...) {
    nofralloc
    lis r4, gTRKState@ha
    addi r4, r4, gTRKState@l
    stw r3, 0x98(r4)
    blr
}

asm void TRKTargetStopped(...) {
    nofralloc
    lis r3, gTRKState@ha
    addi r3, r3, gTRKState@l
    lwz r3, 0x98(r3)
    blr
}

asm void TRKTargetSupportRequest(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, gTRKCPUState@ha
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    addi r31, r3, gTRKCPUState@l
    lwz r27, 0xc(r31)
    cmpwi r27, 0xd1
    beq L_80223644
    cmpwi r27, 0xd0
    beq L_80223644
    cmpwi r27, 0xd2
    beq L_80223644
    cmpwi r27, 0xd3
    beq L_80223644
    cmpwi r27, 0xd4
    beq L_80223644
    addi r3, r1, 0x10
    li r4, 0x4
    bl fn_80220700
    addi r3, r1, 0x10
    bl fn_80220718
    li r3, 0x0
    b L_802237D0
    L_80223644:
    cmpwi r27, 0xd2
    bne L_80223698
    lis r3, gTRKCPUState@ha
    addi r6, r1, 0xc
    addi r4, r3, gTRKCPUState@l
    lwz r0, 0x14(r4)
    lwz r3, 0x10(r4)
    lwz r5, 0x18(r4)
    clrlwi r4, r0, 24
    bl fn_80222A40
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_8022368C
    cmpwi r30, 0x0
    beq L_8022368C
    li r0, 0x1
    stw r0, 0xc(r1)
    L_8022368C:
    lwz r0, 0xc(r1)
    stw r0, 0xc(r31)
    b L_802237B8
    L_80223698:
    cmpwi r27, 0xd3
    bne L_802236E0
    lis r3, gTRKCPUState@ha
    addi r4, r1, 0xc
    addi r3, r3, gTRKCPUState@l
    lwz r3, 0x10(r3)
    bl fn_80222958
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_802236D4
    cmpwi r30, 0x0
    beq L_802236D4
    li r0, 0x1
    stw r0, 0xc(r1)
    L_802236D4:
    lwz r0, 0xc(r1)
    stw r0, 0xc(r31)
    b L_802237B8
    L_802236E0:
    cmpwi r27, 0xd4
    bne L_8022374C
    lis r3, gTRKCPUState@ha
    addi r4, r1, 0x8
    addi r29, r3, gTRKCPUState@l
    addi r6, r1, 0xc
    lwz r3, 0x14(r29)
    lwz r0, 0x18(r29)
    lwz r7, 0x0(r3)
    lwz r3, 0x10(r29)
    clrlwi r5, r0, 24
    stw r7, 0x8(r1)
    bl fn_80222848
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_80223734
    cmpwi r30, 0x0
    beq L_80223734
    li r0, 0x1
    stw r0, 0xc(r1)
    L_80223734:
    lwz r3, 0xc(r1)
    lwz r0, 0x8(r1)
    stw r3, 0xc(r31)
    lwz r3, 0x14(r29)
    stw r0, 0x0(r3)
    b L_802237B8
    L_8022374C:
    lis r3, gTRKCPUState@ha
    subfic r0, r27, 0xd1
    addi r29, r3, gTRKCPUState@l
    addi r6, r1, 0xc
    lwz r28, 0x14(r29)
    cntlzw r0, r0
    lwz r3, 0x10(r29)
    srwi r8, r0, 5
    lwz r4, 0x18(r29)
    mr r5, r28
    li r7, 0x1
    bl fn_80222D3C
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_8022379C
    cmpwi r30, 0x0
    beq L_8022379C
    li r0, 0x1
    stw r0, 0xc(r1)
    L_8022379C:
    lwz r0, 0xc(r1)
    cmpwi r27, 0xd1
    stw r0, 0xc(r31)
    bne L_802237B8
    lwz r3, 0x18(r29)
    lwz r4, 0x0(r28)
    bl fn_8022300C
    L_802237B8:
    lis r4, gTRKCPUState@ha
    mr r3, r30
    addi r5, r4, gTRKCPUState@l
    lwz r4, 0x80(r5)
    addi r0, r4, 0x4
    stw r0, 0x80(r5)
    L_802237D0:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_802237E4(...) {
    nofralloc
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    lwz r3, 0x80(r3)
    blr
}

asm void fn_802237F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_80223814
    li r3, 0x703
    b L_80223898
    L_80223814:
    lis r6, lbl_8029C744@ha
    lis r5, lbl_8027D440@ha
    addi r31, r6, lbl_8029C744@l
    li r6, 0x1
    stw r3, 0xc(r31)
    addi r0, r5, lbl_8027D440@l
    li r3, 0x1
    stw r4, 0x10(r31)
    mr r4, r0
    stw r6, 0x4(r31)
    stw r6, 0x0(r31)
    crclr 6
    bl MWTRACE
    lis r3, gTRKCPUState@ha
    lwz r4, 0x4(r31)
    addi r3, r3, gTRKCPUState@l
    lwz r0, 0x1f8(r3)
    cmpwi r4, 0x0
    ori r0, r0, 0x400
    stw r0, 0x1f8(r3)
    beq L_80223870
    cmpwi r4, 0x10
    bne L_80223884
    L_80223870:
    lis r3, lbl_8029C744@ha
    addi r4, r3, lbl_8029C744@l
    lwz r3, 0x8(r4)
    subi r0, r3, 0x1
    stw r0, 0x8(r4)
    L_80223884:
    lis r3, gTRKState@ha
    li r0, 0x0
    addi r4, r3, gTRKState@l
    li r3, 0x0
    stw r0, 0x98(r4)
    L_80223898:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802238AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_802238CC
    li r3, 0x703
    b L_80223944
    L_802238CC:
    lis r5, lbl_8029C744@ha
    lis r4, lbl_8027D440@ha
    addi r31, r5, lbl_8029C744@l
    li r0, 0x1
    li r5, 0x0
    stw r3, 0x8(r31)
    addi r4, r4, lbl_8027D440@l
    li r3, 0x1
    stw r5, 0x4(r31)
    stw r0, 0x0(r31)
    crclr 6
    bl MWTRACE
    lis r3, gTRKCPUState@ha
    lwz r4, 0x4(r31)
    addi r3, r3, gTRKCPUState@l
    lwz r0, 0x1f8(r3)
    cmpwi r4, 0x0
    ori r0, r0, 0x400
    stw r0, 0x1f8(r3)
    beq L_80223924
    cmpwi r4, 0x10
    bne L_80223930
    L_80223924:
    lwz r3, 0x8(r31)
    subi r0, r3, 0x1
    stw r0, 0x8(r31)
    L_80223930:
    lis r3, gTRKState@ha
    li r0, 0x0
    addi r4, r3, gTRKState@l
    li r3, 0x0
    stw r0, 0x98(r4)
    L_80223944:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80223958(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x40
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    bl memset
    lis r3, gTRKExceptionStatus_8029C734@ha
    li r5, 0x40
    lwz r4, gTRKExceptionStatus_8029C734@l(r3)
    li r0, 0x91
    stw r5, 0xc(r1)
    addi r3, r1, 0x8
    stb r0, 0x10(r1)
    stw r4, 0x14(r1)
    bl fn_8022484C
    lis r3, gTRKExceptionStatus_8029C734@ha
    lwz r5, 0x8(r1)
    addi r4, r3, gTRKExceptionStatus_8029C734@l
    mr r3, r31
    lhz r0, 0x8(r4)
    addi r4, r1, 0xc
    stw r5, 0x18(r1)
    li r5, 0x40
    stw r0, 0x1c(r1)
    bl fn_80220E4C
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_802239DC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x40
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    mr r31, r3
    addi r3, r1, 0xc
    bl memset
    lis r3, gTRKCPUState@ha
    li r5, 0x40
    addi r3, r3, gTRKCPUState@l
    li r0, 0x90
    lwz r4, 0x80(r3)
    addi r3, r1, 0x8
    stw r5, 0xc(r1)
    stb r0, 0x10(r1)
    stw r4, 0x14(r1)
    bl fn_8022484C
    lis r3, gTRKCPUState@ha
    lwz r5, 0x8(r1)
    addi r4, r3, gTRKCPUState@l
    mr r3, r31
    lwz r0, 0x2f8(r4)
    addi r4, r1, 0xc
    stw r5, 0x18(r1)
    li r5, 0x40
    clrlwi r0, r0, 16
    stw r0, 0x1c(r1)
    bl fn_80220E4C
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void TRKTargetInterrupt(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    li r30, 0x0
    lwz r0, 0x0(r3)
    cmpwi r0, 0x5
    bge L_80223BDC
    cmpwi r0, 0x3
    bge L_80223A98
    b L_80223BDC
    L_80223A98:
    lis r3, lbl_8029C744@ha
    addi r4, r3, lbl_8029C744@l
    lwz r0, 0x0(r4)
    cmpwi r0, 0x0
    beq L_80223BB0
    lis r3, gTRKCPUState@ha
    li r5, 0x1
    addi r31, r3, gTRKCPUState@l
    lwz r0, 0x1f8(r31)
    rlwinm r0, r0, 0, 22, 20
    stw r0, 0x1f8(r31)
    beq L_80223B28
    lwz r0, 0x2f8(r31)
    clrlwi r0, r0, 16
    cmplwi r0, 0xd00
    bne L_80223B28
    lwz r0, 0x4(r4)
    cmpwi r0, 0x1
    beq L_80223B08
    bge L_80223B28
    cmpwi r0, 0x0
    bge L_80223AF4
    b L_80223B28
    L_80223AF4:
    lwz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80223B28
    li r5, 0x0
    b L_80223B28
    L_80223B08:
    lwz r3, 0x80(r31)
    lwz r0, 0xc(r4)
    cmplw r3, r0
    blt L_80223B28
    lwz r0, 0x10(r4)
    cmplw r3, r0
    bgt L_80223B28
    li r5, 0x0
    L_80223B28:
    cmpwi r5, 0x0
    beq L_80223B40
    lis r3, lbl_8029C744@ha
    li r0, 0x0
    stw r0, lbl_8029C744@l(r3)
    b L_80223BB0
    L_80223B40:
    lis r4, lbl_8029C744@ha
    li r0, 0x1
    addi r5, r4, lbl_8029C744@l
    lis r3, lbl_8027D440@ha
    stw r0, 0x0(r5)
    addi r4, r3, lbl_8027D440@l
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lis r3, lbl_8029C744@ha
    lwz r0, 0x1f8(r31)
    addi r3, r3, lbl_8029C744@l
    lwz r3, 0x4(r3)
    ori r0, r0, 0x400
    stw r0, 0x1f8(r31)
    cmpwi r3, 0x0
    beq L_80223B8C
    cmpwi r3, 0x10
    bne L_80223BA0
    L_80223B8C:
    lis r3, lbl_8029C744@ha
    addi r4, r3, lbl_8029C744@l
    lwz r3, 0x8(r4)
    subi r0, r3, 0x1
    stw r0, 0x8(r4)
    L_80223BA0:
    lis r3, gTRKState@ha
    li r0, 0x0
    addi r3, r3, gTRKState@l
    stw r0, 0x98(r3)
    L_80223BB0:
    lis r3, lbl_8029C744@ha
    lwz r0, lbl_8029C744@l(r3)
    cmpwi r0, 0x0
    bne L_80223BDC
    lis r3, gTRKState@ha
    li r0, 0x1
    addi r4, r3, gTRKState@l
    li r3, 0x90
    stw r0, 0x98(r4)
    bl fn_80222F74
    mr r30, r3
    L_80223BDC:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void TRKPostInterruptEvent(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, gTRKState@ha
    stw r0, 0x24(r1)
    addi r3, r3, gTRKState@l
    lwz r0, 0x9c(r3)
    cmpwi r0, 0x0
    beq L_80223C24
    li r0, 0x0
    stw r0, 0x9c(r3)
    b L_80223C94
    L_80223C24:
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    lwz r0, 0x2f8(r3)
    clrlwi r0, r0, 16
    cmpwi r0, 0xd00
    beq L_80223C4C
    bge L_80223C80
    cmpwi r0, 0x700
    beq L_80223C4C
    b L_80223C80
    L_80223C4C:
    lis r4, gTRKCPUState@ha
    addi r3, r1, 0x8
    addi r4, r4, gTRKCPUState@l
    lwz r4, 0x80(r4)
    bl fn_8022484C
    lwz r3, 0x8(r1)
    subis r0, r3, 0xfe0
    cmplwi r0, 0x0
    bne L_80223C78
    li r4, 0x5
    b L_80223C84
    L_80223C78:
    li r4, 0x3
    b L_80223C84
    L_80223C80:
    li r4, 0x4
    L_80223C84:
    addi r3, r1, 0xc
    bl fn_80220700
    addi r3, r1, 0xc
    bl fn_80220718
    L_80223C94:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80223CA4(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stmw r19, 0xfc(r1)
    mr r23, r4
    cmplwi r23, 0x1f
    mr r27, r3
    mr r24, r5
    mr r25, r6
    mr r26, r7
    ble L_80223CD8
    li r3, 0x701
    b L_802240C8
    L_80223CD8:
    lis r3, lbl_8027D3C8@ha
    lis r5, gTRKExceptionStatus_8029C734@ha
    addi r29, r3, lbl_8027D3C8@l
    lis r4, 0x7c99
    lwz r0, 0x0(r29)
    addi r31, r5, gTRKExceptionStatus_8029C734@l
    lwz r8, 0x4(r29)
    lis r3, 0x4e80
    lwz r7, 0x24(r29)
    subi r6, r4, 0x1d5a
    stw r0, 0xc4(r1)
    addi r0, r3, 0x20
    lwz r19, 0x0(r31)
    li r30, 0x0
    lwz r22, 0xc(r31)
    lis r5, 0x9083
    stw r8, 0xc8(r1)
    addi r3, r1, 0xc4
    lwz r20, 0x4(r31)
    li r4, 0x28
    stw r7, 0xe8(r1)
    lwz r21, 0x8(r31)
    lwz r28, 0x8(r29)
    lwz r12, 0xc(r29)
    lwz r11, 0x10(r29)
    lwz r10, 0x14(r29)
    lwz r9, 0x18(r29)
    lwz r8, 0x1c(r29)
    lwz r7, 0x20(r29)
    stw r19, 0x14(r1)
    stw r20, 0x18(r1)
    stw r21, 0x1c(r1)
    stw r22, 0x20(r1)
    stb r30, 0xd(r31)
    stw r28, 0xcc(r1)
    stw r12, 0xd0(r1)
    stw r11, 0xd4(r1)
    stw r10, 0xd8(r1)
    stw r9, 0xdc(r1)
    stw r8, 0xe0(r1)
    stw r7, 0xe4(r1)
    stw r6, 0xc4(r1)
    stw r5, 0xc8(r1)
    stw r0, 0xe8(r1)
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0xc4
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    lis r3, lbl_8027D3C8@ha
    lwz r5, 0x8(r1)
    addi r29, r3, lbl_8027D3C8@l
    lis r4, 0x7c99
    lwz r8, 0x0(r29)
    lis r3, 0x4e80
    lwz r0, 0x4(r29)
    oris r30, r5, 0xa000
    lwz r7, 0x24(r29)
    subi r5, r4, 0x1c5a
    stw r0, 0xa0(r1)
    addi r0, r3, 0x20
    lwz r28, 0x8(r29)
    lis r6, 0x8083
    stw r8, 0x9c(r1)
    addi r3, r1, 0x9c
    lwz r12, 0xc(r29)
    li r4, 0x28
    stw r7, 0xc0(r1)
    lwz r11, 0x10(r29)
    lwz r10, 0x14(r29)
    lwz r9, 0x18(r29)
    lwz r8, 0x1c(r29)
    lwz r7, 0x20(r29)
    stw r30, 0x8(r1)
    stw r28, 0xa4(r1)
    stw r12, 0xa8(r1)
    stw r11, 0xac(r1)
    stw r10, 0xb0(r1)
    stw r9, 0xb4(r1)
    stw r8, 0xb8(r1)
    stw r7, 0xbc(r1)
    stw r6, 0x9c(r1)
    stw r5, 0xa0(r1)
    stw r0, 0xc0(r1)
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x9c
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    lis r3, lbl_8027D3C8@ha
    lis r4, 0x7c91
    addi r29, r3, lbl_8027D3C8@l
    lis r3, 0x4e80
    lwz r8, 0x0(r29)
    li r30, 0x0
    lwz r6, 0x4(r29)
    subi r5, r4, 0x1c5a
    lwz r7, 0x24(r29)
    addi r0, r3, 0x20
    stw r6, 0x78(r1)
    lis r6, 0x8083
    lwz r28, 0x8(r29)
    addi r3, r1, 0x74
    stw r8, 0x74(r1)
    li r4, 0x28
    lwz r12, 0xc(r29)
    stw r7, 0x98(r1)
    lwz r11, 0x10(r29)
    lwz r10, 0x14(r29)
    lwz r9, 0x18(r29)
    lwz r8, 0x1c(r29)
    lwz r7, 0x20(r29)
    stw r30, 0x8(r1)
    stw r28, 0x7c(r1)
    stw r12, 0x80(r1)
    stw r11, 0x84(r1)
    stw r10, 0x88(r1)
    stw r9, 0x8c(r1)
    stw r8, 0x90(r1)
    stw r7, 0x94(r1)
    stw r6, 0x74(r1)
    stw r5, 0x78(r1)
    stw r0, 0x98(r1)
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x74
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    li r0, 0x0
    slwi r30, r27, 21
    stw r0, 0x0(r25)
    addi r29, r1, 0x4c
    addi r28, r1, 0x24
    li r3, 0x0
    b L_80224078
    L_80223F0C:
    cmpwi r26, 0x0
    beq L_80223FBC
    lis r3, lbl_8027D3F0@ha
    lwzu r12, lbl_8027D3F0@l(r3)
    oris r0, r30, 0xe003
    lwz r11, 0x4(r3)
    lwz r10, 0x8(r3)
    lwz r9, 0xc(r3)
    lwz r8, 0x10(r3)
    lwz r7, 0x14(r3)
    lwz r6, 0x18(r3)
    lwz r5, 0x1c(r3)
    lwz r4, 0x20(r3)
    lwz r3, 0x24(r3)
    stw r12, 0x4c(r1)
    stw r11, 0x50(r1)
    stw r10, 0x54(r1)
    stw r9, 0x58(r1)
    stw r8, 0x5c(r1)
    stw r7, 0x60(r1)
    stw r6, 0x64(r1)
    stw r5, 0x68(r1)
    stw r4, 0x6c(r1)
    stw r3, 0x70(r1)
    beq L_80223F74
    oris r0, r30, 0xf003
    L_80223F74:
    lis r3, 0x4e80
    stw r0, 0x4c(r1)
    addi r0, r3, 0x20
    mr r3, r29
    stw r0, 0x70(r1)
    li r4, 0x28
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x4c
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0xc
    mtctr r12
    bctrl
    lwz r5, 0xc(r1)
    mr r3, r24
    lwz r6, 0x10(r1)
    bl fn_80220EB4
    b L_80224064
    L_80223FBC:
    mr r3, r24
    addi r4, r1, 0xc
    bl fn_80220C68
    lis r3, lbl_8027D3F0@ha
    lwzu r12, lbl_8027D3F0@l(r3)
    cmpwi r26, 0x0
    oris r0, r30, 0xe003
    lwz r11, 0x4(r3)
    lwz r10, 0x8(r3)
    lwz r9, 0xc(r3)
    lwz r8, 0x10(r3)
    lwz r7, 0x14(r3)
    lwz r6, 0x18(r3)
    lwz r5, 0x1c(r3)
    lwz r4, 0x20(r3)
    lwz r3, 0x24(r3)
    stw r12, 0x24(r1)
    stw r11, 0x28(r1)
    stw r10, 0x2c(r1)
    stw r9, 0x30(r1)
    stw r8, 0x34(r1)
    stw r7, 0x38(r1)
    stw r6, 0x3c(r1)
    stw r5, 0x40(r1)
    stw r4, 0x44(r1)
    stw r3, 0x48(r1)
    beq L_8022402C
    oris r0, r30, 0xf003
    L_8022402C:
    lis r3, 0x4e80
    stw r0, 0x24(r1)
    addi r0, r3, 0x20
    mr r3, r28
    stw r0, 0x48(r1)
    li r4, 0x28
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x24
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0xc
    mtctr r12
    bctrl
    li r3, 0x0
    L_80224064:
    lwz r4, 0x0(r25)
    addis r30, r30, 0x20
    addi r27, r27, 0x1
    addi r0, r4, 0x8
    stw r0, 0x0(r25)
    L_80224078:
    cmplw r27, r23
    bgt L_80224088
    cmpwi r3, 0x0
    beq L_80223F0C
    L_80224088:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_802240A0
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r25)
    L_802240A0:
    lis r4, gTRKExceptionStatus_8029C734@ha
    lwz r6, 0x14(r1)
    addi r7, r4, gTRKExceptionStatus_8029C734@l
    lwz r5, 0x18(r1)
    lwz r4, 0x1c(r1)
    lwz r0, 0x20(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_802240C8:
    lmw r19, 0xfc(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_802240DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x60
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r6
    ble L_80224104
    li r3, 0x701
    b L_80224234
    L_80224104:
    lis r6, gTRKExceptionStatus_8029C734@ha
    li r0, 0x0
    addi r31, r6, gTRKExceptionStatus_8029C734@l
    cmplw r3, r4
    lwz r6, 0xc(r31)
    lwz r10, 0x0(r31)
    lwz r9, 0x4(r31)
    lwz r8, 0x8(r31)
    stb r0, 0xd(r31)
    stw r10, 0x8(r1)
    stw r9, 0xc(r1)
    stw r8, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x0(r30)
    bgt L_802241F4
    subf r4, r3, r4
    lis r8, gTRKCPUState@ha
    addi r0, r4, 0x1
    lwz r4, 0x0(r30)
    slwi r6, r0, 2
    cmpwi r7, 0x0
    add r4, r4, r6
    addi r7, r8, gTRKCPUState@l
    slwi r3, r3, 2
    stw r4, 0x0(r30)
    add r4, r7, r3
    addi r4, r4, 0x1a8
    beq L_80224184
    mr r3, r5
    mr r5, r0
    bl fn_80220D50
    b L_802241F4
    L_80224184:
    addi r3, r7, 0x1ec
    cmplw r4, r3
    bgt L_802241B0
    subi r6, r6, 0x4
    addi r3, r7, 0x1e8
    add r6, r4, r6
    cmplw r6, r3
    blt L_802241B0
    lis r3, gTRKRestoreFlags@ha
    li r6, 0x1
    stb r6, gTRKRestoreFlags@l(r3)
    L_802241B0:
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    addi r6, r3, 0x278
    cmplw r4, r6
    bgt L_802241E8
    slwi r3, r0, 2
    subi r3, r3, 0x4
    add r3, r4, r3
    cmplw r3, r6
    blt L_802241E8
    lis r3, gTRKRestoreFlags@ha
    li r6, 0x1
    addi r3, r3, gTRKRestoreFlags@l
    stb r6, 0x1(r3)
    L_802241E8:
    mr r3, r5
    mr r5, r0
    bl fn_80220AE0
    L_802241F4:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_8022420C
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r30)
    L_8022420C:
    lis r4, gTRKExceptionStatus_8029C734@ha
    lwz r6, 0x8(r1)
    addi r7, r4, gTRKExceptionStatus_8029C734@l
    lwz r5, 0xc(r1)
    lwz r4, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_80224234:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022424C(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stmw r20, 0xc0(r1)
    mr r28, r4
    cmplwi r28, 0x21
    mr r20, r3
    mr r29, r5
    mr r30, r6
    mr r31, r7
    ble L_80224280
    li r3, 0x701
    b L_80224744
    L_80224280:
    lis r3, gTRKExceptionStatus_8029C734@ha
    li r0, 0x0
    addi r27, r3, gTRKExceptionStatus_8029C734@l
    lwz r3, 0xc(r27)
    lwz r6, 0x0(r27)
    lwz r5, 0x4(r27)
    lwz r4, 0x8(r27)
    stw r6, 0x10(r1)
    stw r5, 0x14(r1)
    stw r4, 0x18(r1)
    stw r3, 0x1c(r1)
    stb r0, 0xd(r27)
    bl fn_802230FC
    ori r3, r3, 0x2000
    bl fn_80223104
    li r0, 0x0
    mr r21, r20
    stw r0, 0x0(r30)
    slwi r26, r20, 21
    addi r25, r1, 0x98
    addi r24, r1, 0x48
    addi r23, r1, 0x70
    addi r22, r1, 0x20
    li r3, 0x0
    b L_802246F4
    L_802242E4:
    cmpwi r31, 0x0
    beq L_802244E4
    lis r3, lbl_8027D418@ha
    cmplwi r21, 0x20
    addi r12, r3, lbl_8027D418@l
    lwz r11, 0x0(r12)
    lwz r10, 0x4(r12)
    lwz r9, 0x8(r12)
    lwz r8, 0xc(r12)
    lwz r7, 0x10(r12)
    lwz r6, 0x14(r12)
    lwz r5, 0x18(r12)
    lwz r4, 0x1c(r12)
    lwz r3, 0x20(r12)
    lwz r0, 0x24(r12)
    stw r11, 0x98(r1)
    stw r10, 0x9c(r1)
    stw r9, 0xa0(r1)
    stw r8, 0xa4(r1)
    stw r7, 0xa8(r1)
    stw r6, 0xac(r1)
    stw r5, 0xb0(r1)
    stw r4, 0xb4(r1)
    stw r3, 0xb8(r1)
    stw r0, 0xbc(r1)
    bge L_80224394
    cmpwi r31, 0x0
    oris r0, r26, 0xc803
    beq L_8022435C
    oris r0, r26, 0xd803
    L_8022435C:
    lis r3, 0x4e80
    stw r0, 0x98(r1)
    addi r0, r3, 0x20
    mr r3, r25
    stw r0, 0xbc(r1)
    li r4, 0x28
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x98
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    b L_802244D0
    L_80224394:
    bne L_802243D8
    cmpwi r31, 0x0
    beq L_802243AC
    addi r3, r1, 0x8
    bl fn_80223490
    b L_802243B4
    L_802243AC:
    addi r3, r1, 0x8
    bl fn_802234B4
    L_802243B4:
    lwz r4, 0x8(r1)
    li r0, 0x0
    lwz r5, 0xc(r1)
    li r3, -0x1
    and r0, r4, r0
    and r3, r5, r3
    stw r0, 0x8(r1)
    stw r3, 0xc(r1)
    b L_802244D0
    L_802243D8:
    cmplwi r21, 0x21
    bne L_802244D0
    cmpwi r31, 0x0
    bne L_802243F0
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    L_802243F0:
    lis r3, lbl_8027D3C8@ha
    cmpwi r31, 0x0
    addi r12, r3, lbl_8027D3C8@l
    lwz r11, 0x0(r12)
    lwz r10, 0x4(r12)
    lwz r9, 0x8(r12)
    lwz r8, 0xc(r12)
    lwz r7, 0x10(r12)
    lwz r6, 0x14(r12)
    lwz r5, 0x18(r12)
    lwz r4, 0x1c(r12)
    lwz r3, 0x20(r12)
    lwz r0, 0x24(r12)
    stw r11, 0x48(r1)
    stw r10, 0x4c(r1)
    stw r9, 0x50(r1)
    stw r8, 0x54(r1)
    stw r7, 0x58(r1)
    stw r6, 0x5c(r1)
    stw r5, 0x60(r1)
    stw r4, 0x64(r1)
    stw r3, 0x68(r1)
    stw r0, 0x6c(r1)
    beq L_80224468
    lis r3, 0x7c9f
    lis r0, 0x9083
    subi r3, r3, 0x55a
    stw r0, 0x4c(r1)
    stw r3, 0x48(r1)
    b L_8022447C
    L_80224468:
    lis r3, 0x7c9f
    lis r4, 0x8083
    subi r0, r3, 0x45a
    stw r4, 0x48(r1)
    stw r0, 0x4c(r1)
    L_8022447C:
    lis r4, 0x4e80
    mr r3, r24
    addi r0, r4, 0x20
    li r4, 0x28
    stw r0, 0x6c(r1)
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x48
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    cmpwi r31, 0x0
    beq L_802244D0
    lwz r3, 0x8(r1)
    li r4, 0x0
    li r0, -0x1
    and r3, r3, r0
    and r0, r4, r4
    stw r3, 0xc(r1)
    stw r0, 0x8(r1)
    L_802244D0:
    lwz r5, 0x8(r1)
    mr r3, r29
    lwz r6, 0xc(r1)
    bl fn_80220EB4
    b L_802246E0
    L_802244E4:
    mr r3, r29
    addi r4, r1, 0x8
    bl fn_80220C68
    lis r3, lbl_8027D418@ha
    cmplwi r21, 0x20
    addi r12, r3, lbl_8027D418@l
    li r20, 0x0
    lwz r11, 0x0(r12)
    lwz r10, 0x4(r12)
    lwz r9, 0x8(r12)
    lwz r8, 0xc(r12)
    lwz r7, 0x10(r12)
    lwz r6, 0x14(r12)
    lwz r5, 0x18(r12)
    lwz r4, 0x1c(r12)
    lwz r3, 0x20(r12)
    lwz r0, 0x24(r12)
    stw r11, 0x70(r1)
    stw r10, 0x74(r1)
    stw r9, 0x78(r1)
    stw r8, 0x7c(r1)
    stw r7, 0x80(r1)
    stw r6, 0x84(r1)
    stw r5, 0x88(r1)
    stw r4, 0x8c(r1)
    stw r3, 0x90(r1)
    stw r0, 0x94(r1)
    bge L_802245A0
    cmpwi r31, 0x0
    oris r0, r26, 0xc803
    beq L_80224564
    oris r0, r26, 0xd803
    L_80224564:
    lis r3, 0x4e80
    stw r0, 0x70(r1)
    addi r0, r3, 0x20
    mr r3, r23
    stw r0, 0x94(r1)
    li r4, 0x28
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x70
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    li r20, 0x0
    b L_802246DC
    L_802245A0:
    bne L_802245E4
    cmpwi r31, 0x0
    beq L_802245B8
    addi r3, r1, 0x8
    bl fn_80223490
    b L_802245C0
    L_802245B8:
    addi r3, r1, 0x8
    bl fn_802234B4
    L_802245C0:
    lwz r4, 0x8(r1)
    li r0, 0x0
    lwz r5, 0xc(r1)
    li r3, -0x1
    and r0, r4, r0
    and r3, r5, r3
    stw r0, 0x8(r1)
    stw r3, 0xc(r1)
    b L_802246DC
    L_802245E4:
    cmplwi r21, 0x21
    bne L_802246DC
    cmpwi r31, 0x0
    bne L_802245FC
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    L_802245FC:
    lis r3, lbl_8027D3C8@ha
    cmpwi r31, 0x0
    addi r12, r3, lbl_8027D3C8@l
    lwz r11, 0x0(r12)
    lwz r10, 0x4(r12)
    lwz r9, 0x8(r12)
    lwz r8, 0xc(r12)
    lwz r7, 0x10(r12)
    lwz r6, 0x14(r12)
    lwz r5, 0x18(r12)
    lwz r4, 0x1c(r12)
    lwz r3, 0x20(r12)
    lwz r0, 0x24(r12)
    stw r11, 0x20(r1)
    stw r10, 0x24(r1)
    stw r9, 0x28(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r5, 0x38(r1)
    stw r4, 0x3c(r1)
    stw r3, 0x40(r1)
    stw r0, 0x44(r1)
    beq L_80224674
    lis r3, 0x7c9f
    lis r0, 0x9083
    subi r3, r3, 0x55a
    stw r0, 0x24(r1)
    stw r3, 0x20(r1)
    b L_80224688
    L_80224674:
    lis r3, 0x7c9f
    lis r4, 0x8083
    subi r0, r3, 0x45a
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    L_80224688:
    lis r4, 0x4e80
    mr r3, r22
    addi r0, r4, 0x20
    li r4, 0x28
    stw r0, 0x44(r1)
    bl fn_8022300C
    lis r3, lbl_8033AED4@ha
    addi r12, r1, 0x20
    addi r4, r3, lbl_8033AED4@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    cmpwi r31, 0x0
    li r20, 0x0
    beq L_802246DC
    lwz r4, 0x8(r1)
    li r3, -0x1
    and r0, r20, r20
    and r3, r4, r3
    stw r0, 0x8(r1)
    stw r3, 0xc(r1)
    L_802246DC:
    mr r3, r20
    L_802246E0:
    lwz r4, 0x0(r30)
    addis r26, r26, 0x20
    addi r21, r21, 0x1
    addi r0, r4, 0x8
    stw r0, 0x0(r30)
    L_802246F4:
    cmplw r21, r28
    bgt L_80224704
    cmpwi r3, 0x0
    beq L_802242E4
    L_80224704:
    lbz r0, 0xd(r27)
    cmplwi r0, 0x0
    beq L_8022471C
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r30)
    L_8022471C:
    lis r4, gTRKExceptionStatus_8029C734@ha
    lwz r6, 0x10(r1)
    addi r7, r4, gTRKExceptionStatus_8029C734@l
    lwz r5, 0x14(r1)
    lwz r4, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_80224744:
    lmw r20, 0xc0(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80224758(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    ble L_80224780
    li r3, 0x701
    b L_80224834
    L_80224780:
    lis r6, gTRKExceptionStatus_8029C734@ha
    subf r4, r3, r4
    addi r30, r6, gTRKExceptionStatus_8029C734@l
    lis r6, gTRKCPUState@ha
    lwz r9, 0xc(r30)
    li r8, 0x0
    addi r12, r4, 0x1
    lwz r11, 0x0(r30)
    lwz r10, 0x4(r30)
    cmpwi r7, 0x0
    lwz r7, 0x8(r30)
    slwi r0, r12, 2
    stb r8, 0xd(r30)
    slwi r4, r3, 2
    addi r3, r6, gTRKCPUState@l
    stw r11, 0x8(r1)
    add r4, r3, r4
    stw r10, 0xc(r1)
    stw r7, 0x10(r1)
    stw r9, 0x14(r1)
    stw r0, 0x0(r31)
    beq L_802247E8
    mr r3, r5
    mr r5, r12
    bl fn_80220D50
    b L_802247F4
    L_802247E8:
    mr r3, r5
    mr r5, r12
    bl fn_80220AE0
    L_802247F4:
    lbz r0, 0xd(r30)
    cmplwi r0, 0x0
    beq L_8022480C
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r31)
    L_8022480C:
    lis r4, gTRKExceptionStatus_8029C734@ha
    lwz r6, 0x8(r1)
    addi r7, r4, gTRKExceptionStatus_8029C734@l
    lwz r5, 0xc(r1)
    lwz r4, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_80224834:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8022484C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r7, 0x1
    stw r0, 0x14(r1)
    li r0, 0x4
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80224898
    cmpwi r3, 0x0
    bne L_80224888
    lwz r0, 0x8(r1)
    cmplwi r0, 0x4
    beq L_80224888
    li r3, 0x700
    L_80224888:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80224898(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, gTRKExceptionStatus_8029C734@ha
    stw r0, 0x44(r1)
    li r0, 0x0
    stmw r25, 0x24(r1)
    addi r31, r6, gTRKExceptionStatus_8029C734@l
    mr r27, r4
    mr r28, r5
    mr r26, r3
    mr r29, r7
    mr r3, r27
    lwz r4, 0xc(r31)
    lwz r8, 0x0(r31)
    lwz r6, 0x4(r31)
    lwz r5, 0x8(r31)
    stw r8, 0x8(r1)
    stw r6, 0xc(r1)
    stw r5, 0x10(r1)
    stw r4, 0x14(r1)
    stb r0, 0xd(r31)
    bl fn_802255E4
    cntlzw r0, r29
    lwz r4, 0x0(r28)
    mr r25, r3
    srwi r5, r0, 5
    bl fn_802249E4
    mr. r30, r3
    beq L_80224918
    li r0, 0x0
    stw r0, 0x0(r28)
    b L_8022498C
    L_80224918:
    bl fn_802230FC
    lis r4, gTRKCPUState@ha
    cmpwi r29, 0x0
    addi r4, r4, gTRKCPUState@l
    mr r8, r3
    lwz r0, 0x1f8(r4)
    rlwinm r0, r0, 0, 27, 27
    or r7, r8, r0
    beq L_80224954
    lwz r5, 0x0(r28)
    mr r3, r26
    mr r4, r25
    mr r6, r8
    bl fn_8022310C
    b L_8022498C
    L_80224954:
    lwz r5, 0x0(r28)
    mr r3, r25
    mr r4, r26
    mr r6, r7
    mr r7, r8
    bl fn_8022310C
    lwz r4, 0x0(r28)
    mr r3, r25
    bl fn_8022300C
    cmplw r27, r25
    beq L_8022498C
    lwz r4, 0x0(r28)
    mr r3, r27
    bl fn_8022300C
    L_8022498C:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_802249A4
    li r0, 0x0
    li r30, 0x702
    stw r0, 0x0(r28)
    L_802249A4:
    lis r3, gTRKExceptionStatus_8029C734@ha
    lwz r6, 0x8(r1)
    addi r7, r3, gTRKExceptionStatus_8029C734@l
    lwz r5, 0xc(r1)
    lwz r4, 0x10(r1)
    mr r3, r30
    lwz r0, 0x14(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_802249E4(...) {
    nofralloc
    L_802249E4:
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    add r27, r4, r3
    subi r27, r27, 0x1
    mr r26, r5
    cmplw r27, r3
    li r5, 0x700
    bge L_80224A14
    li r3, 0x700
    b L_80224C74
    L_80224A14:
    lis r4, lbl_8027D3B8@ha
    li r6, 0x0
    addi r31, r4, lbl_8027D3B8@l
    lwz r0, 0x4(r31)
    cmplw r3, r0
    bgt L_80224C70
    lwz r0, 0x0(r31)
    cmplw r27, r0
    blt L_80224C70
    cmpwi r26, 0x0
    bne L_80224A54
    slwi r0, r6, 4
    add r4, r31, r0
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq L_80224A78
    L_80224A54:
    cmpwi r26, 0x1
    bne L_80224A80
    lis r4, lbl_8027D3B8@ha
    slwi r0, r6, 4
    addi r4, r4, lbl_8027D3B8@l
    add r4, r4, r0
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    bne L_80224A80
    L_80224A78:
    li r5, 0x700
    b L_80224C70
    L_80224A80:
    lis r4, lbl_8027D3B8@ha
    slwi r29, r6, 4
    addi r4, r4, lbl_8027D3B8@l
    li r5, 0x0
    lwzx r0, r4, r29
    cmplw r3, r0
    bge L_80224B7C
    subf r0, r3, r0
    li r6, 0x700
    add r30, r0, r3
    subi r30, r30, 0x1
    cmplw r30, r3
    bge L_80224AB8
    b L_80224B78
    L_80224AB8:
    lwz r0, 0x4(r31)
    li r5, 0x0
    cmplw r3, r0
    bgt L_80224B78
    lwz r0, 0x0(r31)
    cmplw r30, r0
    blt L_80224B78
    cmpwi r26, 0x0
    bne L_80224AF0
    slwi r0, r5, 4
    add r4, r4, r0
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq L_80224B14
    L_80224AF0:
    cmpwi r26, 0x1
    bne L_80224B1C
    lis r4, lbl_8027D3B8@ha
    slwi r0, r5, 4
    addi r4, r4, lbl_8027D3B8@l
    add r4, r4, r0
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    bne L_80224B1C
    L_80224B14:
    li r6, 0x700
    b L_80224B78
    L_80224B1C:
    lis r4, lbl_8027D3B8@ha
    slwi r28, r5, 4
    addi r4, r4, lbl_8027D3B8@l
    li r6, 0x0
    lwzx r0, r4, r28
    cmplw r3, r0
    bge L_80224B48
    mr r5, r26
    subf r4, r3, r0
    bl fn_802249E4
    mr r6, r3
    L_80224B48:
    cmpwi r6, 0x0
    bne L_80224B78
    lis r3, lbl_8027D3B8@ha
    addi r0, r3, lbl_8027D3B8@l
    add r3, r0, r28
    lwz r3, 0x4(r3)
    cmplw r30, r3
    ble L_80224B78
    mr r5, r26
    subf r4, r3, r30
    bl fn_802249E4
    mr r6, r3
    L_80224B78:
    mr r5, r6
    L_80224B7C:
    cmpwi r5, 0x0
    bne L_80224C70
    lis r3, lbl_8027D3B8@ha
    addi r4, r3, lbl_8027D3B8@l
    addi r28, r4, 0x4
    lwzx r3, r28, r29
    cmplw r27, r3
    ble L_80224C70
    subf r0, r3, r27
    li r6, 0x700
    add r30, r0, r3
    subi r30, r30, 0x1
    cmplw r30, r3
    bge L_80224BB8
    b L_80224C6C
    L_80224BB8:
    lwz r0, 0x4(r31)
    li r5, 0x0
    cmplw r3, r0
    bgt L_80224C6C
    lwz r0, 0x0(r31)
    cmplw r30, r0
    blt L_80224C6C
    cmpwi r26, 0x0
    bne L_80224BF0
    slwi r0, r5, 4
    add r4, r4, r0
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq L_80224C14
    L_80224BF0:
    cmpwi r26, 0x1
    bne L_80224C1C
    lis r4, lbl_8027D3B8@ha
    slwi r0, r5, 4
    addi r4, r4, lbl_8027D3B8@l
    add r4, r4, r0
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    bne L_80224C1C
    L_80224C14:
    li r6, 0x700
    b L_80224C6C
    L_80224C1C:
    lis r4, lbl_8027D3B8@ha
    slwi r27, r5, 4
    addi r4, r4, lbl_8027D3B8@l
    li r6, 0x0
    lwzx r0, r4, r27
    cmplw r3, r0
    bge L_80224C48
    mr r5, r26
    subf r4, r3, r0
    bl fn_802249E4
    mr r6, r3
    L_80224C48:
    cmpwi r6, 0x0
    bne L_80224C6C
    lwzx r3, r28, r27
    cmplw r30, r3
    ble L_80224C6C
    mr r5, r26
    subf r4, r3, r30
    bl fn_802249E4
    mr r6, r3
    L_80224C6C:
    mr r5, r6
    L_80224C70:
    mr r3, r5
    L_80224C74:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

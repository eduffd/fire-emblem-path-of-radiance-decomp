extern void fn_802316A4(...);
extern void fn_802316AC(...);
extern void fn_802316B4(...);
extern void TRKInterruptHandler(...);
extern void TRKExceptionHandler(...);
extern void TRKSwapAndGo(...);
extern void TRKInterruptHandlerEnableInterrupts(...);
extern void fn_80231A38(...);
extern void fn_80231A5C(...);
extern void fn_80231A80(...);
extern void TRKTargetSetInputPendingPtr(...);
extern void fn_80231B54(...);
extern void TRKTargetSetStopped(...);
extern void TRKTargetStopped(...);
extern void TRKTargetSupportRequest(...);
extern void fn_80231D8C(...);
extern void fn_80231D9C(...);
extern void fn_80231E54(...);
extern void fn_80231F00(...);
extern void fn_80231F84(...);
extern void TRKTargetInterrupt(...);
extern void TRKPostInterruptEvent(...);
extern void fn_8023224C(...);
extern void fn_80232684(...);
extern void fn_802327F4(...);
extern void fn_80232D00(...);
extern void fn_80232DF4(...);
extern void fn_80232E40(...);
extern void fn_80232F8C(...);
extern void MWTRACE(...);
extern void TRKRestoreExtended1Block(...);
extern void TRKSaveExtended1Block(...);
extern void TRKUARTInterruptHandler(...);
extern unsigned char TRK_saved_exceptionID_8034ACE8;
extern void fn_8022ECA8(...);
extern void fn_8022ECC0(...);
extern void fn_8022F088(...);
extern void fn_8022F210(...);
extern void fn_8022F2F8(...);
extern void fn_8022F3F4(...);
extern void fn_8022F45C(...);
extern void fn_80230DF0(...);
extern void fn_80230F00(...);
extern void fn_80230FE8(...);
extern void fn_802312E4(...);
extern void fn_8023151C(...);
extern void fn_802315B4(...);
extern void fn_802336EC(...);
extern void fn_802338D8(...);
extern void fn_80233B84(...);
extern unsigned char gTRKCPUState;
extern unsigned char gTRKExceptionStatus_802A8A54;
extern unsigned char gTRKRestoreFlags;
extern unsigned char gTRKSaveState;
extern unsigned char gTRKState;
extern unsigned char lbl_8028C638;
extern unsigned char lbl_8028C648;
extern unsigned char lbl_8028C670;
extern unsigned char lbl_8028C698;
extern unsigned char lbl_8028C6C0;
extern unsigned char lbl_802A8A64;
extern unsigned char lbl_8034B254;
extern void memset(...);

asm void fn_802316A4(...) {
    nofralloc
    mfmsr r3
    blr
}

asm void fn_802316AC(...) {
    nofralloc
    mtmsr r3
    blr
}

asm void fn_802316B4(...) {
    nofralloc
    mfmsr r8
    li r10, 0x0
    L_802316BC:
    cmpw r10, r5
    beq L_802316E4
    mtmsr r7
    sync
    lbzx r9, r10, r4
    mtmsr r6
    sync
    stbx r9, r10, r3
    addi r10, r10, 0x1
    b L_802316BC
    L_802316E4:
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
    lis r2, TRK_saved_exceptionID_8034ACE8@h
    ori r2, r2, TRK_saved_exceptionID_8034ACE8@l
    sth r3, 0x0(r2)
    cmpwi r3, 0x500
    bne L_802317B8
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
    beq L_8023179C
    lis r2, gTRKExceptionStatus_802A8A54@h
    ori r2, r2, gTRKExceptionStatus_802A8A54@l
    lbz r2, 0xc(r2)
    cmpwi r2, 0x1
    beq L_8023179C
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b L_802317B8
    L_8023179C:
    lis r2, gTRKSaveState@h
    ori r2, r2, gTRKSaveState@l
    lwz r3, 0x88(r2)
    mtcrf 255, r3
    lwz r3, 0xc(r2)
    lwz r2, 0x8(r2)
    rfi
    L_802317B8:
    lis r2, TRK_saved_exceptionID_8034ACE8@h
    ori r2, r2, TRK_saved_exceptionID_8034ACE8@l
    lhz r3, 0x0(r2)
    lis r2, gTRKExceptionStatus_802A8A54@h
    ori r2, r2, gTRKExceptionStatus_802A8A54@l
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
    lis r2, gTRKExceptionStatus_802A8A54@h
    ori r2, r2, gTRKExceptionStatus_802A8A54@l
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
    lis r2, gTRKExceptionStatus_802A8A54@h
    ori r2, r2, gTRKExceptionStatus_802A8A54@l
    sth r3, 0x8(r2)
    mfsrr0 r3
    stw r3, 0x0(r2)
    lhz r3, 0x8(r2)
    cmpwi r3, 0x200
    beq L_802318F0
    cmpwi r3, 0x300
    beq L_802318F0
    cmpwi r3, 0x400
    beq L_802318F0
    cmpwi r3, 0x600
    beq L_802318F0
    cmpwi r3, 0x700
    beq L_802318F0
    cmpwi r3, 0x800
    beq L_802318F0
    cmpwi r3, 0x1000
    beq L_802318F0
    cmpwi r3, 0x1100
    beq L_802318F0
    cmpwi r3, 0x1200
    beq L_802318F0
    cmpwi r3, 0x1300
    beq L_802318F0
    b L_802318FC
    L_802318F0:
    mfsrr0 r3
    addi r3, r3, 0x4
    mtsrr0 r3
    L_802318FC:
    lis r2, gTRKExceptionStatus_802A8A54@h
    ori r2, r2, gTRKExceptionStatus_802A8A54@l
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
    beq L_8023199C
    lis r2, gTRKState@h
    ori r2, r2, gTRKState@l
    li r3, 0x1
    stb r3, 0x9c(r2)
    b TRKInterruptHandlerEnableInterrupts
    L_8023199C:
    lis r2, gTRKExceptionStatus_802A8A54@h
    ori r2, r2, gTRKExceptionStatus_802A8A54@l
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

asm void fn_80231A38(...) {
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

asm void fn_80231A5C(...) {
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

asm void fn_80231A80(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r7, gTRKExceptionStatus_802A8A54@ha
    cmpwi r6, 0x0
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    addi r31, r7, gTRKExceptionStatus_802A8A54@l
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
    beq L_80231AE0
    bl fn_802338D8
    b L_80231AE4
    L_80231AE0:
    bl fn_802336EC
    L_80231AE4:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_80231AFC
    li r0, 0x0
    li r30, 0x702
    stw r0, 0x0(r29)
    L_80231AFC:
    lis r3, gTRKExceptionStatus_802A8A54@ha
    lwz r6, 0x8(r1)
    addi r7, r3, gTRKExceptionStatus_802A8A54@l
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

asm void fn_80231B54(...) {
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
    beq L_80231BEC
    cmpwi r27, 0xd0
    beq L_80231BEC
    cmpwi r27, 0xd2
    beq L_80231BEC
    cmpwi r27, 0xd3
    beq L_80231BEC
    cmpwi r27, 0xd4
    beq L_80231BEC
    addi r3, r1, 0x10
    li r4, 0x4
    bl fn_8022ECA8
    addi r3, r1, 0x10
    bl fn_8022ECC0
    li r3, 0x0
    b L_80231D78
    L_80231BEC:
    cmpwi r27, 0xd2
    bne L_80231C40
    lis r3, gTRKCPUState@ha
    addi r6, r1, 0xc
    addi r4, r3, gTRKCPUState@l
    lwz r0, 0x14(r4)
    lwz r3, 0x10(r4)
    lwz r5, 0x18(r4)
    clrlwi r4, r0, 24
    bl fn_80230FE8
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_80231C34
    cmpwi r30, 0x0
    beq L_80231C34
    li r0, 0x1
    stw r0, 0xc(r1)
    L_80231C34:
    lwz r0, 0xc(r1)
    stw r0, 0xc(r31)
    b L_80231D60
    L_80231C40:
    cmpwi r27, 0xd3
    bne L_80231C88
    lis r3, gTRKCPUState@ha
    addi r4, r1, 0xc
    addi r3, r3, gTRKCPUState@l
    lwz r3, 0x10(r3)
    bl fn_80230F00
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_80231C7C
    cmpwi r30, 0x0
    beq L_80231C7C
    li r0, 0x1
    stw r0, 0xc(r1)
    L_80231C7C:
    lwz r0, 0xc(r1)
    stw r0, 0xc(r31)
    b L_80231D60
    L_80231C88:
    cmpwi r27, 0xd4
    bne L_80231CF4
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
    bl fn_80230DF0
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_80231CDC
    cmpwi r30, 0x0
    beq L_80231CDC
    li r0, 0x1
    stw r0, 0xc(r1)
    L_80231CDC:
    lwz r3, 0xc(r1)
    lwz r0, 0x8(r1)
    stw r3, 0xc(r31)
    lwz r3, 0x14(r29)
    stw r0, 0x0(r3)
    b L_80231D60
    L_80231CF4:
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
    bl fn_802312E4
    lwz r0, 0xc(r1)
    mr r30, r3
    cmpwi r0, 0x0
    bne L_80231D44
    cmpwi r30, 0x0
    beq L_80231D44
    li r0, 0x1
    stw r0, 0xc(r1)
    L_80231D44:
    lwz r0, 0xc(r1)
    cmpwi r27, 0xd1
    stw r0, 0xc(r31)
    bne L_80231D60
    lwz r3, 0x18(r29)
    lwz r4, 0x0(r28)
    bl fn_802315B4
    L_80231D60:
    lis r4, gTRKCPUState@ha
    mr r3, r30
    addi r5, r4, gTRKCPUState@l
    lwz r4, 0x80(r5)
    addi r0, r4, 0x4
    stw r0, 0x80(r5)
    L_80231D78:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80231D8C(...) {
    nofralloc
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    lwz r3, 0x80(r3)
    blr
}

asm void fn_80231D9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r5, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_80231DBC
    li r3, 0x703
    b L_80231E40
    L_80231DBC:
    lis r6, lbl_802A8A64@ha
    lis r5, lbl_8028C6C0@ha
    addi r31, r6, lbl_802A8A64@l
    li r6, 0x1
    stw r3, 0xc(r31)
    addi r0, r5, lbl_8028C6C0@l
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
    beq L_80231E18
    cmpwi r4, 0x10
    bne L_80231E2C
    L_80231E18:
    lis r3, lbl_802A8A64@ha
    addi r4, r3, lbl_802A8A64@l
    lwz r3, 0x8(r4)
    subi r0, r3, 0x1
    stw r0, 0x8(r4)
    L_80231E2C:
    lis r3, gTRKState@ha
    li r0, 0x0
    addi r4, r3, gTRKState@l
    li r3, 0x0
    stw r0, 0x98(r4)
    L_80231E40:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80231E54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_80231E74
    li r3, 0x703
    b L_80231EEC
    L_80231E74:
    lis r5, lbl_802A8A64@ha
    lis r4, lbl_8028C6C0@ha
    addi r31, r5, lbl_802A8A64@l
    li r0, 0x1
    li r5, 0x0
    stw r3, 0x8(r31)
    addi r4, r4, lbl_8028C6C0@l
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
    beq L_80231ECC
    cmpwi r4, 0x10
    bne L_80231ED8
    L_80231ECC:
    lwz r3, 0x8(r31)
    subi r0, r3, 0x1
    stw r0, 0x8(r31)
    L_80231ED8:
    lis r3, gTRKState@ha
    li r0, 0x0
    addi r4, r3, gTRKState@l
    li r3, 0x0
    stw r0, 0x98(r4)
    L_80231EEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80231F00(...) {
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
    lis r3, gTRKExceptionStatus_802A8A54@ha
    li r5, 0x40
    lwz r4, gTRKExceptionStatus_802A8A54@l(r3)
    li r0, 0x91
    stw r5, 0xc(r1)
    addi r3, r1, 0x8
    stb r0, 0x10(r1)
    stw r4, 0x14(r1)
    bl fn_80232DF4
    lis r3, gTRKExceptionStatus_802A8A54@ha
    lwz r5, 0x8(r1)
    addi r4, r3, gTRKExceptionStatus_802A8A54@l
    mr r3, r31
    lhz r0, 0x8(r4)
    addi r4, r1, 0xc
    stw r5, 0x18(r1)
    li r5, 0x40
    stw r0, 0x1c(r1)
    bl fn_8022F3F4
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80231F84(...) {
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
    bl fn_80232DF4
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
    bl fn_8022F3F4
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
    bge L_80232184
    cmpwi r0, 0x3
    bge L_80232040
    b L_80232184
    L_80232040:
    lis r3, lbl_802A8A64@ha
    addi r4, r3, lbl_802A8A64@l
    lwz r0, 0x0(r4)
    cmpwi r0, 0x0
    beq L_80232158
    lis r3, gTRKCPUState@ha
    li r5, 0x1
    addi r31, r3, gTRKCPUState@l
    lwz r0, 0x1f8(r31)
    rlwinm r0, r0, 0, 22, 20
    stw r0, 0x1f8(r31)
    beq L_802320D0
    lwz r0, 0x2f8(r31)
    clrlwi r0, r0, 16
    cmplwi r0, 0xd00
    bne L_802320D0
    lwz r0, 0x4(r4)
    cmpwi r0, 0x1
    beq L_802320B0
    bge L_802320D0
    cmpwi r0, 0x0
    bge L_8023209C
    b L_802320D0
    L_8023209C:
    lwz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_802320D0
    li r5, 0x0
    b L_802320D0
    L_802320B0:
    lwz r3, 0x80(r31)
    lwz r0, 0xc(r4)
    cmplw r3, r0
    blt L_802320D0
    lwz r0, 0x10(r4)
    cmplw r3, r0
    bgt L_802320D0
    li r5, 0x0
    L_802320D0:
    cmpwi r5, 0x0
    beq L_802320E8
    lis r3, lbl_802A8A64@ha
    li r0, 0x0
    stw r0, lbl_802A8A64@l(r3)
    b L_80232158
    L_802320E8:
    lis r4, lbl_802A8A64@ha
    li r0, 0x1
    addi r5, r4, lbl_802A8A64@l
    lis r3, lbl_8028C6C0@ha
    stw r0, 0x0(r5)
    addi r4, r3, lbl_8028C6C0@l
    li r3, 0x1
    crclr 6
    bl MWTRACE
    lis r3, lbl_802A8A64@ha
    lwz r0, 0x1f8(r31)
    addi r3, r3, lbl_802A8A64@l
    lwz r3, 0x4(r3)
    ori r0, r0, 0x400
    stw r0, 0x1f8(r31)
    cmpwi r3, 0x0
    beq L_80232134
    cmpwi r3, 0x10
    bne L_80232148
    L_80232134:
    lis r3, lbl_802A8A64@ha
    addi r4, r3, lbl_802A8A64@l
    lwz r3, 0x8(r4)
    subi r0, r3, 0x1
    stw r0, 0x8(r4)
    L_80232148:
    lis r3, gTRKState@ha
    li r0, 0x0
    addi r3, r3, gTRKState@l
    stw r0, 0x98(r3)
    L_80232158:
    lis r3, lbl_802A8A64@ha
    lwz r0, lbl_802A8A64@l(r3)
    cmpwi r0, 0x0
    bne L_80232184
    lis r3, gTRKState@ha
    li r0, 0x1
    addi r4, r3, gTRKState@l
    li r3, 0x90
    stw r0, 0x98(r4)
    bl fn_8023151C
    mr r30, r3
    L_80232184:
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
    beq L_802321CC
    li r0, 0x0
    stw r0, 0x9c(r3)
    b L_8023223C
    L_802321CC:
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    lwz r0, 0x2f8(r3)
    clrlwi r0, r0, 16
    cmpwi r0, 0xd00
    beq L_802321F4
    bge L_80232228
    cmpwi r0, 0x700
    beq L_802321F4
    b L_80232228
    L_802321F4:
    lis r4, gTRKCPUState@ha
    addi r3, r1, 0x8
    addi r4, r4, gTRKCPUState@l
    lwz r4, 0x80(r4)
    bl fn_80232DF4
    lwz r3, 0x8(r1)
    subis r0, r3, 0xfe0
    cmplwi r0, 0x0
    bne L_80232220
    li r4, 0x5
    b L_8023222C
    L_80232220:
    li r4, 0x3
    b L_8023222C
    L_80232228:
    li r4, 0x4
    L_8023222C:
    addi r3, r1, 0xc
    bl fn_8022ECA8
    addi r3, r1, 0xc
    bl fn_8022ECC0
    L_8023223C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023224C(...) {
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
    ble L_80232280
    li r3, 0x701
    b L_80232670
    L_80232280:
    lis r3, lbl_8028C648@ha
    lis r5, gTRKExceptionStatus_802A8A54@ha
    addi r29, r3, lbl_8028C648@l
    lis r4, 0x7c99
    lwz r0, 0x0(r29)
    addi r31, r5, gTRKExceptionStatus_802A8A54@l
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
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0xc4
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    lis r3, lbl_8028C648@ha
    lwz r5, 0x8(r1)
    addi r29, r3, lbl_8028C648@l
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
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x9c
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    lis r3, lbl_8028C648@ha
    lis r4, 0x7c91
    addi r29, r3, lbl_8028C648@l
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
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x74
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    li r0, 0x0
    slwi r30, r27, 21
    stw r0, 0x0(r25)
    addi r29, r1, 0x4c
    addi r28, r1, 0x24
    li r3, 0x0
    b L_80232620
    L_802324B4:
    cmpwi r26, 0x0
    beq L_80232564
    lis r3, lbl_8028C670@ha
    lwzu r12, lbl_8028C670@l(r3)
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
    beq L_8023251C
    oris r0, r30, 0xf003
    L_8023251C:
    lis r3, 0x4e80
    stw r0, 0x4c(r1)
    addi r0, r3, 0x20
    mr r3, r29
    stw r0, 0x70(r1)
    li r4, 0x28
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x4c
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0xc
    mtctr r12
    bctrl
    lwz r5, 0xc(r1)
    mr r3, r24
    lwz r6, 0x10(r1)
    bl fn_8022F45C
    b L_8023260C
    L_80232564:
    mr r3, r24
    addi r4, r1, 0xc
    bl fn_8022F210
    lis r3, lbl_8028C670@ha
    lwzu r12, lbl_8028C670@l(r3)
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
    beq L_802325D4
    oris r0, r30, 0xf003
    L_802325D4:
    lis r3, 0x4e80
    stw r0, 0x24(r1)
    addi r0, r3, 0x20
    mr r3, r28
    stw r0, 0x48(r1)
    li r4, 0x28
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x24
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0xc
    mtctr r12
    bctrl
    li r3, 0x0
    L_8023260C:
    lwz r4, 0x0(r25)
    addis r30, r30, 0x20
    addi r27, r27, 0x1
    addi r0, r4, 0x8
    stw r0, 0x0(r25)
    L_80232620:
    cmplw r27, r23
    bgt L_80232630
    cmpwi r3, 0x0
    beq L_802324B4
    L_80232630:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_80232648
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r25)
    L_80232648:
    lis r4, gTRKExceptionStatus_802A8A54@ha
    lwz r6, 0x14(r1)
    addi r7, r4, gTRKExceptionStatus_802A8A54@l
    lwz r5, 0x18(r1)
    lwz r4, 0x1c(r1)
    lwz r0, 0x20(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_80232670:
    lmw r19, 0xfc(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_80232684(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x60
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r6
    ble L_802326AC
    li r3, 0x701
    b L_802327DC
    L_802326AC:
    lis r6, gTRKExceptionStatus_802A8A54@ha
    li r0, 0x0
    addi r31, r6, gTRKExceptionStatus_802A8A54@l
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
    bgt L_8023279C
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
    beq L_8023272C
    mr r3, r5
    mr r5, r0
    bl fn_8022F2F8
    b L_8023279C
    L_8023272C:
    addi r3, r7, 0x1ec
    cmplw r4, r3
    bgt L_80232758
    subi r6, r6, 0x4
    addi r3, r7, 0x1e8
    add r6, r4, r6
    cmplw r6, r3
    blt L_80232758
    lis r3, gTRKRestoreFlags@ha
    li r6, 0x1
    stb r6, gTRKRestoreFlags@l(r3)
    L_80232758:
    lis r3, gTRKCPUState@ha
    addi r3, r3, gTRKCPUState@l
    addi r6, r3, 0x278
    cmplw r4, r6
    bgt L_80232790
    slwi r3, r0, 2
    subi r3, r3, 0x4
    add r3, r4, r3
    cmplw r3, r6
    blt L_80232790
    lis r3, gTRKRestoreFlags@ha
    li r6, 0x1
    addi r3, r3, gTRKRestoreFlags@l
    stb r6, 0x1(r3)
    L_80232790:
    mr r3, r5
    mr r5, r0
    bl fn_8022F088
    L_8023279C:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_802327B4
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r30)
    L_802327B4:
    lis r4, gTRKExceptionStatus_802A8A54@ha
    lwz r6, 0x8(r1)
    addi r7, r4, gTRKExceptionStatus_802A8A54@l
    lwz r5, 0xc(r1)
    lwz r4, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_802327DC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802327F4(...) {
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
    ble L_80232828
    li r3, 0x701
    b L_80232CEC
    L_80232828:
    lis r3, gTRKExceptionStatus_802A8A54@ha
    li r0, 0x0
    addi r27, r3, gTRKExceptionStatus_802A8A54@l
    lwz r3, 0xc(r27)
    lwz r6, 0x0(r27)
    lwz r5, 0x4(r27)
    lwz r4, 0x8(r27)
    stw r6, 0x10(r1)
    stw r5, 0x14(r1)
    stw r4, 0x18(r1)
    stw r3, 0x1c(r1)
    stb r0, 0xd(r27)
    bl fn_802316A4
    ori r3, r3, 0x2000
    bl fn_802316AC
    li r0, 0x0
    mr r21, r20
    stw r0, 0x0(r30)
    slwi r26, r20, 21
    addi r25, r1, 0x98
    addi r24, r1, 0x48
    addi r23, r1, 0x70
    addi r22, r1, 0x20
    li r3, 0x0
    b L_80232C9C
    L_8023288C:
    cmpwi r31, 0x0
    beq L_80232A8C
    lis r3, lbl_8028C698@ha
    cmplwi r21, 0x20
    addi r12, r3, lbl_8028C698@l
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
    bge L_8023293C
    cmpwi r31, 0x0
    oris r0, r26, 0xc803
    beq L_80232904
    oris r0, r26, 0xd803
    L_80232904:
    lis r3, 0x4e80
    stw r0, 0x98(r1)
    addi r0, r3, 0x20
    mr r3, r25
    stw r0, 0xbc(r1)
    li r4, 0x28
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x98
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    b L_80232A78
    L_8023293C:
    bne L_80232980
    cmpwi r31, 0x0
    beq L_80232954
    addi r3, r1, 0x8
    bl fn_80231A38
    b L_8023295C
    L_80232954:
    addi r3, r1, 0x8
    bl fn_80231A5C
    L_8023295C:
    lwz r4, 0x8(r1)
    li r0, 0x0
    lwz r5, 0xc(r1)
    li r3, -0x1
    and r0, r4, r0
    and r3, r5, r3
    stw r0, 0x8(r1)
    stw r3, 0xc(r1)
    b L_80232A78
    L_80232980:
    cmplwi r21, 0x21
    bne L_80232A78
    cmpwi r31, 0x0
    bne L_80232998
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    L_80232998:
    lis r3, lbl_8028C648@ha
    cmpwi r31, 0x0
    addi r12, r3, lbl_8028C648@l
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
    beq L_80232A10
    lis r3, 0x7c9f
    lis r0, 0x9083
    subi r3, r3, 0x55a
    stw r0, 0x4c(r1)
    stw r3, 0x48(r1)
    b L_80232A24
    L_80232A10:
    lis r3, 0x7c9f
    lis r4, 0x8083
    subi r0, r3, 0x45a
    stw r4, 0x48(r1)
    stw r0, 0x4c(r1)
    L_80232A24:
    lis r4, 0x4e80
    mr r3, r24
    addi r0, r4, 0x20
    li r4, 0x28
    stw r0, 0x6c(r1)
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x48
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    cmpwi r31, 0x0
    beq L_80232A78
    lwz r3, 0x8(r1)
    li r4, 0x0
    li r0, -0x1
    and r3, r3, r0
    and r0, r4, r4
    stw r3, 0xc(r1)
    stw r0, 0x8(r1)
    L_80232A78:
    lwz r5, 0x8(r1)
    mr r3, r29
    lwz r6, 0xc(r1)
    bl fn_8022F45C
    b L_80232C88
    L_80232A8C:
    mr r3, r29
    addi r4, r1, 0x8
    bl fn_8022F210
    lis r3, lbl_8028C698@ha
    cmplwi r21, 0x20
    addi r12, r3, lbl_8028C698@l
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
    bge L_80232B48
    cmpwi r31, 0x0
    oris r0, r26, 0xc803
    beq L_80232B0C
    oris r0, r26, 0xd803
    L_80232B0C:
    lis r3, 0x4e80
    stw r0, 0x70(r1)
    addi r0, r3, 0x20
    mr r3, r23
    stw r0, 0x94(r1)
    li r4, 0x28
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x70
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    li r20, 0x0
    b L_80232C84
    L_80232B48:
    bne L_80232B8C
    cmpwi r31, 0x0
    beq L_80232B60
    addi r3, r1, 0x8
    bl fn_80231A38
    b L_80232B68
    L_80232B60:
    addi r3, r1, 0x8
    bl fn_80231A5C
    L_80232B68:
    lwz r4, 0x8(r1)
    li r0, 0x0
    lwz r5, 0xc(r1)
    li r3, -0x1
    and r0, r4, r0
    and r3, r5, r3
    stw r0, 0x8(r1)
    stw r3, 0xc(r1)
    b L_80232C84
    L_80232B8C:
    cmplwi r21, 0x21
    bne L_80232C84
    cmpwi r31, 0x0
    bne L_80232BA4
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    L_80232BA4:
    lis r3, lbl_8028C648@ha
    cmpwi r31, 0x0
    addi r12, r3, lbl_8028C648@l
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
    beq L_80232C1C
    lis r3, 0x7c9f
    lis r0, 0x9083
    subi r3, r3, 0x55a
    stw r0, 0x24(r1)
    stw r3, 0x20(r1)
    b L_80232C30
    L_80232C1C:
    lis r3, 0x7c9f
    lis r4, 0x8083
    subi r0, r3, 0x45a
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    L_80232C30:
    lis r4, 0x4e80
    mr r3, r22
    addi r0, r4, 0x20
    li r4, 0x28
    stw r0, 0x44(r1)
    bl fn_802315B4
    lis r3, lbl_8034B254@ha
    addi r12, r1, 0x20
    addi r4, r3, lbl_8034B254@l
    addi r3, r1, 0x8
    mtctr r12
    bctrl
    cmpwi r31, 0x0
    li r20, 0x0
    beq L_80232C84
    lwz r4, 0x8(r1)
    li r3, -0x1
    and r0, r20, r20
    and r3, r4, r3
    stw r0, 0x8(r1)
    stw r3, 0xc(r1)
    L_80232C84:
    mr r3, r20
    L_80232C88:
    lwz r4, 0x0(r30)
    addis r26, r26, 0x20
    addi r21, r21, 0x1
    addi r0, r4, 0x8
    stw r0, 0x0(r30)
    L_80232C9C:
    cmplw r21, r28
    bgt L_80232CAC
    cmpwi r3, 0x0
    beq L_8023288C
    L_80232CAC:
    lbz r0, 0xd(r27)
    cmplwi r0, 0x0
    beq L_80232CC4
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r30)
    L_80232CC4:
    lis r4, gTRKExceptionStatus_802A8A54@ha
    lwz r6, 0x10(r1)
    addi r7, r4, gTRKExceptionStatus_802A8A54@l
    lwz r5, 0x14(r1)
    lwz r4, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_80232CEC:
    lmw r20, 0xc0(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80232D00(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r4, 0x24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    ble L_80232D28
    li r3, 0x701
    b L_80232DDC
    L_80232D28:
    lis r6, gTRKExceptionStatus_802A8A54@ha
    subf r4, r3, r4
    addi r30, r6, gTRKExceptionStatus_802A8A54@l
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
    beq L_80232D90
    mr r3, r5
    mr r5, r12
    bl fn_8022F2F8
    b L_80232D9C
    L_80232D90:
    mr r3, r5
    mr r5, r12
    bl fn_8022F088
    L_80232D9C:
    lbz r0, 0xd(r30)
    cmplwi r0, 0x0
    beq L_80232DB4
    li r0, 0x0
    li r3, 0x702
    stw r0, 0x0(r31)
    L_80232DB4:
    lis r4, gTRKExceptionStatus_802A8A54@ha
    lwz r6, 0x8(r1)
    addi r7, r4, gTRKExceptionStatus_802A8A54@l
    lwz r5, 0xc(r1)
    lwz r4, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r6, 0x0(r7)
    stw r5, 0x4(r7)
    stw r4, 0x8(r7)
    stw r0, 0xc(r7)
    L_80232DDC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80232DF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r7, 0x1
    stw r0, 0x14(r1)
    li r0, 0x4
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80232E40
    cmpwi r3, 0x0
    bne L_80232E30
    lwz r0, 0x8(r1)
    cmplwi r0, 0x4
    beq L_80232E30
    li r3, 0x700
    L_80232E30:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80232E40(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, gTRKExceptionStatus_802A8A54@ha
    stw r0, 0x44(r1)
    li r0, 0x0
    stmw r25, 0x24(r1)
    addi r31, r6, gTRKExceptionStatus_802A8A54@l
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
    bl fn_80233B84
    cntlzw r0, r29
    lwz r4, 0x0(r28)
    mr r25, r3
    srwi r5, r0, 5
    bl fn_80232F8C
    mr. r30, r3
    beq L_80232EC0
    li r0, 0x0
    stw r0, 0x0(r28)
    b L_80232F34
    L_80232EC0:
    bl fn_802316A4
    lis r4, gTRKCPUState@ha
    cmpwi r29, 0x0
    addi r4, r4, gTRKCPUState@l
    mr r8, r3
    lwz r0, 0x1f8(r4)
    rlwinm r0, r0, 0, 27, 27
    or r7, r8, r0
    beq L_80232EFC
    lwz r5, 0x0(r28)
    mr r3, r26
    mr r4, r25
    mr r6, r8
    bl fn_802316B4
    b L_80232F34
    L_80232EFC:
    lwz r5, 0x0(r28)
    mr r3, r25
    mr r4, r26
    mr r6, r7
    mr r7, r8
    bl fn_802316B4
    lwz r4, 0x0(r28)
    mr r3, r25
    bl fn_802315B4
    cmplw r27, r25
    beq L_80232F34
    lwz r4, 0x0(r28)
    mr r3, r27
    bl fn_802315B4
    L_80232F34:
    lbz r0, 0xd(r31)
    cmplwi r0, 0x0
    beq L_80232F4C
    li r0, 0x0
    li r30, 0x702
    stw r0, 0x0(r28)
    L_80232F4C:
    lis r3, gTRKExceptionStatus_802A8A54@ha
    lwz r6, 0x8(r1)
    addi r7, r3, gTRKExceptionStatus_802A8A54@l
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

asm void fn_80232F8C(...) {
    nofralloc
    L_80232F8C:
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    add r27, r4, r3
    subi r27, r27, 0x1
    mr r26, r5
    cmplw r27, r3
    li r5, 0x700
    bge L_80232FBC
    li r3, 0x700
    b L_8023321C
    L_80232FBC:
    lis r4, lbl_8028C638@ha
    li r6, 0x0
    addi r31, r4, lbl_8028C638@l
    lwz r0, 0x4(r31)
    cmplw r3, r0
    bgt L_80233218
    lwz r0, 0x0(r31)
    cmplw r27, r0
    blt L_80233218
    cmpwi r26, 0x0
    bne L_80232FFC
    slwi r0, r6, 4
    add r4, r31, r0
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq L_80233020
    L_80232FFC:
    cmpwi r26, 0x1
    bne L_80233028
    lis r4, lbl_8028C638@ha
    slwi r0, r6, 4
    addi r4, r4, lbl_8028C638@l
    add r4, r4, r0
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    bne L_80233028
    L_80233020:
    li r5, 0x700
    b L_80233218
    L_80233028:
    lis r4, lbl_8028C638@ha
    slwi r29, r6, 4
    addi r4, r4, lbl_8028C638@l
    li r5, 0x0
    lwzx r0, r4, r29
    cmplw r3, r0
    bge L_80233124
    subf r0, r3, r0
    li r6, 0x700
    add r30, r0, r3
    subi r30, r30, 0x1
    cmplw r30, r3
    bge L_80233060
    b L_80233120
    L_80233060:
    lwz r0, 0x4(r31)
    li r5, 0x0
    cmplw r3, r0
    bgt L_80233120
    lwz r0, 0x0(r31)
    cmplw r30, r0
    blt L_80233120
    cmpwi r26, 0x0
    bne L_80233098
    slwi r0, r5, 4
    add r4, r4, r0
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq L_802330BC
    L_80233098:
    cmpwi r26, 0x1
    bne L_802330C4
    lis r4, lbl_8028C638@ha
    slwi r0, r5, 4
    addi r4, r4, lbl_8028C638@l
    add r4, r4, r0
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    bne L_802330C4
    L_802330BC:
    li r6, 0x700
    b L_80233120
    L_802330C4:
    lis r4, lbl_8028C638@ha
    slwi r28, r5, 4
    addi r4, r4, lbl_8028C638@l
    li r6, 0x0
    lwzx r0, r4, r28
    cmplw r3, r0
    bge L_802330F0
    mr r5, r26
    subf r4, r3, r0
    bl fn_80232F8C
    mr r6, r3
    L_802330F0:
    cmpwi r6, 0x0
    bne L_80233120
    lis r3, lbl_8028C638@ha
    addi r0, r3, lbl_8028C638@l
    add r3, r0, r28
    lwz r3, 0x4(r3)
    cmplw r30, r3
    ble L_80233120
    mr r5, r26
    subf r4, r3, r30
    bl fn_80232F8C
    mr r6, r3
    L_80233120:
    mr r5, r6
    L_80233124:
    cmpwi r5, 0x0
    bne L_80233218
    lis r3, lbl_8028C638@ha
    addi r4, r3, lbl_8028C638@l
    addi r28, r4, 0x4
    lwzx r3, r28, r29
    cmplw r27, r3
    ble L_80233218
    subf r0, r3, r27
    li r6, 0x700
    add r30, r0, r3
    subi r30, r30, 0x1
    cmplw r30, r3
    bge L_80233160
    b L_80233214
    L_80233160:
    lwz r0, 0x4(r31)
    li r5, 0x0
    cmplw r3, r0
    bgt L_80233214
    lwz r0, 0x0(r31)
    cmplw r30, r0
    blt L_80233214
    cmpwi r26, 0x0
    bne L_80233198
    slwi r0, r5, 4
    add r4, r4, r0
    lwz r0, 0x8(r4)
    cmpwi r0, 0x0
    beq L_802331BC
    L_80233198:
    cmpwi r26, 0x1
    bne L_802331C4
    lis r4, lbl_8028C638@ha
    slwi r0, r5, 4
    addi r4, r4, lbl_8028C638@l
    add r4, r4, r0
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    bne L_802331C4
    L_802331BC:
    li r6, 0x700
    b L_80233214
    L_802331C4:
    lis r4, lbl_8028C638@ha
    slwi r27, r5, 4
    addi r4, r4, lbl_8028C638@l
    li r6, 0x0
    lwzx r0, r4, r27
    cmplw r3, r0
    bge L_802331F0
    mr r5, r26
    subf r4, r3, r0
    bl fn_80232F8C
    mr r6, r3
    L_802331F0:
    cmpwi r6, 0x0
    bne L_80233214
    lwzx r3, r28, r27
    cmplw r30, r3
    ble L_80233214
    mr r5, r26
    subf r4, r3, r30
    bl fn_80232F8C
    mr r6, r3
    L_80233214:
    mr r5, r6
    L_80233218:
    mr r3, r5
    L_8023321C:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

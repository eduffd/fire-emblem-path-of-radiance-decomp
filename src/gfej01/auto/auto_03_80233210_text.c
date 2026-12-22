extern void SetExiInterruptMask(...);
extern void EXIImm(...);
extern void fn_80233560(...);
extern void EXIDma(...);
extern void EXISync(...);
extern void EXIClearInterrupts(...);
extern void fn_80233980(...);
extern void __EXIProbe(...);
extern void fn_80233B70(...);
extern void fn_80233BF0(...);
extern void fn_80233CA4(...);
extern void fn_80233DB0(...);
extern void EXISelect(...);
extern void EXIDeselect(...);
extern void EXIIntrruptHandler(...);
extern void TCIntrruptHandler(...);
extern void EXTIntrruptHandler(...);
extern void EXIInit(...);
extern void EXILock(...);
extern void EXIUnlock(...);
extern void fn_802347FC(...);
extern void UnlockedHandler(...);
extern void EXIGetID(...);
extern void fn_80234BEC(...);
extern void fn_80234D04(...);
extern void __OSEnableBarnacle(...);
extern void fn_8023504C(...);
extern void fn_802350BC(...);
extern void fn_802352BC(...);
extern void fn_802352DC(...);
extern void fn_80235318(...);
extern void SIInterruptHandler(...);
extern void fn_80235958(...);
extern void fn_802359F0(...);
extern void fn_80235ABC(...);
extern void SIInit(...);
extern void fn_80235C64(...);
extern void fn_80235E70(...);
extern void fn_80235EEC(...);
extern void fn_80235F00(...);
extern void SISetXY(...);
extern void fn_80235F7C(...);
extern void fn_80236018(...);
extern void fn_80236084(...);
extern void fn_80236158(...);
extern void fn_8023621C(...);
extern void SITransfer(...);
extern void GetTypeCallback(...);
extern void SIGetType(...);
extern void fn_80236870(...);
extern void fn_802369AC(...);
extern void fn_80236AF8(...);
extern void SISetSamplingRate(...);
extern void fn_80236C00(...);
extern unsigned char Ecb_8033C0A8;
extern unsigned char IDSerialPort1_803661E8;
extern void OSClearContext(...);
extern void OSDisableInterrupts(...);
extern void OSGetTime(...);
extern void OSRegisterVersion(...);
extern void OSReport(...);
extern void OSRestoreInterrupts(...);
extern void OSSetAlarm(...);
extern void OSSetCurrentContext(...);
extern unsigned char Packet_8033C168;
extern unsigned char SamplingRate_80366210;
extern unsigned char Si_8029D16C;
extern unsigned char TypeTime_8033C288;
extern unsigned char Type_8029D180;
extern void VIGetTvFormat(...);
extern unsigned char XYNTSC_8029D240;
extern unsigned char __EXIVersion;
extern void __OSGetSystemTime(...);
extern unsigned char __OSInIPL;
extern void __OSMaskInterrupts(...);
extern void __OSSetInterruptHandler(...);
extern void __OSUnmaskInterrupts(...);
extern unsigned char __SIVersion;
extern void fn_801FE404(...);
extern void fn_801FED68(...);
extern void fn_801FF0C8(...);
extern void fn_80202504(...);
extern void fn_80204358(...);
extern void fn_802043DC(...);
extern void fn_8020BFA4(...);
extern void fn_80226F90(...);
extern unsigned char lbl_8029D128;
extern unsigned char lbl_8033C1E8;
extern unsigned char lbl_8033C2A8;
extern unsigned char lbl_8033C2C8;
extern unsigned char lbl_8033C308;
extern unsigned char lbl_803661F0;
extern unsigned char lbl_803661F4;
extern unsigned char lbl_803661F8;
extern unsigned char lbl_803661FC;
extern unsigned char lbl_80366200;
extern unsigned char lbl_80366208;
extern void memmove(...);
extern unsigned char sym_cmdTypeAndStatus_371_80366204;

asm void SetExiInterruptMask(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    lis r4, Ecb_8033C0A8@ha
    addi r4, r4, Ecb_8033C0A8@l
    addi r4, r4, 0x80
    cmpwi r3, 0x1
    beq L_80233290
    bge L_80233248
    cmpwi r3, 0x0
    bge L_80233254
    b L_802332F0
    L_80233248:
    cmpwi r3, 0x3
    bge L_802332F0
    b L_802332C0
    L_80233254:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_8023326C
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80233278
    L_8023326C:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80233284
    L_80233278:
    lis r3, 0x41
    bl __OSMaskInterrupts
    b L_802332F0
    L_80233284:
    lis r3, 0x41
    bl __OSUnmaskInterrupts
    b L_802332F0
    L_80233290:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L_802332A8
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_802332B4
    L_802332A8:
    lis r3, 0x8
    bl __OSMaskInterrupts
    b L_802332F0
    L_802332B4:
    lis r3, 0x8
    bl __OSUnmaskInterrupts
    b L_802332F0
    L_802332C0:
    li r3, 0x19
    bl fn_80202504
    cmplwi r3, 0x0
    beq L_802332DC
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_802332E8
    L_802332DC:
    li r3, 0x40
    bl __OSMaskInterrupts
    b L_802332F0
    L_802332E8:
    li r3, 0x40
    bl __OSUnmaskInterrupts
    L_802332F0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void EXIImm(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r25, 0x24(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    addi r28, r5, 0x0
    addi r29, r6, 0x0
    addi r25, r7, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    bne L_80233358
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80233368
    L_80233358:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_8023354C
    L_80233368:
    stw r25, 0x4(r31)
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq L_8023339C
    addi r3, r26, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl EXIClearInterrupts
    lis r3, 0x20
    mulli r0, r26, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    L_8023339C:
    lwz r0, 0xc(r31)
    ori r0, r0, 0x2
    stw r0, 0xc(r31)
    cmplwi r29, 0x0
    beq L_802334F0
    li r0, 0x0
    li r4, 0x0
    cmpw r4, r28
    bge L_802334DC
    subi r6, r28, 0x8
    cmpwi r28, 0x8
    ble L_80233544
    addi r3, r27, 0x0
    addi r5, r6, 0x7
    srwi r5, r5, 3
    mtctr r5
    cmpwi r6, 0x0
    ble L_80233544
    L_802333E4:
    lbz r6, 0x0(r3)
    subfic r5, r4, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x1(r3)
    addi r5, r4, 0x1
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x2(r3)
    addi r5, r4, 0x2
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x3(r3)
    neg r5, r4
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x4(r3)
    addi r5, r4, 0x4
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x5(r3)
    addi r5, r4, 0x5
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x6(r3)
    addi r5, r4, 0x6
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    lbz r6, 0x7(r3)
    addi r5, r4, 0x7
    subfic r5, r5, 0x3
    slwi r5, r5, 3
    slw r5, r6, r5
    or r0, r0, r5
    addi r3, r3, 0x8
    addi r4, r4, 0x8
    bdnz L_802333E4
    b L_80233544
    L_802334AC:
    subf r3, r4, r28
    mtctr r3
    cmpw r4, r28
    bge L_802334DC
    L_802334BC:
    lbz r5, 0x0(r6)
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    slw r3, r5, r3
    or r0, r0, r3
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    bdnz L_802334BC
    L_802334DC:
    lis r3, 0xcc00
    addi r4, r3, 0x6800
    mulli r3, r26, 0x14
    add r3, r4, r3
    stw r0, 0x10(r3)
    L_802334F0:
    stw r27, 0x14(r31)
    cmplwi r29, 0x1
    beq L_80233504
    mr r0, r28
    b L_80233508
    L_80233504:
    li r0, 0x0
    L_80233508:
    stw r0, 0x10(r31)
    slwi r0, r29, 2
    ori r3, r0, 0x1
    subi r0, r28, 0x1
    slwi r0, r0, 4
    or r4, r3, r0
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    mulli r0, r26, 0x14
    add r3, r3, r0
    stw r4, 0xc(r3)
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_8023354C
    L_80233544:
    add r6, r27, r4
    b L_802334AC
    L_8023354C:
    lwz r0, 0x44(r1)
    lmw r25, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80233560(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    b L_802335E0
    L_80233584:
    cmpwi r29, 0x4
    bge L_80233594
    mr r31, r29
    b L_80233598
    L_80233594:
    li r31, 0x4
    L_80233598:
    addi r5, r31, 0x0
    addi r3, r27, 0x0
    addi r4, r28, 0x0
    addi r6, r30, 0x0
    li r7, 0x0
    bl EXIImm
    cmpwi r3, 0x0
    bne L_802335C0
    li r3, 0x0
    b L_802335EC
    L_802335C0:
    mr r3, r27
    bl EXISync
    cmpwi r3, 0x0
    bne L_802335D8
    li r3, 0x0
    b L_802335EC
    L_802335D8:
    add r28, r28, r31
    subf r29, r31, r29
    L_802335E0:
    cmpwi r29, 0x0
    bne L_80233584
    li r3, 0x1
    L_802335EC:
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIDma(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r25, 0x24(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    addi r25, r7, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r26, r0, r4
    bl OSDisableInterrupts
    mr r31, r3
    lwz r0, 0xc(r26)
    clrlwi. r0, r0, 30
    bne L_80233654
    lwz r0, 0xc(r26)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80233664
    L_80233654:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802336D8
    L_80233664:
    stw r25, 0x4(r26)
    lwz r0, 0x4(r26)
    cmplwi r0, 0x0
    beq L_80233698
    addi r3, r27, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl EXIClearInterrupts
    lis r3, 0x20
    mulli r0, r27, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    L_80233698:
    lwz r0, 0xc(r26)
    ori r0, r0, 0x1
    stw r0, 0xc(r26)
    rlwinm r4, r28, 0, 6, 26
    lis r3, 0xcc00
    addi r0, r3, 0x6800
    mulli r3, r27, 0x14
    add r3, r0, r3
    stw r4, 0x4(r3)
    stw r29, 0x8(r3)
    slwi r0, r30, 2
    ori r0, r0, 0x3
    stw r0, 0xc(r3)
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    L_802336D8:
    lwz r0, 0x44(r1)
    lmw r25, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void EXISync(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    slwi r5, r3, 6
    lis r4, Ecb_8033C0A8@ha
    addi r0, r4, Ecb_8033C0A8@l
    add r31, r0, r5
    li r28, 0x0
    mulli r30, r3, 0x14
    lis r3, 0xcc00
    addi r29, r3, 0x6800
    add r29, r29, r30
    b L_80233914
    L_80233724:
    lwz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    bne L_80233914
    bl OSDisableInterrupts
    mr r27, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80233908
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    beq L_80233880
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80233874
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    beq L_80233874
    lwz r5, 0x14(r31)
    lis r4, 0xcc00
    addi r0, r4, 0x6800
    add r4, r0, r30
    lwz r0, 0x10(r4)
    li r4, 0x0
    ble L_80233874
    subi r7, r3, 0x8
    cmpwi r3, 0x8
    ble L_80233848
    addi r6, r7, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r7, 0x0
    ble L_80233848
    L_802337A4:
    subfic r6, r4, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x0(r5)
    addi r6, r4, 0x1
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x1(r5)
    addi r6, r4, 0x2
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x2(r5)
    neg r6, r4
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x3(r5)
    addi r6, r4, 0x4
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x4(r5)
    addi r6, r4, 0x5
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x5(r5)
    addi r6, r4, 0x6
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x6(r5)
    addi r6, r4, 0x7
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x7(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x8
    bdnz L_802337A4
    L_80233848:
    subf r6, r4, r3
    mtctr r6
    cmpw r4, r3
    bge L_80233874
    L_80233858:
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    srw r3, r0, r3
    stb r3, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L_80233858
    L_80233874:
    lwz r0, 0xc(r31)
    clrrwi r0, r0, 2
    stw r0, 0xc(r31)
    L_80233880:
    bl fn_801FED68
    cmplwi r3, 0xff
    bne L_80233904
    bl fn_801FE404
    clrrwi r3, r3, 28
    subis r0, r3, 0x2000
    cmplwi r0, 0x0
    beq L_80233904
    lwz r0, 0x10(r31)
    cmpwi r0, 0x4
    bne L_80233904
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 25, 27
    bne L_80233904
    lis r3, 0xcc00
    addi r0, r3, 0x6800
    add r4, r0, r30
    lwzu r3, 0x10(r4)
    subis r0, r3, 0x101
    cmplwi r0, 0x0
    beq L_802338F4
    lwz r3, 0x0(r4)
    subis r0, r3, 0x507
    cmplwi r0, 0x0
    beq L_802338F4
    lwz r3, 0x0(r4)
    subis r0, r3, 0x422
    cmplwi r0, 0x1
    bne L_80233904
    L_802338F4:
    lis r3, 0x8000
    lhz r0, 0x30e6(r3)
    cmplwi r0, 0x8200
    bne L_80233908
    L_80233904:
    li r28, 0x1
    L_80233908:
    mr r3, r27
    bl OSRestoreInterrupts
    b L_80233920
    L_80233914:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80233724
    L_80233920:
    mr r3, r28
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIClearInterrupts(...) {
    nofralloc
    mulli r0, r3, 0x14
    lis r3, 0xcc00
    addi r7, r3, 0x6800
    add r7, r7, r0
    lwz r0, 0x0(r7)
    mr r3, r0
    andi. r0, r0, 0x7f5
    cmpwi r4, 0x0
    beq L_80233960
    ori r0, r0, 0x2
    L_80233960:
    cmpwi r5, 0x0
    beq L_8023396C
    ori r0, r0, 0x8
    L_8023396C:
    cmpwi r6, 0x0
    beq L_80233978
    ori r0, r0, 0x800
    L_80233978:
    stw r0, 0x0(r7)
    blr
}

asm void fn_80233980(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r26, 0x10(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    slwi r0, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r31, r3, Ecb_8033C0A8@l
    add r30, r31, r0
    bl OSDisableInterrupts
    mr r28, r3
    lwz r29, 0x0(r30)
    stw r27, 0x0(r30)
    cmpwi r26, 0x2
    beq L_802339D0
    addi r3, r26, 0x0
    addi r4, r30, 0x0
    bl SetExiInterruptMask
    b L_802339DC
    L_802339D0:
    li r3, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    L_802339DC:
    mr r3, r28
    bl OSRestoreInterrupts
    mr r3, r29
    lwz r0, 0x2c(r1)
    lmw r26, 0x10(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void __EXIProbe(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    addi r28, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    cmpwi r28, 0x2
    bne L_80233A30
    li r3, 0x1
    b L_80233B5C
    L_80233A30:
    li r29, 0x1
    bl OSDisableInterrupts
    addi r30, r3, 0x0
    mulli r0, r28, 0x14
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    add r3, r3, r0
    lwz r5, 0x0(r3)
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80233B24
    rlwinm. r0, r5, 0, 20, 20
    beq L_80233A8C
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x7f5
    ori r0, r0, 0x800
    stw r0, 0x0(r3)
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    L_80233A8C:
    rlwinm. r0, r5, 0, 19, 19
    beq L_80233B04
    lis r31, 0x8000
    lwz r0, 0xf8(r31)
    srwi r0, r0, 2
    lis r3, 0x1062
    addi r3, r3, 0x4dd3
    mulhwu r0, r3, r0
    srwi r27, r0, 6
    bl OSGetTime
    li r5, 0x0
    addi r6, r27, 0x0
    bl fn_80226F90
    li r5, 0x0
    li r6, 0x64
    bl fn_80226F90
    addi r4, r4, 0x1
    slwi r0, r28, 2
    addi r3, r31, 0x30c0
    add r3, r3, r0
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne L_80233AEC
    stw r4, 0x0(r3)
    L_80233AEC:
    lwz r0, 0x0(r3)
    subf r0, r0, r4
    cmpwi r0, 0x3
    bge L_80233B50
    li r29, 0x0
    b L_80233B50
    L_80233B04:
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    li r29, 0x0
    b L_80233B50
    L_80233B24:
    rlwinm. r0, r5, 0, 19, 19
    beq L_80233B34
    rlwinm. r0, r5, 0, 20, 20
    beq L_80233B50
    L_80233B34:
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    li r29, 0x0
    L_80233B50:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    L_80233B5C:
    lwz r0, 0x2c(r1)
    lmw r27, 0x14(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80233B70(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    addi r3, r30, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80233BD8
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_80233BD8
    addi r3, r30, 0x0
    li r4, 0x0
    addi r5, r1, 0xc
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_80233BD4
    li r3, 0x1
    b L_80233BD8
    L_80233BD4:
    li r3, 0x0
    L_80233BD8:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80233BF0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    addi r3, r30, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80233C58
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_80233C58
    addi r3, r30, 0x0
    li r4, 0x0
    addi r5, r1, 0xc
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_80233C54
    li r3, 0x1
    b L_80233C58
    L_80233C54:
    li r3, 0x0
    L_80233C58:
    cmpwi r3, 0x0
    beq L_80233C68
    li r3, 0x1
    b L_80233C8C
    L_80233C68:
    slwi r0, r30, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    lwzx r0, r3, r0
    cmpwi r0, 0x0
    beq L_80233C88
    li r3, 0x0
    b L_80233C8C
    L_80233C88:
    li r3, -0x1
    L_80233C8C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80233CA4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r27, 0x2c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r30, r0, r4
    addi r3, r27, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80233CF8
    lwz r0, 0x20(r30)
    cmpwi r0, 0x0
    bne L_80233CF8
    addi r3, r27, 0x0
    li r4, 0x0
    addi r5, r1, 0x1c
    bl EXIGetID
    L_80233CF8:
    bl OSDisableInterrupts
    mr r29, r3
    lwz r0, 0x20(r30)
    cmpwi r0, 0x0
    bne L_80233D1C
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80233D9C
    L_80233D1C:
    bl OSDisableInterrupts
    mr r31, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80233D40
    mr r3, r27
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L_80233D50
    L_80233D40:
    mr r3, r31
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80233D90
    L_80233D50:
    addi r3, r27, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    bl EXIClearInterrupts
    stw r28, 0x8(r30)
    lis r3, 0x10
    mulli r0, r27, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    lwz r0, 0xc(r30)
    ori r0, r0, 0x8
    stw r0, 0xc(r30)
    mr r3, r31
    bl OSRestoreInterrupts
    li r31, 0x1
    L_80233D90:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r31
    L_80233D9C:
    lwz r0, 0x44(r1)
    lmw r27, 0x2c(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80233DB0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80233E00
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80233E50
    L_80233E00:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80233E28
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L_80233E28
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80233E50
    L_80233E28:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r31)
    lis r3, 0x50
    mulli r0, r29, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80233E50:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void EXISelect(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80233EF0
    cmpwi r27, 0x2
    beq L_80233F00
    cmplwi r28, 0x0
    bne L_80233ED8
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80233ED8
    mr r3, r27
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80233EF0
    L_80233ED8:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80233EF0
    lwz r0, 0x18(r31)
    cmplw r0, r28
    beq L_80233F00
    L_80233EF0:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80233F84
    L_80233F00:
    lwz r0, 0xc(r31)
    ori r0, r0, 0x4
    stw r0, 0xc(r31)
    mulli r0, r27, 0x14
    lis r3, 0xcc00
    addi r4, r3, 0x6800
    add r4, r4, r0
    lwz r5, 0x0(r4)
    andi. r5, r5, 0x405
    li r0, 0x1
    slw r0, r0, r28
    slwi r3, r0, 7
    slwi r0, r29, 4
    or r0, r3, r0
    or r5, r5, r0
    stw r5, 0x0(r4)
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L_80233F78
    cmpwi r27, 0x1
    beq L_80233F70
    bge L_80233F78
    cmpwi r27, 0x0
    bge L_80233F64
    b L_80233F78
    L_80233F64:
    lis r3, 0x10
    bl __OSMaskInterrupts
    b L_80233F78
    L_80233F70:
    lis r3, 0x2
    bl __OSMaskInterrupts
    L_80233F78:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80233F84:
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIDeselect(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addi r31, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r30, r0, r4
    bl OSDisableInterrupts
    mr r28, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80233FEC
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80234088
    L_80233FEC:
    lwz r0, 0xc(r30)
    rlwinm r0, r0, 0, 30, 28
    stw r0, 0xc(r30)
    mulli r0, r31, 0x14
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    add r3, r3, r0
    lwz r29, 0x0(r3)
    andi. r0, r29, 0x405
    stw r0, 0x0(r3)
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    beq L_8023404C
    cmpwi r31, 0x1
    beq L_80234044
    bge L_8023404C
    cmpwi r31, 0x0
    bge L_80234038
    b L_8023404C
    L_80234038:
    lis r3, 0x10
    bl __OSUnmaskInterrupts
    b L_8023404C
    L_80234044:
    lis r3, 0x2
    bl __OSUnmaskInterrupts
    L_8023404C:
    mr r3, r28
    bl OSRestoreInterrupts
    cmpwi r31, 0x2
    beq L_80234084
    rlwinm. r0, r29, 0, 24, 24
    beq L_80234084
    mr r3, r31
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_8023407C
    li r3, 0x1
    b L_80234088
    L_8023407C:
    li r3, 0x0
    b L_80234088
    L_80234084:
    li r3, 0x1
    L_80234088:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void EXIIntrruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stw r31, 0x2f4(r1)
    stw r30, 0x2f0(r1)
    stw r29, 0x2ec(r1)
    addi r31, r4, 0x0
    extsh r3, r3
    subi r0, r3, 0x9
    lis r3, 0x5555
    addi r3, r3, 0x5556
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r30, r3, r0
    mulli r0, r30, 0x14
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    add r3, r3, r0
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x7f5
    ori r0, r0, 0x2
    stw r0, 0x0(r3)
    slwi r4, r30, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r3, r0, r4
    lwz r0, 0x0(r3)
    mr r29, r0
    cmplwi r0, 0x0
    beq L_80234154
    addi r3, r1, 0x18
    bl OSClearContext
    addi r3, r1, 0x18
    bl OSSetCurrentContext
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    addi r3, r1, 0x18
    bl OSClearContext
    mr r3, r31
    bl OSSetCurrentContext
    L_80234154:
    lwz r0, 0x2fc(r1)
    lwz r31, 0x2f4(r1)
    lwz r30, 0x2f0(r1)
    lwz r29, 0x2ec(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

asm void TCIntrruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stw r31, 0x2f4(r1)
    stw r30, 0x2f0(r1)
    stw r29, 0x2ec(r1)
    stw r28, 0x2e8(r1)
    addi r28, r4, 0x0
    extsh r5, r3
    subi r0, r5, 0xa
    lis r3, 0x5555
    addi r3, r3, 0x5556
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r30, r3, r0
    slwi r4, r30, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    lis r0, 0x8000
    srw r3, r0, r5
    bl __OSMaskInterrupts
    mulli r7, r30, 0x14
    lis r6, 0xcc00
    addi r3, r6, 0x6800
    add r3, r3, r7
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x7f5
    ori r0, r0, 0x8
    stw r0, 0x0(r3)
    lwz r0, 0x4(r31)
    mr r29, r0
    cmplwi r0, 0x0
    beq L_80234368
    li r4, 0x0
    stw r4, 0x4(r31)
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    beq L_80234334
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80234328
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    beq L_80234328
    lwz r5, 0x14(r31)
    addi r0, r6, 0x6800
    add r6, r0, r7
    lwz r0, 0x10(r6)
    ble L_80234328
    subi r7, r3, 0x8
    cmpwi r3, 0x8
    ble L_802342FC
    addi r6, r7, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r7, 0x0
    ble L_802342FC
    L_80234258:
    subfic r6, r4, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x0(r5)
    addi r6, r4, 0x1
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x1(r5)
    addi r6, r4, 0x2
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x2(r5)
    neg r6, r4
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x3(r5)
    addi r6, r4, 0x4
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x4(r5)
    addi r6, r4, 0x5
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x5(r5)
    addi r6, r4, 0x6
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x6(r5)
    addi r6, r4, 0x7
    subfic r6, r6, 0x3
    slwi r6, r6, 3
    srw r6, r0, r6
    stb r6, 0x7(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x8
    bdnz L_80234258
    L_802342FC:
    subf r6, r4, r3
    mtctr r6
    cmpw r4, r3
    bge L_80234328
    L_8023430C:
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    srw r3, r0, r3
    stb r3, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L_8023430C
    L_80234328:
    lwz r0, 0xc(r31)
    clrrwi r0, r0, 2
    stw r0, 0xc(r31)
    L_80234334:
    addi r3, r1, 0x20
    bl OSClearContext
    addi r3, r1, 0x20
    bl OSSetCurrentContext
    addi r3, r30, 0x0
    addi r4, r28, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    addi r3, r1, 0x20
    bl OSClearContext
    mr r3, r28
    bl OSSetCurrentContext
    L_80234368:
    lwz r0, 0x2fc(r1)
    lwz r31, 0x2f4(r1)
    lwz r30, 0x2f0(r1)
    lwz r29, 0x2ec(r1)
    lwz r28, 0x2e8(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

asm void EXTIntrruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2e8(r1)
    stw r31, 0x2e4(r1)
    stw r30, 0x2e0(r1)
    stw r29, 0x2dc(r1)
    stw r28, 0x2d8(r1)
    addi r31, r4, 0x0
    extsh r3, r3
    subi r0, r3, 0xb
    lis r3, 0x5555
    addi r3, r3, 0x5556
    mulhw r3, r3, r0
    srwi r0, r3, 31
    add r30, r3, r0
    lis r3, 0x50
    mulli r0, r30, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    slwi r4, r30, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r29, r0, r4
    lwz r28, 0x8(r29)
    lwz r0, 0xc(r29)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r29)
    cmplwi r28, 0x0
    beq L_80234438
    addi r3, r1, 0x10
    bl OSClearContext
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    li r0, 0x0
    stw r0, 0x8(r29)
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    addi r12, r28, 0x0
    mtlr r12
    blrl
    addi r3, r1, 0x10
    bl OSClearContext
    mr r3, r31
    bl OSSetCurrentContext
    L_80234438:
    lwz r0, 0x2ec(r1)
    lwz r31, 0x2e4(r1)
    lwz r30, 0x2e0(r1)
    lwz r29, 0x2dc(r1)
    lwz r28, 0x2d8(r1)
    addi r1, r1, 0x2e8
    mtlr r0
    blr
}

asm void EXIInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    L_8023447C:
    lwz r0, 0xc(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_8023447C
    lwz r0, 0x20(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_8023447C
    lwz r0, 0x34(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_8023447C
    lis r3, 0x80
    addi r3, r3, -0x8000
    bl __OSMaskInterrupts
    li r31, 0x0
    lis r4, 0xcc00
    stw r31, 0x6800(r4)
    stw r31, 0x6814(r4)
    stw r31, 0x6828(r4)
    li r0, 0x2000
    stw r0, 0x6800(r4)
    li r3, 0x9
    lis r4, EXIIntrruptHandler@ha
    addi r28, r4, EXIIntrruptHandler@l
    addi r4, r28, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xa
    lis r4, TCIntrruptHandler@ha
    addi r29, r4, TCIntrruptHandler@l
    addi r4, r29, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xb
    lis r4, EXTIntrruptHandler@ha
    addi r30, r4, EXTIntrruptHandler@l
    addi r4, r30, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xc
    addi r4, r28, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xd
    addi r4, r29, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xe
    addi r4, r30, 0x0
    bl __OSSetInterruptHandler
    li r3, 0xf
    addi r4, r28, 0x0
    bl __OSSetInterruptHandler
    li r3, 0x10
    addi r4, r29, 0x0
    bl __OSSetInterruptHandler
    li r3, 0x0
    li r4, 0x2
    la r5, IDSerialPort1_803661E8
    bl EXIGetID
    lwz r0, __OSInIPL(r0)
    cmpwi r0, 0x0
    beq L_80234598
    lis r4, 0x8000
    stw r31, 0x30c4(r4)
    stw r31, 0x30c0(r4)
    lis r3, Ecb_8033C0A8@ha
    addi r3, r3, Ecb_8033C0A8@l
    stw r31, 0x60(r3)
    stw r31, 0x20(r3)
    li r3, 0x0
    bl __EXIProbe
    li r3, 0x1
    bl __EXIProbe
    b L_80234604
    L_80234598:
    li r3, 0x0
    li r4, 0x0
    addi r5, r1, 0x8
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_802345D0
    lwz r3, 0x8(r1)
    subis r0, r3, 0x701
    cmplwi r0, 0x0
    bne L_802345D0
    li r3, 0x1
    li r4, 0x0
    bl __OSEnableBarnacle
    b L_80234604
    L_802345D0:
    li r3, 0x1
    li r4, 0x0
    addi r5, r1, 0x8
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_80234604
    lwz r3, 0x8(r1)
    subis r0, r3, 0x701
    cmplwi r0, 0x0
    bne L_80234604
    li r3, 0x0
    li r4, 0x2
    bl __OSEnableBarnacle
    L_80234604:
    lwz r3, __EXIVersion(r0)
    bl OSRegisterVersion
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void EXILock(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r31, r4, 0x0
    addi r28, r5, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r30, r0, r4
    bl OSDisableInterrupts
    mr r29, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 27, 27
    beq L_802346E4
    cmplwi r28, 0x0
    beq L_802346D4
    mr r3, r30
    lwz r4, 0x24(r30)
    mtctr r4
    cmpwi r4, 0x0
    ble L_802346AC
    L_80234688:
    lwz r0, 0x28(r3)
    cmplw r0, r31
    bne L_802346A4
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_8023470C
    L_802346A4:
    addi r3, r3, 0x8
    bdnz L_80234688
    L_802346AC:
    slwi r0, r4, 3
    add r3, r30, r0
    stw r28, 0x2c(r3)
    lwz r0, 0x24(r30)
    slwi r0, r0, 3
    add r3, r30, r0
    stw r31, 0x28(r3)
    lwz r3, 0x24(r30)
    addi r0, r3, 0x1
    stw r0, 0x24(r30)
    L_802346D4:
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_8023470C
    L_802346E4:
    lwz r0, 0xc(r30)
    ori r0, r0, 0x10
    stw r0, 0xc(r30)
    stw r31, 0x18(r30)
    addi r3, r27, 0x0
    addi r4, r30, 0x0
    bl SetExiInterruptMask
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x1
    L_8023470C:
    lwz r0, 0x34(r1)
    lmw r27, 0x1c(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void EXIUnlock(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addi r28, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    bne L_80234774
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802347DC
    L_80234774:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0xc(r31)
    addi r3, r28, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    lwz r3, 0x24(r31)
    cmpwi r3, 0x0
    ble L_802347D0
    lwz r29, 0x2c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x24(r31)
    ble L_802347BC
    addi r3, r31, 0x28
    addi r4, r31, 0x30
    lwz r0, 0x24(r31)
    slwi r5, r0, 3
    bl memmove
    L_802347BC:
    addi r3, r28, 0x0
    li r4, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    L_802347D0:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L_802347DC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802347FC(...) {
    nofralloc
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r3, r0, r4
    lwz r3, 0xc(r3)
    blr
}

asm void UnlockedHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    li r4, 0x0
    addi r5, r1, 0x10
    bl EXIGetID
    lwz r0, 0x1c(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void EXIGetID(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stmw r23, 0x24(r1)
    mr. r25, r3
    addi r26, r4, 0x0
    addi r27, r5, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8033C0A8@ha
    addi r0, r3, Ecb_8033C0A8@l
    add r31, r0, r4
    bne L_8023488C
    cmplwi r26, 0x2
    bne L_8023488C
    lwz r0, IDSerialPort1_803661E8(r0)
    cmplwi r0, 0x0
    beq L_8023488C
    stw r0, 0x0(r27)
    li r3, 0x1
    b L_80234BD8
    L_8023488C:
    cmpwi r25, 0x2
    bge L_80234970
    cmplwi r26, 0x0
    bne L_80234970
    mr r3, r25
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L_802348B4
    li r3, 0x0
    b L_80234BD8
    L_802348B4:
    lwz r4, 0x20(r31)
    slwi r0, r25, 2
    lis r3, 0x8000
    addi r30, r3, 0x30c0
    add r30, r30, r0
    lwz r0, 0x0(r30)
    cmpw r4, r0
    bne L_802348E4
    lwz r0, 0x1c(r31)
    stw r0, 0x0(r27)
    lwz r3, 0x20(r31)
    b L_80234BD8
    L_802348E4:
    bl OSDisableInterrupts
    mr r28, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80234908
    mr r3, r25
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L_80234918
    L_80234908:
    mr r3, r28
    bl OSRestoreInterrupts
    li r0, 0x0
    b L_8023495C
    L_80234918:
    addi r3, r25, 0x0
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    bl EXIClearInterrupts
    li r0, 0x0
    stw r0, 0x8(r31)
    lis r3, 0x10
    mulli r0, r25, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    lwz r0, 0xc(r31)
    ori r0, r0, 0x8
    stw r0, 0xc(r31)
    mr r3, r28
    bl OSRestoreInterrupts
    li r0, 0x1
    L_8023495C:
    cmpwi r0, 0x0
    bne L_8023496C
    li r3, 0x0
    b L_80234BD8
    L_8023496C:
    lwz r29, 0x0(r30)
    L_80234970:
    bl OSDisableInterrupts
    addi r28, r3, 0x0
    li r0, 0x0
    cmpwi r25, 0x2
    bge L_80234990
    cmplwi r26, 0x0
    bne L_80234990
    li r0, 0x1
    L_80234990:
    cmpwi r0, 0x0
    beq L_802349A4
    lis r3, UnlockedHandler@ha
    addi r5, r3, UnlockedHandler@l
    b L_802349A8
    L_802349A4:
    li r5, 0x0
    L_802349A8:
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    bl EXILock
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r30, r0
    bne L_80234AF4
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    li r5, 0x0
    bl EXISelect
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r30, r0
    bne L_80234A70
    li r0, 0x0
    stw r0, 0x1c(r1)
    addi r3, r25, 0x0
    addi r4, r1, 0x1c
    li r5, 0x2
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    addi r4, r27, 0x0
    li r5, 0x4
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    addi r3, r25, 0x0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r30, r30, r0
    L_80234A70:
    bl OSDisableInterrupts
    mr r23, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    bne L_80234A90
    mr r3, r23
    bl OSRestoreInterrupts
    b L_80234AF4
    L_80234A90:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0xc(r31)
    addi r3, r25, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    lwz r3, 0x24(r31)
    cmpwi r3, 0x0
    ble L_80234AEC
    lwz r24, 0x2c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x24(r31)
    ble L_80234AD8
    addi r3, r31, 0x28
    addi r4, r31, 0x30
    lwz r0, 0x24(r31)
    slwi r5, r0, 3
    bl memmove
    L_80234AD8:
    addi r3, r25, 0x0
    li r4, 0x0
    addi r12, r24, 0x0
    mtlr r12
    blrl
    L_80234AEC:
    mr r3, r23
    bl OSRestoreInterrupts
    L_80234AF4:
    mr r3, r28
    bl OSRestoreInterrupts
    cmpwi r25, 0x2
    bge L_80234BC4
    cmplwi r26, 0x0
    bne L_80234BC4
    bl OSDisableInterrupts
    mr r23, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80234B2C
    mr r3, r23
    bl OSRestoreInterrupts
    b L_80234B74
    L_80234B2C:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80234B50
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L_80234B50
    mr r3, r23
    bl OSRestoreInterrupts
    b L_80234B74
    L_80234B50:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r31)
    lis r3, 0x50
    mulli r0, r25, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    mr r3, r23
    bl OSRestoreInterrupts
    L_80234B74:
    bl OSDisableInterrupts
    slwi r0, r25, 2
    lis r4, 0x8000
    addi r4, r4, 0x30c0
    lwzx r0, r4, r0
    subf r4, r29, r0
    subic r0, r4, 0x1
    subfe r0, r0, r4
    or. r30, r30, r0
    bne L_80234BA8
    lwz r0, 0x0(r27)
    stw r0, 0x1c(r31)
    stw r29, 0x20(r31)
    L_80234BA8:
    bl OSRestoreInterrupts
    cmpwi r30, 0x0
    beq L_80234BBC
    li r3, 0x0
    b L_80234BD8
    L_80234BBC:
    lwz r3, 0x20(r31)
    b L_80234BD8
    L_80234BC4:
    cmpwi r30, 0x0
    beq L_80234BD4
    li r3, 0x0
    b L_80234BD8
    L_80234BD4:
    li r3, 0x1
    L_80234BD8:
    lwz r0, 0x4c(r1)
    lmw r23, 0x24(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_80234BEC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, 0x0
    addi r5, r1, 0x14
    bl EXIGetID
    cmpwi r3, 0x0
    bne L_80234C14
    b L_80234CF0
    L_80234C14:
    lwz r6, 0x14(r1)
    clrrwi r5, r6, 8
    lis r4, 0x402
    addi r0, r4, 0x300
    cmpw r5, r0
    beq L_80234C60
    bge L_80234C50
    addi r0, r4, 0x200
    cmpw r5, r0
    beq L_80234C60
    bge L_80234C68
    addi r0, r4, 0x100
    cmpw r5, r0
    beq L_80234C60
    b L_80234C68
    L_80234C50:
    lis r0, 0x406
    cmpw r5, r0
    beq L_80234C60
    b L_80234C68
    L_80234C60:
    stw r5, 0x0(r31)
    b L_80234CF0
    L_80234C68:
    clrrwi r4, r6, 16
    lis r0, 0x507
    cmpw r4, r0
    beq L_80234CE4
    bge L_80234CEC
    cmpwi r4, 0x0
    beq L_80234C88
    b L_80234CEC
    L_80234C88:
    andi. r0, r6, 0x3803
    bne L_80234CEC
    rlwinm r0, r6, 0, 24, 29
    cmpwi r0, 0x20
    beq L_80234CDC
    bge L_80234CC4
    cmpwi r0, 0x8
    beq L_80234CDC
    bge L_80234CB8
    cmpwi r0, 0x4
    beq L_80234CDC
    b L_80234CEC
    L_80234CB8:
    cmpwi r0, 0x10
    beq L_80234CDC
    b L_80234CEC
    L_80234CC4:
    cmpwi r0, 0x80
    beq L_80234CDC
    bge L_80234CEC
    cmpwi r0, 0x40
    beq L_80234CDC
    b L_80234CEC
    L_80234CDC:
    stw r0, 0x0(r31)
    b L_80234CF0
    L_80234CE4:
    stw r0, 0x0(r31)
    b L_80234CF0
    L_80234CEC:
    stw r6, 0x0(r31)
    L_80234CF0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80234D04(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r5, 0x0
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    cmpwi r29, 0x2
    stw r28, 0x18(r1)
    beq L_80234D58
    cmplwi r30, 0x0
    bne L_80234D58
    addi r3, r29, 0x0
    li r4, 0x0
    bl fn_80233CA4
    cmpwi r3, 0x0
    bne L_80234D58
    li r3, 0x0
    b L_80234E70
    L_80234D58:
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    li r5, 0x0
    bl EXILock
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r28, r0
    bne L_80234E2C
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    li r5, 0x0
    bl EXISelect
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r28, r0
    bne L_80234E24
    lis r3, 0x2001
    addi r0, r3, 0x1300
    stw r0, 0x14(r1)
    addi r3, r29, 0x0
    addi r4, r1, 0x14
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    addi r3, r29, 0x0
    srwi r28, r0, 5
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    addi r4, r31, 0x0
    or r28, r28, r0
    li r5, 0x4
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r28, r28, r0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r28, r28, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r28, r28, r0
    L_80234E24:
    mr r3, r29
    bl EXIUnlock
    L_80234E2C:
    cmpwi r29, 0x2
    beq L_80234E44
    cmplwi r30, 0x0
    bne L_80234E44
    mr r3, r29
    bl fn_80233DB0
    L_80234E44:
    cmpwi r28, 0x0
    beq L_80234E54
    li r3, 0x0
    b L_80234E70
    L_80234E54:
    lwz r3, 0x0(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_80234E6C
    li r3, 0x1
    b L_80234E70
    L_80234E6C:
    li r3, 0x0
    L_80234E70:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void __OSEnableBarnacle(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, 0x0
    addi r5, r1, 0x10
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_80235034
    lwz r4, 0x10(r1)
    lis r0, 0x102
    cmpw r4, r0
    beq L_80235034
    bge L_80234F60
    cmpwi r4, 0x4
    beq L_80235034
    bge L_80234F2C
    lis r3, 0x8000
    addi r0, r3, 0x10
    cmpw r4, r0
    beq L_80235034
    bge L_80234F10
    addi r0, r3, 0x8
    cmpw r4, r0
    beq L_80235034
    bge L_80235004
    addi r0, r3, 0x4
    cmpw r4, r0
    beq L_80235034
    b L_80235004
    L_80234F10:
    cmpwi r4, -0x1
    beq L_80235034
    bge L_80235004
    addi r0, r3, 0x20
    cmpw r4, r0
    beq L_80235034
    b L_80235004
    L_80234F2C:
    cmpwi r4, 0x20
    beq L_80235034
    bge L_80234F50
    cmpwi r4, 0x10
    beq L_80235034
    bge L_80235004
    cmpwi r4, 0x8
    beq L_80235034
    b L_80235004
    L_80234F50:
    lis r0, 0x101
    cmpw r4, r0
    beq L_80235034
    b L_80235004
    L_80234F60:
    lis r3, 0x404
    addi r0, r3, 0x404
    cmpw r4, r0
    beq L_80235034
    bge L_80234FC8
    lis r3, 0x402
    addi r0, r3, 0x100
    cmpw r4, r0
    beq L_80235034
    bge L_80234FA8
    lis r0, 0x301
    cmpw r4, r0
    beq L_80235034
    bge L_80235004
    lis r0, 0x202
    cmpw r4, r0
    beq L_80235034
    b L_80235004
    L_80234FA8:
    addi r0, r3, 0x300
    cmpw r4, r0
    beq L_80235034
    bge L_80235004
    addi r0, r3, 0x200
    cmpw r4, r0
    beq L_80235034
    b L_80235004
    L_80234FC8:
    lis r0, 0x413
    cmpw r4, r0
    beq L_80235034
    bge L_80234FF8
    lis r0, 0x412
    cmpw r4, r0
    beq L_80235034
    bge L_80235004
    lis r0, 0x406
    cmpw r4, r0
    beq L_80235034
    b L_80235004
    L_80234FF8:
    lis r0, 0x422
    cmpw r4, r0
    beq L_80235034
    L_80235004:
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    addi r5, r1, 0x10
    bl fn_80234D04
    cmpwi r3, 0x0
    beq L_80235034
    lis r3, 0xa5ff
    stw r30, lbl_803661F0(r0)
    addi r0, r3, 0x5a
    stw r31, lbl_803661F4(r0)
    stw r0, lbl_803661FC(r0)
    stw r0, lbl_803661F8(r0)
    L_80235034:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8023504C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r3, lbl_803661FC(r0)
    addis r0, r3, 0x5a01
    cmplwi r0, 0x5a
    bne L_80235070
    li r3, 0x0
    b L_802350AC
    L_80235070:
    bl fn_801FE404
    rlwinm. r0, r3, 0, 3, 3
    bne L_8023508C
    li r0, 0x0
    stw r0, lbl_803661F8(r0)
    li r3, 0x2
    b L_802350AC
    L_8023508C:
    lis r3, 0xa5ff
    addi r0, r3, 0x5a
    li r3, 0x0
    stw r0, lbl_803661F8(r0)
    li r0, 0x1
    stw r3, lbl_803661F0(r0)
    li r3, 0x0
    stw r0, lbl_803661F4(r0)
    L_802350AC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802350BC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r26, 0x18(r1)
    addi r30, r3, 0x0
    addi r31, r4, 0x0
    lwz r5, lbl_803661F8(r0)
    addis r0, r5, 0x5a01
    cmplwi r0, 0x5a
    beq L_802350EC
    li r3, 0x2
    b L_802352A8
    L_802350EC:
    lwz r3, lbl_803661F0(r0)
    li r5, 0x0
    lwz r4, lbl_803661F4(r0)
    bl EXILock
    cmpwi r3, 0x0
    bne L_8023510C
    li r3, 0x0
    b L_802352A8
    L_8023510C:
    addi r4, r30, 0x0
    li r3, 0xd
    b L_8023512C
    L_80235118:
    lbz r0, 0x0(r4)
    cmpwi r0, 0xa
    bne L_80235128
    stb r3, 0x0(r4)
    L_80235128:
    addi r4, r4, 0x1
    L_8023512C:
    subf r0, r30, r4
    cmplw r0, r31
    blt L_80235118
    lis r0, 0xa001
    stw r0, 0x14(r1)
    li r26, 0x0
    lis r29, 0x2001
    b L_80235294
    L_8023514C:
    lwz r3, lbl_803661F0(r0)
    li r5, 0x3
    lwz r4, lbl_803661F4(r0)
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8023516C
    li r0, -0x1
    b L_802351C4
    L_8023516C:
    stw r29, 0x10(r1)
    addi r4, r1, 0x10
    lwz r3, lbl_803661F0(r0)
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_803661F0(r0)
    bl EXISync
    lwz r3, lbl_803661F0(r0)
    addi r4, r1, 0x10
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_803661F0(r0)
    bl EXISync
    lwz r3, lbl_803661F0(r0)
    bl EXIDeselect
    lwz r0, 0x10(r1)
    srwi r0, r0, 24
    subfic r0, r0, 0x10
    L_802351C4:
    cmpwi r0, 0x0
    mr r27, r0
    bge L_802351D8
    li r26, 0x3
    b L_8023529C
    L_802351D8:
    cmpwi r0, 0xc
    bge L_802351E8
    cmplw r0, r31
    blt L_80235294
    L_802351E8:
    lwz r3, lbl_803661F0(r0)
    li r5, 0x3
    lwz r4, lbl_803661F4(r0)
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80235208
    li r26, 0x3
    b L_8023529C
    L_80235208:
    lwz r3, lbl_803661F0(r0)
    addi r4, r1, 0x14
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_803661F0(r0)
    bl EXISync
    b L_8023527C
    L_8023522C:
    cmpwi r27, 0x4
    bge L_8023523C
    cmplw r27, r31
    blt L_8023528C
    L_8023523C:
    cmplwi r31, 0x4
    bge L_8023524C
    mr r28, r31
    b L_80235250
    L_8023524C:
    li r28, 0x4
    L_80235250:
    lwz r3, lbl_803661F0(r0)
    mr r5, r28
    addi r4, r30, 0x0
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_803661F0(r0)
    add r30, r30, r28
    subf r31, r28, r31
    subf r27, r28, r27
    bl EXISync
    L_8023527C:
    cmpwi r27, 0x0
    beq L_8023528C
    cmplwi r31, 0x0
    bne L_8023522C
    L_8023528C:
    lwz r3, lbl_803661F0(r0)
    bl EXIDeselect
    L_80235294:
    cmplwi r31, 0x0
    bne L_8023514C
    L_8023529C:
    lwz r3, lbl_803661F0(r0)
    bl EXIUnlock
    mr r3, r26
    L_802352A8:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802352BC(...) {
    nofralloc
    lis r3, Si_8029D16C@ha
    lwz r0, Si_8029D16C@l(r3)
    cmpwi r0, -0x1
    beq L_802352D4
    li r3, 0x1
    blr
    L_802352D4:
    li r3, 0x0
    blr
}

asm void fn_802352DC(...) {
    nofralloc
    lis r4, Packet_8033C168@ha
    slwi r5, r3, 5
    addi r0, r4, Packet_8033C168@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    li r5, 0x1
    cmpwi r0, -0x1
    bne L_80235310
    lis r4, Si_8029D16C@ha
    lwz r0, Si_8029D16C@l(r4)
    cmpw r0, r3
    beq L_80235310
    li r5, 0x0
    L_80235310:
    mr r3, r5
    blr
}

asm void fn_80235318(...) {
    nofralloc
    mflr r0
    lis r3, 0xcc00
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r3, 0x6400
    stw r29, 0x14(r1)
    addi r29, r30, 0x34
    stw r28, 0x10(r1)
    lwz r0, 0x6434(r3)
    lwz r28, 0x6438(r3)
    lis r3, lbl_8029D128@ha
    oris r0, r0, 0x8000
    clrrwi r0, r0, 1
    stw r0, 0x34(r30)
    addi r31, r3, lbl_8029D128@l
    lwz r0, 0x44(r31)
    cmpwi r0, -0x1
    beq L_802355D8
    bl __OSGetSystemTime
    lwz r6, 0x44(r31)
    lis r5, lbl_8033C2A8@ha
    addi r0, r5, lbl_8033C2A8@l
    slwi r5, r6, 3
    add r5, r0, r5
    stw r4, 0x4(r5)
    addi r6, r31, 0x4c
    li r4, 0x0
    stw r3, 0x0(r5)
    lwz r0, 0x4c(r31)
    lwz r5, 0x50(r31)
    srwi r7, r0, 2
    cmplwi r7, 0x0
    ble L_80235440
    cmplwi r7, 0x8
    subi r3, r7, 0x8
    ble L_802355E0
    addi r0, r3, 0x7
    srwi r0, r0, 3
    cmplwi r3, 0x0
    mtctr r0
    ble L_802355E0
    L_802353C4:
    lwz r0, 0x80(r30)
    addi r4, r4, 0x8
    stw r0, 0x0(r5)
    lwz r0, 0x84(r30)
    stw r0, 0x4(r5)
    lwz r0, 0x88(r30)
    stw r0, 0x8(r5)
    lwz r0, 0x8c(r30)
    stw r0, 0xc(r5)
    lwz r0, 0x90(r30)
    stw r0, 0x10(r5)
    lwz r0, 0x94(r30)
    stw r0, 0x14(r5)
    lwz r0, 0x98(r30)
    stw r0, 0x18(r5)
    lwz r0, 0x9c(r30)
    addi r30, r30, 0x20
    stw r0, 0x1c(r5)
    addi r5, r5, 0x20
    bdnz L_802353C4
    b L_802355E0
    L_80235418:
    subf r0, r4, r7
    cmplw r4, r7
    mtctr r0
    bge L_80235440
    L_80235428:
    lwz r0, 0x80(r3)
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    stw r0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L_80235428
    L_80235440:
    lwz r0, 0x0(r6)
    clrlwi. r3, r0, 30
    beq L_80235558
    lis r6, 0xcc00
    addi r6, r6, 0x6400
    slwi r0, r4, 2
    add r4, r6, r0
    lwz r6, 0x80(r4)
    li r4, 0x0
    ble L_80235558
    cmplwi r3, 0x8
    subi r7, r3, 0x8
    ble L_8023552C
    addi r0, r7, 0x7
    srwi r0, r0, 3
    cmplwi r7, 0x0
    mtctr r0
    ble L_8023552C
    L_80235488:
    subfic r0, r4, 0x3
    slwi r7, r0, 3
    addi r0, r4, 0x1
    srw r7, r6, r7
    subfic r0, r0, 0x3
    stb r7, 0x0(r5)
    slwi r0, r0, 3
    addi r7, r4, 0x2
    srw r0, r6, r0
    subfic r7, r7, 0x3
    stb r0, 0x1(r5)
    slwi r7, r7, 3
    srw r12, r6, r7
    neg r7, r4
    stb r12, 0x2(r5)
    slwi r8, r7, 3
    addi r7, r4, 0x4
    srw r11, r6, r8
    subfic r7, r7, 0x3
    stb r11, 0x3(r5)
    slwi r8, r7, 3
    addi r7, r4, 0x5
    srw r10, r6, r8
    subfic r7, r7, 0x3
    stb r10, 0x4(r5)
    slwi r8, r7, 3
    srw r9, r6, r8
    addi r7, r4, 0x6
    stb r9, 0x5(r5)
    subfic r8, r7, 0x3
    addi r7, r4, 0x7
    slwi r8, r8, 3
    srw r8, r6, r8
    subfic r7, r7, 0x3
    stb r8, 0x6(r5)
    slwi r7, r7, 3
    srw r7, r6, r7
    stb r7, 0x7(r5)
    addi r5, r5, 0x8
    addi r4, r4, 0x8
    bdnz L_80235488
    L_8023552C:
    subf r0, r4, r3
    cmplw r4, r3
    mtctr r0
    bge L_80235558
    L_8023553C:
    subfic r0, r4, 0x3
    slwi r0, r0, 3
    srw r0, r6, r0
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L_8023553C
    L_80235558:
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 2, 2
    beq L_802355AC
    lwz r3, 0x44(r31)
    subfic r0, r3, 0x3
    slwi r0, r0, 3
    srw r28, r28, r0
    clrlwi r28, r28, 28
    rlwinm. r0, r28, 0, 28, 28
    beq L_8023559C
    slwi r0, r3, 2
    add r3, r31, r0
    lwzu r0, 0x58(r3)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8023559C
    li r0, 0x8
    stw r0, 0x0(r3)
    L_8023559C:
    cmplwi r28, 0x0
    bne L_802355D0
    li r28, 0x4
    b L_802355D0
    L_802355AC:
    bl __OSGetSystemTime
    lwz r6, 0x44(r31)
    lis r5, TypeTime_8033C288@ha
    addi r0, r5, TypeTime_8033C288@l
    slwi r5, r6, 3
    add r5, r0, r5
    stw r4, 0x4(r5)
    li r28, 0x0
    stw r3, 0x0(r5)
    L_802355D0:
    li r0, -0x1
    stw r0, 0x44(r31)
    L_802355D8:
    mr r3, r28
    b L_802355F4
    L_802355E0:
    lis r3, 0xcc00
    slwi r0, r4, 2
    addi r3, r3, 0x6400
    add r3, r3, r0
    b L_80235418
    L_802355F4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void SIInterruptHandler(...) {
    nofralloc
    mflr r0
    lis r5, 0xcc00
    stw r0, 0x4(r1)
    lis r7, Packet_8033C168@ha
    lis r6, lbl_8029D128@ha
    stwu r1, -0x48(r1)
    stmw r21, 0x1c(r1)
    addi r30, r3, 0x0
    addi r31, r4, 0x0
    addi r28, r7, Packet_8033C168@l
    addi r29, r6, lbl_8029D128@l
    lwz r24, 0x6434(r5)
    clrrwi r5, r24, 30
    addis r0, r5, 0x4000
    cmplwi r0, 0x0
    bne L_802357D4
    lwz r23, 0x44(r29)
    bl fn_80235318
    lwz r21, 0x54(r29)
    li r27, 0x0
    addi r22, r3, 0x0
    stw r27, 0x54(r29)
    addi r26, r23, 0x0
    L_80235670:
    addi r26, r26, 0x1
    srawi r0, r26, 2
    addze r0, r0
    slwi r0, r0, 2
    subfc r0, r0, r26
    mr r26, r0
    slwi r0, r0, 5
    add r25, r28, r0
    lwz r0, 0x0(r25)
    cmpwi r0, -0x1
    beq L_80235704
    bl __OSGetSystemTime
    lwz r0, 0x18(r25)
    xoris r5, r3, 0x8000
    lwz r6, 0x1c(r25)
    xoris r3, r0, 0x8000
    subfc r0, r6, r4
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    bne L_80235704
    lwz r3, 0x0(r25)
    lwz r4, 0x4(r25)
    lwz r5, 0x8(r25)
    lwz r6, 0xc(r25)
    lwz r7, 0x10(r25)
    lwz r8, 0x14(r25)
    bl fn_80235C64
    cmpwi r3, 0x0
    beq L_80235710
    mulli r0, r26, 0x28
    add r3, r28, r0
    addi r3, r3, 0x80
    bl fn_801FF0C8
    li r0, -0x1
    stw r0, 0x0(r25)
    b L_80235710
    L_80235704:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_80235670
    L_80235710:
    cmplwi r21, 0x0
    beq L_80235730
    addi r12, r21, 0x0
    mtlr r12
    addi r3, r23, 0x0
    addi r4, r22, 0x0
    addi r5, r31, 0x0
    blrl
    L_80235730:
    lis r3, 0xcc00
    addi r4, r3, 0x6400
    lwz r5, 0x6438(r3)
    slwi r0, r23, 3
    lis r3, 0xf00
    sraw r0, r3, r0
    and r5, r5, r0
    slwi r0, r23, 2
    stw r5, 0x38(r4)
    add r6, r29, r0
    lwzu r0, 0x58(r6)
    cmplwi r0, 0x80
    bne L_802357D4
    slwi r0, r23, 5
    lwzx r0, r28, r0
    li r3, 0x1
    cmpwi r0, -0x1
    bne L_80235788
    lwz r0, 0x44(r29)
    cmpw r0, r23
    beq L_80235788
    li r3, 0x0
    L_80235788:
    cmpwi r3, 0x0
    bne L_802357D4
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r3, 0x431c
    lis r4, GetTypeCallback@ha
    srwi r0, r0, 2
    subi r3, r3, 0x217d
    mulhwu r0, r3, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x41
    addi r8, r4, GetTypeCallback@l
    srwi r10, r0, 3
    addi r3, r23, 0x0
    la r4, lbl_80366200
    li r5, 0x1
    li r7, 0x3
    li r9, 0x0
    bl SITransfer
    L_802357D4:
    rlwinm r3, r24, 0, 3, 4
    subis r0, r3, 0x1800
    cmplwi r0, 0x0
    bne L_80235944
    bl fn_8020BFA4
    lwz r0, 0x48(r29)
    addi r23, r28, 0x1e0
    addi r24, r29, 0x48
    addi r22, r23, 0x0
    addi r21, r3, 0x1
    extrwi r26, r0, 10, 6
    li r25, 0x0
    L_80235804:
    mr r3, r25
    bl fn_80236084
    cmpwi r3, 0x0
    beq L_80235818
    stw r21, 0x0(r22)
    L_80235818:
    addi r25, r25, 0x1
    cmpwi r25, 0x4
    addi r22, r22, 0x4
    blt L_80235804
    lwz r5, 0x0(r24)
    lis r3, 0x8000
    li r0, 0x18
    srw r0, r3, r0
    and. r0, r5, r0
    srwi r6, r26, 1
    beq L_80235864
    lwz r0, 0x0(r23)
    cmplwi r0, 0x0
    beq L_80235944
    lwz r0, 0x0(r23)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80235864
    b L_80235944
    L_80235864:
    li r0, 0x19
    srw r0, r3, r0
    and. r0, r5, r0
    addi r4, r23, 0x4
    beq L_80235898
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80235944
    lwz r0, 0x0(r4)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80235898
    b L_80235944
    L_80235898:
    li r0, 0x1a
    srw r0, r3, r0
    and. r0, r5, r0
    addi r4, r4, 0x4
    beq L_802358CC
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80235944
    lwz r0, 0x0(r4)
    add r0, r6, r0
    cmplw r0, r21
    bge L_802358CC
    b L_80235944
    L_802358CC:
    li r0, 0x1b
    srw r0, r3, r0
    and. r0, r5, r0
    addi r4, r4, 0x4
    beq L_80235900
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80235944
    lwz r0, 0x0(r4)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80235900
    b L_80235944
    L_80235900:
    li r22, 0x0
    stw r22, 0x0(r23)
    addi r21, r28, 0x1a0
    stw r22, 0x1e4(r28)
    stw r22, 0x1e8(r28)
    stw r22, 0x1ec(r28)
    L_80235918:
    lwz r12, 0x0(r21)
    cmplwi r12, 0x0
    beq L_80235934
    mtlr r12
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    blrl
    L_80235934:
    addi r22, r22, 0x1
    cmpwi r22, 0x4
    addi r21, r21, 0x4
    blt L_80235918
    L_80235944:
    lmw r21, 0x1c(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_80235958(...) {
    nofralloc
    mflr r0
    lis r4, Packet_8033C168@ha
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    addi r31, r4, Packet_8033C168@l
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lis r4, 0xcc00
    lwzu r5, 0x6434(r4)
    rlwinm. r0, r5, 0, 4, 4
    beq L_80235998
    li r30, 0x1
    b L_8023599C
    L_80235998:
    li r30, 0x0
    L_8023599C:
    cmpwi r29, 0x0
    beq L_802359C0
    li r0, 0x0
    stw r0, 0x1e0(r31)
    oris r5, r5, 0x800
    stw r0, 0x1e4(r31)
    stw r0, 0x1e8(r31)
    stw r0, 0x1ec(r31)
    b L_802359C4
    L_802359C0:
    rlwinm r5, r5, 0, 5, 3
    L_802359C4:
    rlwinm r5, r5, 0, 1, 30
    stw r5, 0x0(r4)
    bl OSRestoreInterrupts
    mr r3, r30
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802359F0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, lbl_8033C308@ha
    li r0, 0x4
    addi r4, r4, lbl_8033C308@l
    mtctr r0
    addi r31, r3, 0x0
    addi r3, r4, 0x0
    L_80235A24:
    lwz r0, 0x0(r3)
    cmplw r0, r30
    bne L_80235A40
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80235AA4
    L_80235A40:
    addi r3, r3, 0x4
    bdnz L_80235A24
    li r0, 0x4
    mtctr r0
    li r5, 0x0
    L_80235A54:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_80235A8C
    lis r3, lbl_8033C308@ha
    slwi r4, r5, 2
    addi r0, r3, lbl_8033C308@l
    add r3, r0, r4
    stw r30, 0x0(r3)
    li r3, 0x1
    bl fn_80235958
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80235AA4
    L_80235A8C:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz L_80235A54
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80235AA4:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80235ABC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, lbl_8033C308@ha
    li r0, 0x4
    addi r5, r4, lbl_8033C308@l
    mtctr r0
    addi r31, r3, 0x0
    addi r3, r5, 0x0
    li r4, 0x0
    L_80235AF4:
    lwz r0, 0x0(r3)
    cmplw r0, r30
    bne L_80235B80
    lis r3, lbl_8033C308@ha
    slwi r4, r4, 2
    addi r0, r3, lbl_8033C308@l
    add r3, r0, r4
    li r0, 0x0
    stw r0, 0x0(r3)
    li r4, 0x0
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_80235B60
    addi r3, r5, 0x4
    lwz r0, 0x4(r5)
    li r4, 0x1
    cmplwi r0, 0x0
    bne L_80235B60
    lwzu r0, 0x4(r3)
    li r4, 0x2
    cmplwi r0, 0x0
    bne L_80235B60
    lwz r0, 0x4(r3)
    li r4, 0x3
    cmplwi r0, 0x0
    bne L_80235B60
    li r4, 0x4
    L_80235B60:
    cmpwi r4, 0x4
    bne L_80235B70
    li r3, 0x0
    bl fn_80235958
    L_80235B70:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80235B98
    L_80235B80:
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    bdnz L_80235AF4
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80235B98:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void SIInit(...) {
    nofralloc
    mflr r0
    lis r4, Packet_8033C168@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r4, Packet_8033C168@l
    lwz r3, __SIVersion(r0)
    bl OSRegisterVersion
    li r5, -0x1
    stw r5, 0x60(r31)
    lis r3, Si_8029D16C@ha
    addi r4, r3, Si_8029D16C@l
    stw r5, 0x40(r31)
    li r0, 0x0
    li r3, 0x0
    stw r5, 0x20(r31)
    stw r5, 0x0(r31)
    stw r0, 0x4(r4)
    bl SISetSamplingRate
    lis r3, 0xcc00
    L_80235C00:
    addi r4, r3, 0x6400
    lwzu r0, 0x34(r4)
    clrlwi. r0, r0, 31
    bne L_80235C00
    lis r0, 0x8000
    lis r3, SIInterruptHandler@ha
    stw r0, 0x0(r4)
    addi r4, r3, SIInterruptHandler@l
    li r3, 0x14
    bl __OSSetInterruptHandler
    li r3, 0x800
    bl __OSUnmaskInterrupts
    li r3, 0x0
    bl SIGetType
    li r3, 0x1
    bl SIGetType
    li r3, 0x2
    bl SIGetType
    li r3, 0x3
    bl SIGetType
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80235C64(...) {
    nofralloc
    mflr r0
    lis r9, lbl_8029D128@ha
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stmw r25, 0x2c(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    addi r28, r5, 0x0
    addi r29, r6, 0x0
    addi r30, r7, 0x0
    addi r31, r8, 0x0
    addi r25, r9, lbl_8029D128@l
    bl OSDisableInterrupts
    lwz r0, 0x44(r25)
    cmpwi r0, -0x1
    beq L_80235CB0
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80235E5C
    L_80235CB0:
    lis r6, 0xcc00
    slwi r0, r26, 3
    lwz r7, 0x6438(r6)
    lis r4, 0xf00
    sraw r0, r4, r0
    and r7, r7, r0
    stw r7, 0x6438(r6)
    addi r0, r28, 0x3
    srwi r4, r0, 2
    stw r26, 0x44(r25)
    cmplwi r4, 0x0
    li r5, 0x0
    stw r31, 0x54(r25)
    stw r30, 0x4c(r25)
    stw r29, 0x50(r25)
    ble L_80235D90
    cmplwi r4, 0x8
    subi r7, r4, 0x8
    ble L_80235E44
    addi r0, r7, 0x7
    srwi r0, r0, 3
    cmplwi r7, 0x0
    mtctr r0
    addi r7, r27, 0x0
    addi r6, r6, 0x6400
    ble L_80235E44
    L_80235D18:
    lwz r0, 0x0(r7)
    addi r5, r5, 0x8
    stw r0, 0x80(r6)
    lwz r0, 0x4(r7)
    stw r0, 0x84(r6)
    lwz r0, 0x8(r7)
    stw r0, 0x88(r6)
    lwz r0, 0xc(r7)
    stw r0, 0x8c(r6)
    lwz r0, 0x10(r7)
    stw r0, 0x90(r6)
    lwz r0, 0x14(r7)
    stw r0, 0x94(r6)
    lwz r0, 0x18(r7)
    stw r0, 0x98(r6)
    lwz r0, 0x1c(r7)
    addi r7, r7, 0x20
    stw r0, 0x9c(r6)
    addi r6, r6, 0x20
    bdnz L_80235D18
    b L_80235E44
    L_80235D6C:
    subf r0, r5, r4
    cmplw r5, r4
    mtctr r0
    bge L_80235D90
    L_80235D7C:
    lwz r0, 0x0(r6)
    addi r6, r6, 0x4
    stw r0, 0x80(r7)
    addi r7, r7, 0x4
    bdnz L_80235D7C
    L_80235D90:
    lis r4, 0xcc00
    addi r6, r4, 0x6400
    lwzu r0, 0x34(r6)
    li r4, 0x1
    stw r0, 0x24(r1)
    cmplwi r31, 0x0
    lbz r0, 0x24(r1)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x24(r1)
    beq L_80235DBC
    b L_80235DC0
    L_80235DBC:
    li r4, 0x0
    L_80235DC0:
    lbz r0, 0x24(r1)
    rlwimi r0, r4, 6, 25, 25
    cmplwi r28, 0x80
    stb r0, 0x24(r1)
    bne L_80235DDC
    li r0, 0x0
    b L_80235DE0
    L_80235DDC:
    mr r0, r28
    L_80235DE0:
    clrlwi r4, r0, 24
    lbz r0, 0x25(r1)
    rlwimi r0, r4, 0, 25, 31
    cmplwi r30, 0x80
    stb r0, 0x25(r1)
    bne L_80235E00
    li r0, 0x0
    b L_80235E04
    L_80235E00:
    mr r0, r30
    L_80235E04:
    clrlwi r4, r0, 24
    lbz r0, 0x26(r1)
    rlwimi r0, r4, 0, 25, 31
    stb r0, 0x26(r1)
    li r4, 0x1
    lbz r0, 0x27(r1)
    rlwimi r0, r26, 1, 29, 30
    stb r0, 0x27(r1)
    lbz r0, 0x27(r1)
    rlwimi r0, r4, 0, 31, 31
    stb r0, 0x27(r1)
    lwz r0, 0x24(r1)
    stw r0, 0x0(r6)
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80235E5C
    L_80235E44:
    lis r6, 0xcc00
    slwi r0, r5, 2
    addi r7, r6, 0x6400
    add r6, r27, r0
    add r7, r7, r0
    b L_80235D6C
    L_80235E5C:
    lmw r25, 0x2c(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_80235E70(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, 0xcc00
    subfic r0, r30, 0x3
    lwz r31, 0x6438(r4)
    slwi r0, r0, 3
    srw r31, r31, r0
    rlwinm. r0, r31, 0, 28, 28
    beq L_80235ECC
    lis r4, Type_8029D180@ha
    slwi r5, r30, 2
    addi r0, r4, Type_8029D180@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    rlwinm. r0, r0, 0, 24, 24
    bne L_80235ECC
    li r0, 0x8
    stw r0, 0x0(r4)
    L_80235ECC:
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80235EEC(...) {
    nofralloc
    mulli r0, r3, 0xc
    lis r3, 0xcc00
    addi r3, r3, 0x6400
    stwx r4, r3, r0
    blr
}

asm void fn_80235F00(...) {
    nofralloc
    lis r3, 0xcc00
    lis r0, 0x8000
    stw r0, 0x6438(r3)
    blr
}

asm void SISetXY(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    slwi r0, r4, 8
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    slwi r31, r3, 16
    or r31, r31, r0
    bl OSDisableInterrupts
    lis r4, Si_8029D16C@ha
    addi r4, r4, Si_8029D16C@l
    lwz r0, 0x4(r4)
    addi r5, r4, 0x4
    lis r4, 0xcc00
    rlwinm r0, r0, 0, 24, 5
    stw r0, 0x0(r5)
    lwz r0, 0x0(r5)
    or r0, r0, r31
    stw r0, 0x0(r5)
    lwz r31, 0x0(r5)
    stw r31, 0x6430(r4)
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80235F7C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr. r31, r3
    bne L_80235FA4
    lis r3, Si_8029D16C@ha
    addi r3, r3, Si_8029D16C@l
    lwz r3, 0x4(r3)
    b L_80236004
    L_80235FA4:
    bl OSDisableInterrupts
    lis r4, Si_8029D16C@ha
    addi r4, r4, Si_8029D16C@l
    srwi r31, r31, 24
    lwz r0, 0x4(r4)
    addi r5, r4, 0x4
    extrwi r4, r31, 4, 24
    andc r0, r0, r4
    stw r0, 0x0(r5)
    oris r0, r4, 0x3ff
    ori r0, r0, 0xfff0
    and r31, r31, r0
    lwz r0, 0x0(r5)
    rlwinm r31, r31, 0, 24, 5
    or r0, r0, r31
    stw r0, 0x0(r5)
    lis r4, 0xcc00
    addi r4, r4, 0x6400
    lwz r31, 0x0(r5)
    lis r0, 0x8000
    stw r0, 0x38(r4)
    stw r31, 0x30(r4)
    bl OSRestoreInterrupts
    mr r3, r31
    L_80236004:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80236018(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr. r31, r3
    bne L_80236040
    lis r3, Si_8029D16C@ha
    addi r3, r3, Si_8029D16C@l
    lwz r3, 0x4(r3)
    b L_80236070
    L_80236040:
    bl OSDisableInterrupts
    lis r4, Si_8029D16C@ha
    addi r4, r4, Si_8029D16C@l
    lwz r0, 0x4(r4)
    rlwinm r31, r31, 8, 24, 27
    addi r5, r4, 0x4
    lis r4, 0xcc00
    andc r31, r0, r31
    stw r31, 0x6430(r4)
    stw r31, 0x0(r5)
    bl OSRestoreInterrupts
    mr r3, r31
    L_80236070:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80236084(...) {
    nofralloc
    mflr r0
    lis r4, Packet_8033C168@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r4, Packet_8033C168@l
    stw r30, 0x20(r1)
    addi r30, r3, 0x0
    stw r29, 0x1c(r1)
    bl OSDisableInterrupts
    lis r4, 0xcc00
    subfic r0, r30, 0x3
    lwz r29, 0x6438(r4)
    slwi r0, r0, 3
    srw r29, r29, r0
    rlwinm. r0, r29, 0, 28, 28
    beq L_802360EC
    lis r4, Type_8029D180@ha
    slwi r5, r30, 2
    addi r0, r4, Type_8029D180@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    rlwinm. r0, r0, 0, 24, 24
    bne L_802360EC
    li r0, 0x8
    stw r0, 0x0(r4)
    L_802360EC:
    bl OSRestoreInterrupts
    rlwinm. r0, r29, 0, 26, 26
    beq L_80236138
    mulli r4, r30, 0xc
    lis r3, 0xcc00
    addi r0, r3, 0x6400
    add r3, r0, r4
    slwi r4, r30, 3
    lwz r0, 0x4(r3)
    add r6, r31, r4
    stw r0, 0x1c0(r6)
    slwi r0, r30, 2
    add r4, r31, r0
    lwz r5, 0x8(r3)
    li r0, 0x1
    li r3, 0x1
    stw r5, 0x1c4(r6)
    stw r0, 0x1b0(r4)
    b L_8023613C
    L_80236138:
    li r3, 0x0
    L_8023613C:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80236158(...) {
    nofralloc
    mflr r0
    lis r5, Packet_8033C168@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    addi r29, r3, 0x0
    addi r30, r4, 0x0
    addi r28, r5, Packet_8033C168@l
    bl OSDisableInterrupts
    addi r31, r3, 0x0
    addi r3, r29, 0x0
    bl fn_80235E70
    rlwinm. r0, r3, 0, 26, 26
    beq L_802361C8
    mulli r4, r29, 0xc
    lis r3, 0xcc00
    addi r0, r3, 0x6400
    add r4, r0, r4
    slwi r3, r29, 3
    lwz r0, 0x4(r4)
    add r5, r28, r3
    stw r0, 0x1c0(r5)
    slwi r0, r29, 2
    add r3, r28, r0
    lwz r4, 0x8(r4)
    li r0, 0x1
    stw r4, 0x1c4(r5)
    stw r0, 0x1b0(r3)
    L_802361C8:
    slwi r0, r29, 2
    add r3, r28, r0
    lwz r27, 0x1b0(r3)
    li r0, 0x0
    cmpwi r27, 0x0
    stw r0, 0x1b0(r3)
    beq L_802361FC
    slwi r0, r29, 3
    add r3, r28, r0
    lwz r0, 0x1c0(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x1c4(r3)
    stw r0, 0x4(r30)
    L_802361FC:
    mr r3, r31
    bl OSRestoreInterrupts
    mr r3, r27
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8023621C(...) {
    nofralloc
    mflr r0
    lis r4, lbl_8033C1E8@ha
    stw r0, 0x4(r1)
    addi r0, r4, lbl_8033C1E8@l
    lis r4, 0x6666
    subf r0, r0, r3
    stwu r1, -0x20(r1)
    addi r3, r4, 0x6667
    mulhw r0, r3, r0
    stw r31, 0x1c(r1)
    srawi r0, r0, 4
    srwi r3, r0, 31
    add r0, r0, r3
    lis r3, Packet_8033C168@ha
    slwi r4, r0, 5
    addi r0, r3, Packet_8033C168@l
    add r31, r0, r4
    lwz r3, 0x0(r31)
    cmpwi r3, -0x1
    beq L_80236294
    lwz r4, 0x4(r31)
    lwz r5, 0x8(r31)
    lwz r6, 0xc(r31)
    lwz r7, 0x10(r31)
    lwz r8, 0x14(r31)
    bl fn_80235C64
    cmpwi r3, 0x0
    beq L_80236294
    li r0, -0x1
    stw r0, 0x0(r31)
    L_80236294:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void SITransfer(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x60(r1)
    stmw r19, 0x2c(r1)
    addi r24, r3, 0x0
    lis r3, Packet_8033C168@ha
    addi r23, r3, Packet_8033C168@l
    slwi r0, r24, 5
    addi r25, r4, 0x0
    addi r26, r5, 0x0
    addi r27, r6, 0x0
    addi r28, r7, 0x0
    addi r29, r8, 0x0
    addi r31, r9, 0x0
    addi r30, r10, 0x0
    add r22, r23, r0
    bl OSDisableInterrupts
    lwz r0, 0x0(r22)
    addi r21, r3, 0x0
    cmpwi r0, -0x1
    bne L_8023630C
    lis r3, Si_8029D16C@ha
    lwz r0, Si_8029D16C@l(r3)
    cmpw r0, r24
    bne L_8023631C
    L_8023630C:
    mr r3, r21
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80236400
    L_8023631C:
    bl __OSGetSystemTime
    li r0, 0x0
    xor r5, r30, r0
    xor r0, r31, r0
    or. r0, r5, r0
    bne L_80236340
    addi r19, r4, 0x0
    addi r20, r3, 0x0
    b L_80236358
    L_80236340:
    slwi r0, r24, 3
    add r6, r23, r0
    lwz r5, 0x144(r6)
    lwz r0, 0x140(r6)
    addc r19, r30, r5
    adde r20, r31, r0
    L_80236358:
    xoris r6, r3, 0x8000
    xoris r5, r20, 0x8000
    subfc r0, r19, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_802363A0
    mulli r0, r24, 0x28
    subfc r30, r4, r19
    subfe r31, r3, r20
    lis r4, fn_8023621C@ha
    add r3, r23, r0
    addi r7, r4, fn_8023621C@l
    addi r6, r30, 0x0
    addi r5, r31, 0x0
    addi r3, r3, 0x80
    bl OSSetAlarm
    b L_802363D4
    L_802363A0:
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    addi r7, r28, 0x0
    addi r8, r29, 0x0
    bl fn_80235C64
    cmpwi r3, 0x0
    beq L_802363D4
    mr r3, r21
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80236400
    L_802363D4:
    stw r24, 0x0(r22)
    mr r3, r21
    stw r25, 0x4(r22)
    stw r26, 0x8(r22)
    stw r27, 0xc(r22)
    stw r28, 0x10(r22)
    stw r29, 0x14(r22)
    stw r19, 0x1c(r22)
    stw r20, 0x18(r22)
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80236400:
    lmw r19, 0x2c(r1)
    lwz r0, 0x64(r1)
    addi r1, r1, 0x60
    mtlr r0
    blr
}

asm void GetTypeCallback(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r26, 0x18(r1)
    addi r27, r3, 0x0
    lis r3, Type_8029D180@ha
    addi r0, r3, Type_8029D180@l
    slwi r29, r27, 2
    add r30, r0, r29
    lis r3, Packet_8033C168@ha
    addi r26, r4, 0x0
    addi r31, r3, Packet_8033C168@l
    lwz r0, 0x0(r30)
    rlwinm r0, r0, 0, 25, 23
    stw r0, 0x0(r30)
    lwz r0, 0x0(r30)
    or r0, r0, r26
    stw r0, 0x0(r30)
    bl __OSGetSystemTime
    slwi r0, r27, 3
    add r5, r31, r0
    stw r4, 0x124(r5)
    lis r4, 0x8000
    clrlwi. r0, r26, 28
    stw r3, 0x120(r5)
    srw r4, r4, r27
    lwz r3, lbl_80366208(r0)
    lwz r28, 0x0(r30)
    andc r0, r3, r4
    stw r0, lbl_80366208(r0)
    and r26, r3, r4
    bne L_802364B4
    rlwinm r3, r28, 0, 3, 4
    subis r0, r3, 0x800
    cmplwi r0, 0x0
    bne L_802364B4
    clrrwi. r0, r28, 31
    beq L_802364B4
    rlwinm. r0, r28, 0, 5, 5
    beq L_8023650C
    L_802364B4:
    addi r3, r27, 0x0
    li r4, 0x0
    bl fn_802043DC
    slwi r0, r27, 4
    lwz r30, 0x0(r30)
    add r31, r31, r0
    li r29, 0x0
    addi r28, r29, 0x0
    addi r31, r31, 0x160
    L_802364D8:
    lwz r12, 0x0(r31)
    cmplwi r12, 0x0
    beq L_802364F8
    stw r28, 0x0(r31)
    mtlr r12
    addi r3, r27, 0x0
    addi r4, r30, 0x0
    blrl
    L_802364F8:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    addi r31, r31, 0x4
    blt L_802364D8
    b L_80236698
    L_8023650C:
    mr r3, r27
    bl fn_80204358
    cmpwi r26, 0x0
    clrlslwi r26, r3, 16, 8
    beq L_80236570
    rlwinm. r0, r26, 0, 11, 11
    beq L_80236570
    lis r3, 0xd0
    subi r0, r3, 0x100
    and r0, r26, r0
    oris r0, r0, 0x4e10
    add r4, r31, r29
    stwu r0, 0x1f0(r4)
    li r0, 0x80
    lis r3, GetTypeCallback@ha
    stw r0, 0x0(r30)
    addi r8, r3, GetTypeCallback@l
    addi r3, r27, 0x0
    addi r6, r30, 0x0
    li r5, 0x3
    li r7, 0x3
    li r10, 0x0
    li r9, 0x0
    bl SITransfer
    b L_80236698
    L_80236570:
    rlwinm. r0, r28, 0, 11, 11
    beq L_802365E4
    lis r3, 0xd0
    subi r3, r3, 0x100
    and r0, r26, r3
    and r3, r28, r3
    cmplw r0, r3
    beq L_80236650
    rlwinm. r0, r26, 0, 11, 11
    bne L_802365A8
    oris r26, r3, 0x10
    addi r3, r27, 0x0
    extrwi r4, r26, 16, 8
    bl fn_802043DC
    L_802365A8:
    oris r0, r26, 0x4e00
    add r4, r31, r29
    stwu r0, 0x1f0(r4)
    li r0, 0x80
    lis r3, GetTypeCallback@ha
    stw r0, 0x0(r30)
    addi r8, r3, GetTypeCallback@l
    addi r3, r27, 0x0
    addi r6, r30, 0x0
    li r5, 0x3
    li r7, 0x3
    li r10, 0x0
    li r9, 0x0
    bl SITransfer
    b L_80236698
    L_802365E4:
    rlwinm. r0, r28, 0, 1, 1
    beq L_80236644
    lis r3, 0xd0
    subi r0, r3, 0x100
    and r28, r28, r0
    oris r28, r28, 0x10
    addi r3, r27, 0x0
    extrwi r4, r28, 16, 8
    bl fn_802043DC
    oris r0, r28, 0x4e00
    add r4, r31, r29
    stwu r0, 0x1f0(r4)
    li r0, 0x80
    lis r3, GetTypeCallback@ha
    stw r0, 0x0(r30)
    addi r8, r3, GetTypeCallback@l
    addi r3, r27, 0x0
    addi r6, r30, 0x0
    li r5, 0x3
    li r7, 0x3
    li r10, 0x0
    li r9, 0x0
    bl SITransfer
    b L_80236698
    L_80236644:
    addi r3, r27, 0x0
    li r4, 0x0
    bl fn_802043DC
    L_80236650:
    slwi r0, r27, 4
    lwz r30, 0x0(r30)
    add r31, r31, r0
    li r29, 0x0
    addi r28, r29, 0x0
    addi r31, r31, 0x160
    L_80236668:
    lwz r12, 0x0(r31)
    cmplwi r12, 0x0
    beq L_80236688
    stw r28, 0x0(r31)
    mtlr r12
    addi r3, r27, 0x0
    addi r4, r30, 0x0
    blrl
    L_80236688:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    addi r31, r31, 0x4
    blt L_80236668
    L_80236698:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void SIGetType(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    mr r27, r3
    bl OSDisableInterrupts
    lis r4, Type_8029D180@ha
    slwi r5, r27, 2
    addi r0, r4, Type_8029D180@l
    add r30, r0, r5
    lwz r28, 0x0(r30)
    mr r29, r3
    bl __OSGetSystemTime
    lis r5, TypeTime_8033C288@ha
    slwi r6, r27, 3
    addi r0, r5, TypeTime_8033C288@l
    add r31, r0, r6
    lwz r6, 0x4(r31)
    lis r5, Si_8029D16C@ha
    addi r5, r5, Si_8029D16C@l
    lwz r0, 0x0(r31)
    subfc r4, r6, r4
    subfe r0, r0, r3
    lwz r6, 0x4(r5)
    li r5, 0x80
    sraw r3, r5, r27
    and. r3, r6, r3
    beq L_8023674C
    cmplwi r28, 0x8
    beq L_80236740
    bl __OSGetSystemTime
    stw r4, 0x4(r31)
    stw r3, 0x0(r31)
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    b L_8023685C
    L_80236740:
    stw r5, 0x0(r30)
    li r28, 0x80
    b L_802367FC
    L_8023674C:
    lis r3, 0x8000
    lwz r6, 0xf8(r3)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    srwi r6, r6, 2
    mulhwu r5, r5, r6
    srwi r5, r5, 6
    mulli r7, r5, 0x32
    li r3, 0x0
    xoris r6, r3, 0x8000
    xoris r5, r0, 0x8000
    subfc r3, r4, r7
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    bne L_802367A4
    cmplwi r28, 0x8
    beq L_802367A4
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    b L_8023685C
    L_802367A4:
    lis r3, 0x8000
    lwz r6, 0xf8(r3)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    srwi r6, r6, 2
    mulhwu r5, r5, r6
    srwi r5, r5, 6
    mulli r6, r5, 0x4b
    li r3, 0x0
    xoris r5, r3, 0x8000
    xoris r3, r0, 0x8000
    subfc r0, r4, r6
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    bne L_802367F0
    li r0, 0x80
    stw r0, 0x0(r30)
    b L_802367FC
    L_802367F0:
    li r0, 0x80
    stw r0, 0x0(r30)
    li r28, 0x80
    L_802367FC:
    bl __OSGetSystemTime
    stw r4, 0x4(r31)
    lis r4, 0x431c
    lis r5, GetTypeCallback@ha
    stw r3, 0x0(r31)
    lis r3, 0x8000
    addi r8, r5, GetTypeCallback@l
    lwz r0, 0xf8(r3)
    subi r4, r4, 0x217d
    addi r3, r27, 0x0
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x41
    srwi r10, r0, 3
    addi r6, r30, 0x0
    la r4, sym_cmdTypeAndStatus_371_80366204
    li r5, 0x1
    li r7, 0x3
    li r9, 0x0
    bl SITransfer
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    L_8023685C:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80236870(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addi r28, r3, 0x0
    bl OSDisableInterrupts
    addi r30, r3, 0x0
    addi r3, r28, 0x0
    bl SIGetType
    lis r4, Type_8029D180@ha
    slwi r5, r28, 2
    addi r0, r4, Type_8029D180@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    addi r29, r3, 0x0
    rlwinm. r0, r0, 0, 24, 24
    beq L_8023696C
    lis r3, lbl_8033C2C8@ha
    slwi r4, r28, 4
    addi r0, r3, lbl_8033C2C8@l
    add r4, r0, r4
    lwz r0, 0x0(r4)
    li r5, 0x0
    cmplw r0, r31
    beq L_80236980
    cmplwi r0, 0x0
    bne L_802368F8
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80236980
    L_802368F8:
    addi r3, r4, 0x4
    lwz r0, 0x4(r4)
    li r5, 0x1
    cmplw r0, r31
    beq L_80236980
    cmplwi r0, 0x0
    bne L_80236920
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80236980
    L_80236920:
    lwzu r0, 0x4(r3)
    li r5, 0x2
    cmplw r0, r31
    beq L_80236980
    cmplwi r0, 0x0
    bne L_80236944
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80236980
    L_80236944:
    lwz r0, 0x4(r3)
    li r5, 0x3
    cmplw r0, r31
    beq L_80236980
    cmplwi r0, 0x0
    bne L_80236980
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80236980
    b L_80236980
    L_8023696C:
    addi r12, r31, 0x0
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_80236980:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802369AC(...) {
    nofralloc
    rlwinm. r0, r3, 0, 28, 28
    clrlwi r4, r3, 24
    clrrwi r5, r3, 8
    beq L_802369C4
    li r3, 0x8
    blr
    L_802369C4:
    andi. r0, r4, 0x47
    beq L_802369D4
    li r3, 0x40
    blr
    L_802369D4:
    cmplwi r4, 0x0
    beq L_802369E4
    li r3, 0x80
    blr
    L_802369E4:
    rlwinm. r3, r5, 0, 3, 4
    bne L_80236A4C
    clrrwi r3, r5, 16
    lis r0, 0x4
    cmpw r3, r0
    beqlr
    bge L_80236A20
    lis r0, 0x2
    cmpw r3, r0
    beqlr
    bge L_80236A44
    lis r0, 0x1
    cmpw r3, r0
    beqlr
    b L_80236A44
    L_80236A20:
    lis r0, 0x500
    cmpw r3, r0
    beqlr
    bge L_80236A44
    lis r0, 0x200
    cmpw r3, r0
    beqlr
    b L_80236A44
    blr
    L_80236A44:
    li r3, 0x40
    blr
    L_80236A4C:
    subis r0, r3, 0x800
    cmplwi r0, 0x0
    beq L_80236A60
    li r3, 0x40
    blr
    L_80236A60:
    clrrwi r3, r5, 16
    lis r0, 0x900
    cmpw r3, r0
    beqlr
    bge L_80236A88
    lis r0, 0x800
    cmpw r3, r0
    beqlr
    b L_80236A88
    blr
    L_80236A88:
    clrrwi r3, r5, 21
    subis r0, r3, 0x820
    cmplwi r0, 0x0
    bne L_80236AA0
    lis r3, 0x820
    blr
    L_80236AA0:
    clrrwi. r0, r5, 31
    beq L_80236AD8
    rlwinm. r0, r5, 0, 5, 5
    bne L_80236AD8
    andis. r3, r5, 0x8b10
    addis r0, r3, 0x74f0
    cmplwi r0, 0x0
    bne L_80236AC8
    lis r3, 0x8b10
    blr
    L_80236AC8:
    rlwinm. r0, r5, 0, 6, 6
    bne L_80236AD8
    lis r3, 0x8800
    blr
    L_80236AD8:
    andis. r3, r5, 0x900
    subis r0, r3, 0x900
    cmplwi r0, 0x0
    bne L_80236AF0
    lis r3, 0x900
    blr
    L_80236AF0:
    li r3, 0x40
    blr
}

asm void fn_80236AF8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl SIGetType
    bl fn_802369AC
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void SISetSamplingRate(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    cmplwi r29, 0xb
    lis r3, XYNTSC_8029D240@ha
    addi r31, r3, XYNTSC_8029D240@l
    ble L_80236B4C
    li r29, 0xb
    L_80236B4C:
    bl OSDisableInterrupts
    stw r29, SamplingRate_80366210(r0)
    mr r30, r3
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L_80236B84
    bge L_80236B78
    cmpwi r3, 0x0
    beq L_80236B84
    bge L_80236B8C
    b L_80236B94
    L_80236B78:
    cmpwi r3, 0x5
    beq L_80236B84
    b L_80236B94
    L_80236B84:
    mr r4, r31
    b L_80236BA8
    L_80236B8C:
    addi r4, r31, 0x30
    b L_80236BA8
    L_80236B94:
    addi r3, r31, 0x60
    crclr 6
    bl OSReport
    li r29, 0x0
    addi r4, r31, 0x0
    L_80236BA8:
    lis r3, 0xcc00
    lhz r0, 0x206c(r3)
    clrlwi. r0, r0, 31
    beq L_80236BC0
    li r5, 0x2
    b L_80236BC4
    L_80236BC0:
    li r5, 0x1
    L_80236BC4:
    slwi r3, r29, 2
    lhzx r0, r4, r3
    add r3, r4, r3
    lbz r4, 0x2(r3)
    mullw r3, r5, r0
    bl SISetXY
    mr r3, r30
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80236C00(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r3, SamplingRate_80366210(r0)
    bl SISetSamplingRate
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

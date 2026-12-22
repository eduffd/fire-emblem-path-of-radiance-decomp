extern void __DVDInitWA(...);
extern void __DVDInterruptHandler(...);
extern void fn_80206018(...);
extern void AlarmHandlerForTimeout(...);
extern void fn_8020610C(...);
extern void fn_8020621C(...);
extern void fn_8020629C(...);
extern void fn_80206534(...);
extern void DVDLowWaitCoverClose(...);
extern void fn_802065F4(...);
extern void DVDLowStopMotor(...);
extern void fn_80206724(...);
extern void fn_802067B0(...);
extern void fn_8020684C(...);
extern void fn_802068E4(...);
extern void fn_80206970(...);
extern void DVDLowReset(...);
extern void fn_80206AC8(...);
extern void fn_80206ADC(...);
extern void __DVDLowSetWAType(...);
extern void fn_80206B3C(...);
extern void __DVDFSInit(...);
extern void fn_80206BAC(...);
extern void fn_80206EA0(...);
extern void fn_80206F68(...);
extern void fn_80206F8C(...);
extern void fn_802070EC(...);
extern void fn_80207240(...);
extern void fn_80207304(...);
extern void fn_802073C4(...);
extern void fn_802073F4(...);
extern void fn_8020750C(...);
extern void fn_80207530(...);
extern void fn_802075F0(...);
extern void fn_80207694(...);
extern void fn_8020769C(...);
extern void DVDInit(...);
extern void fn_80207778(...);
extern void fn_8020780C(...);
extern void cbForStateError(...);
extern void fn_80207938(...);
extern void fn_8020796C(...);
extern void fn_80207994(...);
extern void fn_80207A48(...);
extern void fn_80207CAC(...);
extern void fn_80207D08(...);
extern void fn_80207D88(...);
extern void fn_80207DB0(...);
extern void fn_80207EF0(...);
extern void fn_80207FD0(...);
extern void fn_80208004(...);
extern void fn_80208038(...);
extern void fn_802080A0(...);
extern void fn_802080D8(...);
extern void fn_802081D4(...);
extern void fn_802082AC(...);
extern void AlarmHandler(...);
extern void fn_802083E0(...);
extern void fn_802084B4(...);
extern void fn_802084E4(...);
extern void fn_80208548(...);
extern void cbForStateMotorStopped(...);
extern void stateReady(...);
extern void stateBusy_80208944(...);
extern void fn_80208C84(...);
extern void fn_802092DC(...);
extern void fn_802093B8(...);
extern void DVDReadDiskID(...);
extern void fn_8020955C(...);
extern void DVDInquiryAsync(...);
extern void DVDReset(...);
extern void fn_8020972C(...);
extern void DVDGetDriveStatus(...);
extern void fn_80209824(...);
extern void fn_80209834(...);
extern void fn_80209884(...);
extern void fn_80209B00(...);
extern void fn_80209BAC(...);
extern void fn_80209BD0(...);
extern void fn_80209BD8(...);
extern void fn_80209CD0(...);
extern void fn_80209DEC(...);
extern void __DVDClearWaitingQueue(...);
extern void __DVDPushWaitingQueue(...);
extern void __DVDPopWaitingQueue(...);
extern void __DVDCheckWaitingQueue(...);
extern void fn_80209FBC(...);
extern void ErrorCode2Num(...);
extern void __DVDStoreErrorCode(...);
extern void fn_8020A1B4(...);
extern void fn_8020A2AC(...);
extern void cb(...);
extern void __fstLoad(...);
extern unsigned char AlarmForTimeout_80337DF8;
extern unsigned char BB2_80337E60;
extern unsigned char BootInfo_80365F60;
extern unsigned char Callback_80365F20;
extern unsigned char CancelLastError_80365FAC;
extern unsigned char CommandList_80337D90;
extern unsigned char CurrCommand_80365F9C;
extern void DCInvalidateRange(...);
extern unsigned char DVDInitialized_80365FC4;
extern unsigned char DummyCommandBlock_80337EA0;
extern unsigned char FatalErrorFlag_80365F98;
extern unsigned char FirstTimeInBootrom_80365FBC;
extern unsigned char FstStart_80365F64;
extern unsigned char FstStringStart_80365F68;
extern unsigned char IDShouldBe_80365F84;
extern unsigned char LastResetEnd_80365F28;
extern unsigned char MaxEntryNum_80365F6C;
extern unsigned char MotorState_80365FC0;
extern unsigned char NextCommandNumber_80365F5C;
extern void OSClearContext(...);
extern void OSCreateAlarm(...);
extern void OSDisableInterrupts(...);
extern void OSGetArenaHi(...);
extern void OSInitAlarm(...);
extern void OSInitThreadQueue(...);
extern void OSRegisterVersion(...);
extern void OSReport(...);
extern void OSRestoreInterrupts(...);
extern void OSSetAlarm(...);
extern void OSSetArenaHi(...);
extern void OSSetCurrentContext(...);
extern unsigned char PauseFlag_80365F8C;
extern unsigned char PausingFlag_80365F90;
extern unsigned char ResetOccurred_80365F30;
extern unsigned char ResetRequired_80365FB8;
extern unsigned char ResumeFromHere_80365FA8;
extern unsigned char StopAtNextInt_80365F18;
extern unsigned char WaitingCoverClose_80365F34;
extern unsigned char WaitingQueue_80337EF8;
extern unsigned char WorkAroundSeekLocation_80365F40;
extern unsigned char WorkAroundType_80365F3C;
extern unsigned char __DVDLongFileNameFlag;
extern unsigned char __DVDThreadQueue;
extern unsigned char __DVDVersion;
extern void __OSGetSystemTime(...);
extern void __OSLockSramEx(...);
extern void __OSMaskInterrupts(...);
extern void __OSSetInterruptHandler(...);
extern void __OSUnlockSramEx(...);
extern void __OSUnmaskInterrupts(...);
extern unsigned char at_18_8029B298;
extern unsigned char at_35_80364980;
extern unsigned char at_36_8029B420;
extern unsigned char at_40_80364984;
extern unsigned char at_41_80364988;
extern unsigned char autoInvalidation_8036496C;
extern unsigned char bb2Buf_80337F18;
extern unsigned char bb2_80365FDC;
extern unsigned char bootInfo_80365F88;
extern unsigned char executing_80365F80;
extern void fn_801FF0C8(...);
extern void fn_80200984(...);
extern void fn_802055A4(...);
extern void fn_80205690(...);
extern void fn_8022B49C(...);
extern void fn_8022C100(...);
extern void fn_8022E960(...);
extern unsigned char idTmp_80365FE0;
extern unsigned char jumptable_8029B2D8;
extern unsigned char jumptable_8029B36C;
extern unsigned char jumptable_8029B3A0;
extern unsigned char lbl_8029B0B0;
extern unsigned char lbl_8029B178;
extern unsigned char lbl_8029B1B0;
extern unsigned char lbl_8029B1E4;
extern unsigned char lbl_8029B214;
extern unsigned char lbl_8029B2A4;
extern unsigned char lbl_8029B31C;
extern unsigned char lbl_8029B3D8;
extern unsigned char lbl_80337E20;
extern unsigned char lbl_80337E80;
extern unsigned char lbl_80337ED0;
extern unsigned char lbl_80364958;
extern unsigned char lbl_80364960;
extern unsigned char lbl_80364970;
extern unsigned char lbl_80364974;
extern unsigned char lbl_8036497C;
extern unsigned char lbl_80365F1C;
extern unsigned char lbl_80365F24;
extern unsigned char lbl_80365F38;
extern unsigned char lbl_80365F48;
extern unsigned char lbl_80365F4C;
extern unsigned char lbl_80365F50;
extern unsigned char lbl_80365F54;
extern unsigned char lbl_80365F58;
extern unsigned char lbl_80365F70;
extern unsigned char lbl_80365F94;
extern unsigned char lbl_80365FA0;
extern unsigned char lbl_80365FA4;
extern unsigned char lbl_80365FB0;
extern unsigned char lbl_80365FB4;
extern unsigned char lbl_80365FC8;
extern unsigned char lbl_80365FD0;
extern unsigned char lbl_80365FD8;
extern void memcpy(...);
extern unsigned char sym_block_16_80337F58;

asm void __DVDInitWA(...) {
    nofralloc
    mflr r0
    lis r3, CommandList_80337D90@ha
    stw r0, 0x4(r1)
    li r0, 0x0
    li r4, 0x0
    stwu r1, -0x8(r1)
    stw r0, NextCommandNumber_80365F5C(r0)
    li r0, -0x1
    stw r0, CommandList_80337D90@l(r3)
    li r3, 0x0
    bl __DVDLowSetWAType
    bl OSInitAlarm
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void __DVDInterruptHandler(...) {
    nofralloc
    mflr r0
    lis r3, CommandList_80337D90@ha
    stw r0, 0x4(r1)
    stwu r1, -0x2f0(r1)
    stmw r27, 0x2dc(r1)
    addi r28, r4, 0x0
    addi r30, r3, CommandList_80337D90@l
    li r29, 0x0
    lwz r0, lbl_80365F58(r0)
    cmpwi r0, 0x0
    beq L_80205DA0
    bl __OSGetSystemTime
    stw r4, lbl_80365F4C(r0)
    li r0, 0x0
    stw r3, lbl_80365F48(r0)
    stw r0, lbl_80364958(r0)
    lwz r0, 0xc4(r30)
    stw r0, 0xb8(r30)
    lwz r0, 0xc8(r30)
    stw r0, 0xbc(r30)
    lwz r0, 0xcc(r30)
    stw r0, 0xc0(r30)
    lwz r0, StopAtNextInt_80365F18(r0)
    cmpwi r0, 0x1
    bne L_80205DA0
    ori r29, r29, 0x8
    L_80205DA0:
    li r0, 0x0
    stw r0, lbl_80365F58(r0)
    lis r3, 0xcc00
    stw r0, StopAtNextInt_80365F18(r0)
    lwz r0, 0x6000(r3)
    andi. r31, r0, 0x2a
    andi. r3, r0, 0x54
    slwi r0, r31, 1
    and r27, r3, r0
    rlwinm. r0, r27, 0, 25, 25
    beq L_80205DD0
    ori r29, r29, 0x8
    L_80205DD0:
    rlwinm. r0, r27, 0, 27, 27
    beq L_80205DDC
    ori r29, r29, 0x1
    L_80205DDC:
    rlwinm. r0, r27, 0, 29, 29
    beq L_80205DE8
    ori r29, r29, 0x2
    L_80205DE8:
    cmplwi r29, 0x0
    beq L_80205E00
    li r0, 0x0
    stw r0, ResetOccurred_80365F30(r0)
    addi r3, r30, 0x68
    bl fn_801FF0C8
    L_80205E00:
    or r0, r27, r31
    lis r31, 0xcc00
    stw r0, 0x6000(r31)
    lwz r0, ResetOccurred_80365F30(r0)
    cmplwi r0, 0x0
    beq L_80205EB4
    bl __OSGetSystemTime
    lis r5, 0x8000
    lwz r7, LastResetEnd_80365F28(r0)
    lwz r6, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    lwz r8, LastResetEnd_80365F28+0x4(r0)
    srwi r6, r6, 2
    mulhwu r5, r5, r6
    srwi r5, r5, 6
    mulli r5, r5, 0xc8
    subfc r6, r8, r4
    subfe r3, r7, r3
    li r0, 0x0
    xoris r4, r3, 0x8000
    xoris r3, r0, 0x8000
    subfc r0, r5, r6
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_80205EB4
    addi r27, r31, 0x6000
    lwzu r0, 0x4(r27)
    rlwinm r3, r0, 0, 29, 29
    rlwinm r0, r0, 1, 29, 29
    and r0, r3, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L_80205EA8
    lwz r12, lbl_80365F24(r0)
    cmplwi r12, 0x0
    beq L_80205EA0
    mtlr r12
    li r3, 0x4
    blrl
    L_80205EA0:
    li r0, 0x0
    stw r0, lbl_80365F24(r0)
    L_80205EA8:
    lwz r0, 0x0(r27)
    stw r0, 0x0(r27)
    b L_80205F08
    L_80205EB4:
    lwz r0, WaitingCoverClose_80365F34(r0)
    cmpwi r0, 0x0
    beq L_80205EFC
    lis r3, 0xcc00
    addi r5, r3, 0x6000
    lwzu r0, 0x4(r5)
    rlwinm r4, r0, 0, 30, 30
    rlwinm r3, r0, 0, 29, 29
    rlwinm r0, r0, 1, 29, 29
    and r3, r3, r0
    rlwinm. r0, r3, 0, 29, 29
    beq L_80205EE8
    ori r29, r29, 0x4
    L_80205EE8:
    or r0, r3, r4
    stw r0, 0x0(r5)
    li r0, 0x0
    stw r0, WaitingCoverClose_80365F34(r0)
    b L_80205F08
    L_80205EFC:
    lis r3, 0xcc00
    li r0, 0x0
    stw r0, 0x6004(r3)
    L_80205F08:
    rlwinm. r0, r29, 0, 28, 28
    beq L_80205F20
    lwz r0, lbl_80365F38(r0)
    cmpwi r0, 0x0
    bne L_80205F20
    rlwinm r29, r29, 0, 29, 27
    L_80205F20:
    clrlwi. r0, r29, 31
    beq L_80205FA4
    lwz r0, NextCommandNumber_80365F5C(r0)
    mulli r0, r0, 0x14
    lwzx r3, r30, r0
    cmpwi r3, 0x1
    bne L_80205F68
    lwz r3, NextCommandNumber_80365F5C(r0)
    add r6, r30, r0
    addi r0, r3, 0x1
    stw r0, NextCommandNumber_80365F5C(r0)
    lwz r3, 0x4(r6)
    lwz r4, 0x8(r6)
    lwz r5, 0xc(r6)
    lwz r6, 0x10(r6)
    bl fn_8020610C
    li r0, 0x1
    b L_80205F98
    L_80205F68:
    cmpwi r3, 0x2
    bne L_80205F94
    lwz r3, NextCommandNumber_80365F5C(r0)
    add r4, r30, r0
    addi r0, r3, 0x1
    stw r0, NextCommandNumber_80365F5C(r0)
    lwz r3, 0xc(r4)
    lwz r4, 0x10(r4)
    bl fn_80206534
    li r0, 0x1
    b L_80205F98
    L_80205F94:
    li r0, 0x0
    L_80205F98:
    cmpwi r0, 0x0
    beq L_80205FB4
    b L_80206004
    L_80205FA4:
    li r0, -0x1
    stw r0, 0x0(r30)
    li r0, 0x0
    stw r0, NextCommandNumber_80365F5C(r0)
    L_80205FB4:
    addi r3, r1, 0x10
    bl OSClearContext
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    cmplwi r29, 0x0
    beq L_80205FF4
    lwz r12, Callback_80365F20(r0)
    li r0, 0x0
    cmplwi r12, 0x0
    stw r0, Callback_80365F20(r0)
    beq L_80205FEC
    mtlr r12
    addi r3, r29, 0x0
    blrl
    L_80205FEC:
    li r0, 0x0
    stw r0, lbl_80365F38(r0)
    L_80205FF4:
    addi r3, r1, 0x10
    bl OSClearContext
    mr r3, r28
    bl OSSetCurrentContext
    L_80206004:
    lmw r27, 0x2dc(r1)
    lwz r0, 0x2f4(r1)
    addi r1, r1, 0x2f0
    mtlr r0
    blr
}

asm void fn_80206018(...) {
    nofralloc
    mflr r0
    lis r3, CommandList_80337D90@ha
    stw r0, 0x4(r1)
    addi r4, r3, CommandList_80337D90@l
    stwu r1, -0x8(r1)
    lwz r0, NextCommandNumber_80365F5C(r0)
    mulli r0, r0, 0x14
    lwzx r3, r4, r0
    cmpwi r3, 0x1
    bne L_80206068
    lwz r3, NextCommandNumber_80365F5C(r0)
    add r6, r4, r0
    addi r0, r3, 0x1
    stw r0, NextCommandNumber_80365F5C(r0)
    lwz r3, 0x4(r6)
    lwz r4, 0x8(r6)
    lwz r5, 0xc(r6)
    lwz r6, 0x10(r6)
    bl fn_8020610C
    b L_8020608C
    L_80206068:
    cmpwi r3, 0x2
    bne L_8020608C
    lwz r3, NextCommandNumber_80365F5C(r0)
    add r4, r4, r0
    addi r0, r3, 0x1
    stw r0, NextCommandNumber_80365F5C(r0)
    lwz r3, 0xc(r4)
    lwz r4, 0x10(r4)
    bl fn_80206534
    L_8020608C:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void AlarmHandlerForTimeout(...) {
    nofralloc
    mflr r0
    li r3, 0x400
    stw r0, 0x4(r1)
    stwu r1, -0x2e0(r1)
    stw r31, 0x2dc(r1)
    addi r31, r4, 0x0
    bl __OSMaskInterrupts
    addi r3, r1, 0x10
    bl OSClearContext
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    lwz r12, Callback_80365F20(r0)
    li r0, 0x0
    cmplwi r12, 0x0
    stw r0, Callback_80365F20(r0)
    beq L_802060E8
    mtlr r12
    li r3, 0x10
    blrl
    L_802060E8:
    addi r3, r1, 0x10
    bl OSClearContext
    mr r3, r31
    bl OSSetCurrentContext
    lwz r0, 0x2e4(r1)
    lwz r31, 0x2dc(r1)
    addi r1, r1, 0x2e0
    mtlr r0
    blr
}

asm void fn_8020610C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    addi r30, r5, 0x0
    stw r29, 0x1c(r1)
    addi r29, r4, 0x0
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    stw r0, StopAtNextInt_80365F18(r0)
    li r0, 0x1
    stw r6, Callback_80365F20(r0)
    lis r6, CommandList_80337D90@ha
    addi r31, r6, CommandList_80337D90@l
    stw r0, lbl_80365F58(r0)
    bl __OSGetSystemTime
    stw r4, lbl_80365F54(r0)
    lis r4, 0xcc00
    lis r0, 0xa0
    stw r3, lbl_80365F50(r0)
    addi r4, r4, 0x6000
    lis r3, 0xa800
    stw r3, 0x8(r4)
    srwi r3, r30, 2
    cmplw r29, r0
    stw r3, 0xc(r4)
    li r0, 0x3
    stw r29, 0x10(r4)
    stw r28, 0x14(r4)
    stw r29, 0x18(r4)
    stw r29, lbl_80365F1C(r0)
    stw r0, 0x1c(r4)
    ble L_802061CC
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    addi r3, r31, 0x68
    srwi r0, r0, 2
    mulli r30, r0, 0x14
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r6, r30, 0x0
    addi r3, r31, 0x68
    li r5, 0x0
    bl OSSetAlarm
    b L_802061FC
    L_802061CC:
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    addi r3, r31, 0x68
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r6, r30, 0x0
    addi r3, r31, 0x68
    li r5, 0x0
    bl OSSetAlarm
    L_802061FC:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8020621C(...) {
    nofralloc
    mflr r0
    lis r7, CommandList_80337D90@ha
    stw r0, 0x4(r1)
    clrrwi. r8, r5, 15
    addi r9, r7, CommandList_80337D90@l
    stwu r1, -0x8(r1)
    bne L_80206240
    li r10, 0x0
    b L_80206248
    L_80206240:
    lwz r0, WorkAroundSeekLocation_80365F40(r0)
    add r10, r8, r0
    L_80206248:
    li r0, 0x2
    stw r0, 0x0(r9)
    li r8, 0x1
    li r7, -0x1
    stw r10, 0xc(r9)
    li r0, 0x0
    stw r6, 0x10(r9)
    stw r8, 0x14(r9)
    stw r3, 0x18(r9)
    mr r3, r10
    stw r4, 0x1c(r9)
    mr r4, r6
    stw r5, 0x20(r9)
    stw r6, 0x24(r9)
    stw r7, 0x28(r9)
    stw r0, NextCommandNumber_80365F5C(r0)
    bl fn_80206534
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8020629C(...) {
    nofralloc
    mflr r0
    lis r7, 0xcc00
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r22, 0x18(r1)
    addi r25, r4, 0x0
    addi r4, r7, 0x6000
    lis r7, CommandList_80337D90@ha
    addi r31, r7, CommandList_80337D90@l
    addi r24, r3, 0x0
    addi r26, r5, 0x0
    addi r30, r31, 0xcc
    mr r27, r6
    stw r25, 0x18(r4)
    stw r24, 0xc4(r31)
    stw r25, 0xc8(r31)
    stw r26, 0xcc(r31)
    lwz r0, WorkAroundType_80365F3C(r0)
    cmplwi r0, 0x0
    bne L_80206314
    li r0, -0x1
    stw r0, 0x0(r31)
    li r0, 0x0
    addi r3, r24, 0x0
    stw r0, NextCommandNumber_80365F5C(r0)
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    bl fn_8020610C
    b L_8020651C
    L_80206314:
    lwz r0, WorkAroundType_80365F3C(r0)
    cmplwi r0, 0x1
    bne L_8020651C
    lwz r0, lbl_80364958(r0)
    cmpwi r0, 0x0
    beq L_80206344
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    bl fn_8020621C
    b L_8020651C
    L_80206344:
    addi r29, r31, 0xbc
    lwz r0, 0x0(r30)
    addi r28, r31, 0xc0
    lwz r3, 0xbc(r31)
    lwz r4, 0xc0(r31)
    srwi r23, r0, 15
    subi r0, r3, 0x1
    add r0, r4, r0
    srwi r22, r0, 15
    bl fn_80209BD0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80206380
    li r0, 0x1
    b L_80206384
    L_80206380:
    li r0, 0x0
    L_80206384:
    cmpwi r0, 0x0
    beq L_80206394
    li r3, 0x5
    b L_80206398
    L_80206394:
    li r3, 0xf
    L_80206398:
    subi r0, r22, 0x2
    cmplw r23, r0
    bgt L_802063B4
    addi r0, r3, 0x3
    add r0, r22, r0
    cmplw r23, r0
    bge L_802063BC
    L_802063B4:
    li r0, 0x1
    b L_802063C0
    L_802063BC:
    li r0, 0x0
    L_802063C0:
    cmpwi r0, 0x0
    bne L_802063F0
    li r0, -0x1
    stw r0, 0x0(r31)
    li r0, 0x0
    addi r3, r24, 0x0
    stw r0, NextCommandNumber_80365F5C(r0)
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    bl fn_8020610C
    b L_8020651C
    L_802063F0:
    lwz r3, 0x0(r29)
    lwz r4, 0x0(r28)
    subi r3, r3, 0x1
    lwz r0, 0x0(r30)
    add r3, r4, r3
    srwi r3, r3, 15
    srwi r4, r0, 15
    cmplw r3, r4
    beq L_80206420
    addi r0, r3, 0x1
    cmplw r0, r4
    bne L_80206508
    L_80206420:
    bl __OSGetSystemTime
    lis r5, 0x8000
    lwz r8, lbl_80365F48(r0)
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    lwz r9, lbl_80365F4C(r0)
    li r6, 0x0
    srwi r7, r0, 2
    addi r0, r5, 0x4dd3
    mulhwu r0, r0, r7
    srwi r0, r0, 6
    subfc r9, r9, r4
    subfe r8, r8, r3
    mulli r5, r0, 0x5
    xoris r4, r6, 0x8000
    xoris r3, r8, 0x8000
    subfc r0, r9, r5
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_80206498
    li r0, -0x1
    stw r0, 0x0(r31)
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    stw r6, NextCommandNumber_80365F5C(r0)
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    bl fn_8020610C
    b L_8020651C
    L_80206498:
    li r0, 0x1
    stw r0, 0x0(r31)
    lis r3, 0x431c
    subi r0, r3, 0x217d
    stw r24, 0x4(r31)
    mulhwu r0, r0, r7
    stw r25, 0x8(r31)
    stw r26, 0xc(r31)
    srwi r0, r0, 15
    mulli r3, r0, 0x1f4
    stw r27, 0x10(r31)
    li r0, -0x1
    stw r0, 0x14(r31)
    subfc r5, r9, r5
    subfe r4, r8, r6
    srwi r0, r3, 3
    stw r6, NextCommandNumber_80365F5C(r0)
    addc r23, r5, r0
    adde r22, r4, r6
    addi r3, r31, 0x40
    bl OSCreateAlarm
    lis r3, fn_80206018@ha
    addi r7, r3, fn_80206018@l
    addi r6, r23, 0x0
    addi r5, r22, 0x0
    addi r3, r31, 0x40
    bl OSSetAlarm
    b L_8020651C
    L_80206508:
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    bl fn_8020621C
    L_8020651C:
    lmw r22, 0x18(r1)
    li r3, 0x1
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80206534(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r4, Callback_80365F20(r0)
    lis r4, 0xcc00
    addi r4, r4, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    lis r0, 0xab00
    stw r0, 0x8(r4)
    srwi r0, r3, 2
    lis r3, AlarmForTimeout_80337DF8@ha
    stw r0, 0xc(r4)
    li r0, 0x1
    addi r31, r3, AlarmForTimeout_80337DF8@l
    stw r0, 0x1c(r4)
    lis r4, 0x8000
    addi r3, r31, 0x0
    lwz r0, 0xf8(r4)
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void DVDLowWaitCoverClose(...) {
    nofralloc
    li r0, 0x1
    stw r3, Callback_80365F20(r0)
    lis r3, 0xcc00
    stw r0, WaitingCoverClose_80365F34(r0)
    li r0, 0x0
    addi r4, r3, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    li r0, 0x2
    li r3, 0x1
    stw r0, 0x4(r4)
    blr
}

asm void fn_802065F4(...) {
    nofralloc
    mflr r0
    li r8, 0x0
    stw r0, 0x4(r1)
    lis r5, 0xa800
    addi r0, r5, 0x40
    stwu r1, -0x18(r1)
    li r6, 0x20
    lis r5, 0x8000
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r4, Callback_80365F20(r0)
    lis r4, 0xcc00
    addi r7, r4, 0x6000
    stw r8, StopAtNextInt_80365F18(r0)
    stw r0, 0x6008(r4)
    lis r4, AlarmForTimeout_80337DF8@ha
    li r0, 0x3
    stw r8, 0xc(r7)
    addi r31, r4, AlarmForTimeout_80337DF8@l
    stw r6, 0x10(r7)
    stw r3, 0x14(r7)
    mr r3, r31
    stw r6, 0x18(r7)
    stw r0, 0x1c(r7)
    lwz r0, 0xf8(r5)
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void DVDLowStopMotor(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r3, Callback_80365F20(r0)
    lis r3, 0xcc00
    addi r4, r3, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    lis r0, 0xe300
    stw r0, 0x6008(r3)
    li r0, 0x1
    lis r3, AlarmForTimeout_80337DF8@ha
    stw r0, 0x1c(r4)
    lis r4, 0x8000
    addi r31, r3, AlarmForTimeout_80337DF8@l
    lwz r0, 0xf8(r4)
    addi r3, r31, 0x0
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80206724(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r3, Callback_80365F20(r0)
    lis r3, 0xcc00
    addi r4, r3, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    lis r0, 0xe000
    stw r0, 0x6008(r3)
    li r0, 0x1
    lis r3, AlarmForTimeout_80337DF8@ha
    stw r0, 0x1c(r4)
    lis r4, 0x8000
    addi r31, r3, AlarmForTimeout_80337DF8@l
    lwz r0, 0xf8(r4)
    addi r3, r31, 0x0
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802067B0(...) {
    nofralloc
    mflr r0
    li r6, 0x20
    stw r0, 0x4(r1)
    li r0, 0x0
    lis r5, 0x8000
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r4, Callback_80365F20(r0)
    lis r4, 0xcc00
    addi r7, r4, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    lis r0, 0x1200
    stw r0, 0x6008(r4)
    lis r4, AlarmForTimeout_80337DF8@ha
    li r0, 0x3
    stw r6, 0x10(r7)
    addi r31, r4, AlarmForTimeout_80337DF8@l
    stw r3, 0x14(r7)
    addi r3, r31, 0x0
    stw r6, 0x18(r7)
    stw r0, 0x1c(r7)
    lwz r0, 0xf8(r5)
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020684C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r6, Callback_80365F20(r0)
    lis r6, 0xcc00
    addi r6, r6, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    oris r0, r3, 0xe100
    lis r3, AlarmForTimeout_80337DF8@ha
    stw r0, 0x8(r6)
    srwi r0, r5, 2
    addi r31, r3, AlarmForTimeout_80337DF8@l
    stw r0, 0xc(r6)
    li r0, 0x1
    addi r3, r31, 0x0
    stw r4, 0x10(r6)
    lis r4, 0x8000
    stw r0, 0x1c(r6)
    lwz r0, 0xf8(r4)
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802068E4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r4, Callback_80365F20(r0)
    lis r4, 0xcc00
    addi r4, r4, 0x6000
    stw r0, StopAtNextInt_80365F18(r0)
    oris r0, r3, 0xe200
    lis r3, AlarmForTimeout_80337DF8@ha
    stw r0, 0x8(r4)
    li r0, 0x1
    addi r31, r3, AlarmForTimeout_80337DF8@l
    stw r0, 0x1c(r4)
    lis r4, 0x8000
    addi r3, r31, 0x0
    lwz r0, 0xf8(r4)
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80206970(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    li r0, 0x0
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r5, Callback_80365F20(r0)
    stw r0, StopAtNextInt_80365F18(r0)
    beq L_8020699C
    lis r0, 0x1
    L_8020699C:
    oris r0, r0, 0xe400
    lis r3, 0xcc00
    or r0, r4, r0
    addi r3, r3, 0x6000
    stw r0, 0x8(r3)
    li r0, 0x1
    lis r4, 0x8000
    stw r0, 0x1c(r3)
    lis r3, AlarmForTimeout_80337DF8@ha
    addi r31, r3, AlarmForTimeout_80337DF8@l
    lwz r0, 0xf8(r4)
    addi r3, r31, 0x0
    srwi r0, r0, 2
    mulli r30, r0, 0xa
    bl OSCreateAlarm
    lis r3, AlarmHandlerForTimeout@ha
    addi r7, r3, AlarmHandlerForTimeout@l
    addi r3, r31, 0x0
    addi r6, r30, 0x0
    li r5, 0x0
    bl OSSetAlarm
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void DVDLowReset(...) {
    nofralloc
    mflr r0
    lis r4, 0xcc00
    stw r0, 0x4(r1)
    li r0, 0x2
    stwu r1, -0x20(r1)
    stmw r26, 0x8(r1)
    addi r31, r4, 0x3000
    stw r0, 0x6004(r4)
    lwz r30, 0x3024(r4)
    rlwinm r0, r30, 0, 30, 28
    ori r0, r0, 0x1
    stwu r0, 0x24(r31)
    bl __OSGetSystemTime
    lis r5, 0x8000
    lwz r0, 0xf8(r5)
    lis r5, 0x431c
    subi r5, r5, 0x217d
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    srwi r0, r0, 15
    mulli r0, r0, 0xc
    addi r26, r4, 0x0
    addi r27, r3, 0x0
    srwi r28, r0, 3
    li r29, 0x0
    L_80206A70:
    bl __OSGetSystemTime
    subfc r5, r26, r4
    subfe r0, r27, r3
    xoris r4, r0, 0x8000
    xoris r3, r29, 0x8000
    subfc r0, r28, r5
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    bne L_80206A70
    ori r0, r30, 0x5
    stw r0, 0x0(r31)
    li r0, 0x1
    stw r0, ResetOccurred_80365F30(r0)
    bl __OSGetSystemTime
    stw r4, LastResetEnd_80365F28+0x4(r0)
    stw r3, LastResetEnd_80365F28(r0)
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80206AC8(...) {
    nofralloc
    li r0, 0x1
    stw r0, StopAtNextInt_80365F18(r0)
    li r3, 0x1
    stw r0, lbl_80365F38(r0)
    blr
}

asm void fn_80206ADC(...) {
    nofralloc
    lis r3, 0xcc00
    li r0, 0x0
    stw r0, 0x6004(r3)
    lwz r3, Callback_80365F20(r0)
    stw r0, WaitingCoverClose_80365F34(r0)
    stw r0, Callback_80365F20(r0)
    blr
}

asm void __DVDLowSetWAType(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl OSDisableInterrupts
    stw r30, WorkAroundType_80365F3C(r0)
    stw r31, WorkAroundSeekLocation_80365F40(r0)
    bl OSRestoreInterrupts
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80206B3C(...) {
    nofralloc
    lis r4, lbl_80337E20@ha
    addi r0, r4, lbl_80337E20@l
    cmplw r3, r0
    bne L_80206B54
    li r3, 0x1
    blr
    L_80206B54:
    lis r4, AlarmForTimeout_80337DF8@ha
    addi r0, r4, AlarmForTimeout_80337DF8@l
    cmplw r3, r0
    bne L_80206B6C
    li r3, 0x1
    blr
    L_80206B6C:
    li r3, 0x0
    blr
}

asm void __DVDFSInit(...) {
    nofralloc
    lis r3, 0x8000
    stw r3, BootInfo_80365F60(r0)
    lwz r0, 0x38(r3)
    stw r0, FstStart_80365F64(r0)
    lwz r3, FstStart_80365F64(r0)
    cmplwi r3, 0x0
    beqlr
    lwz r0, 0x8(r3)
    stw r0, MaxEntryNum_80365F6C(r0)
    lwz r0, MaxEntryNum_80365F6C(r0)
    mulli r0, r0, 0xc
    add r0, r3, r0
    stw r0, FstStringStart_80365F68(r0)
    blr
}

asm void fn_80206BAC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stmw r20, 0x18(r1)
    mr r23, r3
    lis r3, lbl_8029B0B0@ha
    addi r25, r23, 0x0
    addi r31, r3, lbl_8029B0B0@l
    lwz r26, lbl_80365F70(r0)
    L_80206BD0:
    lbz r3, 0x0(r23)
    extsb. r0, r3
    bne L_80206BE4
    mr r3, r26
    b L_80206E8C
    L_80206BE4:
    extsb r0, r3
    cmpwi r0, 0x2f
    bne L_80206BFC
    li r26, 0x0
    addi r23, r23, 0x1
    b L_80206BD0
    L_80206BFC:
    cmpwi r0, 0x2e
    bne L_80206C74
    lbz r3, 0x1(r23)
    extsb r0, r3
    cmpwi r0, 0x2e
    bne L_80206C54
    lbz r3, 0x2(r23)
    cmpwi r3, 0x2f
    bne L_80206C38
    mulli r3, r26, 0xc
    lwz r4, FstStart_80365F64(r0)
    addi r0, r3, 0x4
    lwzx r26, r4, r0
    addi r23, r23, 0x3
    b L_80206BD0
    L_80206C38:
    extsb. r0, r3
    bne L_80206C74
    mulli r0, r26, 0xc
    lwz r3, FstStart_80365F64(r0)
    add r3, r3, r0
    lwz r3, 0x4(r3)
    b L_80206E8C
    L_80206C54:
    cmpwi r0, 0x2f
    bne L_80206C64
    addi r23, r23, 0x2
    b L_80206BD0
    L_80206C64:
    extsb. r0, r3
    bne L_80206C74
    mr r3, r26
    b L_80206E8C
    L_80206C74:
    lwz r0, __DVDLongFileNameFlag(r0)
    cmplwi r0, 0x0
    bne L_80206D28
    addi r28, r23, 0x0
    li r5, 0x0
    li r4, 0x0
    b L_80206CD4
    L_80206C90:
    extsb r0, r3
    cmpwi r0, 0x2e
    bne L_80206CC4
    subf r0, r23, r28
    cmpwi r0, 0x8
    bgt L_80206CB0
    cmpwi r5, 0x1
    bne L_80206CB8
    L_80206CB0:
    li r4, 0x1
    b L_80206CEC
    L_80206CB8:
    addi r24, r28, 0x1
    li r5, 0x1
    b L_80206CD0
    L_80206CC4:
    cmpwi r0, 0x20
    bne L_80206CD0
    li r4, 0x1
    L_80206CD0:
    addi r28, r28, 0x1
    L_80206CD4:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    beq L_80206CEC
    extsb r0, r3
    cmpwi r0, 0x2f
    bne L_80206C90
    L_80206CEC:
    cmpwi r5, 0x1
    bne L_80206D04
    subf r0, r24, r28
    cmpwi r0, 0x3
    ble L_80206D04
    li r4, 0x1
    L_80206D04:
    cmpwi r4, 0x0
    beq L_80206D4C
    addi r5, r31, 0x0
    crclr 6
    addi r6, r25, 0x0
    la r3, lbl_80364960
    li r4, 0x183
    bl fn_80200984
    b L_80206D4C
    L_80206D28:
    mr r28, r23
    b L_80206D34
    L_80206D30:
    addi r28, r28, 0x1
    L_80206D34:
    lbz r3, 0x0(r28)
    extsb. r0, r3
    beq L_80206D4C
    extsb r0, r3
    cmpwi r0, 0x2f
    bne L_80206D30
    L_80206D4C:
    lbz r0, 0x0(r28)
    extsb. r0, r0
    bne L_80206D60
    li r30, 0x0
    b L_80206D64
    L_80206D60:
    li r30, 0x1
    L_80206D64:
    mulli r29, r26, 0xc
    subf r27, r23, r28
    addi r26, r26, 0x1
    b L_80206E54
    L_80206D74:
    mulli r28, r26, 0xc
    lwzx r4, r3, r28
    clrrwi. r0, r4, 24
    bne L_80206D8C
    li r0, 0x0
    b L_80206D90
    L_80206D8C:
    li r0, 0x1
    L_80206D90:
    cmpwi r0, 0x0
    bne L_80206DA0
    cmpwi r30, 0x1
    beq L_80206E1C
    L_80206DA0:
    lwz r3, FstStringStart_80365F68(r0)
    clrlwi r0, r4, 8
    addi r21, r23, 0x0
    add r20, r3, r0
    b L_80206DE8
    L_80206DB4:
    lbz r0, 0x0(r20)
    addi r20, r20, 0x1
    extsb r3, r0
    bl fn_8022B49C
    lbz r0, 0x0(r21)
    addi r22, r3, 0x0
    addi r21, r21, 0x1
    extsb r3, r0
    bl fn_8022B49C
    cmpw r3, r22
    beq L_80206DE8
    li r0, 0x0
    b L_80206E14
    L_80206DE8:
    lbz r0, 0x0(r20)
    extsb. r0, r0
    bne L_80206DB4
    lbz r3, 0x0(r21)
    cmpwi r3, 0x2f
    beq L_80206E08
    extsb. r0, r3
    bne L_80206E10
    L_80206E08:
    li r0, 0x1
    b L_80206E14
    L_80206E10:
    li r0, 0x0
    L_80206E14:
    cmpwi r0, 0x1
    beq L_80206E70
    L_80206E1C:
    lwz r0, FstStart_80365F64(r0)
    add r3, r0, r28
    lwz r0, 0x0(r3)
    clrrwi. r0, r0, 24
    bne L_80206E38
    li r0, 0x0
    b L_80206E3C
    L_80206E38:
    li r0, 0x1
    L_80206E3C:
    cmpwi r0, 0x0
    beq L_80206E4C
    lwz r0, 0x8(r3)
    b L_80206E50
    L_80206E4C:
    addi r0, r26, 0x1
    L_80206E50:
    mr r26, r0
    L_80206E54:
    lwz r3, FstStart_80365F64(r0)
    addi r0, r3, 0x8
    lwzx r0, r29, r0
    cmplw r26, r0
    blt L_80206D74
    li r3, -0x1
    b L_80206E8C
    L_80206E70:
    cmpwi r30, 0x0
    bne L_80206E80
    mr r3, r26
    b L_80206E8C
    L_80206E80:
    add r23, r27, r23
    addi r23, r23, 0x1
    b L_80206BD0
    L_80206E8C:
    lmw r20, 0x18(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_80206EA0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x98(r1)
    stw r31, 0x94(r1)
    addi r31, r4, 0x0
    stw r30, 0x90(r1)
    addi r30, r3, 0x0
    bl fn_80206BAC
    cmpwi r3, 0x0
    bge L_80206EF4
    addi r3, r1, 0x10
    li r4, 0x80
    bl fn_80207240
    lis r3, lbl_8029B178@ha
    crclr 6
    addi r3, r3, lbl_8029B178@l
    addi r4, r30, 0x0
    addi r5, r1, 0x10
    bl OSReport
    li r3, 0x0
    b L_80206F50
    L_80206EF4:
    mulli r5, r3, 0xc
    lwz r3, FstStart_80365F64(r0)
    lwzx r0, r3, r5
    clrrwi. r0, r0, 24
    bne L_80206F10
    li r0, 0x0
    b L_80206F14
    L_80206F10:
    li r0, 0x1
    L_80206F14:
    cmpwi r0, 0x0
    beq L_80206F24
    li r3, 0x0
    b L_80206F50
    L_80206F24:
    add r3, r3, r5
    lwz r4, 0x4(r3)
    li r0, 0x0
    li r3, 0x1
    stw r4, 0x30(r31)
    lwz r4, FstStart_80365F64(r0)
    add r4, r4, r5
    lwz r4, 0x8(r4)
    stw r4, 0x34(r31)
    stw r0, 0x38(r31)
    stw r0, 0xc(r31)
    L_80206F50:
    lwz r0, 0x9c(r1)
    lwz r31, 0x94(r1)
    lwz r30, 0x90(r1)
    addi r1, r1, 0x98
    mtlr r0
    blr
}

asm void fn_80206F68(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl fn_80209B00
    li r3, 0x1
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80206F8C(...) {
    nofralloc
    L_80206F8C:
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    addi r30, r5, 0x0
    stw r29, 0x24(r1)
    addi r29, r4, 0x0
    stw r28, 0x20(r1)
    bne L_80206FC0
    li r3, 0x0
    b L_802070CC
    L_80206FC0:
    lwz r4, FstStart_80365F64(r0)
    mulli r3, r3, 0xc
    lwz r6, FstStringStart_80365F68(r0)
    addi r5, r4, 0x4
    lwzx r0, r4, r3
    lwzx r3, r5, r3
    clrlwi r0, r0, 8
    cmplwi r3, 0x0
    add r31, r6, r0
    bne L_80206FF0
    li r3, 0x0
    b L_8020706C
    L_80206FF0:
    mulli r3, r3, 0xc
    lwzx r0, r4, r3
    mr r4, r29
    lwzx r3, r5, r3
    addi r5, r30, 0x0
    clrlwi r0, r0, 8
    add r28, r6, r0
    bl fn_80206F8C
    cmplw r3, r30
    bne L_8020701C
    b L_8020706C
    L_8020701C:
    addi r0, r3, 0x0
    addi r3, r3, 0x1
    li r4, 0x2f
    subf r6, r3, r30
    stbx r4, r29, r0
    addi r4, r6, 0x0
    add r5, r29, r3
    b L_80207050
    L_8020703C:
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    subi r4, r4, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L_80207050:
    cmplwi r4, 0x0
    beq L_80207064
    lbz r0, 0x0(r28)
    extsb. r0, r0
    bne L_8020703C
    L_80207064:
    subf r0, r4, r6
    add r3, r3, r0
    L_8020706C:
    cmplw r3, r30
    bne L_80207078
    b L_802070CC
    L_80207078:
    addi r0, r3, 0x0
    addi r3, r3, 0x1
    li r4, 0x2f
    subf r7, r3, r30
    stbx r4, r29, r0
    addi r6, r31, 0x0
    addi r4, r7, 0x0
    add r5, r29, r3
    b L_802070B0
    L_8020709C:
    lbz r0, 0x0(r6)
    addi r6, r6, 0x1
    subi r4, r4, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L_802070B0:
    cmplwi r4, 0x0
    beq L_802070C4
    lbz r0, 0x0(r6)
    extsb. r0, r0
    bne L_8020709C
    L_802070C4:
    subf r0, r4, r7
    add r3, r3, r0
    L_802070CC:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802070EC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r5, 0x0
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    stw r29, 0x1c(r1)
    mr. r29, r3
    stw r28, 0x18(r1)
    bne L_80207120
    li r3, 0x0
    b L_802071A8
    L_80207120:
    mulli r3, r29, 0xc
    lwz r4, FstStart_80365F64(r0)
    lwz r6, FstStringStart_80365F68(r0)
    lwzx r0, r4, r3
    add r3, r4, r3
    lwz r3, 0x4(r3)
    addi r4, r30, 0x0
    clrlwi r0, r0, 8
    addi r5, r31, 0x0
    add r28, r6, r0
    bl fn_80206F8C
    cmplw r3, r31
    bne L_80207158
    b L_802071A8
    L_80207158:
    addi r0, r3, 0x0
    addi r3, r3, 0x1
    li r4, 0x2f
    subf r6, r3, r31
    stbx r4, r30, r0
    addi r4, r6, 0x0
    add r5, r30, r3
    b L_8020718C
    L_80207178:
    lbz r0, 0x0(r28)
    addi r28, r28, 0x1
    subi r4, r4, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L_8020718C:
    cmplwi r4, 0x0
    beq L_802071A0
    lbz r0, 0x0(r28)
    extsb. r0, r0
    bne L_80207178
    L_802071A0:
    subf r0, r4, r6
    add r3, r3, r0
    L_802071A8:
    cmplw r3, r31
    bne L_802071C4
    add r3, r30, r31
    li r0, 0x0
    stb r0, -0x1(r3)
    li r3, 0x0
    b L_80207220
    L_802071C4:
    mulli r0, r29, 0xc
    lwz r4, FstStart_80365F64(r0)
    lwzx r0, r4, r0
    clrrwi. r0, r0, 24
    bne L_802071E0
    li r0, 0x0
    b L_802071E4
    L_802071E0:
    li r0, 0x1
    L_802071E4:
    cmpwi r0, 0x0
    beq L_80207214
    subi r0, r31, 0x1
    cmplw r3, r0
    bne L_80207208
    li r0, 0x0
    stbx r0, r30, r3
    li r3, 0x0
    b L_80207220
    L_80207208:
    li r0, 0x2f
    stbx r0, r30, r3
    addi r3, r3, 0x1
    L_80207214:
    li r0, 0x0
    stbx r0, r30, r3
    li r3, 0x1
    L_80207220:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80207240(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    addi r5, r30, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    addi r4, r29, 0x0
    lwz r31, lbl_80365F70(r0)
    addi r3, r31, 0x0
    bl fn_80206F8C
    cmplw r3, r30
    bne L_8020728C
    li r0, 0x0
    add r3, r29, r30
    stb r0, -0x1(r3)
    b L_802072E4
    L_8020728C:
    mulli r0, r31, 0xc
    lwz r4, FstStart_80365F64(r0)
    lwzx r0, r4, r0
    clrrwi. r0, r0, 24
    bne L_802072A8
    li r0, 0x0
    b L_802072AC
    L_802072A8:
    li r0, 0x1
    L_802072AC:
    cmpwi r0, 0x0
    beq L_802072D8
    subi r0, r30, 0x1
    cmplw r3, r0
    bne L_802072CC
    li r0, 0x0
    stbx r0, r29, r3
    b L_802072E4
    L_802072CC:
    li r0, 0x2f
    stbx r0, r29, r3
    addi r3, r3, 0x1
    L_802072D8:
    li r0, 0x0
    stbx r0, r29, r3
    li r0, 0x1
    L_802072E4:
    mr r3, r0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80207304(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r26, 0x20(r1)
    mr. r29, r6
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    addi r28, r5, 0x0
    addi r30, r7, 0x0
    addi r31, r8, 0x0
    blt L_8020733C
    lwz r0, 0x34(r26)
    cmplw r29, r0
    ble L_80207354
    L_8020733C:
    lis r3, lbl_8029B1B0@ha
    crclr 6
    addi r5, r3, lbl_8029B1B0@l
    la r3, lbl_80364960
    li r4, 0x2ee
    bl fn_80200984
    L_80207354:
    add. r4, r29, r28
    blt L_8020736C
    lwz r3, 0x34(r26)
    addi r0, r3, 0x20
    cmplw r4, r0
    blt L_80207384
    L_8020736C:
    lis r3, lbl_8029B1B0@ha
    crclr 6
    addi r5, r3, lbl_8029B1B0@l
    la r3, lbl_80364960
    li r4, 0x2f4
    bl fn_80200984
    L_80207384:
    stw r30, 0x38(r26)
    lis r3, fn_802073C4@ha
    addi r7, r3, fn_802073C4@l
    lwz r0, 0x30(r26)
    addi r3, r26, 0x0
    addi r4, r27, 0x0
    addi r5, r28, 0x0
    addi r8, r31, 0x0
    add r6, r0, r29
    bl fn_802092DC
    lmw r26, 0x20(r1)
    li r3, 0x1
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802073C4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r12, 0x38(r4)
    cmplwi r12, 0x0
    beq L_802073E4
    mtlr r12
    blrl
    L_802073E4:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802073F4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    mr. r29, r6
    addi r31, r3, 0x0
    addi r27, r4, 0x0
    addi r28, r5, 0x0
    addi r30, r7, 0x0
    blt L_80207428
    lwz r0, 0x34(r31)
    cmplw r29, r0
    ble L_80207440
    L_80207428:
    lis r3, lbl_8029B1E4@ha
    crclr 6
    addi r5, r3, lbl_8029B1E4@l
    la r3, lbl_80364960
    li r4, 0x334
    bl fn_80200984
    L_80207440:
    add. r4, r29, r28
    blt L_80207458
    lwz r3, 0x34(r31)
    addi r0, r3, 0x20
    cmplw r4, r0
    blt L_80207470
    L_80207458:
    lis r3, lbl_8029B1E4@ha
    crclr 6
    addi r5, r3, lbl_8029B1E4@l
    la r3, lbl_80364960
    li r4, 0x33a
    bl fn_80200984
    L_80207470:
    lwz r0, 0x30(r31)
    lis r4, fn_8020750C@ha
    addi r7, r4, fn_8020750C@l
    addi r3, r31, 0x0
    addi r4, r27, 0x0
    addi r5, r28, 0x0
    addi r8, r30, 0x0
    add r6, r0, r29
    bl fn_802092DC
    cmpwi r3, 0x0
    bne L_802074A4
    li r3, -0x1
    b L_802074F8
    L_802074A4:
    bl OSDisableInterrupts
    mr r30, r3
    L_802074AC:
    lwz r0, 0xc(r31)
    cmpwi r0, 0x0
    bne L_802074C0
    lwz r31, 0x20(r31)
    b L_802074EC
    L_802074C0:
    cmpwi r0, -0x1
    bne L_802074D0
    li r31, -0x1
    b L_802074EC
    L_802074D0:
    cmpwi r0, 0xa
    bne L_802074E0
    li r31, -0x3
    b L_802074EC
    L_802074E0:
    la r3, __DVDThreadQueue
    bl fn_802055A4
    b L_802074AC
    L_802074EC:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    L_802074F8:
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_8020750C(...) {
    nofralloc
    mflr r0
    la r3, __DVDThreadQueue
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl fn_80205690
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80207530(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x98(r1)
    stw r31, 0x94(r1)
    addi r31, r4, 0x0
    stw r30, 0x90(r1)
    addi r30, r3, 0x0
    bl fn_80206BAC
    cmpwi r3, 0x0
    bge L_80207588
    lwz r3, lbl_80365F70(r0)
    addi r4, r1, 0x10
    li r5, 0x80
    bl fn_802070EC
    lis r3, lbl_8029B214@ha
    crclr 6
    addi r3, r3, lbl_8029B214@l
    addi r4, r30, 0x0
    addi r5, r1, 0x10
    bl OSReport
    li r3, 0x0
    b L_802075D8
    L_80207588:
    mulli r5, r3, 0xc
    lwz r4, FstStart_80365F64(r0)
    lwzx r0, r4, r5
    clrrwi. r0, r0, 24
    bne L_802075A4
    li r0, 0x0
    b L_802075A8
    L_802075A4:
    li r0, 0x1
    L_802075A8:
    cmpwi r0, 0x0
    bne L_802075B8
    li r3, 0x0
    b L_802075D8
    L_802075B8:
    stw r3, 0x0(r31)
    addi r0, r3, 0x1
    li r3, 0x1
    stw r0, 0x4(r31)
    lwz r0, FstStart_80365F64(r0)
    add r4, r0, r5
    lwz r0, 0x8(r4)
    stw r0, 0x8(r31)
    L_802075D8:
    lwz r0, 0x9c(r1)
    lwz r31, 0x94(r1)
    lwz r30, 0x90(r1)
    addi r1, r1, 0x98
    mtlr r0
    blr
}

asm void fn_802075F0(...) {
    nofralloc
    lwz r7, 0x4(r3)
    lwz r0, 0x0(r3)
    cmplw r7, r0
    ble L_8020760C
    lwz r0, 0x8(r3)
    cmplw r0, r7
    bgt L_80207614
    L_8020760C:
    li r3, 0x0
    blr
    L_80207614:
    stw r7, 0x0(r4)
    mulli r8, r7, 0xc
    lwz r5, FstStart_80365F64(r0)
    lwzx r0, r5, r8
    clrrwi. r0, r0, 24
    bne L_80207634
    li r0, 0x0
    b L_80207638
    L_80207634:
    li r0, 0x1
    L_80207638:
    stw r0, 0x4(r4)
    lwz r5, FstStart_80365F64(r0)
    lwz r6, FstStringStart_80365F68(r0)
    lwzx r0, r5, r8
    clrlwi r0, r0, 8
    add r0, r6, r0
    stw r0, 0x8(r4)
    lwz r4, FstStart_80365F64(r0)
    lwzx r0, r4, r8
    clrrwi. r0, r0, 24
    bne L_8020766C
    li r0, 0x0
    b L_80207670
    L_8020766C:
    li r0, 0x1
    L_80207670:
    cmpwi r0, 0x0
    beq L_80207684
    add r4, r4, r8
    lwz r0, 0x8(r4)
    b L_80207688
    L_80207684:
    addi r0, r7, 0x1
    L_80207688:
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80207694(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_8020769C(...) {
    nofralloc
    blr
}

asm void DVDInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r0, DVDInitialized_80365FC4(r0)
    cmpwi r0, 0x0
    bne L_80207760
    lwz r3, __DVDVersion(r0)
    bl OSRegisterVersion
    li r30, 0x1
    stw r30, DVDInitialized_80365FC4(r0)
    bl __DVDFSInit
    bl __DVDClearWaitingQueue
    bl __DVDInitWA
    lis r0, 0x8000
    li r31, 0x0
    stw r0, bootInfo_80365F88(r0)
    lis r3, __DVDInterruptHandler@ha
    addi r4, r3, __DVDInterruptHandler@l
    stw r31, MotorState_80365FC0(r0)
    li r3, 0x15
    stw r0, IDShouldBe_80365F84(r0)
    bl __OSSetInterruptHandler
    li r3, 0x400
    bl __OSUnmaskInterrupts
    la r3, __DVDThreadQueue
    bl OSInitThreadQueue
    lis r3, 0xcc00
    li r0, 0x2a
    stw r0, 0x6000(r3)
    stw r31, 0x6004(r3)
    lwz r3, bootInfo_80365F88(r0)
    addi r3, r3, 0x20
    lwz r3, 0x0(r3)
    addis r0, r3, 0x1ae0
    cmplwi r0, 0x7c22
    bne L_80207750
    lis r3, at_18_8029B298@ha
    crclr 6
    addi r3, r3, at_18_8029B298@l
    bl OSReport
    bl __fstLoad
    b L_80207760
    L_80207750:
    subis r0, r3, 0xd15
    cmplwi r0, 0xea5e
    beq L_80207760
    stw r30, FirstTimeInBootrom_80365FBC(r0)
    L_80207760:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80207778(...) {
    nofralloc
    mflr r0
    lis r3, fn_80207778@ha
    stw r0, 0x4(r1)
    addi r0, r3, fn_80207778@l
    lis r3, BB2_80337E60@ha
    stwu r1, -0x10(r1)
    addi r3, r3, BB2_80337E60@l
    stw r31, 0xc(r1)
    addi r31, r3, 0x8
    stw r0, lbl_80365FC8(r0)
    lwz r4, bootInfo_80365F88(r0)
    lwz r0, 0x0(r31)
    lwz r3, 0x3c(r4)
    cmplw r3, r0
    bge L_802077CC
    lis r3, lbl_8029B2A4@ha
    crclr 6
    addi r5, r3, lbl_8029B2A4@l
    la r3, lbl_80364974
    li r4, 0x295
    bl fn_80200984
    L_802077CC:
    lis r3, BB2_80337E60@ha
    lwz r6, 0x0(r31)
    addi r5, r3, BB2_80337E60@l
    lwz r7, bootInfo_80365F88(r0)
    lis r4, fn_8020780C@ha
    lwz r5, 0x4(r5)
    addi r0, r6, 0x1f
    lwz r3, 0x38(r7)
    addi r6, r4, fn_8020780C@l
    clrrwi r4, r0, 5
    bl fn_8020629C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_8020780C(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    bne L_8020782C
    bl fn_80207938
    b L_80207878
    L_8020782C:
    clrlwi. r0, r3, 31
    beq L_80207874
    li r31, 0x0
    stw r31, lbl_80365FB4(r0)
    bl __DVDFSInit
    lis r3, DummyCommandBlock_80337EA0@ha
    lwz r4, executing_80365F80(r0)
    addi r0, r3, DummyCommandBlock_80337EA0@l
    stw r0, executing_80365F80(r0)
    stw r31, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_8020786C
    mtlr r12
    li r3, 0x0
    blrl
    L_8020786C:
    bl stateReady
    b L_80207878
    L_80207874:
    bl fn_8020796C
    L_80207878:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void cbForStateError(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    li r0, -0x1
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r4, executing_80365F80(r0)
    stw r0, 0xc(r4)
    bne L_802078B8
    bl fn_80207938
    b L_80207924
    L_802078B8:
    bl fn_8020A2AC
    lis r3, DummyCommandBlock_80337EA0@ha
    lwz r31, executing_80365F80(r0)
    addi r0, r3, DummyCommandBlock_80337EA0@l
    li r3, 0x1
    stw r0, executing_80365F80(r0)
    stw r3, FatalErrorFlag_80365F98(r0)
    lwz r12, 0x28(r31)
    cmplwi r12, 0x0
    beq L_802078F0
    mtlr r12
    addi r4, r31, 0x0
    li r3, -0x1
    blrl
    L_802078F0:
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80207920
    lwz r12, lbl_80365FA4(r0)
    li r0, 0x0
    stw r0, lbl_80365FA0(r0)
    cmplwi r12, 0x0
    beq L_80207920
    mtlr r12
    addi r4, r31, 0x0
    li r3, 0x0
    blrl
    L_80207920:
    bl stateReady
    L_80207924:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80207938(...) {
    nofralloc
    mflr r0
    lis r3, 0x123
    stw r0, 0x4(r1)
    addi r3, r3, 0x4568
    stwu r1, -0x8(r1)
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8020796C(...) {
    nofralloc
    mflr r0
    lis r3, fn_80207A48@ha
    stw r0, 0x4(r1)
    addi r3, r3, fn_80207A48@l
    stwu r1, -0x8(r1)
    bl fn_80206724
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80207994(...) {
    nofralloc
    subis r0, r3, 0x2
    cmplwi r0, 0x400
    bne L_802079AC
    stw r3, lbl_80365FB0(r0)
    li r3, 0x1
    blr
    L_802079AC:
    clrlwi r4, r3, 8
    subis r0, r4, 0x6
    cmplwi r0, 0x2800
    beq L_802079D4
    subis r0, r4, 0x2
    cmplwi r0, 0x3a00
    beq L_802079D4
    subis r0, r4, 0xb
    cmplwi r0, 0x5a01
    bne L_802079DC
    L_802079D4:
    li r3, 0x0
    blr
    L_802079DC:
    lwz r3, lbl_80365FB4(r0)
    addi r0, r3, 0x1
    stw r0, lbl_80365FB4(r0)
    lwz r0, lbl_80365FB4(r0)
    cmpwi r0, 0x2
    bne L_80207A18
    lwz r0, lbl_80365FB0(r0)
    cmplw r4, r0
    bne L_80207A0C
    stw r4, lbl_80365FB0(r0)
    li r3, 0x1
    blr
    L_80207A0C:
    stw r4, lbl_80365FB0(r0)
    li r3, 0x2
    blr
    L_80207A18:
    subis r0, r4, 0x3
    stw r4, lbl_80365FB0(r0)
    cmplwi r0, 0x1100
    beq L_80207A38
    lwz r3, executing_80365F80(r0)
    lwz r0, 0x8(r3)
    cmplwi r0, 0x5
    bne L_80207A40
    L_80207A38:
    li r3, 0x2
    blr
    L_80207A40:
    li r3, 0x3
    blr
}

asm void fn_80207A48(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bne L_80207A88
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80207C8C
    L_80207A88:
    rlwinm. r0, r3, 0, 30, 30
    beq L_80207AAC
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_80207C8C
    L_80207AAC:
    lis r3, 0xcc00
    lwz r29, 0x6020(r3)
    addi r3, r29, 0x0
    clrrwi r28, r29, 24
    bl fn_80207994
    addi r31, r3, 0x0
    cmplwi r31, 0x1
    bne L_80207AE4
    mr r3, r29
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_80207C8C
    L_80207AE4:
    subi r0, r31, 0x2
    cmplwi r0, 0x1
    bgt L_80207AF8
    li r4, 0x0
    b L_80207B38
    L_80207AF8:
    subis r0, r28, 0x100
    cmplwi r0, 0x0
    bne L_80207B0C
    li r4, 0x4
    b L_80207B38
    L_80207B0C:
    subis r0, r28, 0x200
    cmplwi r0, 0x0
    bne L_80207B20
    li r4, 0x6
    b L_80207B38
    L_80207B20:
    subis r0, r28, 0x300
    cmplwi r0, 0x0
    bne L_80207B34
    li r4, 0x3
    b L_80207B38
    L_80207B34:
    li r4, 0x5
    L_80207B38:
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80207BAC
    lis r3, DummyCommandBlock_80337EA0@ha
    stw r4, ResumeFromHere_80365FA8(r0)
    li r0, 0x0
    lwz r30, executing_80365F80(r0)
    addi r3, r3, DummyCommandBlock_80337EA0@l
    stw r0, lbl_80365FA0(r0)
    li r0, 0xa
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r30)
    lwz r12, 0x28(r30)
    cmplwi r12, 0x0
    beq L_80207B84
    mtlr r12
    addi r4, r30, 0x0
    li r3, -0x3
    blrl
    L_80207B84:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_80207BA0
    mtlr r12
    addi r4, r30, 0x0
    li r3, 0x0
    blrl
    L_80207BA0:
    bl stateReady
    li r0, 0x1
    b L_80207BB0
    L_80207BAC:
    li r0, 0x0
    L_80207BB0:
    cmpwi r0, 0x0
    bne L_80207C8C
    cmplwi r31, 0x2
    bne L_80207BD0
    mr r3, r29
    bl __DVDStoreErrorCode
    bl fn_80207D88
    b L_80207C8C
    L_80207BD0:
    cmplwi r31, 0x3
    bne L_80207C14
    clrlwi r3, r29, 8
    subis r0, r3, 0x3
    cmplwi r0, 0x1100
    bne L_80207C00
    lwz r5, executing_80365F80(r0)
    lis r3, fn_80207CAC@ha
    addi r4, r3, fn_80207CAC@l
    lwz r3, 0x10(r5)
    bl fn_80206534
    b L_80207C8C
    L_80207C00:
    lwz r12, lbl_80365FC8(r0)
    lwz r3, executing_80365F80(r0)
    mtlr r12
    blrl
    b L_80207C8C
    L_80207C14:
    subis r0, r28, 0x100
    cmplwi r0, 0x0
    bne L_80207C34
    lwz r3, executing_80365F80(r0)
    li r0, 0x5
    stw r0, 0xc(r3)
    bl fn_80208548
    b L_80207C8C
    L_80207C34:
    subis r0, r28, 0x200
    cmplwi r0, 0x0
    bne L_80207C54
    lwz r3, executing_80365F80(r0)
    li r0, 0x3
    stw r0, 0xc(r3)
    bl fn_802083E0
    b L_80207C8C
    L_80207C54:
    subis r0, r28, 0x300
    cmplwi r0, 0x0
    bne L_80207C74
    lwz r3, executing_80365F80(r0)
    li r0, 0x4
    stw r0, 0xc(r3)
    bl fn_80208548
    b L_80207C8C
    L_80207C74:
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    L_80207C8C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80207CAC(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bne L_80207CDC
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80207CF8
    L_80207CDC:
    clrlwi. r0, r3, 31
    beq L_80207CEC
    bl fn_80207D88
    b L_80207CF8
    L_80207CEC:
    lis r3, fn_80207D08@ha
    addi r3, r3, fn_80207D08@l
    bl fn_80206724
    L_80207CF8:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80207D08(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bne L_80207D38
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80207D78
    L_80207D38:
    rlwinm. r0, r3, 0, 30, 30
    beq L_80207D5C
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_80207D78
    L_80207D5C:
    lis r3, 0xcc00
    addi r3, r3, 0x6000
    lwz r3, 0x20(r3)
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    L_80207D78:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80207D88(...) {
    nofralloc
    mflr r0
    lis r3, fn_80207DB0@ha
    stw r0, 0x4(r1)
    addi r3, r3, fn_80207DB0@l
    stwu r1, -0x8(r1)
    bl DVDLowStopMotor
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80207DB0(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    bne L_80207DE4
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80207EDC
    L_80207DE4:
    rlwinm. r0, r3, 0, 30, 30
    beq L_80207E08
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_80207EDC
    L_80207E08:
    li r0, 0x0
    stw r0, lbl_80365FB4(r0)
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x4
    beq L_80207E40
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x5
    beq L_80207E40
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xd
    beq L_80207E40
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xf
    bne L_80207E48
    L_80207E40:
    li r0, 0x1
    stw r0, ResetRequired_80365FB8(r0)
    L_80207E48:
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80207EC0
    li r0, 0x2
    lwz r31, executing_80365F80(r0)
    lis r3, DummyCommandBlock_80337EA0@ha
    stw r0, ResumeFromHere_80365FA8(r0)
    addi r0, r3, DummyCommandBlock_80337EA0@l
    li r3, 0x0
    stw r0, executing_80365F80(r0)
    li r0, 0xa
    stw r3, lbl_80365FA0(r0)
    stw r0, 0xc(r31)
    lwz r12, 0x28(r31)
    cmplwi r12, 0x0
    beq L_80207E98
    mtlr r12
    addi r4, r31, 0x0
    li r3, -0x3
    blrl
    L_80207E98:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_80207EB4
    mtlr r12
    addi r4, r31, 0x0
    li r3, 0x0
    blrl
    L_80207EB4:
    bl stateReady
    li r0, 0x1
    b L_80207EC4
    L_80207EC0:
    li r0, 0x0
    L_80207EC4:
    cmpwi r0, 0x0
    bne L_80207EDC
    lwz r3, executing_80365F80(r0)
    li r0, 0xb
    stw r0, 0xc(r3)
    bl fn_80208548
    L_80207EDC:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80207EF0(...) {
    nofralloc
    mflr r0
    lis r3, BB2_80337E60@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, BB2_80337E60@l
    lwz r0, CurrCommand_80365F9C(r0)
    cmpwi r0, 0x3
    beq L_80207F18
    b L_80207F80
    L_80207F18:
    lwz r4, executing_80365F80(r0)
    addi r3, r31, 0x20
    lwz r4, 0x24(r4)
    bl fn_8020A1B4
    cmpwi r3, 0x0
    beq L_80207F70
    lwz r3, IDShouldBe_80365F84(r0)
    addi r4, r31, 0x20
    li r5, 0x20
    bl memcpy
    lwz r4, executing_80365F80(r0)
    li r0, 0x1
    addi r3, r31, 0x0
    stw r0, 0xc(r4)
    li r4, 0x20
    bl DCInvalidateRange
    lis r4, fn_80208004@ha
    lwz r3, executing_80365F80(r0)
    addi r0, r4, fn_80208004@l
    stw r0, lbl_80365FC8(r0)
    bl fn_80208004
    b L_80207FBC
    L_80207F70:
    lis r3, fn_802080D8@ha
    addi r3, r3, fn_802080D8@l
    bl DVDLowStopMotor
    b L_80207FBC
    L_80207F80:
    lwz r4, IDShouldBe_80365F84(r0)
    addi r3, r31, 0x20
    li r5, 0x20
    bl fn_8022C100
    cmpwi r3, 0x0
    beq L_80207FA8
    lis r3, fn_802080D8@ha
    addi r3, r3, fn_802080D8@l
    bl DVDLowStopMotor
    b L_80207FBC
    L_80207FA8:
    lis r4, fn_80207FD0@ha
    lwz r3, executing_80365F80(r0)
    addi r0, r4, fn_80207FD0@l
    stw r0, lbl_80365FC8(r0)
    bl fn_80207FD0
    L_80207FBC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80207FD0(...) {
    nofralloc
    mflr r0
    lis r3, fn_802082AC@ha
    stw r0, 0x4(r1)
    addi r5, r3, fn_802082AC@l
    stwu r1, -0x8(r1)
    lwz r4, IDShouldBe_80365F84(r0)
    lbz r3, 0x8(r4)
    li r4, 0xa
    bl fn_80206970
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80208004(...) {
    nofralloc
    mflr r0
    lis r3, fn_80208038@ha
    stw r0, 0x4(r1)
    addi r5, r3, fn_80208038@l
    stwu r1, -0x8(r1)
    lwz r4, IDShouldBe_80365F84(r0)
    lbz r3, 0x8(r4)
    li r4, 0xa
    bl fn_80206970
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80208038(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bne L_80208068
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80208090
    L_80208068:
    clrlwi. r0, r3, 31
    beq L_80208084
    li r0, 0x0
    lwz r3, executing_80365F80(r0)
    stw r0, lbl_80365FB4(r0)
    bl fn_802080A0
    b L_80208090
    L_80208084:
    lis r3, fn_80207A48@ha
    addi r3, r3, fn_80207A48@l
    bl fn_80206724
    L_80208090:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802080A0(...) {
    nofralloc
    mflr r0
    lis r3, BB2_80337E60@ha
    stw r0, 0x4(r1)
    lis r4, fn_802081D4@ha
    addi r6, r4, fn_802081D4@l
    stwu r1, -0x8(r1)
    addi r3, r3, BB2_80337E60@l
    li r4, 0x20
    li r5, 0x420
    bl fn_8020629C
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802080D8(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    bne L_8020810C
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_802081C0
    L_8020810C:
    rlwinm. r0, r3, 0, 30, 30
    beq L_80208130
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_802081C0
    L_80208130:
    li r4, 0x0
    stw r4, lbl_80365FB4(r0)
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_802081A8
    li r0, 0x1
    lwz r31, executing_80365F80(r0)
    stw r0, ResumeFromHere_80365FA8(r0)
    lis r3, DummyCommandBlock_80337EA0@ha
    addi r3, r3, DummyCommandBlock_80337EA0@l
    stw r4, lbl_80365FA0(r0)
    li r0, 0xa
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r31)
    lwz r12, 0x28(r31)
    cmplwi r12, 0x0
    beq L_80208184
    mtlr r12
    addi r4, r31, 0x0
    li r3, -0x3
    blrl
    L_80208184:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_802081A0
    mtlr r12
    addi r4, r31, 0x0
    li r3, 0x0
    blrl
    L_802081A0:
    bl stateReady
    li r4, 0x1
    L_802081A8:
    cmpwi r4, 0x0
    bne L_802081C0
    lwz r3, executing_80365F80(r0)
    li r0, 0x6
    stw r0, 0xc(r3)
    bl fn_80208548
    L_802081C0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802081D4(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    bne L_80208208
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80208298
    L_80208208:
    clrlwi. r0, r3, 31
    beq L_8020828C
    lis r3, fn_80207778@ha
    lwz r4, bootInfo_80365F88(r0)
    addi r0, r3, fn_80207778@l
    li r5, 0x0
    stw r0, lbl_80365FC8(r0)
    lis r3, BB2_80337E60@ha
    stw r5, lbl_80365FB4(r0)
    addi r3, r3, BB2_80337E60@l
    addi r31, r3, 0x8
    lwz r3, 0x3c(r4)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bge L_8020825C
    lis r3, lbl_8029B2A4@ha
    crclr 6
    addi r5, r3, lbl_8029B2A4@l
    la r3, lbl_80364974
    li r4, 0x295
    bl fn_80200984
    L_8020825C:
    lis r3, BB2_80337E60@ha
    lwz r6, 0x0(r31)
    addi r5, r3, BB2_80337E60@l
    lwz r7, bootInfo_80365F88(r0)
    lis r4, fn_8020780C@ha
    lwz r5, 0x4(r5)
    addi r0, r6, 0x1f
    lwz r3, 0x38(r7)
    addi r6, r4, fn_8020780C@l
    clrrwi r4, r0, 5
    bl fn_8020629C
    b L_80208298
    L_8020828C:
    lis r3, fn_80207A48@ha
    addi r3, r3, fn_80207A48@l
    bl fn_80206724
    L_80208298:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802082AC(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    bne L_802082E0
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80208388
    L_802082E0:
    clrlwi. r0, r3, 31
    beq L_8020837C
    li r4, 0x0
    stw r4, lbl_80365FB4(r0)
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_8020835C
    stw r4, ResumeFromHere_80365FA8(r0)
    lis r3, DummyCommandBlock_80337EA0@ha
    lwz r31, executing_80365F80(r0)
    addi r3, r3, DummyCommandBlock_80337EA0@l
    stw r4, lbl_80365FA0(r0)
    li r0, 0xa
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r31)
    lwz r12, 0x28(r31)
    cmplwi r12, 0x0
    beq L_80208338
    mtlr r12
    addi r4, r31, 0x0
    li r3, -0x3
    blrl
    L_80208338:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_80208354
    mtlr r12
    addi r4, r31, 0x0
    li r3, 0x0
    blrl
    L_80208354:
    bl stateReady
    li r4, 0x1
    L_8020835C:
    cmpwi r4, 0x0
    bne L_80208388
    lwz r3, executing_80365F80(r0)
    li r0, 0x1
    stw r0, 0xc(r3)
    lwz r3, executing_80365F80(r0)
    bl stateBusy_80208944
    b L_80208388
    L_8020837C:
    lis r3, fn_80207A48@ha
    addi r3, r3, fn_80207A48@l
    bl fn_80206724
    L_80208388:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void AlarmHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl DVDReset
    lis r3, lbl_80337E80@ha
    addi r3, r3, lbl_80337E80@l
    li r4, 0x20
    bl DCInvalidateRange
    lis r4, fn_802084B4@ha
    lwz r3, executing_80365F80(r0)
    addi r0, r4, fn_802084B4@l
    stw r0, lbl_80365FC8(r0)
    bl fn_802084B4
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802083E0(...) {
    nofralloc
    mflr r0
    lis r3, BB2_80337E60@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, BB2_80337E60@l
    lwz r0, CurrCommand_80365F9C(r0)
    cmpwi r0, 0xd
    beq L_80208428
    bge L_8020841C
    cmpwi r0, 0x6
    bge L_80208458
    cmpwi r0, 0x4
    bge L_80208428
    b L_80208458
    L_8020841C:
    cmpwi r0, 0xf
    beq L_80208428
    b L_80208458
    L_80208428:
    bl __DVDClearWaitingQueue
    lwz r4, executing_80365F80(r0)
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_80208450
    mtlr r12
    li r3, -0x4
    blrl
    L_80208450:
    bl stateReady
    b L_802084A0
    L_80208458:
    li r0, 0x0
    stw r0, MotorState_80365FC0(r0)
    bl DVDReset
    addi r3, r31, 0x70
    bl OSCreateAlarm
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, AlarmHandler@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x47e
    addi r7, r3, AlarmHandler@l
    addi r3, r31, 0x70
    li r5, 0x0
    bl OSSetAlarm
    L_802084A0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_802084B4(...) {
    nofralloc
    mflr r0
    lis r3, lbl_80337E80@ha
    stw r0, 0x4(r1)
    lis r4, fn_802084E4@ha
    addi r3, r3, lbl_80337E80@l
    stwu r1, -0x8(r1)
    addi r4, r4, fn_802084E4@l
    bl fn_802065F4
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802084E4(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bne L_80208514
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_80208538
    L_80208514:
    clrlwi. r0, r3, 31
    beq L_8020852C
    li r0, 0x0
    stw r0, lbl_80365FB4(r0)
    bl fn_80207EF0
    b L_80208538
    L_8020852C:
    lis r3, fn_80207A48@ha
    addi r3, r3, fn_80207A48@l
    bl fn_80206724
    L_80208538:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80208548(...) {
    nofralloc
    mflr r0
    lis r3, cbForStateMotorStopped@ha
    stw r0, 0x4(r1)
    addi r3, r3, cbForStateMotorStopped@l
    stwu r1, -0x8(r1)
    bl DVDLowWaitCoverClose
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void cbForStateMotorStopped(...) {
    nofralloc
    mflr r0
    lis r3, 0xcc00
    stw r0, 0x4(r1)
    li r0, 0x0
    lis r4, BB2_80337E60@ha
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, BB2_80337E60@l
    stw r0, 0x6004(r3)
    li r0, 0x3
    lwz r3, executing_80365F80(r0)
    stw r0, 0xc(r3)
    lwz r0, CurrCommand_80365F9C(r0)
    cmpwi r0, 0xd
    beq L_802085D0
    bge L_802085C4
    cmpwi r0, 0x6
    bge L_80208600
    cmpwi r0, 0x4
    bge L_802085D0
    b L_80208600
    L_802085C4:
    cmpwi r0, 0xf
    beq L_802085D0
    b L_80208600
    L_802085D0:
    bl __DVDClearWaitingQueue
    lwz r4, executing_80365F80(r0)
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802085F8
    mtlr r12
    li r3, -0x4
    blrl
    L_802085F8:
    bl stateReady
    b L_80208648
    L_80208600:
    li r0, 0x0
    stw r0, MotorState_80365FC0(r0)
    bl DVDReset
    addi r3, r31, 0x70
    bl OSCreateAlarm
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, AlarmHandler@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x47e
    addi r7, r3, AlarmHandler@l
    addi r3, r31, 0x70
    li r5, 0x0
    bl OSSetAlarm
    L_80208648:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void stateReady(...) {
    nofralloc
    L_8020865C:
    mflr r0
    lis r3, BB2_80337E60@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, BB2_80337E60@l
    bl __DVDCheckWaitingQueue
    cmpwi r3, 0x0
    bne L_8020868C
    li r0, 0x0
    stw r0, executing_80365F80(r0)
    b L_80208930
    L_8020868C:
    lwz r0, PauseFlag_80365F8C(r0)
    cmpwi r0, 0x0
    beq L_802086AC
    li r3, 0x1
    li r0, 0x0
    stw r3, PausingFlag_80365F90(r0)
    stw r0, executing_80365F80(r0)
    b L_80208930
    L_802086AC:
    bl __DVDPopWaitingQueue
    lwz r0, FatalErrorFlag_80365F98(r0)
    stw r3, executing_80365F80(r0)
    cmpwi r0, 0x0
    beq L_802086F8
    lwz r3, executing_80365F80(r0)
    li r4, -0x1
    addi r0, r31, 0x40
    stw r4, 0xc(r3)
    lwz r4, executing_80365F80(r0)
    stw r0, executing_80365F80(r0)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802086F0
    mtlr r12
    li r3, -0x1
    blrl
    L_802086F0:
    bl stateReady
    b L_80208930
    L_802086F8:
    lwz r4, executing_80365F80(r0)
    lwz r0, 0x8(r4)
    stw r0, CurrCommand_80365F9C(r0)
    lwz r0, ResumeFromHere_80365FA8(r0)
    cmplwi r0, 0x0
    beq L_80208868
    lwz r0, ResumeFromHere_80365FA8(r0)
    cmpwi r0, 0x4
    beq L_8020877C
    bge L_80208738
    cmpwi r0, 0x2
    beq L_8020874C
    bge L_80208764
    cmpwi r0, 0x1
    bge L_80208794
    b L_8020885C
    L_80208738:
    cmpwi r0, 0x8
    bge L_8020885C
    cmpwi r0, 0x6
    bge L_80208794
    b L_80208848
    L_8020874C:
    li r0, 0xb
    lis r3, cbForStateMotorStopped@ha
    stw r0, 0xc(r4)
    addi r3, r3, cbForStateMotorStopped@l
    bl DVDLowWaitCoverClose
    b L_8020885C
    L_80208764:
    li r0, 0x4
    lis r3, cbForStateMotorStopped@ha
    stw r0, 0xc(r4)
    addi r3, r3, cbForStateMotorStopped@l
    bl DVDLowWaitCoverClose
    b L_8020885C
    L_8020877C:
    li r0, 0x5
    lis r3, cbForStateMotorStopped@ha
    stw r0, 0xc(r4)
    addi r3, r3, cbForStateMotorStopped@l
    bl DVDLowWaitCoverClose
    b L_8020885C
    L_80208794:
    li r0, 0x3
    stw r0, 0xc(r4)
    lwz r0, CurrCommand_80365F9C(r0)
    cmpwi r0, 0xd
    beq L_802087CC
    bge L_802087C0
    cmpwi r0, 0x6
    bge L_802087FC
    cmpwi r0, 0x4
    bge L_802087CC
    b L_802087FC
    L_802087C0:
    cmpwi r0, 0xf
    beq L_802087CC
    b L_802087FC
    L_802087CC:
    bl __DVDClearWaitingQueue
    lwz r4, executing_80365F80(r0)
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802087F4
    mtlr r12
    li r3, -0x4
    blrl
    L_802087F4:
    bl stateReady
    b L_8020885C
    L_802087FC:
    li r0, 0x0
    stw r0, MotorState_80365FC0(r0)
    bl DVDReset
    addi r3, r31, 0x70
    bl OSCreateAlarm
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, AlarmHandler@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x47e
    addi r7, r3, AlarmHandler@l
    addi r3, r31, 0x70
    li r5, 0x0
    bl OSSetAlarm
    b L_8020885C
    L_80208848:
    lwz r3, CancelLastError_80365FAC(r0)
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    L_8020885C:
    li r0, 0x0
    stw r0, ResumeFromHere_80365FA8(r0)
    b L_80208930
    L_80208868:
    lwz r0, MotorState_80365FC0(r0)
    cmplwi r0, 0x0
    bne L_80208888
    li r0, 0x1
    stw r0, 0xc(r4)
    lwz r3, executing_80365F80(r0)
    bl stateBusy_80208944
    b L_80208930
    L_80208888:
    lwz r0, CurrCommand_80365F9C(r0)
    cmpwi r0, 0xd
    beq L_802088B8
    bge L_802088AC
    cmpwi r0, 0x6
    bge L_802088E8
    cmpwi r0, 0x4
    bge L_802088B8
    b L_802088E8
    L_802088AC:
    cmpwi r0, 0xf
    beq L_802088B8
    b L_802088E8
    L_802088B8:
    bl __DVDClearWaitingQueue
    lwz r4, executing_80365F80(r0)
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802088E0
    mtlr r12
    li r3, -0x4
    blrl
    L_802088E0:
    bl stateReady
    b L_80208930
    L_802088E8:
    li r0, 0x0
    stw r0, MotorState_80365FC0(r0)
    bl DVDReset
    addi r3, r31, 0x70
    bl OSCreateAlarm
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, AlarmHandler@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x47e
    addi r7, r3, AlarmHandler@l
    addi r3, r31, 0x70
    li r5, 0x0
    bl OSSetAlarm
    L_80208930:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void stateBusy_80208944(...) {
    nofralloc
    mflr r0
    lis r4, stateBusy_80208944@ha
    stw r0, 0x4(r1)
    addi r0, r4, stateBusy_80208944@l
    mr r7, r3
    stwu r1, -0x8(r1)
    stw r0, lbl_80365FC8(r0)
    lwz r0, 0x8(r3)
    cmplwi r0, 0x10
    bgt L_80208C5C
    lis r3, jumptable_8029B2D8@ha
    addi r3, r3, jumptable_8029B2D8@l
    slwi r0, r0, 2
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    li r0, 0x20
    addi r4, r3, fn_80208C84@l
    stw r0, 0x1c(r7)
    lwz r3, 0x18(r7)
    bl fn_802065F4
    b L_80208C74
    lwz r0, 0x14(r7)
    cmplwi r0, 0x0
    bne L_802089F4
    lis r3, DummyCommandBlock_80337EA0@ha
    lwz r4, executing_80365F80(r0)
    addi r0, r3, DummyCommandBlock_80337EA0@l
    stw r0, executing_80365F80(r0)
    li r0, 0x0
    stw r0, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802089EC
    mtlr r12
    li r3, 0x0
    blrl
    L_802089EC:
    bl stateReady
    b L_80208C74
    L_802089F4:
    lis r3, 0xcc00
    addi r3, r3, 0x6000
    lwz r0, 0x4(r3)
    lis r4, 0x8
    stw r0, 0x4(r3)
    lwz r3, 0x20(r7)
    lwz r0, 0x14(r7)
    subf r0, r3, r0
    cmplw r0, r4
    ble L_80208A20
    b L_80208A24
    L_80208A20:
    mr r4, r0
    L_80208A24:
    stw r4, 0x1c(r7)
    lis r3, fn_80208C84@ha
    addi r6, r3, fn_80208C84@l
    lwz r5, 0x20(r7)
    lwz r3, 0x18(r7)
    lwz r0, 0x10(r7)
    add r3, r3, r5
    lwz r4, 0x1c(r7)
    add r5, r0, r5
    bl fn_8020629C
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    addi r4, r3, fn_80208C84@l
    lwz r3, 0x10(r7)
    bl fn_80206534
    b L_80208C74
    lis r3, fn_80208C84@ha
    addi r3, r3, fn_80208C84@l
    bl DVDLowStopMotor
    b L_80208C74
    lis r3, fn_80208C84@ha
    addi r3, r3, fn_80208C84@l
    bl DVDLowStopMotor
    b L_80208C74
    lis r3, 0xcc00
    addi r3, r3, 0x6000
    lwz r0, 0x4(r3)
    stw r0, 0x4(r3)
    lwz r0, lbl_80365F94(r0)
    cmpwi r0, 0x0
    beq L_80208AD0
    lwz r5, executing_80365F80(r0)
    li r0, 0x0
    lis r3, fn_80208C84@ha
    stw r0, 0x1c(r5)
    addi r4, r3, fn_80208C84@l
    li r3, 0x0
    bl fn_802068E4
    b L_80208C74
    L_80208AD0:
    lwz r4, executing_80365F80(r0)
    li r0, 0x1
    lis r3, fn_80208C84@ha
    stw r0, 0x1c(r4)
    addi r6, r3, fn_80208C84@l
    li r3, 0x0
    lwz r4, 0x14(r7)
    lwz r5, 0x10(r7)
    bl fn_8020684C
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r4, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r4)
    addi r6, r3, fn_80208C84@l
    lis r3, 0x1
    li r4, 0x0
    li r5, 0x0
    bl fn_8020684C
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r4, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r4)
    li r0, 0x1
    addi r6, r3, fn_80208C84@l
    stw r0, lbl_80365F94(r0)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_8020684C
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    addi r4, r3, fn_80208C84@l
    li r3, 0x0
    bl fn_802068E4
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    addi r4, r3, fn_80208C84@l
    lis r3, 0x1
    bl fn_802068E4
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    addi r4, r3, fn_80208C84@l
    lis r3, 0x2
    bl fn_802068E4
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    addi r4, r3, fn_80208C84@l
    lis r3, 0x3
    bl fn_802068E4
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r4, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r4)
    addi r5, r3, fn_80208C84@l
    lwz r3, 0x10(r7)
    lwz r4, 0x14(r7)
    bl fn_80206970
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r5, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r5)
    li r0, 0x20
    addi r4, r3, fn_80208C84@l
    stw r0, 0x1c(r7)
    lwz r3, 0x18(r7)
    bl fn_802067B0
    b L_80208C74
    lis r3, 0xcc00
    lwz r0, 0x6004(r3)
    addi r4, r3, 0x6000
    lis r3, fn_80208C84@ha
    stw r0, 0x4(r4)
    addi r3, r3, fn_80208C84@l
    bl DVDLowStopMotor
    b L_80208C74
    L_80208C5C:
    lwz r12, lbl_80364970(r0)
    lis r3, fn_80208C84@ha
    addi r4, r3, fn_80208C84@l
    mtlr r12
    addi r3, r7, 0x0
    blrl
    L_80208C74:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80208C84(...) {
    nofralloc
    mflr r0
    cmplwi r3, 0x10
    stw r0, 0x4(r1)
    lis r4, BB2_80337E60@ha
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, BB2_80337E60@l
    stw r30, 0x10(r1)
    bne L_80208CC4
    lis r3, 0x123
    addi r3, r3, 0x4568
    bl __DVDStoreErrorCode
    bl DVDReset
    li r3, 0x0
    bl cbForStateError
    b L_802092C4
    L_80208CC4:
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x3
    beq L_80208CDC
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xf
    bne L_80208DB8
    L_80208CDC:
    rlwinm. r0, r3, 0, 30, 30
    beq L_80208D00
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_802092C4
    L_80208D00:
    li r0, 0x0
    stw r0, lbl_80365FB4(r0)
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xf
    bne L_80208D1C
    li r0, 0x1
    stw r0, ResetRequired_80365FB8(r0)
    L_80208D1C:
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80208D90
    li r0, 0x7
    lwz r30, executing_80365F80(r0)
    stw r0, ResumeFromHere_80365FA8(r0)
    addi r3, r31, 0x40
    li r0, 0x0
    stw r0, lbl_80365FA0(r0)
    li r0, 0xa
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r30)
    lwz r12, 0x28(r30)
    cmplwi r12, 0x0
    beq L_80208D68
    mtlr r12
    addi r4, r30, 0x0
    li r3, -0x3
    blrl
    L_80208D68:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_80208D84
    mtlr r12
    addi r4, r30, 0x0
    li r3, 0x0
    blrl
    L_80208D84:
    bl stateReady
    li r0, 0x1
    b L_80208D94
    L_80208D90:
    li r0, 0x0
    L_80208D94:
    cmpwi r0, 0x0
    bne L_802092C4
    lwz r4, executing_80365F80(r0)
    li r0, 0x7
    lis r3, cbForStateMotorStopped@ha
    stw r0, 0xc(r4)
    addi r3, r3, cbForStateMotorStopped@l
    bl DVDLowWaitCoverClose
    b L_802092C4
    L_80208DB8:
    lwz r4, CurrCommand_80365F9C(r0)
    cmplwi r4, 0x1
    beq L_80208DD8
    subi r0, r4, 0x4
    cmplwi r0, 0x1
    ble L_80208DD8
    cmplwi r4, 0xe
    bne L_80208DE0
    L_80208DD8:
    li r0, 0x1
    b L_80208DF8
    L_80208DE0:
    lwz r0, lbl_8036497C(r0)
    cmplw r4, r0
    bne L_80208DF4
    li r0, 0x1
    b L_80208DF8
    L_80208DF4:
    li r0, 0x0
    L_80208DF8:
    cmpwi r0, 0x0
    beq L_80208E24
    lwz r6, executing_80365F80(r0)
    lis r4, 0xcc00
    addi r4, r4, 0x6000
    lwz r4, 0x18(r4)
    lwz r0, 0x1c(r6)
    lwz r5, 0x20(r6)
    subf r0, r4, r0
    add r0, r5, r0
    stw r0, 0x20(r6)
    L_80208E24:
    rlwinm. r0, r3, 0, 28, 28
    beq L_80208E88
    lwz r30, executing_80365F80(r0)
    addi r3, r31, 0x40
    li r0, 0x0
    stw r0, lbl_80365FA0(r0)
    li r0, 0xa
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r30)
    lwz r12, 0x28(r30)
    cmplwi r12, 0x0
    beq L_80208E64
    mtlr r12
    addi r4, r30, 0x0
    li r3, -0x3
    blrl
    L_80208E64:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_80208E80
    mtlr r12
    addi r4, r30, 0x0
    li r3, 0x0
    blrl
    L_80208E80:
    bl stateReady
    b L_802092C4
    L_80208E88:
    clrlwi. r0, r3, 31
    beq L_802091A0
    li r5, 0x0
    stw r5, lbl_80365FB4(r0)
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x10
    bne L_80208EDC
    lwz r4, executing_80365F80(r0)
    addi r0, r31, 0x40
    li r3, 0x1
    stw r3, MotorState_80365FC0(r0)
    stw r0, executing_80365F80(r0)
    stw r5, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_80208ED4
    mtlr r12
    li r3, 0x0
    blrl
    L_80208ED4:
    bl stateReady
    b L_802092C4
    L_80208EDC:
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80208F44
    stw r5, ResumeFromHere_80365FA8(r0)
    addi r3, r31, 0x40
    lwz r30, executing_80365F80(r0)
    li r0, 0xa
    stw r5, lbl_80365FA0(r0)
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r30)
    lwz r12, 0x28(r30)
    cmplwi r12, 0x0
    beq L_80208F20
    mtlr r12
    addi r4, r30, 0x0
    li r3, -0x3
    blrl
    L_80208F20:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_80208F3C
    mtlr r12
    addi r4, r30, 0x0
    li r3, 0x0
    blrl
    L_80208F3C:
    bl stateReady
    li r5, 0x1
    L_80208F44:
    cmpwi r5, 0x0
    bne L_802092C4
    lwz r3, CurrCommand_80365F9C(r0)
    cmplwi r3, 0x1
    beq L_80208F6C
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_80208F6C
    cmplwi r3, 0xe
    bne L_80208F74
    L_80208F6C:
    li r0, 0x1
    b L_80208F8C
    L_80208F74:
    lwz r0, lbl_8036497C(r0)
    cmplw r3, r0
    bne L_80208F88
    li r0, 0x1
    b L_80208F8C
    L_80208F88:
    li r0, 0x0
    L_80208F8C:
    cmpwi r0, 0x0
    beq L_80208FE4
    lwz r3, executing_80365F80(r0)
    lwz r4, 0x20(r3)
    lwz r0, 0x14(r3)
    cmplw r4, r0
    beq L_80208FB0
    bl stateBusy_80208944
    b L_802092C4
    L_80208FB0:
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    li r0, 0x0
    addi r4, r3, 0x0
    stw r0, 0xc(r3)
    lwz r12, 0x28(r3)
    cmplwi r12, 0x0
    beq L_80208FDC
    lwz r3, 0x20(r4)
    mtlr r12
    blrl
    L_80208FDC:
    bl stateReady
    b L_802092C4
    L_80208FE4:
    lwz r4, CurrCommand_80365F9C(r0)
    subi r0, r4, 0x9
    cmplwi r0, 0x3
    bgt L_80208FFC
    li r0, 0x1
    b L_80209040
    L_80208FFC:
    lis r3, lbl_8029B31C@ha
    lwzu r0, lbl_8029B31C@l(r3)
    cmplw r4, r0
    bne L_80209014
    li r0, 0x1
    b L_80209040
    L_80209014:
    lwzu r0, 0x4(r3)
    cmplw r4, r0
    bne L_80209028
    li r0, 0x1
    b L_80209040
    L_80209028:
    lwz r0, 0x4(r3)
    cmplw r4, r0
    bne L_8020903C
    li r0, 0x1
    b L_80209040
    L_8020903C:
    li r0, 0x0
    L_80209040:
    cmpwi r0, 0x0
    beq L_802090AC
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xb
    beq L_80209060
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xa
    bne L_80209070
    L_80209060:
    lis r3, 0xcc00
    lwz r0, 0x6020(r3)
    slwi r3, r0, 2
    b L_8020907C
    L_80209070:
    lis r3, 0xcc00
    addi r3, r3, 0x6000
    lwz r3, 0x20(r3)
    L_8020907C:
    lwz r4, executing_80365F80(r0)
    addi r5, r31, 0x40
    li r0, 0x0
    stw r5, executing_80365F80(r0)
    stw r0, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802090A4
    mtlr r12
    blrl
    L_802090A4:
    bl stateReady
    b L_802092C4
    L_802090AC:
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x6
    bne L_8020916C
    lwz r4, executing_80365F80(r0)
    addi r5, r4, 0x1c
    lwz r0, 0x1c(r4)
    cmplwi r0, 0x0
    bne L_8020913C
    lis r3, 0xcc00
    lwz r0, 0x6020(r3)
    clrlwi. r0, r0, 31
    beq L_8020910C
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    li r0, 0x9
    stw r0, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_80209104
    mtlr r12
    li r3, -0x2
    blrl
    L_80209104:
    bl stateReady
    b L_802092C4
    L_8020910C:
    li r0, 0x0
    stw r0, lbl_80365F94(r0)
    li r0, 0x1
    lis r3, fn_80208C84@ha
    stw r0, 0x0(r5)
    addi r6, r3, fn_80208C84@l
    li r3, 0x0
    lwz r5, executing_80365F80(r0)
    lwz r4, 0x14(r5)
    lwz r5, 0x10(r5)
    bl fn_8020684C
    b L_802092C4
    L_8020913C:
    addi r0, r31, 0x40
    stw r0, executing_80365F80(r0)
    li r0, 0x0
    stw r0, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_80209164
    mtlr r12
    li r3, 0x0
    blrl
    L_80209164:
    bl stateReady
    b L_802092C4
    L_8020916C:
    lwz r4, executing_80365F80(r0)
    addi r3, r31, 0x40
    li r0, 0x0
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_80209198
    mtlr r12
    li r3, 0x0
    blrl
    L_80209198:
    bl stateReady
    b L_802092C4
    L_802091A0:
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xe
    bne L_802091C8
    lis r3, 0x123
    addi r3, r3, 0x4567
    bl __DVDStoreErrorCode
    lis r3, cbForStateError@ha
    addi r3, r3, cbForStateError@l
    bl DVDLowStopMotor
    b L_802092C4
    L_802091C8:
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x1
    beq L_802091F8
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x4
    beq L_802091F8
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0x5
    beq L_802091F8
    lwz r0, CurrCommand_80365F9C(r0)
    cmplwi r0, 0xe
    bne L_802092B8
    L_802091F8:
    lwz r30, executing_80365F80(r0)
    lwz r3, 0x20(r30)
    lwz r0, 0x14(r30)
    cmplw r3, r0
    bne L_802092B8
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80209278
    li r4, 0x0
    stw r4, ResumeFromHere_80365FA8(r0)
    addi r3, r31, 0x40
    li r0, 0xa
    stw r4, lbl_80365FA0(r0)
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r30)
    lwz r12, 0x28(r30)
    cmplwi r12, 0x0
    beq L_80209250
    mtlr r12
    addi r4, r30, 0x0
    li r3, -0x3
    blrl
    L_80209250:
    lwz r12, lbl_80365FA4(r0)
    cmplwi r12, 0x0
    beq L_8020926C
    mtlr r12
    addi r4, r30, 0x0
    li r3, 0x0
    blrl
    L_8020926C:
    bl stateReady
    li r0, 0x1
    b L_8020927C
    L_80209278:
    li r0, 0x0
    L_8020927C:
    cmpwi r0, 0x0
    bne L_802092C4
    lwz r4, executing_80365F80(r0)
    addi r3, r31, 0x40
    li r0, 0x0
    stw r3, executing_80365F80(r0)
    stw r0, 0xc(r4)
    lwz r12, 0x28(r4)
    cmplwi r12, 0x0
    beq L_802092B0
    lwz r3, 0x20(r4)
    mtlr r12
    blrl
    L_802092B0:
    bl stateReady
    b L_802092C4
    L_802092B8:
    lis r3, fn_80207A48@ha
    addi r3, r3, fn_80207A48@l
    bl fn_80206724
    L_802092C4:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802092DC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x1
    stwu r1, -0x38(r1)
    stw r31, 0x34(r1)
    addi r31, r8, 0x0
    stw r30, 0x30(r1)
    stw r29, 0x2c(r1)
    addi r29, r3, 0x0
    stw r0, 0x8(r3)
    li r0, 0x0
    stw r4, 0x18(r3)
    stw r5, 0x14(r3)
    stw r6, 0x10(r3)
    stw r0, 0x20(r3)
    stw r7, 0x28(r3)
    lwz r0, autoInvalidation_8036496C(r0)
    cmpwi r0, 0x0
    beq L_80209354
    lwz r3, 0x8(r29)
    cmplwi r3, 0x1
    beq L_80209348
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_80209348
    cmplwi r3, 0xe
    bne L_80209354
    L_80209348:
    lwz r3, 0x18(r29)
    lwz r4, 0x14(r29)
    bl DCInvalidateRange
    L_80209354:
    bl OSDisableInterrupts
    li r0, 0x2
    stw r0, 0xc(r29)
    addi r30, r3, 0x0
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    bl __DVDPushWaitingQueue
    lwz r0, executing_80365F80(r0)
    addi r31, r3, 0x0
    cmplwi r0, 0x0
    bne L_80209390
    lwz r0, PauseFlag_80365F8C(r0)
    cmpwi r0, 0x0
    bne L_80209390
    bl stateReady
    L_80209390:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x3c(r1)
    lwz r31, 0x34(r1)
    lwz r30, 0x30(r1)
    lwz r29, 0x2c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802093B8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x4
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    addi r31, r3, 0x0
    stw r30, 0x28(r1)
    stw r0, 0x8(r3)
    li r0, 0x0
    stw r4, 0x18(r3)
    stw r5, 0x14(r3)
    stw r6, 0x10(r3)
    stw r0, 0x20(r3)
    stw r7, 0x28(r3)
    lwz r0, autoInvalidation_8036496C(r0)
    cmpwi r0, 0x0
    beq L_80209428
    lwz r3, 0x8(r31)
    cmplwi r3, 0x1
    beq L_8020941C
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_8020941C
    cmplwi r3, 0xe
    bne L_80209428
    L_8020941C:
    lwz r3, 0x18(r31)
    lwz r4, 0x14(r31)
    bl DCInvalidateRange
    L_80209428:
    bl OSDisableInterrupts
    li r0, 0x2
    stw r0, 0xc(r31)
    addi r30, r3, 0x0
    addi r4, r31, 0x0
    li r3, 0x2
    bl __DVDPushWaitingQueue
    lwz r0, executing_80365F80(r0)
    addi r31, r3, 0x0
    cmplwi r0, 0x0
    bne L_80209464
    lwz r0, PauseFlag_80365F8C(r0)
    cmpwi r0, 0x0
    bne L_80209464
    bl stateReady
    L_80209464:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void DVDReadDiskID(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x5
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    stw r30, 0x20(r1)
    stw r0, 0x8(r3)
    li r3, 0x20
    li r0, 0x0
    stw r4, 0x18(r31)
    stw r3, 0x14(r31)
    stw r0, 0x10(r31)
    stw r0, 0x20(r31)
    stw r5, 0x28(r31)
    lwz r0, autoInvalidation_8036496C(r0)
    cmpwi r0, 0x0
    beq L_802094FC
    lwz r3, 0x8(r31)
    cmplwi r3, 0x1
    beq L_802094F0
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_802094F0
    cmplwi r3, 0xe
    bne L_802094FC
    L_802094F0:
    lwz r3, 0x18(r31)
    lwz r4, 0x14(r31)
    bl DCInvalidateRange
    L_802094FC:
    bl OSDisableInterrupts
    li r0, 0x2
    stw r0, 0xc(r31)
    addi r30, r3, 0x0
    addi r4, r31, 0x0
    li r3, 0x2
    bl __DVDPushWaitingQueue
    lwz r0, executing_80365F80(r0)
    addi r31, r3, 0x0
    cmplwi r0, 0x0
    bne L_80209538
    lwz r0, PauseFlag_80365F8C(r0)
    cmpwi r0, 0x0
    bne L_80209538
    bl stateReady
    L_80209538:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8020955C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0x7
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    stw r30, 0x18(r1)
    stw r0, 0x8(r3)
    stw r4, 0x28(r3)
    lwz r0, autoInvalidation_8036496C(r0)
    cmpwi r0, 0x0
    beq L_802095B8
    lwz r3, 0x8(r31)
    cmplwi r3, 0x1
    beq L_802095AC
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_802095AC
    cmplwi r3, 0xe
    bne L_802095B8
    L_802095AC:
    lwz r3, 0x18(r31)
    lwz r4, 0x14(r31)
    bl DCInvalidateRange
    L_802095B8:
    bl OSDisableInterrupts
    li r0, 0x2
    stw r0, 0xc(r31)
    addi r30, r3, 0x0
    addi r4, r31, 0x0
    li r3, 0x1
    bl __DVDPushWaitingQueue
    lwz r0, executing_80365F80(r0)
    addi r31, r3, 0x0
    cmplwi r0, 0x0
    bne L_802095F4
    lwz r0, PauseFlag_80365F8C(r0)
    cmpwi r0, 0x0
    bne L_802095F4
    bl stateReady
    L_802095F4:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void DVDInquiryAsync(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    li r0, 0xe
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    stw r30, 0x20(r1)
    stw r0, 0x8(r3)
    li r3, 0x20
    li r0, 0x0
    stw r4, 0x18(r31)
    stw r3, 0x14(r31)
    stw r0, 0x20(r31)
    stw r5, 0x28(r31)
    lwz r0, autoInvalidation_8036496C(r0)
    cmpwi r0, 0x0
    beq L_80209688
    lwz r3, 0x8(r31)
    cmplwi r3, 0x1
    beq L_8020967C
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_8020967C
    cmplwi r3, 0xe
    bne L_80209688
    L_8020967C:
    lwz r3, 0x18(r31)
    lwz r4, 0x14(r31)
    bl DCInvalidateRange
    L_80209688:
    bl OSDisableInterrupts
    li r0, 0x2
    stw r0, 0xc(r31)
    addi r30, r3, 0x0
    addi r4, r31, 0x0
    li r3, 0x2
    bl __DVDPushWaitingQueue
    lwz r0, executing_80365F80(r0)
    addi r31, r3, 0x0
    cmplwi r0, 0x0
    bne L_802096C4
    lwz r0, PauseFlag_80365F8C(r0)
    cmpwi r0, 0x0
    bne L_802096C4
    bl stateReady
    L_802096C4:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void DVDReset(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl DVDLowReset
    lis r3, 0xcc00
    li r0, 0x2a
    stw r0, 0x6000(r3)
    addi r4, r3, 0x6000
    li r0, 0x0
    lwz r3, 0x6004(r3)
    stw r3, 0x4(r4)
    stw r0, ResetRequired_80365FB8(r0)
    stw r0, ResumeFromHere_80365FA8(r0)
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8020972C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    bl OSDisableInterrupts
    lwz r0, 0xc(r31)
    cmpwi r0, 0x3
    bne L_80209758
    li r31, 0x1
    b L_8020975C
    L_80209758:
    mr r31, r0
    L_8020975C:
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void DVDGetDriveStatus(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    bl OSDisableInterrupts
    lwz r0, FatalErrorFlag_80365F98(r0)
    addi r30, r3, 0x0
    cmpwi r0, 0x0
    beq L_802097A8
    li r31, -0x1
    b L_80209800
    L_802097A8:
    lwz r0, PausingFlag_80365F90(r0)
    cmpwi r0, 0x0
    beq L_802097BC
    li r31, 0x8
    b L_80209800
    L_802097BC:
    lwz r31, executing_80365F80(r0)
    cmplwi r31, 0x0
    bne L_802097D0
    li r31, 0x0
    b L_80209800
    L_802097D0:
    lis r3, DummyCommandBlock_80337EA0@ha
    addi r0, r3, DummyCommandBlock_80337EA0@l
    cmplw r31, r0
    bne L_802097E8
    li r31, 0x0
    b L_80209800
    L_802097E8:
    bl OSDisableInterrupts
    lwz r31, 0xc(r31)
    cmpwi r31, 0x3
    bne L_802097FC
    li r31, 0x1
    L_802097FC:
    bl OSRestoreInterrupts
    L_80209800:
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

asm void fn_80209824(...) {
    nofralloc
    lwz r0, autoInvalidation_8036496C(r0)
    stw r3, autoInvalidation_8036496C(r0)
    mr r3, r0
    blr
}

asm void fn_80209834(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    li r4, 0x0
    stw r4, PauseFlag_80365F8C(r0)
    mr r31, r3
    lwz r0, PausingFlag_80365F90(r0)
    cmpwi r0, 0x0
    beq L_80209868
    stw r4, PausingFlag_80365F90(r0)
    bl stateReady
    L_80209868:
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80209884(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lwz r4, 0xc(r29)
    addi r31, r3, 0x0
    addi r0, r4, 0x1
    cmplwi r0, 0xc
    bgt L_80209AD8
    lis r3, jumptable_8029B36C@ha
    addi r3, r3, jumptable_8029B36C@l
    slwi r0, r0, 2
    lwzx r0, r3, r0
    mtctr r0
    bctr
    cmplwi r30, 0x0
    beq L_80209AD8
    addi r12, r30, 0x0
    mtlr r12
    addi r4, r29, 0x0
    li r3, 0x0
    blrl
    b L_80209AD8
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80209910
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80209AE4
    L_80209910:
    li r0, 0x1
    stw r30, lbl_80365FA4(r0)
    stw r0, lbl_80365FA0(r0)
    lwz r0, 0x8(r29)
    cmplwi r0, 0x4
    beq L_80209930
    cmplwi r0, 0x1
    bne L_80209AD8
    L_80209930:
    bl fn_80206AC8
    b L_80209AD8
    mr r3, r29
    bl fn_80209FBC
    li r0, 0xa
    stw r0, 0xc(r29)
    lwz r12, 0x28(r29)
    cmplwi r12, 0x0
    beq L_80209964
    mtlr r12
    addi r4, r29, 0x0
    li r3, -0x3
    blrl
    L_80209964:
    cmplwi r30, 0x0
    beq L_80209AD8
    addi r12, r30, 0x0
    mtlr r12
    addi r4, r29, 0x0
    li r3, 0x0
    blrl
    b L_80209AD8
    lwz r0, 0x8(r29)
    cmpwi r0, 0xd
    beq L_802099B4
    bge L_802099A8
    cmpwi r0, 0x6
    bge L_802099D4
    cmpwi r0, 0x4
    bge L_802099B4
    b L_802099D4
    L_802099A8:
    cmpwi r0, 0xf
    beq L_802099B4
    b L_802099D4
    L_802099B4:
    cmplwi r30, 0x0
    beq L_80209AD8
    addi r12, r30, 0x0
    mtlr r12
    addi r4, r29, 0x0
    li r3, 0x0
    blrl
    b L_80209AD8
    L_802099D4:
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_802099F0
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80209AE4
    L_802099F0:
    li r0, 0x1
    stw r30, lbl_80365FA4(r0)
    stw r0, lbl_80365FA0(r0)
    b L_80209AD8
    bl fn_80206ADC
    lis r4, cbForStateMotorStopped@ha
    addi r0, r4, cbForStateMotorStopped@l
    cmplw r3, r0
    beq L_80209A24
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80209AE4
    L_80209A24:
    lwz r0, 0xc(r29)
    cmpwi r0, 0x4
    bne L_80209A38
    li r0, 0x3
    stw r0, ResumeFromHere_80365FA8(r0)
    L_80209A38:
    lwz r0, 0xc(r29)
    cmpwi r0, 0x5
    bne L_80209A4C
    li r0, 0x4
    stw r0, ResumeFromHere_80365FA8(r0)
    L_80209A4C:
    lwz r0, 0xc(r29)
    cmpwi r0, 0x6
    bne L_80209A60
    li r0, 0x1
    stw r0, ResumeFromHere_80365FA8(r0)
    L_80209A60:
    lwz r0, 0xc(r29)
    cmpwi r0, 0xb
    bne L_80209A74
    li r0, 0x2
    stw r0, ResumeFromHere_80365FA8(r0)
    L_80209A74:
    lwz r0, 0xc(r29)
    cmpwi r0, 0x7
    bne L_80209A88
    li r0, 0x7
    stw r0, ResumeFromHere_80365FA8(r0)
    L_80209A88:
    lis r3, DummyCommandBlock_80337EA0@ha
    addi r0, r3, DummyCommandBlock_80337EA0@l
    stw r0, executing_80365F80(r0)
    li r0, 0xa
    stw r0, 0xc(r29)
    lwz r12, 0x28(r29)
    cmplwi r12, 0x0
    beq L_80209AB8
    mtlr r12
    addi r4, r29, 0x0
    li r3, -0x3
    blrl
    L_80209AB8:
    cmplwi r30, 0x0
    beq L_80209AD4
    addi r12, r30, 0x0
    mtlr r12
    addi r4, r29, 0x0
    li r3, 0x0
    blrl
    L_80209AD4:
    bl stateReady
    L_80209AD8:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80209AE4:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80209B00(...) {
    nofralloc
    mflr r0
    lis r4, fn_80209BAC@ha
    stw r0, 0x4(r1)
    addi r4, r4, fn_80209BAC@l
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl fn_80209884
    cmpwi r3, 0x0
    bne L_80209B34
    li r3, -0x1
    b L_80209B94
    L_80209B34:
    bl OSDisableInterrupts
    mr r31, r3
    L_80209B3C:
    lwz r3, 0xc(r30)
    addi r0, r3, 0x1
    cmplwi r0, 0x1
    ble L_80209B88
    cmpwi r3, 0xa
    beq L_80209B88
    cmpwi r3, 0x3
    bne L_80209B7C
    lwz r3, 0x8(r30)
    subi r0, r3, 0x4
    cmplwi r0, 0x1
    ble L_80209B88
    cmplwi r3, 0xd
    beq L_80209B88
    cmplwi r3, 0xf
    beq L_80209B88
    L_80209B7C:
    la r3, __DVDThreadQueue
    bl fn_802055A4
    b L_80209B3C
    L_80209B88:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80209B94:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80209BAC(...) {
    nofralloc
    mflr r0
    la r3, __DVDThreadQueue
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl fn_80205690
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80209BD0(...) {
    nofralloc
    lis r3, 0x8000
    blr
}

asm void fn_80209BD8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    lwz r0, FatalErrorFlag_80365F98(r0)
    cmpwi r0, 0x0
    beq L_80209C00
    li r4, -0x1
    b L_80209C44
    L_80209C00:
    lwz r0, PausingFlag_80365F90(r0)
    cmpwi r0, 0x0
    beq L_80209C14
    li r4, 0x8
    b L_80209C44
    L_80209C14:
    lwz r5, executing_80365F80(r0)
    cmplwi r5, 0x0
    bne L_80209C28
    li r4, 0x0
    b L_80209C44
    L_80209C28:
    lis r4, DummyCommandBlock_80337EA0@ha
    addi r0, r4, DummyCommandBlock_80337EA0@l
    cmplw r5, r0
    bne L_80209C40
    li r4, 0x0
    b L_80209C44
    L_80209C40:
    lwz r4, 0xc(r5)
    L_80209C44:
    addi r0, r4, 0x1
    cmplwi r0, 0xc
    bgt L_80209CB4
    lis r4, jumptable_8029B3A0@ha
    addi r4, r4, jumptable_8029B3A0@l
    slwi r0, r0, 2
    lwzx r0, r4, r0
    mtctr r0
    bctr
    li r31, 0x1
    b L_80209CB4
    li r31, 0x0
    b L_80209CB4
    lis r4, 0xcc00
    addi r4, r4, 0x6000
    lwz r4, 0x4(r4)
    extrwi. r0, r4, 1, 29
    bne L_80209C94
    clrlwi. r0, r4, 31
    beq L_80209C9C
    L_80209C94:
    li r31, 0x0
    b L_80209CB4
    L_80209C9C:
    lwz r0, ResumeFromHere_80365FA8(r0)
    cmplwi r0, 0x0
    beq L_80209CB0
    li r31, 0x0
    b L_80209CB4
    L_80209CB0:
    li r31, 0x1
    L_80209CB4:
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80209CD0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl OSDisableInterrupts
    mr r29, r3
    bl __DVDClearWaitingQueue
    lwz r0, lbl_80365FA0(r0)
    cmplwi r0, 0x0
    beq L_80209D0C
    stw r30, lbl_80365FA4(r0)
    b L_80209DC8
    L_80209D0C:
    lwz r3, executing_80365F80(r0)
    cmplwi r3, 0x0
    beq L_80209D20
    li r0, 0x0
    stw r0, 0x28(r3)
    L_80209D20:
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableInterrupts
    lwz r0, executing_80365F80(r0)
    li r4, 0x1
    stw r4, PauseFlag_80365F8C(r0)
    cmplwi r0, 0x0
    bne L_80209D44
    stw r4, PausingFlag_80365F90(r0)
    L_80209D44:
    bl OSRestoreInterrupts
    b L_80209D54
    L_80209D4C:
    li r4, 0x0
    bl fn_80209884
    L_80209D54:
    bl __DVDPopWaitingQueue
    cmplwi r3, 0x0
    bne L_80209D4C
    lwz r3, executing_80365F80(r0)
    cmplwi r3, 0x0
    beq L_80209D78
    mr r4, r30
    bl fn_80209884
    b L_80209D94
    L_80209D78:
    cmplwi r30, 0x0
    beq L_80209D94
    addi r12, r30, 0x0
    mtlr r12
    li r3, 0x0
    li r4, 0x0
    blrl
    L_80209D94:
    bl OSDisableInterrupts
    li r4, 0x0
    stw r4, PauseFlag_80365F8C(r0)
    mr r30, r3
    lwz r0, PausingFlag_80365F90(r0)
    cmpwi r0, 0x0
    beq L_80209DB8
    stw r4, PausingFlag_80365F90(r0)
    bl stateReady
    L_80209DB8:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r31
    bl OSRestoreInterrupts
    L_80209DC8:
    mr r3, r29
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80209DEC(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80337ED0@ha
    stw r0, 0x4(r1)
    addi r0, r4, lbl_80337ED0@l
    cmplw r3, r0
    stwu r1, -0x8(r1)
    bne L_80209E10
    li r3, 0x1
    b L_80209E14
    L_80209E10:
    bl fn_80206B3C
    L_80209E14:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void __DVDClearWaitingQueue(...) {
    nofralloc
    lis r3, WaitingQueue_80337EF8@ha
    addi r3, r3, WaitingQueue_80337EF8@l
    stw r3, 0x0(r3)
    addi r5, r3, 0x8
    addi r4, r3, 0x10
    stw r3, 0x4(r3)
    addi r3, r3, 0x18
    stw r5, 0x0(r5)
    stw r5, 0x4(r5)
    stw r4, 0x0(r4)
    stw r4, 0x4(r4)
    stw r3, 0x0(r3)
    stw r3, 0x4(r3)
    blr
}

asm void __DVDPushWaitingQueue(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl OSDisableInterrupts
    lis r4, WaitingQueue_80337EF8@ha
    slwi r5, r30, 3
    addi r0, r4, WaitingQueue_80337EF8@l
    add r5, r0, r5
    lwz r4, 0x4(r5)
    stw r31, 0x0(r4)
    lwz r0, 0x4(r5)
    stw r0, 0x4(r31)
    stw r5, 0x0(r31)
    stw r31, 0x4(r5)
    bl OSRestoreInterrupts
    lwz r0, 0x1c(r1)
    li r3, 0x1
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __DVDPopWaitingQueue(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    li r0, 0x4
    lis r4, WaitingQueue_80337EF8@ha
    mtctr r0
    addi r4, r4, WaitingQueue_80337EF8@l
    li r31, 0x0
    L_80209EEC:
    lwz r0, 0x0(r4)
    cmplw r0, r4
    beq L_80209F3C
    bl OSRestoreInterrupts
    bl OSDisableInterrupts
    lis r4, WaitingQueue_80337EF8@ha
    slwi r5, r31, 3
    addi r0, r4, WaitingQueue_80337EF8@l
    add r5, r0, r5
    lwz r31, 0x0(r5)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r5)
    lwz r4, 0x0(r31)
    stw r5, 0x4(r4)
    bl OSRestoreInterrupts
    li r0, 0x0
    stw r0, 0x0(r31)
    mr r3, r31
    stw r0, 0x4(r31)
    b L_80209F50
    L_80209F3C:
    addi r4, r4, 0x8
    addi r31, r31, 0x1
    bdnz L_80209EEC
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80209F50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void __DVDCheckWaitingQueue(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl OSDisableInterrupts
    li r0, 0x4
    lis r4, WaitingQueue_80337EF8@ha
    mtctr r0
    addi r4, r4, WaitingQueue_80337EF8@l
    L_80209F84:
    lwz r0, 0x0(r4)
    cmplw r0, r4
    beq L_80209F9C
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80209FAC
    L_80209F9C:
    addi r4, r4, 0x8
    bdnz L_80209F84
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80209FAC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80209FBC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    bl OSDisableInterrupts
    lwz r4, 0x4(r31)
    lwz r5, 0x0(r31)
    cmplwi r4, 0x0
    beq L_80209FEC
    cmplwi r5, 0x0
    bne L_80209FF8
    L_80209FEC:
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_8020A008
    L_80209FF8:
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    bl OSRestoreInterrupts
    li r3, 0x1
    L_8020A008:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void ErrorCode2Num(...) {
    nofralloc
    li r0, 0x2
    lis r4, lbl_8029B3D8@ha
    mtctr r0
    addi r4, r4, lbl_8029B3D8@l
    li r5, 0x0
    L_8020A030:
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne L_8020A044
    clrlwi r3, r5, 24
    blr
    L_8020A044:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A05C
    clrlwi r3, r5, 24
    blr
    L_8020A05C:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A074
    clrlwi r3, r5, 24
    blr
    L_8020A074:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A08C
    clrlwi r3, r5, 24
    blr
    L_8020A08C:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A0A4
    clrlwi r3, r5, 24
    blr
    L_8020A0A4:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A0BC
    clrlwi r3, r5, 24
    blr
    L_8020A0BC:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A0D4
    clrlwi r3, r5, 24
    blr
    L_8020A0D4:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A0EC
    clrlwi r3, r5, 24
    blr
    L_8020A0EC:
    lwzu r0, 0x4(r4)
    addi r5, r5, 0x1
    cmplw r3, r0
    bne L_8020A104
    clrlwi r3, r5, 24
    blr
    L_8020A104:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz L_8020A030
    lis r4, 0x10
    cmplw r3, r4
    blt L_8020A130
    addi r0, r4, 0x8
    cmplw r3, r0
    bgt L_8020A130
    li r3, 0x11
    blr
    L_8020A130:
    li r3, 0x1d
    blr
}

asm void __DVDStoreErrorCode(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    subis r0, r3, 0x123
    cmplwi r0, 0x4567
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    bne L_8020A15C
    li r31, 0xff
    b L_8020A190
    L_8020A15C:
    cmplwi r0, 0x4568
    bne L_8020A16C
    li r31, 0xfe
    b L_8020A190
    L_8020A16C:
    srwi r31, r3, 24
    clrlwi r3, r3, 8
    bl ErrorCode2Num
    cmplwi r31, 0x6
    blt L_8020A184
    li r31, 0x6
    L_8020A184:
    mulli r0, r31, 0x1e
    clrlwi r3, r3, 24
    add r31, r3, r0
    L_8020A190:
    bl __OSLockSramEx
    stb r31, 0x24(r3)
    li r3, 0x1
    bl __OSUnlockSramEx
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020A1B4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    stw r30, 0x10(r1)
    mr r30, r3
    lbz r0, 0x0(r3)
    extsb. r0, r0
    beq L_8020A208
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L_8020A208
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    li r5, 0x4
    bl fn_8022E960
    cmpwi r3, 0x0
    beq L_8020A208
    li r3, 0x0
    b L_8020A294
    L_8020A208:
    lbz r0, 0x4(r30)
    extsb. r0, r0
    beq L_8020A238
    lbz r0, 0x4(r31)
    extsb. r0, r0
    beq L_8020A238
    addi r3, r30, 0x4
    addi r4, r31, 0x4
    li r5, 0x2
    bl fn_8022E960
    cmpwi r3, 0x0
    beq L_8020A240
    L_8020A238:
    li r3, 0x0
    b L_8020A294
    L_8020A240:
    lbz r3, 0x6(r30)
    cmplwi r3, 0xff
    beq L_8020A268
    lbz r0, 0x6(r31)
    cmplwi r0, 0xff
    beq L_8020A268
    cmplw r3, r0
    beq L_8020A268
    li r3, 0x0
    b L_8020A294
    L_8020A268:
    lbz r3, 0x7(r30)
    cmplwi r3, 0xff
    beq L_8020A290
    lbz r0, 0x7(r31)
    cmplwi r0, 0xff
    beq L_8020A290
    cmplw r3, r0
    beq L_8020A290
    li r3, 0x0
    b L_8020A294
    L_8020A290:
    li r3, 0x1
    L_8020A294:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020A2AC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r12, lbl_80365FD0(r0)
    cmplwi r12, 0x0
    beq L_8020A2CC
    mtlr r12
    blrl
    L_8020A2CC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void cb(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    ble L_8020A370
    lwz r0, lbl_80365FD8(r0)
    cmpwi r0, 0x1
    beq L_8020A33C
    bge L_8020A3A0
    cmpwi r0, 0x0
    bge L_8020A314
    b L_8020A3A0
    L_8020A314:
    li r0, 0x1
    lwz r4, bb2_80365FDC(r0)
    lis r3, cb@ha
    stw r0, lbl_80365FD8(r0)
    addi r7, r3, cb@l
    addi r3, r31, 0x0
    li r5, 0x20
    li r6, 0x420
    bl fn_802093B8
    b L_8020A3A0
    L_8020A33C:
    li r0, 0x2
    lwz r6, bb2_80365FDC(r0)
    stw r0, lbl_80365FD8(r0)
    lis r3, cb@ha
    addi r7, r3, cb@l
    lwz r5, 0x8(r6)
    mr r3, r31
    lwz r4, 0x10(r6)
    addi r0, r5, 0x1f
    lwz r6, 0x4(r6)
    clrrwi r5, r0, 5
    bl fn_802093B8
    b L_8020A3A0
    L_8020A370:
    cmpwi r3, -0x1
    beq L_8020A3A0
    cmpwi r3, -0x4
    bne L_8020A3A0
    li r0, 0x0
    stw r0, lbl_80365FD8(r0)
    bl DVDReset
    lis r3, cb@ha
    lwz r4, idTmp_80365FE0(r0)
    addi r5, r3, cb@l
    addi r3, r31, 0x0
    bl DVDReadDiskID
    L_8020A3A0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __fstLoad(...) {
    nofralloc
    mflr r0
    lis r3, at_36_8029B420@ha
    stw r0, 0x4(r1)
    stwu r1, -0x60(r1)
    stw r31, 0x5c(r1)
    addi r31, r3, at_36_8029B420@l
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    bl OSGetArenaHi
    lis r3, bb2Buf_80337F18@ha
    addi r3, r3, bb2Buf_80337F18@l
    addi r4, r1, 0x2b
    addi r0, r3, 0x1f
    clrrwi r3, r4, 5
    clrrwi r0, r0, 5
    stw r3, idTmp_80365FE0(r0)
    stw r0, bb2_80365FDC(r0)
    bl DVDReset
    lis r3, sym_block_16_80337F58@ha
    lwz r4, idTmp_80365FE0(r0)
    lis r5, cb@ha
    addi r3, r3, sym_block_16_80337F58@l
    addi r5, r5, cb@l
    bl DVDReadDiskID
    L_8020A414:
    bl DVDGetDriveStatus
    cmpwi r3, 0x0
    bne L_8020A414
    lwz r3, bb2_80365FDC(r0)
    lis r29, 0x8000
    lis r30, 0x8000
    lwz r0, 0x10(r3)
    addi r3, r29, 0x0
    li r5, 0x20
    stw r0, 0x38(r30)
    lwz r4, bb2_80365FDC(r0)
    lwz r0, 0xc(r4)
    stw r0, 0x3c(r30)
    lwz r4, idTmp_80365FE0(r0)
    bl memcpy
    la r3, at_35_80364980
    crclr 6
    bl OSReport
    lbz r4, 0x0(r29)
    mr r3, r31
    lbz r5, 0x1(r29)
    crclr 6
    lbz r6, 0x2(r29)
    lbz r7, 0x3(r29)
    extsb r4, r4
    extsb r5, r5
    extsb r6, r6
    extsb r7, r7
    bl OSReport
    lbz r4, 0x4(r29)
    addi r3, r31, 0x1c
    lbz r5, 0x5(r29)
    crclr 6
    extsb r4, r4
    extsb r5, r5
    bl OSReport
    lbz r4, 0x6(r29)
    addi r3, r31, 0x34
    crclr 6
    bl OSReport
    lbz r4, 0x7(r29)
    addi r3, r31, 0x48
    crclr 6
    bl OSReport
    lbz r0, 0x8(r30)
    cmplwi r0, 0x0
    bne L_8020A4D8
    la r4, at_40_80364984
    b L_8020A4DC
    L_8020A4D8:
    la r4, at_41_80364988
    L_8020A4DC:
    crclr 6
    addi r3, r31, 0x5c
    bl OSReport
    la r3, at_35_80364980
    crclr 6
    bl OSReport
    lwz r3, bb2_80365FDC(r0)
    lwz r3, 0x10(r3)
    bl OSSetArenaHi
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    addi r1, r1, 0x60
    mtlr r0
    blr
}

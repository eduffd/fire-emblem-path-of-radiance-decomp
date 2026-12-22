extern void PPCMfmsr(...);
extern void PPCMtmsr(...);
extern void PPCMfhid0(...);
extern void fn_801FE0E8(...);
extern void PPCMfl2cr(...);
extern void PPCMtl2cr(...);
extern void PPCMtdec(...);
extern void fn_801FE108(...);
extern void PPCHalt(...);
extern void PPCMtmmcr0(...);
extern void PPCMtmmcr1(...);
extern void PPCMtpmc1(...);
extern void PPCMtpmc2(...);
extern void PPCMtpmc3(...);
extern void PPCMtpmc4(...);
extern void PPCMffpscr(...);
extern void PPCMtfpscr(...);
extern void PPCMfhid2(...);
extern void PPCMthid2(...);
extern void fn_801FE1AC(...);
extern void PPCMtwpar(...);
extern void PPCDisableSpeculation(...);
extern void PPCSetFpNonIEEEMode(...);
extern void DBInit(...);
extern void fn_801FE218(...);
extern void __DBExceptionDestination(...);
extern void __DBIsExceptionMarked(...);
extern void DBPrintf(...);
extern void __OSFPRInit(...);
extern void fn_801FE404(...);
extern void InquiryCallback(...);
extern void OSInit(...);
extern void OSExceptionInit(...);
extern void __OSDBIntegrator(...);
extern void fn_801FEBEC(...);
extern void __OSSetExceptionHandler(...);
extern void __OSGetExceptionHandler(...);
extern void OSExceptionVector(...);
extern void OSDefaultExceptionHandler(...);
extern void __OSPSInit(...);
extern void fn_801FED68(...);
extern void OSRegisterVersion(...);
extern void OSInitAlarm(...);
extern void OSCreateAlarm(...);
extern void InsertAlarm(...);
extern void OSSetAlarm(...);
extern void fn_801FF0C8(...);
extern void DecrementerExceptionCallback(...);
extern void DecrementerExceptionHandler(...);
extern void fn_801FF464(...);
extern void fn_801FF504(...);
extern void fn_801FF5B0(...);
extern void fn_801FF62C(...);
extern void fn_801FF63C(...);
extern void fn_801FF6AC(...);
extern void OSGetArenaHi(...);
extern void OSGetArenaLo(...);
extern void OSSetArenaHi(...);
extern void OSSetArenaLo(...);
extern void fn_801FF738(...);
extern void __OSInitAudioSystem(...);
extern void __OSStopAudioSystem(...);
extern void DCEnable(...);
extern void DCInvalidateRange(...);
extern void DCFlushRange(...);
extern void fn_801FFA68(...);
extern void DCFlushRangeNoSync(...);
extern void fn_801FFAC4(...);
extern void fn_801FFAF0(...);
extern void ICInvalidateRange(...);
extern void ICFlashInvalidate(...);
extern void ICEnable(...);
extern void fn_801FFB74(...);
extern void fn_801FFC40(...);
extern void LCDisable(...);
extern void fn_801FFCA0(...);
extern void fn_801FFCC4(...);
extern void fn_801FFCE8(...);
extern void fn_801FFD94(...);
extern void L2GlobalInvalidate(...);
extern void DMAErrorHandler(...);
extern void __OSCacheInit(...);
extern void __OSLoadFPUContext(...);
extern void __OSSaveFPUContext(...);
extern void OSSaveFPUContext(...);
extern void OSSetCurrentContext(...);
extern void fn_80200344(...);
extern void fn_80200350(...);
extern void OSLoadContext(...);
extern void fn_802004A8(...);
extern void OSClearContext(...);
extern void fn_802004D4(...);
extern void OSDumpContext(...);
extern void OSSwitchFPUContext(...);
extern void __OSContextInit(...);
extern void OSReport(...);
extern void fn_80200984(...);
extern void OSSetErrorHandler(...);
extern void __OSUnhandledException(...);
extern void fn_80200FB0(...);
extern void fn_80201138(...);
extern void fn_80201160(...);
extern void fn_80201174(...);
extern void fn_802011E0(...);
extern void __OSGetExecParams(...);
extern void fn_8020122C(...);
extern void fn_802012F0(...);
extern void fn_80201774(...);
extern void fn_80201910(...);
extern void fn_80201A84(...);
extern void fn_80201BF8(...);
extern void fn_80201C5C(...);
extern void fn_80201F80(...);
extern void fn_802020C0(...);
extern void fn_802021FC(...);
extern void OSDisableInterrupts(...);
extern void OSEnableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void __OSSetInterruptHandler(...);
extern void fn_80202504(...);
extern void __OSInterruptInit(...);
extern void fn_8020258C(...);
extern void __OSMaskInterrupts(...);
extern void __OSUnmaskInterrupts(...);
extern void fn_80202974(...);
extern void ExternalInterruptHandler(...);
extern void __OSModuleInit(...);
extern void fn_80202D20(...);
extern void MEMIntrruptHandler(...);
extern void Config24MB(...);
extern void Config48MB(...);
extern void RealMode(...);
extern void __OSInitMemoryProtection(...);
extern void fn_80202FF8(...);
extern void __OSReboot(...);
extern void fn_802030D8(...);
extern void OSRegisterResetFunction(...);
extern void __OSCallResetFunctions(...);
extern void Reset(...);
extern void KillThreads(...);
extern void fn_802032F0(...);
extern void OSResetSystem(...);
extern void OSGetResetCode(...);
extern void __OSResetSWInterruptHandler(...);
extern void fn_80203664(...);
extern void fn_802038FC(...);
extern void fn_8020395C(...);
extern void __OSInitSram(...);
extern void __OSLockSram(...);
extern void __OSLockSramEx(...);
extern void fn_80203C68(...);
extern void __OSUnlockSram(...);
extern void __OSUnlockSramEx(...);
extern void __OSSyncSram(...);
extern void fn_80203FFC(...);
extern void fn_80204120(...);
extern void fn_802041A0(...);
extern void fn_80204244(...);
extern void fn_802042B4(...);
extern void fn_80204358(...);
extern void fn_802043DC(...);
extern void OSGetGbsMode(...);
extern void OSSetGbsMode(...);
extern void fn_802045B0(...);
extern void __OSInitSystemCall(...);
extern void fn_80204634(...);
extern void __OSThreadInit(...);
extern void OSInitThreadQueue(...);
extern void fn_802047A0(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void fn_8020482C(...);
extern void fn_80204894(...);
extern void fn_802048D0(...);
extern void SelectThread(...);
extern void __OSReschedule(...);
extern void fn_80204CE8(...);
extern void fn_80204D24(...);
extern void fn_80204F0C(...);
extern void fn_80204FF0(...);
extern void fn_802051AC(...);
extern void fn_80205434(...);
extern void fn_802055A4(...);
extern void fn_80205690(...);
extern void OSClearStack(...);
extern void OSGetTime(...);
extern void OSGetTick(...);
extern void __OSGetSystemTime(...);
extern void fn_802058C4(...);
extern void fn_80205A60(...);
extern void __OSDBINTSTART(...);
extern void __OSDBINTEND(...);
extern void __OSDBJUMPEND(...);
extern void __OSEVStart(...);
extern void __DBVECTOR(...);
extern void __OSEVSetNumber(...);
extern void __OSEVEnd(...);
extern void __OSSystemCallVectorStart(...);
extern void __OSSystemCallVectorEnd(...);
extern unsigned char AlarmQueue_80365E78;
extern unsigned char AreWeInitialized_80365E60;
extern unsigned char BI2DebugFlagHolder_80365E48;
extern unsigned char BI2DebugFlag_80365E44;
extern unsigned char BootInfo_80365E40;
extern unsigned char DBVerbose;
extern unsigned char DSPInitCode_80299CF8;
extern void DVDInit(...);
extern void DVDInquiryAsync(...);
extern unsigned char DriveInfo_80337280;
extern void EXIDeselect(...);
extern void EXIDma(...);
extern void EXIImm(...);
extern void EXIInit(...);
extern void EXILock(...);
extern void EXISelect(...);
extern void EXISync(...);
extern void EXIUnlock(...);
extern void EnableMetroTRKInterrupts(...);
extern unsigned char InterruptHandlerTable_80365EB0;
extern unsigned char OSExceptionTable_80365E64;
extern unsigned char Reschedule_80365F08;
extern unsigned char ResetFunctionInfo_80299CE8;
extern unsigned char ResetFunctionInfo_8029AFF0;
extern unsigned char ResetFunctionQueue_80365ED0;
extern unsigned char RunQueueBits_80365F00;
extern unsigned char RunQueueHint_80365F04;
extern unsigned char RunQueue_80337398;
extern void SIInit(...);
extern unsigned char Scb_80337340;
extern unsigned char SwitchThreadCallback_80364950;
extern unsigned char ZeroF_80365E50;
extern unsigned char ZeroPS_80365E58;
extern unsigned char __ArenaHi;
extern unsigned char __ArenaLo;
extern unsigned char __DBInterface;
extern unsigned char __DVDLongFileNameFlag;
extern unsigned char __OSArenaHi_80365E90;
extern unsigned char __OSArenaLo_80364930;
extern unsigned char __OSErrorTable;
extern unsigned char __OSInIPL;
extern unsigned char __OSIsGcam;
extern unsigned char __OSLastInterrupt;
extern unsigned char __OSLastInterruptSrr0;
extern unsigned char __OSLastInterruptTime;
extern unsigned char __OSStartTime;
extern unsigned char __OSVersion;
extern void __PADDisableRecalibration(...);
extern unsigned char __PADSpec;
extern unsigned char _stack_addr;
extern unsigned char _stack_end;
extern unsigned char at_116_8036491C;
extern unsigned char at_13_8029A180;
extern unsigned char at_153_8029B000;
extern unsigned char at_1_80299AF0;
extern unsigned char at_69_80299D78;
extern unsigned char at_74_8029A15C;
extern unsigned char at_76_8036493C;
extern unsigned char at_87_8029A45C;
extern unsigned char bootThisDol_80365ED8;
extern void fn_802092DC(...);
extern void fn_8020955C(...);
extern void fn_8020972C(...);
extern void fn_80209824(...);
extern void fn_80209834(...);
extern void fn_80209BD0(...);
extern void fn_80209BD8(...);
extern void fn_80209CD0(...);
extern void fn_80209DEC(...);
extern void fn_8020DFF8(...);
extern void fn_8020E2B8(...);
extern void fn_8020E2E4(...);
extern void fn_80226D18(...);
extern void fn_80226F90(...);
extern void fn_802271AC(...);
extern void fn_8022C550(...);
extern void fn_8022E960(...);
extern void fn_8022EB38(...);
extern void fn_80233560(...);
extern unsigned char lbl_80299AD8;
extern unsigned char lbl_80299FA8;
extern unsigned char lbl_8029A4A0;
extern unsigned char lbl_8029A4B0;
extern unsigned char lbl_8029A630;
extern unsigned char lbl_8029AFC0;
extern unsigned char lbl_8029B050;
extern unsigned char lbl_8029B080;
extern unsigned char lbl_803372D0;
extern unsigned char lbl_80364924;
extern unsigned char lbl_80364928;
extern unsigned char lbl_80364938;
extern unsigned char lbl_80364940;
extern unsigned char lbl_80364948;
extern unsigned char lbl_80365E80;
extern unsigned char lbl_80365E84;
extern unsigned char lbl_80365E88;
extern unsigned char lbl_80365E8C;
extern unsigned char lbl_80365E98;
extern unsigned char lbl_80365E9C;
extern unsigned char lbl_80365EA0;
extern unsigned char lbl_80365EA4;
extern unsigned char lbl_80365EA8;
extern unsigned char lbl_80365EC8;
extern unsigned char lbl_80365ECC;
extern unsigned char lbl_80365EE0;
extern unsigned char lbl_80365EE4;
extern unsigned char lbl_80365EE8;
extern unsigned char lbl_80365EF0;
extern unsigned char lbl_80365EF4;
extern unsigned char lbl_80365EF8;
extern unsigned char lbl_80365EFC;
extern unsigned char lbl_80369790;
extern unsigned char lbl_80369794;
extern void memcpy(...);
extern void memset(...);
extern void strlen(...);
extern void vprintf(...);

asm void PPCMfmsr(...) {
    nofralloc
    mfmsr r3
    blr
}

asm void PPCMtmsr(...) {
    nofralloc
    mtmsr r3
    blr
}

asm void PPCMfhid0(...) {
    nofralloc
    mfspr r3, 1008
    blr
}

asm void fn_801FE0E8(...) {
    nofralloc
    mtspr 1008, r3
    blr
}

asm void PPCMfl2cr(...) {
    nofralloc
    mfspr r3, 1017
    blr
}

asm void PPCMtl2cr(...) {
    nofralloc
    mtspr 1017, r3
    blr
}

asm void PPCMtdec(...) {
    nofralloc
    mtdec r3
    blr
}

asm void fn_801FE108(...) {
    nofralloc
    sc
    blr
}

asm void PPCHalt(...) {
    nofralloc
    sync
    L_801FE114:
    nop
    li r3, 0x0
    nop
    b L_801FE114
}

asm void PPCMtmmcr0(...) {
    nofralloc
    mtspr 952, r3
    blr
}

asm void PPCMtmmcr1(...) {
    nofralloc
    mtspr 956, r3
    blr
}

asm void PPCMtpmc1(...) {
    nofralloc
    mtspr 953, r3
    blr
}

asm void PPCMtpmc2(...) {
    nofralloc
    mtspr 954, r3
    blr
}

asm void PPCMtpmc3(...) {
    nofralloc
    mtspr 957, r3
    blr
}

asm void PPCMtpmc4(...) {
    nofralloc
    mtspr 958, r3
    blr
}

asm void PPCMffpscr(...) {
    nofralloc
    stwu r1, -0x18(r1)
    stfd f31, 0x10(r1)
    mffs f31
    stfd f31, 0x8(r1)
    lwz r3, 0xc(r1)
    lfd f31, 0x10(r1)
    addi r1, r1, 0x18
    blr
}

asm void PPCMtfpscr(...) {
    nofralloc
    stwu r1, -0x20(r1)
    stfd f31, 0x18(r1)
    li r4, 0x0
    stw r4, 0x10(r1)
    stw r3, 0x14(r1)
    lfd f31, 0x10(r1)
    mtfsf 255, f31
    lfd f31, 0x18(r1)
    addi r1, r1, 0x20
    blr
}

asm void PPCMfhid2(...) {
    nofralloc
    mfspr r3, 920
    blr
}

asm void PPCMthid2(...) {
    nofralloc
    mtspr 920, r3
    blr
}

asm void fn_801FE1AC(...) {
    nofralloc
    sync
    mfspr r3, 921
    blr
}

asm void PPCMtwpar(...) {
    nofralloc
    mtspr 921, r3
    blr
}

asm void PPCDisableSpeculation(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl PPCMfhid0
    ori r3, r3, 0x200
    bl fn_801FE0E8
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void PPCSetFpNonIEEEMode(...) {
    nofralloc
    mtfsb1 29
    blr
}

asm void DBInit(...) {
    nofralloc
    lis r4, 0x8000
    addi r0, r4, 0x40
    lis r3, __DBExceptionDestination@ha
    stw r0, __DBInterface(r0)
    addi r3, r3, __DBExceptionDestination@l
    addis r0, r3, 0x8000
    stw r0, 0x48(r4)
    li r0, 0x1
    stw r0, DBVerbose(r0)
    blr
}

asm void fn_801FE218(...) {
    nofralloc
    mflr r0
    lis r3, lbl_80299AD8@ha
    stw r0, 0x4(r1)
    addi r3, r3, lbl_80299AD8@l
    crclr 6
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r4, 0xc0(r0)
    addis r31, r4, 0x8000
    bl OSReport
    mr r3, r31
    bl OSDumpContext
    bl PPCHalt
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __DBExceptionDestination(...) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x30
    mtmsr r3
    b fn_801FE218
}

asm void __DBIsExceptionMarked(...) {
    nofralloc
    lwz r4, __DBInterface(r0)
    clrlwi r0, r3, 24
    li r3, 0x1
    lwz r4, 0x4(r4)
    slw r0, r3, r0
    and r3, r4, r0
    blr
}

asm void DBPrintf(...) {
    nofralloc
    stwu r1, -0x70(r1)
    bne cr1, L_801FE2B4
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_801FE2B4:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    addi r1, r1, 0x70
    blr
}

asm void __OSFPRInit(...) {
    nofralloc
    mfmsr r3
    ori r3, r3, 0x2000
    mtmsr r3
    mfspr r3, 920
    extrwi. r3, r3, 1, 2
    beq L_801FE37C
    lis r3, ZeroPS_80365E58@ha
    addi r3, r3, ZeroPS_80365E58@l
    psq_l f0, 0x0(r3), 0, 0
    ps_mr f1, f0
    ps_mr f2, f0
    ps_mr f3, f0
    ps_mr f4, f0
    ps_mr f5, f0
    ps_mr f6, f0
    ps_mr f7, f0
    ps_mr f8, f0
    ps_mr f9, f0
    ps_mr f10, f0
    ps_mr f11, f0
    ps_mr f12, f0
    ps_mr f13, f0
    ps_mr f14, f0
    ps_mr f15, f0
    ps_mr f16, f0
    ps_mr f17, f0
    ps_mr f18, f0
    ps_mr f19, f0
    ps_mr f20, f0
    ps_mr f21, f0
    ps_mr f22, f0
    ps_mr f23, f0
    ps_mr f24, f0
    ps_mr f25, f0
    ps_mr f26, f0
    ps_mr f27, f0
    ps_mr f28, f0
    ps_mr f29, f0
    ps_mr f30, f0
    ps_mr f31, f0
    L_801FE37C:
    lfd f0, ZeroF_80365E50(r0)
    fmr f1, f0
    fmr f2, f0
    fmr f3, f0
    fmr f4, f0
    fmr f5, f0
    fmr f6, f0
    fmr f7, f0
    fmr f8, f0
    fmr f9, f0
    fmr f10, f0
    fmr f11, f0
    fmr f12, f0
    fmr f13, f0
    fmr f14, f0
    fmr f15, f0
    fmr f16, f0
    fmr f17, f0
    fmr f18, f0
    fmr f19, f0
    fmr f20, f0
    fmr f21, f0
    fmr f22, f0
    fmr f23, f0
    fmr f24, f0
    fmr f25, f0
    fmr f26, f0
    fmr f27, f0
    fmr f28, f0
    fmr f29, f0
    fmr f30, f0
    fmr f31, f0
    mtfsf 255, f0
    blr
}

asm void fn_801FE404(...) {
    nofralloc
    lwz r3, BootInfo_80365E40(r0)
    cmplwi r3, 0x0
    beq L_801FE41C
    lwz r3, 0x2c(r3)
    cmplwi r3, 0x0
    bne L_801FE428
    L_801FE41C:
    lis r3, 0x1000
    addi r3, r3, 0x2
    b L_801FE428
    L_801FE428:
    blr
}

asm void InquiryCallback(...) {
    nofralloc
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    beq L_801FE43C
    b L_801FE458
    L_801FE43C:
    lis r3, DriveInfo_80337280@ha
    addi r3, r3, DriveInfo_80337280@l
    lhz r0, 0x2(r3)
    lis r3, 0x8000
    ori r0, r0, 0x8000
    sth r0, 0x30e6(r3)
    b L_801FE464
    L_801FE458:
    li r0, 0x1
    lis r3, 0x8000
    sth r0, 0x30e6(r3)
    L_801FE464:
    blr
}

asm void OSInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    lwz r0, AreWeInitialized_80365E60(r0)
    lis r3, DriveInfo_80337280@ha
    addi r31, r3, DriveInfo_80337280@l
    cmpwi r0, 0x0
    lis r3, at_1_80299AF0@ha
    addi r30, r3, at_1_80299AF0@l
    bne L_801FE92C
    li r0, 0x1
    stw r0, AreWeInitialized_80365E60(r0)
    bl __OSGetSystemTime
    stw r4, __OSStartTime+0x4(r0)
    stw r3, __OSStartTime(r0)
    bl OSDisableInterrupts
    addi r3, r31, 0x50
    bl __OSGetExecParams
    li r3, 0x0
    bl PPCMtmmcr0
    li r3, 0x0
    bl PPCMtmmcr1
    li r3, 0x0
    bl PPCMtpmc1
    li r3, 0x0
    bl PPCMtpmc2
    li r3, 0x0
    bl PPCMtpmc3
    li r3, 0x0
    bl PPCMtpmc4
    bl PPCDisableSpeculation
    bl PPCSetFpNonIEEEMode
    li r0, 0x0
    lis r4, 0x8000
    stw r0, BI2DebugFlag_80365E44(r0)
    stw r4, BootInfo_80365E40(r0)
    stw r0, __DVDLongFileNameFlag(r0)
    lwz r3, 0xf4(r4)
    cmplwi r3, 0x0
    beq L_801FE544
    addi r0, r3, 0xc
    stw r0, BI2DebugFlag_80365E44(r0)
    lwz r0, 0x24(r3)
    lwz r3, BI2DebugFlag_80365E44(r0)
    stw r0, __PADSpec(r0)
    lwz r0, 0x0(r3)
    clrlwi r0, r0, 24
    stb r0, 0x30e8(r4)
    lwz r0, __PADSpec(r0)
    clrlwi r0, r0, 24
    stb r0, 0x30e9(r4)
    b L_801FE568
    L_801FE544:
    lwz r0, 0x34(r4)
    cmplwi r0, 0x0
    beq L_801FE568
    lbz r3, 0x30e8(r4)
    la r0, BI2DebugFlagHolder_80365E48
    stw r3, BI2DebugFlagHolder_80365E48(r0)
    stw r0, BI2DebugFlag_80365E44(r0)
    lbz r0, 0x30e9(r4)
    stw r0, __PADSpec(r0)
    L_801FE568:
    li r0, 0x1
    lwz r3, BootInfo_80365E40(r0)
    stw r0, __DVDLongFileNameFlag(r0)
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    bne L_801FE58C
    lis r3, __ArenaLo@ha
    addi r3, r3, __ArenaLo@l
    b L_801FE58C
    L_801FE58C:
    bl OSSetArenaLo
    lwz r3, BootInfo_80365E40(r0)
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne L_801FE5CC
    lwz r3, BI2DebugFlag_80365E44(r0)
    cmplwi r3, 0x0
    beq L_801FE5CC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x2
    bge L_801FE5CC
    lis r3, _stack_addr@ha
    addi r3, r3, _stack_addr@l
    addi r0, r3, 0x1f
    clrrwi r3, r0, 5
    bl OSSetArenaLo
    L_801FE5CC:
    lwz r3, BootInfo_80365E40(r0)
    lwz r3, 0x34(r3)
    cmplwi r3, 0x0
    bne L_801FE5E8
    lis r3, __ArenaHi@ha
    addi r3, r3, __ArenaHi@l
    b L_801FE5E8
    L_801FE5E8:
    bl OSSetArenaHi
    bl OSExceptionInit
    bl __OSInitSystemCall
    bl OSInitAlarm
    bl __OSModuleInit
    bl __OSInterruptInit
    lis r3, __OSResetSWInterruptHandler@ha
    addi r4, r3, __OSResetSWInterruptHandler@l
    li r3, 0x16
    bl __OSSetInterruptHandler
    bl __OSContextInit
    bl __OSCacheInit
    bl EXIInit
    bl SIInit
    bl __OSInitSram
    bl __OSThreadInit
    bl __OSInitAudioSystem
    bl PPCMfhid2
    rlwinm r3, r3, 0, 2, 0
    bl PPCMthid2
    lwz r0, __OSInIPL(r0)
    cmpwi r0, 0x0
    bne L_801FE648
    bl __OSInitMemoryProtection
    L_801FE648:
    addi r3, r30, 0x44
    crclr 6
    bl OSReport
    addi r3, r30, 0x54
    crclr 6
    addi r4, r30, 0x6c
    addi r5, r30, 0x78
    bl OSReport
    addi r3, r30, 0x84
    crclr 6
    bl OSReport
    lwz r3, BootInfo_80365E40(r0)
    cmplwi r3, 0x0
    beq L_801FE68C
    lwz r4, 0x2c(r3)
    cmplwi r4, 0x0
    bne L_801FE698
    L_801FE68C:
    lis r3, 0x1000
    addi r4, r3, 0x2
    b L_801FE698
    L_801FE698:
    clrrwi r3, r4, 28
    lis r0, 0x1000
    cmpw r3, r0
    beq L_801FE6D8
    bge L_801FE6B8
    cmpwi r3, 0x0
    beq L_801FE6C8
    b L_801FE76C
    L_801FE6B8:
    lis r0, 0x2000
    cmpw r3, r0
    beq L_801FE6D8
    b L_801FE76C
    L_801FE6C8:
    crclr 6
    addi r3, r30, 0x94
    bl OSReport
    b L_801FE778
    L_801FE6D8:
    lis r3, 0x1000
    clrlwi r5, r4, 4
    addi r0, r3, 0x2
    cmpw r5, r0
    beq L_801FE730
    bge L_801FE700
    cmpw r5, r3
    beq L_801FE710
    bge L_801FE720
    b L_801FE750
    L_801FE700:
    addi r0, r3, 0x4
    cmpw r5, r0
    bge L_801FE750
    b L_801FE740
    L_801FE710:
    addi r3, r30, 0xa0
    crclr 6
    bl OSReport
    b L_801FE778
    L_801FE720:
    addi r3, r30, 0xb0
    crclr 6
    bl OSReport
    b L_801FE778
    L_801FE730:
    addi r3, r30, 0xc0
    crclr 6
    bl OSReport
    b L_801FE778
    L_801FE740:
    addi r3, r30, 0xd0
    crclr 6
    bl OSReport
    b L_801FE778
    L_801FE750:
    clrlwi r6, r4, 4
    crclr 6
    mr r5, r4
    addi r3, r30, 0xe0
    subi r4, r6, 0x3
    bl OSReport
    b L_801FE778
    L_801FE76C:
    crclr 6
    la r3, at_116_8036491C
    bl OSReport
    L_801FE778:
    lwz r4, BootInfo_80365E40(r0)
    addi r3, r30, 0xfc
    crclr 6
    lwz r0, 0x28(r4)
    srwi r4, r0, 20
    bl OSReport
    bl OSGetArenaHi
    mr r29, r3
    bl OSGetArenaLo
    mr r4, r3
    crclr 6
    mr r5, r29
    addi r3, r30, 0x10c
    bl OSReport
    lwz r3, __OSVersion(r0)
    bl OSRegisterVersion
    lwz r3, BI2DebugFlag_80365E44(r0)
    cmplwi r3, 0x0
    beq L_801FE7D4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x2
    blt L_801FE7D4
    bl EnableMetroTRKInterrupts
    L_801FE7D4:
    bl OSGetResetCode
    clrrwi r0, r3, 31
    cmplwi r0, 0x0
    beq L_801FE7EC
    li r0, 0x1
    b L_801FE7F0
    L_801FE7EC:
    li r0, 0x0
    L_801FE7F0:
    cmpwi r0, 0x0
    bne L_801FE81C
    bl OSGetArenaHi
    mr r30, r3
    bl OSGetArenaLo
    subf r30, r3, r30
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    b L_801FE8D8
    L_801FE81C:
    addi r29, r31, 0x5c
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne L_801FE850
    bl OSGetArenaHi
    mr r30, r3
    bl OSGetArenaLo
    subf r30, r3, r30
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    b L_801FE8D8
    L_801FE850:
    bl OSGetArenaLo
    lwz r0, 0x0(r29)
    cmplw r3, r0
    bge L_801FE8D8
    bl OSGetArenaHi
    lwz r0, 0x0(r29)
    cmplw r3, r0
    bgt L_801FE894
    bl OSGetArenaHi
    mr r30, r3
    bl OSGetArenaLo
    subf r30, r3, r30
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    b L_801FE8D8
    L_801FE894:
    bl OSGetArenaLo
    lwz r0, 0x0(r29)
    subf r30, r3, r0
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    bl OSGetArenaHi
    addi r4, r31, 0x60
    lwz r29, 0x0(r4)
    cmplw r3, r29
    ble L_801FE8D8
    bl OSGetArenaHi
    subf r5, r29, r3
    mr r3, r29
    li r4, 0x0
    bl memset
    L_801FE8D8:
    bl OSEnableInterrupts
    lwz r0, __OSInIPL(r0)
    cmpwi r0, 0x0
    bne L_801FE92C
    bl DVDInit
    lwz r0, __OSIsGcam(r0)
    cmpwi r0, 0x0
    beq L_801FE90C
    lis r3, 0x1
    subi r0, r3, 0x7000
    lis r3, 0x8000
    sth r0, 0x30e6(r3)
    b L_801FE92C
    L_801FE90C:
    mr r3, r31
    li r4, 0x20
    bl DCInvalidateRange
    lis r3, InquiryCallback@ha
    addi r5, r3, InquiryCallback@l
    mr r4, r31
    addi r3, r31, 0x20
    bl DVDInquiryAsync
    L_801FE92C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSExceptionInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r20, 0x8(r1)
    lis r3, 0x8000
    lwz r0, 0x60(r3)
    lis r4, __OSEVSetNumber@ha
    addi r30, r4, __OSEVSetNumber@l
    lis r5, __OSEVStart@ha
    lwz r25, 0x0(r30)
    lis r4, __OSEVEnd@ha
    addi r5, r5, __OSEVStart@l
    addi r4, r4, __OSEVEnd@l
    lis r6, at_1_80299AF0@ha
    cmplwi r0, 0x0
    mr r24, r5
    addi r29, r6, at_1_80299AF0@l
    subf r23, r5, r4
    addi r20, r3, 0x60
    bne L_801FE9E0
    addi r3, r29, 0x160
    crclr 6
    bl DBPrintf
    lis r4, __OSDBINTSTART@ha
    lis r3, __OSDBINTEND@ha
    addi r0, r3, __OSDBINTEND@l
    addi r4, r4, __OSDBINTSTART@l
    subf r21, r4, r0
    mr r3, r20
    mr r5, r21
    bl memcpy
    mr r3, r20
    mr r4, r21
    bl DCFlushRangeNoSync
    sync
    mr r3, r20
    mr r4, r21
    bl ICInvalidateRange
    L_801FE9E0:
    lis r4, __OSDBINTEND@ha
    lis r3, __OSDBJUMPEND@ha
    addi r31, r4, __OSDBINTEND@l
    addi r0, r3, __OSDBJUMPEND@l
    addi r28, r29, 0x124
    subf r27, r31, r0
    li r26, 0x0
    b L_801FEA00
    L_801FEA00:
    lis r3, __DBVECTOR@ha
    addi r21, r3, __DBVECTOR@l
    lis r22, 0x6000
    b L_801FEA10
    L_801FEA10:
    b L_801FEB58
    L_801FEA14:
    lwz r3, BI2DebugFlag_80365E44(r0)
    cmplwi r3, 0x0
    beq L_801FEA50
    lwz r0, 0x0(r3)
    cmplwi r0, 0x2
    blt L_801FEA50
    mr r3, r26
    bl __DBIsExceptionMarked
    cmpwi r3, 0x0
    beq L_801FEA50
    addi r3, r29, 0x17c
    crclr 6
    clrlwi r4, r26, 24
    bl DBPrintf
    b L_801FEB50
    L_801FEA50:
    clrlwi r20, r26, 24
    or r0, r25, r20
    stw r0, 0x0(r30)
    mr r3, r26
    bl __DBIsExceptionMarked
    cmpwi r3, 0x0
    beq L_801FEA90
    mr r4, r20
    crclr 6
    addi r3, r29, 0x1ac
    bl DBPrintf
    mr r3, r21
    mr r4, r31
    mr r5, r27
    bl memcpy
    b L_801FEB1C
    L_801FEA90:
    mr r4, r21
    b L_801FEA98
    L_801FEA98:
    cmplwi r27, 0x0
    addi r3, r27, 0x3
    srwi r3, r3, 2
    ble L_801FEB1C
    srwi r0, r3, 3
    cmplwi r0, 0x0
    mtctr r0
    beq L_801FEB08
    b L_801FEABC
    L_801FEABC:
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    bdnz L_801FEABC
    andi. r3, r3, 0x7
    beq L_801FEB1C
    L_801FEB08:
    mtctr r3
    b L_801FEB10
    L_801FEB10:
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    bdnz L_801FEB10
    L_801FEB1C:
    lwz r3, 0x0(r28)
    mr r4, r24
    mr r5, r23
    addis r20, r3, 0x8000
    mr r3, r20
    bl memcpy
    mr r3, r20
    mr r4, r23
    bl DCFlushRangeNoSync
    sync
    mr r3, r20
    mr r4, r23
    bl ICInvalidateRange
    L_801FEB50:
    addi r28, r28, 0x4
    addi r26, r26, 0x1
    L_801FEB58:
    clrlwi r0, r26, 24
    cmplwi r0, 0xf
    blt L_801FEA14
    lis r3, 0x8000
    addi r0, r3, 0x3000
    stw r0, OSExceptionTable_80365E64(r0)
    li r20, 0x0
    b L_801FEB78
    L_801FEB78:
    lis r3, OSDefaultExceptionHandler@ha
    addi r23, r3, OSDefaultExceptionHandler@l
    b L_801FEB84
    L_801FEB84:
    b L_801FEB98
    L_801FEB88:
    mr r3, r20
    mr r4, r23
    bl __OSSetExceptionHandler
    addi r20, r20, 0x1
    L_801FEB98:
    clrlwi r0, r20, 24
    cmplwi r0, 0xf
    blt L_801FEB88
    stw r25, 0x0(r30)
    addi r3, r29, 0x1dc
    crclr 6
    bl DBPrintf
    lmw r20, 0x8(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void __OSDBIntegrator(...) {
    nofralloc
    entry __OSDBINTSTART
    li r5, 0x40
    mflr r3
    stw r3, 0xc(r5)
    lwz r3, 0x8(r5)
    oris r3, r3, 0x8000
    mtlr r3
    li r3, 0x30
    mtmsr r3
    blr
}

asm void fn_801FEBEC(...) {
    nofralloc
    entry __OSDBINTEND
    bla 0x60
}

asm void __OSSetExceptionHandler(...) {
    nofralloc
    entry __OSDBJUMPEND
    clrlwi r0, r3, 24
    lwz r3, OSExceptionTable_80365E64(r0)
    slwi r0, r0, 2
    add r5, r3, r0
    lwz r3, 0x0(r5)
    stw r4, 0x0(r5)
    blr
}

asm void __OSGetExceptionHandler(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r3, OSExceptionTable_80365E64(r0)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void OSExceptionVector(...) {
    nofralloc
    entry __OSEVStart
    mtsprg 0, r4
    lwz r4, 0xc0(r0)
    stw r3, 0xc(r4)
    mfsprg r3, 0
    stw r3, 0x10(r4)
    stw r5, 0x14(r4)
    lhz r3, 0x1a2(r4)
    ori r3, r3, 0x2
    sth r3, 0x1a2(r4)
    mfcr r3
    stw r3, 0x80(r4)
    mflr r3
    stw r3, 0x84(r4)
    mfctr r3
    stw r3, 0x88(r4)
    mfxer r3
    stw r3, 0x8c(r4)
    mfsrr0 r3
    stw r3, 0x198(r4)
    mfsrr1 r3
    stw r3, 0x19c(r4)
    mr r5, r3
    entry __DBVECTOR
    nop
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    entry __OSEVSetNumber
    li r3, 0x0
    lwz r4, 0xd4(r0)
    rlwinm. r5, r5, 0, 30, 30
    bne L_801FECA8
    lis r5, OSDefaultExceptionHandler@ha
    addi r5, r5, OSDefaultExceptionHandler@l
    mtsrr0 r5
    rfi
    L_801FECA8:
    clrlslwi r5, r3, 24, 2
    lwz r5, 0x3000(r5)
    mtsrr0 r5
    rfi
    entry __OSEVEnd
    nop
}

asm void OSDefaultExceptionHandler(...) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    mfdsisr r5
    mfdar r6
    stwu r1, -0x8(r1)
    b __OSUnhandledException
}

asm void __OSPSInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl PPCMfhid2
    oris r3, r3, 0xa000
    bl PPCMthid2
    bl ICFlashInvalidate
    sync
    li r3, 0x0
    mtspr 912, r3
    mtspr 913, r3
    mtspr 914, r3
    mtspr 915, r3
    mtspr 916, r3
    mtspr 917, r3
    mtspr 918, r3
    mtspr 919, r3
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_801FED68(...) {
    nofralloc
    lis r3, 0xcc00
    addi r3, r3, 0x6000
    lwz r0, 0x24(r3)
    clrlwi r3, r0, 24
    blr
}

asm void OSRegisterVersion(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    mr r4, r3
    crclr 6
    la r3, lbl_80364924
    bl OSReport
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void OSInitAlarm(...) {
    nofralloc
    mflr r0
    li r3, 0x8
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl __OSGetExceptionHandler
    lis r4, DecrementerExceptionHandler@ha
    addi r4, r4, DecrementerExceptionHandler@l
    cmplw r3, r4
    beq L_801FEDF0
    li r0, 0x0
    la r3, AlarmQueue_80365E78
    stw r0, 0x4(r3)
    li r3, 0x8
    stw r0, AlarmQueue_80365E78(r0)
    bl __OSSetExceptionHandler
    lis r3, ResetFunctionInfo_80299CE8@ha
    addi r3, r3, ResetFunctionInfo_80299CE8@l
    bl OSRegisterResetFunction
    L_801FEDF0:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void OSCreateAlarm(...) {
    nofralloc
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    blr
}

asm void InsertAlarm(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r25, 0x24(r1)
    li r28, 0x0
    mr r29, r3
    xoris r4, r28, 0x8000
    addi r25, r5, 0x0
    addi r30, r6, 0x0
    addi r31, r7, 0x0
    lwz r0, 0x18(r3)
    lwz r8, 0x1c(r3)
    xoris r3, r0, 0x8000
    subfc r0, r8, r28
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_801FEED0
    bl __OSGetSystemTime
    lwz r7, 0x20(r29)
    xoris r5, r3, 0x8000
    lwz r8, 0x24(r29)
    xoris r6, r7, 0x8000
    subfc r0, r4, r8
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    addi r30, r8, 0x0
    addi r25, r7, 0x0
    beq L_801FEED0
    lwz r27, 0x18(r29)
    subfc r4, r8, r4
    lwz r26, 0x1c(r29)
    subfe r3, r7, r3
    addi r5, r27, 0x0
    addi r6, r26, 0x0
    bl fn_80226F90
    li r0, 0x1
    addc r5, r4, r0
    mullw r4, r27, r5
    mulhwu r0, r26, r5
    adde r3, r3, r28
    add r4, r4, r0
    mullw r0, r26, r3
    mullw r3, r26, r5
    add r0, r4, r0
    addc r30, r30, r3
    adde r25, r25, r0
    L_801FEED0:
    stw r31, 0x0(r29)
    xoris r4, r25, 0x8000
    stw r30, 0xc(r29)
    stw r25, 0x8(r29)
    lwz r6, AlarmQueue_80365E78(r0)
    b L_801FEFA8
    L_801FEEE8:
    lwz r0, 0x8(r6)
    lwz r5, 0xc(r6)
    xoris r3, r0, 0x8000
    subfc r0, r5, r30
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_801FEFA4
    lwz r0, 0x10(r6)
    stw r0, 0x10(r29)
    stw r29, 0x10(r6)
    stw r6, 0x14(r29)
    lwz r3, 0x10(r29)
    cmplwi r3, 0x0
    beq L_801FEF2C
    stw r29, 0x14(r3)
    b L_801FF04C
    L_801FEF2C:
    stw r29, AlarmQueue_80365E78(r0)
    bl __OSGetSystemTime
    lwz r6, 0xc(r29)
    li r7, 0x0
    lwz r0, 0x8(r29)
    xoris r5, r7, 0x8000
    subfc r8, r4, r6
    subfe r0, r3, r0
    xoris r6, r0, 0x8000
    subfc r0, r7, r8
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_801FEF70
    li r3, 0x0
    bl PPCMtdec
    b L_801FF04C
    L_801FEF70:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_801FEF98
    mr r3, r8
    bl PPCMtdec
    b L_801FF04C
    L_801FEF98:
    subi r3, r4, 0x1
    bl PPCMtdec
    b L_801FF04C
    L_801FEFA4:
    lwz r6, 0x14(r6)
    L_801FEFA8:
    cmplwi r6, 0x0
    bne L_801FEEE8
    li r30, 0x0
    stw r30, 0x14(r29)
    la r3, AlarmQueue_80365E78
    lwz r4, 0x4(r3)
    stwu r29, 0x4(r3)
    cmplwi r4, 0x0
    stw r4, 0x10(r29)
    beq L_801FEFD8
    stw r29, 0x14(r4)
    b L_801FF04C
    L_801FEFD8:
    stw r29, 0x0(r3)
    stw r29, AlarmQueue_80365E78(r0)
    bl __OSGetSystemTime
    lwz r6, 0xc(r29)
    xoris r5, r30, 0x8000
    lwz r0, 0x8(r29)
    subfc r7, r4, r6
    subfe r0, r3, r0
    xoris r6, r0, 0x8000
    subfc r0, r30, r7
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_801FF01C
    li r3, 0x0
    bl PPCMtdec
    b L_801FF04C
    L_801FF01C:
    lis r4, 0x8000
    xoris r3, r30, 0x8000
    subfc r0, r4, r7
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_801FF044
    mr r3, r7
    bl PPCMtdec
    b L_801FF04C
    L_801FF044:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_801FF04C:
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void OSSetAlarm(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r27, 0x24(r1)
    addi r27, r3, 0x0
    addi r29, r5, 0x0
    addi r28, r6, 0x0
    addi r30, r7, 0x0
    bl OSDisableInterrupts
    li r0, 0x0
    stw r0, 0x1c(r27)
    mr r31, r3
    stw r0, 0x18(r27)
    bl __OSGetSystemTime
    addc r6, r28, r4
    adde r5, r29, r3
    addi r3, r27, 0x0
    addi r7, r30, 0x0
    bl InsertAlarm
    mr r3, r31
    bl OSRestoreInterrupts
    lmw r27, 0x24(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_801FF0C8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl OSDisableInterrupts
    lwz r0, 0x0(r30)
    addi r31, r3, 0x0
    cmplwi r0, 0x0
    bne L_801FF104
    mr r3, r31
    bl OSRestoreInterrupts
    b L_801FF1C8
    L_801FF104:
    lwz r29, 0x14(r30)
    cmplwi r29, 0x0
    bne L_801FF120
    lwz r0, 0x10(r30)
    la r3, AlarmQueue_80365E78
    stw r0, 0x4(r3)
    b L_801FF128
    L_801FF120:
    lwz r0, 0x10(r30)
    stw r0, 0x10(r29)
    L_801FF128:
    lwz r3, 0x10(r30)
    cmplwi r3, 0x0
    beq L_801FF13C
    stw r29, 0x14(r3)
    b L_801FF1B8
    L_801FF13C:
    cmplwi r29, 0x0
    stw r29, AlarmQueue_80365E78(r0)
    beq L_801FF1B8
    bl __OSGetSystemTime
    lwz r6, 0xc(r29)
    li r7, 0x0
    lwz r0, 0x8(r29)
    xoris r5, r7, 0x8000
    subfc r8, r4, r6
    subfe r0, r3, r0
    xoris r6, r0, 0x8000
    subfc r0, r7, r8
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_801FF188
    li r3, 0x0
    bl PPCMtdec
    b L_801FF1B8
    L_801FF188:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_801FF1B0
    mr r3, r8
    bl PPCMtdec
    b L_801FF1B8
    L_801FF1B0:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_801FF1B8:
    li r0, 0x0
    stw r0, 0x0(r30)
    mr r3, r31
    bl OSRestoreInterrupts
    L_801FF1C8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void DecrementerExceptionCallback(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f0(r1)
    stw r31, 0x2ec(r1)
    stw r30, 0x2e8(r1)
    stw r29, 0x2e4(r1)
    mr r29, r4
    stw r28, 0x2e0(r1)
    bl __OSGetSystemTime
    lwz r0, AlarmQueue_80365E78(r0)
    addi r28, r4, 0x0
    addi r30, r3, 0x0
    cmplwi r0, 0x0
    mr r31, r0
    bne L_801FF228
    mr r3, r29
    bl OSLoadContext
    L_801FF228:
    lwz r0, 0x8(r31)
    xoris r4, r30, 0x8000
    lwz r5, 0xc(r31)
    xoris r3, r0, 0x8000
    subfc r0, r5, r28
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_801FF2C4
    bl __OSGetSystemTime
    lwz r6, 0xc(r31)
    li r7, 0x0
    lwz r0, 0x8(r31)
    xoris r5, r7, 0x8000
    subfc r8, r4, r6
    subfe r0, r3, r0
    xoris r6, r0, 0x8000
    subfc r0, r7, r8
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_801FF28C
    li r3, 0x0
    bl PPCMtdec
    b L_801FF2BC
    L_801FF28C:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_801FF2B4
    mr r3, r8
    bl PPCMtdec
    b L_801FF2BC
    L_801FF2B4:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_801FF2BC:
    mr r3, r29
    bl OSLoadContext
    L_801FF2C4:
    lwz r3, 0x14(r31)
    cmplwi r3, 0x0
    stw r3, AlarmQueue_80365E78(r0)
    bne L_801FF2E4
    li r0, 0x0
    la r3, AlarmQueue_80365E78
    stw r0, 0x4(r3)
    b L_801FF2EC
    L_801FF2E4:
    li r0, 0x0
    stw r0, 0x10(r3)
    L_801FF2EC:
    lwz r30, 0x0(r31)
    li r6, 0x0
    xoris r4, r6, 0x8000
    stw r6, 0x0(r31)
    lwz r0, 0x18(r31)
    lwz r5, 0x1c(r31)
    xoris r3, r0, 0x8000
    subfc r0, r5, r6
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_801FF330
    addi r3, r31, 0x0
    addi r7, r30, 0x0
    li r6, 0x0
    li r5, 0x0
    bl InsertAlarm
    L_801FF330:
    lwz r28, AlarmQueue_80365E78(r0)
    cmplwi r28, 0x0
    beq L_801FF3AC
    bl __OSGetSystemTime
    lwz r6, 0xc(r28)
    li r7, 0x0
    lwz r0, 0x8(r28)
    xoris r5, r7, 0x8000
    subfc r8, r4, r6
    subfe r0, r3, r0
    xoris r6, r0, 0x8000
    subfc r0, r7, r8
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_801FF37C
    li r3, 0x0
    bl PPCMtdec
    b L_801FF3AC
    L_801FF37C:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_801FF3A4
    mr r3, r8
    bl PPCMtdec
    b L_801FF3AC
    L_801FF3A4:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_801FF3AC:
    bl OSDisableScheduler
    addi r3, r1, 0x18
    bl OSClearContext
    addi r3, r1, 0x18
    bl OSSetCurrentContext
    addi r12, r30, 0x0
    mtlr r12
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    addi r3, r1, 0x18
    bl OSClearContext
    mr r3, r29
    bl OSSetCurrentContext
    bl OSEnableScheduler
    bl __OSReschedule
    mr r3, r29
    bl OSLoadContext
    lwz r0, 0x2f4(r1)
    lwz r31, 0x2ec(r1)
    lwz r30, 0x2e8(r1)
    lwz r29, 0x2e4(r1)
    lwz r28, 0x2e0(r1)
    addi r1, r1, 0x2f0
    mtlr r0
    blr
}

asm void DecrementerExceptionHandler(...) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b DecrementerExceptionCallback
}

asm void fn_801FF464(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    cmpwi r3, 0x0
    beq L_801FF4E8
    lwz r0, AlarmQueue_80365E78(r0)
    cmplwi r0, 0x0
    mr r31, r0
    beq L_801FF498
    lwz r0, 0x14(r31)
    b L_801FF49C
    L_801FF498:
    li r0, 0x0
    L_801FF49C:
    mr r30, r0
    b L_801FF4A4
    L_801FF4A4:
    b L_801FF4A8
    L_801FF4A8:
    b L_801FF4E0
    L_801FF4AC:
    mr r3, r31
    bl fn_80209DEC
    cmpwi r3, 0x0
    bne L_801FF4C4
    mr r3, r31
    bl fn_801FF0C8
    L_801FF4C4:
    cmplwi r30, 0x0
    mr r31, r30
    beq L_801FF4D8
    lwz r0, 0x14(r30)
    b L_801FF4DC
    L_801FF4D8:
    li r0, 0x0
    L_801FF4DC:
    mr r30, r0
    L_801FF4E0:
    cmplwi r31, 0x0
    bne L_801FF4AC
    L_801FF4E8:
    li r3, 0x1
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_801FF504(...) {
    nofralloc
    addi r7, r3, 0x0
    li r6, 0x0
    b L_801FF520
    L_801FF510:
    cmplw r4, r7
    ble L_801FF528
    mr r6, r7
    lwz r7, 0x4(r7)
    L_801FF520:
    cmplwi r7, 0x0
    bne L_801FF510
    L_801FF528:
    stw r7, 0x4(r4)
    cmplwi r7, 0x0
    stw r6, 0x0(r4)
    beq L_801FF56C
    stw r4, 0x0(r7)
    lwz r5, 0x8(r4)
    add r0, r4, r5
    cmplw r0, r7
    bne L_801FF56C
    lwz r0, 0x8(r7)
    add r0, r5, r0
    stw r0, 0x8(r4)
    lwz r7, 0x4(r7)
    cmplwi r7, 0x0
    stw r7, 0x4(r4)
    beq L_801FF56C
    stw r4, 0x0(r7)
    L_801FF56C:
    cmplwi r6, 0x0
    beq L_801FF5A8
    stw r4, 0x4(r6)
    lwz r5, 0x8(r6)
    add r0, r6, r5
    cmplw r0, r4
    bnelr
    lwz r0, 0x8(r4)
    cmplwi r7, 0x0
    add r0, r5, r0
    stw r0, 0x8(r6)
    stw r7, 0x4(r6)
    beqlr
    stw r6, 0x0(r7)
    blr
    L_801FF5A8:
    mr r3, r4
    blr
}

asm void fn_801FF5B0(...) {
    nofralloc
    mflr r0
    subi r6, r4, 0x20
    stw r0, 0x4(r1)
    mulli r0, r3, 0xc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r4, lbl_80365E80(r0)
    lwz r3, 0x4(r6)
    add r31, r4, r0
    cmplwi r3, 0x0
    lwz r5, 0x8(r31)
    mr r4, r6
    beq L_801FF5EC
    lwz r0, 0x0(r4)
    stw r0, 0x0(r3)
    L_801FF5EC:
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    bne L_801FF600
    lwz r5, 0x4(r4)
    b L_801FF608
    L_801FF600:
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    L_801FF608:
    stw r5, 0x8(r31)
    lwz r3, 0x4(r31)
    bl fn_801FF504
    stw r3, 0x4(r31)
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_801FF62C(...) {
    nofralloc
    lwz r0, lbl_80364928(r0)
    stw r3, lbl_80364928(r0)
    mr r3, r0
    blr
}

asm void fn_801FF63C(...) {
    nofralloc
    mulli r7, r5, 0xc
    stw r3, lbl_80365E80(r0)
    stw r5, lbl_80365E84(r0)
    li r6, 0x0
    addi r3, r6, 0x0
    li r8, 0x0
    li r5, -0x1
    b L_801FF678
    L_801FF65C:
    lwz r0, lbl_80365E80(r0)
    addi r8, r8, 0x1
    add r9, r0, r6
    stw r5, 0x0(r9)
    addi r6, r6, 0xc
    stw r3, 0x8(r9)
    stw r3, 0x4(r9)
    L_801FF678:
    lwz r0, lbl_80365E84(r0)
    cmpw r8, r0
    blt L_801FF65C
    lwz r3, lbl_80365E80(r0)
    clrrwi r0, r4, 5
    li r4, -0x1
    stw r0, lbl_80365E8C(r0)
    add r3, r3, r7
    addi r0, r3, 0x1f
    stw r4, lbl_80364928(r0)
    clrrwi r3, r0, 5
    stw r3, lbl_80365E88(r0)
    blr
}

asm void fn_801FF6AC(...) {
    nofralloc
    lwz r6, lbl_80365E84(r0)
    addi r0, r3, 0x1f
    lwz r5, lbl_80365E80(r0)
    clrrwi r7, r0, 5
    cmpwi r6, 0x0
    mtctr r6
    clrrwi r4, r4, 5
    li r3, 0x0
    ble L_801FF710
    L_801FF6D0:
    lwz r0, 0x0(r5)
    cmpwi r0, 0x0
    bge L_801FF704
    subf r0, r7, r4
    stw r0, 0x0(r5)
    li r4, 0x0
    stw r4, 0x0(r7)
    stw r4, 0x4(r7)
    lwz r0, 0x0(r5)
    stw r0, 0x8(r7)
    stw r7, 0x4(r5)
    stw r4, 0x8(r5)
    blr
    L_801FF704:
    addi r5, r5, 0xc
    addi r3, r3, 0x1
    bdnz L_801FF6D0
    L_801FF710:
    li r3, -0x1
    blr
}

asm void OSGetArenaHi(...) {
    nofralloc
    lwz r3, __OSArenaHi_80365E90(r0)
    blr
}

asm void OSGetArenaLo(...) {
    nofralloc
    lwz r3, __OSArenaLo_80364930(r0)
    blr
}

asm void OSSetArenaHi(...) {
    nofralloc
    stw r3, __OSArenaHi_80365E90(r0)
    blr
}

asm void OSSetArenaLo(...) {
    nofralloc
    stw r3, __OSArenaLo_80364930(r0)
    blr
}

asm void fn_801FF738(...) {
    nofralloc
    lwz r0, __OSArenaLo_80364930(r0)
    subi r4, r4, 0x1
    nor r5, r4, r4
    add r0, r0, r4
    and r6, r5, r0
    add r0, r6, r3
    add r0, r0, r4
    and r0, r5, r0
    stw r0, __OSArenaLo_80364930(r0)
    mr r3, r6
    blr
}

asm void __OSInitAudioSystem(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r25, 0x14(r1)
    bl OSGetArenaHi
    lis r4, 0x8100
    li r5, 0x80
    subi r3, r3, 0x80
    bl memcpy
    lis r3, DSPInitCode_80299CF8@ha
    addi r4, r3, DSPInitCode_80299CF8@l
    lis r3, 0x8100
    li r5, 0x80
    bl memcpy
    lis r3, 0x8100
    li r4, 0x80
    bl DCFlushRange
    lis r3, 0xcc00
    addi r3, r3, 0x5000
    li r0, 0x43
    sth r0, 0x12(r3)
    addi r31, r3, 0xa
    li r0, 0x8ac
    sth r0, 0xa(r3)
    lhz r0, 0xa(r3)
    ori r0, r0, 0x1
    sth r0, 0xa(r3)
    L_801FF7D0:
    lhz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L_801FF7D0
    li r0, 0x0
    lis r4, 0xcc00
    sth r0, 0x5000(r4)
    L_801FF7E8:
    addi r30, r4, 0x5000
    lhzu r3, 0x4(r30)
    addi r29, r4, 0x5000
    lhzu r0, 0x6(r29)
    rlwimi r0, r3, 16, 0, 15
    clrrwi. r0, r0, 31
    bne L_801FF7E8
    lis r3, 0xcc00
    lis r0, 0x100
    addi r27, r3, 0x5000
    stwu r0, 0x20(r27)
    li r0, 0x0
    addi r26, r3, 0x5000
    stwu r0, 0x24(r26)
    li r0, 0x20
    addi r25, r3, 0x5000
    stwu r0, 0x28(r25)
    lhz r3, 0x0(r31)
    b L_801FF838
    L_801FF834:
    lhz r3, 0x0(r31)
    L_801FF838:
    rlwinm. r0, r3, 0, 26, 26
    beq L_801FF834
    sth r3, 0x0(r31)
    bl OSGetTick
    mr r28, r3
    L_801FF84C:
    bl OSGetTick
    subf r0, r28, r3
    cmpwi r0, 0x892
    blt L_801FF84C
    lis r0, 0x100
    stw r0, 0x0(r27)
    li r3, 0x0
    li r0, 0x20
    stw r3, 0x0(r26)
    stw r0, 0x0(r25)
    lhz r3, 0x0(r31)
    b L_801FF880
    L_801FF87C:
    lhz r3, 0x0(r31)
    L_801FF880:
    rlwinm. r0, r3, 0, 26, 26
    beq L_801FF87C
    sth r3, 0x0(r31)
    lhz r0, 0x0(r31)
    rlwinm r0, r0, 0, 21, 19
    sth r0, 0x0(r31)
    L_801FF898:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 21, 21
    bne L_801FF898
    lhz r0, 0x0(r31)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r31)
    lhz r0, 0x0(r30)
    b L_801FF8BC
    L_801FF8B8:
    lhz r0, 0x0(r30)
    L_801FF8BC:
    clrlwi r5, r0, 16
    rlwinm. r0, r0, 0, 16, 16
    beq L_801FF8B8
    lhz r0, 0x0(r31)
    lhz r4, 0x0(r29)
    ori r0, r0, 0x4
    sth r0, 0x0(r31)
    li r0, 0x8ac
    sth r0, 0x0(r31)
    lhz r0, 0x0(r31)
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    L_801FF8EC:
    lhz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L_801FF8EC
    bl OSGetArenaHi
    subi r4, r3, 0x80
    lis r3, 0x8100
    li r5, 0x80
    bl memcpy
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void __OSStopAudioSystem(...) {
    nofralloc
    mflr r0
    lis r3, 0xcc00
    stw r0, 0x4(r1)
    li r0, 0x804
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, 0x5000
    addi r3, r3, 0x5000
    stw r30, 0x8(r1)
    sth r0, 0xa(r31)
    lhz r0, 0x36(r3)
    rlwinm r0, r0, 0, 17, 15
    sth r0, 0x36(r3)
    lhzu r0, 0xa(r31)
    b L_801FF960
    L_801FF95C:
    lhz r0, 0x0(r31)
    L_801FF960:
    rlwinm. r0, r0, 0, 21, 21
    bne L_801FF95C
    lhz r0, 0x0(r31)
    b L_801FF974
    L_801FF970:
    lhz r0, 0x0(r31)
    L_801FF974:
    rlwinm. r0, r0, 0, 22, 22
    bne L_801FF970
    li r0, 0x8ac
    lis r3, 0xcc00
    sth r0, 0x0(r31)
    li r0, 0x0
    sth r0, 0x5000(r3)
    addi r4, r3, 0x5000
    L_801FF994:
    lhz r3, 0x4(r4)
    lhz r0, 0x6(r4)
    rlwimi r0, r3, 16, 0, 15
    clrrwi. r0, r0, 31
    bne L_801FF994
    bl OSGetTick
    mr r30, r3
    L_801FF9B0:
    bl OSGetTick
    subf r0, r30, r3
    cmpwi r0, 0x2c
    blt L_801FF9B0
    lhz r0, 0x0(r31)
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    lhz r0, 0x0(r31)
    b L_801FF9D8
    L_801FF9D4:
    lhz r0, 0x0(r31)
    L_801FF9D8:
    clrlwi. r0, r0, 31
    bne L_801FF9D4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void DCEnable(...) {
    nofralloc
    sync
    mfspr r3, 1008
    ori r3, r3, 0x4000
    mtspr 1008, r3
    blr
}

asm void DCInvalidateRange(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFA28:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFA28
    blr
}

asm void DCFlushRange(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFA54:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFA54
    sc
    blr
}

asm void fn_801FFA68(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFA84:
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFA84
    sc
    blr
}

asm void DCFlushRangeNoSync(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFAB4:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFAB4
    blr
}

asm void fn_801FFAC4(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFAE0:
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFAE0
    blr
}

asm void fn_801FFAF0(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFB0C:
    dcbz r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFB0C
    blr
}

asm void ICInvalidateRange(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_801FFB38:
    icbi r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFB38
    sync
    isync
    blr
}

asm void ICFlashInvalidate(...) {
    nofralloc
    mfspr r3, 1008
    ori r3, r3, 0x800
    mtspr 1008, r3
    blr
}

asm void ICEnable(...) {
    nofralloc
    isync
    mfspr r3, 1008
    ori r3, r3, 0x8000
    mtspr 1008, r3
    blr
}

asm void fn_801FFB74(...) {
    nofralloc
    mfmsr r5
    ori r5, r5, 0x1000
    mtmsr r5
    lis r3, 0x8000
    li r4, 0x400
    mtctr r4
    L_801FFB8C:
    dcbt r0, r3
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFB8C
    mfspr r4, 920
    oris r4, r4, 0x100f
    mtspr 920, r4
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    lis r3, 0xe000
    ori r3, r3, 0x2
    mtdbatl 3, r3
    ori r3, r3, 0x1fe
    mtdbatu 3, r3
    isync
    lis r3, 0xe000
    li r6, 0x200
    mtctr r6
    li r6, 0x0
    L_801FFC00:
    dcbz_l r6, r3
    addi r3, r3, 0x20
    bdnz L_801FFC00
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    nop
    blr
}

asm void fn_801FFC40(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    mr r31, r3
    bl fn_801FFB74
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void LCDisable(...) {
    nofralloc
    lis r3, 0xe000
    li r4, 0x200
    mtctr r4
    L_801FFC84:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_801FFC84
    mfspr r4, 920
    rlwinm r4, r4, 0, 4, 2
    mtspr 920, r4
    blr
}

asm void fn_801FFCA0(...) {
    nofralloc
    extrwi r6, r5, 5, 25
    clrlwi r4, r4, 4
    or r6, r6, r4
    mtspr 922, r6
    clrlslwi r6, r5, 30, 2
    or r6, r6, r3
    ori r6, r6, 0x12
    mtspr 923, r6
    blr
}

asm void fn_801FFCC4(...) {
    nofralloc
    extrwi r6, r5, 5, 25
    clrlwi r3, r3, 4
    or r6, r6, r3
    mtspr 922, r6
    clrlslwi r6, r5, 30, 2
    or r6, r6, r4
    ori r6, r6, 0x2
    mtspr 923, r6
    blr
}

asm void fn_801FFCE8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    stw r28, 0x18(r1)
    mr r28, r3
    mr r29, r4
    addi r0, r5, 0x1f
    srwi r3, r0, 5
    addi r0, r3, 0x7f
    mr r31, r3
    srwi r30, r0, 7
    b L_801FFD24
    L_801FFD24:
    b L_801FFD28
    L_801FFD28:
    b L_801FFD68
    L_801FFD2C:
    cmplwi r31, 0x80
    bge L_801FFD4C
    mr r3, r28
    mr r4, r29
    mr r5, r31
    bl fn_801FFCC4
    li r31, 0x0
    b L_801FFD68
    L_801FFD4C:
    mr r3, r28
    mr r4, r29
    li r5, 0x0
    bl fn_801FFCC4
    subi r31, r31, 0x80
    addi r28, r28, 0x1000
    addi r29, r29, 0x1000
    L_801FFD68:
    cmplwi r31, 0x0
    bne L_801FFD2C
    mr r3, r30
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_801FFD94(...) {
    nofralloc
    L_801FFD94:
    mfspr r4, 920
    extrwi r4, r4, 4, 4
    cmpw r4, r3
    bgt fn_801FFD94
    blr
}

asm void L2GlobalInvalidate(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    sync
    bl PPCMfl2cr
    clrlwi r3, r3, 1
    bl PPCMtl2cr
    sync
    bl PPCMfl2cr
    oris r3, r3, 0x20
    bl PPCMtl2cr
    b L_801FFDDC
    L_801FFDDC:
    b L_801FFDE0
    L_801FFDE0:
    bl PPCMfl2cr
    clrlwi r0, r3, 31
    cmplwi r0, 0x0
    bne L_801FFDE0
    bl PPCMfl2cr
    rlwinm r3, r3, 0, 11, 9
    bl PPCMtl2cr
    b L_801FFE00
    L_801FFE00:
    lis r3, at_69_80299D78@ha
    addi r31, r3, at_69_80299D78@l
    b L_801FFE0C
    L_801FFE0C:
    b L_801FFE1C
    L_801FFE10:
    mr r3, r31
    crclr 6
    bl DBPrintf
    L_801FFE1C:
    bl PPCMfl2cr
    clrlwi r0, r3, 31
    cmplwi r0, 0x0
    bne L_801FFE10
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void DMAErrorHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x80(r1)
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    stw r29, 0x74(r1)
    bne cr1, L_801FFE7C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_801FFE7C:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    mr r29, r4
    lis r3, at_69_80299D78@ha
    addi r31, r3, at_69_80299D78@l
    bl PPCMfhid2
    mr r30, r3
    crclr 6
    addi r3, r31, 0x2c
    bl OSReport
    lwz r5, 0x19c(r29)
    mr r4, r30
    addi r3, r31, 0x44
    crclr 6
    bl OSReport
    rlwinm r0, r30, 0, 8, 11
    cmplwi r0, 0x0
    beq L_801FFEEC
    lwz r0, 0x19c(r29)
    rlwinm r0, r0, 0, 10, 10
    cmplwi r0, 0x0
    bne L_801FFF04
    L_801FFEEC:
    addi r3, r31, 0x60
    crclr 6
    bl OSReport
    mr r3, r29
    bl OSDumpContext
    bl PPCHalt
    L_801FFF04:
    addi r3, r31, 0x90
    crclr 6
    bl OSReport
    addi r3, r31, 0xcc
    crclr 6
    bl OSReport
    rlwinm r0, r30, 0, 8, 8
    cmplwi r0, 0x0
    beq L_801FFF34
    addi r3, r31, 0x104
    crclr 6
    bl OSReport
    L_801FFF34:
    rlwinm r0, r30, 0, 9, 9
    cmplwi r0, 0x0
    beq L_801FFF4C
    addi r3, r31, 0x144
    crclr 6
    bl OSReport
    L_801FFF4C:
    rlwinm r0, r30, 0, 10, 10
    cmplwi r0, 0x0
    beq L_801FFF64
    addi r3, r31, 0x170
    crclr 6
    bl OSReport
    L_801FFF64:
    rlwinm r0, r30, 0, 11, 11
    cmplwi r0, 0x0
    beq L_801FFF7C
    addi r3, r31, 0x190
    crclr 6
    bl OSReport
    L_801FFF7C:
    mr r3, r30
    bl PPCMthid2
    lwz r0, 0x84(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    addi r1, r1, 0x80
    mtlr r0
    blr
}

asm void __OSCacheInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lis r3, at_69_80299D78@ha
    addi r31, r3, at_69_80299D78@l
    bl PPCMfhid0
    rlwinm r0, r3, 0, 16, 16
    cmplwi r0, 0x0
    bne L_801FFFDC
    bl ICEnable
    addi r3, r31, 0x1ac
    crclr 6
    bl DBPrintf
    L_801FFFDC:
    bl PPCMfhid0
    rlwinm r0, r3, 0, 17, 17
    cmplwi r0, 0x0
    bne L_801FFFFC
    bl DCEnable
    addi r3, r31, 0x1c8
    crclr 6
    bl DBPrintf
    L_801FFFFC:
    bl PPCMfl2cr
    clrrwi r0, r3, 31
    cmplwi r0, 0x0
    bne L_80200060
    bl PPCMfmsr
    mr r30, r3
    sync
    li r3, 0x30
    bl PPCMtmsr
    sync
    sync
    bl PPCMfl2cr
    clrlwi r3, r3, 1
    bl PPCMtl2cr
    sync
    bl L2GlobalInvalidate
    mr r3, r30
    bl PPCMtmsr
    bl PPCMfl2cr
    oris r0, r3, 0x8000
    rlwinm r3, r0, 0, 11, 9
    bl PPCMtl2cr
    addi r3, r31, 0x1e4
    crclr 6
    bl DBPrintf
    L_80200060:
    lis r3, DMAErrorHandler@ha
    addi r4, r3, DMAErrorHandler@l
    li r3, 0x1
    bl OSSetErrorHandler
    addi r3, r31, 0x1fc
    crclr 6
    bl DBPrintf
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void __OSLoadFPUContext(...) {
    nofralloc
    lhz r5, 0x1a2(r4)
    clrlwi. r5, r5, 31
    beq L_802001B4
    lfd f0, 0x190(r4)
    mtfsf 255, f0
    mfspr r5, 920
    extrwi. r5, r5, 1, 2
    beq L_80200134
    psq_l f0, 0x1c8(r4), 0, 0
    psq_l f1, 0x1d0(r4), 0, 0
    psq_l f2, 0x1d8(r4), 0, 0
    psq_l f3, 0x1e0(r4), 0, 0
    psq_l f4, 0x1e8(r4), 0, 0
    psq_l f5, 0x1f0(r4), 0, 0
    psq_l f6, 0x1f8(r4), 0, 0
    psq_l f7, 0x200(r4), 0, 0
    psq_l f8, 0x208(r4), 0, 0
    psq_l f9, 0x210(r4), 0, 0
    psq_l f10, 0x218(r4), 0, 0
    psq_l f11, 0x220(r4), 0, 0
    psq_l f12, 0x228(r4), 0, 0
    psq_l f13, 0x230(r4), 0, 0
    psq_l f14, 0x238(r4), 0, 0
    psq_l f15, 0x240(r4), 0, 0
    psq_l f16, 0x248(r4), 0, 0
    psq_l f17, 0x250(r4), 0, 0
    psq_l f18, 0x258(r4), 0, 0
    psq_l f19, 0x260(r4), 0, 0
    psq_l f20, 0x268(r4), 0, 0
    psq_l f21, 0x270(r4), 0, 0
    psq_l f22, 0x278(r4), 0, 0
    psq_l f23, 0x280(r4), 0, 0
    psq_l f24, 0x288(r4), 0, 0
    psq_l f25, 0x290(r4), 0, 0
    psq_l f26, 0x298(r4), 0, 0
    psq_l f27, 0x2a0(r4), 0, 0
    psq_l f28, 0x2a8(r4), 0, 0
    psq_l f29, 0x2b0(r4), 0, 0
    psq_l f30, 0x2b8(r4), 0, 0
    psq_l f31, 0x2c0(r4), 0, 0
    L_80200134:
    lfd f0, 0x90(r4)
    lfd f1, 0x98(r4)
    lfd f2, 0xa0(r4)
    lfd f3, 0xa8(r4)
    lfd f4, 0xb0(r4)
    lfd f5, 0xb8(r4)
    lfd f6, 0xc0(r4)
    lfd f7, 0xc8(r4)
    lfd f8, 0xd0(r4)
    lfd f9, 0xd8(r4)
    lfd f10, 0xe0(r4)
    lfd f11, 0xe8(r4)
    lfd f12, 0xf0(r4)
    lfd f13, 0xf8(r4)
    lfd f14, 0x100(r4)
    lfd f15, 0x108(r4)
    lfd f16, 0x110(r4)
    lfd f17, 0x118(r4)
    lfd f18, 0x120(r4)
    lfd f19, 0x128(r4)
    lfd f20, 0x130(r4)
    lfd f21, 0x138(r4)
    lfd f22, 0x140(r4)
    lfd f23, 0x148(r4)
    lfd f24, 0x150(r4)
    lfd f25, 0x158(r4)
    lfd f26, 0x160(r4)
    lfd f27, 0x168(r4)
    lfd f28, 0x170(r4)
    lfd f29, 0x178(r4)
    lfd f30, 0x180(r4)
    lfd f31, 0x188(r4)
    L_802001B4:
    blr
}

asm void __OSSaveFPUContext(...) {
    nofralloc
    lhz r3, 0x1a2(r5)
    ori r3, r3, 0x1
    sth r3, 0x1a2(r5)
    stfd f0, 0x90(r5)
    stfd f1, 0x98(r5)
    stfd f2, 0xa0(r5)
    stfd f3, 0xa8(r5)
    stfd f4, 0xb0(r5)
    stfd f5, 0xb8(r5)
    stfd f6, 0xc0(r5)
    stfd f7, 0xc8(r5)
    stfd f8, 0xd0(r5)
    stfd f9, 0xd8(r5)
    stfd f10, 0xe0(r5)
    stfd f11, 0xe8(r5)
    stfd f12, 0xf0(r5)
    stfd f13, 0xf8(r5)
    stfd f14, 0x100(r5)
    stfd f15, 0x108(r5)
    stfd f16, 0x110(r5)
    stfd f17, 0x118(r5)
    stfd f18, 0x120(r5)
    stfd f19, 0x128(r5)
    stfd f20, 0x130(r5)
    stfd f21, 0x138(r5)
    stfd f22, 0x140(r5)
    stfd f23, 0x148(r5)
    stfd f24, 0x150(r5)
    stfd f25, 0x158(r5)
    stfd f26, 0x160(r5)
    stfd f27, 0x168(r5)
    stfd f28, 0x170(r5)
    stfd f29, 0x178(r5)
    stfd f30, 0x180(r5)
    stfd f31, 0x188(r5)
    mffs f0
    stfd f0, 0x190(r5)
    lfd f0, 0x90(r5)
    mfspr r3, 920
    extrwi. r3, r3, 1, 2
    beq L_802002DC
    psq_st f0, 0x1c8(r5), 0, 0
    psq_st f1, 0x1d0(r5), 0, 0
    psq_st f2, 0x1d8(r5), 0, 0
    psq_st f3, 0x1e0(r5), 0, 0
    psq_st f4, 0x1e8(r5), 0, 0
    psq_st f5, 0x1f0(r5), 0, 0
    psq_st f6, 0x1f8(r5), 0, 0
    psq_st f7, 0x200(r5), 0, 0
    psq_st f8, 0x208(r5), 0, 0
    psq_st f9, 0x210(r5), 0, 0
    psq_st f10, 0x218(r5), 0, 0
    psq_st f11, 0x220(r5), 0, 0
    psq_st f12, 0x228(r5), 0, 0
    psq_st f13, 0x230(r5), 0, 0
    psq_st f14, 0x238(r5), 0, 0
    psq_st f15, 0x240(r5), 0, 0
    psq_st f16, 0x248(r5), 0, 0
    psq_st f17, 0x250(r5), 0, 0
    psq_st f18, 0x258(r5), 0, 0
    psq_st f19, 0x260(r5), 0, 0
    psq_st f20, 0x268(r5), 0, 0
    psq_st f21, 0x270(r5), 0, 0
    psq_st f22, 0x278(r5), 0, 0
    psq_st f23, 0x280(r5), 0, 0
    psq_st f24, 0x288(r5), 0, 0
    psq_st f25, 0x290(r5), 0, 0
    psq_st f26, 0x298(r5), 0, 0
    psq_st f27, 0x2a0(r5), 0, 0
    psq_st f28, 0x2a8(r5), 0, 0
    psq_st f29, 0x2b0(r5), 0, 0
    psq_st f30, 0x2b8(r5), 0, 0
    psq_st f31, 0x2c0(r5), 0, 0
    L_802002DC:
    blr
}

asm void OSSaveFPUContext(...) {
    nofralloc
    addi r5, r3, 0x0
    b __OSSaveFPUContext
}

asm void OSSetCurrentContext(...) {
    nofralloc
    lis r4, 0x8000
    stw r3, 0xd4(r4)
    clrlwi r5, r3, 2
    stw r5, 0xc0(r4)
    lwz r5, 0xd8(r4)
    cmpw r5, r3
    bne L_80200320
    lwz r6, 0x19c(r3)
    ori r6, r6, 0x2000
    stw r6, 0x19c(r3)
    mfmsr r6
    ori r6, r6, 0x2
    mtmsr r6
    blr
    L_80200320:
    lwz r6, 0x19c(r3)
    rlwinm r6, r6, 0, 19, 17
    stw r6, 0x19c(r3)
    mfmsr r6
    rlwinm r6, r6, 0, 19, 17
    ori r6, r6, 0x2
    mtmsr r6
    isync
    blr
}

asm void fn_80200344(...) {
    nofralloc
    lis r3, 0x8000
    lwz r3, 0xd4(r3)
    blr
}

asm void fn_80200350(...) {
    nofralloc
    stmw r13, 0x34(r3)
    mfspr r0, 913
    stw r0, 0x1a8(r3)
    mfspr r0, 914
    stw r0, 0x1ac(r3)
    mfspr r0, 915
    stw r0, 0x1b0(r3)
    mfspr r0, 916
    stw r0, 0x1b4(r3)
    mfspr r0, 917
    stw r0, 0x1b8(r3)
    mfspr r0, 918
    stw r0, 0x1bc(r3)
    mfspr r0, 919
    stw r0, 0x1c0(r3)
    mfcr r0
    stw r0, 0x80(r3)
    mflr r0
    stw r0, 0x84(r3)
    stw r0, 0x198(r3)
    mfmsr r0
    stw r0, 0x19c(r3)
    mfctr r0
    stw r0, 0x88(r3)
    mfxer r0
    stw r0, 0x8c(r3)
    stw r1, 0x4(r3)
    stw r2, 0x8(r3)
    li r0, 0x1
    stw r0, 0xc(r3)
    li r3, 0x0
    blr
}

asm void OSLoadContext(...) {
    nofralloc
    lis r4, OSDisableInterrupts@ha
    lwz r6, 0x198(r3)
    addi r5, r4, OSDisableInterrupts@l
    cmplw r6, r5
    ble L_802003F8
    lis r4, OSDisableInterrupts+0xC@ha
    addi r0, r4, OSDisableInterrupts+0xC@l
    cmplw r6, r0
    bge L_802003F8
    stw r5, 0x198(r3)
    L_802003F8:
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r4, 0x1a2(r3)
    rlwinm. r5, r4, 0, 30, 30
    beq L_80200420
    rlwinm r4, r4, 0, 31, 29
    sth r4, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_80200424
    L_80200420:
    lmw r13, 0x34(r3)
    L_80200424:
    lwz r4, 0x1a8(r3)
    mtspr 913, r4
    lwz r4, 0x1ac(r3)
    mtspr 914, r4
    lwz r4, 0x1b0(r3)
    mtspr 915, r4
    lwz r4, 0x1b4(r3)
    mtspr 916, r4
    lwz r4, 0x1b8(r3)
    mtspr 917, r4
    lwz r4, 0x1bc(r3)
    mtspr 918, r4
    lwz r4, 0x1c0(r3)
    mtspr 919, r4
    lwz r4, 0x80(r3)
    mtcrf 255, r4
    lwz r4, 0x84(r3)
    mtlr r4
    lwz r4, 0x88(r3)
    mtctr r4
    lwz r4, 0x8c(r3)
    mtxer r4
    mfmsr r4
    rlwinm r4, r4, 0, 17, 15
    rlwinm r4, r4, 0, 31, 29
    mtmsr r4
    lwz r4, 0x198(r3)
    mtsrr0 r4
    lwz r4, 0x19c(r3)
    mtsrr1 r4
    lwz r4, 0x10(r3)
    lwz r3, 0xc(r3)
    rfi
}

asm void fn_802004A8(...) {
    nofralloc
    mr r3, r1
    blr
}

asm void OSClearContext(...) {
    nofralloc
    li r5, 0x0
    sth r5, 0x1a0(r3)
    lis r4, 0x8000
    sth r5, 0x1a2(r3)
    lwz r0, 0xd8(r4)
    cmplw r3, r0
    bne L_802004D0
    stw r5, 0xd8(r4)
    L_802004D0:
    blr
}

asm void fn_802004D4(...) {
    nofralloc
    stw r4, 0x198(r3)
    stw r5, 0x4(r3)
    li r11, 0x0
    ori r11, r11, 0x9032
    stw r11, 0x19c(r3)
    li r0, 0x0
    stw r0, 0x80(r3)
    stw r0, 0x8c(r3)
    stw r2, 0x8(r3)
    stw r13, 0x34(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    stw r0, 0x14(r3)
    stw r0, 0x18(r3)
    stw r0, 0x1c(r3)
    stw r0, 0x20(r3)
    stw r0, 0x24(r3)
    stw r0, 0x28(r3)
    stw r0, 0x2c(r3)
    stw r0, 0x30(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    stw r0, 0x40(r3)
    stw r0, 0x44(r3)
    stw r0, 0x48(r3)
    stw r0, 0x4c(r3)
    stw r0, 0x50(r3)
    stw r0, 0x54(r3)
    stw r0, 0x58(r3)
    stw r0, 0x5c(r3)
    stw r0, 0x60(r3)
    stw r0, 0x64(r3)
    stw r0, 0x68(r3)
    stw r0, 0x6c(r3)
    stw r0, 0x70(r3)
    stw r0, 0x74(r3)
    stw r0, 0x78(r3)
    stw r0, 0x7c(r3)
    stw r0, 0x1a4(r3)
    stw r0, 0x1a8(r3)
    stw r0, 0x1ac(r3)
    stw r0, 0x1b0(r3)
    stw r0, 0x1b4(r3)
    stw r0, 0x1b8(r3)
    stw r0, 0x1bc(r3)
    stw r0, 0x1c0(r3)
    b OSClearContext
}

asm void OSDumpContext(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2f8(r1)
    stmw r25, 0x2dc(r1)
    mr r28, r3
    lis r3, lbl_80299FA8@ha
    crclr 6
    addi r31, r3, lbl_80299FA8@l
    mr r3, r31
    mr r4, r28
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 2
    add r27, r28, r0
    b L_802005CC
    L_802005CC:
    b L_802005D0
    L_802005D0:
    b L_802005D4
    L_802005D4:
    lwz r8, 0x40(r27)
    mr r4, r25
    lwz r5, 0x0(r27)
    addi r3, r31, 0x44
    crclr 6
    mr r6, r5
    mr r9, r8
    addi r7, r25, 0x10
    bl OSReport
    addi r27, r27, 0x4
    addi r25, r25, 0x1
    cmplwi r25, 0x10
    blt L_802005D4
    lwz r4, 0x84(r28)
    addi r3, r31, 0x74
    lwz r5, 0x80(r28)
    crclr 6
    bl OSReport
    lwz r4, 0x198(r28)
    addi r3, r31, 0xa4
    lwz r5, 0x19c(r28)
    crclr 6
    bl OSReport
    addi r3, r31, 0xd4
    crclr 6
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 2
    add r27, r28, r0
    b L_8020064C
    L_8020064C:
    b L_80200650
    L_80200650:
    b L_80200654
    L_80200654:
    lwz r5, 0x1a4(r27)
    mr r4, r25
    lwz r7, 0x1b4(r27)
    addi r3, r31, 0xe8
    addi r6, r25, 0x4
    crclr 6
    bl OSReport
    addi r27, r27, 0x4
    addi r25, r25, 0x1
    cmplwi r25, 0x4
    blt L_80200654
    lhz r0, 0x1a2(r28)
    clrlwi r0, r0, 31
    cmplwi r0, 0x0
    beq L_802007C8
    bl OSDisableInterrupts
    lis r6, 0x8000
    lwz r0, 0xd4(r6)
    li r5, 0x0
    addi r4, r1, 0x10
    sth r5, 0x1b0(r1)
    mr r30, r0
    mr r29, r3
    sth r5, 0x1b2(r1)
    lwz r0, 0xd8(r6)
    cmplw r4, r0
    bne L_802006C4
    stw r5, 0xd8(r6)
    L_802006C4:
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    addi r3, r31, 0x10c
    crclr 6
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 3
    add r26, r28, r0
    b L_802006E8
    L_802006E8:
    b L_802006EC
    L_802006EC:
    b L_802006F0
    L_802006F0:
    lfd f1, 0x98(r26)
    bl fn_80226D18
    mr r27, r3
    lfd f1, 0x90(r26)
    bl fn_80226D18
    mr r5, r3
    crclr 6
    mr r4, r25
    mr r7, r27
    addi r3, r31, 0x120
    addi r6, r25, 0x1
    bl OSReport
    addi r26, r26, 0x10
    addi r25, r25, 0x2
    cmplwi r25, 0x20
    blt L_802006F0
    addi r3, r31, 0x13c
    crclr 6
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 3
    add r26, r28, r0
    b L_8020074C
    L_8020074C:
    b L_80200750
    L_80200750:
    b L_80200754
    L_80200754:
    lfd f1, 0x1d0(r26)
    bl fn_80226D18
    mr r27, r3
    lfd f1, 0x1c8(r26)
    bl fn_80226D18
    mr r5, r3
    crclr 6
    mr r4, r25
    mr r7, r27
    addi r3, r31, 0x150
    addi r6, r25, 0x1
    bl OSReport
    addi r26, r26, 0x10
    addi r25, r25, 0x2
    cmplwi r25, 0x20
    blt L_80200754
    li r5, 0x0
    sth r5, 0x1b0(r1)
    lis r3, 0x8000
    addi r4, r1, 0x10
    sth r5, 0x1b2(r1)
    lwz r0, 0xd8(r3)
    cmplw r4, r0
    bne L_802007B8
    stw r5, 0xd8(r3)
    L_802007B8:
    mr r3, r30
    bl OSSetCurrentContext
    mr r3, r29
    bl OSRestoreInterrupts
    L_802007C8:
    addi r3, r31, 0x170
    crclr 6
    bl OSReport
    lwz r25, 0x4(r28)
    li r26, 0x0
    b L_802007E0
    L_802007E0:
    b L_802007E4
    L_802007E4:
    b L_80200804
    L_802007E8:
    lwz r5, 0x0(r25)
    mr r4, r25
    lwz r6, 0x4(r25)
    addi r3, r31, 0x198
    crclr 6
    bl OSReport
    lwz r25, 0x0(r25)
    L_80200804:
    cmplwi r25, 0x0
    beq L_80200824
    addis r0, r25, 0x1
    cmplwi r0, 0xffff
    beq L_80200824
    cmplwi r26, 0x10
    addi r26, r26, 0x1
    blt L_802007E8
    L_80200824:
    lmw r25, 0x2dc(r1)
    lwz r0, 0x2fc(r1)
    addi r1, r1, 0x2f8
    mtlr r0
    blr
}

asm void OSSwitchFPUContext(...) {
    nofralloc
    mfmsr r5
    ori r5, r5, 0x2000
    mtmsr r5
    isync
    lwz r5, 0x19c(r4)
    ori r5, r5, 0x2000
    mtsrr1 r5
    lis r3, 0x8000
    lwz r5, 0xd8(r3)
    stw r4, 0xd8(r3)
    cmpw r5, r4
    beq L_80200878
    cmpwi r5, 0x0
    beq L_80200874
    bl __OSSaveFPUContext
    L_80200874:
    bl __OSLoadFPUContext
    L_80200878:
    lwz r3, 0x80(r4)
    mtcrf 255, r3
    lwz r3, 0x84(r4)
    mtlr r3
    lwz r3, 0x198(r4)
    mtsrr0 r3
    lwz r3, 0x88(r4)
    mtctr r3
    lwz r3, 0x8c(r4)
    mtxer r3
    lhz r3, 0x1a2(r4)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x1a2(r4)
    lwz r5, 0x14(r4)
    lwz r3, 0xc(r4)
    lwz r4, 0x10(r4)
    rfi
}

asm void __OSContextInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lis r3, OSSwitchFPUContext@ha
    addi r4, r3, OSSwitchFPUContext@l
    li r3, 0x7
    bl __OSSetExceptionHandler
    li r0, 0x0
    crclr 6
    lis r4, 0x8000
    lis r3, at_74_8029A15C@ha
    stw r0, 0xd8(r4)
    addi r3, r3, at_74_8029A15C@l
    bl DBPrintf
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void OSReport(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x78(r1)
    bne cr1, L_80200934
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_80200934:
    stw r3, 0x8(r1)
    lis r0, 0x100
    stw r4, 0xc(r1)
    addi r4, r1, 0x6c
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    stw r0, 0x6c(r1)
    addi r0, r1, 0x80
    stw r0, 0x70(r1)
    addi r0, r1, 0x8
    stw r0, 0x74(r1)
    bl vprintf
    lwz r0, 0x7c(r1)
    addi r1, r1, 0x78
    mtlr r0
    blr
}

asm void fn_80200984(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x90(r1)
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    stw r29, 0x84(r1)
    stw r28, 0x80(r1)
    bne cr1, L_802009C4
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_802009C4:
    stw r3, 0x8(r1)
    addi r28, r3, 0x0
    addi r30, r4, 0x0
    stw r4, 0xc(r1)
    addi r29, r5, 0x0
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    lis r6, at_13_8029A180@ha
    addi r31, r6, at_13_8029A180@l
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    bl OSDisableInterrupts
    lis r0, 0x300
    stw r0, 0x74(r1)
    addi r0, r1, 0x98
    addi r4, r1, 0x74
    stw r0, 0x78(r1)
    addi r0, r1, 0x8
    addi r3, r29, 0x0
    stw r0, 0x7c(r1)
    bl vprintf
    addi r3, r31, 0x0
    crclr 6
    addi r4, r28, 0x0
    addi r5, r30, 0x0
    bl OSReport
    addi r3, r31, 0x18
    crclr 6
    bl OSReport
    li r30, 0x0
    bl fn_802004A8
    mr r29, r3
    b L_80200A6C
    L_80200A50:
    lwz r5, 0x0(r29)
    mr r4, r29
    lwz r6, 0x4(r29)
    addi r3, r31, 0x40
    crclr 6
    bl OSReport
    lwz r29, 0x0(r29)
    L_80200A6C:
    cmplwi r29, 0x0
    beq L_80200A8C
    addis r0, r29, 0x1
    cmplwi r0, 0xffff
    beq L_80200A8C
    cmplwi r30, 0x10
    addi r30, r30, 0x1
    blt L_80200A50
    L_80200A8C:
    bl PPCHalt
    lwz r0, 0x94(r1)
    lwz r31, 0x8c(r1)
    lwz r30, 0x88(r1)
    lwz r29, 0x84(r1)
    lwz r28, 0x80(r1)
    addi r1, r1, 0x90
    mtlr r0
    blr
}

asm void OSSetErrorHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    addi r29, r3, 0x0
    stw r28, 0x20(r1)
    addi r28, r4, 0x0
    bl OSDisableInterrupts
    lis r4, __OSErrorTable@ha
    clrlslwi r5, r29, 16, 2
    addi r0, r4, __OSErrorTable@l
    clrlwi r6, r29, 16
    add r4, r0, r5
    lwz r30, 0x0(r4)
    cmplwi r6, 0x10
    mr r29, r3
    stw r28, 0x0(r4)
    bne L_80200C9C
    bl PPCMfmsr
    addi r31, r3, 0x0
    ori r3, r31, 0x2000
    bl PPCMtmsr
    bl PPCMffpscr
    cmplwi r28, 0x0
    beq L_80200C30
    lis r5, 0x8000
    lis r4, 0x6006
    lwz r6, 0xdc(r5)
    subi r4, r4, 0x701
    b L_80200C14
    L_80200B30:
    lwz r0, 0x19c(r6)
    ori r0, r0, 0x900
    stw r0, 0x19c(r6)
    lhz r5, 0x1a2(r6)
    clrlwi. r0, r5, 31
    bne L_80200BF0
    ori r5, r5, 0x1
    li r0, 0x4
    sth r5, 0x1a2(r6)
    mtctr r0
    addi r5, r6, 0x0
    L_80200B5C:
    li r0, -0x1
    stw r0, 0x94(r5)
    stw r0, 0x90(r5)
    stw r0, 0x1cc(r5)
    stw r0, 0x1c8(r5)
    stw r0, 0x9c(r5)
    stw r0, 0x98(r5)
    stw r0, 0x1d4(r5)
    stw r0, 0x1d0(r5)
    stw r0, 0xa4(r5)
    stw r0, 0xa0(r5)
    stw r0, 0x1dc(r5)
    stw r0, 0x1d8(r5)
    stw r0, 0xac(r5)
    stw r0, 0xa8(r5)
    stw r0, 0x1e4(r5)
    stw r0, 0x1e0(r5)
    stw r0, 0xb4(r5)
    stw r0, 0xb0(r5)
    stw r0, 0x1ec(r5)
    stw r0, 0x1e8(r5)
    stw r0, 0xbc(r5)
    stw r0, 0xb8(r5)
    stw r0, 0x1f4(r5)
    stw r0, 0x1f0(r5)
    stw r0, 0xc4(r5)
    stw r0, 0xc0(r5)
    stw r0, 0x1fc(r5)
    stw r0, 0x1f8(r5)
    stw r0, 0xcc(r5)
    stw r0, 0xc8(r5)
    stw r0, 0x204(r5)
    stw r0, 0x200(r5)
    addi r5, r5, 0x40
    bdnz L_80200B5C
    li r0, 0x4
    stw r0, 0x194(r6)
    L_80200BF0:
    lwz r0, lbl_80364938(r0)
    lwz r5, 0x194(r6)
    rlwinm r0, r0, 0, 24, 28
    or r0, r5, r0
    stw r0, 0x194(r6)
    lwz r0, 0x194(r6)
    and r0, r0, r4
    stw r0, 0x194(r6)
    lwz r6, 0x2fc(r6)
    L_80200C14:
    cmplwi r6, 0x0
    bne L_80200B30
    lwz r0, lbl_80364938(r0)
    ori r31, r31, 0x900
    rlwinm r0, r0, 0, 24, 28
    or r3, r3, r0
    b L_80200C84
    L_80200C30:
    lis r5, 0x8000
    lis r4, 0x6006
    lwz r6, 0xdc(r5)
    subi r4, r4, 0x701
    li r5, -0x901
    b L_80200C70
    L_80200C48:
    lwz r0, 0x19c(r6)
    and r0, r0, r5
    stw r0, 0x19c(r6)
    lwz r0, 0x194(r6)
    rlwinm r0, r0, 0, 29, 23
    stw r0, 0x194(r6)
    lwz r0, 0x194(r6)
    and r0, r0, r4
    stw r0, 0x194(r6)
    lwz r6, 0x2fc(r6)
    L_80200C70:
    cmplwi r6, 0x0
    bne L_80200C48
    li r0, -0x901
    rlwinm r3, r3, 0, 29, 23
    and r31, r31, r0
    L_80200C84:
    lis r4, 0x6006
    subi r0, r4, 0x701
    and r3, r3, r0
    bl PPCMtfpscr
    mr r3, r31
    bl PPCMtmsr
    L_80200C9C:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r30
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void __OSUnhandledException(...) {
    nofralloc
    mflr r0
    lis r8, __OSErrorTable@ha
    stw r0, 0x4(r1)
    lis r7, at_13_8029A180@ha
    stwu r1, -0x40(r1)
    stmw r22, 0x18(r1)
    addi r24, r3, 0x0
    addi r25, r4, 0x0
    addi r26, r5, 0x0
    addi r27, r6, 0x0
    addi r30, r8, __OSErrorTable@l
    addi r31, r7, at_13_8029A180@l
    bl OSGetTime
    lwz r5, 0x19c(r25)
    addi r28, r4, 0x0
    addi r29, r3, 0x0
    rlwinm. r0, r5, 0, 30, 30
    bne L_80200D24
    addi r3, r31, 0x5c
    crclr 6
    clrlwi r4, r24, 24
    bl OSReport
    b L_80200E74
    L_80200D24:
    clrlwi r0, r24, 24
    cmplwi r0, 0x6
    bne L_80200E04
    rlwinm. r0, r5, 0, 11, 11
    beq L_80200E04
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L_80200E04
    li r24, 0x10
    bl PPCMfmsr
    addi r23, r3, 0x0
    ori r3, r23, 0x2000
    bl PPCMtmsr
    lis r3, 0x8000
    lwz r3, 0xd8(r3)
    cmplwi r3, 0x0
    beq L_80200D6C
    bl OSSaveFPUContext
    L_80200D6C:
    bl PPCMffpscr
    lis r4, 0x6006
    subi r22, r4, 0x701
    and r3, r3, r22
    bl PPCMtfpscr
    mr r3, r23
    bl PPCMtmsr
    lis r23, 0x8000
    lwz r0, 0xd8(r23)
    cmplw r0, r25
    bne L_80200DE8
    bl OSDisableScheduler
    lwz r12, 0x40(r30)
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    crclr 6
    mtlr r12
    addi r6, r27, 0x0
    li r3, 0x10
    blrl
    lwz r3, 0x19c(r25)
    li r0, 0x0
    rlwinm r3, r3, 0, 19, 17
    stw r3, 0x19c(r25)
    stw r0, 0xd8(r23)
    lwz r0, 0x194(r25)
    and r0, r0, r22
    stw r0, 0x194(r25)
    bl OSEnableScheduler
    bl __OSReschedule
    b L_80200DFC
    L_80200DE8:
    lwz r3, 0x19c(r25)
    li r0, 0x0
    rlwinm r3, r3, 0, 19, 17
    stw r3, 0x19c(r25)
    stw r0, 0xd8(r23)
    L_80200DFC:
    mr r3, r25
    bl OSLoadContext
    L_80200E04:
    clrlwi r23, r24, 24
    clrlslwi r0, r24, 24, 2
    add r22, r30, r0
    lwz r0, 0x0(r22)
    cmplwi r0, 0x0
    beq L_80200E50
    bl OSDisableScheduler
    lwz r12, 0x0(r22)
    addi r3, r23, 0x0
    addi r4, r25, 0x0
    crclr 6
    mtlr r12
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    blrl
    bl OSEnableScheduler
    bl __OSReschedule
    mr r3, r25
    bl OSLoadContext
    L_80200E50:
    clrlwi r0, r24, 24
    cmplwi r0, 0x8
    bne L_80200E64
    mr r3, r25
    bl OSLoadContext
    L_80200E64:
    addi r3, r31, 0x7c
    crclr 6
    clrlwi r4, r24, 24
    bl OSReport
    L_80200E74:
    la r3, at_76_8036493C
    crclr 6
    bl OSReport
    mr r3, r25
    bl OSDumpContext
    addi r4, r26, 0x0
    crclr 6
    addi r5, r27, 0x0
    addi r3, r31, 0x94
    bl OSReport
    addi r6, r28, 0x0
    crclr 6
    addi r5, r29, 0x0
    addi r3, r31, 0xc8
    bl OSReport
    clrlwi r0, r24, 24
    cmplwi r0, 0xf
    bgt L_80200F7C
    lis r3, at_87_8029A45C@ha
    addi r3, r3, at_87_8029A45C@l
    slwi r0, r0, 2
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r4, 0x198(r25)
    addi r5, r27, 0x0
    addi r3, r31, 0xd8
    crclr 6
    bl OSReport
    b L_80200F7C
    lwz r4, 0x198(r25)
    addi r3, r31, 0x138
    crclr 6
    bl OSReport
    b L_80200F7C
    lwz r4, 0x198(r25)
    addi r5, r27, 0x0
    addi r3, r31, 0x184
    crclr 6
    bl OSReport
    b L_80200F7C
    lwz r4, 0x198(r25)
    addi r5, r27, 0x0
    addi r3, r31, 0x1e8
    crclr 6
    bl OSReport
    b L_80200F7C
    la r3, at_76_8036493C
    crclr 6
    bl OSReport
    lis r25, 0xcc00
    crclr 6
    addi r24, r25, 0x5000
    lhz r4, 0x5030(r25)
    addi r3, r31, 0x248
    lhz r5, 0x5032(r25)
    bl OSReport
    lhz r4, 0x20(r24)
    addi r3, r31, 0x268
    lhz r5, 0x22(r24)
    crclr 6
    bl OSReport
    lwz r4, 0x6014(r25)
    crclr 6
    addi r3, r31, 0x288
    bl OSReport
    L_80200F7C:
    lha r4, __OSLastInterrupt(r0)
    addi r3, r31, 0x2a4
    crclr 6
    lwz r5, __OSLastInterruptSrr0(r0)
    lwz r7, __OSLastInterruptTime(r0)
    lwz r8, __OSLastInterruptTime+0x4(r0)
    bl OSReport
    bl PPCHalt
    lmw r22, 0x18(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80200FB0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r26, 0x18(r1)
    addi r26, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r3, 0x0
    li r4, 0x0
    li r5, 0x2000
    bl memset
    cmpwi r26, 0x0
    bne L_80200FEC
    li r0, 0x0
    stw r0, 0x8(r30)
    b L_8020110C
    L_80200FEC:
    slwi r0, r26, 2
    addi r31, r26, 0x0
    addi r27, r30, 0x2000
    add r28, r29, r0
    b L_80201024
    L_80201000:
    lwz r3, 0x0(r28)
    bl strlen
    addi r0, r3, 0x1
    lwz r4, 0x0(r28)
    subf r27, r0, r27
    addi r3, r27, 0x0
    bl fn_8022EB38
    subf r0, r30, r27
    stw r0, 0x0(r28)
    L_80201024:
    subic. r26, r26, 0x1
    subi r28, r28, 0x4
    bge L_80201000
    subf r0, r30, r27
    addi r3, r31, 0x1
    clrrwi r0, r0, 2
    cmplwi r3, 0x0
    add r6, r30, r0
    slwi r0, r3, 2
    subf r6, r0, r6
    addi r5, r6, 0x0
    li r7, 0x0
    ble L_802010FC
    cmplwi r3, 0x8
    subi r3, r31, 0x7
    ble L_80201114
    addi r0, r3, 0x7
    srwi r0, r0, 3
    cmplwi r3, 0x0
    mtctr r0
    addi r3, r29, 0x0
    addi r4, r5, 0x0
    ble L_80201114
    L_80201080:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x8
    stw r0, 0x0(r4)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r4)
    lwz r0, 0x8(r3)
    stw r0, 0x8(r4)
    lwz r0, 0xc(r3)
    stw r0, 0xc(r4)
    lwz r0, 0x10(r3)
    stw r0, 0x10(r4)
    lwz r0, 0x14(r3)
    stw r0, 0x14(r4)
    lwz r0, 0x18(r3)
    stw r0, 0x18(r4)
    lwz r0, 0x1c(r3)
    addi r3, r3, 0x20
    stw r0, 0x1c(r4)
    addi r4, r4, 0x20
    bdnz L_80201080
    b L_80201114
    L_802010D4:
    addi r3, r31, 0x1
    subf r0, r7, r3
    cmplw r7, r3
    mtctr r0
    bge L_802010FC
    L_802010E8:
    lwz r0, 0x0(r4)
    addi r4, r4, 0x4
    stw r0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L_802010E8
    L_802010FC:
    subi r0, r6, 0x4
    stw r31, -0x4(r6)
    subf r0, r30, r0
    stw r0, 0x8(r30)
    L_8020110C:
    li r3, 0x1
    b L_80201124
    L_80201114:
    slwi r0, r7, 2
    add r4, r29, r0
    add r5, r5, r0
    b L_802010D4
    L_80201124:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80201138(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    bl ICFlashInvalidate
    sync
    isync
    mtlr r31
    blr
}

asm void fn_80201160(...) {
    nofralloc
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80201174(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    mr r0, r4
    mr r6, r5
    mr r4, r3
    mr r5, r0
    addi r3, r1, 0x14
    li r7, 0x0
    li r8, 0x0
    bl fn_802092DC
    b L_802011A4
    L_802011A4:
    b L_802011A8
    L_802011A8:
    b L_802011C0
    L_802011AC:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_802011C0
    li r3, 0x0
    bl fn_802032F0
    L_802011C0:
    addi r3, r1, 0x14
    bl fn_8020972C
    cmpwi r3, 0x0
    bne L_802011AC
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_802011E0(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_80365E98(r0)
    blr
}

asm void __OSGetExecParams(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lis r5, 0x8000
    lwz r4, 0x30f0(r5)
    cmplw r5, r4
    bgt L_80201214
    li r5, 0x1c
    bl memcpy
    b L_8020121C
    L_80201214:
    li r0, 0x0
    stw r0, 0x0(r3)
    L_8020121C:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8020122C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stw r31, 0x44(r1)
    lwz r3, lbl_80365E9C(r0)
    cmpwi r3, 0x0
    beq L_8020124C
    b L_802012DC
    L_8020124C:
    lis r31, 0x8000
    lwz r0, 0x30f4(r31)
    cmpwi r0, 0x0
    beq L_802012D0
    li r3, 0x40
    li r4, 0x20
    bl fn_801FF738
    lwz r6, 0x30f4(r31)
    mr r31, r3
    mr r4, r31
    addi r3, r1, 0x8
    li r5, 0x40
    li r7, 0x0
    li r8, 0x0
    bl fn_802092DC
    b L_8020128C
    L_8020128C:
    b L_80201290
    L_80201290:
    b L_802012A8
    L_80201294:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_802012A8
    li r3, 0x0
    bl fn_802032F0
    L_802012A8:
    addi r3, r1, 0x8
    bl fn_8020972C
    cmpwi r3, 0x0
    bne L_80201294
    lis r3, 0x8000
    lwz r0, 0x38(r31)
    lwz r3, 0x30f4(r3)
    add r0, r3, r0
    stw r0, lbl_80365E9C(r0)
    b L_802012D8
    L_802012D0:
    li r0, 0x2440
    stw r0, lbl_80365E9C(r0)
    L_802012D8:
    lwz r3, lbl_80365E9C(r0)
    L_802012DC:
    lwz r0, 0x4c(r1)
    lwz r31, 0x44(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_802012F0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x130(r1)
    stmw r24, 0x110(r1)
    mr r27, r3
    mr r24, r4
    mr r28, r5
    mr r29, r6
    mr r25, r7
    mr r26, r8
    mr r30, r9
    bl OSDisableInterrupts
    li r3, 0x1c
    li r4, 0x1
    bl fn_801FF738
    mr r31, r3
    li r0, 0x1
    stw r0, 0x0(r31)
    cmpwi r25, 0x0
    stw r24, 0x4(r31)
    stw r28, 0xc(r31)
    stw r29, 0x10(r31)
    stw r25, 0x14(r31)
    bne L_80201370
    li r3, 0x2000
    li r4, 0x1
    bl fn_801FF738
    stw r3, 0x18(r31)
    mr r4, r26
    mr r5, r30
    lwz r3, 0x18(r31)
    bl fn_80200FB0
    L_80201370:
    bl DVDInit
    li r3, 0x1
    bl fn_80209824
    bl fn_80209834
    li r0, 0x0
    lis r3, fn_802011E0@ha
    stw r0, lbl_80365E98(r0)
    addi r3, r3, fn_802011E0@l
    bl fn_80209CD0
    li r3, -0x20
    bl __OSMaskInterrupts
    li r3, 0x400
    bl __OSUnmaskInterrupts
    bl OSEnableInterrupts
    b L_802013AC
    L_802013AC:
    b L_802013B0
    L_802013B0:
    b L_802013C8
    L_802013B4:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_802013C8
    li r3, 0x0
    bl fn_802032F0
    L_802013C8:
    lwz r0, lbl_80365E98(r0)
    cmpwi r0, 0x1
    bne L_802013B4
    lwz r0, __OSIsGcam(r0)
    cmpwi r0, 0x0
    bne L_80201458
    bl fn_80209BD0
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_802013F8
    li r0, 0x1
    b L_802013FC
    L_802013F8:
    li r0, 0x0
    L_802013FC:
    cmpwi r0, 0x0
    beq L_80201458
    li r3, 0x0
    bl fn_8020E2B8
    li r3, 0x0
    bl fn_8020E2E4
    addi r3, r1, 0xdc
    li r4, 0x0
    bl fn_8020955C
    b L_80201424
    L_80201424:
    b L_80201428
    L_80201428:
    b L_80201440
    L_8020142C:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_80201440
    li r3, 0x0
    bl fn_802032F0
    L_80201440:
    addi r3, r1, 0xdc
    bl fn_8020972C
    cmpwi r3, 0x0
    bne L_8020142C
    li r3, 0x0
    bl fn_8020DFF8
    L_80201458:
    li r3, 0x20
    li r4, 0x20
    bl fn_801FF738
    mr r30, r3
    bl fn_8020122C
    mr r5, r3
    mr r3, r30
    li r4, 0x20
    bl fn_80201174
    bl fn_8020122C
    lwz r4, 0x14(r30)
    addi r5, r3, 0x20
    lis r3, 0x8120
    addi r0, r4, 0x1f
    clrrwi r4, r0, 5
    bl fn_80201174
    lwz r4, 0x14(r30)
    lis r3, 0x8120
    addi r0, r4, 0x1f
    clrrwi r4, r0, 5
    bl ICInvalidateRange
    lis r3, lbl_8029A4A0@ha
    addi r4, r3, lbl_8029A4A0@l
    mr r3, r30
    li r5, 0xa
    bl fn_8022E960
    cmpwi r3, 0x0
    ble L_802014D0
    li r0, 0x1
    b L_802014D4
    L_802014D0:
    li r0, 0x0
    L_802014D4:
    cmpwi r0, 0x0
    beq L_802016C4
    addis r0, r27, 0x1
    cmplwi r0, 0xffff
    bne L_80201594
    lwz r3, lbl_80365E9C(r0)
    cmpwi r3, 0x0
    beq L_802014F8
    b L_80201588
    L_802014F8:
    lis r27, 0x8000
    lwz r0, 0x30f4(r27)
    cmpwi r0, 0x0
    beq L_8020157C
    li r3, 0x40
    li r4, 0x20
    bl fn_801FF738
    lwz r6, 0x30f4(r27)
    mr r27, r3
    mr r4, r27
    addi r3, r1, 0x5c
    li r5, 0x40
    li r7, 0x0
    li r8, 0x0
    bl fn_802092DC
    b L_80201538
    L_80201538:
    b L_8020153C
    L_8020153C:
    b L_80201554
    L_80201540:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_80201554
    li r3, 0x0
    bl fn_802032F0
    L_80201554:
    addi r3, r1, 0x5c
    bl fn_8020972C
    cmpwi r3, 0x0
    bne L_80201540
    lis r3, 0x8000
    lwz r0, 0x38(r27)
    lwz r3, 0x30f4(r3)
    add r0, r3, r0
    stw r0, lbl_80365E9C(r0)
    b L_80201584
    L_8020157C:
    li r0, 0x2440
    stw r0, lbl_80365E9C(r0)
    L_80201584:
    lwz r3, lbl_80365E9C(r0)
    L_80201588:
    lwz r0, 0x14(r30)
    add r27, r3, r0
    addi r27, r27, 0x20
    L_80201594:
    stw r27, 0x8(r31)
    addi r3, r1, 0xc0
    addi r4, r1, 0xc4
    lwz r12, 0x10(r30)
    addi r5, r1, 0xc8
    mtlr r12
    blrl
    li r3, 0x1c
    li r4, 0x1
    bl fn_801FF738
    mr r27, r3
    mr r3, r27
    mr r4, r31
    li r5, 0x1c
    bl memcpy
    lis r4, 0x8000
    lwz r12, 0xc0(r1)
    lis r3, OSReport@ha
    stw r27, 0x30f0(r4)
    addi r3, r3, OSReport@l
    mtlr r12
    blrl
    mr r3, r27
    bl OSSetArenaLo
    b L_802015F8
    L_802015F8:
    b L_802015FC
    L_802015FC:
    b L_8020164C
    L_80201600:
    lwz r6, 0xd4(r1)
    addi r3, r1, 0x2c
    lwz r5, 0xd0(r1)
    li r7, 0x0
    lwz r4, 0xcc(r1)
    li r8, 0x0
    bl fn_802092DC
    b L_80201620
    L_80201620:
    b L_80201624
    L_80201624:
    b L_8020163C
    L_80201628:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_8020163C
    li r3, 0x0
    bl fn_802032F0
    L_8020163C:
    addi r3, r1, 0x2c
    bl fn_8020972C
    cmpwi r3, 0x0
    bne L_80201628
    L_8020164C:
    lwz r12, 0xc4(r1)
    addi r3, r1, 0xcc
    addi r4, r1, 0xd0
    addi r5, r1, 0xd4
    mtlr r12
    blrl
    cmpwi r3, 0x0
    bne L_80201600
    lwz r12, 0xc8(r1)
    mtlr r12
    blrl
    mr r28, r3
    li r3, 0x1c
    li r4, 0x1
    bl fn_801FF738
    mr r27, r3
    mr r3, r27
    mr r4, r31
    li r5, 0x1c
    bl memcpy
    lis r4, 0x8000
    lis r3, 0xcc00
    stw r27, 0x30f0(r4)
    addi r3, r3, 0x3000
    li r0, 0x7
    stw r0, 0x24(r3)
    bl OSDisableInterrupts
    mr r3, r28
    bl fn_80201138
    b L_80201760
    L_802016C4:
    lis r4, 0x8130
    stw r28, -0x2010(r4)
    li r0, 0x1
    lis r3, 0x8000
    stw r29, -0x2014(r4)
    stb r0, 0x30e2(r3)
    bl fn_8020122C
    lwz r0, 0x14(r30)
    lis r4, 0x8130
    lwz r5, 0x18(r30)
    li r7, 0x0
    add r6, r3, r0
    addi r0, r5, 0x1f
    addi r6, r6, 0x20
    clrrwi r5, r0, 5
    addi r3, r1, 0x8c
    li r8, 0x0
    bl fn_802092DC
    b L_80201710
    L_80201710:
    b L_80201714
    L_80201714:
    b L_8020172C
    L_80201718:
    bl fn_80209BD8
    cmpwi r3, 0x0
    bne L_8020172C
    li r3, 0x0
    bl fn_802032F0
    L_8020172C:
    addi r3, r1, 0x8c
    bl fn_8020972C
    cmpwi r3, 0x0
    bne L_80201718
    lwz r4, 0x18(r30)
    lis r3, 0x8130
    addi r0, r4, 0x1f
    clrrwi r4, r0, 5
    bl ICInvalidateRange
    bl OSDisableInterrupts
    bl ICFlashInvalidate
    lis r3, 0x8130
    bl fn_80201138
    L_80201760:
    lmw r24, 0x110(r1)
    lwz r0, 0x134(r1)
    addi r1, r1, 0x130
    mtlr r0
    blr
}

asm void fn_80201774(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r31, r3
    mr r29, r4
    mr r30, r5
    addi r3, r1, 0x18
    addi r4, r1, 0x14
    bl fn_802030D8
    mr r5, r31
    crclr 6
    addi r3, r1, 0x1c
    la r4, lbl_80364940
    bl fn_8022C550
    cmplwi r30, 0x0
    li r31, 0x0
    beq L_802017E8
    mr r3, r30
    b L_802017CC
    L_802017CC:
    b L_802017D0
    L_802017D0:
    b L_802017DC
    L_802017D4:
    addi r3, r3, 0x4
    addi r31, r31, 0x1
    L_802017DC:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_802017D4
    L_802017E8:
    addi r0, r31, 0x2
    slwi r3, r0, 2
    li r4, 0x1
    bl fn_801FF738
    addi r0, r1, 0x1c
    stw r0, 0x0(r3)
    addi r5, r30, 0x4
    addi r6, r3, 0x4
    b L_8020180C
    L_8020180C:
    addi r8, r31, 0x1
    cmpwi r8, 0x1
    subi r4, r8, 0x1
    ble L_802018D8
    srwi r0, r4, 3
    cmplwi r0, 0x0
    mtctr r0
    beq L_802018BC
    b L_80201830
    L_80201830:
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    bdnz L_80201830
    andi. r4, r4, 0x7
    beq L_802018D8
    L_802018BC:
    mtctr r4
    b L_802018C4
    L_802018C4:
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    bdnz L_802018C4
    L_802018D8:
    lwz r5, 0x18(r1)
    mr r9, r3
    lwz r6, 0x14(r1)
    mr r4, r29
    li r3, -0x1
    li r7, 0x0
    bl fn_802012F0
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80201910(...) {
    nofralloc
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_80201A60
    clrlwi r0, r4, 16
    cmplwi r0, 0x20
    blt L_80201948
    cmplwi r0, 0xdf
    bgt L_80201948
    lis r3, lbl_8029A4B0@ha
    addi r3, r3, lbl_8029A4B0@l
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r3, -0x40(r3)
    blr
    L_80201948:
    clrlwi r0, r4, 16
    cmplwi r0, 0x889e
    ble L_802019CC
    cmplwi r0, 0x9872
    bgt L_802019CC
    srawi r3, r0, 8
    clrlwi r4, r0, 24
    subi r0, r3, 0x88
    cmplwi r4, 0x40
    mulli r5, r0, 0xbc
    li r3, 0x0
    addi r0, r3, 0x0
    blt L_80201988
    cmplwi r4, 0xfc
    bgt L_80201988
    li r0, 0x1
    L_80201988:
    cmpwi r0, 0x0
    beq L_802019A0
    clrlwi r0, r4, 24
    cmplwi r0, 0x7f
    beq L_802019A0
    li r3, 0x1
    L_802019A0:
    cmpwi r3, 0x0
    bne L_802019B0
    li r3, 0x0
    blr
    L_802019B0:
    subi r3, r4, 0x40
    cmpwi r3, 0x40
    blt L_802019C0
    subi r3, r3, 0x1
    L_802019C0:
    addi r3, r3, 0x2be
    add r3, r5, r3
    blr
    L_802019CC:
    clrlwi r0, r4, 16
    cmplwi r0, 0x8140
    blt L_80201A7C
    cmplwi r0, 0x879e
    bge L_80201A7C
    srawi r3, r0, 8
    clrlwi r4, r0, 24
    subi r0, r3, 0x81
    cmplwi r4, 0x40
    mulli r5, r0, 0xbc
    li r3, 0x0
    addi r0, r3, 0x0
    blt L_80201A0C
    cmplwi r4, 0xfc
    bgt L_80201A0C
    li r0, 0x1
    L_80201A0C:
    cmpwi r0, 0x0
    beq L_80201A24
    clrlwi r0, r4, 24
    cmplwi r0, 0x7f
    beq L_80201A24
    li r3, 0x1
    L_80201A24:
    cmpwi r3, 0x0
    bne L_80201A34
    li r3, 0x0
    blr
    L_80201A34:
    subi r3, r4, 0x40
    cmpwi r3, 0x40
    blt L_80201A44
    subi r3, r3, 0x1
    L_80201A44:
    add r0, r5, r3
    lis r3, lbl_8029A630@ha
    slwi r4, r0, 1
    addi r0, r3, lbl_8029A630@l
    add r3, r0, r4
    lhz r3, 0x0(r3)
    blr
    L_80201A60:
    clrlwi r3, r4, 16
    cmplwi r3, 0x20
    ble L_80201A7C
    cmplwi r3, 0xff
    bgt L_80201A7C
    subi r3, r3, 0x20
    blr
    L_80201A7C:
    li r3, 0x0
    blr
}

asm void fn_80201A84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    addi r6, r3, 0x10
    li r10, 0x0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    lwz r31, 0x4(r3)
    lwz r11, 0x8(r3)
    lwz r12, 0xc(r3)
    L_80201AAC:
    cmplwi r30, 0x0
    bne L_80201AC0
    lwz r29, 0x0(r6)
    li r30, 0x20
    addi r6, r6, 0x4
    L_80201AC0:
    clrrwi. r0, r29, 31
    beq L_80201AE4
    mr r0, r12
    lbzx r5, r3, r0
    mr r0, r10
    addi r10, r10, 0x1
    stbx r5, r4, r0
    addi r12, r12, 0x1
    b L_80201BD4
    L_80201AE4:
    add r7, r3, r11
    lbz r5, 0x0(r7)
    addi r11, r11, 0x2
    lbz r0, 0x1(r7)
    rlwimi r0, r5, 8, 16, 23
    srawi. r5, r0, 12
    clrlwi r0, r0, 20
    subf r9, r0, r10
    bne L_80201B1C
    mr r0, r12
    lbzx r5, r3, r0
    addi r12, r12, 0x1
    addi r0, r5, 0x12
    b L_80201B20
    L_80201B1C:
    addi r0, r5, 0x2
    L_80201B20:
    cmpwi r0, 0x0
    mr r5, r0
    add r7, r4, r10
    ble L_80201BD4
    srwi. r0, r5, 3
    mtctr r0
    beq L_80201BB4
    L_80201B3C:
    subi r8, r9, 0x1
    lbzx r0, r4, r8
    addi r8, r9, 0x0
    addi r10, r10, 0x8
    stb r0, 0x0(r7)
    lbzx r0, r4, r8
    addi r8, r9, 0x1
    stb r0, 0x1(r7)
    lbzx r0, r4, r8
    addi r8, r9, 0x2
    stb r0, 0x2(r7)
    lbzx r0, r4, r8
    addi r8, r9, 0x3
    stb r0, 0x3(r7)
    lbzx r0, r4, r8
    addi r8, r9, 0x4
    stb r0, 0x4(r7)
    lbzx r0, r4, r8
    addi r8, r9, 0x5
    stb r0, 0x5(r7)
    lbzx r0, r4, r8
    addi r8, r9, 0x6
    addi r9, r9, 0x8
    stb r0, 0x6(r7)
    lbzx r0, r4, r8
    stb r0, 0x7(r7)
    addi r7, r7, 0x8
    bdnz L_80201B3C
    andi. r5, r5, 0x7
    beq L_80201BD4
    L_80201BB4:
    mtctr r5
    L_80201BB8:
    subi r8, r9, 0x1
    lbzx r0, r4, r8
    addi r10, r10, 0x1
    addi r9, r9, 0x1
    stb r0, 0x0(r7)
    addi r7, r7, 0x1
    bdnz L_80201BB8
    L_80201BD4:
    cmpw r10, r31
    slwi r29, r29, 1
    subi r30, r30, 0x1
    blt L_80201AAC
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_80201BF8(...) {
    nofralloc
    lhz r3, lbl_80364948(r0)
    cmplwi r3, 0xffff
    bnelr
    lis r3, 0x8000
    lwz r0, 0xcc(r3)
    cmpwi r0, 0x0
    beq L_80201C1C
    blt L_80201C40
    b L_80201C40
    L_80201C1C:
    lis r3, 0xcc00
    lhz r0, 0x206e(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80201C34
    li r0, 0x1
    b L_80201C38
    L_80201C34:
    li r0, 0x0
    L_80201C38:
    sth r0, lbl_80364948(r0)
    b L_80201C48
    L_80201C40:
    li r0, 0x0
    sth r0, lbl_80364948(r0)
    L_80201C48:
    lis r4, fn_802020C0@ha
    lhz r3, lbl_80364948(r0)
    addi r0, r4, fn_802020C0@l
    stw r0, lbl_80365EA8(r0)
    blr
}

asm void fn_80201C5C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    clrlwi r0, r4, 16
    cmplwi r0, 0x1
    stwu r1, -0x58(r1)
    stmw r25, 0x3c(r1)
    addi r29, r4, 0x0
    addi r28, r3, 0x0
    addi r30, r5, 0x0
    bne L_80201CE0
    lis r4, 0x1b
    lis r3, 0x5
    addi r31, r28, 0x0
    subi r26, r4, 0x100
    subi r27, r3, 0x3000
    b L_80201CD4
    L_80201C9C:
    cmpwi r27, 0x100
    bgt L_80201CAC
    mr r25, r27
    b L_80201CB0
    L_80201CAC:
    li r25, 0x100
    L_80201CB0:
    subf r27, r25, r27
    L_80201CB4:
    addi r3, r31, 0x0
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    bl fn_80203FFC
    cmpwi r3, 0x0
    beq L_80201CB4
    add r26, r26, r25
    add r31, r31, r25
    L_80201CD4:
    cmpwi r27, 0x0
    bgt L_80201C9C
    b L_80201D34
    L_80201CE0:
    lis r3, 0x20
    addi r26, r28, 0x0
    subi r31, r3, 0x3100
    li r27, 0x3000
    b L_80201D2C
    L_80201CF4:
    cmpwi r27, 0x100
    bgt L_80201D04
    mr r25, r27
    b L_80201D08
    L_80201D04:
    li r25, 0x100
    L_80201D08:
    subf r27, r25, r27
    L_80201D0C:
    addi r3, r26, 0x0
    addi r4, r25, 0x0
    addi r5, r31, 0x0
    bl fn_80203FFC
    cmpwi r3, 0x0
    beq L_80201D0C
    add r31, r31, r25
    add r26, r26, r25
    L_80201D2C:
    cmpwi r27, 0x0
    bgt L_80201CF4
    L_80201D34:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x59
    bne L_80201D60
    lbz r0, 0x1(r28)
    cmplwi r0, 0x61
    bne L_80201D60
    lbz r0, 0x2(r28)
    cmplwi r0, 0x79
    bne L_80201D60
    lwz r31, 0x4(r28)
    b L_80201D64
    L_80201D60:
    li r31, 0x0
    L_80201D64:
    cmplwi r31, 0x0
    bne L_80201D74
    li r3, 0x0
    b L_80201F6C
    L_80201D74:
    addi r3, r28, 0x0
    addi r4, r30, 0x0
    bl fn_80201A84
    clrlwi r0, r29, 16
    cmplwi r0, 0x1
    bne L_80201F68
    lwz r5, lbl_80369790(r0)
    mr r3, r29
    lwz r0, lbl_80369794(r0)
    li r4, 0x54
    stw r5, 0x1c(r1)
    stw r0, 0x20(r1)
    bl fn_80201910
    lhz r9, 0x1a(r30)
    lhz r4, 0x1c(r30)
    lhz r0, 0x1e(r30)
    mullw r8, r9, r4
    lwz r11, 0x24(r30)
    lhz r5, 0x12(r30)
    lhz r7, 0x10(r30)
    lwz r4, 0x14(r30)
    divw r10, r3, r8
    lhz r6, 0x1c(r1)
    mullw r8, r10, r8
    subf r12, r8, r3
    divw r8, r12, r9
    mullw r3, r8, r9
    mullw r5, r8, r5
    srawi r0, r0, 3
    subf r3, r3, r12
    addze r0, r0
    slwi r0, r0, 5
    srawi r9, r0, 1
    mullw r10, r10, r4
    mullw r3, r3, r7
    addze r9, r9
    addi r0, r5, 0x4
    srawi r4, r0, 3
    addze r4, r4
    srawi r8, r3, 3
    addze r8, r8
    srawi r7, r0, 3
    addze r7, r7
    slwi r7, r7, 3
    subfc r7, r7, r0
    srawi r0, r3, 3
    addze r0, r0
    slwi r0, r0, 3
    subfc r0, r0, r3
    srawi r3, r0, 2
    mullw r0, r9, r4
    add r4, r30, r11
    srwi r9, r10, 1
    add r4, r4, r9
    add r9, r4, r0
    slwi r0, r8, 4
    add r9, r9, r0
    slwi r7, r7, 1
    add r9, r9, r7
    addze r3, r3
    add r9, r9, r3
    sth r6, 0x0(r9)
    addi r10, r5, 0x5
    addi r9, r5, 0x6
    lhz r7, 0x1e(r30)
    addi r6, r5, 0x7
    lhz r5, 0x1e(r1)
    srawi r7, r7, 3
    addze r7, r7
    slwi r7, r7, 5
    srawi r8, r7, 1
    addze r8, r8
    srawi r7, r10, 3
    addze r7, r7
    mullw r8, r8, r7
    srawi r7, r10, 3
    addze r7, r7
    slwi r7, r7, 3
    add r8, r4, r8
    subfc r7, r7, r10
    add r8, r8, r0
    slwi r7, r7, 1
    add r8, r8, r7
    add r8, r8, r3
    sth r5, 0x0(r8)
    lhz r7, 0x1e(r30)
    lhz r5, 0x20(r1)
    srawi r7, r7, 3
    addze r7, r7
    slwi r7, r7, 5
    srawi r8, r7, 1
    addze r8, r8
    srawi r7, r9, 3
    addze r7, r7
    mullw r8, r8, r7
    srawi r7, r9, 3
    addze r7, r7
    slwi r7, r7, 3
    add r8, r4, r8
    subfc r7, r7, r9
    add r8, r8, r0
    slwi r7, r7, 1
    add r8, r8, r7
    add r8, r8, r3
    sth r5, 0x0(r8)
    lhz r5, 0x1e(r30)
    srawi r5, r5, 3
    addze r5, r5
    slwi r5, r5, 5
    srawi r7, r5, 1
    addze r7, r7
    srawi r5, r6, 3
    addze r5, r5
    mullw r5, r7, r5
    add r7, r4, r5
    srawi r5, r6, 3
    lhz r4, 0x22(r1)
    addze r5, r5
    slwi r5, r5, 3
    subfc r5, r5, r6
    add r7, r7, r0
    slwi r0, r5, 1
    add r7, r7, r0
    add r7, r7, r3
    sth r4, 0x0(r7)
    L_80201F68:
    mr r3, r31
    L_80201F6C:
    lmw r25, 0x3c(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_80201F80(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    lhz r5, lbl_80364948(r0)
    cmplwi r5, 0xffff
    beq L_80201FA8
    b L_80201FFC
    L_80201FA8:
    lis r4, 0x8000
    lwz r0, 0xcc(r4)
    cmpwi r0, 0x0
    beq L_80201FC0
    blt L_80201FE4
    b L_80201FE4
    L_80201FC0:
    lis r4, 0xcc00
    lhz r0, 0x206e(r4)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80201FD8
    li r0, 0x1
    b L_80201FDC
    L_80201FD8:
    li r0, 0x0
    L_80201FDC:
    sth r0, lbl_80364948(r0)
    b L_80201FEC
    L_80201FE4:
    li r0, 0x0
    sth r0, lbl_80364948(r0)
    L_80201FEC:
    lis r4, fn_802020C0@ha
    lhz r5, lbl_80364948(r0)
    addi r0, r4, fn_802020C0@l
    stw r0, lbl_80365EA8(r0)
    L_80201FFC:
    clrlwi r0, r5, 16
    cmpwi r0, 0x2
    beq L_802020A0
    bge L_8020201C
    cmpwi r0, 0x0
    beq L_80202028
    bge L_80202044
    b L_802020A0
    L_8020201C:
    cmpwi r0, 0x6
    bge L_802020A0
    b L_80202060
    L_80202028:
    stw r3, lbl_80365EA0(r0)
    addi r3, r30, 0x0
    li r4, 0x0
    lwz r5, lbl_80365EA0(r0)
    bl fn_80201C5C
    mr r31, r3
    b L_802020A4
    L_80202044:
    stw r3, lbl_80365EA4(r0)
    addi r3, r30, 0x0
    li r4, 0x1
    lwz r5, lbl_80365EA4(r0)
    bl fn_80201C5C
    mr r31, r3
    b L_802020A4
    L_80202060:
    stw r3, lbl_80365EA0(r0)
    addi r3, r30, 0x0
    li r4, 0x0
    lwz r5, lbl_80365EA0(r0)
    bl fn_80201C5C
    mr. r31, r3
    beq L_802020A4
    lwz r0, lbl_80365EA0(r0)
    addi r3, r30, 0x0
    li r4, 0x1
    add r0, r0, r31
    stw r0, lbl_80365EA4(r0)
    lwz r5, lbl_80365EA4(r0)
    bl fn_80201C5C
    add r31, r31, r3
    b L_802020A4
    L_802020A0:
    li r31, 0x0
    L_802020A4:
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802020C0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    clrlwi r0, r3, 16
    cmpwi r0, 0x1
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r6, 0x0
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    li r4, 0x0
    beq L_80202118
    bge L_802021D4
    cmpwi r0, 0x0
    bge L_802020FC
    b L_802021D4
    L_802020FC:
    lbz r0, 0x0(r30)
    lwz r8, lbl_80365EA0(r0)
    cmplwi r0, 0x0
    mr r4, r0
    beq L_802021D4
    addi r30, r30, 0x1
    b L_802021D4
    L_80202118:
    lbz r0, 0x0(r30)
    lwz r8, lbl_80365EA4(r0)
    cmplwi r0, 0x0
    mr r4, r0
    beq L_802021D4
    clrlwi r0, r4, 24
    cmplwi r0, 0x81
    li r6, 0x1
    li r7, 0x0
    addi r30, r30, 0x1
    blt L_80202150
    cmplwi r0, 0x9f
    bgt L_80202150
    mr r7, r6
    L_80202150:
    cmpwi r7, 0x0
    bne L_80202180
    clrlwi r0, r4, 24
    cmplwi r0, 0xe0
    li r7, 0x0
    blt L_80202174
    cmplwi r0, 0xfc
    bgt L_80202174
    li r7, 0x1
    L_80202174:
    cmpwi r7, 0x0
    bne L_80202180
    li r6, 0x0
    L_80202180:
    cmpwi r6, 0x0
    beq L_802021D4
    lbz r7, 0x0(r30)
    li r0, 0x0
    mr r6, r0
    cmplwi r7, 0x40
    blt L_802021A8
    cmplwi r7, 0xfc
    bgt L_802021A8
    li r6, 0x1
    L_802021A8:
    cmpwi r6, 0x0
    beq L_802021BC
    cmplwi r7, 0x7f
    beq L_802021BC
    li r0, 0x1
    L_802021BC:
    cmpwi r0, 0x0
    beq L_802021D4
    lbz r0, 0x0(r30)
    clrlslwi r4, r4, 16, 8
    addi r30, r30, 0x1
    or r4, r4, r0
    L_802021D4:
    stw r8, 0x0(r5)
    bl fn_80201910
    stw r3, 0x0(r31)
    mr r3, r30
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802021FC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x60(r1)
    stmw r18, 0x28(r1)
    addi r25, r3, 0x0
    addi r29, r4, 0x0
    addi r30, r5, 0x0
    addi r26, r6, 0x0
    addi r31, r7, 0x0
    lhz r8, lbl_80364948(r0)
    cmplwi r8, 0xffff
    beq L_80202230
    b L_80202284
    L_80202230:
    lis r3, 0x8000
    lwz r0, 0xcc(r3)
    cmpwi r0, 0x0
    beq L_80202248
    blt L_8020226C
    b L_8020226C
    L_80202248:
    lis r3, 0xcc00
    lhz r0, 0x206e(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80202260
    li r0, 0x1
    b L_80202264
    L_80202260:
    li r0, 0x0
    L_80202264:
    sth r0, lbl_80364948(r0)
    b L_80202274
    L_8020226C:
    li r0, 0x0
    sth r0, lbl_80364948(r0)
    L_80202274:
    lis r3, fn_802020C0@ha
    lhz r8, lbl_80364948(r0)
    addi r0, r3, fn_802020C0@l
    stw r0, lbl_80365EA8(r0)
    L_80202284:
    lwz r12, lbl_80365EA8(r0)
    addi r3, r8, 0x0
    addi r4, r25, 0x0
    mtlr r12
    addi r5, r1, 0x24
    addi r6, r1, 0x20
    blrl
    lwz r11, 0x24(r1)
    slwi r0, r26, 2
    srawi r0, r0, 3
    lwz r9, 0x20(r1)
    lhz r10, 0x1a(r11)
    lhz r4, 0x1c(r11)
    addze r0, r0
    lwz r5, 0x24(r11)
    addi r25, r3, 0x0
    mullw r8, r10, r4
    lwz r4, 0x14(r11)
    lhz r7, 0x12(r11)
    lhz r6, 0x10(r11)
    divw r12, r9, r8
    mullw r8, r12, r8
    subf r18, r8, r9
    divw r9, r18, r10
    mullw r8, r9, r10
    mullw r4, r12, r4
    subf r10, r8, r18
    mullw r10, r10, r6
    mullw r9, r9, r7
    add r26, r11, r5
    srwi r4, r4, 1
    addi r27, r11, 0x2c
    add r26, r26, r4
    slwi r6, r0, 5
    li r12, 0x0
    b L_80202458
    L_80202314:
    add r3, r9, r12
    srawi r0, r3, 3
    addze r0, r0
    srawi r7, r3, 3
    addze r7, r7
    slwi r7, r7, 3
    subfc r7, r7, r3
    srawi r3, r12, 3
    addze r3, r3
    mullw r4, r3, r6
    srawi r5, r12, 3
    addze r5, r5
    slwi r5, r5, 3
    subfc r5, r5, r12
    slwi r3, r7, 1
    add r4, r29, r4
    slwi r5, r5, 2
    li r11, 0x0
    b L_80202444
    L_80202360:
    lhz r8, 0x1e(r8)
    add r22, r10, r11
    add r7, r30, r11
    srawi r8, r8, 3
    addze r8, r8
    slwi r8, r8, 5
    srawi r19, r8, 1
    addze r19, r19
    srawi r20, r22, 3
    addze r20, r20
    srawi r8, r22, 3
    addze r8, r8
    slwi r8, r8, 3
    subfc r8, r8, r22
    srawi r21, r8, 2
    addze r21, r21
    srawi r28, r22, 2
    addze r28, r28
    slwi r28, r28, 2
    subfc r28, r28, r22
    srawi r22, r7, 3
    addze r22, r22
    srawi r8, r7, 3
    addze r8, r8
    slwi r8, r8, 3
    mullw r19, r19, r0
    subfc r8, r8, r7
    srawi r23, r8, 1
    addze r23, r23
    srawi r24, r7, 1
    addze r24, r24
    slwi r8, r22, 5
    slwi r24, r24, 1
    add r8, r4, r8
    add r8, r8, r5
    add r18, r26, r19
    slwi r22, r20, 4
    add r18, r18, r22
    add r18, r18, r3
    subfc. r24, r24, r7
    add r18, r18, r21
    add r8, r8, r23
    beq L_80202414
    li r19, 0xf
    b L_80202418
    L_80202414:
    li r19, 0xf0
    L_80202418:
    slwi r7, r28, 1
    lbz r28, 0x0(r18)
    subfic r7, r7, 0x6
    lbz r24, 0x0(r8)
    sraw r7, r28, r7
    clrlwi r7, r7, 30
    lbzx r7, r27, r7
    addi r11, r11, 0x1
    and r7, r7, r19
    or r7, r24, r7
    stb r7, 0x0(r8)
    L_80202444:
    lwz r8, 0x24(r1)
    lhz r7, 0x10(r8)
    cmpw r11, r7
    blt L_80202360
    addi r12, r12, 0x1
    L_80202458:
    lwz r4, 0x24(r1)
    lhz r0, 0x12(r4)
    cmpw r12, r0
    blt L_80202314
    cmplwi r31, 0x0
    beq L_80202484
    lhz r0, 0x22(r4)
    lwz r3, 0x20(r1)
    add r0, r4, r0
    lbzx r0, r3, r0
    stw r0, 0x0(r31)
    L_80202484:
    mr r3, r25
    lmw r18, 0x28(r1)
    lwz r0, 0x64(r1)
    addi r1, r1, 0x60
    mtlr r0
    blr
}

asm void OSDisableInterrupts(...) {
    nofralloc
    mfmsr r3
    rlwinm r4, r3, 0, 17, 15
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

asm void OSEnableInterrupts(...) {
    nofralloc
    mfmsr r3
    ori r4, r3, 0x8000
    mtmsr r4
    extrwi r3, r3, 1, 16
    blr
}

asm void OSRestoreInterrupts(...) {
    nofralloc
    cmpwi r3, 0x0
    mfmsr r4
    beq L_802024D8
    ori r5, r4, 0x8000
    b L_802024DC
    L_802024D8:
    rlwinm r5, r4, 0, 17, 15
    L_802024DC:
    mtmsr r5
    extrwi r3, r4, 1, 16
    blr
}

asm void __OSSetInterruptHandler(...) {
    nofralloc
    extsh r0, r3
    lwz r3, InterruptHandlerTable_80365EB0(r0)
    slwi r0, r0, 2
    add r5, r3, r0
    lwz r3, 0x0(r5)
    stw r4, 0x0(r5)
    blr
}

asm void fn_80202504(...) {
    nofralloc
    extsh r0, r3
    lwz r3, InterruptHandlerTable_80365EB0(r0)
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void __OSInterruptInit(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    lis r31, 0x8000
    addi r0, r31, 0x3040
    stw r0, InterruptHandlerTable_80365EB0(r0)
    li r4, 0x0
    li r5, 0x80
    lwz r3, InterruptHandlerTable_80365EB0(r0)
    bl memset
    li r0, 0x0
    stw r0, 0xc4(r31)
    lis r3, 0xcc00
    addi r4, r3, 0x3000
    stw r0, 0xc8(r31)
    li r0, 0xf0
    li r3, -0x20
    stw r0, 0x4(r4)
    bl __OSMaskInterrupts
    lis r3, ExternalInterruptHandler@ha
    addi r4, r3, ExternalInterruptHandler@l
    li r3, 0x4
    bl __OSSetExceptionHandler
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_8020258C(...) {
    nofralloc
    cntlzw r0, r3
    cmpwi r0, 0xc
    bge L_802025B8
    cmpwi r0, 0x8
    beq L_80202698
    bge L_802026C8
    cmpwi r0, 0x5
    bge L_80202644
    cmpwi r0, 0x0
    bge L_802025D8
    b L_80202860
    L_802025B8:
    cmpwi r0, 0x11
    bge L_802025CC
    cmpwi r0, 0xf
    bge L_8020276C
    b L_80202718
    L_802025CC:
    cmpwi r0, 0x1b
    bge L_80202860
    b L_802027AC
    L_802025D8:
    clrrwi r0, r4, 31
    cmplwi r0, 0x0
    li r5, 0x0
    bne L_802025EC
    ori r5, r5, 0x1
    L_802025EC:
    rlwinm r0, r4, 0, 1, 1
    cmplwi r0, 0x0
    bne L_802025FC
    ori r5, r5, 0x2
    L_802025FC:
    rlwinm r0, r4, 0, 2, 2
    cmplwi r0, 0x0
    bne L_8020260C
    ori r5, r5, 0x4
    L_8020260C:
    rlwinm r0, r4, 0, 3, 3
    cmplwi r0, 0x0
    bne L_8020261C
    ori r5, r5, 0x8
    L_8020261C:
    rlwinm r0, r4, 0, 4, 4
    cmplwi r0, 0x0
    bne L_8020262C
    ori r5, r5, 0x10
    L_8020262C:
    lis r4, 0xcc00
    clrlwi r0, r5, 16
    addi r4, r4, 0x4000
    sth r0, 0x1c(r4)
    clrlwi r3, r3, 5
    b L_80202860
    L_80202644:
    lis r5, 0xcc00
    addi r5, r5, 0x5000
    addi r5, r5, 0xa
    rlwinm r0, r4, 0, 5, 5
    lhz r6, 0x0(r5)
    cmplwi r0, 0x0
    rlwinm r6, r6, 0, 29, 22
    bne L_80202668
    ori r6, r6, 0x10
    L_80202668:
    rlwinm r0, r4, 0, 6, 6
    cmplwi r0, 0x0
    bne L_80202678
    ori r6, r6, 0x40
    L_80202678:
    rlwinm r0, r4, 0, 7, 7
    cmplwi r0, 0x0
    bne L_80202688
    ori r6, r6, 0x100
    L_80202688:
    clrlwi r0, r6, 16
    sth r0, 0x0(r5)
    rlwinm r3, r3, 0, 8, 4
    b L_80202860
    L_80202698:
    rlwinm r0, r4, 0, 8, 8
    lis r4, 0xcc00
    cmplwi r0, 0x0
    lwz r5, 0x6c00(r4)
    li r0, -0x2d
    and r5, r5, r0
    bne L_802026B8
    ori r5, r5, 0x4
    L_802026B8:
    lis r4, 0xcc00
    stw r5, 0x6c00(r4)
    rlwinm r3, r3, 0, 9, 7
    b L_80202860
    L_802026C8:
    rlwinm r0, r4, 0, 9, 9
    lis r5, 0xcc00
    cmplwi r0, 0x0
    lwz r5, 0x6800(r5)
    li r0, -0x2c10
    and r5, r5, r0
    bne L_802026E8
    ori r5, r5, 0x1
    L_802026E8:
    rlwinm r0, r4, 0, 10, 10
    cmplwi r0, 0x0
    bne L_802026F8
    ori r5, r5, 0x4
    L_802026F8:
    rlwinm r0, r4, 0, 11, 11
    cmplwi r0, 0x0
    bne L_80202708
    ori r5, r5, 0x400
    L_80202708:
    lis r4, 0xcc00
    stw r5, 0x6800(r4)
    rlwinm r3, r3, 0, 12, 8
    b L_80202860
    L_80202718:
    lis r5, 0xcc00
    addi r6, r5, 0x6800
    addi r6, r6, 0x14
    rlwinm r0, r4, 0, 12, 12
    lwz r7, 0x0(r6)
    li r5, -0xc10
    cmplwi r0, 0x0
    and r7, r7, r5
    bne L_80202740
    ori r7, r7, 0x1
    L_80202740:
    rlwinm r0, r4, 0, 13, 13
    cmplwi r0, 0x0
    bne L_80202750
    ori r7, r7, 0x4
    L_80202750:
    rlwinm r0, r4, 0, 14, 14
    cmplwi r0, 0x0
    bne L_80202760
    ori r7, r7, 0x400
    L_80202760:
    stw r7, 0x0(r6)
    rlwinm r3, r3, 0, 15, 11
    b L_80202860
    L_8020276C:
    lis r5, 0xcc00
    addi r5, r5, 0x6800
    addi r5, r5, 0x28
    rlwinm r0, r4, 0, 15, 15
    lwz r6, 0x0(r5)
    cmplwi r0, 0x0
    clrrwi r6, r6, 4
    bne L_80202790
    ori r6, r6, 0x1
    L_80202790:
    rlwinm r0, r4, 0, 16, 16
    cmplwi r0, 0x0
    bne L_802027A0
    ori r6, r6, 0x4
    L_802027A0:
    stw r6, 0x0(r5)
    rlwinm r3, r3, 0, 17, 14
    b L_80202860
    L_802027AC:
    rlwinm r0, r4, 0, 17, 17
    cmplwi r0, 0x0
    li r5, 0xf0
    bne L_802027C0
    ori r5, r5, 0x800
    L_802027C0:
    rlwinm r0, r4, 0, 20, 20
    cmplwi r0, 0x0
    bne L_802027D0
    ori r5, r5, 0x8
    L_802027D0:
    rlwinm r0, r4, 0, 21, 21
    cmplwi r0, 0x0
    bne L_802027E0
    ori r5, r5, 0x4
    L_802027E0:
    rlwinm r0, r4, 0, 22, 22
    cmplwi r0, 0x0
    bne L_802027F0
    ori r5, r5, 0x2
    L_802027F0:
    rlwinm r0, r4, 0, 23, 23
    cmplwi r0, 0x0
    bne L_80202800
    ori r5, r5, 0x1
    L_80202800:
    rlwinm r0, r4, 0, 24, 24
    cmplwi r0, 0x0
    bne L_80202810
    ori r5, r5, 0x100
    L_80202810:
    rlwinm r0, r4, 0, 25, 25
    cmplwi r0, 0x0
    bne L_80202820
    ori r5, r5, 0x1000
    L_80202820:
    rlwinm r0, r4, 0, 18, 18
    cmplwi r0, 0x0
    bne L_80202830
    ori r5, r5, 0x200
    L_80202830:
    rlwinm r0, r4, 0, 19, 19
    cmplwi r0, 0x0
    bne L_80202840
    ori r5, r5, 0x400
    L_80202840:
    rlwinm r0, r4, 0, 26, 26
    cmplwi r0, 0x0
    bne L_80202850
    ori r5, r5, 0x2000
    L_80202850:
    lis r4, 0xcc00
    addi r4, r4, 0x3000
    stw r5, 0x4(r4)
    rlwinm r3, r3, 0, 27, 16
    L_80202860:
    blr
}

asm void __OSMaskInterrupts(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r31, r3
    bl OSDisableInterrupts
    lis r4, 0x8000
    lwz r29, 0xc4(r4)
    mr r30, r3
    lwz r5, 0xc8(r4)
    or r0, r29, r5
    andc r3, r31, r0
    or r31, r31, r29
    stw r31, 0xc4(r4)
    or r31, r31, r5
    b L_802028AC
    L_802028AC:
    b L_802028B0
    L_802028B0:
    b L_802028BC
    L_802028B4:
    mr r4, r31
    bl fn_8020258C
    L_802028BC:
    cmplwi r3, 0x0
    bne L_802028B4
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void __OSUnmaskInterrupts(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r31, r3
    bl OSDisableInterrupts
    lis r4, 0x8000
    lwz r29, 0xc4(r4)
    mr r30, r3
    lwz r5, 0xc8(r4)
    or r0, r29, r5
    and r3, r31, r0
    andc r31, r29, r31
    stw r31, 0xc4(r4)
    or r31, r31, r5
    b L_80202934
    L_80202934:
    b L_80202938
    L_80202938:
    b L_80202944
    L_8020293C:
    mr r4, r31
    bl fn_8020258C
    L_80202944:
    cmplwi r3, 0x0
    bne L_8020293C
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80202974(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr r30, r4
    lis r3, 0xcc00
    lwz r31, 0x3000(r3)
    rlwinm r31, r31, 0, 16, 14
    cmplwi r31, 0x0
    beq L_802029B8
    addi r3, r3, 0x3000
    lwz r0, 0x4(r3)
    and r0, r31, r0
    cmplwi r0, 0x0
    bne L_802029C0
    L_802029B8:
    mr r3, r30
    bl OSLoadContext
    L_802029C0:
    rlwinm r0, r31, 0, 24, 24
    cmplwi r0, 0x0
    li r0, 0x0
    beq L_80202A2C
    lis r3, 0xcc00
    addi r3, r3, 0x4000
    lhz r4, 0x1e(r3)
    clrlwi r3, r4, 31
    cmplwi r3, 0x0
    beq L_802029EC
    oris r0, r0, 0x8000
    L_802029EC:
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_802029FC
    oris r0, r0, 0x4000
    L_802029FC:
    rlwinm r3, r4, 0, 29, 29
    cmplwi r3, 0x0
    beq L_80202A0C
    oris r0, r0, 0x2000
    L_80202A0C:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202A1C
    oris r0, r0, 0x1000
    L_80202A1C:
    rlwinm r3, r4, 0, 27, 27
    cmplwi r3, 0x0
    beq L_80202A2C
    oris r0, r0, 0x800
    L_80202A2C:
    rlwinm r3, r31, 0, 25, 25
    cmplwi r3, 0x0
    beq L_80202A74
    lis r3, 0xcc00
    addi r3, r3, 0x5000
    lhz r4, 0xa(r3)
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202A54
    oris r0, r0, 0x400
    L_80202A54:
    rlwinm r3, r4, 0, 26, 26
    cmplwi r3, 0x0
    beq L_80202A64
    oris r0, r0, 0x200
    L_80202A64:
    rlwinm r3, r4, 0, 24, 24
    cmplwi r3, 0x0
    beq L_80202A74
    oris r0, r0, 0x100
    L_80202A74:
    rlwinm r3, r31, 0, 26, 26
    cmplwi r3, 0x0
    beq L_80202A98
    lis r3, 0xcc00
    lwz r3, 0x6c00(r3)
    rlwinm r3, r3, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202A98
    oris r0, r0, 0x80
    L_80202A98:
    rlwinm r3, r31, 0, 27, 27
    cmplwi r3, 0x0
    beq L_80202B44
    lis r3, 0xcc00
    lwz r4, 0x6800(r3)
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80202ABC
    oris r0, r0, 0x40
    L_80202ABC:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202ACC
    oris r0, r0, 0x20
    L_80202ACC:
    rlwinm r3, r4, 0, 20, 20
    cmplwi r3, 0x0
    beq L_80202ADC
    oris r0, r0, 0x10
    L_80202ADC:
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    lwz r4, 0x14(r3)
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80202AF8
    oris r0, r0, 0x8
    L_80202AF8:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202B08
    oris r0, r0, 0x4
    L_80202B08:
    rlwinm r3, r4, 0, 20, 20
    cmplwi r3, 0x0
    beq L_80202B18
    oris r0, r0, 0x2
    L_80202B18:
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    lwz r4, 0x28(r3)
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80202B34
    oris r0, r0, 0x1
    L_80202B34:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202B44
    ori r0, r0, 0x8000
    L_80202B44:
    rlwinm r3, r31, 0, 18, 18
    cmplwi r3, 0x0
    beq L_80202B54
    ori r0, r0, 0x20
    L_80202B54:
    rlwinm r3, r31, 0, 19, 19
    cmplwi r3, 0x0
    beq L_80202B64
    ori r0, r0, 0x40
    L_80202B64:
    rlwinm r3, r31, 0, 21, 21
    cmplwi r3, 0x0
    beq L_80202B74
    ori r0, r0, 0x1000
    L_80202B74:
    rlwinm r3, r31, 0, 22, 22
    cmplwi r3, 0x0
    beq L_80202B84
    ori r0, r0, 0x2000
    L_80202B84:
    rlwinm r3, r31, 0, 23, 23
    cmplwi r3, 0x0
    beq L_80202B94
    ori r0, r0, 0x80
    L_80202B94:
    rlwinm r3, r31, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80202BA4
    ori r0, r0, 0x800
    L_80202BA4:
    rlwinm r3, r31, 0, 29, 29
    cmplwi r3, 0x0
    beq L_80202BB4
    ori r0, r0, 0x400
    L_80202BB4:
    rlwinm r3, r31, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80202BC4
    ori r0, r0, 0x200
    L_80202BC4:
    rlwinm r3, r31, 0, 20, 20
    cmplwi r3, 0x0
    beq L_80202BD4
    ori r0, r0, 0x4000
    L_80202BD4:
    clrlwi r3, r31, 31
    cmplwi r3, 0x0
    beq L_80202BE4
    ori r0, r0, 0x100
    L_80202BE4:
    lis r3, 0x8000
    lwz r4, 0xc4(r3)
    lwz r3, 0xc8(r3)
    or r3, r4, r3
    andc r4, r0, r3
    cmplwi r4, 0x0
    beq L_80202C94
    lis r3, lbl_8029AFC0@ha
    addi r0, r3, lbl_8029AFC0@l
    mr r3, r0
    b L_80202C10
    L_80202C10:
    b L_80202C14
    L_80202C14:
    lwz r0, 0x0(r3)
    and r0, r4, r0
    cmplwi r0, 0x0
    beq L_80202C30
    cntlzw r0, r0
    extsh r29, r0
    b L_80202C38
    L_80202C30:
    addi r3, r3, 0x4
    b L_80202C14
    L_80202C38:
    lwz r3, InterruptHandlerTable_80365EB0(r0)
    slwi r0, r29, 2
    lwzx r31, r3, r0
    cmplwi r31, 0x0
    beq L_80202C94
    cmpwi r29, 0x4
    ble L_80202C6C
    sth r29, __OSLastInterrupt(r0)
    bl OSGetTime
    stw r4, __OSLastInterruptTime+0x4(r0)
    stw r3, __OSLastInterruptTime(r0)
    lwz r0, 0x198(r30)
    stw r0, __OSLastInterruptSrr0(r0)
    L_80202C6C:
    bl OSDisableScheduler
    mr r3, r29
    mr r4, r30
    mr r12, r31
    mtlr r12
    blrl
    bl OSEnableScheduler
    bl __OSReschedule
    mr r3, r30
    bl OSLoadContext
    L_80202C94:
    mr r3, r30
    bl OSLoadContext
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void ExternalInterruptHandler(...) {
    nofralloc
    stw r0, 0x0(r4)
    stw r1, 0x4(r4)
    stw r2, 0x8(r4)
    stmw r6, 0x18(r4)
    mfspr r0, 913
    stw r0, 0x1a8(r4)
    mfspr r0, 914
    stw r0, 0x1ac(r4)
    mfspr r0, 915
    stw r0, 0x1b0(r4)
    mfspr r0, 916
    stw r0, 0x1b4(r4)
    mfspr r0, 917
    stw r0, 0x1b8(r4)
    mfspr r0, 918
    stw r0, 0x1bc(r4)
    mfspr r0, 919
    stw r0, 0x1c0(r4)
    stwu r1, -0x8(r1)
    b fn_80202974
}

asm void __OSModuleInit(...) {
    nofralloc
    lis r4, 0x8000
    li r0, 0x0
    stw r0, 0x30cc(r4)
    stw r0, 0x30c8(r4)
    stw r0, 0x30d0(r4)
    blr
}

asm void fn_80202D20(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    beq L_80202D48
    lis r3, 0xcc00
    li r0, 0xff
    sth r0, 0x4010(r3)
    lis r3, 0xf000
    bl __OSMaskInterrupts
    L_80202D48:
    li r3, 0x1
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void MEMIntrruptHandler(...) {
    nofralloc
    mflr r0
    lis r3, 0xcc00
    stw r0, 0x4(r1)
    addi r8, r3, 0x4000
    li r0, 0x0
    stwu r1, -0x8(r1)
    lhz r7, 0x4024(r3)
    lis r3, __OSErrorTable@ha
    lhz r6, 0x22(r8)
    addi r3, r3, __OSErrorTable@l
    lhz r5, 0x1e(r8)
    rlwimi r6, r7, 16, 6, 15
    sth r0, 0x20(r8)
    lwz r12, 0x3c(r3)
    cmplwi r12, 0x0
    beq L_80202DB0
    mtlr r12
    li r3, 0xf
    crclr 6
    blrl
    b L_80202DB8
    L_80202DB0:
    li r3, 0xf
    bl __OSUnhandledException
    L_80202DB8:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void Config24MB(...) {
    nofralloc
    li r7, 0x0
    lis r4, 0x0
    addi r4, r4, 0x2
    lis r3, 0x8000
    addi r3, r3, 0x1ff
    lis r6, 0x100
    addi r6, r6, 0x2
    lis r5, 0x8100
    addi r5, r5, 0xff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mtdbatu 2, r7
    mtdbatl 2, r6
    mtdbatu 2, r5
    isync
    mtibatu 2, r7
    mtibatl 2, r6
    mtibatu 2, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void Config48MB(...) {
    nofralloc
    li r7, 0x0
    lis r4, 0x0
    addi r4, r4, 0x2
    lis r3, 0x8000
    addi r3, r3, 0x3ff
    lis r6, 0x200
    addi r6, r6, 0x2
    lis r5, 0x8200
    addi r5, r5, 0x1ff
    isync
    mtdbatu 0, r7
    mtdbatl 0, r4
    mtdbatu 0, r3
    isync
    mtibatu 0, r7
    mtibatl 0, r4
    mtibatu 0, r3
    isync
    mtdbatu 2, r7
    mtdbatl 2, r6
    mtdbatu 2, r5
    isync
    mtibatu 2, r7
    mtibatl 2, r6
    mtibatu 2, r5
    isync
    mfmsr r3
    ori r3, r3, 0x30
    mtsrr1 r3
    mflr r3
    mtsrr0 r3
    rfi
}

asm void RealMode(...) {
    nofralloc
    clrlwi r3, r3, 2
    mtsrr0 r3
    mfmsr r3
    rlwinm r3, r3, 0, 28, 25
    mtsrr1 r3
    rfi
}

asm void __OSInitMemoryProtection(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x50(r1)
    stmw r27, 0x3c(r1)
    lis r27, 0x8000
    lwz r31, 0xf0(r27)
    bl OSDisableInterrupts
    lis r4, 0xcc00
    addi r28, r4, 0x4000
    li r0, 0x0
    sth r0, 0x20(r28)
    li r0, 0xff
    mr r30, r3
    sth r0, 0x10(r28)
    lis r3, 0xf000
    bl __OSMaskInterrupts
    lis r3, MEMIntrruptHandler@ha
    addi r29, r3, MEMIntrruptHandler@l
    mr r4, r29
    li r3, 0x0
    bl __OSSetInterruptHandler
    mr r4, r29
    li r3, 0x1
    bl __OSSetInterruptHandler
    mr r4, r29
    li r3, 0x2
    bl __OSSetInterruptHandler
    mr r4, r29
    li r3, 0x3
    bl __OSSetInterruptHandler
    mr r4, r29
    li r3, 0x4
    bl __OSSetInterruptHandler
    lis r3, ResetFunctionInfo_8029AFF0@ha
    addi r3, r3, ResetFunctionInfo_8029AFF0@l
    bl OSRegisterResetFunction
    lwz r3, 0xf0(r27)
    lwz r0, 0x28(r27)
    cmplw r3, r0
    bge L_80202FA0
    subis r0, r3, 0x180
    cmplwi r0, 0x0
    bne L_80202FA0
    lis r3, 0x8180
    lis r4, 0x180
    bl DCInvalidateRange
    li r0, 0x2
    sth r0, 0x28(r28)
    L_80202FA0:
    lis r0, 0x180
    cmplw r31, r0
    bgt L_80202FBC
    lis r3, Config24MB@ha
    addi r3, r3, Config24MB@l
    bl RealMode
    b L_80202FD4
    L_80202FBC:
    lis r0, 0x300
    cmplw r31, r0
    bgt L_80202FD4
    lis r3, Config48MB@ha
    addi r3, r3, Config48MB@l
    bl RealMode
    L_80202FD4:
    lis r3, 0x800
    bl __OSUnmaskInterrupts
    mr r3, r30
    bl OSRestoreInterrupts
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}

asm void fn_80202FF8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    li r31, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    b L_80203044
    L_80203018:
    lwz r5, 0x10(r4)
    addi r3, r4, 0x0
    cmplwi r5, 0x0
    bne L_80203030
    stw r31, 0x2f8(r30)
    b L_80203034
    L_80203030:
    stw r31, 0x14(r5)
    L_80203034:
    stw r5, 0x2f4(r30)
    stw r31, 0xc(r4)
    stw r31, 0x8(r4)
    bl fn_80205690
    L_80203044:
    lwz r4, 0x2f4(r30)
    cmplwi r4, 0x0
    bne L_80203018
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __OSReboot(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x2e8(r1)
    stw r31, 0x2e4(r1)
    addi r31, r4, 0x0
    stw r30, 0x2e0(r1)
    addi r30, r3, 0x0
    bl OSDisableInterrupts
    lis r3, 0x8128
    bl OSSetArenaLo
    lis r3, 0x812f
    bl OSSetArenaHi
    addi r3, r1, 0x18
    bl OSClearContext
    addi r3, r1, 0x18
    bl OSSetCurrentContext
    li r0, 0x0
    stw r0, 0x10(r1)
    addi r3, r31, 0x0
    oris r4, r30, 0x8000
    addi r5, r1, 0x10
    bl fn_80201774
    lwz r0, 0x2ec(r1)
    lwz r31, 0x2e4(r1)
    lwz r30, 0x2e0(r1)
    addi r1, r1, 0x2e8
    mtlr r0
    blr
}

asm void fn_802030D8(...) {
    nofralloc
    lwz r0, lbl_80365EC8(r0)
    stw r0, 0x0(r3)
    lwz r0, lbl_80365ECC(r0)
    stw r0, 0x0(r4)
    blr
}

asm void OSRegisterResetFunction(...) {
    nofralloc
    lwz r5, ResetFunctionQueue_80365ED0(r0)
    b L_802030F8
    L_802030F4:
    lwz r5, 0x8(r5)
    L_802030F8:
    cmplwi r5, 0x0
    beq L_80203110
    lwz r4, 0x4(r5)
    lwz r0, 0x4(r3)
    cmplw r4, r0
    ble L_802030F4
    L_80203110:
    cmplwi r5, 0x0
    bne L_80203148
    la r5, ResetFunctionQueue_80365ED0
    lwzu r4, 0x4(r5)
    cmplwi r4, 0x0
    bne L_80203130
    stw r3, ResetFunctionQueue_80365ED0(r0)
    b L_80203134
    L_80203130:
    stw r3, 0x8(r4)
    L_80203134:
    stw r4, 0xc(r3)
    li r0, 0x0
    stw r0, 0x8(r3)
    stw r3, 0x0(r5)
    blr
    L_80203148:
    stw r5, 0x8(r3)
    lwz r4, 0xc(r5)
    stw r3, 0xc(r5)
    cmplwi r4, 0x0
    stw r4, 0xc(r3)
    bne L_80203168
    stw r3, ResetFunctionQueue_80365ED0(r0)
    blr
    L_80203168:
    stw r3, 0x8(r4)
    blr
}

asm void __OSCallResetFunctions(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    li r3, 0x0
    lwz r31, ResetFunctionQueue_80365ED0(r0)
    b L_802031D4
    L_8020319C:
    cmpwi r30, 0x0
    beq L_802031B0
    lwz r0, 0x4(r31)
    cmplw r3, r0
    bne L_802031DC
    L_802031B0:
    lwz r12, 0x0(r31)
    addi r3, r29, 0x0
    mtlr r12
    blrl
    cntlzw r0, r3
    lwz r3, 0x4(r31)
    srwi r0, r0, 5
    lwz r31, 0x8(r31)
    or r30, r30, r0
    L_802031D4:
    cmplwi r31, 0x0
    bne L_8020319C
    L_802031DC:
    bl __OSSyncSram
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r30, r30, r0
    beq L_802031F8
    li r3, 0x0
    b L_802031FC
    L_802031F8:
    li r3, 0x1
    L_802031FC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void Reset(...) {
    nofralloc
    b L_80203238
    L_8020321C:
    mfspr r8, 1008
    ori r8, r8, 0x8
    mtspr 1008, r8
    isync
    sync
    nop
    b L_8020323C
    L_80203238:
    b L_80203258
    L_8020323C:
    mftb r5, 268
    L_80203240:
    mftb r6, 268
    subf r7, r5, r6
    cmplwi r7, 0x1124
    blt L_80203240
    nop
    b L_8020325C
    L_80203258:
    b L_80203278
    L_8020325C:
    lis r8, 0xcc00
    ori r8, r8, 0x3000
    li r4, 0x3
    stw r4, 0x24(r8)
    stw r3, 0x24(r8)
    nop
    b L_8020327C
    L_80203278:
    b L_80203284
    L_8020327C:
    nop
    b L_8020327C
    L_80203284:
    b L_8020321C
}

asm void KillThreads(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    lis r3, 0x8000
    lwz r3, 0xdc(r3)
    b L_802032A4
    L_802032A4:
    b L_802032A8
    L_802032A8:
    b L_802032D4
    L_802032AC:
    lhz r0, 0x2c8(r3)
    lwz r31, 0x2fc(r3)
    cmpwi r0, 0x4
    beq L_802032CC
    bge L_802032D0
    cmpwi r0, 0x1
    beq L_802032CC
    b L_802032D0
    L_802032CC:
    bl fn_80204FF0
    L_802032D0:
    mr r3, r31
    L_802032D4:
    cmplwi r3, 0x0
    bne L_802032AC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_802032F0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    bl OSDisableInterrupts
    lis r3, 0xcc00
    addi r3, r3, 0x2000
    li r0, 0x0
    sth r0, 0x2(r3)
    bl ICFlashInvalidate
    slwi r3, r31, 3
    bl Reset
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSResetSystem(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    mr r28, r3
    mr r29, r4
    mr r30, r5
    bl OSDisableScheduler
    cmpwi r28, 0x1
    bne L_80203390
    cmpwi r30, 0x0
    beq L_80203390
    bl __OSLockSram
    lbz r0, 0x13(r3)
    ori r0, r0, 0x40
    stb r0, 0x13(r3)
    li r3, 0x1
    bl __OSUnlockSram
    li r29, 0x0
    L_80203390:
    cmpwi r28, 0x2
    beq L_802033B8
    cmpwi r28, 0x0
    bne L_80203414
    lwz r0, bootThisDol_80365ED8(r0)
    cmplwi r0, 0x0
    bne L_802033B8
    addis r0, r29, 0x3fff
    cmplwi r0, 0x0
    bne L_80203414
    L_802033B8:
    bl __OSStopAudioSystem
    li r3, 0x1
    bl __PADDisableRecalibration
    mr r31, r3
    b L_802033CC
    L_802033CC:
    b L_802033D0
    L_802033D0:
    li r3, 0x0
    bl __OSCallResetFunctions
    cmpwi r3, 0x0
    beq L_802033D0
    b L_802033E4
    L_802033E4:
    b L_802033E8
    L_802033E8:
    bl __OSSyncSram
    cmpwi r3, 0x0
    beq L_802033E8
    bl OSDisableInterrupts
    li r3, 0x1
    bl __OSCallResetFunctions
    bl LCDisable
    mr r3, r31
    bl __PADDisableRecalibration
    bl KillThreads
    b L_80203458
    L_80203414:
    bl __OSStopAudioSystem
    b L_8020341C
    L_8020341C:
    b L_80203420
    L_80203420:
    li r3, 0x0
    bl __OSCallResetFunctions
    cmpwi r3, 0x0
    beq L_80203420
    b L_80203434
    L_80203434:
    b L_80203438
    L_80203438:
    bl __OSSyncSram
    cmpwi r3, 0x0
    beq L_80203438
    bl OSDisableInterrupts
    li r3, 0x1
    bl __OSCallResetFunctions
    bl LCDisable
    bl KillThreads
    L_80203458:
    cmpwi r28, 0x1
    bne L_80203484
    bl OSDisableInterrupts
    lis r3, 0xcc00
    addi r3, r3, 0x2000
    li r0, 0x0
    sth r0, 0x2(r3)
    bl ICFlashInvalidate
    slwi r3, r29, 3
    bl Reset
    b L_802034B4
    L_80203484:
    cmpwi r28, 0x0
    bne L_802034B4
    cmpwi r30, 0x1
    bne L_802034A4
    lis r3, at_153_8029B000@ha
    crclr 6
    addi r3, r3, at_153_8029B000@l
    bl OSReport
    L_802034A4:
    bl OSEnableScheduler
    mr r3, r29
    lwz r4, bootThisDol_80365ED8(r0)
    bl __OSReboot
    L_802034B4:
    lis r31, 0x8000
    addi r3, r31, 0x40
    li r4, 0x0
    li r5, 0x8c
    bl memset
    addi r3, r31, 0xd4
    li r4, 0x0
    li r5, 0x14
    bl memset
    addi r3, r31, 0xf4
    li r4, 0x0
    li r5, 0x4
    bl memset
    addi r3, r31, 0x3000
    li r4, 0x0
    li r5, 0xc0
    bl memset
    addi r3, r31, 0x30c8
    li r4, 0x0
    li r5, 0xc
    bl memset
    addi r3, r31, 0x30e2
    li r4, 0x0
    li r5, 0x1
    bl memset
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void OSGetResetCode(...) {
    nofralloc
    lis r3, lbl_803372D0@ha
    addi r3, r3, lbl_803372D0@l
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_80203558
    lwz r0, 0x4(r3)
    oris r3, r0, 0x8000
    b L_8020356C
    L_80203558:
    lis r3, 0xcc00
    addi r3, r3, 0x3000
    lwz r0, 0x24(r3)
    clrrwi r0, r0, 3
    srwi r3, r0, 3
    L_8020356C:
    blr
}

asm void __OSResetSWInterruptHandler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    bl __OSGetSystemTime
    lis r5, 0x8000
    stw r4, lbl_80365EFC(r0)
    lwz r0, 0xf8(r5)
    lis r4, 0x431c
    subi r4, r4, 0x217d
    stw r3, lbl_80365EF8(r0)
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x64
    srwi r29, r0, 3
    li r30, 0x0
    lis r31, 0xcc00
    L_802035C0:
    bl __OSGetSystemTime
    lwz r6, lbl_80365EFC(r0)
    xoris r5, r30, 0x8000
    lwz r0, lbl_80365EF8(r0)
    subfc r4, r6, r4
    subfe r0, r0, r3
    xoris r3, r0, 0x8000
    subfc r0, r29, r4
    subfe r5, r5, r3
    subfe r5, r3, r3
    neg. r5, r5
    beq L_802035FC
    lwz r0, 0x3000(r31)
    rlwinm. r0, r0, 0, 15, 15
    beq L_802035C0
    L_802035FC:
    lis r3, 0xcc00
    lwz r0, 0x3000(r3)
    rlwinm. r0, r0, 0, 15, 15
    bne L_8020363C
    li r0, 0x1
    stw r0, lbl_80365EE4(r0)
    li r3, 0x200
    stw r0, lbl_80365EE8(r0)
    bl __OSMaskInterrupts
    lwz r12, lbl_80365EE0(r0)
    cmplwi r12, 0x0
    beq L_8020363C
    li r0, 0x0
    mtlr r12
    stw r0, lbl_80365EE0(r0)
    blrl
    L_8020363C:
    li r0, 0x2
    lis r3, 0xcc00
    stw r0, 0x3000(r3)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80203664(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    bl OSDisableInterrupts
    mr r30, r3
    bl __OSGetSystemTime
    lis r5, 0xcc00
    lwz r0, 0x3000(r5)
    rlwinm. r0, r0, 0, 15, 15
    bne L_80203770
    lwz r0, lbl_80365EE4(r0)
    cmpwi r0, 0x0
    bne L_802036E0
    lwz r0, lbl_80365EF0(r0)
    li r6, 0x0
    lwz r5, lbl_80365EF4(r0)
    li r7, 0x1
    xor r0, r0, r6
    xor r5, r5, r6
    stw r7, lbl_80365EE4(r0)
    or. r0, r5, r0
    beq L_802036CC
    b L_802036D0
    L_802036CC:
    mr r7, r6
    L_802036D0:
    stw r4, lbl_80365EFC(r0)
    mr r29, r7
    stw r3, lbl_80365EF8(r0)
    b L_80203824
    L_802036E0:
    lwz r0, lbl_80365EF0(r0)
    li r9, 0x0
    lwz r5, lbl_80365EF4(r0)
    li r10, 0x1
    xor r0, r0, r9
    xor r5, r5, r9
    or. r0, r5, r0
    bne L_80203754
    lis r6, 0x8000
    lwz r5, lbl_80365EFC(r0)
    lwz r7, 0xf8(r6)
    lis r6, 0x431c
    subi r8, r6, 0x217d
    lwz r0, lbl_80365EF8(r0)
    srwi r6, r7, 2
    mulhwu r6, r8, r6
    srwi r6, r6, 15
    mulli r6, r6, 0x64
    subfc r7, r5, r4
    subfe r0, r0, r3
    srwi r8, r6, 3
    xoris r5, r0, 0x8000
    xoris r6, r9, 0x8000
    subfc r0, r7, r8
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    bne L_80203754
    mr r10, r9
    L_80203754:
    cmpwi r10, 0x0
    beq L_80203764
    li r0, 0x1
    b L_80203768
    L_80203764:
    li r0, 0x0
    L_80203768:
    mr r29, r0
    b L_80203824
    L_80203770:
    lwz r0, lbl_80365EE4(r0)
    cmpwi r0, 0x0
    beq L_802037AC
    lwz r5, lbl_80365EE8(r0)
    li r0, 0x0
    stw r0, lbl_80365EE4(r0)
    cmpwi r5, 0x0
    addi r29, r5, 0x0
    beq L_802037A0
    stw r4, lbl_80365EF4(r0)
    stw r3, lbl_80365EF0(r0)
    b L_80203824
    L_802037A0:
    stw r0, lbl_80365EF4(r0)
    stw r0, lbl_80365EF0(r0)
    b L_80203824
    L_802037AC:
    lwz r6, lbl_80365EF0(r0)
    li r8, 0x0
    lwz r7, lbl_80365EF4(r0)
    xor r0, r6, r8
    xor r5, r7, r8
    or. r0, r5, r0
    beq L_80203814
    lis r5, 0x8000
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    addi r5, r5, 0x4dd3
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    srwi r0, r0, 6
    mulli r0, r0, 0x28
    subfc r7, r7, r4
    subfe r5, r6, r3
    xoris r6, r5, 0x8000
    xoris r5, r8, 0x8000
    subfc r0, r0, r7
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_80203814
    li r29, 0x1
    b L_80203824
    L_80203814:
    li r0, 0x0
    stw r0, lbl_80365EF4(r0)
    li r29, 0x0
    stw r0, lbl_80365EF0(r0)
    L_80203824:
    lis r5, 0x8000
    stw r29, lbl_80365EE8(r0)
    lbz r0, 0x30e3(r5)
    clrlwi. r0, r0, 27
    beq L_802038D4
    mulli r10, r0, 0x3c
    lwz r0, 0xf8(r5)
    lwz r9, __OSStartTime+0x4(r0)
    lwz r8, __OSStartTime(r0)
    srwi r6, r0, 2
    srawi r0, r10, 31
    mullw r7, r0, r6
    mulhwu r0, r10, r6
    mullw r5, r10, r6
    addc r9, r9, r5
    li r31, 0x0
    add r7, r7, r0
    mullw r0, r10, r31
    add r0, r7, r0
    adde r8, r8, r0
    xoris r7, r8, 0x8000
    xoris r5, r3, 0x8000
    subfc r0, r4, r9
    subfe r5, r5, r7
    subfe r5, r7, r7
    neg. r5, r5
    beq L_802038D4
    subfc r4, r9, r4
    subfe r3, r8, r3
    li r5, 0x0
    bl fn_80226F90
    li r5, 0x0
    li r6, 0x2
    bl fn_80226F90
    li r0, 0x1
    and r4, r4, r0
    and r0, r3, r31
    xor r3, r4, r31
    xor r0, r0, r31
    or. r0, r3, r0
    bne L_802038D0
    li r29, 0x1
    b L_802038D4
    L_802038D0:
    li r29, 0x0
    L_802038D4:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802038FC(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_80337340@l
    stw r30, 0x10(r1)
    addi r30, r31, 0x40
    lwz r4, 0x40(r31)
    add r3, r31, r4
    subfic r5, r4, 0x40
    bl fn_8020395C
    stw r3, 0x4c(r31)
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    beq L_80203944
    li r0, 0x40
    stw r0, 0x0(r30)
    L_80203944:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020395C(...) {
    nofralloc
    mflr r0
    lis r6, fn_802038FC@ha
    stw r0, 0x4(r1)
    addi r0, r6, fn_802038FC@l
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r4, 0x0
    li r4, 0x1
    stw r30, 0x20(r1)
    addi r30, r5, 0x0
    mr r5, r0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    li r3, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_802039A8
    li r3, 0x0
    b L_80203A58
    L_802039A8:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_802039D0
    li r3, 0x0
    bl EXIUnlock
    li r3, 0x0
    b L_80203A58
    L_802039D0:
    slwi r31, r31, 6
    addi r0, r31, 0x100
    oris r0, r0, 0xa000
    stw r0, 0x14(r1)
    addi r4, r1, 0x14
    li r3, 0x0
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r31, r0, 5
    li r3, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r4, r29, 0x0
    addi r5, r30, 0x0
    or r31, r31, r0
    li r3, 0x0
    li r6, 0x1
    bl fn_80233560
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXIUnlock
    cntlzw r0, r31
    srwi r3, r0, 5
    L_80203A58:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void __OSInitSram(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    li r4, 0x40
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    li r31, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, Scb_80337340@l
    addi r3, r30, 0x0
    stw r31, 0x44(r30)
    stw r31, 0x48(r30)
    bl DCInvalidateRange
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80203AC4
    b L_80203B84
    L_80203AC4:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80203AE8
    li r3, 0x0
    bl EXIUnlock
    b L_80203B84
    L_80203AE8:
    lis r3, 0x2000
    addi r0, r3, 0x100
    stw r0, 0x8(r1)
    addi r4, r1, 0x8
    li r3, 0x0
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r31, r0, 5
    li r3, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r4, r30, 0x0
    or r31, r31, r0
    li r3, 0x0
    li r5, 0x40
    li r6, 0x0
    li r7, 0x0
    bl EXIDma
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXIUnlock
    cntlzw r0, r31
    srwi r31, r0, 5
    L_80203B84:
    stw r31, 0x4c(r30)
    li r0, 0x40
    stw r0, 0x40(r30)
    bl OSGetGbsMode
    bl OSSetGbsMode
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __OSLockSram(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, Scb_80337340@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80203BE8
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80203BF4
    L_80203BE8:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80203BF4:
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void __OSLockSramEx(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, Scb_80337340@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80203C44
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80203C54
    L_80203C44:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_80203C54:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80203C68(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    lis r3, Scb_80337340@ha
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r31, r3, Scb_80337340@l
    beq L_80203F7C
    cmplwi r4, 0x0
    bne L_80203E3C
    lbz r3, 0x13(r31)
    clrlwi r0, r3, 30
    cmplwi r0, 0x2
    ble L_80203CA8
    clrrwi r0, r3, 2
    stb r0, 0x13(r31)
    L_80203CA8:
    li r0, 0x0
    sth r0, 0x2(r31)
    addi r5, r31, 0x14
    addi r6, r31, 0xc
    addi r3, r5, 0x1
    sth r0, 0x0(r31)
    subf r3, r6, r3
    cmplw r6, r5
    srwi r3, r3, 1
    bge L_80203E3C
    srwi. r0, r3, 3
    mtctr r0
    beq L_80203E0C
    L_80203CDC:
    lhz r5, 0x0(r31)
    lhz r0, 0x0(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0x0(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0x2(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0x2(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0x4(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0x4(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0x6(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0x6(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0x8(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0x8(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0xa(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0xa(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0xc(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0xc(r6)
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    lhz r5, 0x0(r31)
    lhz r0, 0xe(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0xe(r6)
    addi r6, r6, 0x10
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    bdnz L_80203CDC
    andi. r3, r3, 0x7
    beq L_80203E3C
    L_80203E0C:
    mtctr r3
    L_80203E10:
    lhz r5, 0x0(r31)
    lhz r0, 0x0(r6)
    add r0, r5, r0
    sth r0, 0x0(r31)
    lhz r0, 0x0(r6)
    addi r6, r6, 0x2
    lhz r5, 0x2(r31)
    nor r0, r0, r0
    add r0, r5, r0
    sth r0, 0x2(r31)
    bdnz L_80203E10
    L_80203E3C:
    addi r30, r31, 0x40
    lwz r0, 0x40(r31)
    cmplw r4, r0
    bge L_80203E50
    stw r4, 0x0(r30)
    L_80203E50:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x14
    bgt L_80203E84
    addi r4, r31, 0x14
    lhz r3, 0x3c(r31)
    rlwinm r0, r3, 0, 17, 21
    cmplwi r0, 0x5000
    beq L_80203E7C
    rlwinm r0, r3, 0, 24, 25
    cmplwi r0, 0xc0
    bne L_80203E84
    L_80203E7C:
    li r0, 0x0
    sth r0, 0x28(r4)
    L_80203E84:
    lwz r29, 0x0(r30)
    lis r3, fn_802038FC@ha
    addi r5, r3, fn_802038FC@l
    subfic r27, r29, 0x40
    add r28, r31, r29
    li r3, 0x0
    li r4, 0x1
    bl EXILock
    cmpwi r3, 0x0
    bne L_80203EB4
    li r0, 0x0
    b L_80203F64
    L_80203EB4:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80203EDC
    li r3, 0x0
    bl EXIUnlock
    li r0, 0x0
    b L_80203F64
    L_80203EDC:
    slwi r3, r29, 6
    addi r0, r3, 0x100
    oris r0, r0, 0xa000
    stw r0, 0x10(r1)
    addi r4, r1, 0x10
    li r3, 0x0
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r29, r0, 5
    li r3, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r4, r28, 0x0
    addi r5, r27, 0x0
    or r29, r29, r0
    li r3, 0x0
    li r6, 0x1
    bl fn_80233560
    cntlzw r0, r3
    srwi r0, r0, 5
    or r29, r29, r0
    li r3, 0x0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r29, r29, r0
    li r3, 0x0
    bl EXIUnlock
    cntlzw r0, r29
    srwi r0, r0, 5
    L_80203F64:
    stw r0, 0x4c(r31)
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    beq L_80203F7C
    li r0, 0x40
    stw r0, 0x0(r30)
    L_80203F7C:
    li r0, 0x0
    stw r0, 0x48(r31)
    lwz r3, 0x44(r31)
    bl OSRestoreInterrupts
    lwz r3, 0x4c(r31)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void __OSUnlockSram(...) {
    nofralloc
    mflr r0
    li r4, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl fn_80203C68
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void __OSUnlockSramEx(...) {
    nofralloc
    mflr r0
    li r4, 0x14
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl fn_80203C68
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void __OSSyncSram(...) {
    nofralloc
    lis r3, Scb_80337340@ha
    addi r3, r3, Scb_80337340@l
    lwz r3, 0x4c(r3)
    blr
}

asm void fn_80203FFC(...) {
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
    bl DCInvalidateRange
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80204044
    li r3, 0x0
    b L_80204104
    L_80204044:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8020406C
    li r3, 0x0
    bl EXIUnlock
    li r3, 0x0
    b L_80204104
    L_8020406C:
    slwi r0, r31, 6
    stw r0, 0x14(r1)
    addi r4, r1, 0x14
    li r3, 0x0
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r31, r0, 5
    li r3, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r4, r29, 0x0
    addi r5, r30, 0x0
    or r31, r31, r0
    li r3, 0x0
    li r6, 0x0
    li r7, 0x0
    bl EXIDma
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or r31, r31, r0
    li r3, 0x0
    bl EXIUnlock
    cntlzw r0, r31
    srwi r3, r0, 5
    L_80204104:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80204120(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, Scb_80337340@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80204158
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80204164
    L_80204158:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80204164:
    lbz r0, 0x13(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80204178
    li r31, 0x1
    b L_8020417C
    L_80204178:
    li r31, 0x0
    L_8020417C:
    li r3, 0x0
    li r4, 0x0
    bl fn_80203C68
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802041A0(...) {
    nofralloc
    mflr r0
    lis r4, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_80337340@l
    stw r30, 0x18(r1)
    clrlslwi r30, r3, 31, 2
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_802041E0
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_802041EC
    L_802041E0:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_802041EC:
    lbz r3, 0x13(r31)
    rlwinm r0, r3, 0, 29, 29
    cmplw r30, r0
    bne L_8020420C
    li r3, 0x0
    li r4, 0x0
    bl fn_80203C68
    b L_8020422C
    L_8020420C:
    rlwinm r0, r3, 0, 30, 28
    stb r0, 0x13(r31)
    li r3, 0x1
    li r4, 0x0
    lbz r0, 0x13(r31)
    or r0, r0, r30
    stb r0, 0x13(r31)
    bl fn_80203C68
    L_8020422C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80204244(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_80337340@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_8020427C
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80204288
    L_8020427C:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80204288:
    lbz r0, 0x13(r31)
    li r3, 0x0
    li r4, 0x0
    extrwi r31, r0, 1, 24
    bl fn_80203C68
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802042B4(...) {
    nofralloc
    mflr r0
    lis r4, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_80337340@l
    stw r30, 0x18(r1)
    clrlslwi r30, r3, 31, 7
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_802042F4
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80204300
    L_802042F4:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80204300:
    lbz r3, 0x13(r31)
    rlwinm r0, r3, 0, 24, 24
    cmplw r30, r0
    bne L_80204320
    li r3, 0x0
    li r4, 0x0
    bl fn_80203C68
    b L_80204340
    L_80204320:
    rlwinm r0, r3, 0, 25, 23
    stb r0, 0x13(r31)
    li r3, 0x1
    li r4, 0x0
    lbz r0, 0x13(r31)
    or r0, r0, r30
    stb r0, 0x13(r31)
    bl fn_80203C68
    L_80204340:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80204358(...) {
    nofralloc
    mflr r0
    lis r4, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_80337340@l
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80204398
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802043A8
    L_80204398:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_802043A8:
    slwi r0, r30, 1
    add r3, r3, r0
    lhz r31, 0x1c(r3)
    li r3, 0x0
    li r4, 0x14
    bl fn_80203C68
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802043DC(...) {
    nofralloc
    mflr r0
    lis r5, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r5, Scb_80337340@l
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80204424
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80204434
    L_80204424:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_80204434:
    slwi r0, r29, 1
    add r4, r3, r0
    lhzu r3, 0x1c(r4)
    clrlwi r0, r30, 16
    cmplw r3, r0
    beq L_80204460
    sth r30, 0x0(r4)
    li r3, 0x1
    li r4, 0x14
    bl fn_80203C68
    b L_8020446C
    L_80204460:
    li r3, 0x0
    li r4, 0x14
    bl fn_80203C68
    L_8020446C:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void OSGetGbsMode(...) {
    nofralloc
    mflr r0
    lis r3, Scb_80337340@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_80337340@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_802044C0
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802044D0
    L_802044C0:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_802044D0:
    lhz r31, 0x28(r3)
    li r3, 0x0
    li r4, 0x14
    bl fn_80203C68
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSSetGbsMode(...) {
    nofralloc
    mflr r0
    clrlwi r4, r3, 16
    stw r0, 0x4(r1)
    rlwinm r0, r3, 0, 17, 21
    cmplwi r0, 0x5000
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    lis r3, Scb_80337340@ha
    addi r31, r3, Scb_80337340@l
    beq L_80204534
    rlwinm r0, r4, 0, 24, 25
    cmplwi r0, 0xc0
    bne L_80204538
    L_80204534:
    li r30, 0x0
    L_80204538:
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r5, r31, 0x48
    cmpwi r0, 0x0
    beq L_80204558
    bl OSRestoreInterrupts
    li r4, 0x0
    b L_80204568
    L_80204558:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r4, r31, 0x14
    stw r0, 0x0(r5)
    L_80204568:
    lhz r0, 0x28(r4)
    clrlwi r3, r30, 16
    cmplw r3, r0
    bne L_80204588
    li r3, 0x0
    li r4, 0x14
    bl fn_80203C68
    b L_80204598
    L_80204588:
    sth r30, 0x28(r4)
    li r3, 0x1
    li r4, 0x14
    bl fn_80203C68
    L_80204598:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802045B0(...) {
    nofralloc
    entry __OSSystemCallVectorStart
    mfspr r9, 1008
    ori r10, r9, 0x8
    mtspr 1008, r10
    isync
    sync
    mtspr 1008, r9
    rfi
    entry __OSSystemCallVectorEnd
    nop
}

asm void __OSInitSystemCall(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    lis r5, 0x8000
    lis r4, __OSSystemCallVectorStart@ha
    lis r3, __OSSystemCallVectorEnd@ha
    addi r31, r5, 0xc00
    addi r0, r3, __OSSystemCallVectorEnd@l
    addi r4, r4, __OSSystemCallVectorStart@l
    mr r3, r31
    subf r5, r4, r0
    bl memcpy
    mr r3, r31
    li r4, 0x100
    bl DCFlushRangeNoSync
    sync
    mr r3, r31
    li r4, 0x100
    bl ICInvalidateRange
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80204634(...) {
    nofralloc
    blr
}

asm void __OSThreadInit(...) {
    nofralloc
    mflr r0
    lis r3, RunQueue_80337398@ha
    stw r0, 0x4(r1)
    li r0, 0x2
    li r4, 0x10
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    li r29, 0x0
    stw r28, 0x8(r1)
    addi r28, r3, RunQueue_80337398@l
    addi r31, r28, 0x418
    sth r0, 0x6e0(r28)
    li r0, 0x1
    addi r3, r31, 0x2e8
    sth r0, 0x6e2(r28)
    li r0, -0x1
    stw r4, 0x6ec(r28)
    stw r4, 0x6e8(r28)
    stw r29, 0x6e4(r28)
    stw r0, 0x6f0(r28)
    stw r29, 0x708(r28)
    bl OSInitThreadQueue
    stw r29, 0x710(r28)
    lis r30, 0x8000
    addi r3, r31, 0x0
    stw r29, 0x70c(r28)
    stw r31, 0xd8(r30)
    bl OSClearContext
    mr r3, r31
    bl OSSetCurrentContext
    lis r3, _stack_addr@ha
    addi r0, r3, _stack_addr@l
    lis r3, _stack_end@ha
    stw r0, 0x71c(r28)
    addi r0, r3, _stack_end@l
    stw r0, 0x720(r28)
    lis r3, 0xdeae
    subi r0, r3, 0x4542
    lwz r3, 0x720(r28)
    mr r4, r31
    stw r0, 0x0(r3)
    lwz r12, SwitchThreadCallback_80364950(r0)
    lwz r3, 0xe4(r30)
    mtlr r12
    blrl
    stw r31, 0xe4(r30)
    li r3, 0x0
    bl OSClearStack
    stw r29, RunQueueBits_80365F00(r0)
    li r30, 0x0
    slwi r0, r30, 3
    stw r29, RunQueueHint_80365F04(r0)
    add r29, r28, r0
    L_80204714:
    mr r3, r29
    bl OSInitThreadQueue
    addi r30, r30, 0x1
    cmpwi r30, 0x1f
    addi r29, r29, 0x8
    ble L_80204714
    lis r30, 0x8000
    addi r3, r30, 0xdc
    bl OSInitThreadQueue
    addi r4, r30, 0xdc
    lwzu r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80204750
    stw r31, 0xdc(r30)
    b L_80204754
    L_80204750:
    stw r31, 0x2fc(r3)
    L_80204754:
    stw r3, 0x300(r31)
    li r30, 0x0
    addi r3, r28, 0x730
    stw r30, 0x2fc(r31)
    stw r31, 0x0(r4)
    bl OSClearContext
    stw r30, Reschedule_80365F08(r0)
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    lwz r28, 0x8(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSInitThreadQueue(...) {
    nofralloc
    li r0, 0x0
    stw r0, 0x4(r3)
    stw r0, 0x0(r3)
    blr
}

asm void fn_802047A0(...) {
    nofralloc
    lis r3, 0x8000
    lwz r3, 0xe4(r3)
    blr
}

asm void OSDisableScheduler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    lwz r4, Reschedule_80365F08(r0)
    addi r0, r4, 0x1
    stw r0, Reschedule_80365F08(r0)
    mr r31, r4
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void OSEnableScheduler(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    lwz r4, Reschedule_80365F08(r0)
    subi r0, r4, 0x1
    stw r0, Reschedule_80365F08(r0)
    mr r31, r4
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_8020482C(...) {
    nofralloc
    lwz r4, 0x2e0(r3)
    lwz r5, 0x2dc(r3)
    cmplwi r4, 0x0
    lwz r6, 0x2e4(r3)
    bne L_80204848
    stw r6, 0x4(r5)
    b L_8020484C
    L_80204848:
    stw r6, 0x2e4(r4)
    L_8020484C:
    cmplwi r6, 0x0
    bne L_8020485C
    stw r4, 0x0(r5)
    b L_80204860
    L_8020485C:
    stw r4, 0x2e0(r6)
    L_80204860:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_80204888
    lwz r0, 0x2d0(r3)
    li r4, 0x1
    lwz r5, RunQueueBits_80365F00(r0)
    subfic r0, r0, 0x1f
    slw r0, r4, r0
    andc r0, r5, r0
    stw r0, RunQueueBits_80365F00(r0)
    L_80204888:
    li r0, 0x0
    stw r0, 0x2dc(r3)
    blr
}

asm void fn_80204894(...) {
    nofralloc
    lwz r4, 0x2d4(r3)
    lwz r5, 0x2f4(r3)
    b L_802048C0
    L_802048A0:
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L_802048BC
    lwz r0, 0x2d0(r3)
    cmpw r0, r4
    bge L_802048BC
    mr r4, r0
    L_802048BC:
    lwz r5, 0x10(r5)
    L_802048C0:
    cmplwi r5, 0x0
    bne L_802048A0
    mr r3, r4
    blr
}

asm void fn_802048D0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr r31, r3
    stw r30, 0x10(r1)
    addi r30, r4, 0x0
    lhz r0, 0x2c8(r3)
    cmpwi r0, 0x3
    beq L_80204A74
    bge L_8020490C
    cmpwi r0, 0x1
    beq L_80204918
    bge L_80204A68
    b L_80204A74
    L_8020490C:
    cmpwi r0, 0x5
    bge L_80204A74
    b L_80204990
    L_80204918:
    mr r3, r31
    bl fn_8020482C
    stw r30, 0x2d0(r31)
    lis r3, RunQueue_80337398@ha
    addi r0, r3, RunQueue_80337398@l
    lwz r3, 0x2d0(r31)
    slwi r3, r3, 3
    add r0, r0, r3
    stw r0, 0x2dc(r31)
    lwz r4, 0x2dc(r31)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80204954
    stw r31, 0x0(r4)
    b L_80204958
    L_80204954:
    stw r31, 0x2e0(r3)
    L_80204958:
    stw r3, 0x2e4(r31)
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x2e0(r31)
    lwz r4, 0x2dc(r31)
    stw r31, 0x4(r4)
    lwz r0, 0x2d0(r31)
    lwz r4, RunQueueBits_80365F00(r0)
    subfic r0, r0, 0x1f
    slw r0, r3, r0
    or r0, r4, r0
    stw r0, RunQueueBits_80365F00(r0)
    stw r3, RunQueueHint_80365F04(r0)
    b L_80204A74
    L_80204990:
    lwz r4, 0x2e0(r31)
    lwz r5, 0x2e4(r31)
    cmplwi r4, 0x0
    bne L_802049AC
    lwz r3, 0x2dc(r31)
    stw r5, 0x4(r3)
    b L_802049B0
    L_802049AC:
    stw r5, 0x2e4(r4)
    L_802049B0:
    cmplwi r5, 0x0
    bne L_802049C4
    lwz r3, 0x2dc(r31)
    stw r4, 0x0(r3)
    b L_802049C8
    L_802049C4:
    stw r4, 0x2e0(r5)
    L_802049C8:
    stw r30, 0x2d0(r31)
    lwz r4, 0x2dc(r31)
    lwz r5, 0x0(r4)
    b L_802049DC
    L_802049D8:
    lwz r5, 0x2e0(r5)
    L_802049DC:
    cmplwi r5, 0x0
    beq L_802049F4
    lwz r3, 0x2d0(r5)
    lwz r0, 0x2d0(r31)
    cmpw r3, r0
    ble L_802049D8
    L_802049F4:
    cmplwi r5, 0x0
    bne L_80204A2C
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80204A10
    stw r31, 0x0(r4)
    b L_80204A14
    L_80204A10:
    stw r31, 0x2e0(r3)
    L_80204A14:
    stw r3, 0x2e4(r31)
    li r0, 0x0
    stw r0, 0x2e0(r31)
    lwz r3, 0x2dc(r31)
    stw r31, 0x4(r3)
    b L_80204A54
    L_80204A2C:
    stw r5, 0x2e0(r31)
    lwz r3, 0x2e4(r5)
    stw r31, 0x2e4(r5)
    cmplwi r3, 0x0
    stw r3, 0x2e4(r31)
    bne L_80204A50
    lwz r3, 0x2dc(r31)
    stw r31, 0x0(r3)
    b L_80204A54
    L_80204A50:
    stw r31, 0x2e0(r3)
    L_80204A54:
    lwz r3, 0x2f0(r31)
    cmplwi r3, 0x0
    beq L_80204A74
    lwz r3, 0x8(r3)
    b L_80204A78
    L_80204A68:
    li r0, 0x1
    stw r0, RunQueueHint_80365F04(r0)
    stw r30, 0x2d0(r31)
    L_80204A74:
    li r3, 0x0
    L_80204A78:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void SelectThread(...) {
    nofralloc
    mflr r0
    lis r4, RunQueue_80337398@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, RunQueue_80337398@l
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    lwz r0, Reschedule_80365F08(r0)
    cmpwi r0, 0x0
    ble L_80204AC4
    li r3, 0x0
    b L_80204CA0
    L_80204AC4:
    bl fn_80200344
    lis r4, 0x8000
    lwz r6, 0xe4(r4)
    cmplw r3, r6
    addi r3, r6, 0x0
    beq L_80204AE4
    li r3, 0x0
    b L_80204CA0
    L_80204AE4:
    cmplwi r6, 0x0
    beq L_80204BA4
    lhz r0, 0x2c8(r6)
    cmplwi r0, 0x2
    bne L_80204B84
    cmpwi r30, 0x0
    bne L_80204B1C
    lwz r4, RunQueueBits_80365F00(r0)
    lwz r0, 0x2d0(r6)
    cntlzw r4, r4
    cmpw r0, r4
    bgt L_80204B1C
    li r3, 0x0
    b L_80204CA0
    L_80204B1C:
    li r0, 0x1
    sth r0, 0x2c8(r6)
    lwz r0, 0x2d0(r6)
    slwi r0, r0, 3
    add r0, r31, r0
    stw r0, 0x2dc(r6)
    lwz r5, 0x2dc(r6)
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    bne L_80204B4C
    stw r6, 0x0(r5)
    b L_80204B50
    L_80204B4C:
    stw r6, 0x2e0(r4)
    L_80204B50:
    stw r4, 0x2e4(r6)
    li r0, 0x0
    li r4, 0x1
    stw r0, 0x2e0(r6)
    lwz r5, 0x2dc(r6)
    stw r6, 0x4(r5)
    lwz r0, 0x2d0(r6)
    lwz r5, RunQueueBits_80365F00(r0)
    subfic r0, r0, 0x1f
    slw r0, r4, r0
    or r0, r5, r0
    stw r0, RunQueueBits_80365F00(r0)
    stw r4, RunQueueHint_80365F04(r0)
    L_80204B84:
    lhz r0, 0x1a2(r6)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80204BA4
    bl fn_80200350
    cmplwi r3, 0x0
    beq L_80204BA4
    li r3, 0x0
    b L_80204CA0
    L_80204BA4:
    lwz r0, RunQueueBits_80365F00(r0)
    cmplwi r0, 0x0
    bne L_80204C00
    lwz r12, SwitchThreadCallback_80364950(r0)
    lis r30, 0x8000
    lwz r3, 0xe4(r30)
    li r4, 0x0
    mtlr r12
    blrl
    li r0, 0x0
    stw r0, 0xe4(r30)
    addi r3, r31, 0x730
    bl OSSetCurrentContext
    L_80204BD8:
    bl OSEnableInterrupts
    L_80204BDC:
    lwz r0, RunQueueBits_80365F00(r0)
    cmplwi r0, 0x0
    beq L_80204BDC
    bl OSDisableInterrupts
    lwz r0, RunQueueBits_80365F00(r0)
    cmplwi r0, 0x0
    beq L_80204BD8
    addi r3, r31, 0x730
    bl OSClearContext
    L_80204C00:
    li r3, 0x0
    stw r3, RunQueueHint_80365F04(r0)
    lwz r0, RunQueueBits_80365F00(r0)
    cntlzw r7, r0
    slwi r0, r7, 3
    add r4, r31, r0
    lwz r5, 0x0(r4)
    lwz r6, 0x2e0(r5)
    addi r30, r5, 0x0
    cmplwi r6, 0x0
    bne L_80204C34
    stw r3, 0x4(r4)
    b L_80204C38
    L_80204C34:
    stw r3, 0x2e4(r6)
    L_80204C38:
    stw r6, 0x0(r4)
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_80204C60
    subfic r0, r7, 0x1f
    lwz r4, RunQueueBits_80365F00(r0)
    li r3, 0x1
    slw r0, r3, r0
    andc r0, r4, r0
    stw r0, RunQueueBits_80365F00(r0)
    L_80204C60:
    li r0, 0x0
    stw r0, 0x2dc(r30)
    li r0, 0x2
    lis r31, 0x8000
    sth r0, 0x2c8(r30)
    mr r4, r30
    lwz r12, SwitchThreadCallback_80364950(r0)
    lwz r3, 0xe4(r31)
    mtlr r12
    blrl
    stw r30, 0xe4(r31)
    mr r3, r30
    bl OSSetCurrentContext
    mr r3, r30
    bl OSLoadContext
    mr r3, r30
    L_80204CA0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void __OSReschedule(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_80204CD8
    li r3, 0x0
    bl SelectThread
    L_80204CD8:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80204CE8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    addi r31, r3, 0x0
    li r3, 0x1
    bl SelectThread
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80204D24(...) {
    nofralloc
    mflr r0
    cmpwi r8, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x50(r1)
    stmw r27, 0x3c(r1)
    addi r31, r3, 0x0
    addi r27, r5, 0x0
    addi r28, r6, 0x0
    addi r29, r7, 0x0
    blt L_80204D54
    cmpwi r8, 0x1f
    ble L_80204D5C
    L_80204D54:
    li r3, 0x0
    b L_80204EF8
    L_80204D5C:
    li r6, 0x1
    sth r6, 0x2c8(r31)
    clrlwi r0, r9, 31
    clrrwi r7, r28, 3
    sth r0, 0x2ca(r31)
    li r0, -0x1
    li r30, 0x0
    stw r8, 0x2d4(r31)
    addi r3, r31, 0x0
    subi r5, r7, 0x8
    stw r8, 0x2d0(r31)
    stw r6, 0x2cc(r31)
    stw r0, 0x2d8(r31)
    stw r30, 0x2f0(r31)
    stw r30, 0x2ec(r31)
    stw r30, 0x2e8(r31)
    stw r30, 0x2f8(r31)
    stw r30, 0x2f4(r31)
    stw r30, -0x8(r7)
    stw r30, -0x4(r7)
    bl fn_802004D4
    lis r3, fn_80204F0C@ha
    addi r0, r3, fn_80204F0C@l
    stw r0, 0x84(r31)
    lis r3, 0xdeae
    subf r4, r29, r28
    stw r27, 0xc(r31)
    subi r0, r3, 0x4542
    stw r28, 0x304(r31)
    stw r4, 0x308(r31)
    lwz r3, 0x308(r31)
    stw r0, 0x0(r3)
    stw r30, 0x30c(r31)
    stw r30, 0x310(r31)
    stw r30, 0x314(r31)
    bl OSDisableInterrupts
    lis r4, __OSErrorTable@ha
    addi r4, r4, __OSErrorTable@l
    lwz r0, 0x40(r4)
    cmplwi r0, 0x0
    beq L_80204EC0
    lwz r4, 0x19c(r31)
    li r0, 0x4
    mtctr r0
    addi r5, r31, 0x0
    ori r0, r4, 0x900
    stw r0, 0x19c(r31)
    lhz r0, 0x1a2(r31)
    ori r0, r0, 0x1
    sth r0, 0x1a2(r31)
    lwz r0, lbl_80364938(r0)
    rlwinm r0, r0, 0, 24, 28
    ori r0, r0, 0x4
    stw r0, 0x194(r31)
    L_80204E34:
    li r0, -0x1
    stw r0, 0x94(r5)
    stw r0, 0x90(r5)
    stw r0, 0x1cc(r5)
    stw r0, 0x1c8(r5)
    stw r0, 0x9c(r5)
    stw r0, 0x98(r5)
    stw r0, 0x1d4(r5)
    stw r0, 0x1d0(r5)
    stw r0, 0xa4(r5)
    stw r0, 0xa0(r5)
    stw r0, 0x1dc(r5)
    stw r0, 0x1d8(r5)
    stw r0, 0xac(r5)
    stw r0, 0xa8(r5)
    stw r0, 0x1e4(r5)
    stw r0, 0x1e0(r5)
    stw r0, 0xb4(r5)
    stw r0, 0xb0(r5)
    stw r0, 0x1ec(r5)
    stw r0, 0x1e8(r5)
    stw r0, 0xbc(r5)
    stw r0, 0xb8(r5)
    stw r0, 0x1f4(r5)
    stw r0, 0x1f0(r5)
    stw r0, 0xc4(r5)
    stw r0, 0xc0(r5)
    stw r0, 0x1fc(r5)
    stw r0, 0x1f8(r5)
    stw r0, 0xcc(r5)
    stw r0, 0xc8(r5)
    stw r0, 0x204(r5)
    stw r0, 0x200(r5)
    addi r5, r5, 0x40
    bdnz L_80204E34
    L_80204EC0:
    lis r4, 0x8000
    addi r5, r4, 0xdc
    lwzu r6, 0x4(r5)
    cmplwi r6, 0x0
    bne L_80204EDC
    stw r31, 0xdc(r4)
    b L_80204EE0
    L_80204EDC:
    stw r31, 0x2fc(r6)
    L_80204EE0:
    stw r6, 0x300(r31)
    li r0, 0x0
    stw r0, 0x2fc(r31)
    stw r31, 0x0(r5)
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80204EF8:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}

asm void fn_80204F0C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    bl OSDisableInterrupts
    lis r31, 0x8000
    lwz r30, 0xe4(r31)
    addi r29, r3, 0x0
    addi r3, r30, 0x0
    bl OSClearContext
    lhz r0, 0x2ca(r30)
    clrlwi. r0, r0, 31
    beq L_80204F90
    lwz r4, 0x2fc(r30)
    lwz r5, 0x300(r30)
    cmplwi r4, 0x0
    bne L_80204F68
    stw r5, 0xe0(r31)
    b L_80204F6C
    L_80204F68:
    stw r5, 0x300(r4)
    L_80204F6C:
    cmplwi r5, 0x0
    bne L_80204F80
    lis r3, 0x8000
    stw r4, 0xdc(r3)
    b L_80204F84
    L_80204F80:
    stw r4, 0x2fc(r5)
    L_80204F84:
    li r0, 0x0
    sth r0, 0x2c8(r30)
    b L_80204F9C
    L_80204F90:
    li r0, 0x8
    sth r0, 0x2c8(r30)
    stw r28, 0x2d8(r30)
    L_80204F9C:
    mr r3, r30
    bl fn_80202FF8
    addi r3, r30, 0x2e8
    bl fn_80205690
    li r0, 0x1
    stw r0, RunQueueHint_80365F04(r0)
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_80204FC8
    li r3, 0x0
    bl SelectThread
    L_80204FC8:
    mr r3, r29
    bl OSRestoreInterrupts
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80204FF0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl OSDisableInterrupts
    lhz r0, 0x2c8(r30)
    addi r31, r3, 0x0
    cmpwi r0, 0x3
    beq L_802050F8
    bge L_80205034
    cmpwi r0, 0x1
    beq L_80205040
    bge L_80205058
    b L_802050F8
    L_80205034:
    cmpwi r0, 0x5
    bge L_802050F8
    b L_80205064
    L_80205040:
    lwz r0, 0x2cc(r30)
    cmpwi r0, 0x0
    bgt L_80205104
    mr r3, r30
    bl fn_8020482C
    b L_80205104
    L_80205058:
    li r0, 0x1
    stw r0, RunQueueHint_80365F04(r0)
    b L_80205104
    L_80205064:
    lwz r4, 0x2e0(r30)
    lwz r5, 0x2e4(r30)
    cmplwi r4, 0x0
    bne L_80205080
    lwz r3, 0x2dc(r30)
    stw r5, 0x4(r3)
    b L_80205084
    L_80205080:
    stw r5, 0x2e4(r4)
    L_80205084:
    cmplwi r5, 0x0
    bne L_80205098
    lwz r3, 0x2dc(r30)
    stw r4, 0x0(r3)
    b L_8020509C
    L_80205098:
    stw r4, 0x2e0(r5)
    L_8020509C:
    li r0, 0x0
    stw r0, 0x2dc(r30)
    lwz r0, 0x2cc(r30)
    cmpwi r0, 0x0
    bgt L_80205104
    lwz r3, 0x2f0(r30)
    cmplwi r3, 0x0
    beq L_80205104
    lwz r29, 0x8(r3)
    L_802050C0:
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bgt L_80205104
    mr r3, r29
    bl fn_80204894
    lwz r0, 0x2d0(r29)
    addi r4, r3, 0x0
    cmpw r0, r4
    beq L_80205104
    mr r3, r29
    bl fn_802048D0
    mr. r29, r3
    bne L_802050C0
    b L_80205104
    L_802050F8:
    mr r3, r31
    bl OSRestoreInterrupts
    b L_80205190
    L_80205104:
    mr r3, r30
    bl OSClearContext
    lhz r0, 0x2ca(r30)
    clrlwi. r0, r0, 31
    beq L_8020515C
    lwz r4, 0x2fc(r30)
    lwz r5, 0x300(r30)
    cmplwi r4, 0x0
    bne L_80205134
    lis r3, 0x8000
    stw r5, 0xe0(r3)
    b L_80205138
    L_80205134:
    stw r5, 0x300(r4)
    L_80205138:
    cmplwi r5, 0x0
    bne L_8020514C
    lis r3, 0x8000
    stw r4, 0xdc(r3)
    b L_80205150
    L_8020514C:
    stw r4, 0x2fc(r5)
    L_80205150:
    li r0, 0x0
    sth r0, 0x2c8(r30)
    b L_80205164
    L_8020515C:
    li r0, 0x8
    sth r0, 0x2c8(r30)
    L_80205164:
    mr r3, r30
    bl fn_80202FF8
    addi r3, r30, 0x2e8
    bl fn_80205690
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_80205188
    li r3, 0x0
    bl SelectThread
    L_80205188:
    mr r3, r31
    bl OSRestoreInterrupts
    L_80205190:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802051AC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    mr r29, r3
    bl OSDisableInterrupts
    lwz r4, 0x2cc(r29)
    addi r31, r3, 0x0
    subi r0, r4, 0x1
    stw r0, 0x2cc(r29)
    mr r30, r4
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bge L_802051F8
    li r0, 0x0
    stw r0, 0x2cc(r29)
    b L_8020540C
    L_802051F8:
    bne L_8020540C
    lhz r0, 0x2c8(r29)
    cmpwi r0, 0x4
    beq L_802052BC
    bge L_802053F8
    cmpwi r0, 0x1
    beq L_80205218
    b L_802053F8
    L_80205218:
    lwz r0, 0x2d4(r29)
    lwz r3, 0x2f4(r29)
    b L_80205244
    L_80205224:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_80205240
    lwz r4, 0x2d0(r4)
    cmpw r4, r0
    bge L_80205240
    mr r0, r4
    L_80205240:
    lwz r3, 0x10(r3)
    L_80205244:
    cmplwi r3, 0x0
    bne L_80205224
    stw r0, 0x2d0(r29)
    lis r3, RunQueue_80337398@ha
    addi r0, r3, RunQueue_80337398@l
    lwz r3, 0x2d0(r29)
    slwi r3, r3, 3
    add r0, r0, r3
    stw r0, 0x2dc(r29)
    lwz r4, 0x2dc(r29)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80205280
    stw r29, 0x0(r4)
    b L_80205284
    L_80205280:
    stw r29, 0x2e0(r3)
    L_80205284:
    stw r3, 0x2e4(r29)
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x2e0(r29)
    lwz r4, 0x2dc(r29)
    stw r29, 0x4(r4)
    lwz r0, 0x2d0(r29)
    lwz r4, RunQueueBits_80365F00(r0)
    subfic r0, r0, 0x1f
    slw r0, r3, r0
    or r0, r4, r0
    stw r0, RunQueueBits_80365F00(r0)
    stw r3, RunQueueHint_80365F04(r0)
    b L_802053F8
    L_802052BC:
    lwz r4, 0x2e0(r29)
    lwz r5, 0x2e4(r29)
    cmplwi r4, 0x0
    bne L_802052D8
    lwz r3, 0x2dc(r29)
    stw r5, 0x4(r3)
    b L_802052DC
    L_802052D8:
    stw r5, 0x2e4(r4)
    L_802052DC:
    cmplwi r5, 0x0
    bne L_802052F0
    lwz r3, 0x2dc(r29)
    stw r4, 0x0(r3)
    b L_802052F4
    L_802052F0:
    stw r4, 0x2e0(r5)
    L_802052F4:
    lwz r0, 0x2d4(r29)
    lwz r3, 0x2f4(r29)
    b L_80205320
    L_80205300:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_8020531C
    lwz r4, 0x2d0(r4)
    cmpw r4, r0
    bge L_8020531C
    mr r0, r4
    L_8020531C:
    lwz r3, 0x10(r3)
    L_80205320:
    cmplwi r3, 0x0
    bne L_80205300
    stw r0, 0x2d0(r29)
    lwz r4, 0x2dc(r29)
    lwz r5, 0x0(r4)
    b L_8020533C
    L_80205338:
    lwz r5, 0x2e0(r5)
    L_8020533C:
    cmplwi r5, 0x0
    beq L_80205354
    lwz r3, 0x2d0(r5)
    lwz r0, 0x2d0(r29)
    cmpw r3, r0
    ble L_80205338
    L_80205354:
    cmplwi r5, 0x0
    bne L_8020538C
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80205370
    stw r29, 0x0(r4)
    b L_80205374
    L_80205370:
    stw r29, 0x2e0(r3)
    L_80205374:
    stw r3, 0x2e4(r29)
    li r0, 0x0
    stw r0, 0x2e0(r29)
    lwz r3, 0x2dc(r29)
    stw r29, 0x4(r3)
    b L_802053B4
    L_8020538C:
    stw r5, 0x2e0(r29)
    lwz r3, 0x2e4(r5)
    stw r29, 0x2e4(r5)
    cmplwi r3, 0x0
    stw r3, 0x2e4(r29)
    bne L_802053B0
    lwz r3, 0x2dc(r29)
    stw r29, 0x0(r3)
    b L_802053B4
    L_802053B0:
    stw r29, 0x2e0(r3)
    L_802053B4:
    lwz r3, 0x2f0(r29)
    cmplwi r3, 0x0
    beq L_802053F8
    lwz r29, 0x8(r3)
    L_802053C4:
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bgt L_802053F8
    mr r3, r29
    bl fn_80204894
    lwz r0, 0x2d0(r29)
    addi r4, r3, 0x0
    cmpw r0, r4
    beq L_802053F8
    mr r3, r29
    bl fn_802048D0
    mr. r29, r3
    bne L_802053C4
    L_802053F8:
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_8020540C
    li r3, 0x0
    bl SelectThread
    L_8020540C:
    mr r3, r31
    bl OSRestoreInterrupts
    mr r3, r30
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80205434(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl OSDisableInterrupts
    lwz r4, 0x2cc(r29)
    addi r31, r3, 0x0
    addi r0, r4, 0x1
    mr. r30, r4
    stw r0, 0x2cc(r29)
    bne L_8020557C
    lhz r0, 0x2c8(r29)
    cmpwi r0, 0x3
    beq L_80205568
    bge L_8020548C
    cmpwi r0, 0x1
    beq L_802054A8
    bge L_80205498
    b L_80205568
    L_8020548C:
    cmpwi r0, 0x5
    bge L_80205568
    b L_802054B4
    L_80205498:
    li r0, 0x1
    stw r0, RunQueueHint_80365F04(r0)
    sth r0, 0x2c8(r29)
    b L_80205568
    L_802054A8:
    mr r3, r29
    bl fn_8020482C
    b L_80205568
    L_802054B4:
    lwz r4, 0x2e0(r29)
    lwz r5, 0x2e4(r29)
    cmplwi r4, 0x0
    bne L_802054D0
    lwz r3, 0x2dc(r29)
    stw r5, 0x4(r3)
    b L_802054D4
    L_802054D0:
    stw r5, 0x2e4(r4)
    L_802054D4:
    cmplwi r5, 0x0
    bne L_802054E8
    lwz r3, 0x2dc(r29)
    stw r4, 0x0(r3)
    b L_802054EC
    L_802054E8:
    stw r4, 0x2e0(r5)
    L_802054EC:
    li r0, 0x20
    stw r0, 0x2d0(r29)
    lwz r4, 0x2dc(r29)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_8020550C
    stw r29, 0x0(r4)
    b L_80205510
    L_8020550C:
    stw r29, 0x2e0(r3)
    L_80205510:
    stw r3, 0x2e4(r29)
    li r0, 0x0
    stw r0, 0x2e0(r29)
    lwz r3, 0x2dc(r29)
    stw r29, 0x4(r3)
    lwz r3, 0x2f0(r29)
    cmplwi r3, 0x0
    beq L_80205568
    lwz r29, 0x8(r3)
    L_80205534:
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bgt L_80205568
    mr r3, r29
    bl fn_80204894
    lwz r0, 0x2d0(r29)
    addi r4, r3, 0x0
    cmpw r0, r4
    beq L_80205568
    mr r3, r29
    bl fn_802048D0
    mr. r29, r3
    bne L_80205534
    L_80205568:
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_8020557C
    li r3, 0x0
    bl SelectThread
    L_8020557C:
    mr r3, r31
    bl OSRestoreInterrupts
    mr r3, r30
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802055A4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, 0x8000
    lwz r4, 0xe4(r4)
    li r0, 0x4
    mr r31, r3
    sth r0, 0x2c8(r4)
    stw r30, 0x2dc(r4)
    lwz r5, 0x0(r30)
    b L_802055E4
    L_802055E0:
    lwz r5, 0x2e0(r5)
    L_802055E4:
    cmplwi r5, 0x0
    beq L_802055FC
    lwz r3, 0x2d0(r5)
    lwz r0, 0x2d0(r4)
    cmpw r3, r0
    ble L_802055E0
    L_802055FC:
    cmplwi r5, 0x0
    bne L_80205630
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    bne L_80205618
    stw r4, 0x0(r30)
    b L_8020561C
    L_80205618:
    stw r4, 0x2e0(r3)
    L_8020561C:
    stw r3, 0x2e4(r4)
    li r0, 0x0
    stw r0, 0x2e0(r4)
    stw r4, 0x4(r30)
    b L_80205654
    L_80205630:
    stw r5, 0x2e0(r4)
    lwz r3, 0x2e4(r5)
    stw r4, 0x2e4(r5)
    cmplwi r3, 0x0
    stw r3, 0x2e4(r4)
    bne L_80205650
    stw r4, 0x0(r30)
    b L_80205654
    L_80205650:
    stw r4, 0x2e0(r3)
    L_80205654:
    li r0, 0x1
    stw r0, RunQueueHint_80365F04(r0)
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_80205670
    li r3, 0x0
    bl SelectThread
    L_80205670:
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80205690(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, RunQueue_80337398@ha
    addi r31, r3, 0x0
    addi r5, r4, RunQueue_80337398@l
    b L_80205754
    L_802056BC:
    lwz r3, 0x2e0(r6)
    cmplwi r3, 0x0
    bne L_802056D4
    li r0, 0x0
    stw r0, 0x4(r30)
    b L_802056DC
    L_802056D4:
    li r0, 0x0
    stw r0, 0x2e4(r3)
    L_802056DC:
    stw r3, 0x0(r30)
    li r0, 0x1
    sth r0, 0x2c8(r6)
    lwz r0, 0x2cc(r6)
    cmpwi r0, 0x0
    bgt L_80205754
    lwz r0, 0x2d0(r6)
    slwi r0, r0, 3
    add r0, r5, r0
    stw r0, 0x2dc(r6)
    lwz r4, 0x2dc(r6)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_8020571C
    stw r6, 0x0(r4)
    b L_80205720
    L_8020571C:
    stw r6, 0x2e0(r3)
    L_80205720:
    stw r3, 0x2e4(r6)
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x2e0(r6)
    lwz r4, 0x2dc(r6)
    stw r6, 0x4(r4)
    lwz r0, 0x2d0(r6)
    lwz r4, RunQueueBits_80365F00(r0)
    subfic r0, r0, 0x1f
    slw r0, r3, r0
    or r0, r4, r0
    stw r0, RunQueueBits_80365F00(r0)
    stw r3, RunQueueHint_80365F04(r0)
    L_80205754:
    lwz r6, 0x0(r30)
    cmplwi r6, 0x0
    bne L_802056BC
    lwz r0, RunQueueHint_80365F04(r0)
    cmpwi r0, 0x0
    beq L_80205774
    li r3, 0x0
    bl SelectThread
    L_80205774:
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSClearStack(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    clrlslwi r0, r3, 24, 16
    rlwimi r0, r3, 24, 0, 7
    stwu r1, -0x18(r1)
    rlwimi r0, r3, 8, 16, 23
    stw r31, 0x14(r1)
    mr r31, r0
    rlwimi r31, r3, 0, 24, 31
    bl fn_802004A8
    lis r4, 0x8000
    lwz r5, 0xe4(r4)
    addi r4, r3, 0x3
    lwz r5, 0x308(r5)
    addi r5, r5, 0x4
    cmplw r5, r3
    subf r4, r5, r4
    srwi r4, r4, 2
    bge L_8020582C
    srwi. r0, r4, 3
    mtctr r0
    beq L_8020581C
    L_802057EC:
    stw r31, 0x0(r5)
    stw r31, 0x4(r5)
    stw r31, 0x8(r5)
    stw r31, 0xc(r5)
    stw r31, 0x10(r5)
    stw r31, 0x14(r5)
    stw r31, 0x18(r5)
    stw r31, 0x1c(r5)
    addi r5, r5, 0x20
    bdnz L_802057EC
    andi. r4, r4, 0x7
    beq L_8020582C
    L_8020581C:
    mtctr r4
    L_80205820:
    stw r31, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L_80205820
    L_8020582C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSGetTime(...) {
    nofralloc
    L_80205840:
    mftb r3, 269
    mftb r4, 268
    mftb r5, 269
    cmpw r3, r5
    bne OSGetTime
    blr
}

asm void OSGetTick(...) {
    nofralloc
    mftb r3, 268
    blr
}

asm void __OSGetSystemTime(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl OSDisableInterrupts
    mr r31, r3
    bl OSGetTime
    lis r6, 0x8000
    lwz r5, 0x30dc(r6)
    lwz r0, 0x30d8(r6)
    addc r29, r5, r4
    adde r30, r0, r3
    mr r3, r31
    bl OSRestoreInterrupts
    mr r4, r29
    mr r3, r30
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802058C4(...) {
    nofralloc
    lis r5, 0x9249
    addi r0, r5, 0x2493
    addi r7, r3, 0x6
    mulhw r6, r0, r7
    lis r5, 0xb38d
    subi r0, r5, 0x64f
    mulhw r0, r0, r3
    add r5, r6, r7
    srawi r5, r5, 2
    srwi r6, r5, 31
    add r5, r5, r6
    add r0, r0, r3
    mulli r6, r5, 0x7
    srawi r0, r0, 8
    srwi r5, r0, 31
    add r5, r0, r5
    subf r0, r6, r7
    mulli r11, r5, 0x16d
    stw r0, 0x18(r4)
    b L_80205914
    L_80205914:
    lis r6, 0x51ec
    subi r10, r6, 0x7ae1
    b L_80205920
    L_80205920:
    b L_8020592C
    L_80205924:
    subi r11, r11, 0x16d
    subi r5, r5, 0x1
    L_8020592C:
    cmpwi r5, 0x1
    bge L_8020593C
    li r0, 0x0
    b L_80205970
    L_8020593C:
    subi r0, r5, 0x1
    mulhw r0, r10, r0
    srawi r8, r0, 7
    srawi r6, r0, 5
    addi r0, r5, 0x3
    srwi r7, r6, 31
    srawi r0, r0, 2
    srwi r9, r8, 31
    add r6, r6, r7
    addze r0, r0
    add r7, r8, r9
    subf r0, r6, r0
    add r0, r7, r0
    L_80205970:
    add r0, r11, r0
    cmpw r3, r0
    blt L_80205924
    srawi r6, r5, 2
    stw r5, 0x14(r4)
    addze r6, r6
    slwi r6, r6, 2
    subfc r6, r6, r5
    subf r0, r0, r3
    cmpwi r6, 0x0
    stw r0, 0x1c(r4)
    li r7, 0x1
    li r8, 0x0
    bne L_802059D4
    lis r3, 0x51ec
    subi r3, r3, 0x7ae1
    mulhw r3, r3, r5
    srawi r3, r3, 5
    srwi r6, r3, 31
    add r3, r3, r6
    mulli r3, r3, 0x64
    subf r3, r3, r5
    cmpwi r3, 0x0
    beq L_802059D4
    mr r8, r7
    L_802059D4:
    cmpwi r8, 0x0
    bne L_80205A08
    lis r3, 0x51ec
    subi r3, r3, 0x7ae1
    mulhw r3, r3, r5
    srawi r3, r3, 7
    srwi r6, r3, 31
    add r3, r3, r6
    mulli r3, r3, 0x190
    subf r3, r3, r5
    cmpwi r3, 0x0
    beq L_80205A08
    li r7, 0x0
    L_80205A08:
    cmpwi r7, 0x0
    beq L_80205A1C
    lis r3, lbl_8029B080@ha
    addi r6, r3, lbl_8029B080@l
    b L_80205A24
    L_80205A1C:
    lis r3, lbl_8029B050@ha
    addi r6, r3, lbl_8029B050@l
    L_80205A24:
    li r7, 0xc
    li r3, 0x30
    b L_80205A30
    L_80205A30:
    b L_80205A34
    L_80205A34:
    subi r3, r3, 0x4
    lwzx r5, r6, r3
    subi r7, r7, 0x1
    cmpw r0, r5
    blt L_80205A34
    stw r7, 0x10(r4)
    lwzx r3, r6, r3
    subf r3, r3, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    blr
}

asm void fn_80205A60(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stmw r25, 0x1c(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    lis r27, 0x8000
    lwz r0, 0xf8(r27)
    mr r3, r29
    mr r4, r30
    srwi r6, r0, 2
    li r5, 0x0
    bl fn_802271AC
    mr r26, r3
    li r5, 0x0
    mr r25, r4
    xoris r4, r26, 0x8000
    xoris r3, r5, 0x8000
    subfc r0, r5, r25
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg r3, r3
    cmpwi r3, 0x0
    beq L_80205AD4
    lwz r0, 0xf8(r27)
    srwi r0, r0, 2
    addc r25, r25, r0
    adde r26, r26, r5
    L_80205AD4:
    li r4, 0x8
    mullw r3, r26, r4
    mulhwu r0, r25, r4
    lis r27, 0x8000
    lwz r6, 0xf8(r27)
    lis r5, 0x431c
    subi r5, r5, 0x217d
    srwi r6, r6, 2
    mulhwu r5, r5, r6
    srwi r6, r5, 15
    li r28, 0x0
    add r3, r3, r0
    mullw r0, r25, r28
    mullw r4, r25, r4
    add r3, r3, r0
    li r5, 0x0
    bl fn_80226F90
    li r5, 0x0
    li r6, 0x3e8
    bl fn_802271AC
    stw r4, 0x24(r31)
    lis r3, 0x1062
    addi r5, r3, 0x4dd3
    lwz r0, 0xf8(r27)
    mr r3, r26
    mr r4, r25
    srwi r0, r0, 2
    mulhwu r0, r5, r0
    srwi r6, r0, 6
    li r5, 0x0
    bl fn_80226F90
    li r5, 0x0
    li r6, 0x3e8
    bl fn_802271AC
    stw r4, 0x20(r31)
    subfc r30, r25, r30
    subfe r29, r26, r29
    lwz r0, 0xf8(r27)
    lis r5, 0x1
    addi r25, r5, 0x5180
    mr r3, r29
    srwi r6, r0, 2
    mr r4, r30
    li r5, 0x0
    bl fn_80226F90
    mr r6, r25
    li r5, 0x0
    bl fn_80226F90
    lis r5, 0xb
    lwz r0, 0xf8(r27)
    addi r5, r5, 0x2575
    addc r26, r4, r5
    srwi r6, r0, 2
    adde r0, r3, r28
    mr r3, r29
    mr r4, r30
    li r5, 0x0
    bl fn_80226F90
    mr r6, r25
    li r5, 0x0
    bl fn_802271AC
    mr r27, r4
    cmpwi r27, 0x0
    bge L_80205BE0
    addis r27, r27, 0x1
    subi r26, r26, 0x1
    addi r27, r27, 0x5180
    L_80205BE0:
    mr r3, r26
    mr r4, r31
    bl fn_802058C4
    lis r3, 0x8889
    subi r5, r3, 0x7777
    mulhw r0, r5, r27
    add r4, r0, r27
    srawi r0, r4, 5
    srwi r3, r0, 31
    add r7, r0, r3
    mulhw r0, r5, r7
    add r0, r0, r7
    srawi r5, r0, 5
    srawi r0, r0, 5
    srwi r3, r0, 31
    add r3, r0, r3
    srawi r0, r4, 5
    srwi r6, r5, 31
    mulli r4, r3, 0x3c
    srwi r3, r0, 31
    add r5, r5, r6
    add r0, r0, r3
    stw r5, 0x8(r31)
    mulli r0, r0, 0x3c
    subf r3, r4, r7
    stw r3, 0x4(r31)
    subf r0, r0, r27
    stw r0, 0x0(r31)
    lmw r25, 0x1c(r1)
    lwz r0, 0x3c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

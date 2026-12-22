extern void PPCMfmsr(...);
extern void PPCMtmsr(...);
extern void PPCMfhid0(...);
extern void fn_8020C2E8(...);
extern void PPCMfl2cr(...);
extern void PPCMtl2cr(...);
extern void PPCMtdec(...);
extern void fn_8020C308(...);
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
extern void fn_8020C3AC(...);
extern void PPCMtwpar(...);
extern void PPCDisableSpeculation(...);
extern void PPCSetFpNonIEEEMode(...);
extern void DBInit(...);
extern void fn_8020C418(...);
extern void __DBExceptionDestination(...);
extern void __DBIsExceptionMarked(...);
extern void DBPrintf(...);
extern void __OSFPRInit(...);
extern void fn_8020C604(...);
extern void InquiryCallback(...);
extern void OSInit(...);
extern void OSExceptionInit(...);
extern void __OSDBIntegrator(...);
extern void fn_8020CDEC(...);
extern void __OSSetExceptionHandler(...);
extern void __OSGetExceptionHandler(...);
extern void OSExceptionVector(...);
extern void OSDefaultExceptionHandler(...);
extern void __OSPSInit(...);
extern void fn_8020CF68(...);
extern void OSRegisterVersion(...);
extern void OSInitAlarm(...);
extern void OSCreateAlarm(...);
extern void InsertAlarm(...);
extern void OSSetAlarm(...);
extern void fn_8020D2C8(...);
extern void DecrementerExceptionCallback(...);
extern void DecrementerExceptionHandler(...);
extern void fn_8020D664(...);
extern void fn_8020D704(...);
extern void fn_8020D7B0(...);
extern void fn_8020D82C(...);
extern void fn_8020D83C(...);
extern void fn_8020D8AC(...);
extern void OSGetArenaHi(...);
extern void OSGetArenaLo(...);
extern void OSSetArenaHi(...);
extern void OSSetArenaLo(...);
extern void fn_8020D938(...);
extern void __OSInitAudioSystem(...);
extern void __OSStopAudioSystem(...);
extern void DCEnable(...);
extern void DCInvalidateRange(...);
extern void DCFlushRange(...);
extern void fn_8020DC68(...);
extern void DCFlushRangeNoSync(...);
extern void fn_8020DCC4(...);
extern void fn_8020DCF0(...);
extern void ICInvalidateRange(...);
extern void ICFlashInvalidate(...);
extern void ICEnable(...);
extern void fn_8020DD74(...);
extern void fn_8020DE40(...);
extern void LCDisable(...);
extern void fn_8020DEA0(...);
extern void fn_8020DEC4(...);
extern void fn_8020DEE8(...);
extern void fn_8020DF94(...);
extern void L2GlobalInvalidate(...);
extern void DMAErrorHandler(...);
extern void __OSCacheInit(...);
extern void __OSLoadFPUContext(...);
extern void __OSSaveFPUContext(...);
extern void OSSaveFPUContext(...);
extern void OSSetCurrentContext(...);
extern void fn_8020E544(...);
extern void fn_8020E550(...);
extern void OSLoadContext(...);
extern void fn_8020E6A8(...);
extern void OSClearContext(...);
extern void fn_8020E6D4(...);
extern void OSDumpContext(...);
extern void OSSwitchFPUContext(...);
extern void __OSContextInit(...);
extern void OSReport(...);
extern void fn_8020EB84(...);
extern void OSSetErrorHandler(...);
extern void __OSUnhandledException(...);
extern void fn_8020F1B0(...);
extern void fn_8020F338(...);
extern void fn_8020F360(...);
extern void fn_8020F374(...);
extern void fn_8020F3E0(...);
extern void __OSGetExecParams(...);
extern void fn_8020F42C(...);
extern void fn_8020F4F0(...);
extern void fn_8020F974(...);
extern void fn_8020FB10(...);
extern void fn_8020FC84(...);
extern void fn_8020FDF8(...);
extern void fn_8020FE5C(...);
extern void fn_80210180(...);
extern void fn_802102C0(...);
extern void fn_802103FC(...);
extern void OSDisableInterrupts(...);
extern void OSEnableInterrupts(...);
extern void OSRestoreInterrupts(...);
extern void __OSSetInterruptHandler(...);
extern void fn_80210704(...);
extern void __OSInterruptInit(...);
extern void fn_8021078C(...);
extern void __OSMaskInterrupts(...);
extern void __OSUnmaskInterrupts(...);
extern void fn_80210B74(...);
extern void ExternalInterruptHandler(...);
extern void __OSModuleInit(...);
extern void fn_80210F20(...);
extern void fn_80210F80(...);
extern void fn_80211048(...);
extern void fn_80211124(...);
extern void MEMIntrruptHandler(...);
extern void Config24MB(...);
extern void Config48MB(...);
extern void RealMode(...);
extern void __OSInitMemoryProtection(...);
extern void fn_802113FC(...);
extern void __OSReboot(...);
extern void fn_802114DC(...);
extern void fn_802114E8(...);
extern void OSRegisterResetFunction(...);
extern void __OSCallResetFunctions(...);
extern void Reset(...);
extern void KillThreads(...);
extern void fn_80211700(...);
extern void OSResetSystem(...);
extern void OSGetResetCode(...);
extern void __OSResetSWInterruptHandler(...);
extern void fn_80211A74(...);
extern void fn_80211D0C(...);
extern void fn_80211D6C(...);
extern void __OSInitSram(...);
extern void __OSLockSram(...);
extern void __OSLockSramEx(...);
extern void fn_80212078(...);
extern void __OSUnlockSram(...);
extern void __OSUnlockSramEx(...);
extern void __OSSyncSram(...);
extern void fn_8021240C(...);
extern void fn_80212530(...);
extern void fn_802125B0(...);
extern void fn_80212654(...);
extern void fn_802126C4(...);
extern void fn_80212768(...);
extern void fn_802127D4(...);
extern void fn_80212844(...);
extern void fn_802128E8(...);
extern void fn_8021296C(...);
extern void OSGetGbsMode(...);
extern void OSSetGbsMode(...);
extern void fn_80212B40(...);
extern void __OSInitSystemCall(...);
extern void fn_80212BC4(...);
extern void __OSThreadInit(...);
extern void OSInitThreadQueue(...);
extern void fn_80212D30(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void fn_80212DBC(...);
extern void fn_80212E24(...);
extern void fn_80212E60(...);
extern void SelectThread(...);
extern void __OSReschedule(...);
extern void fn_80213278(...);
extern void fn_802132B4(...);
extern void fn_8021349C(...);
extern void fn_80213580(...);
extern void fn_8021373C(...);
extern void fn_802139C4(...);
extern void fn_80213B34(...);
extern void fn_80213C20(...);
extern void OSClearStack(...);
extern void OSGetTime(...);
extern void OSGetTick(...);
extern void __OSGetSystemTime(...);
extern void fn_80213E54(...);
extern void fn_80213FF0(...);
extern void __OSDBINTSTART(...);
extern void __OSDBINTEND(...);
extern void __OSDBJUMPEND(...);
extern void __OSEVStart(...);
extern void __DBVECTOR(...);
extern void __OSEVSetNumber(...);
extern void __OSEVEnd(...);
extern void __OSSystemCallVectorStart(...);
extern void __OSSystemCallVectorEnd(...);
extern unsigned char AlarmQueue_80376790;
extern unsigned char AreWeInitialized_80376778;
extern unsigned char BI2DebugFlagHolder_80376760;
extern unsigned char BI2DebugFlag_8037675C;
extern unsigned char BootInfo_80376758;
extern unsigned char DBVerbose;
extern unsigned char DSPInitCode_802A6010;
extern void DVDInit(...);
extern void DVDInquiryAsync(...);
extern unsigned char DriveInfo_80347600;
extern void EXIDeselect(...);
extern void EXIDma(...);
extern void EXIImm(...);
extern void EXIInit(...);
extern void EXILock(...);
extern void EXISelect(...);
extern void EXISync(...);
extern void EXIUnlock(...);
extern void EnableMetroTRKInterrupts(...);
extern unsigned char InterruptHandlerTable_803767C8;
extern unsigned char OSExceptionTable_8037677C;
extern unsigned char Reschedule_80376820;
extern unsigned char ResetFunctionInfo_802A6000;
extern unsigned char ResetFunctionInfo_802A7308;
extern unsigned char ResetFunctionQueue_803767E8;
extern unsigned char RunQueueBits_80376818;
extern unsigned char RunQueueHint_8037681C;
extern unsigned char RunQueue_80347718;
extern void SIInit(...);
extern unsigned char Scb_803476C0;
extern unsigned char SwitchThreadCallback_803751F0;
extern unsigned char ZeroF_80376768;
extern unsigned char ZeroPS_80376770;
extern unsigned char __ArenaHi;
extern unsigned char __ArenaLo;
extern unsigned char __DBInterface;
extern unsigned char __DVDLongFileNameFlag;
extern unsigned char __OSArenaHi_803767A8;
extern unsigned char __OSArenaLo_803751D0;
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
extern unsigned char bootThisDol_803767F0;
extern void fn_8021786C(...);
extern void fn_80217AEC(...);
extern void fn_80217CBC(...);
extern void fn_80217DB4(...);
extern void fn_80217DC4(...);
extern void fn_80218160(...);
extern void fn_80218168(...);
extern void fn_80218260(...);
extern void fn_8021837C(...);
extern void fn_8021C588(...);
extern void fn_8021C848(...);
extern void fn_8021C874(...);
extern void fn_802352B8(...);
extern void fn_80235530(...);
extern void fn_8023574C(...);
extern void fn_8023AAE4(...);
extern void fn_8023CFC8(...);
extern void fn_8023D1A0(...);
extern void fn_80241BC8(...);
extern unsigned char lbl_802A5DF0;
extern unsigned char lbl_802A62C0;
extern unsigned char lbl_802A67B8;
extern unsigned char lbl_802A67C8;
extern unsigned char lbl_802A6948;
extern unsigned char lbl_802A72D8;
extern unsigned char lbl_802A7368;
extern unsigned char lbl_802A7398;
extern unsigned char lbl_80347650;
extern unsigned char lbl_803751C4;
extern unsigned char lbl_803751C8;
extern unsigned char lbl_803751D8;
extern unsigned char lbl_803751E0;
extern unsigned char lbl_803751E8;
extern unsigned char lbl_80376798;
extern unsigned char lbl_8037679C;
extern unsigned char lbl_803767A0;
extern unsigned char lbl_803767A4;
extern unsigned char lbl_803767B0;
extern unsigned char lbl_803767B4;
extern unsigned char lbl_803767B8;
extern unsigned char lbl_803767BC;
extern unsigned char lbl_803767C0;
extern unsigned char lbl_803767E0;
extern unsigned char lbl_803767E4;
extern unsigned char lbl_803767F8;
extern unsigned char lbl_803767FC;
extern unsigned char lbl_80376800;
extern unsigned char lbl_80376808;
extern unsigned char lbl_8037680C;
extern unsigned char lbl_80376810;
extern unsigned char lbl_80376814;
extern unsigned char lbl_8037A198;
extern unsigned char lbl_8037A19C;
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

asm void fn_8020C2E8(...) {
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

asm void fn_8020C308(...) {
    nofralloc
    sc
    blr
}

asm void PPCHalt(...) {
    nofralloc
    sync
    L_8020C314:
    nop
    li r3, 0x0
    nop
    b L_8020C314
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

asm void fn_8020C3AC(...) {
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
    bl fn_8020C2E8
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

asm void fn_8020C418(...) {
    nofralloc
    mflr r0
    lis r3, lbl_802A5DF0@ha
    stw r0, 0x4(r1)
    addi r3, r3, lbl_802A5DF0@l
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
    b fn_8020C418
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
    bne cr1, L_8020C4B4
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8020C4B4:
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
    beq L_8020C57C
    lis r3, ZeroPS_80376770@ha
    addi r3, r3, ZeroPS_80376770@l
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
    L_8020C57C:
    lfd f0, ZeroF_80376768(r0)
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

asm void fn_8020C604(...) {
    nofralloc
    lwz r3, BootInfo_80376758(r0)
    cmplwi r3, 0x0
    beq L_8020C61C
    lwz r3, 0x2c(r3)
    cmplwi r3, 0x0
    bne L_8020C628
    L_8020C61C:
    lis r3, 0x1000
    addi r3, r3, 0x2
    b L_8020C628
    L_8020C628:
    blr
}

asm void InquiryCallback(...) {
    nofralloc
    lwz r0, 0xc(r4)
    cmpwi r0, 0x0
    beq L_8020C63C
    b L_8020C658
    L_8020C63C:
    lis r3, DriveInfo_80347600@ha
    addi r3, r3, DriveInfo_80347600@l
    lhz r0, 0x2(r3)
    lis r3, 0x8000
    ori r0, r0, 0x8000
    sth r0, 0x30e6(r3)
    b L_8020C664
    L_8020C658:
    li r0, 0x1
    lis r3, 0x8000
    sth r0, 0x30e6(r3)
    L_8020C664:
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
    lwz r0, AreWeInitialized_80376778(r0)
    lis r3, DriveInfo_80347600@ha
    addi r31, r3, DriveInfo_80347600@l
    cmpwi r0, 0x0
    lis r3, 0x802a
    addi r30, r3, 0x5e08
    bne L_8020CB2C
    li r0, 0x1
    stw r0, AreWeInitialized_80376778(r0)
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
    stw r0, BI2DebugFlag_8037675C(r0)
    stw r4, BootInfo_80376758(r0)
    stw r0, __DVDLongFileNameFlag(r0)
    lwz r3, 0xf4(r4)
    cmplwi r3, 0x0
    beq L_8020C744
    addi r0, r3, 0xc
    stw r0, BI2DebugFlag_8037675C(r0)
    lwz r0, 0x24(r3)
    lwz r3, BI2DebugFlag_8037675C(r0)
    stw r0, __PADSpec(r0)
    lwz r0, 0x0(r3)
    clrlwi r0, r0, 24
    stb r0, 0x30e8(r4)
    lwz r0, __PADSpec(r0)
    clrlwi r0, r0, 24
    stb r0, 0x30e9(r4)
    b L_8020C768
    L_8020C744:
    lwz r0, 0x34(r4)
    cmplwi r0, 0x0
    beq L_8020C768
    lbz r3, 0x30e8(r4)
    la r0, BI2DebugFlagHolder_80376760
    stw r3, BI2DebugFlagHolder_80376760(r0)
    stw r0, BI2DebugFlag_8037675C(r0)
    lbz r0, 0x30e9(r4)
    stw r0, __PADSpec(r0)
    L_8020C768:
    li r0, 0x1
    lwz r3, BootInfo_80376758(r0)
    stw r0, __DVDLongFileNameFlag(r0)
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    bne L_8020C78C
    lis r3, __ArenaLo@ha
    addi r3, r3, __ArenaLo@l
    b L_8020C78C
    L_8020C78C:
    bl OSSetArenaLo
    lwz r3, BootInfo_80376758(r0)
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne L_8020C7CC
    lwz r3, BI2DebugFlag_8037675C(r0)
    cmplwi r3, 0x0
    beq L_8020C7CC
    lwz r0, 0x0(r3)
    cmplwi r0, 0x2
    bge L_8020C7CC
    lis r3, _stack_addr@ha
    addi r3, r3, _stack_addr@l
    addi r0, r3, 0x1f
    clrrwi r3, r0, 5
    bl OSSetArenaLo
    L_8020C7CC:
    lwz r3, BootInfo_80376758(r0)
    lwz r3, 0x34(r3)
    cmplwi r3, 0x0
    bne L_8020C7E8
    lis r3, __ArenaHi@ha
    addi r3, r3, __ArenaHi@l
    b L_8020C7E8
    L_8020C7E8:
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
    bne L_8020C848
    bl __OSInitMemoryProtection
    L_8020C848:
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
    lwz r3, BootInfo_80376758(r0)
    cmplwi r3, 0x0
    beq L_8020C88C
    lwz r4, 0x2c(r3)
    cmplwi r4, 0x0
    bne L_8020C898
    L_8020C88C:
    lis r3, 0x1000
    addi r4, r3, 0x2
    b L_8020C898
    L_8020C898:
    clrrwi r3, r4, 28
    lis r0, 0x1000
    cmpw r3, r0
    beq L_8020C8D8
    bge L_8020C8B8
    cmpwi r3, 0x0
    beq L_8020C8C8
    b L_8020C96C
    L_8020C8B8:
    lis r0, 0x2000
    cmpw r3, r0
    beq L_8020C8D8
    b L_8020C96C
    L_8020C8C8:
    crclr 6
    addi r3, r30, 0x94
    bl OSReport
    b L_8020C978
    L_8020C8D8:
    lis r3, 0x1000
    clrlwi r5, r4, 4
    addi r0, r3, 0x2
    cmpw r5, r0
    beq L_8020C930
    bge L_8020C900
    cmpw r5, r3
    beq L_8020C910
    bge L_8020C920
    b L_8020C950
    L_8020C900:
    addi r0, r3, 0x4
    cmpw r5, r0
    bge L_8020C950
    b L_8020C940
    L_8020C910:
    addi r3, r30, 0xa0
    crclr 6
    bl OSReport
    b L_8020C978
    L_8020C920:
    addi r3, r30, 0xb0
    crclr 6
    bl OSReport
    b L_8020C978
    L_8020C930:
    addi r3, r30, 0xc0
    crclr 6
    bl OSReport
    b L_8020C978
    L_8020C940:
    addi r3, r30, 0xd0
    crclr 6
    bl OSReport
    b L_8020C978
    L_8020C950:
    clrlwi r6, r4, 4
    crclr 6
    mr r5, r4
    addi r3, r30, 0xe0
    subi r4, r6, 0x3
    bl OSReport
    b L_8020C978
    L_8020C96C:
    crclr 6
    addi r3, r13, -0x7e84
    bl OSReport
    L_8020C978:
    lwz r4, BootInfo_80376758(r0)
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
    lwz r3, BI2DebugFlag_8037675C(r0)
    cmplwi r3, 0x0
    beq L_8020C9D4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x2
    blt L_8020C9D4
    bl EnableMetroTRKInterrupts
    L_8020C9D4:
    bl OSGetResetCode
    clrrwi r0, r3, 31
    cmplwi r0, 0x0
    beq L_8020C9EC
    li r0, 0x1
    b L_8020C9F0
    L_8020C9EC:
    li r0, 0x0
    L_8020C9F0:
    cmpwi r0, 0x0
    bne L_8020CA1C
    bl OSGetArenaHi
    mr r30, r3
    bl OSGetArenaLo
    subf r30, r3, r30
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    b L_8020CAD8
    L_8020CA1C:
    addi r29, r31, 0x5c
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne L_8020CA50
    bl OSGetArenaHi
    mr r30, r3
    bl OSGetArenaLo
    subf r30, r3, r30
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    b L_8020CAD8
    L_8020CA50:
    bl OSGetArenaLo
    lwz r0, 0x0(r29)
    cmplw r3, r0
    bge L_8020CAD8
    bl OSGetArenaHi
    lwz r0, 0x0(r29)
    cmplw r3, r0
    bgt L_8020CA94
    bl OSGetArenaHi
    mr r30, r3
    bl OSGetArenaLo
    subf r30, r3, r30
    bl OSGetArenaLo
    mr r5, r30
    li r4, 0x0
    bl memset
    b L_8020CAD8
    L_8020CA94:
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
    ble L_8020CAD8
    bl OSGetArenaHi
    subf r5, r29, r3
    mr r3, r29
    li r4, 0x0
    bl memset
    L_8020CAD8:
    bl OSEnableInterrupts
    lwz r0, __OSInIPL(r0)
    cmpwi r0, 0x0
    bne L_8020CB2C
    bl DVDInit
    lwz r0, __OSIsGcam(r0)
    cmpwi r0, 0x0
    beq L_8020CB0C
    lis r3, 0x1
    subi r0, r3, 0x7000
    lis r3, 0x8000
    sth r0, 0x30e6(r3)
    b L_8020CB2C
    L_8020CB0C:
    mr r3, r31
    li r4, 0x20
    bl DCInvalidateRange
    lis r3, InquiryCallback@ha
    addi r5, r3, InquiryCallback@l
    mr r4, r31
    addi r3, r31, 0x20
    bl DVDInquiryAsync
    L_8020CB2C:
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
    lis r6, 0x802a
    cmplwi r0, 0x0
    mr r24, r5
    addi r29, r6, 0x5e08
    subf r23, r5, r4
    addi r20, r3, 0x60
    bne L_8020CBE0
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
    L_8020CBE0:
    lis r4, __OSDBINTEND@ha
    lis r3, __OSDBJUMPEND@ha
    addi r31, r4, __OSDBINTEND@l
    addi r0, r3, __OSDBJUMPEND@l
    addi r28, r29, 0x124
    subf r27, r31, r0
    li r26, 0x0
    b L_8020CC00
    L_8020CC00:
    lis r3, __DBVECTOR@ha
    addi r21, r3, __DBVECTOR@l
    lis r22, 0x6000
    b L_8020CC10
    L_8020CC10:
    b L_8020CD58
    L_8020CC14:
    lwz r3, BI2DebugFlag_8037675C(r0)
    cmplwi r3, 0x0
    beq L_8020CC50
    lwz r0, 0x0(r3)
    cmplwi r0, 0x2
    blt L_8020CC50
    mr r3, r26
    bl __DBIsExceptionMarked
    cmpwi r3, 0x0
    beq L_8020CC50
    addi r3, r29, 0x17c
    crclr 6
    clrlwi r4, r26, 24
    bl DBPrintf
    b L_8020CD50
    L_8020CC50:
    clrlwi r20, r26, 24
    or r0, r25, r20
    stw r0, 0x0(r30)
    mr r3, r26
    bl __DBIsExceptionMarked
    cmpwi r3, 0x0
    beq L_8020CC90
    mr r4, r20
    crclr 6
    addi r3, r29, 0x1ac
    bl DBPrintf
    mr r3, r21
    mr r4, r31
    mr r5, r27
    bl memcpy
    b L_8020CD1C
    L_8020CC90:
    mr r4, r21
    b L_8020CC98
    L_8020CC98:
    cmplwi r27, 0x0
    addi r3, r27, 0x3
    srwi r3, r3, 2
    ble L_8020CD1C
    srwi r0, r3, 3
    cmplwi r0, 0x0
    mtctr r0
    beq L_8020CD08
    b L_8020CCBC
    L_8020CCBC:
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
    bdnz L_8020CCBC
    andi. r3, r3, 0x7
    beq L_8020CD1C
    L_8020CD08:
    mtctr r3
    b L_8020CD10
    L_8020CD10:
    stw r22, 0x0(r4)
    addi r4, r4, 0x4
    bdnz L_8020CD10
    L_8020CD1C:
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
    L_8020CD50:
    addi r28, r28, 0x4
    addi r26, r26, 0x1
    L_8020CD58:
    clrlwi r0, r26, 24
    cmplwi r0, 0xf
    blt L_8020CC14
    lis r3, 0x8000
    addi r0, r3, 0x3000
    stw r0, OSExceptionTable_8037677C(r0)
    li r20, 0x0
    b L_8020CD78
    L_8020CD78:
    lis r3, OSDefaultExceptionHandler@ha
    addi r23, r3, OSDefaultExceptionHandler@l
    b L_8020CD84
    L_8020CD84:
    b L_8020CD98
    L_8020CD88:
    mr r3, r20
    mr r4, r23
    bl __OSSetExceptionHandler
    addi r20, r20, 0x1
    L_8020CD98:
    clrlwi r0, r20, 24
    cmplwi r0, 0xf
    blt L_8020CD88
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

asm void fn_8020CDEC(...) {
    nofralloc
    entry __OSDBINTEND
    bla 0x60
}

asm void __OSSetExceptionHandler(...) {
    nofralloc
    entry __OSDBJUMPEND
    clrlwi r0, r3, 24
    lwz r3, OSExceptionTable_8037677C(r0)
    slwi r0, r0, 2
    add r5, r3, r0
    lwz r3, 0x0(r5)
    stw r4, 0x0(r5)
    blr
}

asm void __OSGetExceptionHandler(...) {
    nofralloc
    clrlwi r0, r3, 24
    lwz r3, OSExceptionTable_8037677C(r0)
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
    bne L_8020CEA8
    lis r5, OSDefaultExceptionHandler@ha
    addi r5, r5, OSDefaultExceptionHandler@l
    mtsrr0 r5
    rfi
    L_8020CEA8:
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

asm void fn_8020CF68(...) {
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
    la r3, lbl_803751C4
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
    beq L_8020CFF0
    li r0, 0x0
    la r3, AlarmQueue_80376790
    stw r0, 0x4(r3)
    li r3, 0x8
    stw r0, AlarmQueue_80376790(r0)
    bl __OSSetExceptionHandler
    lis r3, ResetFunctionInfo_802A6000@ha
    addi r3, r3, ResetFunctionInfo_802A6000@l
    bl OSRegisterResetFunction
    L_8020CFF0:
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
    beq L_8020D0D0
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
    beq L_8020D0D0
    lwz r27, 0x18(r29)
    subfc r4, r8, r4
    lwz r26, 0x1c(r29)
    subfe r3, r7, r3
    addi r5, r27, 0x0
    addi r6, r26, 0x0
    bl fn_80235530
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
    L_8020D0D0:
    stw r31, 0x0(r29)
    xoris r4, r25, 0x8000
    stw r30, 0xc(r29)
    stw r25, 0x8(r29)
    lwz r6, AlarmQueue_80376790(r0)
    b L_8020D1A8
    L_8020D0E8:
    lwz r0, 0x8(r6)
    lwz r5, 0xc(r6)
    xoris r3, r0, 0x8000
    subfc r0, r5, r30
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_8020D1A4
    lwz r0, 0x10(r6)
    stw r0, 0x10(r29)
    stw r29, 0x10(r6)
    stw r6, 0x14(r29)
    lwz r3, 0x10(r29)
    cmplwi r3, 0x0
    beq L_8020D12C
    stw r29, 0x14(r3)
    b L_8020D24C
    L_8020D12C:
    stw r29, AlarmQueue_80376790(r0)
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
    beq L_8020D170
    li r3, 0x0
    bl PPCMtdec
    b L_8020D24C
    L_8020D170:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_8020D198
    mr r3, r8
    bl PPCMtdec
    b L_8020D24C
    L_8020D198:
    subi r3, r4, 0x1
    bl PPCMtdec
    b L_8020D24C
    L_8020D1A4:
    lwz r6, 0x14(r6)
    L_8020D1A8:
    cmplwi r6, 0x0
    bne L_8020D0E8
    li r30, 0x0
    stw r30, 0x14(r29)
    la r3, AlarmQueue_80376790
    lwz r4, 0x4(r3)
    stwu r29, 0x4(r3)
    cmplwi r4, 0x0
    stw r4, 0x10(r29)
    beq L_8020D1D8
    stw r29, 0x14(r4)
    b L_8020D24C
    L_8020D1D8:
    stw r29, 0x0(r3)
    stw r29, AlarmQueue_80376790(r0)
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
    beq L_8020D21C
    li r3, 0x0
    bl PPCMtdec
    b L_8020D24C
    L_8020D21C:
    lis r4, 0x8000
    xoris r3, r30, 0x8000
    subfc r0, r4, r7
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_8020D244
    mr r3, r7
    bl PPCMtdec
    b L_8020D24C
    L_8020D244:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_8020D24C:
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

asm void fn_8020D2C8(...) {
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
    bne L_8020D304
    mr r3, r31
    bl OSRestoreInterrupts
    b L_8020D3C8
    L_8020D304:
    lwz r29, 0x14(r30)
    cmplwi r29, 0x0
    bne L_8020D320
    lwz r0, 0x10(r30)
    la r3, AlarmQueue_80376790
    stw r0, 0x4(r3)
    b L_8020D328
    L_8020D320:
    lwz r0, 0x10(r30)
    stw r0, 0x10(r29)
    L_8020D328:
    lwz r3, 0x10(r30)
    cmplwi r3, 0x0
    beq L_8020D33C
    stw r29, 0x14(r3)
    b L_8020D3B8
    L_8020D33C:
    cmplwi r29, 0x0
    stw r29, AlarmQueue_80376790(r0)
    beq L_8020D3B8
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
    beq L_8020D388
    li r3, 0x0
    bl PPCMtdec
    b L_8020D3B8
    L_8020D388:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_8020D3B0
    mr r3, r8
    bl PPCMtdec
    b L_8020D3B8
    L_8020D3B0:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_8020D3B8:
    li r0, 0x0
    stw r0, 0x0(r30)
    mr r3, r31
    bl OSRestoreInterrupts
    L_8020D3C8:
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
    lwz r0, AlarmQueue_80376790(r0)
    addi r28, r4, 0x0
    addi r30, r3, 0x0
    cmplwi r0, 0x0
    mr r31, r0
    bne L_8020D428
    mr r3, r29
    bl OSLoadContext
    L_8020D428:
    lwz r0, 0x8(r31)
    xoris r4, r30, 0x8000
    lwz r5, 0xc(r31)
    xoris r3, r0, 0x8000
    subfc r0, r5, r28
    subfe r3, r3, r4
    subfe r3, r4, r4
    neg. r3, r3
    beq L_8020D4C4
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
    beq L_8020D48C
    li r3, 0x0
    bl PPCMtdec
    b L_8020D4BC
    L_8020D48C:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_8020D4B4
    mr r3, r8
    bl PPCMtdec
    b L_8020D4BC
    L_8020D4B4:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_8020D4BC:
    mr r3, r29
    bl OSLoadContext
    L_8020D4C4:
    lwz r3, 0x14(r31)
    cmplwi r3, 0x0
    stw r3, AlarmQueue_80376790(r0)
    bne L_8020D4E4
    li r0, 0x0
    la r3, AlarmQueue_80376790
    stw r0, 0x4(r3)
    b L_8020D4EC
    L_8020D4E4:
    li r0, 0x0
    stw r0, 0x10(r3)
    L_8020D4EC:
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
    beq L_8020D530
    addi r3, r31, 0x0
    addi r7, r30, 0x0
    li r6, 0x0
    li r5, 0x0
    bl InsertAlarm
    L_8020D530:
    lwz r28, AlarmQueue_80376790(r0)
    cmplwi r28, 0x0
    beq L_8020D5AC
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
    beq L_8020D57C
    li r3, 0x0
    bl PPCMtdec
    b L_8020D5AC
    L_8020D57C:
    lis r4, 0x8000
    xoris r3, r7, 0x8000
    subfc r0, r4, r8
    subfe r3, r3, r6
    subfe r3, r6, r6
    neg. r3, r3
    beq L_8020D5A4
    mr r3, r8
    bl PPCMtdec
    b L_8020D5AC
    L_8020D5A4:
    subi r3, r4, 0x1
    bl PPCMtdec
    L_8020D5AC:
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

asm void fn_8020D664(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    cmpwi r3, 0x0
    beq L_8020D6E8
    lwz r0, AlarmQueue_80376790(r0)
    cmplwi r0, 0x0
    mr r31, r0
    beq L_8020D698
    lwz r0, 0x14(r31)
    b L_8020D69C
    L_8020D698:
    li r0, 0x0
    L_8020D69C:
    mr r30, r0
    b L_8020D6A4
    L_8020D6A4:
    b L_8020D6A8
    L_8020D6A8:
    b L_8020D6E0
    L_8020D6AC:
    mr r3, r31
    bl fn_8021837C
    cmpwi r3, 0x0
    bne L_8020D6C4
    mr r3, r31
    bl fn_8020D2C8
    L_8020D6C4:
    cmplwi r30, 0x0
    mr r31, r30
    beq L_8020D6D8
    lwz r0, 0x14(r30)
    b L_8020D6DC
    L_8020D6D8:
    li r0, 0x0
    L_8020D6DC:
    mr r30, r0
    L_8020D6E0:
    cmplwi r31, 0x0
    bne L_8020D6AC
    L_8020D6E8:
    li r3, 0x1
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020D704(...) {
    nofralloc
    addi r7, r3, 0x0
    li r6, 0x0
    b L_8020D720
    L_8020D710:
    cmplw r4, r7
    ble L_8020D728
    mr r6, r7
    lwz r7, 0x4(r7)
    L_8020D720:
    cmplwi r7, 0x0
    bne L_8020D710
    L_8020D728:
    stw r7, 0x4(r4)
    cmplwi r7, 0x0
    stw r6, 0x0(r4)
    beq L_8020D76C
    stw r4, 0x0(r7)
    lwz r5, 0x8(r4)
    add r0, r4, r5
    cmplw r0, r7
    bne L_8020D76C
    lwz r0, 0x8(r7)
    add r0, r5, r0
    stw r0, 0x8(r4)
    lwz r7, 0x4(r7)
    cmplwi r7, 0x0
    stw r7, 0x4(r4)
    beq L_8020D76C
    stw r4, 0x0(r7)
    L_8020D76C:
    cmplwi r6, 0x0
    beq L_8020D7A8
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
    L_8020D7A8:
    mr r3, r4
    blr
}

asm void fn_8020D7B0(...) {
    nofralloc
    mflr r0
    subi r6, r4, 0x20
    stw r0, 0x4(r1)
    mulli r0, r3, 0xc
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    lwz r4, lbl_80376798(r0)
    lwz r3, 0x4(r6)
    add r31, r4, r0
    cmplwi r3, 0x0
    lwz r5, 0x8(r31)
    mr r4, r6
    beq L_8020D7EC
    lwz r0, 0x0(r4)
    stw r0, 0x0(r3)
    L_8020D7EC:
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    bne L_8020D800
    lwz r5, 0x4(r4)
    b L_8020D808
    L_8020D800:
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    L_8020D808:
    stw r5, 0x8(r31)
    lwz r3, 0x4(r31)
    bl fn_8020D704
    stw r3, 0x4(r31)
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020D82C(...) {
    nofralloc
    lwz r0, lbl_803751C8(r0)
    stw r3, lbl_803751C8(r0)
    mr r3, r0
    blr
}

asm void fn_8020D83C(...) {
    nofralloc
    mulli r7, r5, 0xc
    stw r3, lbl_80376798(r0)
    stw r5, lbl_8037679C(r0)
    li r6, 0x0
    addi r3, r6, 0x0
    li r8, 0x0
    li r5, -0x1
    b L_8020D878
    L_8020D85C:
    lwz r0, lbl_80376798(r0)
    addi r8, r8, 0x1
    add r9, r0, r6
    stw r5, 0x0(r9)
    addi r6, r6, 0xc
    stw r3, 0x8(r9)
    stw r3, 0x4(r9)
    L_8020D878:
    lwz r0, lbl_8037679C(r0)
    cmpw r8, r0
    blt L_8020D85C
    lwz r3, lbl_80376798(r0)
    clrrwi r0, r4, 5
    li r4, -0x1
    stw r0, lbl_803767A4(r0)
    add r3, r3, r7
    addi r0, r3, 0x1f
    stw r4, lbl_803751C8(r0)
    clrrwi r3, r0, 5
    stw r3, lbl_803767A0(r0)
    blr
}

asm void fn_8020D8AC(...) {
    nofralloc
    lwz r6, lbl_8037679C(r0)
    addi r0, r3, 0x1f
    lwz r5, lbl_80376798(r0)
    clrrwi r7, r0, 5
    cmpwi r6, 0x0
    mtctr r6
    clrrwi r4, r4, 5
    li r3, 0x0
    ble L_8020D910
    L_8020D8D0:
    lwz r0, 0x0(r5)
    cmpwi r0, 0x0
    bge L_8020D904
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
    L_8020D904:
    addi r5, r5, 0xc
    addi r3, r3, 0x1
    bdnz L_8020D8D0
    L_8020D910:
    li r3, -0x1
    blr
}

asm void OSGetArenaHi(...) {
    nofralloc
    lwz r3, __OSArenaHi_803767A8(r0)
    blr
}

asm void OSGetArenaLo(...) {
    nofralloc
    lwz r3, __OSArenaLo_803751D0(r0)
    blr
}

asm void OSSetArenaHi(...) {
    nofralloc
    stw r3, __OSArenaHi_803767A8(r0)
    blr
}

asm void OSSetArenaLo(...) {
    nofralloc
    stw r3, __OSArenaLo_803751D0(r0)
    blr
}

asm void fn_8020D938(...) {
    nofralloc
    lwz r0, __OSArenaLo_803751D0(r0)
    subi r4, r4, 0x1
    nor r5, r4, r4
    add r0, r0, r4
    and r6, r5, r0
    add r0, r6, r3
    add r0, r0, r4
    and r0, r5, r0
    stw r0, __OSArenaLo_803751D0(r0)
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
    lis r3, DSPInitCode_802A6010@ha
    addi r4, r3, DSPInitCode_802A6010@l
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
    L_8020D9D0:
    lhz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L_8020D9D0
    li r0, 0x0
    lis r4, 0xcc00
    sth r0, 0x5000(r4)
    L_8020D9E8:
    addi r30, r4, 0x5000
    lhzu r3, 0x4(r30)
    addi r29, r4, 0x5000
    lhzu r0, 0x6(r29)
    rlwimi r0, r3, 16, 0, 15
    clrrwi. r0, r0, 31
    bne L_8020D9E8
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
    b L_8020DA38
    L_8020DA34:
    lhz r3, 0x0(r31)
    L_8020DA38:
    rlwinm. r0, r3, 0, 26, 26
    beq L_8020DA34
    sth r3, 0x0(r31)
    bl OSGetTick
    mr r28, r3
    L_8020DA4C:
    bl OSGetTick
    subf r0, r28, r3
    cmpwi r0, 0x892
    blt L_8020DA4C
    lis r0, 0x100
    stw r0, 0x0(r27)
    li r3, 0x0
    li r0, 0x20
    stw r3, 0x0(r26)
    stw r0, 0x0(r25)
    lhz r3, 0x0(r31)
    b L_8020DA80
    L_8020DA7C:
    lhz r3, 0x0(r31)
    L_8020DA80:
    rlwinm. r0, r3, 0, 26, 26
    beq L_8020DA7C
    sth r3, 0x0(r31)
    lhz r0, 0x0(r31)
    rlwinm r0, r0, 0, 21, 19
    sth r0, 0x0(r31)
    L_8020DA98:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 21, 21
    bne L_8020DA98
    lhz r0, 0x0(r31)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r31)
    lhz r0, 0x0(r30)
    b L_8020DABC
    L_8020DAB8:
    lhz r0, 0x0(r30)
    L_8020DABC:
    clrlwi r5, r0, 16
    rlwinm. r0, r0, 0, 16, 16
    beq L_8020DAB8
    lhz r0, 0x0(r31)
    lhz r4, 0x0(r29)
    ori r0, r0, 0x4
    sth r0, 0x0(r31)
    li r0, 0x8ac
    sth r0, 0x0(r31)
    lhz r0, 0x0(r31)
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    L_8020DAEC:
    lhz r0, 0x0(r31)
    clrlwi. r0, r0, 31
    bne L_8020DAEC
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
    b L_8020DB60
    L_8020DB5C:
    lhz r0, 0x0(r31)
    L_8020DB60:
    rlwinm. r0, r0, 0, 21, 21
    bne L_8020DB5C
    lhz r0, 0x0(r31)
    b L_8020DB74
    L_8020DB70:
    lhz r0, 0x0(r31)
    L_8020DB74:
    rlwinm. r0, r0, 0, 22, 22
    bne L_8020DB70
    li r0, 0x8ac
    lis r3, 0xcc00
    sth r0, 0x0(r31)
    li r0, 0x0
    sth r0, 0x5000(r3)
    addi r4, r3, 0x5000
    L_8020DB94:
    lhz r3, 0x4(r4)
    lhz r0, 0x6(r4)
    rlwimi r0, r3, 16, 0, 15
    clrrwi. r0, r0, 31
    bne L_8020DB94
    bl OSGetTick
    mr r30, r3
    L_8020DBB0:
    bl OSGetTick
    subf r0, r30, r3
    cmpwi r0, 0x2c
    blt L_8020DBB0
    lhz r0, 0x0(r31)
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    lhz r0, 0x0(r31)
    b L_8020DBD8
    L_8020DBD4:
    lhz r0, 0x0(r31)
    L_8020DBD8:
    clrlwi. r0, r0, 31
    bne L_8020DBD4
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
    L_8020DC28:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DC28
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
    L_8020DC54:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DC54
    sc
    blr
}

asm void fn_8020DC68(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_8020DC84:
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DC84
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
    L_8020DCB4:
    dcbf r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DCB4
    blr
}

asm void fn_8020DCC4(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_8020DCE0:
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DCE0
    blr
}

asm void fn_8020DCF0(...) {
    nofralloc
    cmplwi r4, 0x0
    blelr
    clrlwi r5, r3, 27
    add r4, r4, r5
    addi r4, r4, 0x1f
    srwi r4, r4, 5
    mtctr r4
    L_8020DD0C:
    dcbz r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DD0C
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
    L_8020DD38:
    icbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DD38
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

asm void fn_8020DD74(...) {
    nofralloc
    mfmsr r5
    ori r5, r5, 0x1000
    mtmsr r5
    lis r3, 0x8000
    li r4, 0x400
    mtctr r4
    L_8020DD8C:
    dcbt r0, r3
    dcbst r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DD8C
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
    L_8020DE00:
    dcbz_l r6, r3
    addi r3, r3, 0x20
    bdnz L_8020DE00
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

asm void fn_8020DE40(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    bl OSDisableInterrupts
    mr r31, r3
    bl fn_8020DD74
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
    L_8020DE84:
    dcbi r0, r3
    addi r3, r3, 0x20
    bdnz L_8020DE84
    mfspr r4, 920
    rlwinm r4, r4, 0, 4, 2
    mtspr 920, r4
    blr
}

asm void fn_8020DEA0(...) {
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

asm void fn_8020DEC4(...) {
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

asm void fn_8020DEE8(...) {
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
    b L_8020DF24
    L_8020DF24:
    b L_8020DF28
    L_8020DF28:
    b L_8020DF68
    L_8020DF2C:
    cmplwi r31, 0x80
    bge L_8020DF4C
    mr r3, r28
    mr r4, r29
    mr r5, r31
    bl fn_8020DEC4
    li r31, 0x0
    b L_8020DF68
    L_8020DF4C:
    mr r3, r28
    mr r4, r29
    li r5, 0x0
    bl fn_8020DEC4
    subi r31, r31, 0x80
    addi r28, r28, 0x1000
    addi r29, r29, 0x1000
    L_8020DF68:
    cmplwi r31, 0x0
    bne L_8020DF2C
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

asm void fn_8020DF94(...) {
    nofralloc
    L_8020DF94:
    mfspr r4, 920
    extrwi r4, r4, 4, 4
    cmpw r4, r3
    bgt fn_8020DF94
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
    b L_8020DFDC
    L_8020DFDC:
    b L_8020DFE0
    L_8020DFE0:
    bl PPCMfl2cr
    clrlwi r0, r3, 31
    cmplwi r0, 0x0
    bne L_8020DFE0
    bl PPCMfl2cr
    rlwinm r3, r3, 0, 11, 9
    bl PPCMtl2cr
    b L_8020E000
    L_8020E000:
    lis r3, 0x802a
    addi r31, r3, 0x6090
    b L_8020E00C
    L_8020E00C:
    b L_8020E01C
    L_8020E010:
    mr r3, r31
    crclr 6
    bl DBPrintf
    L_8020E01C:
    bl PPCMfl2cr
    clrlwi r0, r3, 31
    cmplwi r0, 0x0
    bne L_8020E010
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
    bne cr1, L_8020E07C
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8020E07C:
    stw r3, 0x8(r1)
    stw r4, 0xc(r1)
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    stw r7, 0x18(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    stw r10, 0x24(r1)
    mr r29, r4
    lis r3, 0x802a
    addi r31, r3, 0x6090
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
    beq L_8020E0EC
    lwz r0, 0x19c(r29)
    rlwinm r0, r0, 0, 10, 10
    cmplwi r0, 0x0
    bne L_8020E104
    L_8020E0EC:
    addi r3, r31, 0x60
    crclr 6
    bl OSReport
    mr r3, r29
    bl OSDumpContext
    bl PPCHalt
    L_8020E104:
    addi r3, r31, 0x90
    crclr 6
    bl OSReport
    addi r3, r31, 0xcc
    crclr 6
    bl OSReport
    rlwinm r0, r30, 0, 8, 8
    cmplwi r0, 0x0
    beq L_8020E134
    addi r3, r31, 0x104
    crclr 6
    bl OSReport
    L_8020E134:
    rlwinm r0, r30, 0, 9, 9
    cmplwi r0, 0x0
    beq L_8020E14C
    addi r3, r31, 0x144
    crclr 6
    bl OSReport
    L_8020E14C:
    rlwinm r0, r30, 0, 10, 10
    cmplwi r0, 0x0
    beq L_8020E164
    addi r3, r31, 0x170
    crclr 6
    bl OSReport
    L_8020E164:
    rlwinm r0, r30, 0, 11, 11
    cmplwi r0, 0x0
    beq L_8020E17C
    addi r3, r31, 0x190
    crclr 6
    bl OSReport
    L_8020E17C:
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
    lis r3, 0x802a
    addi r31, r3, 0x6090
    bl PPCMfhid0
    rlwinm r0, r3, 0, 16, 16
    cmplwi r0, 0x0
    bne L_8020E1DC
    bl ICEnable
    addi r3, r31, 0x1ac
    crclr 6
    bl DBPrintf
    L_8020E1DC:
    bl PPCMfhid0
    rlwinm r0, r3, 0, 17, 17
    cmplwi r0, 0x0
    bne L_8020E1FC
    bl DCEnable
    addi r3, r31, 0x1c8
    crclr 6
    bl DBPrintf
    L_8020E1FC:
    bl PPCMfl2cr
    clrrwi r0, r3, 31
    cmplwi r0, 0x0
    bne L_8020E260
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
    L_8020E260:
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
    beq L_8020E3B4
    lfd f0, 0x190(r4)
    mtfsf 255, f0
    mfspr r5, 920
    extrwi. r5, r5, 1, 2
    beq L_8020E334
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
    L_8020E334:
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
    L_8020E3B4:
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
    beq L_8020E4DC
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
    L_8020E4DC:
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
    bne L_8020E520
    lwz r6, 0x19c(r3)
    ori r6, r6, 0x2000
    stw r6, 0x19c(r3)
    mfmsr r6
    ori r6, r6, 0x2
    mtmsr r6
    blr
    L_8020E520:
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

asm void fn_8020E544(...) {
    nofralloc
    lis r3, 0x8000
    lwz r3, 0xd4(r3)
    blr
}

asm void fn_8020E550(...) {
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
    ble L_8020E5F8
    lis r4, OSDisableInterrupts+0xC@ha
    addi r0, r4, OSDisableInterrupts+0xC@l
    cmplw r6, r0
    bge L_8020E5F8
    stw r5, 0x198(r3)
    L_8020E5F8:
    lwz r0, 0x0(r3)
    lwz r1, 0x4(r3)
    lwz r2, 0x8(r3)
    lhz r4, 0x1a2(r3)
    rlwinm. r5, r4, 0, 30, 30
    beq L_8020E620
    rlwinm r4, r4, 0, 31, 29
    sth r4, 0x1a2(r3)
    lmw r5, 0x14(r3)
    b L_8020E624
    L_8020E620:
    lmw r13, 0x34(r3)
    L_8020E624:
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

asm void fn_8020E6A8(...) {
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
    bne L_8020E6D0
    stw r5, 0xd8(r4)
    L_8020E6D0:
    blr
}

asm void fn_8020E6D4(...) {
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
    lis r3, lbl_802A62C0@ha
    crclr 6
    addi r31, r3, lbl_802A62C0@l
    mr r3, r31
    mr r4, r28
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 2
    add r27, r28, r0
    b L_8020E7CC
    L_8020E7CC:
    b L_8020E7D0
    L_8020E7D0:
    b L_8020E7D4
    L_8020E7D4:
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
    blt L_8020E7D4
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
    b L_8020E84C
    L_8020E84C:
    b L_8020E850
    L_8020E850:
    b L_8020E854
    L_8020E854:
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
    blt L_8020E854
    lhz r0, 0x1a2(r28)
    clrlwi r0, r0, 31
    cmplwi r0, 0x0
    beq L_8020E9C8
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
    bne L_8020E8C4
    stw r5, 0xd8(r6)
    L_8020E8C4:
    addi r3, r1, 0x10
    bl OSSetCurrentContext
    addi r3, r31, 0x10c
    crclr 6
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 3
    add r26, r28, r0
    b L_8020E8E8
    L_8020E8E8:
    b L_8020E8EC
    L_8020E8EC:
    b L_8020E8F0
    L_8020E8F0:
    lfd f1, 0x98(r26)
    bl fn_802352B8
    mr r27, r3
    lfd f1, 0x90(r26)
    bl fn_802352B8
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
    blt L_8020E8F0
    addi r3, r31, 0x13c
    crclr 6
    bl OSReport
    li r25, 0x0
    slwi r0, r25, 3
    add r26, r28, r0
    b L_8020E94C
    L_8020E94C:
    b L_8020E950
    L_8020E950:
    b L_8020E954
    L_8020E954:
    lfd f1, 0x1d0(r26)
    bl fn_802352B8
    mr r27, r3
    lfd f1, 0x1c8(r26)
    bl fn_802352B8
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
    blt L_8020E954
    li r5, 0x0
    sth r5, 0x1b0(r1)
    lis r3, 0x8000
    addi r4, r1, 0x10
    sth r5, 0x1b2(r1)
    lwz r0, 0xd8(r3)
    cmplw r4, r0
    bne L_8020E9B8
    stw r5, 0xd8(r3)
    L_8020E9B8:
    mr r3, r30
    bl OSSetCurrentContext
    mr r3, r29
    bl OSRestoreInterrupts
    L_8020E9C8:
    addi r3, r31, 0x170
    crclr 6
    bl OSReport
    lwz r25, 0x4(r28)
    li r26, 0x0
    b L_8020E9E0
    L_8020E9E0:
    b L_8020E9E4
    L_8020E9E4:
    b L_8020EA04
    L_8020E9E8:
    lwz r5, 0x0(r25)
    mr r4, r25
    lwz r6, 0x4(r25)
    addi r3, r31, 0x198
    crclr 6
    bl OSReport
    lwz r25, 0x0(r25)
    L_8020EA04:
    cmplwi r25, 0x0
    beq L_8020EA24
    addis r0, r25, 0x1
    cmplwi r0, 0xffff
    beq L_8020EA24
    cmplwi r26, 0x10
    addi r26, r26, 0x1
    blt L_8020E9E8
    L_8020EA24:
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
    beq L_8020EA78
    cmpwi r5, 0x0
    beq L_8020EA74
    bl __OSSaveFPUContext
    L_8020EA74:
    bl __OSLoadFPUContext
    L_8020EA78:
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
    lis r3, 0x802a
    stw r0, 0xd8(r4)
    addi r3, r3, 0x6474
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
    bne cr1, L_8020EB34
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8020EB34:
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

asm void fn_8020EB84(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x90(r1)
    stw r31, 0x8c(r1)
    stw r30, 0x88(r1)
    stw r29, 0x84(r1)
    stw r28, 0x80(r1)
    bne cr1, L_8020EBC4
    stfd f1, 0x28(r1)
    stfd f2, 0x30(r1)
    stfd f3, 0x38(r1)
    stfd f4, 0x40(r1)
    stfd f5, 0x48(r1)
    stfd f6, 0x50(r1)
    stfd f7, 0x58(r1)
    stfd f8, 0x60(r1)
    L_8020EBC4:
    stw r3, 0x8(r1)
    addi r28, r3, 0x0
    addi r30, r4, 0x0
    stw r4, 0xc(r1)
    addi r29, r5, 0x0
    stw r5, 0x10(r1)
    stw r6, 0x14(r1)
    lis r6, 0x802a
    addi r31, r6, 0x6498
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
    bl fn_8020E6A8
    mr r29, r3
    b L_8020EC6C
    L_8020EC50:
    lwz r5, 0x0(r29)
    mr r4, r29
    lwz r6, 0x4(r29)
    addi r3, r31, 0x40
    crclr 6
    bl OSReport
    lwz r29, 0x0(r29)
    L_8020EC6C:
    cmplwi r29, 0x0
    beq L_8020EC8C
    addis r0, r29, 0x1
    cmplwi r0, 0xffff
    beq L_8020EC8C
    cmplwi r30, 0x10
    addi r30, r30, 0x1
    blt L_8020EC50
    L_8020EC8C:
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
    bne L_8020EE9C
    bl PPCMfmsr
    addi r31, r3, 0x0
    ori r3, r31, 0x2000
    bl PPCMtmsr
    bl PPCMffpscr
    cmplwi r28, 0x0
    beq L_8020EE30
    lis r5, 0x8000
    lis r4, 0x6006
    lwz r6, 0xdc(r5)
    subi r4, r4, 0x701
    b L_8020EE14
    L_8020ED30:
    lwz r0, 0x19c(r6)
    ori r0, r0, 0x900
    stw r0, 0x19c(r6)
    lhz r5, 0x1a2(r6)
    clrlwi. r0, r5, 31
    bne L_8020EDF0
    ori r5, r5, 0x1
    li r0, 0x4
    sth r5, 0x1a2(r6)
    mtctr r0
    addi r5, r6, 0x0
    L_8020ED5C:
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
    bdnz L_8020ED5C
    li r0, 0x4
    stw r0, 0x194(r6)
    L_8020EDF0:
    lwz r0, lbl_803751D8(r0)
    lwz r5, 0x194(r6)
    rlwinm r0, r0, 0, 24, 28
    or r0, r5, r0
    stw r0, 0x194(r6)
    lwz r0, 0x194(r6)
    and r0, r0, r4
    stw r0, 0x194(r6)
    lwz r6, 0x2fc(r6)
    L_8020EE14:
    cmplwi r6, 0x0
    bne L_8020ED30
    lwz r0, lbl_803751D8(r0)
    ori r31, r31, 0x900
    rlwinm r0, r0, 0, 24, 28
    or r3, r3, r0
    b L_8020EE84
    L_8020EE30:
    lis r5, 0x8000
    lis r4, 0x6006
    lwz r6, 0xdc(r5)
    subi r4, r4, 0x701
    li r5, -0x901
    b L_8020EE70
    L_8020EE48:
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
    L_8020EE70:
    cmplwi r6, 0x0
    bne L_8020EE48
    li r0, -0x901
    rlwinm r3, r3, 0, 29, 23
    and r31, r31, r0
    L_8020EE84:
    lis r4, 0x6006
    subi r0, r4, 0x701
    and r3, r3, r0
    bl PPCMtfpscr
    mr r3, r31
    bl PPCMtmsr
    L_8020EE9C:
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
    lis r7, 0x802a
    stwu r1, -0x40(r1)
    stmw r22, 0x18(r1)
    addi r24, r3, 0x0
    addi r25, r4, 0x0
    addi r26, r5, 0x0
    addi r27, r6, 0x0
    addi r30, r8, __OSErrorTable@l
    addi r31, r7, 0x6498
    bl OSGetTime
    lwz r5, 0x19c(r25)
    addi r28, r4, 0x0
    addi r29, r3, 0x0
    rlwinm. r0, r5, 0, 30, 30
    bne L_8020EF24
    addi r3, r31, 0x5c
    crclr 6
    clrlwi r4, r24, 24
    bl OSReport
    b L_8020F074
    L_8020EF24:
    clrlwi r0, r24, 24
    cmplwi r0, 0x6
    bne L_8020F004
    rlwinm. r0, r5, 0, 11, 11
    beq L_8020F004
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L_8020F004
    li r24, 0x10
    bl PPCMfmsr
    addi r23, r3, 0x0
    ori r3, r23, 0x2000
    bl PPCMtmsr
    lis r3, 0x8000
    lwz r3, 0xd8(r3)
    cmplwi r3, 0x0
    beq L_8020EF6C
    bl OSSaveFPUContext
    L_8020EF6C:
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
    bne L_8020EFE8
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
    b L_8020EFFC
    L_8020EFE8:
    lwz r3, 0x19c(r25)
    li r0, 0x0
    rlwinm r3, r3, 0, 19, 17
    stw r3, 0x19c(r25)
    stw r0, 0xd8(r23)
    L_8020EFFC:
    mr r3, r25
    bl OSLoadContext
    L_8020F004:
    clrlwi r23, r24, 24
    clrlslwi r0, r24, 24, 2
    add r22, r30, r0
    lwz r0, 0x0(r22)
    cmplwi r0, 0x0
    beq L_8020F050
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
    L_8020F050:
    clrlwi r0, r24, 24
    cmplwi r0, 0x8
    bne L_8020F064
    mr r3, r25
    bl OSLoadContext
    L_8020F064:
    addi r3, r31, 0x7c
    crclr 6
    clrlwi r4, r24, 24
    bl OSReport
    L_8020F074:
    addi r3, r13, -0x7e64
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
    bgt L_8020F17C
    lis r3, 0x802a
    addi r3, r3, 0x6774
    slwi r0, r0, 2
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lwz r4, 0x198(r25)
    addi r5, r27, 0x0
    addi r3, r31, 0xd8
    crclr 6
    bl OSReport
    b L_8020F17C
    lwz r4, 0x198(r25)
    addi r3, r31, 0x138
    crclr 6
    bl OSReport
    b L_8020F17C
    lwz r4, 0x198(r25)
    addi r5, r27, 0x0
    addi r3, r31, 0x184
    crclr 6
    bl OSReport
    b L_8020F17C
    lwz r4, 0x198(r25)
    addi r5, r27, 0x0
    addi r3, r31, 0x1e8
    crclr 6
    bl OSReport
    b L_8020F17C
    addi r3, r13, -0x7e64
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
    L_8020F17C:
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

asm void fn_8020F1B0(...) {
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
    bne L_8020F1EC
    li r0, 0x0
    stw r0, 0x8(r30)
    b L_8020F30C
    L_8020F1EC:
    slwi r0, r26, 2
    addi r31, r26, 0x0
    addi r27, r30, 0x2000
    add r28, r29, r0
    b L_8020F224
    L_8020F200:
    lwz r3, 0x0(r28)
    bl strlen
    addi r0, r3, 0x1
    lwz r4, 0x0(r28)
    subf r27, r0, r27
    addi r3, r27, 0x0
    bl fn_8023D1A0
    subf r0, r30, r27
    stw r0, 0x0(r28)
    L_8020F224:
    subic. r26, r26, 0x1
    subi r28, r28, 0x4
    bge L_8020F200
    subf r0, r30, r27
    addi r3, r31, 0x1
    clrrwi r0, r0, 2
    cmplwi r3, 0x0
    add r6, r30, r0
    slwi r0, r3, 2
    subf r6, r0, r6
    addi r5, r6, 0x0
    li r7, 0x0
    ble L_8020F2FC
    cmplwi r3, 0x8
    subi r3, r31, 0x7
    ble L_8020F314
    addi r0, r3, 0x7
    srwi r0, r0, 3
    cmplwi r3, 0x0
    mtctr r0
    addi r3, r29, 0x0
    addi r4, r5, 0x0
    ble L_8020F314
    L_8020F280:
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
    bdnz L_8020F280
    b L_8020F314
    L_8020F2D4:
    addi r3, r31, 0x1
    subf r0, r7, r3
    cmplw r7, r3
    mtctr r0
    bge L_8020F2FC
    L_8020F2E8:
    lwz r0, 0x0(r4)
    addi r4, r4, 0x4
    stw r0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L_8020F2E8
    L_8020F2FC:
    subi r0, r6, 0x4
    stw r31, -0x4(r6)
    subf r0, r30, r0
    stw r0, 0x8(r30)
    L_8020F30C:
    li r3, 0x1
    b L_8020F324
    L_8020F314:
    slwi r0, r7, 2
    add r4, r29, r0
    add r5, r5, r0
    b L_8020F2D4
    L_8020F324:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_8020F338(...) {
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

asm void fn_8020F360(...) {
    nofralloc
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8020F374(...) {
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
    bl fn_8021786C
    b L_8020F3A4
    L_8020F3A4:
    b L_8020F3A8
    L_8020F3A8:
    b L_8020F3C0
    L_8020F3AC:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F3C0
    li r3, 0x0
    bl fn_80211700
    L_8020F3C0:
    addi r3, r1, 0x14
    bl fn_80217CBC
    cmpwi r3, 0x0
    bne L_8020F3AC
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_8020F3E0(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_803767B0(r0)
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
    bgt L_8020F414
    li r5, 0x1c
    bl memcpy
    b L_8020F41C
    L_8020F414:
    li r0, 0x0
    stw r0, 0x0(r3)
    L_8020F41C:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8020F42C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stw r31, 0x44(r1)
    lwz r3, lbl_803767B4(r0)
    cmpwi r3, 0x0
    beq L_8020F44C
    b L_8020F4DC
    L_8020F44C:
    lis r31, 0x8000
    lwz r0, 0x30f4(r31)
    cmpwi r0, 0x0
    beq L_8020F4D0
    li r3, 0x40
    li r4, 0x20
    bl fn_8020D938
    lwz r6, 0x30f4(r31)
    mr r31, r3
    mr r4, r31
    addi r3, r1, 0x8
    li r5, 0x40
    li r7, 0x0
    li r8, 0x0
    bl fn_8021786C
    b L_8020F48C
    L_8020F48C:
    b L_8020F490
    L_8020F490:
    b L_8020F4A8
    L_8020F494:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F4A8
    li r3, 0x0
    bl fn_80211700
    L_8020F4A8:
    addi r3, r1, 0x8
    bl fn_80217CBC
    cmpwi r3, 0x0
    bne L_8020F494
    lis r3, 0x8000
    lwz r0, 0x38(r31)
    lwz r3, 0x30f4(r3)
    add r0, r3, r0
    stw r0, lbl_803767B4(r0)
    b L_8020F4D8
    L_8020F4D0:
    li r0, 0x2440
    stw r0, lbl_803767B4(r0)
    L_8020F4D8:
    lwz r3, lbl_803767B4(r0)
    L_8020F4DC:
    lwz r0, 0x4c(r1)
    lwz r31, 0x44(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_8020F4F0(...) {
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
    bl fn_8020D938
    mr r31, r3
    li r0, 0x1
    stw r0, 0x0(r31)
    cmpwi r25, 0x0
    stw r24, 0x4(r31)
    stw r28, 0xc(r31)
    stw r29, 0x10(r31)
    stw r25, 0x14(r31)
    bne L_8020F570
    li r3, 0x2000
    li r4, 0x1
    bl fn_8020D938
    stw r3, 0x18(r31)
    mr r4, r26
    mr r5, r30
    lwz r3, 0x18(r31)
    bl fn_8020F1B0
    L_8020F570:
    bl DVDInit
    li r3, 0x1
    bl fn_80217DB4
    bl fn_80217DC4
    li r0, 0x0
    lis r3, fn_8020F3E0@ha
    stw r0, lbl_803767B0(r0)
    addi r3, r3, fn_8020F3E0@l
    bl fn_80218260
    li r3, -0x20
    bl __OSMaskInterrupts
    li r3, 0x400
    bl __OSUnmaskInterrupts
    bl OSEnableInterrupts
    b L_8020F5AC
    L_8020F5AC:
    b L_8020F5B0
    L_8020F5B0:
    b L_8020F5C8
    L_8020F5B4:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F5C8
    li r3, 0x0
    bl fn_80211700
    L_8020F5C8:
    lwz r0, lbl_803767B0(r0)
    cmpwi r0, 0x1
    bne L_8020F5B4
    lwz r0, __OSIsGcam(r0)
    cmpwi r0, 0x0
    bne L_8020F658
    bl fn_80218160
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_8020F5F8
    li r0, 0x1
    b L_8020F5FC
    L_8020F5F8:
    li r0, 0x0
    L_8020F5FC:
    cmpwi r0, 0x0
    beq L_8020F658
    li r3, 0x0
    bl fn_8021C848
    li r3, 0x0
    bl fn_8021C874
    addi r3, r1, 0xdc
    li r4, 0x0
    bl fn_80217AEC
    b L_8020F624
    L_8020F624:
    b L_8020F628
    L_8020F628:
    b L_8020F640
    L_8020F62C:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F640
    li r3, 0x0
    bl fn_80211700
    L_8020F640:
    addi r3, r1, 0xdc
    bl fn_80217CBC
    cmpwi r3, 0x0
    bne L_8020F62C
    li r3, 0x0
    bl fn_8021C588
    L_8020F658:
    li r3, 0x20
    li r4, 0x20
    bl fn_8020D938
    mr r30, r3
    bl fn_8020F42C
    mr r5, r3
    mr r3, r30
    li r4, 0x20
    bl fn_8020F374
    bl fn_8020F42C
    lwz r4, 0x14(r30)
    addi r5, r3, 0x20
    lis r3, 0x8120
    addi r0, r4, 0x1f
    clrrwi r4, r0, 5
    bl fn_8020F374
    lwz r4, 0x14(r30)
    lis r3, 0x8120
    addi r0, r4, 0x1f
    clrrwi r4, r0, 5
    bl ICInvalidateRange
    lis r3, lbl_802A67B8@ha
    addi r4, r3, lbl_802A67B8@l
    mr r3, r30
    li r5, 0xa
    bl fn_8023CFC8
    cmpwi r3, 0x0
    ble L_8020F6D0
    li r0, 0x1
    b L_8020F6D4
    L_8020F6D0:
    li r0, 0x0
    L_8020F6D4:
    cmpwi r0, 0x0
    beq L_8020F8C4
    addis r0, r27, 0x1
    cmplwi r0, 0xffff
    bne L_8020F794
    lwz r3, lbl_803767B4(r0)
    cmpwi r3, 0x0
    beq L_8020F6F8
    b L_8020F788
    L_8020F6F8:
    lis r27, 0x8000
    lwz r0, 0x30f4(r27)
    cmpwi r0, 0x0
    beq L_8020F77C
    li r3, 0x40
    li r4, 0x20
    bl fn_8020D938
    lwz r6, 0x30f4(r27)
    mr r27, r3
    mr r4, r27
    addi r3, r1, 0x5c
    li r5, 0x40
    li r7, 0x0
    li r8, 0x0
    bl fn_8021786C
    b L_8020F738
    L_8020F738:
    b L_8020F73C
    L_8020F73C:
    b L_8020F754
    L_8020F740:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F754
    li r3, 0x0
    bl fn_80211700
    L_8020F754:
    addi r3, r1, 0x5c
    bl fn_80217CBC
    cmpwi r3, 0x0
    bne L_8020F740
    lis r3, 0x8000
    lwz r0, 0x38(r27)
    lwz r3, 0x30f4(r3)
    add r0, r3, r0
    stw r0, lbl_803767B4(r0)
    b L_8020F784
    L_8020F77C:
    li r0, 0x2440
    stw r0, lbl_803767B4(r0)
    L_8020F784:
    lwz r3, lbl_803767B4(r0)
    L_8020F788:
    lwz r0, 0x14(r30)
    add r27, r3, r0
    addi r27, r27, 0x20
    L_8020F794:
    stw r27, 0x8(r31)
    addi r3, r1, 0xc0
    addi r4, r1, 0xc4
    lwz r12, 0x10(r30)
    addi r5, r1, 0xc8
    mtlr r12
    blrl
    li r3, 0x1c
    li r4, 0x1
    bl fn_8020D938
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
    b L_8020F7F8
    L_8020F7F8:
    b L_8020F7FC
    L_8020F7FC:
    b L_8020F84C
    L_8020F800:
    lwz r6, 0xd4(r1)
    addi r3, r1, 0x2c
    lwz r5, 0xd0(r1)
    li r7, 0x0
    lwz r4, 0xcc(r1)
    li r8, 0x0
    bl fn_8021786C
    b L_8020F820
    L_8020F820:
    b L_8020F824
    L_8020F824:
    b L_8020F83C
    L_8020F828:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F83C
    li r3, 0x0
    bl fn_80211700
    L_8020F83C:
    addi r3, r1, 0x2c
    bl fn_80217CBC
    cmpwi r3, 0x0
    bne L_8020F828
    L_8020F84C:
    lwz r12, 0xc4(r1)
    addi r3, r1, 0xcc
    addi r4, r1, 0xd0
    addi r5, r1, 0xd4
    mtlr r12
    blrl
    cmpwi r3, 0x0
    bne L_8020F800
    lwz r12, 0xc8(r1)
    mtlr r12
    blrl
    mr r28, r3
    li r3, 0x1c
    li r4, 0x1
    bl fn_8020D938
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
    bl fn_8020F338
    b L_8020F960
    L_8020F8C4:
    lis r4, 0x8130
    stw r28, -0x2010(r4)
    li r0, 0x1
    lis r3, 0x8000
    stw r29, -0x2014(r4)
    stb r0, 0x30e2(r3)
    bl fn_8020F42C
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
    bl fn_8021786C
    b L_8020F910
    L_8020F910:
    b L_8020F914
    L_8020F914:
    b L_8020F92C
    L_8020F918:
    bl fn_80218168
    cmpwi r3, 0x0
    bne L_8020F92C
    li r3, 0x0
    bl fn_80211700
    L_8020F92C:
    addi r3, r1, 0x8c
    bl fn_80217CBC
    cmpwi r3, 0x0
    bne L_8020F918
    lwz r4, 0x18(r30)
    lis r3, 0x8130
    addi r0, r4, 0x1f
    clrrwi r4, r0, 5
    bl ICInvalidateRange
    bl OSDisableInterrupts
    bl ICFlashInvalidate
    lis r3, 0x8130
    bl fn_8020F338
    L_8020F960:
    lmw r24, 0x110(r1)
    lwz r0, 0x134(r1)
    addi r1, r1, 0x130
    mtlr r0
    blr
}

asm void fn_8020F974(...) {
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
    bl fn_802114E8
    mr r5, r31
    crclr 6
    addi r3, r1, 0x1c
    la r4, lbl_803751E0
    bl fn_8023AAE4
    cmplwi r30, 0x0
    li r31, 0x0
    beq L_8020F9E8
    mr r3, r30
    b L_8020F9CC
    L_8020F9CC:
    b L_8020F9D0
    L_8020F9D0:
    b L_8020F9DC
    L_8020F9D4:
    addi r3, r3, 0x4
    addi r31, r31, 0x1
    L_8020F9DC:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L_8020F9D4
    L_8020F9E8:
    addi r0, r31, 0x2
    slwi r3, r0, 2
    li r4, 0x1
    bl fn_8020D938
    addi r0, r1, 0x1c
    stw r0, 0x0(r3)
    addi r5, r30, 0x4
    addi r6, r3, 0x4
    b L_8020FA0C
    L_8020FA0C:
    addi r8, r31, 0x1
    cmpwi r8, 0x1
    subi r4, r8, 0x1
    ble L_8020FAD8
    srwi r0, r4, 3
    cmplwi r0, 0x0
    mtctr r0
    beq L_8020FABC
    b L_8020FA30
    L_8020FA30:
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
    bdnz L_8020FA30
    andi. r4, r4, 0x7
    beq L_8020FAD8
    L_8020FABC:
    mtctr r4
    b L_8020FAC4
    L_8020FAC4:
    lwz r0, -0x4(r5)
    addi r5, r5, 0x4
    stw r0, 0x0(r6)
    addi r6, r6, 0x4
    bdnz L_8020FAC4
    L_8020FAD8:
    lwz r5, 0x18(r1)
    mr r9, r3
    lwz r6, 0x14(r1)
    mr r4, r29
    li r3, -0x1
    li r7, 0x0
    bl fn_8020F4F0
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_8020FB10(...) {
    nofralloc
    clrlwi r0, r3, 16
    cmplwi r0, 0x1
    bne L_8020FC60
    clrlwi r0, r4, 16
    cmplwi r0, 0x20
    blt L_8020FB48
    cmplwi r0, 0xdf
    bgt L_8020FB48
    lis r3, lbl_802A67C8@ha
    addi r3, r3, lbl_802A67C8@l
    slwi r0, r0, 1
    add r3, r3, r0
    lhz r3, -0x40(r3)
    blr
    L_8020FB48:
    clrlwi r0, r4, 16
    cmplwi r0, 0x889e
    ble L_8020FBCC
    cmplwi r0, 0x9872
    bgt L_8020FBCC
    srawi r3, r0, 8
    clrlwi r4, r0, 24
    subi r0, r3, 0x88
    cmplwi r4, 0x40
    mulli r5, r0, 0xbc
    li r3, 0x0
    addi r0, r3, 0x0
    blt L_8020FB88
    cmplwi r4, 0xfc
    bgt L_8020FB88
    li r0, 0x1
    L_8020FB88:
    cmpwi r0, 0x0
    beq L_8020FBA0
    clrlwi r0, r4, 24
    cmplwi r0, 0x7f
    beq L_8020FBA0
    li r3, 0x1
    L_8020FBA0:
    cmpwi r3, 0x0
    bne L_8020FBB0
    li r3, 0x0
    blr
    L_8020FBB0:
    subi r3, r4, 0x40
    cmpwi r3, 0x40
    blt L_8020FBC0
    subi r3, r3, 0x1
    L_8020FBC0:
    addi r3, r3, 0x2be
    add r3, r5, r3
    blr
    L_8020FBCC:
    clrlwi r0, r4, 16
    cmplwi r0, 0x8140
    blt L_8020FC7C
    cmplwi r0, 0x879e
    bge L_8020FC7C
    srawi r3, r0, 8
    clrlwi r4, r0, 24
    subi r0, r3, 0x81
    cmplwi r4, 0x40
    mulli r5, r0, 0xbc
    li r3, 0x0
    addi r0, r3, 0x0
    blt L_8020FC0C
    cmplwi r4, 0xfc
    bgt L_8020FC0C
    li r0, 0x1
    L_8020FC0C:
    cmpwi r0, 0x0
    beq L_8020FC24
    clrlwi r0, r4, 24
    cmplwi r0, 0x7f
    beq L_8020FC24
    li r3, 0x1
    L_8020FC24:
    cmpwi r3, 0x0
    bne L_8020FC34
    li r3, 0x0
    blr
    L_8020FC34:
    subi r3, r4, 0x40
    cmpwi r3, 0x40
    blt L_8020FC44
    subi r3, r3, 0x1
    L_8020FC44:
    add r0, r5, r3
    lis r3, lbl_802A6948@ha
    slwi r4, r0, 1
    addi r0, r3, lbl_802A6948@l
    add r3, r0, r4
    lhz r3, 0x0(r3)
    blr
    L_8020FC60:
    clrlwi r3, r4, 16
    cmplwi r3, 0x20
    ble L_8020FC7C
    cmplwi r3, 0xff
    bgt L_8020FC7C
    subi r3, r3, 0x20
    blr
    L_8020FC7C:
    li r3, 0x0
    blr
}

asm void fn_8020FC84(...) {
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
    L_8020FCAC:
    cmplwi r30, 0x0
    bne L_8020FCC0
    lwz r29, 0x0(r6)
    li r30, 0x20
    addi r6, r6, 0x4
    L_8020FCC0:
    clrrwi. r0, r29, 31
    beq L_8020FCE4
    mr r0, r12
    lbzx r5, r3, r0
    mr r0, r10
    addi r10, r10, 0x1
    stbx r5, r4, r0
    addi r12, r12, 0x1
    b L_8020FDD4
    L_8020FCE4:
    add r7, r3, r11
    lbz r5, 0x0(r7)
    addi r11, r11, 0x2
    lbz r0, 0x1(r7)
    rlwimi r0, r5, 8, 16, 23
    srawi. r5, r0, 12
    clrlwi r0, r0, 20
    subf r9, r0, r10
    bne L_8020FD1C
    mr r0, r12
    lbzx r5, r3, r0
    addi r12, r12, 0x1
    addi r0, r5, 0x12
    b L_8020FD20
    L_8020FD1C:
    addi r0, r5, 0x2
    L_8020FD20:
    cmpwi r0, 0x0
    mr r5, r0
    add r7, r4, r10
    ble L_8020FDD4
    srwi. r0, r5, 3
    mtctr r0
    beq L_8020FDB4
    L_8020FD3C:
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
    bdnz L_8020FD3C
    andi. r5, r5, 0x7
    beq L_8020FDD4
    L_8020FDB4:
    mtctr r5
    L_8020FDB8:
    subi r8, r9, 0x1
    lbzx r0, r4, r8
    addi r10, r10, 0x1
    addi r9, r9, 0x1
    stb r0, 0x0(r7)
    addi r7, r7, 0x1
    bdnz L_8020FDB8
    L_8020FDD4:
    cmpw r10, r31
    slwi r29, r29, 1
    subi r30, r30, 0x1
    blt L_8020FCAC
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_8020FDF8(...) {
    nofralloc
    lhz r3, lbl_803751E8(r0)
    cmplwi r3, 0xffff
    bnelr
    lis r3, 0x8000
    lwz r0, 0xcc(r3)
    cmpwi r0, 0x0
    beq L_8020FE1C
    blt L_8020FE40
    b L_8020FE40
    L_8020FE1C:
    lis r3, 0xcc00
    lhz r0, 0x206e(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8020FE34
    li r0, 0x1
    b L_8020FE38
    L_8020FE34:
    li r0, 0x0
    L_8020FE38:
    sth r0, lbl_803751E8(r0)
    b L_8020FE48
    L_8020FE40:
    li r0, 0x0
    sth r0, lbl_803751E8(r0)
    L_8020FE48:
    lis r4, fn_802102C0@ha
    lhz r3, lbl_803751E8(r0)
    addi r0, r4, fn_802102C0@l
    stw r0, lbl_803767C0(r0)
    blr
}

asm void fn_8020FE5C(...) {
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
    bne L_8020FEE0
    lis r4, 0x1b
    lis r3, 0x5
    addi r31, r28, 0x0
    subi r26, r4, 0x100
    subi r27, r3, 0x3000
    b L_8020FED4
    L_8020FE9C:
    cmpwi r27, 0x100
    bgt L_8020FEAC
    mr r25, r27
    b L_8020FEB0
    L_8020FEAC:
    li r25, 0x100
    L_8020FEB0:
    subf r27, r25, r27
    L_8020FEB4:
    addi r3, r31, 0x0
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    bl fn_8021240C
    cmpwi r3, 0x0
    beq L_8020FEB4
    add r26, r26, r25
    add r31, r31, r25
    L_8020FED4:
    cmpwi r27, 0x0
    bgt L_8020FE9C
    b L_8020FF34
    L_8020FEE0:
    lis r3, 0x20
    addi r26, r28, 0x0
    subi r31, r3, 0x3100
    li r27, 0x3000
    b L_8020FF2C
    L_8020FEF4:
    cmpwi r27, 0x100
    bgt L_8020FF04
    mr r25, r27
    b L_8020FF08
    L_8020FF04:
    li r25, 0x100
    L_8020FF08:
    subf r27, r25, r27
    L_8020FF0C:
    addi r3, r26, 0x0
    addi r4, r25, 0x0
    addi r5, r31, 0x0
    bl fn_8021240C
    cmpwi r3, 0x0
    beq L_8020FF0C
    add r31, r31, r25
    add r26, r26, r25
    L_8020FF2C:
    cmpwi r27, 0x0
    bgt L_8020FEF4
    L_8020FF34:
    lbz r0, 0x0(r28)
    cmplwi r0, 0x59
    bne L_8020FF60
    lbz r0, 0x1(r28)
    cmplwi r0, 0x61
    bne L_8020FF60
    lbz r0, 0x2(r28)
    cmplwi r0, 0x79
    bne L_8020FF60
    lwz r31, 0x4(r28)
    b L_8020FF64
    L_8020FF60:
    li r31, 0x0
    L_8020FF64:
    cmplwi r31, 0x0
    bne L_8020FF74
    li r3, 0x0
    b L_8021016C
    L_8020FF74:
    addi r3, r28, 0x0
    addi r4, r30, 0x0
    bl fn_8020FC84
    clrlwi r0, r29, 16
    cmplwi r0, 0x1
    bne L_80210168
    lwz r5, lbl_8037A198(r0)
    mr r3, r29
    lwz r0, lbl_8037A19C(r0)
    li r4, 0x54
    stw r5, 0x1c(r1)
    stw r0, 0x20(r1)
    bl fn_8020FB10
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
    L_80210168:
    mr r3, r31
    L_8021016C:
    lmw r25, 0x3c(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_80210180(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, 0x0
    lhz r5, lbl_803751E8(r0)
    cmplwi r5, 0xffff
    beq L_802101A8
    b L_802101FC
    L_802101A8:
    lis r4, 0x8000
    lwz r0, 0xcc(r4)
    cmpwi r0, 0x0
    beq L_802101C0
    blt L_802101E4
    b L_802101E4
    L_802101C0:
    lis r4, 0xcc00
    lhz r0, 0x206e(r4)
    rlwinm. r0, r0, 0, 30, 30
    beq L_802101D8
    li r0, 0x1
    b L_802101DC
    L_802101D8:
    li r0, 0x0
    L_802101DC:
    sth r0, lbl_803751E8(r0)
    b L_802101EC
    L_802101E4:
    li r0, 0x0
    sth r0, lbl_803751E8(r0)
    L_802101EC:
    lis r4, fn_802102C0@ha
    lhz r5, lbl_803751E8(r0)
    addi r0, r4, fn_802102C0@l
    stw r0, lbl_803767C0(r0)
    L_802101FC:
    clrlwi r0, r5, 16
    cmpwi r0, 0x2
    beq L_802102A0
    bge L_8021021C
    cmpwi r0, 0x0
    beq L_80210228
    bge L_80210244
    b L_802102A0
    L_8021021C:
    cmpwi r0, 0x6
    bge L_802102A0
    b L_80210260
    L_80210228:
    stw r3, lbl_803767B8(r0)
    addi r3, r30, 0x0
    li r4, 0x0
    lwz r5, lbl_803767B8(r0)
    bl fn_8020FE5C
    mr r31, r3
    b L_802102A4
    L_80210244:
    stw r3, lbl_803767BC(r0)
    addi r3, r30, 0x0
    li r4, 0x1
    lwz r5, lbl_803767BC(r0)
    bl fn_8020FE5C
    mr r31, r3
    b L_802102A4
    L_80210260:
    stw r3, lbl_803767B8(r0)
    addi r3, r30, 0x0
    li r4, 0x0
    lwz r5, lbl_803767B8(r0)
    bl fn_8020FE5C
    mr. r31, r3
    beq L_802102A4
    lwz r0, lbl_803767B8(r0)
    addi r3, r30, 0x0
    li r4, 0x1
    add r0, r0, r31
    stw r0, lbl_803767BC(r0)
    lwz r5, lbl_803767BC(r0)
    bl fn_8020FE5C
    add r31, r31, r3
    b L_802102A4
    L_802102A0:
    li r31, 0x0
    L_802102A4:
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802102C0(...) {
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
    beq L_80210318
    bge L_802103D4
    cmpwi r0, 0x0
    bge L_802102FC
    b L_802103D4
    L_802102FC:
    lbz r0, 0x0(r30)
    lwz r8, lbl_803767B8(r0)
    cmplwi r0, 0x0
    mr r4, r0
    beq L_802103D4
    addi r30, r30, 0x1
    b L_802103D4
    L_80210318:
    lbz r0, 0x0(r30)
    lwz r8, lbl_803767BC(r0)
    cmplwi r0, 0x0
    mr r4, r0
    beq L_802103D4
    clrlwi r0, r4, 24
    cmplwi r0, 0x81
    li r6, 0x1
    li r7, 0x0
    addi r30, r30, 0x1
    blt L_80210350
    cmplwi r0, 0x9f
    bgt L_80210350
    mr r7, r6
    L_80210350:
    cmpwi r7, 0x0
    bne L_80210380
    clrlwi r0, r4, 24
    cmplwi r0, 0xe0
    li r7, 0x0
    blt L_80210374
    cmplwi r0, 0xfc
    bgt L_80210374
    li r7, 0x1
    L_80210374:
    cmpwi r7, 0x0
    bne L_80210380
    li r6, 0x0
    L_80210380:
    cmpwi r6, 0x0
    beq L_802103D4
    lbz r7, 0x0(r30)
    li r0, 0x0
    mr r6, r0
    cmplwi r7, 0x40
    blt L_802103A8
    cmplwi r7, 0xfc
    bgt L_802103A8
    li r6, 0x1
    L_802103A8:
    cmpwi r6, 0x0
    beq L_802103BC
    cmplwi r7, 0x7f
    beq L_802103BC
    li r0, 0x1
    L_802103BC:
    cmpwi r0, 0x0
    beq L_802103D4
    lbz r0, 0x0(r30)
    clrlslwi r4, r4, 16, 8
    addi r30, r30, 0x1
    or r4, r4, r0
    L_802103D4:
    stw r8, 0x0(r5)
    bl fn_8020FB10
    stw r3, 0x0(r31)
    mr r3, r30
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802103FC(...) {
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
    lhz r8, lbl_803751E8(r0)
    cmplwi r8, 0xffff
    beq L_80210430
    b L_80210484
    L_80210430:
    lis r3, 0x8000
    lwz r0, 0xcc(r3)
    cmpwi r0, 0x0
    beq L_80210448
    blt L_8021046C
    b L_8021046C
    L_80210448:
    lis r3, 0xcc00
    lhz r0, 0x206e(r3)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80210460
    li r0, 0x1
    b L_80210464
    L_80210460:
    li r0, 0x0
    L_80210464:
    sth r0, lbl_803751E8(r0)
    b L_80210474
    L_8021046C:
    li r0, 0x0
    sth r0, lbl_803751E8(r0)
    L_80210474:
    lis r3, fn_802102C0@ha
    lhz r8, lbl_803751E8(r0)
    addi r0, r3, fn_802102C0@l
    stw r0, lbl_803767C0(r0)
    L_80210484:
    lwz r12, lbl_803767C0(r0)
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
    b L_80210658
    L_80210514:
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
    b L_80210644
    L_80210560:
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
    beq L_80210614
    li r19, 0xf
    b L_80210618
    L_80210614:
    li r19, 0xf0
    L_80210618:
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
    L_80210644:
    lwz r8, 0x24(r1)
    lhz r7, 0x10(r8)
    cmpw r11, r7
    blt L_80210560
    addi r12, r12, 0x1
    L_80210658:
    lwz r4, 0x24(r1)
    lhz r0, 0x12(r4)
    cmpw r12, r0
    blt L_80210514
    cmplwi r31, 0x0
    beq L_80210684
    lhz r0, 0x22(r4)
    lwz r3, 0x20(r1)
    add r0, r4, r0
    lbzx r0, r3, r0
    stw r0, 0x0(r31)
    L_80210684:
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
    beq L_802106D8
    ori r5, r4, 0x8000
    b L_802106DC
    L_802106D8:
    rlwinm r5, r4, 0, 17, 15
    L_802106DC:
    mtmsr r5
    extrwi r3, r4, 1, 16
    blr
}

asm void __OSSetInterruptHandler(...) {
    nofralloc
    extsh r0, r3
    lwz r3, InterruptHandlerTable_803767C8(r0)
    slwi r0, r0, 2
    add r5, r3, r0
    lwz r3, 0x0(r5)
    stw r4, 0x0(r5)
    blr
}

asm void fn_80210704(...) {
    nofralloc
    extsh r0, r3
    lwz r3, InterruptHandlerTable_803767C8(r0)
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
    stw r0, InterruptHandlerTable_803767C8(r0)
    li r4, 0x0
    li r5, 0x80
    lwz r3, InterruptHandlerTable_803767C8(r0)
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

asm void fn_8021078C(...) {
    nofralloc
    cntlzw r0, r3
    cmpwi r0, 0xc
    bge L_802107B8
    cmpwi r0, 0x8
    beq L_80210898
    bge L_802108C8
    cmpwi r0, 0x5
    bge L_80210844
    cmpwi r0, 0x0
    bge L_802107D8
    b L_80210A60
    L_802107B8:
    cmpwi r0, 0x11
    bge L_802107CC
    cmpwi r0, 0xf
    bge L_8021096C
    b L_80210918
    L_802107CC:
    cmpwi r0, 0x1b
    bge L_80210A60
    b L_802109AC
    L_802107D8:
    clrrwi r0, r4, 31
    cmplwi r0, 0x0
    li r5, 0x0
    bne L_802107EC
    ori r5, r5, 0x1
    L_802107EC:
    rlwinm r0, r4, 0, 1, 1
    cmplwi r0, 0x0
    bne L_802107FC
    ori r5, r5, 0x2
    L_802107FC:
    rlwinm r0, r4, 0, 2, 2
    cmplwi r0, 0x0
    bne L_8021080C
    ori r5, r5, 0x4
    L_8021080C:
    rlwinm r0, r4, 0, 3, 3
    cmplwi r0, 0x0
    bne L_8021081C
    ori r5, r5, 0x8
    L_8021081C:
    rlwinm r0, r4, 0, 4, 4
    cmplwi r0, 0x0
    bne L_8021082C
    ori r5, r5, 0x10
    L_8021082C:
    lis r4, 0xcc00
    clrlwi r0, r5, 16
    addi r4, r4, 0x4000
    sth r0, 0x1c(r4)
    clrlwi r3, r3, 5
    b L_80210A60
    L_80210844:
    lis r5, 0xcc00
    addi r5, r5, 0x5000
    addi r5, r5, 0xa
    rlwinm r0, r4, 0, 5, 5
    lhz r6, 0x0(r5)
    cmplwi r0, 0x0
    rlwinm r6, r6, 0, 29, 22
    bne L_80210868
    ori r6, r6, 0x10
    L_80210868:
    rlwinm r0, r4, 0, 6, 6
    cmplwi r0, 0x0
    bne L_80210878
    ori r6, r6, 0x40
    L_80210878:
    rlwinm r0, r4, 0, 7, 7
    cmplwi r0, 0x0
    bne L_80210888
    ori r6, r6, 0x100
    L_80210888:
    clrlwi r0, r6, 16
    sth r0, 0x0(r5)
    rlwinm r3, r3, 0, 8, 4
    b L_80210A60
    L_80210898:
    rlwinm r0, r4, 0, 8, 8
    lis r4, 0xcc00
    cmplwi r0, 0x0
    lwz r5, 0x6c00(r4)
    li r0, -0x2d
    and r5, r5, r0
    bne L_802108B8
    ori r5, r5, 0x4
    L_802108B8:
    lis r4, 0xcc00
    stw r5, 0x6c00(r4)
    rlwinm r3, r3, 0, 9, 7
    b L_80210A60
    L_802108C8:
    rlwinm r0, r4, 0, 9, 9
    lis r5, 0xcc00
    cmplwi r0, 0x0
    lwz r5, 0x6800(r5)
    li r0, -0x2c10
    and r5, r5, r0
    bne L_802108E8
    ori r5, r5, 0x1
    L_802108E8:
    rlwinm r0, r4, 0, 10, 10
    cmplwi r0, 0x0
    bne L_802108F8
    ori r5, r5, 0x4
    L_802108F8:
    rlwinm r0, r4, 0, 11, 11
    cmplwi r0, 0x0
    bne L_80210908
    ori r5, r5, 0x400
    L_80210908:
    lis r4, 0xcc00
    stw r5, 0x6800(r4)
    rlwinm r3, r3, 0, 12, 8
    b L_80210A60
    L_80210918:
    lis r5, 0xcc00
    addi r6, r5, 0x6800
    addi r6, r6, 0x14
    rlwinm r0, r4, 0, 12, 12
    lwz r7, 0x0(r6)
    li r5, -0xc10
    cmplwi r0, 0x0
    and r7, r7, r5
    bne L_80210940
    ori r7, r7, 0x1
    L_80210940:
    rlwinm r0, r4, 0, 13, 13
    cmplwi r0, 0x0
    bne L_80210950
    ori r7, r7, 0x4
    L_80210950:
    rlwinm r0, r4, 0, 14, 14
    cmplwi r0, 0x0
    bne L_80210960
    ori r7, r7, 0x400
    L_80210960:
    stw r7, 0x0(r6)
    rlwinm r3, r3, 0, 15, 11
    b L_80210A60
    L_8021096C:
    lis r5, 0xcc00
    addi r5, r5, 0x6800
    addi r5, r5, 0x28
    rlwinm r0, r4, 0, 15, 15
    lwz r6, 0x0(r5)
    cmplwi r0, 0x0
    clrrwi r6, r6, 4
    bne L_80210990
    ori r6, r6, 0x1
    L_80210990:
    rlwinm r0, r4, 0, 16, 16
    cmplwi r0, 0x0
    bne L_802109A0
    ori r6, r6, 0x4
    L_802109A0:
    stw r6, 0x0(r5)
    rlwinm r3, r3, 0, 17, 14
    b L_80210A60
    L_802109AC:
    rlwinm r0, r4, 0, 17, 17
    cmplwi r0, 0x0
    li r5, 0xf0
    bne L_802109C0
    ori r5, r5, 0x800
    L_802109C0:
    rlwinm r0, r4, 0, 20, 20
    cmplwi r0, 0x0
    bne L_802109D0
    ori r5, r5, 0x8
    L_802109D0:
    rlwinm r0, r4, 0, 21, 21
    cmplwi r0, 0x0
    bne L_802109E0
    ori r5, r5, 0x4
    L_802109E0:
    rlwinm r0, r4, 0, 22, 22
    cmplwi r0, 0x0
    bne L_802109F0
    ori r5, r5, 0x2
    L_802109F0:
    rlwinm r0, r4, 0, 23, 23
    cmplwi r0, 0x0
    bne L_80210A00
    ori r5, r5, 0x1
    L_80210A00:
    rlwinm r0, r4, 0, 24, 24
    cmplwi r0, 0x0
    bne L_80210A10
    ori r5, r5, 0x100
    L_80210A10:
    rlwinm r0, r4, 0, 25, 25
    cmplwi r0, 0x0
    bne L_80210A20
    ori r5, r5, 0x1000
    L_80210A20:
    rlwinm r0, r4, 0, 18, 18
    cmplwi r0, 0x0
    bne L_80210A30
    ori r5, r5, 0x200
    L_80210A30:
    rlwinm r0, r4, 0, 19, 19
    cmplwi r0, 0x0
    bne L_80210A40
    ori r5, r5, 0x400
    L_80210A40:
    rlwinm r0, r4, 0, 26, 26
    cmplwi r0, 0x0
    bne L_80210A50
    ori r5, r5, 0x2000
    L_80210A50:
    lis r4, 0xcc00
    addi r4, r4, 0x3000
    stw r5, 0x4(r4)
    rlwinm r3, r3, 0, 27, 16
    L_80210A60:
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
    b L_80210AAC
    L_80210AAC:
    b L_80210AB0
    L_80210AB0:
    b L_80210ABC
    L_80210AB4:
    mr r4, r31
    bl fn_8021078C
    L_80210ABC:
    cmplwi r3, 0x0
    bne L_80210AB4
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
    b L_80210B34
    L_80210B34:
    b L_80210B38
    L_80210B38:
    b L_80210B44
    L_80210B3C:
    mr r4, r31
    bl fn_8021078C
    L_80210B44:
    cmplwi r3, 0x0
    bne L_80210B3C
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

asm void fn_80210B74(...) {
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
    beq L_80210BB8
    addi r3, r3, 0x3000
    lwz r0, 0x4(r3)
    and r0, r31, r0
    cmplwi r0, 0x0
    bne L_80210BC0
    L_80210BB8:
    mr r3, r30
    bl OSLoadContext
    L_80210BC0:
    rlwinm r0, r31, 0, 24, 24
    cmplwi r0, 0x0
    li r0, 0x0
    beq L_80210C2C
    lis r3, 0xcc00
    addi r3, r3, 0x4000
    lhz r4, 0x1e(r3)
    clrlwi r3, r4, 31
    cmplwi r3, 0x0
    beq L_80210BEC
    oris r0, r0, 0x8000
    L_80210BEC:
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80210BFC
    oris r0, r0, 0x4000
    L_80210BFC:
    rlwinm r3, r4, 0, 29, 29
    cmplwi r3, 0x0
    beq L_80210C0C
    oris r0, r0, 0x2000
    L_80210C0C:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210C1C
    oris r0, r0, 0x1000
    L_80210C1C:
    rlwinm r3, r4, 0, 27, 27
    cmplwi r3, 0x0
    beq L_80210C2C
    oris r0, r0, 0x800
    L_80210C2C:
    rlwinm r3, r31, 0, 25, 25
    cmplwi r3, 0x0
    beq L_80210C74
    lis r3, 0xcc00
    addi r3, r3, 0x5000
    lhz r4, 0xa(r3)
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210C54
    oris r0, r0, 0x400
    L_80210C54:
    rlwinm r3, r4, 0, 26, 26
    cmplwi r3, 0x0
    beq L_80210C64
    oris r0, r0, 0x200
    L_80210C64:
    rlwinm r3, r4, 0, 24, 24
    cmplwi r3, 0x0
    beq L_80210C74
    oris r0, r0, 0x100
    L_80210C74:
    rlwinm r3, r31, 0, 26, 26
    cmplwi r3, 0x0
    beq L_80210C98
    lis r3, 0xcc00
    lwz r3, 0x6c00(r3)
    rlwinm r3, r3, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210C98
    oris r0, r0, 0x80
    L_80210C98:
    rlwinm r3, r31, 0, 27, 27
    cmplwi r3, 0x0
    beq L_80210D44
    lis r3, 0xcc00
    lwz r4, 0x6800(r3)
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80210CBC
    oris r0, r0, 0x40
    L_80210CBC:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210CCC
    oris r0, r0, 0x20
    L_80210CCC:
    rlwinm r3, r4, 0, 20, 20
    cmplwi r3, 0x0
    beq L_80210CDC
    oris r0, r0, 0x10
    L_80210CDC:
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    lwz r4, 0x14(r3)
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80210CF8
    oris r0, r0, 0x8
    L_80210CF8:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210D08
    oris r0, r0, 0x4
    L_80210D08:
    rlwinm r3, r4, 0, 20, 20
    cmplwi r3, 0x0
    beq L_80210D18
    oris r0, r0, 0x2
    L_80210D18:
    lis r3, 0xcc00
    addi r3, r3, 0x6800
    lwz r4, 0x28(r3)
    rlwinm r3, r4, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80210D34
    oris r0, r0, 0x1
    L_80210D34:
    rlwinm r3, r4, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210D44
    ori r0, r0, 0x8000
    L_80210D44:
    rlwinm r3, r31, 0, 18, 18
    cmplwi r3, 0x0
    beq L_80210D54
    ori r0, r0, 0x20
    L_80210D54:
    rlwinm r3, r31, 0, 19, 19
    cmplwi r3, 0x0
    beq L_80210D64
    ori r0, r0, 0x40
    L_80210D64:
    rlwinm r3, r31, 0, 21, 21
    cmplwi r3, 0x0
    beq L_80210D74
    ori r0, r0, 0x1000
    L_80210D74:
    rlwinm r3, r31, 0, 22, 22
    cmplwi r3, 0x0
    beq L_80210D84
    ori r0, r0, 0x2000
    L_80210D84:
    rlwinm r3, r31, 0, 23, 23
    cmplwi r3, 0x0
    beq L_80210D94
    ori r0, r0, 0x80
    L_80210D94:
    rlwinm r3, r31, 0, 28, 28
    cmplwi r3, 0x0
    beq L_80210DA4
    ori r0, r0, 0x800
    L_80210DA4:
    rlwinm r3, r31, 0, 29, 29
    cmplwi r3, 0x0
    beq L_80210DB4
    ori r0, r0, 0x400
    L_80210DB4:
    rlwinm r3, r31, 0, 30, 30
    cmplwi r3, 0x0
    beq L_80210DC4
    ori r0, r0, 0x200
    L_80210DC4:
    rlwinm r3, r31, 0, 20, 20
    cmplwi r3, 0x0
    beq L_80210DD4
    ori r0, r0, 0x4000
    L_80210DD4:
    clrlwi r3, r31, 31
    cmplwi r3, 0x0
    beq L_80210DE4
    ori r0, r0, 0x100
    L_80210DE4:
    lis r3, 0x8000
    lwz r4, 0xc4(r3)
    lwz r3, 0xc8(r3)
    or r3, r4, r3
    andc r4, r0, r3
    cmplwi r4, 0x0
    beq L_80210E94
    lis r3, lbl_802A72D8@ha
    addi r0, r3, lbl_802A72D8@l
    mr r3, r0
    b L_80210E10
    L_80210E10:
    b L_80210E14
    L_80210E14:
    lwz r0, 0x0(r3)
    and r0, r4, r0
    cmplwi r0, 0x0
    beq L_80210E30
    cntlzw r0, r0
    extsh r29, r0
    b L_80210E38
    L_80210E30:
    addi r3, r3, 0x4
    b L_80210E14
    L_80210E38:
    lwz r3, InterruptHandlerTable_803767C8(r0)
    slwi r0, r29, 2
    lwzx r31, r3, r0
    cmplwi r31, 0x0
    beq L_80210E94
    cmpwi r29, 0x4
    ble L_80210E6C
    sth r29, __OSLastInterrupt(r0)
    bl OSGetTime
    stw r4, __OSLastInterruptTime+0x4(r0)
    stw r3, __OSLastInterruptTime(r0)
    lwz r0, 0x198(r30)
    stw r0, __OSLastInterruptSrr0(r0)
    L_80210E6C:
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
    L_80210E94:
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
    b fn_80210B74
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

asm void fn_80210F20(...) {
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
    bl OSInitThreadQueue
    addi r3, r29, 0x8
    bl OSInitThreadQueue
    stw r30, 0x10(r29)
    li r0, 0x0
    stw r31, 0x14(r29)
    stw r0, 0x18(r29)
    stw r0, 0x1c(r29)
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80210F80(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r5, 0x0
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r4, 0x0
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    bl OSDisableInterrupts
    addi r30, r3, 0x0
    clrlwi r31, r31, 31
    b L_80210FD8
    L_80210FB8:
    cmpwi r31, 0x0
    bne L_80210FD0
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80211028
    L_80210FD0:
    mr r3, r28
    bl fn_80213B34
    L_80210FD8:
    lwz r6, 0x14(r28)
    lwz r4, 0x1c(r28)
    cmpw r6, r4
    ble L_80210FB8
    lwz r0, 0x18(r28)
    addi r3, r28, 0x8
    lwz r5, 0x10(r28)
    add r4, r0, r4
    divw r0, r4, r6
    mullw r0, r0, r6
    subf r0, r0, r4
    slwi r0, r0, 2
    stwx r29, r5, r0
    lwz r4, 0x1c(r28)
    addi r0, r4, 0x1
    stw r0, 0x1c(r28)
    bl fn_80213C20
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80211028:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80211048(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    stw r30, 0x20(r1)
    addi r30, r5, 0x0
    stw r29, 0x1c(r1)
    stw r28, 0x18(r1)
    addi r28, r4, 0x0
    bl OSDisableInterrupts
    addi r29, r3, 0x0
    clrlwi r30, r30, 31
    b L_802110A0
    L_80211080:
    cmpwi r30, 0x0
    bne L_80211098
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80211104
    L_80211098:
    addi r3, r31, 0x8
    bl fn_80213B34
    L_802110A0:
    lwz r0, 0x1c(r31)
    cmpwi r0, 0x0
    beq L_80211080
    cmplwi r28, 0x0
    beq L_802110C8
    lwz r0, 0x18(r31)
    lwz r3, 0x10(r31)
    slwi r0, r0, 2
    lwzx r0, r3, r0
    stw r0, 0x0(r28)
    L_802110C8:
    lwz r5, 0x18(r31)
    mr r3, r31
    lwz r4, 0x14(r31)
    addi r5, r5, 0x1
    divw r0, r5, r4
    mullw r0, r0, r4
    subf r0, r0, r5
    stw r0, 0x18(r31)
    lwz r4, 0x1c(r31)
    subi r0, r4, 0x1
    stw r0, 0x1c(r31)
    bl fn_80213C20
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80211104:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80211124(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    beq L_8021114C
    lis r3, 0xcc00
    li r0, 0xff
    sth r0, 0x4010(r3)
    lis r3, 0xf000
    bl __OSMaskInterrupts
    L_8021114C:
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
    beq L_802111B4
    mtlr r12
    li r3, 0xf
    crclr 6
    blrl
    b L_802111BC
    L_802111B4:
    li r3, 0xf
    bl __OSUnhandledException
    L_802111BC:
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
    lis r3, ResetFunctionInfo_802A7308@ha
    addi r3, r3, ResetFunctionInfo_802A7308@l
    bl OSRegisterResetFunction
    lwz r3, 0xf0(r27)
    lwz r0, 0x28(r27)
    cmplw r3, r0
    bge L_802113A4
    subis r0, r3, 0x180
    cmplwi r0, 0x0
    bne L_802113A4
    lis r3, 0x8180
    lis r4, 0x180
    bl DCInvalidateRange
    li r0, 0x2
    sth r0, 0x28(r28)
    L_802113A4:
    lis r0, 0x180
    cmplw r31, r0
    bgt L_802113C0
    lis r3, Config24MB@ha
    addi r3, r3, Config24MB@l
    bl RealMode
    b L_802113D8
    L_802113C0:
    lis r0, 0x300
    cmplw r31, r0
    bgt L_802113D8
    lis r3, Config48MB@ha
    addi r3, r3, Config48MB@l
    bl RealMode
    L_802113D8:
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

asm void fn_802113FC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    li r31, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    b L_80211448
    L_8021141C:
    lwz r5, 0x10(r4)
    addi r3, r4, 0x0
    cmplwi r5, 0x0
    bne L_80211434
    stw r31, 0x2f8(r30)
    b L_80211438
    L_80211434:
    stw r31, 0x14(r5)
    L_80211438:
    stw r5, 0x2f4(r30)
    stw r31, 0xc(r4)
    stw r31, 0x8(r4)
    bl fn_80213C20
    L_80211448:
    lwz r4, 0x2f4(r30)
    cmplwi r4, 0x0
    bne L_8021141C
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
    bl fn_8020F974
    lwz r0, 0x2ec(r1)
    lwz r31, 0x2e4(r1)
    lwz r30, 0x2e0(r1)
    addi r1, r1, 0x2e8
    mtlr r0
    blr
}

asm void fn_802114DC(...) {
    nofralloc
    stw r3, lbl_803767E0(r0)
    stw r4, lbl_803767E4(r0)
    blr
}

asm void fn_802114E8(...) {
    nofralloc
    lwz r0, lbl_803767E0(r0)
    stw r0, 0x0(r3)
    lwz r0, lbl_803767E4(r0)
    stw r0, 0x0(r4)
    blr
}

asm void OSRegisterResetFunction(...) {
    nofralloc
    lwz r5, ResetFunctionQueue_803767E8(r0)
    b L_80211508
    L_80211504:
    lwz r5, 0x8(r5)
    L_80211508:
    cmplwi r5, 0x0
    beq L_80211520
    lwz r4, 0x4(r5)
    lwz r0, 0x4(r3)
    cmplw r4, r0
    ble L_80211504
    L_80211520:
    cmplwi r5, 0x0
    bne L_80211558
    la r5, ResetFunctionQueue_803767E8
    lwzu r4, 0x4(r5)
    cmplwi r4, 0x0
    bne L_80211540
    stw r3, ResetFunctionQueue_803767E8(r0)
    b L_80211544
    L_80211540:
    stw r3, 0x8(r4)
    L_80211544:
    stw r4, 0xc(r3)
    li r0, 0x0
    stw r0, 0x8(r3)
    stw r3, 0x0(r5)
    blr
    L_80211558:
    stw r5, 0x8(r3)
    lwz r4, 0xc(r5)
    stw r3, 0xc(r5)
    cmplwi r4, 0x0
    stw r4, 0xc(r3)
    bne L_80211578
    stw r3, ResetFunctionQueue_803767E8(r0)
    blr
    L_80211578:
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
    lwz r31, ResetFunctionQueue_803767E8(r0)
    b L_802115E4
    L_802115AC:
    cmpwi r30, 0x0
    beq L_802115C0
    lwz r0, 0x4(r31)
    cmplw r3, r0
    bne L_802115EC
    L_802115C0:
    lwz r12, 0x0(r31)
    addi r3, r29, 0x0
    mtlr r12
    blrl
    cntlzw r0, r3
    lwz r3, 0x4(r31)
    srwi r0, r0, 5
    lwz r31, 0x8(r31)
    or r30, r30, r0
    L_802115E4:
    cmplwi r31, 0x0
    bne L_802115AC
    L_802115EC:
    bl __OSSyncSram
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r30, r30, r0
    beq L_80211608
    li r3, 0x0
    b L_8021160C
    L_80211608:
    li r3, 0x1
    L_8021160C:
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
    b L_80211648
    L_8021162C:
    mfspr r8, 1008
    ori r8, r8, 0x8
    mtspr 1008, r8
    isync
    sync
    nop
    b L_8021164C
    L_80211648:
    b L_80211668
    L_8021164C:
    mftb r5, 268
    L_80211650:
    mftb r6, 268
    subf r7, r5, r6
    cmplwi r7, 0x1124
    blt L_80211650
    nop
    b L_8021166C
    L_80211668:
    b L_80211688
    L_8021166C:
    lis r8, 0xcc00
    ori r8, r8, 0x3000
    li r4, 0x3
    stw r4, 0x24(r8)
    stw r3, 0x24(r8)
    nop
    b L_8021168C
    L_80211688:
    b L_80211694
    L_8021168C:
    nop
    b L_8021168C
    L_80211694:
    b L_8021162C
}

asm void KillThreads(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    lis r3, 0x8000
    lwz r3, 0xdc(r3)
    b L_802116B4
    L_802116B4:
    b L_802116B8
    L_802116B8:
    b L_802116E4
    L_802116BC:
    lhz r0, 0x2c8(r3)
    lwz r31, 0x2fc(r3)
    cmpwi r0, 0x4
    beq L_802116DC
    bge L_802116E0
    cmpwi r0, 0x1
    beq L_802116DC
    b L_802116E0
    L_802116DC:
    bl fn_80213580
    L_802116E0:
    mr r3, r31
    L_802116E4:
    cmplwi r3, 0x0
    bne L_802116BC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80211700(...) {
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
    bne L_802117A0
    cmpwi r30, 0x0
    beq L_802117A0
    bl __OSLockSram
    lbz r0, 0x13(r3)
    ori r0, r0, 0x40
    stb r0, 0x13(r3)
    li r3, 0x1
    bl __OSUnlockSram
    li r29, 0x0
    L_802117A0:
    cmpwi r28, 0x2
    beq L_802117C8
    cmpwi r28, 0x0
    bne L_80211824
    lwz r0, bootThisDol_803767F0(r0)
    cmplwi r0, 0x0
    bne L_802117C8
    addis r0, r29, 0x3fff
    cmplwi r0, 0x0
    bne L_80211824
    L_802117C8:
    bl __OSStopAudioSystem
    li r3, 0x1
    bl __PADDisableRecalibration
    mr r31, r3
    b L_802117DC
    L_802117DC:
    b L_802117E0
    L_802117E0:
    li r3, 0x0
    bl __OSCallResetFunctions
    cmpwi r3, 0x0
    beq L_802117E0
    b L_802117F4
    L_802117F4:
    b L_802117F8
    L_802117F8:
    bl __OSSyncSram
    cmpwi r3, 0x0
    beq L_802117F8
    bl OSDisableInterrupts
    li r3, 0x1
    bl __OSCallResetFunctions
    bl LCDisable
    mr r3, r31
    bl __PADDisableRecalibration
    bl KillThreads
    b L_80211868
    L_80211824:
    bl __OSStopAudioSystem
    b L_8021182C
    L_8021182C:
    b L_80211830
    L_80211830:
    li r3, 0x0
    bl __OSCallResetFunctions
    cmpwi r3, 0x0
    beq L_80211830
    b L_80211844
    L_80211844:
    b L_80211848
    L_80211848:
    bl __OSSyncSram
    cmpwi r3, 0x0
    beq L_80211848
    bl OSDisableInterrupts
    li r3, 0x1
    bl __OSCallResetFunctions
    bl LCDisable
    bl KillThreads
    L_80211868:
    cmpwi r28, 0x1
    bne L_80211894
    bl OSDisableInterrupts
    lis r3, 0xcc00
    addi r3, r3, 0x2000
    li r0, 0x0
    sth r0, 0x2(r3)
    bl ICFlashInvalidate
    slwi r3, r29, 3
    bl Reset
    b L_802118C4
    L_80211894:
    cmpwi r28, 0x0
    bne L_802118C4
    cmpwi r30, 0x1
    bne L_802118B4
    lis r3, 0x802a
    crclr 6
    addi r3, r3, 0x7318
    bl OSReport
    L_802118B4:
    bl OSEnableScheduler
    mr r3, r29
    lwz r4, bootThisDol_803767F0(r0)
    bl __OSReboot
    L_802118C4:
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
    lis r3, lbl_80347650@ha
    addi r3, r3, lbl_80347650@l
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    beq L_80211968
    lwz r0, 0x4(r3)
    oris r3, r0, 0x8000
    b L_8021197C
    L_80211968:
    lis r3, 0xcc00
    addi r3, r3, 0x3000
    lwz r0, 0x24(r3)
    clrrwi r0, r0, 3
    srwi r3, r0, 3
    L_8021197C:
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
    stw r4, lbl_80376814(r0)
    lwz r0, 0xf8(r5)
    lis r4, 0x431c
    subi r4, r4, 0x217d
    stw r3, lbl_80376810(r0)
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    srwi r0, r0, 15
    mulli r0, r0, 0x64
    srwi r29, r0, 3
    li r30, 0x0
    lis r31, 0xcc00
    L_802119D0:
    bl __OSGetSystemTime
    lwz r6, lbl_80376814(r0)
    xoris r5, r30, 0x8000
    lwz r0, lbl_80376810(r0)
    subfc r4, r6, r4
    subfe r0, r0, r3
    xoris r3, r0, 0x8000
    subfc r0, r29, r4
    subfe r5, r5, r3
    subfe r5, r3, r3
    neg. r5, r5
    beq L_80211A0C
    lwz r0, 0x3000(r31)
    rlwinm. r0, r0, 0, 15, 15
    beq L_802119D0
    L_80211A0C:
    lis r3, 0xcc00
    lwz r0, 0x3000(r3)
    rlwinm. r0, r0, 0, 15, 15
    bne L_80211A4C
    li r0, 0x1
    stw r0, lbl_803767FC(r0)
    li r3, 0x200
    stw r0, lbl_80376800(r0)
    bl __OSMaskInterrupts
    lwz r12, lbl_803767F8(r0)
    cmplwi r12, 0x0
    beq L_80211A4C
    li r0, 0x0
    mtlr r12
    stw r0, lbl_803767F8(r0)
    blrl
    L_80211A4C:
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

asm void fn_80211A74(...) {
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
    bne L_80211B80
    lwz r0, lbl_803767FC(r0)
    cmpwi r0, 0x0
    bne L_80211AF0
    lwz r0, lbl_80376808(r0)
    li r6, 0x0
    lwz r5, lbl_8037680C(r0)
    li r7, 0x1
    xor r0, r0, r6
    xor r5, r5, r6
    stw r7, lbl_803767FC(r0)
    or. r0, r5, r0
    beq L_80211ADC
    b L_80211AE0
    L_80211ADC:
    mr r7, r6
    L_80211AE0:
    stw r4, lbl_80376814(r0)
    mr r29, r7
    stw r3, lbl_80376810(r0)
    b L_80211C34
    L_80211AF0:
    lwz r0, lbl_80376808(r0)
    li r9, 0x0
    lwz r5, lbl_8037680C(r0)
    li r10, 0x1
    xor r0, r0, r9
    xor r5, r5, r9
    or. r0, r5, r0
    bne L_80211B64
    lis r6, 0x8000
    lwz r5, lbl_80376814(r0)
    lwz r7, 0xf8(r6)
    lis r6, 0x431c
    subi r8, r6, 0x217d
    lwz r0, lbl_80376810(r0)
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
    bne L_80211B64
    mr r10, r9
    L_80211B64:
    cmpwi r10, 0x0
    beq L_80211B74
    li r0, 0x1
    b L_80211B78
    L_80211B74:
    li r0, 0x0
    L_80211B78:
    mr r29, r0
    b L_80211C34
    L_80211B80:
    lwz r0, lbl_803767FC(r0)
    cmpwi r0, 0x0
    beq L_80211BBC
    lwz r5, lbl_80376800(r0)
    li r0, 0x0
    stw r0, lbl_803767FC(r0)
    cmpwi r5, 0x0
    addi r29, r5, 0x0
    beq L_80211BB0
    stw r4, lbl_8037680C(r0)
    stw r3, lbl_80376808(r0)
    b L_80211C34
    L_80211BB0:
    stw r0, lbl_8037680C(r0)
    stw r0, lbl_80376808(r0)
    b L_80211C34
    L_80211BBC:
    lwz r6, lbl_80376808(r0)
    li r8, 0x0
    lwz r7, lbl_8037680C(r0)
    xor r0, r6, r8
    xor r5, r7, r8
    or. r0, r5, r0
    beq L_80211C24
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
    beq L_80211C24
    li r29, 0x1
    b L_80211C34
    L_80211C24:
    li r0, 0x0
    stw r0, lbl_8037680C(r0)
    li r29, 0x0
    stw r0, lbl_80376808(r0)
    L_80211C34:
    lis r5, 0x8000
    stw r29, lbl_80376800(r0)
    lbz r0, 0x30e3(r5)
    clrlwi. r0, r0, 27
    beq L_80211CE4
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
    beq L_80211CE4
    subfc r4, r9, r4
    subfe r3, r8, r3
    li r5, 0x0
    bl fn_80235530
    li r5, 0x0
    li r6, 0x2
    bl fn_80235530
    li r0, 0x1
    and r4, r4, r0
    and r0, r3, r31
    xor r3, r4, r31
    xor r0, r0, r31
    or. r0, r3, r0
    bne L_80211CE0
    li r29, 0x1
    b L_80211CE4
    L_80211CE0:
    li r29, 0x0
    L_80211CE4:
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

asm void fn_80211D0C(...) {
    nofralloc
    mflr r0
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_803476C0@l
    stw r30, 0x10(r1)
    addi r30, r31, 0x40
    lwz r4, 0x40(r31)
    add r3, r31, r4
    subfic r5, r4, 0x40
    bl fn_80211D6C
    stw r3, 0x4c(r31)
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    beq L_80211D54
    li r0, 0x40
    stw r0, 0x0(r30)
    L_80211D54:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80211D6C(...) {
    nofralloc
    mflr r0
    lis r6, fn_80211D0C@ha
    stw r0, 0x4(r1)
    addi r0, r6, fn_80211D0C@l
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
    bne L_80211DB8
    li r3, 0x0
    b L_80211E68
    L_80211DB8:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80211DE0
    li r3, 0x0
    bl EXIUnlock
    li r3, 0x0
    b L_80211E68
    L_80211DE0:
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
    bl fn_80241BC8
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
    L_80211E68:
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
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    li r4, 0x40
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    li r31, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, Scb_803476C0@l
    addi r3, r30, 0x0
    stw r31, 0x44(r30)
    stw r31, 0x48(r30)
    bl DCInvalidateRange
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80211ED4
    b L_80211F94
    L_80211ED4:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80211EF8
    li r3, 0x0
    bl EXIUnlock
    b L_80211F94
    L_80211EF8:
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
    L_80211F94:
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
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80211FF8
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80212004
    L_80211FF8:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80212004:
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
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212054
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80212064
    L_80212054:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_80212064:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80212078(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    lis r3, Scb_803476C0@ha
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r31, r3, Scb_803476C0@l
    beq L_8021238C
    cmplwi r4, 0x0
    bne L_8021224C
    lbz r3, 0x13(r31)
    clrlwi r0, r3, 30
    cmplwi r0, 0x2
    ble L_802120B8
    clrrwi r0, r3, 2
    stb r0, 0x13(r31)
    L_802120B8:
    li r0, 0x0
    sth r0, 0x2(r31)
    addi r5, r31, 0x14
    addi r6, r31, 0xc
    addi r3, r5, 0x1
    sth r0, 0x0(r31)
    subf r3, r6, r3
    cmplw r6, r5
    srwi r3, r3, 1
    bge L_8021224C
    srwi. r0, r3, 3
    mtctr r0
    beq L_8021221C
    L_802120EC:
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
    bdnz L_802120EC
    andi. r3, r3, 0x7
    beq L_8021224C
    L_8021221C:
    mtctr r3
    L_80212220:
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
    bdnz L_80212220
    L_8021224C:
    addi r30, r31, 0x40
    lwz r0, 0x40(r31)
    cmplw r4, r0
    bge L_80212260
    stw r4, 0x0(r30)
    L_80212260:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x14
    bgt L_80212294
    addi r4, r31, 0x14
    lhz r3, 0x3c(r31)
    rlwinm r0, r3, 0, 17, 21
    cmplwi r0, 0x5000
    beq L_8021228C
    rlwinm r0, r3, 0, 24, 25
    cmplwi r0, 0xc0
    bne L_80212294
    L_8021228C:
    li r0, 0x0
    sth r0, 0x28(r4)
    L_80212294:
    lwz r29, 0x0(r30)
    lis r3, fn_80211D0C@ha
    addi r5, r3, fn_80211D0C@l
    subfic r27, r29, 0x40
    add r28, r31, r29
    li r3, 0x0
    li r4, 0x1
    bl EXILock
    cmpwi r3, 0x0
    bne L_802122C4
    li r0, 0x0
    b L_80212374
    L_802122C4:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_802122EC
    li r3, 0x0
    bl EXIUnlock
    li r0, 0x0
    b L_80212374
    L_802122EC:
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
    bl fn_80241BC8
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
    L_80212374:
    stw r0, 0x4c(r31)
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    beq L_8021238C
    li r0, 0x40
    stw r0, 0x0(r30)
    L_8021238C:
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
    bl fn_80212078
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
    bl fn_80212078
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void __OSSyncSram(...) {
    nofralloc
    lis r3, Scb_803476C0@ha
    addi r3, r3, Scb_803476C0@l
    lwz r3, 0x4c(r3)
    blr
}

asm void fn_8021240C(...) {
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
    bne L_80212454
    li r3, 0x0
    b L_80212514
    L_80212454:
    li r3, 0x0
    li r4, 0x1
    li r5, 0x3
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8021247C
    li r3, 0x0
    bl EXIUnlock
    li r3, 0x0
    b L_80212514
    L_8021247C:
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
    L_80212514:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80212530(...) {
    nofralloc
    mflr r0
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212568
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80212574
    L_80212568:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80212574:
    lbz r0, 0x13(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80212588
    li r31, 0x1
    b L_8021258C
    L_80212588:
    li r31, 0x0
    L_8021258C:
    li r3, 0x0
    li r4, 0x0
    bl fn_80212078
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802125B0(...) {
    nofralloc
    mflr r0
    lis r4, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_803476C0@l
    stw r30, 0x18(r1)
    clrlslwi r30, r3, 31, 2
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_802125F0
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_802125FC
    L_802125F0:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_802125FC:
    lbz r3, 0x13(r31)
    rlwinm r0, r3, 0, 29, 29
    cmplw r30, r0
    bne L_8021261C
    li r3, 0x0
    li r4, 0x0
    bl fn_80212078
    b L_8021263C
    L_8021261C:
    rlwinm r0, r3, 0, 30, 28
    stb r0, 0x13(r31)
    li r3, 0x1
    li r4, 0x0
    lbz r0, 0x13(r31)
    or r0, r0, r30
    stb r0, 0x13(r31)
    bl fn_80212078
    L_8021263C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80212654(...) {
    nofralloc
    mflr r0
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_8021268C
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80212698
    L_8021268C:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80212698:
    lbz r0, 0x13(r31)
    li r3, 0x0
    li r4, 0x0
    extrwi r31, r0, 1, 24
    bl fn_80212078
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802126C4(...) {
    nofralloc
    mflr r0
    lis r4, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_803476C0@l
    stw r30, 0x18(r1)
    clrlslwi r30, r3, 31, 7
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212704
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80212710
    L_80212704:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80212710:
    lbz r3, 0x13(r31)
    rlwinm r0, r3, 0, 24, 24
    cmplw r30, r0
    bne L_80212730
    li r3, 0x0
    li r4, 0x0
    bl fn_80212078
    b L_80212750
    L_80212730:
    rlwinm r0, r3, 0, 25, 23
    stb r0, 0x13(r31)
    li r3, 0x1
    li r4, 0x0
    lbz r0, 0x13(r31)
    or r0, r0, r30
    stb r0, 0x13(r31)
    bl fn_80212078
    L_80212750:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80212768(...) {
    nofralloc
    mflr r0
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_802127A0
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_802127AC
    L_802127A0:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_802127AC:
    lbz r31, 0x12(r31)
    li r3, 0x0
    li r4, 0x0
    bl fn_80212078
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802127D4(...) {
    nofralloc
    mflr r0
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_8021280C
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80212818
    L_8021280C:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80212818:
    lbz r0, 0x11(r31)
    li r3, 0x0
    li r4, 0x0
    extrwi r31, r0, 1, 25
    bl fn_80212078
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80212844(...) {
    nofralloc
    mflr r0
    lis r4, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_803476C0@l
    stw r30, 0x18(r1)
    clrlslwi r30, r3, 31, 6
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212884
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_80212890
    L_80212884:
    stw r3, 0x44(r31)
    li r0, 0x1
    stw r0, 0x0(r4)
    L_80212890:
    lbz r3, 0x11(r31)
    rlwinm r0, r3, 0, 25, 25
    cmplw r30, r0
    bne L_802128B0
    li r3, 0x0
    li r4, 0x0
    bl fn_80212078
    b L_802128D0
    L_802128B0:
    rlwinm r0, r3, 0, 26, 24
    stb r0, 0x11(r31)
    li r3, 0x1
    li r4, 0x0
    lbz r0, 0x11(r31)
    or r0, r0, r30
    stb r0, 0x11(r31)
    bl fn_80212078
    L_802128D0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802128E8(...) {
    nofralloc
    mflr r0
    lis r4, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, Scb_803476C0@l
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212928
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80212938
    L_80212928:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_80212938:
    slwi r0, r30, 1
    add r3, r3, r0
    lhz r31, 0x1c(r3)
    li r3, 0x0
    li r4, 0x14
    bl fn_80212078
    mr r3, r31
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8021296C(...) {
    nofralloc
    mflr r0
    lis r5, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r5, Scb_803476C0@l
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_802129B4
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802129C4
    L_802129B4:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_802129C4:
    slwi r0, r29, 1
    add r4, r3, r0
    lhzu r3, 0x1c(r4)
    clrlwi r0, r30, 16
    cmplw r3, r0
    beq L_802129F0
    sth r30, 0x0(r4)
    li r3, 0x1
    li r4, 0x14
    bl fn_80212078
    b L_802129FC
    L_802129F0:
    li r3, 0x0
    li r4, 0x14
    bl fn_80212078
    L_802129FC:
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
    lis r3, Scb_803476C0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, Scb_803476C0@l
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r4, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212A50
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80212A60
    L_80212A50:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r3, r31, 0x14
    stw r0, 0x0(r4)
    L_80212A60:
    lhz r31, 0x28(r3)
    li r3, 0x0
    li r4, 0x14
    bl fn_80212078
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
    lis r3, Scb_803476C0@ha
    addi r31, r3, Scb_803476C0@l
    beq L_80212AC4
    rlwinm r0, r4, 0, 24, 25
    cmplwi r0, 0xc0
    bne L_80212AC8
    L_80212AC4:
    li r30, 0x0
    L_80212AC8:
    bl OSDisableInterrupts
    lwz r0, 0x48(r31)
    addi r5, r31, 0x48
    cmpwi r0, 0x0
    beq L_80212AE8
    bl OSRestoreInterrupts
    li r4, 0x0
    b L_80212AF8
    L_80212AE8:
    stw r3, 0x44(r31)
    li r0, 0x1
    addi r4, r31, 0x14
    stw r0, 0x0(r5)
    L_80212AF8:
    lhz r0, 0x28(r4)
    clrlwi r3, r30, 16
    cmplw r3, r0
    bne L_80212B18
    li r3, 0x0
    li r4, 0x14
    bl fn_80212078
    b L_80212B28
    L_80212B18:
    sth r30, 0x28(r4)
    li r3, 0x1
    li r4, 0x14
    bl fn_80212078
    L_80212B28:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80212B40(...) {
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

asm void fn_80212BC4(...) {
    nofralloc
    blr
}

asm void __OSThreadInit(...) {
    nofralloc
    mflr r0
    lis r3, RunQueue_80347718@ha
    stw r0, 0x4(r1)
    li r0, 0x2
    li r4, 0x10
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    li r29, 0x0
    stw r28, 0x8(r1)
    addi r28, r3, RunQueue_80347718@l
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
    lwz r12, SwitchThreadCallback_803751F0(r0)
    lwz r3, 0xe4(r30)
    mtlr r12
    blrl
    stw r31, 0xe4(r30)
    li r3, 0x0
    bl OSClearStack
    stw r29, RunQueueBits_80376818(r0)
    li r30, 0x0
    slwi r0, r30, 3
    stw r29, RunQueueHint_8037681C(r0)
    add r29, r28, r0
    L_80212CA4:
    mr r3, r29
    bl OSInitThreadQueue
    addi r30, r30, 0x1
    cmpwi r30, 0x1f
    addi r29, r29, 0x8
    ble L_80212CA4
    lis r30, 0x8000
    addi r3, r30, 0xdc
    bl OSInitThreadQueue
    addi r4, r30, 0xdc
    lwzu r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80212CE0
    stw r31, 0xdc(r30)
    b L_80212CE4
    L_80212CE0:
    stw r31, 0x2fc(r3)
    L_80212CE4:
    stw r3, 0x300(r31)
    li r30, 0x0
    addi r3, r28, 0x730
    stw r30, 0x2fc(r31)
    stw r31, 0x0(r4)
    bl OSClearContext
    stw r30, Reschedule_80376820(r0)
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

asm void fn_80212D30(...) {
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
    lwz r4, Reschedule_80376820(r0)
    addi r0, r4, 0x1
    stw r0, Reschedule_80376820(r0)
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
    lwz r4, Reschedule_80376820(r0)
    subi r0, r4, 0x1
    stw r0, Reschedule_80376820(r0)
    mr r31, r4
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    addi r1, r1, 0x10
    mtlr r0
    blr
}

asm void fn_80212DBC(...) {
    nofralloc
    lwz r4, 0x2e0(r3)
    lwz r5, 0x2dc(r3)
    cmplwi r4, 0x0
    lwz r6, 0x2e4(r3)
    bne L_80212DD8
    stw r6, 0x4(r5)
    b L_80212DDC
    L_80212DD8:
    stw r6, 0x2e4(r4)
    L_80212DDC:
    cmplwi r6, 0x0
    bne L_80212DEC
    stw r4, 0x0(r5)
    b L_80212DF0
    L_80212DEC:
    stw r4, 0x2e0(r6)
    L_80212DF0:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_80212E18
    lwz r0, 0x2d0(r3)
    li r4, 0x1
    lwz r5, RunQueueBits_80376818(r0)
    subfic r0, r0, 0x1f
    slw r0, r4, r0
    andc r0, r5, r0
    stw r0, RunQueueBits_80376818(r0)
    L_80212E18:
    li r0, 0x0
    stw r0, 0x2dc(r3)
    blr
}

asm void fn_80212E24(...) {
    nofralloc
    lwz r4, 0x2d4(r3)
    lwz r5, 0x2f4(r3)
    b L_80212E50
    L_80212E30:
    lwz r3, 0x0(r5)
    cmplwi r3, 0x0
    beq L_80212E4C
    lwz r0, 0x2d0(r3)
    cmpw r0, r4
    bge L_80212E4C
    mr r4, r0
    L_80212E4C:
    lwz r5, 0x10(r5)
    L_80212E50:
    cmplwi r5, 0x0
    bne L_80212E30
    mr r3, r4
    blr
}

asm void fn_80212E60(...) {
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
    beq L_80213004
    bge L_80212E9C
    cmpwi r0, 0x1
    beq L_80212EA8
    bge L_80212FF8
    b L_80213004
    L_80212E9C:
    cmpwi r0, 0x5
    bge L_80213004
    b L_80212F20
    L_80212EA8:
    mr r3, r31
    bl fn_80212DBC
    stw r30, 0x2d0(r31)
    lis r3, RunQueue_80347718@ha
    addi r0, r3, RunQueue_80347718@l
    lwz r3, 0x2d0(r31)
    slwi r3, r3, 3
    add r0, r0, r3
    stw r0, 0x2dc(r31)
    lwz r4, 0x2dc(r31)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80212EE4
    stw r31, 0x0(r4)
    b L_80212EE8
    L_80212EE4:
    stw r31, 0x2e0(r3)
    L_80212EE8:
    stw r3, 0x2e4(r31)
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x2e0(r31)
    lwz r4, 0x2dc(r31)
    stw r31, 0x4(r4)
    lwz r0, 0x2d0(r31)
    lwz r4, RunQueueBits_80376818(r0)
    subfic r0, r0, 0x1f
    slw r0, r3, r0
    or r0, r4, r0
    stw r0, RunQueueBits_80376818(r0)
    stw r3, RunQueueHint_8037681C(r0)
    b L_80213004
    L_80212F20:
    lwz r4, 0x2e0(r31)
    lwz r5, 0x2e4(r31)
    cmplwi r4, 0x0
    bne L_80212F3C
    lwz r3, 0x2dc(r31)
    stw r5, 0x4(r3)
    b L_80212F40
    L_80212F3C:
    stw r5, 0x2e4(r4)
    L_80212F40:
    cmplwi r5, 0x0
    bne L_80212F54
    lwz r3, 0x2dc(r31)
    stw r4, 0x0(r3)
    b L_80212F58
    L_80212F54:
    stw r4, 0x2e0(r5)
    L_80212F58:
    stw r30, 0x2d0(r31)
    lwz r4, 0x2dc(r31)
    lwz r5, 0x0(r4)
    b L_80212F6C
    L_80212F68:
    lwz r5, 0x2e0(r5)
    L_80212F6C:
    cmplwi r5, 0x0
    beq L_80212F84
    lwz r3, 0x2d0(r5)
    lwz r0, 0x2d0(r31)
    cmpw r3, r0
    ble L_80212F68
    L_80212F84:
    cmplwi r5, 0x0
    bne L_80212FBC
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80212FA0
    stw r31, 0x0(r4)
    b L_80212FA4
    L_80212FA0:
    stw r31, 0x2e0(r3)
    L_80212FA4:
    stw r3, 0x2e4(r31)
    li r0, 0x0
    stw r0, 0x2e0(r31)
    lwz r3, 0x2dc(r31)
    stw r31, 0x4(r3)
    b L_80212FE4
    L_80212FBC:
    stw r5, 0x2e0(r31)
    lwz r3, 0x2e4(r5)
    stw r31, 0x2e4(r5)
    cmplwi r3, 0x0
    stw r3, 0x2e4(r31)
    bne L_80212FE0
    lwz r3, 0x2dc(r31)
    stw r31, 0x0(r3)
    b L_80212FE4
    L_80212FE0:
    stw r31, 0x2e0(r3)
    L_80212FE4:
    lwz r3, 0x2f0(r31)
    cmplwi r3, 0x0
    beq L_80213004
    lwz r3, 0x8(r3)
    b L_80213008
    L_80212FF8:
    li r0, 0x1
    stw r0, RunQueueHint_8037681C(r0)
    stw r30, 0x2d0(r31)
    L_80213004:
    li r3, 0x0
    L_80213008:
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
    lis r4, RunQueue_80347718@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, RunQueue_80347718@l
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    lwz r0, Reschedule_80376820(r0)
    cmpwi r0, 0x0
    ble L_80213054
    li r3, 0x0
    b L_80213230
    L_80213054:
    bl fn_8020E544
    lis r4, 0x8000
    lwz r6, 0xe4(r4)
    cmplw r3, r6
    addi r3, r6, 0x0
    beq L_80213074
    li r3, 0x0
    b L_80213230
    L_80213074:
    cmplwi r6, 0x0
    beq L_80213134
    lhz r0, 0x2c8(r6)
    cmplwi r0, 0x2
    bne L_80213114
    cmpwi r30, 0x0
    bne L_802130AC
    lwz r4, RunQueueBits_80376818(r0)
    lwz r0, 0x2d0(r6)
    cntlzw r4, r4
    cmpw r0, r4
    bgt L_802130AC
    li r3, 0x0
    b L_80213230
    L_802130AC:
    li r0, 0x1
    sth r0, 0x2c8(r6)
    lwz r0, 0x2d0(r6)
    slwi r0, r0, 3
    add r0, r31, r0
    stw r0, 0x2dc(r6)
    lwz r5, 0x2dc(r6)
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    bne L_802130DC
    stw r6, 0x0(r5)
    b L_802130E0
    L_802130DC:
    stw r6, 0x2e0(r4)
    L_802130E0:
    stw r4, 0x2e4(r6)
    li r0, 0x0
    li r4, 0x1
    stw r0, 0x2e0(r6)
    lwz r5, 0x2dc(r6)
    stw r6, 0x4(r5)
    lwz r0, 0x2d0(r6)
    lwz r5, RunQueueBits_80376818(r0)
    subfic r0, r0, 0x1f
    slw r0, r4, r0
    or r0, r5, r0
    stw r0, RunQueueBits_80376818(r0)
    stw r4, RunQueueHint_8037681C(r0)
    L_80213114:
    lhz r0, 0x1a2(r6)
    rlwinm. r0, r0, 0, 30, 30
    bne L_80213134
    bl fn_8020E550
    cmplwi r3, 0x0
    beq L_80213134
    li r3, 0x0
    b L_80213230
    L_80213134:
    lwz r0, RunQueueBits_80376818(r0)
    cmplwi r0, 0x0
    bne L_80213190
    lwz r12, SwitchThreadCallback_803751F0(r0)
    lis r30, 0x8000
    lwz r3, 0xe4(r30)
    li r4, 0x0
    mtlr r12
    blrl
    li r0, 0x0
    stw r0, 0xe4(r30)
    addi r3, r31, 0x730
    bl OSSetCurrentContext
    L_80213168:
    bl OSEnableInterrupts
    L_8021316C:
    lwz r0, RunQueueBits_80376818(r0)
    cmplwi r0, 0x0
    beq L_8021316C
    bl OSDisableInterrupts
    lwz r0, RunQueueBits_80376818(r0)
    cmplwi r0, 0x0
    beq L_80213168
    addi r3, r31, 0x730
    bl OSClearContext
    L_80213190:
    li r3, 0x0
    stw r3, RunQueueHint_8037681C(r0)
    lwz r0, RunQueueBits_80376818(r0)
    cntlzw r7, r0
    slwi r0, r7, 3
    add r4, r31, r0
    lwz r5, 0x0(r4)
    lwz r6, 0x2e0(r5)
    addi r30, r5, 0x0
    cmplwi r6, 0x0
    bne L_802131C4
    stw r3, 0x4(r4)
    b L_802131C8
    L_802131C4:
    stw r3, 0x2e4(r6)
    L_802131C8:
    stw r6, 0x0(r4)
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_802131F0
    subfic r0, r7, 0x1f
    lwz r4, RunQueueBits_80376818(r0)
    li r3, 0x1
    slw r0, r3, r0
    andc r0, r4, r0
    stw r0, RunQueueBits_80376818(r0)
    L_802131F0:
    li r0, 0x0
    stw r0, 0x2dc(r30)
    li r0, 0x2
    lis r31, 0x8000
    sth r0, 0x2c8(r30)
    mr r4, r30
    lwz r12, SwitchThreadCallback_803751F0(r0)
    lwz r3, 0xe4(r31)
    mtlr r12
    blrl
    stw r30, 0xe4(r31)
    mr r3, r30
    bl OSSetCurrentContext
    mr r3, r30
    bl OSLoadContext
    mr r3, r30
    L_80213230:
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
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_80213268
    li r3, 0x0
    bl SelectThread
    L_80213268:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80213278(...) {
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

asm void fn_802132B4(...) {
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
    blt L_802132E4
    cmpwi r8, 0x1f
    ble L_802132EC
    L_802132E4:
    li r3, 0x0
    b L_80213488
    L_802132EC:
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
    bl fn_8020E6D4
    lis r3, fn_8021349C@ha
    addi r0, r3, fn_8021349C@l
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
    beq L_80213450
    lwz r4, 0x19c(r31)
    li r0, 0x4
    mtctr r0
    addi r5, r31, 0x0
    ori r0, r4, 0x900
    stw r0, 0x19c(r31)
    lhz r0, 0x1a2(r31)
    ori r0, r0, 0x1
    sth r0, 0x1a2(r31)
    lwz r0, lbl_803751D8(r0)
    rlwinm r0, r0, 0, 24, 28
    ori r0, r0, 0x4
    stw r0, 0x194(r31)
    L_802133C4:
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
    bdnz L_802133C4
    L_80213450:
    lis r4, 0x8000
    addi r5, r4, 0xdc
    lwzu r6, 0x4(r5)
    cmplwi r6, 0x0
    bne L_8021346C
    stw r31, 0xdc(r4)
    b L_80213470
    L_8021346C:
    stw r31, 0x2fc(r6)
    L_80213470:
    stw r6, 0x300(r31)
    li r0, 0x0
    stw r0, 0x2fc(r31)
    stw r31, 0x0(r5)
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80213488:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    addi r1, r1, 0x50
    mtlr r0
    blr
}

asm void fn_8021349C(...) {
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
    beq L_80213520
    lwz r4, 0x2fc(r30)
    lwz r5, 0x300(r30)
    cmplwi r4, 0x0
    bne L_802134F8
    stw r5, 0xe0(r31)
    b L_802134FC
    L_802134F8:
    stw r5, 0x300(r4)
    L_802134FC:
    cmplwi r5, 0x0
    bne L_80213510
    lis r3, 0x8000
    stw r4, 0xdc(r3)
    b L_80213514
    L_80213510:
    stw r4, 0x2fc(r5)
    L_80213514:
    li r0, 0x0
    sth r0, 0x2c8(r30)
    b L_8021352C
    L_80213520:
    li r0, 0x8
    sth r0, 0x2c8(r30)
    stw r28, 0x2d8(r30)
    L_8021352C:
    mr r3, r30
    bl fn_802113FC
    addi r3, r30, 0x2e8
    bl fn_80213C20
    li r0, 0x1
    stw r0, RunQueueHint_8037681C(r0)
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_80213558
    li r3, 0x0
    bl SelectThread
    L_80213558:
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

asm void fn_80213580(...) {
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
    beq L_80213688
    bge L_802135C4
    cmpwi r0, 0x1
    beq L_802135D0
    bge L_802135E8
    b L_80213688
    L_802135C4:
    cmpwi r0, 0x5
    bge L_80213688
    b L_802135F4
    L_802135D0:
    lwz r0, 0x2cc(r30)
    cmpwi r0, 0x0
    bgt L_80213694
    mr r3, r30
    bl fn_80212DBC
    b L_80213694
    L_802135E8:
    li r0, 0x1
    stw r0, RunQueueHint_8037681C(r0)
    b L_80213694
    L_802135F4:
    lwz r4, 0x2e0(r30)
    lwz r5, 0x2e4(r30)
    cmplwi r4, 0x0
    bne L_80213610
    lwz r3, 0x2dc(r30)
    stw r5, 0x4(r3)
    b L_80213614
    L_80213610:
    stw r5, 0x2e4(r4)
    L_80213614:
    cmplwi r5, 0x0
    bne L_80213628
    lwz r3, 0x2dc(r30)
    stw r4, 0x0(r3)
    b L_8021362C
    L_80213628:
    stw r4, 0x2e0(r5)
    L_8021362C:
    li r0, 0x0
    stw r0, 0x2dc(r30)
    lwz r0, 0x2cc(r30)
    cmpwi r0, 0x0
    bgt L_80213694
    lwz r3, 0x2f0(r30)
    cmplwi r3, 0x0
    beq L_80213694
    lwz r29, 0x8(r3)
    L_80213650:
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bgt L_80213694
    mr r3, r29
    bl fn_80212E24
    lwz r0, 0x2d0(r29)
    addi r4, r3, 0x0
    cmpw r0, r4
    beq L_80213694
    mr r3, r29
    bl fn_80212E60
    mr. r29, r3
    bne L_80213650
    b L_80213694
    L_80213688:
    mr r3, r31
    bl OSRestoreInterrupts
    b L_80213720
    L_80213694:
    mr r3, r30
    bl OSClearContext
    lhz r0, 0x2ca(r30)
    clrlwi. r0, r0, 31
    beq L_802136EC
    lwz r4, 0x2fc(r30)
    lwz r5, 0x300(r30)
    cmplwi r4, 0x0
    bne L_802136C4
    lis r3, 0x8000
    stw r5, 0xe0(r3)
    b L_802136C8
    L_802136C4:
    stw r5, 0x300(r4)
    L_802136C8:
    cmplwi r5, 0x0
    bne L_802136DC
    lis r3, 0x8000
    stw r4, 0xdc(r3)
    b L_802136E0
    L_802136DC:
    stw r4, 0x2fc(r5)
    L_802136E0:
    li r0, 0x0
    sth r0, 0x2c8(r30)
    b L_802136F4
    L_802136EC:
    li r0, 0x8
    sth r0, 0x2c8(r30)
    L_802136F4:
    mr r3, r30
    bl fn_802113FC
    addi r3, r30, 0x2e8
    bl fn_80213C20
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_80213718
    li r3, 0x0
    bl SelectThread
    L_80213718:
    mr r3, r31
    bl OSRestoreInterrupts
    L_80213720:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8021373C(...) {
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
    bge L_80213788
    li r0, 0x0
    stw r0, 0x2cc(r29)
    b L_8021399C
    L_80213788:
    bne L_8021399C
    lhz r0, 0x2c8(r29)
    cmpwi r0, 0x4
    beq L_8021384C
    bge L_80213988
    cmpwi r0, 0x1
    beq L_802137A8
    b L_80213988
    L_802137A8:
    lwz r0, 0x2d4(r29)
    lwz r3, 0x2f4(r29)
    b L_802137D4
    L_802137B4:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_802137D0
    lwz r4, 0x2d0(r4)
    cmpw r4, r0
    bge L_802137D0
    mr r0, r4
    L_802137D0:
    lwz r3, 0x10(r3)
    L_802137D4:
    cmplwi r3, 0x0
    bne L_802137B4
    stw r0, 0x2d0(r29)
    lis r3, RunQueue_80347718@ha
    addi r0, r3, RunQueue_80347718@l
    lwz r3, 0x2d0(r29)
    slwi r3, r3, 3
    add r0, r0, r3
    stw r0, 0x2dc(r29)
    lwz r4, 0x2dc(r29)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80213810
    stw r29, 0x0(r4)
    b L_80213814
    L_80213810:
    stw r29, 0x2e0(r3)
    L_80213814:
    stw r3, 0x2e4(r29)
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x2e0(r29)
    lwz r4, 0x2dc(r29)
    stw r29, 0x4(r4)
    lwz r0, 0x2d0(r29)
    lwz r4, RunQueueBits_80376818(r0)
    subfic r0, r0, 0x1f
    slw r0, r3, r0
    or r0, r4, r0
    stw r0, RunQueueBits_80376818(r0)
    stw r3, RunQueueHint_8037681C(r0)
    b L_80213988
    L_8021384C:
    lwz r4, 0x2e0(r29)
    lwz r5, 0x2e4(r29)
    cmplwi r4, 0x0
    bne L_80213868
    lwz r3, 0x2dc(r29)
    stw r5, 0x4(r3)
    b L_8021386C
    L_80213868:
    stw r5, 0x2e4(r4)
    L_8021386C:
    cmplwi r5, 0x0
    bne L_80213880
    lwz r3, 0x2dc(r29)
    stw r4, 0x0(r3)
    b L_80213884
    L_80213880:
    stw r4, 0x2e0(r5)
    L_80213884:
    lwz r0, 0x2d4(r29)
    lwz r3, 0x2f4(r29)
    b L_802138B0
    L_80213890:
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L_802138AC
    lwz r4, 0x2d0(r4)
    cmpw r4, r0
    bge L_802138AC
    mr r0, r4
    L_802138AC:
    lwz r3, 0x10(r3)
    L_802138B0:
    cmplwi r3, 0x0
    bne L_80213890
    stw r0, 0x2d0(r29)
    lwz r4, 0x2dc(r29)
    lwz r5, 0x0(r4)
    b L_802138CC
    L_802138C8:
    lwz r5, 0x2e0(r5)
    L_802138CC:
    cmplwi r5, 0x0
    beq L_802138E4
    lwz r3, 0x2d0(r5)
    lwz r0, 0x2d0(r29)
    cmpw r3, r0
    ble L_802138C8
    L_802138E4:
    cmplwi r5, 0x0
    bne L_8021391C
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80213900
    stw r29, 0x0(r4)
    b L_80213904
    L_80213900:
    stw r29, 0x2e0(r3)
    L_80213904:
    stw r3, 0x2e4(r29)
    li r0, 0x0
    stw r0, 0x2e0(r29)
    lwz r3, 0x2dc(r29)
    stw r29, 0x4(r3)
    b L_80213944
    L_8021391C:
    stw r5, 0x2e0(r29)
    lwz r3, 0x2e4(r5)
    stw r29, 0x2e4(r5)
    cmplwi r3, 0x0
    stw r3, 0x2e4(r29)
    bne L_80213940
    lwz r3, 0x2dc(r29)
    stw r29, 0x0(r3)
    b L_80213944
    L_80213940:
    stw r29, 0x2e0(r3)
    L_80213944:
    lwz r3, 0x2f0(r29)
    cmplwi r3, 0x0
    beq L_80213988
    lwz r29, 0x8(r3)
    L_80213954:
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bgt L_80213988
    mr r3, r29
    bl fn_80212E24
    lwz r0, 0x2d0(r29)
    addi r4, r3, 0x0
    cmpw r0, r4
    beq L_80213988
    mr r3, r29
    bl fn_80212E60
    mr. r29, r3
    bne L_80213954
    L_80213988:
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_8021399C
    li r3, 0x0
    bl SelectThread
    L_8021399C:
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

asm void fn_802139C4(...) {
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
    bne L_80213B0C
    lhz r0, 0x2c8(r29)
    cmpwi r0, 0x3
    beq L_80213AF8
    bge L_80213A1C
    cmpwi r0, 0x1
    beq L_80213A38
    bge L_80213A28
    b L_80213AF8
    L_80213A1C:
    cmpwi r0, 0x5
    bge L_80213AF8
    b L_80213A44
    L_80213A28:
    li r0, 0x1
    stw r0, RunQueueHint_8037681C(r0)
    sth r0, 0x2c8(r29)
    b L_80213AF8
    L_80213A38:
    mr r3, r29
    bl fn_80212DBC
    b L_80213AF8
    L_80213A44:
    lwz r4, 0x2e0(r29)
    lwz r5, 0x2e4(r29)
    cmplwi r4, 0x0
    bne L_80213A60
    lwz r3, 0x2dc(r29)
    stw r5, 0x4(r3)
    b L_80213A64
    L_80213A60:
    stw r5, 0x2e4(r4)
    L_80213A64:
    cmplwi r5, 0x0
    bne L_80213A78
    lwz r3, 0x2dc(r29)
    stw r4, 0x0(r3)
    b L_80213A7C
    L_80213A78:
    stw r4, 0x2e0(r5)
    L_80213A7C:
    li r0, 0x20
    stw r0, 0x2d0(r29)
    lwz r4, 0x2dc(r29)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80213A9C
    stw r29, 0x0(r4)
    b L_80213AA0
    L_80213A9C:
    stw r29, 0x2e0(r3)
    L_80213AA0:
    stw r3, 0x2e4(r29)
    li r0, 0x0
    stw r0, 0x2e0(r29)
    lwz r3, 0x2dc(r29)
    stw r29, 0x4(r3)
    lwz r3, 0x2f0(r29)
    cmplwi r3, 0x0
    beq L_80213AF8
    lwz r29, 0x8(r3)
    L_80213AC4:
    lwz r0, 0x2cc(r29)
    cmpwi r0, 0x0
    bgt L_80213AF8
    mr r3, r29
    bl fn_80212E24
    lwz r0, 0x2d0(r29)
    addi r4, r3, 0x0
    cmpw r0, r4
    beq L_80213AF8
    mr r3, r29
    bl fn_80212E60
    mr. r29, r3
    bne L_80213AC4
    L_80213AF8:
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_80213B0C
    li r3, 0x0
    bl SelectThread
    L_80213B0C:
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

asm void fn_80213B34(...) {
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
    b L_80213B74
    L_80213B70:
    lwz r5, 0x2e0(r5)
    L_80213B74:
    cmplwi r5, 0x0
    beq L_80213B8C
    lwz r3, 0x2d0(r5)
    lwz r0, 0x2d0(r4)
    cmpw r3, r0
    ble L_80213B70
    L_80213B8C:
    cmplwi r5, 0x0
    bne L_80213BC0
    lwz r3, 0x4(r30)
    cmplwi r3, 0x0
    bne L_80213BA8
    stw r4, 0x0(r30)
    b L_80213BAC
    L_80213BA8:
    stw r4, 0x2e0(r3)
    L_80213BAC:
    stw r3, 0x2e4(r4)
    li r0, 0x0
    stw r0, 0x2e0(r4)
    stw r4, 0x4(r30)
    b L_80213BE4
    L_80213BC0:
    stw r5, 0x2e0(r4)
    lwz r3, 0x2e4(r5)
    stw r4, 0x2e4(r5)
    cmplwi r3, 0x0
    stw r3, 0x2e4(r4)
    bne L_80213BE0
    stw r4, 0x0(r30)
    b L_80213BE4
    L_80213BE0:
    stw r4, 0x2e0(r3)
    L_80213BE4:
    li r0, 0x1
    stw r0, RunQueueHint_8037681C(r0)
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_80213C00
    li r3, 0x0
    bl SelectThread
    L_80213C00:
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80213C20(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, RunQueue_80347718@ha
    addi r31, r3, 0x0
    addi r5, r4, RunQueue_80347718@l
    b L_80213CE4
    L_80213C4C:
    lwz r3, 0x2e0(r6)
    cmplwi r3, 0x0
    bne L_80213C64
    li r0, 0x0
    stw r0, 0x4(r30)
    b L_80213C6C
    L_80213C64:
    li r0, 0x0
    stw r0, 0x2e4(r3)
    L_80213C6C:
    stw r3, 0x0(r30)
    li r0, 0x1
    sth r0, 0x2c8(r6)
    lwz r0, 0x2cc(r6)
    cmpwi r0, 0x0
    bgt L_80213CE4
    lwz r0, 0x2d0(r6)
    slwi r0, r0, 3
    add r0, r5, r0
    stw r0, 0x2dc(r6)
    lwz r4, 0x2dc(r6)
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    bne L_80213CAC
    stw r6, 0x0(r4)
    b L_80213CB0
    L_80213CAC:
    stw r6, 0x2e0(r3)
    L_80213CB0:
    stw r3, 0x2e4(r6)
    li r0, 0x0
    li r3, 0x1
    stw r0, 0x2e0(r6)
    lwz r4, 0x2dc(r6)
    stw r6, 0x4(r4)
    lwz r0, 0x2d0(r6)
    lwz r4, RunQueueBits_80376818(r0)
    subfic r0, r0, 0x1f
    slw r0, r3, r0
    or r0, r4, r0
    stw r0, RunQueueBits_80376818(r0)
    stw r3, RunQueueHint_8037681C(r0)
    L_80213CE4:
    lwz r6, 0x0(r30)
    cmplwi r6, 0x0
    bne L_80213C4C
    lwz r0, RunQueueHint_8037681C(r0)
    cmpwi r0, 0x0
    beq L_80213D04
    li r3, 0x0
    bl SelectThread
    L_80213D04:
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
    bl fn_8020E6A8
    lis r4, 0x8000
    lwz r5, 0xe4(r4)
    addi r4, r3, 0x3
    lwz r5, 0x308(r5)
    addi r5, r5, 0x4
    cmplw r5, r3
    subf r4, r5, r4
    srwi r4, r4, 2
    bge L_80213DBC
    srwi. r0, r4, 3
    mtctr r0
    beq L_80213DAC
    L_80213D7C:
    stw r31, 0x0(r5)
    stw r31, 0x4(r5)
    stw r31, 0x8(r5)
    stw r31, 0xc(r5)
    stw r31, 0x10(r5)
    stw r31, 0x14(r5)
    stw r31, 0x18(r5)
    stw r31, 0x1c(r5)
    addi r5, r5, 0x20
    bdnz L_80213D7C
    andi. r4, r4, 0x7
    beq L_80213DBC
    L_80213DAC:
    mtctr r4
    L_80213DB0:
    stw r31, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L_80213DB0
    L_80213DBC:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void OSGetTime(...) {
    nofralloc
    L_80213DD0:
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

asm void fn_80213E54(...) {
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
    b L_80213EA4
    L_80213EA4:
    lis r6, 0x51ec
    subi r10, r6, 0x7ae1
    b L_80213EB0
    L_80213EB0:
    b L_80213EBC
    L_80213EB4:
    subi r11, r11, 0x16d
    subi r5, r5, 0x1
    L_80213EBC:
    cmpwi r5, 0x1
    bge L_80213ECC
    li r0, 0x0
    b L_80213F00
    L_80213ECC:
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
    L_80213F00:
    add r0, r11, r0
    cmpw r3, r0
    blt L_80213EB4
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
    bne L_80213F64
    lis r3, 0x51ec
    subi r3, r3, 0x7ae1
    mulhw r3, r3, r5
    srawi r3, r3, 5
    srwi r6, r3, 31
    add r3, r3, r6
    mulli r3, r3, 0x64
    subf r3, r3, r5
    cmpwi r3, 0x0
    beq L_80213F64
    mr r8, r7
    L_80213F64:
    cmpwi r8, 0x0
    bne L_80213F98
    lis r3, 0x51ec
    subi r3, r3, 0x7ae1
    mulhw r3, r3, r5
    srawi r3, r3, 7
    srwi r6, r3, 31
    add r3, r3, r6
    mulli r3, r3, 0x190
    subf r3, r3, r5
    cmpwi r3, 0x0
    beq L_80213F98
    li r7, 0x0
    L_80213F98:
    cmpwi r7, 0x0
    beq L_80213FAC
    lis r3, lbl_802A7398@ha
    addi r6, r3, lbl_802A7398@l
    b L_80213FB4
    L_80213FAC:
    lis r3, lbl_802A7368@ha
    addi r6, r3, lbl_802A7368@l
    L_80213FB4:
    li r7, 0xc
    li r3, 0x30
    b L_80213FC0
    L_80213FC0:
    b L_80213FC4
    L_80213FC4:
    subi r3, r3, 0x4
    lwzx r5, r6, r3
    subi r7, r7, 0x1
    cmpw r0, r5
    blt L_80213FC4
    stw r7, 0x10(r4)
    lwzx r3, r6, r3
    subf r3, r3, r0
    addi r0, r3, 0x1
    stw r0, 0xc(r4)
    blr
}

asm void fn_80213FF0(...) {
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
    bl fn_8023574C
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
    beq L_80214064
    lwz r0, 0xf8(r27)
    srwi r0, r0, 2
    addc r25, r25, r0
    adde r26, r26, r5
    L_80214064:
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
    bl fn_80235530
    li r5, 0x0
    li r6, 0x3e8
    bl fn_8023574C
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
    bl fn_80235530
    li r5, 0x0
    li r6, 0x3e8
    bl fn_8023574C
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
    bl fn_80235530
    mr r6, r25
    li r5, 0x0
    bl fn_80235530
    lis r5, 0xb
    lwz r0, 0xf8(r27)
    addi r5, r5, 0x2575
    addc r26, r4, r5
    srwi r6, r0, 2
    adde r0, r3, r28
    mr r3, r29
    mr r4, r30
    li r5, 0x0
    bl fn_80235530
    mr r6, r25
    li r5, 0x0
    bl fn_8023574C
    mr r27, r4
    cmpwi r27, 0x0
    bge L_80214170
    addis r27, r27, 0x1
    subi r26, r26, 0x1
    addi r27, r27, 0x5180
    L_80214170:
    mr r3, r26
    mr r4, r31
    bl fn_80213E54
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

extern void SetExiInterruptMask(...);
extern void EXIImm(...);
extern void fn_80241BC8(...);
extern void EXIDma(...);
extern void EXISync(...);
extern void EXIClearInterrupts(...);
extern void fn_80241FE8(...);
extern void __EXIProbe(...);
extern void fn_802421D8(...);
extern void fn_80242258(...);
extern void fn_8024230C(...);
extern void fn_80242418(...);
extern void EXISelect(...);
extern void EXIDeselect(...);
extern void EXIIntrruptHandler(...);
extern void TCIntrruptHandler(...);
extern void EXTIntrruptHandler(...);
extern void EXIInit(...);
extern void EXILock(...);
extern void EXIUnlock(...);
extern void fn_80242E64(...);
extern void UnlockedHandler(...);
extern void EXIGetID(...);
extern void fn_80243254(...);
extern void fn_8024336C(...);
extern void __OSEnableBarnacle(...);
extern void fn_802436B4(...);
extern void fn_80243724(...);
extern void fn_80243924(...);
extern void fn_80243944(...);
extern void fn_80243980(...);
extern void SIInterruptHandler(...);
extern void fn_80243FC0(...);
extern void fn_80244058(...);
extern void fn_80244124(...);
extern void SIInit(...);
extern void fn_802442CC(...);
extern void fn_802444D8(...);
extern void fn_80244554(...);
extern void fn_80244568(...);
extern void SISetXY(...);
extern void fn_802445E4(...);
extern void fn_80244680(...);
extern void fn_802446EC(...);
extern void fn_802447C0(...);
extern void fn_80244884(...);
extern void SITransfer(...);
extern void GetTypeCallback(...);
extern void SIGetType(...);
extern void fn_80244ED8(...);
extern void fn_80245014(...);
extern void fn_80245160(...);
extern void SISetSamplingRate(...);
extern void fn_80245268(...);
extern unsigned char Ecb_8034C428;
extern unsigned char IDSerialPort1_80376B00;
extern void OSClearContext(...);
extern void OSDisableInterrupts(...);
extern void OSGetTime(...);
extern void OSRegisterVersion(...);
extern void OSReport(...);
extern void OSRestoreInterrupts(...);
extern void OSSetAlarm(...);
extern void OSSetCurrentContext(...);
extern unsigned char Packet_8034C4E8;
extern unsigned char SamplingRate_80376B28;
extern unsigned char Si_802A948C;
extern unsigned char TypeTime_8034C608;
extern unsigned char Type_802A94A0;
extern void VIGetTvFormat(...);
extern unsigned char XYNTSC_802A9560;
extern unsigned char __EXIVersion;
extern void __OSGetSystemTime(...);
extern unsigned char __OSInIPL;
extern void __OSMaskInterrupts(...);
extern void __OSSetInterruptHandler(...);
extern void __OSUnmaskInterrupts(...);
extern unsigned char __SIVersion;
extern void fn_8020C604(...);
extern void fn_8020CF68(...);
extern void fn_8020D2C8(...);
extern void fn_80210704(...);
extern void fn_802128E8(...);
extern void fn_8021296C(...);
extern void fn_8021A534(...);
extern void fn_80235530(...);
extern unsigned char lbl_802A9448;
extern unsigned char lbl_8034C568;
extern unsigned char lbl_8034C628;
extern unsigned char lbl_8034C648;
extern unsigned char lbl_8034C688;
extern unsigned char lbl_80376B08;
extern unsigned char lbl_80376B0C;
extern unsigned char lbl_80376B10;
extern unsigned char lbl_80376B14;
extern unsigned char lbl_80376B18;
extern unsigned char lbl_80376B20;
extern void memmove(...);

asm void SetExiInterruptMask(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    lis r4, Ecb_8034C428@ha
    addi r4, r4, Ecb_8034C428@l
    addi r4, r4, 0x80
    cmpwi r3, 0x1
    beq L_802418F8
    bge L_802418B0
    cmpwi r3, 0x0
    bge L_802418BC
    b L_80241958
    L_802418B0:
    cmpwi r3, 0x3
    bge L_80241958
    b L_80241928
    L_802418BC:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L_802418D4
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_802418E0
    L_802418D4:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_802418EC
    L_802418E0:
    lis r3, 0x41
    bl __OSMaskInterrupts
    b L_80241958
    L_802418EC:
    lis r3, 0x41
    bl __OSUnmaskInterrupts
    b L_80241958
    L_802418F8:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    beq L_80241910
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_8024191C
    L_80241910:
    lis r3, 0x8
    bl __OSMaskInterrupts
    b L_80241958
    L_8024191C:
    lis r3, 0x8
    bl __OSUnmaskInterrupts
    b L_80241958
    L_80241928:
    li r3, 0x19
    bl fn_80210704
    cmplwi r3, 0x0
    beq L_80241944
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80241950
    L_80241944:
    li r3, 0x40
    bl __OSMaskInterrupts
    b L_80241958
    L_80241950:
    li r3, 0x40
    bl __OSUnmaskInterrupts
    L_80241958:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    bne L_802419C0
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_802419D0
    L_802419C0:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80241BB4
    L_802419D0:
    stw r25, 0x4(r31)
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq L_80241A04
    addi r3, r26, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl EXIClearInterrupts
    lis r3, 0x20
    mulli r0, r26, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    L_80241A04:
    lwz r0, 0xc(r31)
    ori r0, r0, 0x2
    stw r0, 0xc(r31)
    cmplwi r29, 0x0
    beq L_80241B58
    li r0, 0x0
    li r4, 0x0
    cmpw r4, r28
    bge L_80241B44
    subi r6, r28, 0x8
    cmpwi r28, 0x8
    ble L_80241BAC
    addi r3, r27, 0x0
    addi r5, r6, 0x7
    srwi r5, r5, 3
    mtctr r5
    cmpwi r6, 0x0
    ble L_80241BAC
    L_80241A4C:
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
    bdnz L_80241A4C
    b L_80241BAC
    L_80241B14:
    subf r3, r4, r28
    mtctr r3
    cmpw r4, r28
    bge L_80241B44
    L_80241B24:
    lbz r5, 0x0(r6)
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    slw r3, r5, r3
    or r0, r0, r3
    addi r6, r6, 0x1
    addi r4, r4, 0x1
    bdnz L_80241B24
    L_80241B44:
    lis r3, 0xcc00
    addi r4, r3, 0x6800
    mulli r3, r26, 0x14
    add r3, r4, r3
    stw r0, 0x10(r3)
    L_80241B58:
    stw r27, 0x14(r31)
    cmplwi r29, 0x1
    beq L_80241B6C
    mr r0, r28
    b L_80241B70
    L_80241B6C:
    li r0, 0x0
    L_80241B70:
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
    b L_80241BB4
    L_80241BAC:
    add r6, r27, r4
    b L_80241B14
    L_80241BB4:
    lwz r0, 0x44(r1)
    lmw r25, 0x24(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80241BC8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    addi r30, r6, 0x0
    b L_80241C48
    L_80241BEC:
    cmpwi r29, 0x4
    bge L_80241BFC
    mr r31, r29
    b L_80241C00
    L_80241BFC:
    li r31, 0x4
    L_80241C00:
    addi r5, r31, 0x0
    addi r3, r27, 0x0
    addi r4, r28, 0x0
    addi r6, r30, 0x0
    li r7, 0x0
    bl EXIImm
    cmpwi r3, 0x0
    bne L_80241C28
    li r3, 0x0
    b L_80241C54
    L_80241C28:
    mr r3, r27
    bl EXISync
    cmpwi r3, 0x0
    bne L_80241C40
    li r3, 0x0
    b L_80241C54
    L_80241C40:
    add r28, r28, r31
    subf r29, r31, r29
    L_80241C48:
    cmpwi r29, 0x0
    bne L_80241BEC
    li r3, 0x1
    L_80241C54:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r26, r0, r4
    bl OSDisableInterrupts
    mr r31, r3
    lwz r0, 0xc(r26)
    clrlwi. r0, r0, 30
    bne L_80241CBC
    lwz r0, 0xc(r26)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80241CCC
    L_80241CBC:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80241D40
    L_80241CCC:
    stw r25, 0x4(r26)
    lwz r0, 0x4(r26)
    cmplwi r0, 0x0
    beq L_80241D00
    addi r3, r27, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl EXIClearInterrupts
    lis r3, 0x20
    mulli r0, r27, 0x3
    srw r3, r3, r0
    bl __OSUnmaskInterrupts
    L_80241D00:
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
    L_80241D40:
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
    lis r4, Ecb_8034C428@ha
    addi r0, r4, Ecb_8034C428@l
    add r31, r0, r5
    li r28, 0x0
    mulli r30, r3, 0x14
    lis r3, 0xcc00
    addi r29, r3, 0x6800
    add r29, r29, r30
    b L_80241F7C
    L_80241D8C:
    lwz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    bne L_80241F7C
    bl OSDisableInterrupts
    mr r27, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_80241F70
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    beq L_80241EE8
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80241EDC
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    beq L_80241EDC
    lwz r5, 0x14(r31)
    lis r4, 0xcc00
    addi r0, r4, 0x6800
    add r4, r0, r30
    lwz r0, 0x10(r4)
    li r4, 0x0
    ble L_80241EDC
    subi r7, r3, 0x8
    cmpwi r3, 0x8
    ble L_80241EB0
    addi r6, r7, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r7, 0x0
    ble L_80241EB0
    L_80241E0C:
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
    bdnz L_80241E0C
    L_80241EB0:
    subf r6, r4, r3
    mtctr r6
    cmpw r4, r3
    bge L_80241EDC
    L_80241EC0:
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    srw r3, r0, r3
    stb r3, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L_80241EC0
    L_80241EDC:
    lwz r0, 0xc(r31)
    clrrwi r0, r0, 2
    stw r0, 0xc(r31)
    L_80241EE8:
    bl fn_8020CF68
    cmplwi r3, 0xff
    bne L_80241F6C
    bl fn_8020C604
    clrrwi r3, r3, 28
    subis r0, r3, 0x2000
    cmplwi r0, 0x0
    beq L_80241F6C
    lwz r0, 0x10(r31)
    cmpwi r0, 0x4
    bne L_80241F6C
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 25, 27
    bne L_80241F6C
    lis r3, 0xcc00
    addi r0, r3, 0x6800
    add r4, r0, r30
    lwzu r3, 0x10(r4)
    subis r0, r3, 0x101
    cmplwi r0, 0x0
    beq L_80241F5C
    lwz r3, 0x0(r4)
    subis r0, r3, 0x507
    cmplwi r0, 0x0
    beq L_80241F5C
    lwz r3, 0x0(r4)
    subis r0, r3, 0x422
    cmplwi r0, 0x1
    bne L_80241F6C
    L_80241F5C:
    lis r3, 0x8000
    lhz r0, 0x30e6(r3)
    cmplwi r0, 0x8200
    bne L_80241F70
    L_80241F6C:
    li r28, 0x1
    L_80241F70:
    mr r3, r27
    bl OSRestoreInterrupts
    b L_80241F88
    L_80241F7C:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80241D8C
    L_80241F88:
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
    beq L_80241FC8
    ori r0, r0, 0x2
    L_80241FC8:
    cmpwi r5, 0x0
    beq L_80241FD4
    ori r0, r0, 0x8
    L_80241FD4:
    cmpwi r6, 0x0
    beq L_80241FE0
    ori r0, r0, 0x800
    L_80241FE0:
    stw r0, 0x0(r7)
    blr
}

asm void fn_80241FE8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r26, 0x10(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    slwi r0, r3, 6
    lis r3, Ecb_8034C428@ha
    addi r31, r3, Ecb_8034C428@l
    add r30, r31, r0
    bl OSDisableInterrupts
    mr r28, r3
    lwz r29, 0x0(r30)
    stw r27, 0x0(r30)
    cmpwi r26, 0x2
    beq L_80242038
    addi r3, r26, 0x0
    addi r4, r30, 0x0
    bl SetExiInterruptMask
    b L_80242044
    L_80242038:
    li r3, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    L_80242044:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    cmpwi r28, 0x2
    bne L_80242098
    li r3, 0x1
    b L_802421C4
    L_80242098:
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
    bne L_8024218C
    rlwinm. r0, r5, 0, 20, 20
    beq L_802420F4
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
    L_802420F4:
    rlwinm. r0, r5, 0, 19, 19
    beq L_8024216C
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
    bl fn_80235530
    li r5, 0x0
    li r6, 0x64
    bl fn_80235530
    addi r4, r4, 0x1
    slwi r0, r28, 2
    addi r3, r31, 0x30c0
    add r3, r3, r0
    lwz r0, 0x0(r3)
    cmpwi r0, 0x0
    bne L_80242154
    stw r4, 0x0(r3)
    L_80242154:
    lwz r0, 0x0(r3)
    subf r0, r0, r4
    cmpwi r0, 0x3
    bge L_802421B8
    li r29, 0x0
    b L_802421B8
    L_8024216C:
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    li r29, 0x0
    b L_802421B8
    L_8024218C:
    rlwinm. r0, r5, 0, 19, 19
    beq L_8024219C
    rlwinm. r0, r5, 0, 20, 20
    beq L_802421B8
    L_8024219C:
    li r4, 0x0
    stw r4, 0x20(r31)
    slwi r0, r28, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    stwx r4, r3, r0
    li r29, 0x0
    L_802421B8:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    L_802421C4:
    lwz r0, 0x2c(r1)
    lmw r27, 0x14(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_802421D8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    addi r3, r30, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80242240
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_80242240
    addi r3, r30, 0x0
    li r4, 0x0
    addi r5, r1, 0xc
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_8024223C
    li r3, 0x1
    b L_80242240
    L_8024223C:
    li r3, 0x0
    L_80242240:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80242258(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    addi r3, r30, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_802422C0
    lwz r0, 0x20(r31)
    cmpwi r0, 0x0
    bne L_802422C0
    addi r3, r30, 0x0
    li r4, 0x0
    addi r5, r1, 0xc
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_802422BC
    li r3, 0x1
    b L_802422C0
    L_802422BC:
    li r3, 0x0
    L_802422C0:
    cmpwi r3, 0x0
    beq L_802422D0
    li r3, 0x1
    b L_802422F4
    L_802422D0:
    slwi r0, r30, 2
    lis r3, 0x8000
    addi r3, r3, 0x30c0
    lwzx r0, r3, r0
    cmpwi r0, 0x0
    beq L_802422F0
    li r3, 0x0
    b L_802422F4
    L_802422F0:
    li r3, -0x1
    L_802422F4:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8024230C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r27, 0x2c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r30, r0, r4
    addi r3, r27, 0x0
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80242360
    lwz r0, 0x20(r30)
    cmpwi r0, 0x0
    bne L_80242360
    addi r3, r27, 0x0
    li r4, 0x0
    addi r5, r1, 0x1c
    bl EXIGetID
    L_80242360:
    bl OSDisableInterrupts
    mr r29, r3
    lwz r0, 0x20(r30)
    cmpwi r0, 0x0
    bne L_80242384
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80242404
    L_80242384:
    bl OSDisableInterrupts
    mr r31, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 28, 28
    bne L_802423A8
    mr r3, r27
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L_802423B8
    L_802423A8:
    mr r3, r31
    bl OSRestoreInterrupts
    li r31, 0x0
    b L_802423F8
    L_802423B8:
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
    L_802423F8:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r31
    L_80242404:
    lwz r0, 0x44(r1)
    lmw r27, 0x2c(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80242418(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    slwi r4, r3, 6
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80242468
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_802424B8
    L_80242468:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80242490
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L_80242490
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802424B8
    L_80242490:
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
    L_802424B8:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80242558
    cmpwi r27, 0x2
    beq L_80242568
    cmplwi r28, 0x0
    bne L_80242540
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80242540
    mr r3, r27
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_80242558
    L_80242540:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80242558
    lwz r0, 0x18(r31)
    cmplw r0, r28
    beq L_80242568
    L_80242558:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802425EC
    L_80242568:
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
    beq L_802425E0
    cmpwi r27, 0x1
    beq L_802425D8
    bge L_802425E0
    cmpwi r27, 0x0
    bge L_802425CC
    b L_802425E0
    L_802425CC:
    lis r3, 0x10
    bl __OSMaskInterrupts
    b L_802425E0
    L_802425D8:
    lis r3, 0x2
    bl __OSMaskInterrupts
    L_802425E0:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L_802425EC:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r30, r0, r4
    bl OSDisableInterrupts
    mr r28, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 29, 29
    bne L_80242654
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802426F0
    L_80242654:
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
    beq L_802426B4
    cmpwi r31, 0x1
    beq L_802426AC
    bge L_802426B4
    cmpwi r31, 0x0
    bge L_802426A0
    b L_802426B4
    L_802426A0:
    lis r3, 0x10
    bl __OSUnmaskInterrupts
    b L_802426B4
    L_802426AC:
    lis r3, 0x2
    bl __OSUnmaskInterrupts
    L_802426B4:
    mr r3, r28
    bl OSRestoreInterrupts
    cmpwi r31, 0x2
    beq L_802426EC
    rlwinm. r0, r29, 0, 24, 24
    beq L_802426EC
    mr r3, r31
    bl __EXIProbe
    cmpwi r3, 0x0
    beq L_802426E4
    li r3, 0x1
    b L_802426F0
    L_802426E4:
    li r3, 0x0
    b L_802426F0
    L_802426EC:
    li r3, 0x1
    L_802426F0:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r3, r0, r4
    lwz r0, 0x0(r3)
    mr r29, r0
    cmplwi r0, 0x0
    beq L_802427BC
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
    L_802427BC:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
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
    beq L_802429D0
    li r4, 0x0
    stw r4, 0x4(r31)
    lwz r0, 0xc(r31)
    clrlwi. r0, r0, 30
    beq L_8024299C
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_80242990
    lwz r3, 0x10(r31)
    cmpwi r3, 0x0
    beq L_80242990
    lwz r5, 0x14(r31)
    addi r0, r6, 0x6800
    add r6, r0, r7
    lwz r0, 0x10(r6)
    ble L_80242990
    subi r7, r3, 0x8
    cmpwi r3, 0x8
    ble L_80242964
    addi r6, r7, 0x7
    srwi r6, r6, 3
    mtctr r6
    cmpwi r7, 0x0
    ble L_80242964
    L_802428C0:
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
    bdnz L_802428C0
    L_80242964:
    subf r6, r4, r3
    mtctr r6
    cmpw r4, r3
    bge L_80242990
    L_80242974:
    subfic r3, r4, 0x3
    slwi r3, r3, 3
    srw r3, r0, r3
    stb r3, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L_80242974
    L_80242990:
    lwz r0, 0xc(r31)
    clrrwi r0, r0, 2
    stw r0, 0xc(r31)
    L_8024299C:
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
    L_802429D0:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r29, r0, r4
    lwz r28, 0x8(r29)
    lwz r0, 0xc(r29)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r29)
    cmplwi r28, 0x0
    beq L_80242AA0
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
    L_80242AA0:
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
    L_80242AE4:
    lwz r0, 0xc(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_80242AE4
    lwz r0, 0x20(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_80242AE4
    lwz r0, 0x34(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_80242AE4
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
    la r5, IDSerialPort1_80376B00
    bl EXIGetID
    lwz r0, __OSInIPL(r0)
    cmpwi r0, 0x0
    beq L_80242C00
    lis r4, 0x8000
    stw r31, 0x30c4(r4)
    stw r31, 0x30c0(r4)
    lis r3, Ecb_8034C428@ha
    addi r3, r3, Ecb_8034C428@l
    stw r31, 0x60(r3)
    stw r31, 0x20(r3)
    li r3, 0x0
    bl __EXIProbe
    li r3, 0x1
    bl __EXIProbe
    b L_80242C6C
    L_80242C00:
    li r3, 0x0
    li r4, 0x0
    addi r5, r1, 0x8
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_80242C38
    lwz r3, 0x8(r1)
    subis r0, r3, 0x701
    cmplwi r0, 0x0
    bne L_80242C38
    li r3, 0x1
    li r4, 0x0
    bl __OSEnableBarnacle
    b L_80242C6C
    L_80242C38:
    li r3, 0x1
    li r4, 0x0
    addi r5, r1, 0x8
    bl EXIGetID
    cmpwi r3, 0x0
    beq L_80242C6C
    lwz r3, 0x8(r1)
    subis r0, r3, 0x701
    cmplwi r0, 0x0
    bne L_80242C6C
    li r3, 0x0
    li r4, 0x2
    bl __OSEnableBarnacle
    L_80242C6C:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r30, r0, r4
    bl OSDisableInterrupts
    mr r29, r3
    lwz r0, 0xc(r30)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80242D4C
    cmplwi r28, 0x0
    beq L_80242D3C
    mr r3, r30
    lwz r4, 0x24(r30)
    mtctr r4
    cmpwi r4, 0x0
    ble L_80242D14
    L_80242CF0:
    lwz r0, 0x28(r3)
    cmplw r0, r31
    bne L_80242D0C
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80242D74
    L_80242D0C:
    addi r3, r3, 0x8
    bdnz L_80242CF0
    L_80242D14:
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
    L_80242D3C:
    mr r3, r29
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80242D74
    L_80242D4C:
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
    L_80242D74:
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r30, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    bne L_80242DDC
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80242E44
    L_80242DDC:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0xc(r31)
    addi r3, r28, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    lwz r3, 0x24(r31)
    cmpwi r3, 0x0
    ble L_80242E38
    lwz r29, 0x2c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x24(r31)
    ble L_80242E24
    addi r3, r31, 0x28
    addi r4, r31, 0x30
    lwz r0, 0x24(r31)
    slwi r5, r0, 3
    bl memmove
    L_80242E24:
    addi r3, r28, 0x0
    li r4, 0x0
    addi r12, r29, 0x0
    mtlr r12
    blrl
    L_80242E38:
    mr r3, r30
    bl OSRestoreInterrupts
    li r3, 0x1
    L_80242E44:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80242E64(...) {
    nofralloc
    slwi r4, r3, 6
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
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
    lis r3, Ecb_8034C428@ha
    addi r0, r3, Ecb_8034C428@l
    add r31, r0, r4
    bne L_80242EF4
    cmplwi r26, 0x2
    bne L_80242EF4
    lwz r0, IDSerialPort1_80376B00(r0)
    cmplwi r0, 0x0
    beq L_80242EF4
    stw r0, 0x0(r27)
    li r3, 0x1
    b L_80243240
    L_80242EF4:
    cmpwi r25, 0x2
    bge L_80242FD8
    cmplwi r26, 0x0
    bne L_80242FD8
    mr r3, r25
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L_80242F1C
    li r3, 0x0
    b L_80243240
    L_80242F1C:
    lwz r4, 0x20(r31)
    slwi r0, r25, 2
    lis r3, 0x8000
    addi r30, r3, 0x30c0
    add r30, r30, r0
    lwz r0, 0x0(r30)
    cmpw r4, r0
    bne L_80242F4C
    lwz r0, 0x1c(r31)
    stw r0, 0x0(r27)
    lwz r3, 0x20(r31)
    b L_80243240
    L_80242F4C:
    bl OSDisableInterrupts
    mr r28, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80242F70
    mr r3, r25
    bl __EXIProbe
    cmpwi r3, 0x0
    bne L_80242F80
    L_80242F70:
    mr r3, r28
    bl OSRestoreInterrupts
    li r0, 0x0
    b L_80242FC4
    L_80242F80:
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
    L_80242FC4:
    cmpwi r0, 0x0
    bne L_80242FD4
    li r3, 0x0
    b L_80243240
    L_80242FD4:
    lwz r29, 0x0(r30)
    L_80242FD8:
    bl OSDisableInterrupts
    addi r28, r3, 0x0
    li r0, 0x0
    cmpwi r25, 0x2
    bge L_80242FF8
    cmplwi r26, 0x0
    bne L_80242FF8
    li r0, 0x1
    L_80242FF8:
    cmpwi r0, 0x0
    beq L_8024300C
    lis r3, UnlockedHandler@ha
    addi r5, r3, UnlockedHandler@l
    b L_80243010
    L_8024300C:
    li r5, 0x0
    L_80243010:
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    bl EXILock
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r30, r0
    bne L_8024315C
    addi r3, r25, 0x0
    addi r4, r26, 0x0
    li r5, 0x0
    bl EXISelect
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r30, r0
    bne L_802430D8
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
    L_802430D8:
    bl OSDisableInterrupts
    mr r23, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    bne L_802430F8
    mr r3, r23
    bl OSRestoreInterrupts
    b L_8024315C
    L_802430F8:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 28, 26
    stw r0, 0xc(r31)
    addi r3, r25, 0x0
    addi r4, r31, 0x0
    bl SetExiInterruptMask
    lwz r3, 0x24(r31)
    cmpwi r3, 0x0
    ble L_80243154
    lwz r24, 0x2c(r31)
    subic. r0, r3, 0x1
    stw r0, 0x24(r31)
    ble L_80243140
    addi r3, r31, 0x28
    addi r4, r31, 0x30
    lwz r0, 0x24(r31)
    slwi r5, r0, 3
    bl memmove
    L_80243140:
    addi r3, r25, 0x0
    li r4, 0x0
    addi r12, r24, 0x0
    mtlr r12
    blrl
    L_80243154:
    mr r3, r23
    bl OSRestoreInterrupts
    L_8024315C:
    mr r3, r28
    bl OSRestoreInterrupts
    cmpwi r25, 0x2
    bge L_8024322C
    cmplwi r26, 0x0
    bne L_8024322C
    bl OSDisableInterrupts
    mr r23, r3
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 28, 28
    bne L_80243194
    mr r3, r23
    bl OSRestoreInterrupts
    b L_802431DC
    L_80243194:
    lwz r0, 0xc(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_802431B8
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L_802431B8
    mr r3, r23
    bl OSRestoreInterrupts
    b L_802431DC
    L_802431B8:
    lwz r0, 0xc(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0xc(r31)
    lis r3, 0x50
    mulli r0, r25, 0x3
    srw r3, r3, r0
    bl __OSMaskInterrupts
    mr r3, r23
    bl OSRestoreInterrupts
    L_802431DC:
    bl OSDisableInterrupts
    slwi r0, r25, 2
    lis r4, 0x8000
    addi r4, r4, 0x30c0
    lwzx r0, r4, r0
    subf r4, r29, r0
    subic r0, r4, 0x1
    subfe r0, r0, r4
    or. r30, r30, r0
    bne L_80243210
    lwz r0, 0x0(r27)
    stw r0, 0x1c(r31)
    stw r29, 0x20(r31)
    L_80243210:
    bl OSRestoreInterrupts
    cmpwi r30, 0x0
    beq L_80243224
    li r3, 0x0
    b L_80243240
    L_80243224:
    lwz r3, 0x20(r31)
    b L_80243240
    L_8024322C:
    cmpwi r30, 0x0
    beq L_8024323C
    li r3, 0x0
    b L_80243240
    L_8024323C:
    li r3, 0x1
    L_80243240:
    lwz r0, 0x4c(r1)
    lmw r23, 0x24(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_80243254(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, 0x0
    addi r5, r1, 0x14
    bl EXIGetID
    cmpwi r3, 0x0
    bne L_8024327C
    b L_80243358
    L_8024327C:
    lwz r6, 0x14(r1)
    clrrwi r5, r6, 8
    lis r4, 0x402
    addi r0, r4, 0x300
    cmpw r5, r0
    beq L_802432C8
    bge L_802432B8
    addi r0, r4, 0x200
    cmpw r5, r0
    beq L_802432C8
    bge L_802432D0
    addi r0, r4, 0x100
    cmpw r5, r0
    beq L_802432C8
    b L_802432D0
    L_802432B8:
    lis r0, 0x406
    cmpw r5, r0
    beq L_802432C8
    b L_802432D0
    L_802432C8:
    stw r5, 0x0(r31)
    b L_80243358
    L_802432D0:
    clrrwi r4, r6, 16
    lis r0, 0x507
    cmpw r4, r0
    beq L_8024334C
    bge L_80243354
    cmpwi r4, 0x0
    beq L_802432F0
    b L_80243354
    L_802432F0:
    andi. r0, r6, 0x3803
    bne L_80243354
    rlwinm r0, r6, 0, 24, 29
    cmpwi r0, 0x20
    beq L_80243344
    bge L_8024332C
    cmpwi r0, 0x8
    beq L_80243344
    bge L_80243320
    cmpwi r0, 0x4
    beq L_80243344
    b L_80243354
    L_80243320:
    cmpwi r0, 0x10
    beq L_80243344
    b L_80243354
    L_8024332C:
    cmpwi r0, 0x80
    beq L_80243344
    bge L_80243354
    cmpwi r0, 0x40
    beq L_80243344
    b L_80243354
    L_80243344:
    stw r0, 0x0(r31)
    b L_80243358
    L_8024334C:
    stw r0, 0x0(r31)
    b L_80243358
    L_80243354:
    stw r6, 0x0(r31)
    L_80243358:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8024336C(...) {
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
    beq L_802433C0
    cmplwi r30, 0x0
    bne L_802433C0
    addi r3, r29, 0x0
    li r4, 0x0
    bl fn_8024230C
    cmpwi r3, 0x0
    bne L_802433C0
    li r3, 0x0
    b L_802434D8
    L_802433C0:
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    li r5, 0x0
    bl EXILock
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r28, r0
    bne L_80243494
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    li r5, 0x0
    bl EXISelect
    cntlzw r0, r3
    srwi r0, r0, 5
    mr. r28, r0
    bne L_8024348C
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
    L_8024348C:
    mr r3, r29
    bl EXIUnlock
    L_80243494:
    cmpwi r29, 0x2
    beq L_802434AC
    cmplwi r30, 0x0
    bne L_802434AC
    mr r3, r29
    bl fn_80242418
    L_802434AC:
    cmpwi r28, 0x0
    beq L_802434BC
    li r3, 0x0
    b L_802434D8
    L_802434BC:
    lwz r3, 0x0(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    beq L_802434D4
    li r3, 0x1
    b L_802434D8
    L_802434D4:
    li r3, 0x0
    L_802434D8:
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
    beq L_8024369C
    lwz r4, 0x10(r1)
    lis r0, 0x102
    cmpw r4, r0
    beq L_8024369C
    bge L_802435C8
    cmpwi r4, 0x4
    beq L_8024369C
    bge L_80243594
    lis r3, 0x8000
    addi r0, r3, 0x10
    cmpw r4, r0
    beq L_8024369C
    bge L_80243578
    addi r0, r3, 0x8
    cmpw r4, r0
    beq L_8024369C
    bge L_8024366C
    addi r0, r3, 0x4
    cmpw r4, r0
    beq L_8024369C
    b L_8024366C
    L_80243578:
    cmpwi r4, -0x1
    beq L_8024369C
    bge L_8024366C
    addi r0, r3, 0x20
    cmpw r4, r0
    beq L_8024369C
    b L_8024366C
    L_80243594:
    cmpwi r4, 0x20
    beq L_8024369C
    bge L_802435B8
    cmpwi r4, 0x10
    beq L_8024369C
    bge L_8024366C
    cmpwi r4, 0x8
    beq L_8024369C
    b L_8024366C
    L_802435B8:
    lis r0, 0x101
    cmpw r4, r0
    beq L_8024369C
    b L_8024366C
    L_802435C8:
    lis r3, 0x404
    addi r0, r3, 0x404
    cmpw r4, r0
    beq L_8024369C
    bge L_80243630
    lis r3, 0x402
    addi r0, r3, 0x100
    cmpw r4, r0
    beq L_8024369C
    bge L_80243610
    lis r0, 0x301
    cmpw r4, r0
    beq L_8024369C
    bge L_8024366C
    lis r0, 0x202
    cmpw r4, r0
    beq L_8024369C
    b L_8024366C
    L_80243610:
    addi r0, r3, 0x300
    cmpw r4, r0
    beq L_8024369C
    bge L_8024366C
    addi r0, r3, 0x200
    cmpw r4, r0
    beq L_8024369C
    b L_8024366C
    L_80243630:
    lis r0, 0x413
    cmpw r4, r0
    beq L_8024369C
    bge L_80243660
    lis r0, 0x412
    cmpw r4, r0
    beq L_8024369C
    bge L_8024366C
    lis r0, 0x406
    cmpw r4, r0
    beq L_8024369C
    b L_8024366C
    L_80243660:
    lis r0, 0x422
    cmpw r4, r0
    beq L_8024369C
    L_8024366C:
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    addi r5, r1, 0x10
    bl fn_8024336C
    cmpwi r3, 0x0
    beq L_8024369C
    lis r3, 0xa5ff
    stw r30, lbl_80376B08(r0)
    addi r0, r3, 0x5a
    stw r31, lbl_80376B0C(r0)
    stw r0, lbl_80376B14(r0)
    stw r0, lbl_80376B10(r0)
    L_8024369C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802436B4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r3, lbl_80376B14(r0)
    addis r0, r3, 0x5a01
    cmplwi r0, 0x5a
    bne L_802436D8
    li r3, 0x0
    b L_80243714
    L_802436D8:
    bl fn_8020C604
    rlwinm. r0, r3, 0, 3, 3
    bne L_802436F4
    li r0, 0x0
    stw r0, lbl_80376B10(r0)
    li r3, 0x2
    b L_80243714
    L_802436F4:
    lis r3, 0xa5ff
    addi r0, r3, 0x5a
    li r3, 0x0
    stw r0, lbl_80376B10(r0)
    li r0, 0x1
    stw r3, lbl_80376B08(r0)
    li r3, 0x0
    stw r0, lbl_80376B0C(r0)
    L_80243714:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80243724(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r26, 0x18(r1)
    addi r30, r3, 0x0
    addi r31, r4, 0x0
    lwz r5, lbl_80376B10(r0)
    addis r0, r5, 0x5a01
    cmplwi r0, 0x5a
    beq L_80243754
    li r3, 0x2
    b L_80243910
    L_80243754:
    lwz r3, lbl_80376B08(r0)
    li r5, 0x0
    lwz r4, lbl_80376B0C(r0)
    bl EXILock
    cmpwi r3, 0x0
    bne L_80243774
    li r3, 0x0
    b L_80243910
    L_80243774:
    addi r4, r30, 0x0
    li r3, 0xd
    b L_80243794
    L_80243780:
    lbz r0, 0x0(r4)
    cmpwi r0, 0xa
    bne L_80243790
    stb r3, 0x0(r4)
    L_80243790:
    addi r4, r4, 0x1
    L_80243794:
    subf r0, r30, r4
    cmplw r0, r31
    blt L_80243780
    lis r0, 0xa001
    stw r0, 0x14(r1)
    li r26, 0x0
    lis r29, 0x2001
    b L_802438FC
    L_802437B4:
    lwz r3, lbl_80376B08(r0)
    li r5, 0x3
    lwz r4, lbl_80376B0C(r0)
    bl EXISelect
    cmpwi r3, 0x0
    bne L_802437D4
    li r0, -0x1
    b L_8024382C
    L_802437D4:
    stw r29, 0x10(r1)
    addi r4, r1, 0x10
    lwz r3, lbl_80376B08(r0)
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_80376B08(r0)
    bl EXISync
    lwz r3, lbl_80376B08(r0)
    addi r4, r1, 0x10
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_80376B08(r0)
    bl EXISync
    lwz r3, lbl_80376B08(r0)
    bl EXIDeselect
    lwz r0, 0x10(r1)
    srwi r0, r0, 24
    subfic r0, r0, 0x10
    L_8024382C:
    cmpwi r0, 0x0
    mr r27, r0
    bge L_80243840
    li r26, 0x3
    b L_80243904
    L_80243840:
    cmpwi r0, 0xc
    bge L_80243850
    cmplw r0, r31
    blt L_802438FC
    L_80243850:
    lwz r3, lbl_80376B08(r0)
    li r5, 0x3
    lwz r4, lbl_80376B0C(r0)
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80243870
    li r26, 0x3
    b L_80243904
    L_80243870:
    lwz r3, lbl_80376B08(r0)
    addi r4, r1, 0x14
    li r5, 0x4
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_80376B08(r0)
    bl EXISync
    b L_802438E4
    L_80243894:
    cmpwi r27, 0x4
    bge L_802438A4
    cmplw r27, r31
    blt L_802438F4
    L_802438A4:
    cmplwi r31, 0x4
    bge L_802438B4
    mr r28, r31
    b L_802438B8
    L_802438B4:
    li r28, 0x4
    L_802438B8:
    lwz r3, lbl_80376B08(r0)
    mr r5, r28
    addi r4, r30, 0x0
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    lwz r3, lbl_80376B08(r0)
    add r30, r30, r28
    subf r31, r28, r31
    subf r27, r28, r27
    bl EXISync
    L_802438E4:
    cmpwi r27, 0x0
    beq L_802438F4
    cmplwi r31, 0x0
    bne L_80243894
    L_802438F4:
    lwz r3, lbl_80376B08(r0)
    bl EXIDeselect
    L_802438FC:
    cmplwi r31, 0x0
    bne L_802437B4
    L_80243904:
    lwz r3, lbl_80376B08(r0)
    bl EXIUnlock
    mr r3, r26
    L_80243910:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80243924(...) {
    nofralloc
    lis r3, Si_802A948C@ha
    lwz r0, Si_802A948C@l(r3)
    cmpwi r0, -0x1
    beq L_8024393C
    li r3, 0x1
    blr
    L_8024393C:
    li r3, 0x0
    blr
}

asm void fn_80243944(...) {
    nofralloc
    lis r4, Packet_8034C4E8@ha
    slwi r5, r3, 5
    addi r0, r4, Packet_8034C4E8@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    li r5, 0x1
    cmpwi r0, -0x1
    bne L_80243978
    lis r4, Si_802A948C@ha
    lwz r0, Si_802A948C@l(r4)
    cmpw r0, r3
    beq L_80243978
    li r5, 0x0
    L_80243978:
    mr r3, r5
    blr
}

asm void fn_80243980(...) {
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
    lis r3, lbl_802A9448@ha
    oris r0, r0, 0x8000
    clrrwi r0, r0, 1
    stw r0, 0x34(r30)
    addi r31, r3, lbl_802A9448@l
    lwz r0, 0x44(r31)
    cmpwi r0, -0x1
    beq L_80243C40
    bl __OSGetSystemTime
    lwz r6, 0x44(r31)
    lis r5, lbl_8034C628@ha
    addi r0, r5, lbl_8034C628@l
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
    ble L_80243AA8
    cmplwi r7, 0x8
    subi r3, r7, 0x8
    ble L_80243C48
    addi r0, r3, 0x7
    srwi r0, r0, 3
    cmplwi r3, 0x0
    mtctr r0
    ble L_80243C48
    L_80243A2C:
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
    bdnz L_80243A2C
    b L_80243C48
    L_80243A80:
    subf r0, r4, r7
    cmplw r4, r7
    mtctr r0
    bge L_80243AA8
    L_80243A90:
    lwz r0, 0x80(r3)
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    stw r0, 0x0(r5)
    addi r5, r5, 0x4
    bdnz L_80243A90
    L_80243AA8:
    lwz r0, 0x0(r6)
    clrlwi. r3, r0, 30
    beq L_80243BC0
    lis r6, 0xcc00
    addi r6, r6, 0x6400
    slwi r0, r4, 2
    add r4, r6, r0
    lwz r6, 0x80(r4)
    li r4, 0x0
    ble L_80243BC0
    cmplwi r3, 0x8
    subi r7, r3, 0x8
    ble L_80243B94
    addi r0, r7, 0x7
    srwi r0, r0, 3
    cmplwi r7, 0x0
    mtctr r0
    ble L_80243B94
    L_80243AF0:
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
    bdnz L_80243AF0
    L_80243B94:
    subf r0, r4, r3
    cmplw r4, r3
    mtctr r0
    bge L_80243BC0
    L_80243BA4:
    subfic r0, r4, 0x3
    slwi r0, r0, 3
    srw r0, r6, r0
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    addi r4, r4, 0x1
    bdnz L_80243BA4
    L_80243BC0:
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 2, 2
    beq L_80243C14
    lwz r3, 0x44(r31)
    subfic r0, r3, 0x3
    slwi r0, r0, 3
    srw r28, r28, r0
    clrlwi r28, r28, 28
    rlwinm. r0, r28, 0, 28, 28
    beq L_80243C04
    slwi r0, r3, 2
    add r3, r31, r0
    lwzu r0, 0x58(r3)
    rlwinm. r0, r0, 0, 24, 24
    bne L_80243C04
    li r0, 0x8
    stw r0, 0x0(r3)
    L_80243C04:
    cmplwi r28, 0x0
    bne L_80243C38
    li r28, 0x4
    b L_80243C38
    L_80243C14:
    bl __OSGetSystemTime
    lwz r6, 0x44(r31)
    lis r5, TypeTime_8034C608@ha
    addi r0, r5, TypeTime_8034C608@l
    slwi r5, r6, 3
    add r5, r0, r5
    stw r4, 0x4(r5)
    li r28, 0x0
    stw r3, 0x0(r5)
    L_80243C38:
    li r0, -0x1
    stw r0, 0x44(r31)
    L_80243C40:
    mr r3, r28
    b L_80243C5C
    L_80243C48:
    lis r3, 0xcc00
    slwi r0, r4, 2
    addi r3, r3, 0x6400
    add r3, r3, r0
    b L_80243A80
    L_80243C5C:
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
    lis r7, Packet_8034C4E8@ha
    lis r6, lbl_802A9448@ha
    stwu r1, -0x48(r1)
    stmw r21, 0x1c(r1)
    addi r30, r3, 0x0
    addi r31, r4, 0x0
    addi r28, r7, Packet_8034C4E8@l
    addi r29, r6, lbl_802A9448@l
    lwz r24, 0x6434(r5)
    clrrwi r5, r24, 30
    addis r0, r5, 0x4000
    cmplwi r0, 0x0
    bne L_80243E3C
    lwz r23, 0x44(r29)
    bl fn_80243980
    lwz r21, 0x54(r29)
    li r27, 0x0
    addi r22, r3, 0x0
    stw r27, 0x54(r29)
    addi r26, r23, 0x0
    L_80243CD8:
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
    beq L_80243D6C
    bl __OSGetSystemTime
    lwz r0, 0x18(r25)
    xoris r5, r3, 0x8000
    lwz r6, 0x1c(r25)
    xoris r3, r0, 0x8000
    subfc r0, r6, r4
    subfe r3, r3, r5
    subfe r3, r5, r5
    neg. r3, r3
    bne L_80243D6C
    lwz r3, 0x0(r25)
    lwz r4, 0x4(r25)
    lwz r5, 0x8(r25)
    lwz r6, 0xc(r25)
    lwz r7, 0x10(r25)
    lwz r8, 0x14(r25)
    bl fn_802442CC
    cmpwi r3, 0x0
    beq L_80243D78
    mulli r0, r26, 0x28
    add r3, r28, r0
    addi r3, r3, 0x80
    bl fn_8020D2C8
    li r0, -0x1
    stw r0, 0x0(r25)
    b L_80243D78
    L_80243D6C:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L_80243CD8
    L_80243D78:
    cmplwi r21, 0x0
    beq L_80243D98
    addi r12, r21, 0x0
    mtlr r12
    addi r3, r23, 0x0
    addi r4, r22, 0x0
    addi r5, r31, 0x0
    blrl
    L_80243D98:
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
    bne L_80243E3C
    slwi r0, r23, 5
    lwzx r0, r28, r0
    li r3, 0x1
    cmpwi r0, -0x1
    bne L_80243DF0
    lwz r0, 0x44(r29)
    cmpw r0, r23
    beq L_80243DF0
    li r3, 0x0
    L_80243DF0:
    cmpwi r3, 0x0
    bne L_80243E3C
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
    la r4, lbl_80376B18
    li r5, 0x1
    li r7, 0x3
    li r9, 0x0
    bl SITransfer
    L_80243E3C:
    rlwinm r3, r24, 0, 3, 4
    subis r0, r3, 0x1800
    cmplwi r0, 0x0
    bne L_80243FAC
    bl fn_8021A534
    lwz r0, 0x48(r29)
    addi r23, r28, 0x1e0
    addi r24, r29, 0x48
    addi r22, r23, 0x0
    addi r21, r3, 0x1
    extrwi r26, r0, 10, 6
    li r25, 0x0
    L_80243E6C:
    mr r3, r25
    bl fn_802446EC
    cmpwi r3, 0x0
    beq L_80243E80
    stw r21, 0x0(r22)
    L_80243E80:
    addi r25, r25, 0x1
    cmpwi r25, 0x4
    addi r22, r22, 0x4
    blt L_80243E6C
    lwz r5, 0x0(r24)
    lis r3, 0x8000
    li r0, 0x18
    srw r0, r3, r0
    and. r0, r5, r0
    srwi r6, r26, 1
    beq L_80243ECC
    lwz r0, 0x0(r23)
    cmplwi r0, 0x0
    beq L_80243FAC
    lwz r0, 0x0(r23)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80243ECC
    b L_80243FAC
    L_80243ECC:
    li r0, 0x19
    srw r0, r3, r0
    and. r0, r5, r0
    addi r4, r23, 0x4
    beq L_80243F00
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80243FAC
    lwz r0, 0x0(r4)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80243F00
    b L_80243FAC
    L_80243F00:
    li r0, 0x1a
    srw r0, r3, r0
    and. r0, r5, r0
    addi r4, r4, 0x4
    beq L_80243F34
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80243FAC
    lwz r0, 0x0(r4)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80243F34
    b L_80243FAC
    L_80243F34:
    li r0, 0x1b
    srw r0, r3, r0
    and. r0, r5, r0
    addi r4, r4, 0x4
    beq L_80243F68
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80243FAC
    lwz r0, 0x0(r4)
    add r0, r6, r0
    cmplw r0, r21
    bge L_80243F68
    b L_80243FAC
    L_80243F68:
    li r22, 0x0
    stw r22, 0x0(r23)
    addi r21, r28, 0x1a0
    stw r22, 0x1e4(r28)
    stw r22, 0x1e8(r28)
    stw r22, 0x1ec(r28)
    L_80243F80:
    lwz r12, 0x0(r21)
    cmplwi r12, 0x0
    beq L_80243F9C
    mtlr r12
    addi r3, r30, 0x0
    addi r4, r31, 0x0
    blrl
    L_80243F9C:
    addi r22, r22, 0x1
    cmpwi r22, 0x4
    addi r21, r21, 0x4
    blt L_80243F80
    L_80243FAC:
    lmw r21, 0x1c(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_80243FC0(...) {
    nofralloc
    mflr r0
    lis r4, Packet_8034C4E8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    addi r31, r4, Packet_8034C4E8@l
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    addi r29, r3, 0x0
    bl OSDisableInterrupts
    lis r4, 0xcc00
    lwzu r5, 0x6434(r4)
    rlwinm. r0, r5, 0, 4, 4
    beq L_80244000
    li r30, 0x1
    b L_80244004
    L_80244000:
    li r30, 0x0
    L_80244004:
    cmpwi r29, 0x0
    beq L_80244028
    li r0, 0x0
    stw r0, 0x1e0(r31)
    oris r5, r5, 0x800
    stw r0, 0x1e4(r31)
    stw r0, 0x1e8(r31)
    stw r0, 0x1ec(r31)
    b L_8024402C
    L_80244028:
    rlwinm r5, r5, 0, 5, 3
    L_8024402C:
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

asm void fn_80244058(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, lbl_8034C688@ha
    li r0, 0x4
    addi r4, r4, lbl_8034C688@l
    mtctr r0
    addi r31, r3, 0x0
    addi r3, r4, 0x0
    L_8024408C:
    lwz r0, 0x0(r3)
    cmplw r0, r30
    bne L_802440A8
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_8024410C
    L_802440A8:
    addi r3, r3, 0x4
    bdnz L_8024408C
    li r0, 0x4
    mtctr r0
    li r5, 0x0
    L_802440BC:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L_802440F4
    lis r3, lbl_8034C688@ha
    slwi r4, r5, 2
    addi r0, r3, lbl_8034C688@l
    add r3, r0, r4
    stw r30, 0x0(r3)
    li r3, 0x1
    bl fn_80243FC0
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_8024410C
    L_802440F4:
    addi r4, r4, 0x4
    addi r5, r5, 0x1
    bdnz L_802440BC
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_8024410C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80244124(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl OSDisableInterrupts
    lis r4, lbl_8034C688@ha
    li r0, 0x4
    addi r5, r4, lbl_8034C688@l
    mtctr r0
    addi r31, r3, 0x0
    addi r3, r5, 0x0
    li r4, 0x0
    L_8024415C:
    lwz r0, 0x0(r3)
    cmplw r0, r30
    bne L_802441E8
    lis r3, lbl_8034C688@ha
    slwi r4, r4, 2
    addi r0, r3, lbl_8034C688@l
    add r3, r0, r4
    li r0, 0x0
    stw r0, 0x0(r3)
    li r4, 0x0
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    bne L_802441C8
    addi r3, r5, 0x4
    lwz r0, 0x4(r5)
    li r4, 0x1
    cmplwi r0, 0x0
    bne L_802441C8
    lwzu r0, 0x4(r3)
    li r4, 0x2
    cmplwi r0, 0x0
    bne L_802441C8
    lwz r0, 0x4(r3)
    li r4, 0x3
    cmplwi r0, 0x0
    bne L_802441C8
    li r4, 0x4
    L_802441C8:
    cmpwi r4, 0x4
    bne L_802441D8
    li r3, 0x0
    bl fn_80243FC0
    L_802441D8:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80244200
    L_802441E8:
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    bdnz L_8024415C
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80244200:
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
    lis r4, Packet_8034C4E8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x10(r1)
    stw r31, 0xc(r1)
    addi r31, r4, Packet_8034C4E8@l
    lwz r3, __SIVersion(r0)
    bl OSRegisterVersion
    li r5, -0x1
    stw r5, 0x60(r31)
    lis r3, Si_802A948C@ha
    addi r4, r3, Si_802A948C@l
    stw r5, 0x40(r31)
    li r0, 0x0
    li r3, 0x0
    stw r5, 0x20(r31)
    stw r5, 0x0(r31)
    stw r0, 0x4(r4)
    bl SISetSamplingRate
    lis r3, 0xcc00
    L_80244268:
    addi r4, r3, 0x6400
    lwzu r0, 0x34(r4)
    clrlwi. r0, r0, 31
    bne L_80244268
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

asm void fn_802442CC(...) {
    nofralloc
    mflr r0
    lis r9, lbl_802A9448@ha
    stw r0, 0x4(r1)
    stwu r1, -0x48(r1)
    stmw r25, 0x2c(r1)
    addi r26, r3, 0x0
    addi r27, r4, 0x0
    addi r28, r5, 0x0
    addi r29, r6, 0x0
    addi r30, r7, 0x0
    addi r31, r8, 0x0
    addi r25, r9, lbl_802A9448@l
    bl OSDisableInterrupts
    lwz r0, 0x44(r25)
    cmpwi r0, -0x1
    beq L_80244318
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_802444C4
    L_80244318:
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
    ble L_802443F8
    cmplwi r4, 0x8
    subi r7, r4, 0x8
    ble L_802444AC
    addi r0, r7, 0x7
    srwi r0, r0, 3
    cmplwi r7, 0x0
    mtctr r0
    addi r7, r27, 0x0
    addi r6, r6, 0x6400
    ble L_802444AC
    L_80244380:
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
    bdnz L_80244380
    b L_802444AC
    L_802443D4:
    subf r0, r5, r4
    cmplw r5, r4
    mtctr r0
    bge L_802443F8
    L_802443E4:
    lwz r0, 0x0(r6)
    addi r6, r6, 0x4
    stw r0, 0x80(r7)
    addi r7, r7, 0x4
    bdnz L_802443E4
    L_802443F8:
    lis r4, 0xcc00
    addi r6, r4, 0x6400
    lwzu r0, 0x34(r6)
    li r4, 0x1
    stw r0, 0x24(r1)
    cmplwi r31, 0x0
    lbz r0, 0x24(r1)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x24(r1)
    beq L_80244424
    b L_80244428
    L_80244424:
    li r4, 0x0
    L_80244428:
    lbz r0, 0x24(r1)
    rlwimi r0, r4, 6, 25, 25
    cmplwi r28, 0x80
    stb r0, 0x24(r1)
    bne L_80244444
    li r0, 0x0
    b L_80244448
    L_80244444:
    mr r0, r28
    L_80244448:
    clrlwi r4, r0, 24
    lbz r0, 0x25(r1)
    rlwimi r0, r4, 0, 25, 31
    cmplwi r30, 0x80
    stb r0, 0x25(r1)
    bne L_80244468
    li r0, 0x0
    b L_8024446C
    L_80244468:
    mr r0, r30
    L_8024446C:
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
    b L_802444C4
    L_802444AC:
    lis r6, 0xcc00
    slwi r0, r5, 2
    addi r7, r6, 0x6400
    add r6, r27, r0
    add r7, r7, r0
    b L_802443D4
    L_802444C4:
    lmw r25, 0x2c(r1)
    lwz r0, 0x4c(r1)
    addi r1, r1, 0x48
    mtlr r0
    blr
}

asm void fn_802444D8(...) {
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
    beq L_80244534
    lis r4, Type_802A94A0@ha
    slwi r5, r30, 2
    addi r0, r4, Type_802A94A0@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    rlwinm. r0, r0, 0, 24, 24
    bne L_80244534
    li r0, 0x8
    stw r0, 0x0(r4)
    L_80244534:
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80244554(...) {
    nofralloc
    mulli r0, r3, 0xc
    lis r3, 0xcc00
    addi r3, r3, 0x6400
    stwx r4, r3, r0
    blr
}

asm void fn_80244568(...) {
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
    lis r4, Si_802A948C@ha
    addi r4, r4, Si_802A948C@l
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

asm void fn_802445E4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr. r31, r3
    bne L_8024460C
    lis r3, Si_802A948C@ha
    addi r3, r3, Si_802A948C@l
    lwz r3, 0x4(r3)
    b L_8024466C
    L_8024460C:
    bl OSDisableInterrupts
    lis r4, Si_802A948C@ha
    addi r4, r4, Si_802A948C@l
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
    L_8024466C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80244680(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    mr. r31, r3
    bne L_802446A8
    lis r3, Si_802A948C@ha
    addi r3, r3, Si_802A948C@l
    lwz r3, 0x4(r3)
    b L_802446D8
    L_802446A8:
    bl OSDisableInterrupts
    lis r4, Si_802A948C@ha
    addi r4, r4, Si_802A948C@l
    lwz r0, 0x4(r4)
    rlwinm r31, r31, 8, 24, 27
    addi r5, r4, 0x4
    lis r4, 0xcc00
    andc r31, r0, r31
    stw r31, 0x6430(r4)
    stw r31, 0x0(r5)
    bl OSRestoreInterrupts
    mr r3, r31
    L_802446D8:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802446EC(...) {
    nofralloc
    mflr r0
    lis r4, Packet_8034C4E8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r4, Packet_8034C4E8@l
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
    beq L_80244754
    lis r4, Type_802A94A0@ha
    slwi r5, r30, 2
    addi r0, r4, Type_802A94A0@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    rlwinm. r0, r0, 0, 24, 24
    bne L_80244754
    li r0, 0x8
    stw r0, 0x0(r4)
    L_80244754:
    bl OSRestoreInterrupts
    rlwinm. r0, r29, 0, 26, 26
    beq L_802447A0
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
    b L_802447A4
    L_802447A0:
    li r3, 0x0
    L_802447A4:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_802447C0(...) {
    nofralloc
    mflr r0
    lis r5, Packet_8034C4E8@ha
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    addi r29, r3, 0x0
    addi r30, r4, 0x0
    addi r28, r5, Packet_8034C4E8@l
    bl OSDisableInterrupts
    addi r31, r3, 0x0
    addi r3, r29, 0x0
    bl fn_802444D8
    rlwinm. r0, r3, 0, 26, 26
    beq L_80244830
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
    L_80244830:
    slwi r0, r29, 2
    add r3, r28, r0
    lwz r27, 0x1b0(r3)
    li r0, 0x0
    cmpwi r27, 0x0
    stw r0, 0x1b0(r3)
    beq L_80244864
    slwi r0, r29, 3
    add r3, r28, r0
    lwz r0, 0x1c0(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x1c4(r3)
    stw r0, 0x4(r30)
    L_80244864:
    mr r3, r31
    bl OSRestoreInterrupts
    mr r3, r27
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80244884(...) {
    nofralloc
    mflr r0
    lis r4, lbl_8034C568@ha
    stw r0, 0x4(r1)
    addi r0, r4, lbl_8034C568@l
    lis r4, 0x6666
    subf r0, r0, r3
    stwu r1, -0x20(r1)
    addi r3, r4, 0x6667
    mulhw r0, r3, r0
    stw r31, 0x1c(r1)
    srawi r0, r0, 4
    srwi r3, r0, 31
    add r0, r0, r3
    lis r3, Packet_8034C4E8@ha
    slwi r4, r0, 5
    addi r0, r3, Packet_8034C4E8@l
    add r31, r0, r4
    lwz r3, 0x0(r31)
    cmpwi r3, -0x1
    beq L_802448FC
    lwz r4, 0x4(r31)
    lwz r5, 0x8(r31)
    lwz r6, 0xc(r31)
    lwz r7, 0x10(r31)
    lwz r8, 0x14(r31)
    bl fn_802442CC
    cmpwi r3, 0x0
    beq L_802448FC
    li r0, -0x1
    stw r0, 0x0(r31)
    L_802448FC:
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
    lis r3, Packet_8034C4E8@ha
    addi r23, r3, Packet_8034C4E8@l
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
    bne L_80244974
    lis r3, Si_802A948C@ha
    lwz r0, Si_802A948C@l(r3)
    cmpw r0, r24
    bne L_80244984
    L_80244974:
    mr r3, r21
    bl OSRestoreInterrupts
    li r3, 0x0
    b L_80244A68
    L_80244984:
    bl __OSGetSystemTime
    li r0, 0x0
    xor r5, r30, r0
    xor r0, r31, r0
    or. r0, r5, r0
    bne L_802449A8
    addi r19, r4, 0x0
    addi r20, r3, 0x0
    b L_802449C0
    L_802449A8:
    slwi r0, r24, 3
    add r6, r23, r0
    lwz r5, 0x144(r6)
    lwz r0, 0x140(r6)
    addc r19, r30, r5
    adde r20, r31, r0
    L_802449C0:
    xoris r6, r3, 0x8000
    xoris r5, r20, 0x8000
    subfc r0, r19, r4
    subfe r5, r5, r6
    subfe r5, r6, r6
    neg. r5, r5
    beq L_80244A08
    mulli r0, r24, 0x28
    subfc r30, r4, r19
    subfe r31, r3, r20
    lis r4, fn_80244884@ha
    add r3, r23, r0
    addi r7, r4, fn_80244884@l
    addi r6, r30, 0x0
    addi r5, r31, 0x0
    addi r3, r3, 0x80
    bl OSSetAlarm
    b L_80244A3C
    L_80244A08:
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    addi r5, r26, 0x0
    addi r6, r27, 0x0
    addi r7, r28, 0x0
    addi r8, r29, 0x0
    bl fn_802442CC
    cmpwi r3, 0x0
    beq L_80244A3C
    mr r3, r21
    bl OSRestoreInterrupts
    li r3, 0x1
    b L_80244A68
    L_80244A3C:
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
    L_80244A68:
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
    lis r3, Type_802A94A0@ha
    addi r0, r3, Type_802A94A0@l
    slwi r29, r27, 2
    add r30, r0, r29
    lis r3, Packet_8034C4E8@ha
    addi r26, r4, 0x0
    addi r31, r3, Packet_8034C4E8@l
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
    lwz r3, lbl_80376B20(r0)
    lwz r28, 0x0(r30)
    andc r0, r3, r4
    stw r0, lbl_80376B20(r0)
    and r26, r3, r4
    bne L_80244B1C
    rlwinm r3, r28, 0, 3, 4
    subis r0, r3, 0x800
    cmplwi r0, 0x0
    bne L_80244B1C
    clrrwi. r0, r28, 31
    beq L_80244B1C
    rlwinm. r0, r28, 0, 5, 5
    beq L_80244B74
    L_80244B1C:
    addi r3, r27, 0x0
    li r4, 0x0
    bl fn_8021296C
    slwi r0, r27, 4
    lwz r30, 0x0(r30)
    add r31, r31, r0
    li r29, 0x0
    addi r28, r29, 0x0
    addi r31, r31, 0x160
    L_80244B40:
    lwz r12, 0x0(r31)
    cmplwi r12, 0x0
    beq L_80244B60
    stw r28, 0x0(r31)
    mtlr r12
    addi r3, r27, 0x0
    addi r4, r30, 0x0
    blrl
    L_80244B60:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    addi r31, r31, 0x4
    blt L_80244B40
    b L_80244D00
    L_80244B74:
    mr r3, r27
    bl fn_802128E8
    cmpwi r26, 0x0
    clrlslwi r26, r3, 16, 8
    beq L_80244BD8
    rlwinm. r0, r26, 0, 11, 11
    beq L_80244BD8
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
    b L_80244D00
    L_80244BD8:
    rlwinm. r0, r28, 0, 11, 11
    beq L_80244C4C
    lis r3, 0xd0
    subi r3, r3, 0x100
    and r0, r26, r3
    and r3, r28, r3
    cmplw r0, r3
    beq L_80244CB8
    rlwinm. r0, r26, 0, 11, 11
    bne L_80244C10
    oris r26, r3, 0x10
    addi r3, r27, 0x0
    extrwi r4, r26, 16, 8
    bl fn_8021296C
    L_80244C10:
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
    b L_80244D00
    L_80244C4C:
    rlwinm. r0, r28, 0, 1, 1
    beq L_80244CAC
    lis r3, 0xd0
    subi r0, r3, 0x100
    and r28, r28, r0
    oris r28, r28, 0x10
    addi r3, r27, 0x0
    extrwi r4, r28, 16, 8
    bl fn_8021296C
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
    b L_80244D00
    L_80244CAC:
    addi r3, r27, 0x0
    li r4, 0x0
    bl fn_8021296C
    L_80244CB8:
    slwi r0, r27, 4
    lwz r30, 0x0(r30)
    add r31, r31, r0
    li r29, 0x0
    addi r28, r29, 0x0
    addi r31, r31, 0x160
    L_80244CD0:
    lwz r12, 0x0(r31)
    cmplwi r12, 0x0
    beq L_80244CF0
    stw r28, 0x0(r31)
    mtlr r12
    addi r3, r27, 0x0
    addi r4, r30, 0x0
    blrl
    L_80244CF0:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    addi r31, r31, 0x4
    blt L_80244CD0
    L_80244D00:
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
    lis r4, Type_802A94A0@ha
    slwi r5, r27, 2
    addi r0, r4, Type_802A94A0@l
    add r30, r0, r5
    lwz r28, 0x0(r30)
    mr r29, r3
    bl __OSGetSystemTime
    lis r5, TypeTime_8034C608@ha
    slwi r6, r27, 3
    addi r0, r5, TypeTime_8034C608@l
    add r31, r0, r6
    lwz r6, 0x4(r31)
    lis r5, Si_802A948C@ha
    addi r5, r5, Si_802A948C@l
    lwz r0, 0x0(r31)
    subfc r4, r6, r4
    subfe r0, r0, r3
    lwz r6, 0x4(r5)
    li r5, 0x80
    sraw r3, r5, r27
    and. r3, r6, r3
    beq L_80244DB4
    cmplwi r28, 0x8
    beq L_80244DA8
    bl __OSGetSystemTime
    stw r4, 0x4(r31)
    stw r3, 0x0(r31)
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    b L_80244EC4
    L_80244DA8:
    stw r5, 0x0(r30)
    li r28, 0x80
    b L_80244E64
    L_80244DB4:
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
    bne L_80244E0C
    cmplwi r28, 0x8
    beq L_80244E0C
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    b L_80244EC4
    L_80244E0C:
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
    bne L_80244E58
    li r0, 0x80
    stw r0, 0x0(r30)
    b L_80244E64
    L_80244E58:
    li r0, 0x80
    stw r0, 0x0(r30)
    li r28, 0x80
    L_80244E64:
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
    addi r4, r13, -0x6524
    li r5, 0x1
    li r7, 0x3
    li r9, 0x0
    bl SITransfer
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r28
    L_80244EC4:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80244ED8(...) {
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
    lis r4, Type_802A94A0@ha
    slwi r5, r28, 2
    addi r0, r4, Type_802A94A0@l
    add r4, r0, r5
    lwz r0, 0x0(r4)
    addi r29, r3, 0x0
    rlwinm. r0, r0, 0, 24, 24
    beq L_80244FD4
    lis r3, lbl_8034C648@ha
    slwi r4, r28, 4
    addi r0, r3, lbl_8034C648@l
    add r4, r0, r4
    lwz r0, 0x0(r4)
    li r5, 0x0
    cmplw r0, r31
    beq L_80244FE8
    cmplwi r0, 0x0
    bne L_80244F60
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80244FE8
    L_80244F60:
    addi r3, r4, 0x4
    lwz r0, 0x4(r4)
    li r5, 0x1
    cmplw r0, r31
    beq L_80244FE8
    cmplwi r0, 0x0
    bne L_80244F88
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80244FE8
    L_80244F88:
    lwzu r0, 0x4(r3)
    li r5, 0x2
    cmplw r0, r31
    beq L_80244FE8
    cmplwi r0, 0x0
    bne L_80244FAC
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80244FE8
    L_80244FAC:
    lwz r0, 0x4(r3)
    li r5, 0x3
    cmplw r0, r31
    beq L_80244FE8
    cmplwi r0, 0x0
    bne L_80244FE8
    slwi r0, r5, 2
    stwx r31, r4, r0
    b L_80244FE8
    b L_80244FE8
    L_80244FD4:
    addi r12, r31, 0x0
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_80244FE8:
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

asm void fn_80245014(...) {
    nofralloc
    rlwinm. r0, r3, 0, 28, 28
    clrlwi r4, r3, 24
    clrrwi r5, r3, 8
    beq L_8024502C
    li r3, 0x8
    blr
    L_8024502C:
    andi. r0, r4, 0x47
    beq L_8024503C
    li r3, 0x40
    blr
    L_8024503C:
    cmplwi r4, 0x0
    beq L_8024504C
    li r3, 0x80
    blr
    L_8024504C:
    rlwinm. r3, r5, 0, 3, 4
    bne L_802450B4
    clrrwi r3, r5, 16
    lis r0, 0x4
    cmpw r3, r0
    beqlr
    bge L_80245088
    lis r0, 0x2
    cmpw r3, r0
    beqlr
    bge L_802450AC
    lis r0, 0x1
    cmpw r3, r0
    beqlr
    b L_802450AC
    L_80245088:
    lis r0, 0x500
    cmpw r3, r0
    beqlr
    bge L_802450AC
    lis r0, 0x200
    cmpw r3, r0
    beqlr
    b L_802450AC
    blr
    L_802450AC:
    li r3, 0x40
    blr
    L_802450B4:
    subis r0, r3, 0x800
    cmplwi r0, 0x0
    beq L_802450C8
    li r3, 0x40
    blr
    L_802450C8:
    clrrwi r3, r5, 16
    lis r0, 0x900
    cmpw r3, r0
    beqlr
    bge L_802450F0
    lis r0, 0x800
    cmpw r3, r0
    beqlr
    b L_802450F0
    blr
    L_802450F0:
    clrrwi r3, r5, 21
    subis r0, r3, 0x820
    cmplwi r0, 0x0
    bne L_80245108
    lis r3, 0x820
    blr
    L_80245108:
    clrrwi. r0, r5, 31
    beq L_80245140
    rlwinm. r0, r5, 0, 5, 5
    bne L_80245140
    andis. r3, r5, 0x8b10
    addis r0, r3, 0x74f0
    cmplwi r0, 0x0
    bne L_80245130
    lis r3, 0x8b10
    blr
    L_80245130:
    rlwinm. r0, r5, 0, 6, 6
    bne L_80245140
    lis r3, 0x8800
    blr
    L_80245140:
    andis. r3, r5, 0x900
    subis r0, r3, 0x900
    cmplwi r0, 0x0
    bne L_80245158
    lis r3, 0x900
    blr
    L_80245158:
    li r3, 0x40
    blr
}

asm void fn_80245160(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bl SIGetType
    bl fn_80245014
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
    lis r3, XYNTSC_802A9560@ha
    addi r31, r3, XYNTSC_802A9560@l
    ble L_802451B4
    li r29, 0xb
    L_802451B4:
    bl OSDisableInterrupts
    stw r29, SamplingRate_80376B28(r0)
    mr r30, r3
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L_802451EC
    bge L_802451E0
    cmpwi r3, 0x0
    beq L_802451EC
    bge L_802451F4
    b L_802451FC
    L_802451E0:
    cmpwi r3, 0x5
    beq L_802451EC
    b L_802451FC
    L_802451EC:
    mr r4, r31
    b L_80245210
    L_802451F4:
    addi r4, r31, 0x30
    b L_80245210
    L_802451FC:
    addi r3, r31, 0x60
    crclr 6
    bl OSReport
    li r29, 0x0
    addi r4, r31, 0x0
    L_80245210:
    lis r3, 0xcc00
    lhz r0, 0x206c(r3)
    clrlwi. r0, r0, 31
    beq L_80245228
    li r5, 0x2
    b L_8024522C
    L_80245228:
    li r5, 0x1
    L_8024522C:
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

asm void fn_80245268(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    lwz r3, SamplingRate_80376B28(r0)
    bl SISetSamplingRate
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

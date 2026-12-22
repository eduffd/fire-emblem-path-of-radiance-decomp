extern void fn_8021F6F0(...);
extern void fn_8021F6F4(...);
extern void fn_8021F728(...);
extern void fn_8021F800(...);
extern void fn_8021F918(...);
extern void fn_8021F9C0(...);
extern void fn_8021FA44(...);
extern void fn_8021FB04(...);
extern void fn_8021FBF4(...);
extern void fn_8021FCE4(...);
extern void fn_8021FD90(...);
extern void fn_8021FE34(...);
extern void fn_802200D4(...);
extern void fn_802201E4(...);
extern void fn_80220408(...);
extern void fn_8022053C(...);
extern void fn_80220678(...);
extern void fn_80220788(...);
extern void fn_80220834(...);
extern void fn_8022083C(...);
extern void fn_80220874(...);
extern void fn_8022092C(...);
extern void fn_80220990(...);
extern void fn_802209C0(...);
extern void fn_80220A58(...);
extern void fn_80220AA8(...);
extern void fn_80220AC4(...);
extern void fn_80220C30(...);
extern void fn_80220D74(...);
extern void fn_80220E38(...);
extern void fn_80221990(...);
extern void fn_80221A00(...);
extern void fn_80221D24(...);
extern void fn_80221E00(...);
extern void fn_80221E64(...);
extern void fn_80221F4C(...);
extern void fn_80221FB4(...);
extern void fn_80221FBC(...);
extern void fn_80222090(...);
extern void fn_80222158(...);
extern void fn_80222270(...);
extern void fn_8022230C(...);
extern void fn_802223B8(...);
extern void fn_802223C0(...);
extern void fn_80222490(...);
extern void fn_80222558(...);
extern void fn_8022261C(...);
extern void fn_802227CC(...);
extern void fn_80222A50(...);
extern void fn_80222C90(...);
extern void fn_80222F14(...);
extern void fn_80222FA0(...);
extern void fn_80223530(...);
extern void fn_80223558(...);
extern void fn_80223624(...);
extern void fn_802237A0(...);
extern void fn_80223BF4(...);
extern void fn_80223D2C(...);
extern void fn_80223ECC(...);
extern void fn_80223F68(...);
extern void fn_80224014(...);
extern void fn_80224158(...);
extern void fn_802247B0(...);
extern void DCFlushRange(...);
extern void DCInvalidateRange(...);
extern void EXIDeselect(...);
extern void EXIDma(...);
extern void EXIGetID(...);
extern void EXIImm(...);
extern void EXILock(...);
extern void EXISelect(...);
extern void EXISync(...);
extern void EXIUnlock(...);
extern void OSCreateAlarm(...);
extern void OSDisableInterrupts(...);
extern void OSGetTick(...);
extern void OSGetTime(...);
extern void OSInitAlarm(...);
extern void OSInitThreadQueue(...);
extern void OSRegisterResetFunction(...);
extern void OSRegisterVersion(...);
extern void OSRestoreInterrupts(...);
extern void OSSetAlarm(...);
extern void __OSLockSram(...);
extern void __OSLockSramEx(...);
extern void __OSUnlockSram(...);
extern void __OSUnlockSramEx(...);
extern void fn_8020D2C8(...);
extern void fn_8020DC68(...);
extern void fn_8020FDF8(...);
extern void fn_80213B34(...);
extern void fn_80213C20(...);
extern void fn_8021EC9C(...);
extern void fn_8021ECD4(...);
extern void fn_8021ECE8(...);
extern void fn_8021EDAC(...);
extern void fn_802358A0(...);
extern void fn_80241BC8(...);
extern void fn_80241FE8(...);
extern void fn_802421D8(...);
extern void fn_80242258(...);
extern void fn_8024230C(...);
extern void fn_80242418(...);
extern void fn_80242E64(...);
extern unsigned char lbl_802A7EC8;
extern unsigned char lbl_802A7EE0;
extern unsigned char lbl_802A8040;
extern unsigned char lbl_802A8060;
extern unsigned char lbl_803484A0;
extern unsigned char lbl_80375280;
extern unsigned char lbl_80375288;
extern unsigned char lbl_80375290;
extern unsigned char lbl_80376A40;
extern unsigned char lbl_80376A42;
extern void memcpy(...);
extern void memset(...);

asm void fn_8021F6F0(...) {
    nofralloc
    blr
}

asm void fn_8021F6F4(...) {
    nofralloc
    mflr r0
    mulli r4, r3, 0x110
    stw r0, 0x4(r1)
    lis r3, lbl_803484A0@ha
    stwu r1, -0x8(r1)
    addi r0, r3, lbl_803484A0@l
    add r3, r0, r4
    addi r3, r3, 0x8c
    bl fn_80213C20
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8021F728(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    mulli r4, r29, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r30, r0, r4
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_8021F7E4
    li r31, 0x0
    stw r31, 0x0(r30)
    addi r3, r29, 0x0
    li r4, 0x0
    bl fn_80241FE8
    addi r3, r30, 0xe0
    bl fn_8020D2C8
    lwz r0, 0xcc(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_8021F7A0
    stw r31, 0xcc(r30)
    mtlr r12
    addi r3, r29, 0x0
    li r4, -0x3
    blrl
    L_8021F7A0:
    lwz r0, 0x4(r30)
    cmpwi r0, -0x1
    beq L_8021F7B4
    li r0, -0x3
    stw r0, 0x4(r30)
    L_8021F7B4:
    lwz r12, 0xc4(r30)
    cmplwi r12, 0x0
    beq L_8021F7E4
    lwz r0, 0x24(r30)
    cmpwi r0, 0x7
    blt L_8021F7E4
    li r0, 0x0
    mtlr r12
    stw r0, 0xc4(r30)
    addi r3, r29, 0x0
    li r4, -0x3
    blrl
    L_8021F7E4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8021F800(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    mulli r4, r31, 0x110
    stw r30, 0x20(r1)
    lis r3, lbl_803484A0@ha
    stw r29, 0x1c(r1)
    addi r0, r3, lbl_803484A0@l
    add r30, r0, r4
    addi r3, r30, 0xe0
    bl fn_8020D2C8
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_8021F8FC
    addi r3, r31, 0x0
    li r4, 0x0
    li r5, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_8021F860
    li r29, -0x80
    b L_8021F8D4
    L_8021F860:
    addi r3, r31, 0x0
    addi r4, r1, 0x10
    bl fn_8021FB04
    mr. r29, r3
    blt L_8021F8CC
    mr r3, r31
    bl fn_8021FCE4
    mr. r29, r3
    blt L_8021F8CC
    lbz r0, 0x10(r1)
    rlwinm. r0, r0, 0, 27, 28
    beq L_8021F898
    li r0, -0x5
    b L_8021F89C
    L_8021F898:
    li r0, 0x0
    L_8021F89C:
    mr r29, r0
    cmpwi r29, -0x5
    bne L_8021F8CC
    lwz r3, 0xa8(r30)
    subic. r0, r3, 0x1
    stw r0, 0xa8(r30)
    ble L_8021F8CC
    mr r3, r31
    bl fn_8021FE34
    mr. r29, r3
    blt L_8021F8D4
    b L_8021F8FC
    L_8021F8CC:
    mr r3, r31
    bl EXIUnlock
    L_8021F8D4:
    lwz r0, 0xcc(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_8021F8FC
    li r0, 0x0
    mtlr r12
    stw r0, 0xcc(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_8021F8FC:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021F918(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    addi r27, r3, 0x0
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    mulli r4, r27, 0x110
    addi r3, r27, 0x0
    add r29, r0, r4
    bl EXIDeselect
    cntlzw r0, r3
    addi r3, r27, 0x0
    srwi r31, r0, 5
    bl EXIUnlock
    lwz r0, 0xc8(r29)
    cmplwi r0, 0x0
    mr r28, r0
    beq L_8021F9AC
    li r30, 0x0
    cmpwi r31, 0x0
    stw r30, 0xc8(r29)
    bne L_8021F988
    mr r3, r27
    bl fn_802421D8
    cmpwi r3, 0x0
    beq L_8021F988
    li r30, 0x1
    L_8021F988:
    cmpwi r30, 0x0
    beq L_8021F998
    li r4, 0x0
    b L_8021F99C
    L_8021F998:
    li r4, -0x3
    L_8021F99C:
    addi r12, r28, 0x0
    mtlr r12
    addi r3, r27, 0x0
    blrl
    L_8021F9AC:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021F9C0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r4, r30, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r3, r0, r4
    lwz r0, 0xdc(r3)
    cmplwi r0, 0x0
    mr r31, r0
    beq L_8021FA2C
    li r0, 0x0
    stw r0, 0xdc(r3)
    mr r3, r30
    bl fn_802421D8
    cmpwi r3, 0x0
    beq L_8021FA18
    li r4, 0x1
    b L_8021FA1C
    L_8021FA18:
    li r4, -0x3
    L_8021FA1C:
    addi r12, r31, 0x0
    mtlr r12
    addi r3, r30, 0x0
    blrl
    L_8021FA2C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021FA44(...) {
    nofralloc
    mflr r0
    li r5, 0x4
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, 0x0
    li r4, 0x0
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8021FA7C
    li r3, -0x3
    b L_8021FAEC
    L_8021FA7C:
    cmpwi r31, 0x0
    beq L_8021FA8C
    lis r0, 0x8101
    b L_8021FA90
    L_8021FA8C:
    lis r0, 0x8100
    L_8021FA90:
    stw r0, 0x10(r1)
    addi r3, r30, 0x0
    addi r4, r1, 0x10
    li r5, 0x2
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    addi r3, r30, 0x0
    srwi r31, r0, 5
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r30, 0x0
    or r31, r31, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r31, r31, r0
    beq L_8021FAE8
    li r3, -0x3
    b L_8021FAEC
    L_8021FAE8:
    li r3, 0x0
    L_8021FAEC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8021FB04(...) {
    nofralloc
    mflr r0
    li r5, 0x4
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    li r4, 0x0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8021FB40
    li r3, -0x3
    b L_8021FBD8
    L_8021FB40:
    lis r0, 0x8300
    stw r0, 0x10(r1)
    addi r3, r29, 0x0
    addi r4, r1, 0x10
    li r5, 0x2
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    addi r3, r29, 0x0
    srwi r31, r0, 5
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    or r31, r31, r0
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r31, r31, r0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r31, r31, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r31, r31, r0
    beq L_8021FBD4
    li r3, -0x3
    b L_8021FBD8
    L_8021FBD4:
    li r3, 0x0
    L_8021FBD8:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021FBF4(...) {
    nofralloc
    mflr r0
    li r5, 0x4
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    addi r30, r4, 0x0
    li r4, 0x0
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8021FC30
    li r3, -0x3
    b L_8021FCC8
    L_8021FC30:
    lis r0, 0x8500
    stw r0, 0x10(r1)
    addi r3, r29, 0x0
    addi r4, r1, 0x10
    li r5, 0x2
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    addi r3, r29, 0x0
    srwi r31, r0, 5
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    or r31, r31, r0
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r31, r31, r0
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r31, r31, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r31, r31, r0
    beq L_8021FCC4
    li r3, -0x3
    b L_8021FCC8
    L_8021FCC4:
    li r3, 0x0
    L_8021FCC8:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021FCE4(...) {
    nofralloc
    mflr r0
    li r4, 0x0
    stw r0, 0x4(r1)
    li r5, 0x4
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8021FD18
    li r3, -0x3
    b L_8021FD78
    L_8021FD18:
    lis r0, 0x8900
    stw r0, 0xc(r1)
    addi r3, r30, 0x0
    addi r4, r1, 0xc
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    bl EXIImm
    cntlzw r0, r3
    addi r3, r30, 0x0
    srwi r31, r0, 5
    bl EXISync
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r30, 0x0
    or r31, r31, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r31, r31, r0
    beq L_8021FD74
    li r3, -0x3
    b L_8021FD78
    L_8021FD74:
    li r3, 0x0
    L_8021FD78:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021FD90(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803484A0@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_803484A0@l
    addi r0, r4, 0xe0
    stwu r1, -0x18(r1)
    cmplw r3, r0
    stw r31, 0x14(r1)
    li r31, 0x0
    stw r30, 0x10(r1)
    addi r30, r4, 0x0
    beq L_8021FDDC
    addi r0, r4, 0x1f0
    cmplw r3, r0
    addi r4, r4, 0x110
    addi r30, r4, 0x0
    li r31, 0x1
    beq L_8021FDDC
    li r31, 0x2
    L_8021FDDC:
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_8021FE1C
    addi r3, r31, 0x0
    li r4, 0x0
    bl fn_80241FE8
    lwz r0, 0xcc(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_8021FE1C
    li r0, 0x0
    mtlr r12
    stw r0, 0xcc(r30)
    addi r3, r31, 0x0
    li r4, -0x5
    blrl
    L_8021FE1C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021FE34(...) {
    nofralloc
    mflr r0
    li r5, 0x4
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r4, r30, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r4
    addi r3, r30, 0x0
    li r4, 0x0
    bl EXISelect
    cmpwi r3, 0x0
    bne L_8021FE84
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_802200BC
    L_8021FE84:
    addi r3, r31, 0xe0
    bl fn_8020D2C8
    lbz r0, 0x94(r31)
    cmpwi r0, 0xf3
    beq L_8021FFC8
    bge L_8021FEAC
    cmpwi r0, 0xf1
    beq L_8021FF64
    bge L_8021FEB8
    b L_8021FFC8
    L_8021FEAC:
    cmpwi r0, 0xf5
    bge L_8021FFC8
    b L_8021FEF0
    L_8021FEB8:
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, fn_8021FD90@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x64
    addi r7, r3, fn_8021FD90@l
    addi r3, r31, 0xe0
    li r5, 0x0
    bl OSSetAlarm
    b L_8021FFC8
    L_8021FEF0:
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_8021FF64
    lis r3, 0x8000
    lhz r4, 0x10(r31)
    lwz r0, 0xf8(r3)
    lis r3, fn_8021FD90@ha
    srawi r9, r4, 6
    srwi r7, r0, 2
    li r0, 0x2
    li r4, 0x0
    mullw r8, r4, r0
    mulhwu r6, r7, r0
    add r8, r8, r6
    mullw r5, r7, r0
    addze r9, r9
    mullw r6, r7, r4
    srawi r0, r9, 31
    mullw r4, r0, r5
    mulhwu r0, r9, r5
    addi r7, r3, fn_8021FD90@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    b L_8021FFC8
    L_8021FF64:
    lis r3, 0x8000
    lwz r4, 0xc(r31)
    lwz r0, 0xf8(r3)
    lis r3, fn_8021FD90@ha
    srawi r9, r4, 13
    srwi r7, r0, 2
    li r0, 0x2
    li r4, 0x0
    mullw r8, r4, r0
    mulhwu r6, r7, r0
    add r8, r8, r6
    mullw r5, r7, r0
    addze r9, r9
    mullw r6, r7, r4
    srawi r0, r9, 31
    mullw r4, r0, r5
    mulhwu r0, r9, r5
    addi r7, r3, fn_8021FD90@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    L_8021FFC8:
    lwz r5, 0xa0(r31)
    addi r3, r30, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80241BC8
    cmpwi r3, 0x0
    bne L_8021FFFC
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_802200BC
    L_8021FFFC:
    lbz r0, 0x94(r31)
    cmplwi r0, 0x52
    bne L_80220040
    lwz r4, 0x80(r31)
    mr r3, r30
    lwz r5, 0x14(r31)
    li r6, 0x1
    addi r4, r4, 0x200
    bl fn_80241BC8
    cmpwi r3, 0x0
    bne L_80220040
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_802200BC
    L_80220040:
    lwz r3, 0xa4(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L_80220068
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, 0x0
    b L_802200BC
    L_80220068:
    lbz r0, 0x94(r31)
    cmplwi r0, 0x52
    bne L_8022007C
    li r5, 0x200
    b L_80220080
    L_8022007C:
    lhz r5, 0xa(r31)
    L_80220080:
    lis r3, fn_8021F918@ha
    lwz r4, 0xb4(r31)
    addi r7, r3, fn_8021F918@l
    lwz r6, 0xa4(r31)
    mr r3, r30
    bl EXIDma
    cmpwi r3, 0x0
    bne L_802200B8
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_802200BC
    L_802200B8:
    li r3, 0x0
    L_802200BC:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802200D4(...) {
    nofralloc
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, 0x0
    mulli r5, r31, 0x110
    stw r30, 0x10(r1)
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r30, r0, r5
    blt L_80220148
    lis r3, fn_802200D4@ha
    addi r0, r3, fn_802200D4@l
    lis r3, fn_8021F9C0@ha
    stw r0, 0xdc(r30)
    addi r5, r3, fn_8021F9C0@l
    addi r3, r31, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80220134
    li r4, 0x0
    b L_80220148
    L_80220134:
    li r0, 0x0
    stw r0, 0xdc(r30)
    mr r3, r31
    bl fn_8021FE34
    mr r4, r3
    L_80220148:
    cmpwi r4, 0x0
    bge L_802201CC
    lbz r0, 0x94(r30)
    cmpwi r0, 0xf3
    beq L_802201CC
    bge L_80220178
    cmpwi r0, 0x52
    beq L_80220184
    blt L_802201CC
    cmpwi r0, 0xf1
    bge L_802201AC
    b L_802201CC
    L_80220178:
    cmpwi r0, 0xf5
    bge L_802201CC
    b L_802201AC
    L_80220184:
    lwz r0, 0xc8(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_802201CC
    li r0, 0x0
    mtlr r12
    stw r0, 0xc8(r30)
    mr r3, r31
    blrl
    b L_802201CC
    L_802201AC:
    lwz r12, 0xcc(r30)
    cmplwi r12, 0x0
    beq L_802201CC
    li r0, 0x0
    mtlr r12
    stw r0, 0xcc(r30)
    mr r3, r31
    blrl
    L_802201CC:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802201E4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    addi r27, r3, 0x0
    addi r28, r4, 0x0
    addi r29, r5, 0x0
    bl OSDisableInterrupts
    mulli r5, r27, 0x110
    lis r4, lbl_803484A0@ha
    addi r0, r4, lbl_803484A0@l
    add r31, r0, r5
    lwz r0, 0x0(r31)
    addi r30, r3, 0x0
    cmpwi r0, 0x0
    bne L_8022022C
    li r29, -0x3
    b L_802203E8
    L_8022022C:
    cmplwi r28, 0x0
    beq L_80220238
    stw r28, 0xc8(r31)
    L_80220238:
    cmplwi r29, 0x0
    beq L_80220244
    stw r29, 0xcc(r31)
    L_80220244:
    lis r3, fn_802200D4@ha
    addi r0, r3, fn_802200D4@l
    lis r3, fn_8021F9C0@ha
    stw r0, 0xdc(r31)
    addi r5, r3, fn_8021F9C0@l
    addi r3, r27, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80220274
    li r29, -0x1
    b L_802203E8
    L_80220274:
    li r29, 0x0
    stw r29, 0xdc(r31)
    addi r3, r27, 0x0
    li r4, 0x0
    li r5, 0x4
    bl EXISelect
    cmpwi r3, 0x0
    bne L_802202A4
    mr r3, r27
    bl EXIUnlock
    li r29, -0x3
    b L_802203E8
    L_802202A4:
    addi r3, r31, 0xe0
    bl fn_8020D2C8
    lbz r0, 0x94(r31)
    cmpwi r0, 0xf3
    beq L_802203E4
    bge L_802202CC
    cmpwi r0, 0xf1
    beq L_80220380
    bge L_802202D8
    b L_802203E4
    L_802202CC:
    cmpwi r0, 0xf5
    bge L_802203E4
    b L_80220310
    L_802202D8:
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, fn_8021FD90@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x64
    addi r7, r3, fn_8021FD90@l
    addi r3, r31, 0xe0
    li r5, 0x0
    bl OSSetAlarm
    b L_802203E4
    L_80220310:
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_80220380
    lis r3, 0x8000
    lhz r4, 0x10(r31)
    lwz r3, 0xf8(r3)
    li r0, 0x2
    srawi r9, r4, 6
    srwi r3, r3, 2
    mullw r8, r29, r0
    mulhwu r6, r3, r0
    add r8, r8, r6
    mullw r5, r3, r0
    addze r9, r9
    srawi r0, r9, 31
    mullw r6, r3, r29
    mullw r4, r0, r5
    mulhwu r0, r9, r5
    lis r3, fn_8021FD90@ha
    addi r7, r3, fn_8021FD90@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    b L_802203E4
    L_80220380:
    lis r3, 0x8000
    lwz r4, 0xc(r31)
    lwz r0, 0xf8(r3)
    lis r3, fn_8021FD90@ha
    srawi r9, r4, 13
    srwi r7, r0, 2
    li r0, 0x2
    li r4, 0x0
    mullw r8, r4, r0
    mulhwu r6, r7, r0
    add r8, r8, r6
    mullw r5, r7, r0
    addze r9, r9
    mullw r6, r7, r4
    srawi r0, r9, 31
    mullw r4, r0, r5
    mulhwu r0, r9, r5
    addi r7, r3, fn_8021FD90@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    L_802203E4:
    li r29, 0x0
    L_802203E8:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80220408(...) {
    nofralloc
    mflr r0
    li r6, 0x5
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r5, r30, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    li r0, 0x52
    stb r0, 0x94(r31)
    li r0, 0x0
    addi r3, r30, 0x0
    lwz r5, 0xb0(r31)
    extrwi r5, r5, 7, 8
    stb r5, 0x95(r31)
    li r5, 0x0
    lwz r7, 0xb0(r31)
    extrwi r7, r7, 8, 15
    stb r7, 0x96(r31)
    lwz r7, 0xb0(r31)
    extrwi r7, r7, 2, 23
    stb r7, 0x97(r31)
    lwz r7, 0xb0(r31)
    clrlwi r7, r7, 25
    stb r7, 0x98(r31)
    stw r6, 0xa0(r31)
    stw r0, 0xa4(r31)
    stw r0, 0xa8(r31)
    bl fn_802201E4
    cmpwi r3, -0x1
    bne L_80220498
    li r3, 0x0
    b L_80220524
    L_80220498:
    cmpwi r3, 0x0
    blt L_80220524
    lwz r5, 0xa0(r31)
    addi r3, r30, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80241BC8
    cmpwi r3, 0x0
    beq L_80220500
    lwz r4, 0x80(r31)
    mr r3, r30
    lwz r5, 0x14(r31)
    li r6, 0x1
    addi r4, r4, 0x200
    bl fn_80241BC8
    cmpwi r3, 0x0
    beq L_80220500
    lis r3, fn_8021F918@ha
    lwz r4, 0xb4(r31)
    addi r7, r3, fn_8021F918@l
    lwz r6, 0xa4(r31)
    addi r3, r30, 0x0
    li r5, 0x200
    bl EXIDma
    cmpwi r3, 0x0
    bne L_80220520
    L_80220500:
    li r0, 0x0
    stw r0, 0xc8(r31)
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80220524
    L_80220520:
    li r3, 0x0
    L_80220524:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8022053C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r5, r30, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    li r0, 0xf2
    stb r0, 0x94(r31)
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_8022058C
    lwz r0, 0xb0(r31)
    extrwi r0, r0, 7, 8
    ori r0, r0, 0x80
    stb r0, 0x95(r31)
    b L_80220598
    L_8022058C:
    lwz r0, 0xb0(r31)
    extrwi r0, r0, 7, 8
    stb r0, 0x95(r31)
    L_80220598:
    lwz r0, 0xb0(r31)
    li r7, 0x5
    li r6, 0x1
    extrwi r0, r0, 8, 15
    stb r0, 0x96(r31)
    li r0, 0x3
    addi r3, r30, 0x0
    lwz r8, 0xb0(r31)
    addi r5, r4, 0x0
    li r4, 0x0
    extrwi r8, r8, 2, 23
    stb r8, 0x97(r31)
    lwz r8, 0xb0(r31)
    clrlwi r8, r8, 25
    stb r8, 0x98(r31)
    stw r7, 0xa0(r31)
    stw r6, 0xa4(r31)
    stw r0, 0xa8(r31)
    bl fn_802201E4
    cmpwi r3, -0x1
    bne L_802205F4
    li r3, 0x0
    b L_80220660
    L_802205F4:
    cmpwi r3, 0x0
    blt L_80220660
    lwz r5, 0xa0(r31)
    addi r3, r30, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80241BC8
    cmpwi r3, 0x0
    beq L_8022063C
    lis r3, fn_8021F918@ha
    lwz r4, 0xb4(r31)
    addi r7, r3, fn_8021F918@l
    lhz r5, 0xa(r31)
    lwz r6, 0xa4(r31)
    mr r3, r30
    bl EXIDma
    cmpwi r3, 0x0
    bne L_8022065C
    L_8022063C:
    li r0, 0x0
    stw r0, 0xcc(r31)
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80220660
    L_8022065C:
    li r3, 0x0
    L_80220660:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80220678(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    mulli r6, r29, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r6
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_802206D4
    cmplwi r5, 0x0
    beq L_802206CC
    addi r12, r5, 0x0
    mtlr r12
    addi r3, r29, 0x0
    li r4, 0x0
    blrl
    L_802206CC:
    li r3, 0x0
    b L_8022076C
    L_802206D4:
    li r0, 0xf1
    stb r0, 0x94(r31)
    extrwi r0, r4, 7, 8
    extrwi r3, r4, 8, 15
    stb r0, 0x95(r31)
    li r6, 0x3
    li r0, -0x1
    stb r3, 0x96(r31)
    mr r3, r29
    li r4, 0x0
    stw r6, 0xa0(r31)
    stw r0, 0xa4(r31)
    stw r6, 0xa8(r31)
    bl fn_802201E4
    addi r30, r3, 0x0
    cmpwi r30, -0x1
    bne L_80220720
    li r30, 0x0
    b L_80220768
    L_80220720:
    cmpwi r30, 0x0
    blt L_80220768
    lwz r5, 0xa0(r31)
    addi r3, r29, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80241BC8
    cmpwi r3, 0x0
    bne L_80220754
    li r0, 0x0
    stw r0, 0xcc(r31)
    li r30, -0x3
    b L_80220758
    L_80220754:
    li r30, 0x0
    L_80220758:
    mr r3, r29
    bl EXIDeselect
    mr r3, r29
    bl EXIUnlock
    L_80220768:
    mr r3, r30
    L_8022076C:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80220788(...) {
    nofralloc
    mflr r0
    lis r3, lbl_803484A0@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, lbl_803484A0@l
    stw r29, 0xc(r1)
    lwz r0, 0x10c(r30)
    cmplwi r0, 0x0
    beq L_802207C0
    lwz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L_80220818
    L_802207C0:
    bl fn_8020FDF8
    sth r3, lbl_80376A40(r0)
    lwz r3, lbl_80375280(r0)
    bl OSRegisterVersion
    bl fn_8021ECE8
    bl OSInitAlarm
    li r29, 0x0
    li r31, -0x3
    L_802207E0:
    stw r31, 0x4(r30)
    addi r3, r30, 0x8c
    bl OSInitThreadQueue
    addi r3, r30, 0xe0
    bl OSCreateAlarm
    addi r29, r29, 0x1
    cmpwi r29, 0x2
    addi r30, r30, 0x110
    blt L_802207E0
    lis r3, 0x8000
    bl fn_8022083C
    lis r3, lbl_802A7EC8@ha
    addi r3, r3, lbl_802A7EC8@l
    bl OSRegisterResetFunction
    L_80220818:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80220834(...) {
    nofralloc
    lhz r3, lbl_80376A40(r0)
    blr
}

asm void fn_8022083C(...) {
    nofralloc
    cmplwi r3, 0x0
    lis r4, lbl_803484A0@ha
    addi r4, r4, lbl_803484A0@l
    beq L_80220854
    mr r0, r3
    b L_80220858
    L_80220854:
    addi r0, r4, 0x220
    L_80220858:
    cmplwi r3, 0x0
    stw r0, 0x10c(r4)
    beq L_80220868
    b L_8022086C
    L_80220868:
    addi r3, r4, 0x220
    L_8022086C:
    stw r3, 0x21c(r4)
    blr
}

asm void fn_80220874(...) {
    nofralloc
    mflr r0
    mulli r6, r3, 0x110
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    lis r5, lbl_803484A0@ha
    cmpwi r3, 0x0
    stw r31, 0x1c(r1)
    addi r0, r5, lbl_803484A0@l
    stw r30, 0x18(r1)
    add r30, r0, r6
    stw r29, 0x14(r1)
    addi r29, r4, 0x0
    blt L_802208BC
    cmpwi r3, 0x2
    bge L_802208BC
    lwz r0, 0x10c(r30)
    cmplwi r0, 0x0
    bne L_802208C4
    L_802208BC:
    li r3, -0x80
    b L_80220910
    L_802208C4:
    bl OSDisableInterrupts
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    bne L_802208DC
    li r31, -0x3
    b L_80220908
    L_802208DC:
    lwz r0, 0x4(r30)
    cmpwi r0, -0x1
    bne L_802208F0
    li r31, -0x1
    b L_80220908
    L_802208F0:
    li r0, -0x1
    stw r0, 0x4(r30)
    li r0, 0x0
    li r31, 0x0
    stw r0, 0xd0(r30)
    stw r30, 0x0(r29)
    L_80220908:
    bl OSRestoreInterrupts
    mr r3, r31
    L_80220910:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8022092C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl OSDisableInterrupts
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_80220960
    stw r31, 0x4(r30)
    b L_80220970
    L_80220960:
    lwz r0, 0x4(r30)
    cmpwi r0, -0x1
    bne L_80220970
    stw r31, 0x4(r30)
    L_80220970:
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80220990(...) {
    nofralloc
    cmpwi r3, 0x0
    blt L_802209A0
    cmpwi r3, 0x2
    blt L_802209A8
    L_802209A0:
    li r3, -0x80
    blr
    L_802209A8:
    mulli r4, r3, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r3, r0, r4
    lwz r3, 0x4(r3)
    blr
}

asm void fn_802209C0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    addi r28, r3, 0x0
    mulli r4, r28, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r29, r3
    b L_80220A04
    L_802209FC:
    addi r3, r31, 0x8c
    bl fn_80213B34
    L_80220A04:
    cmpwi r28, 0x0
    blt L_80220A14
    cmpwi r28, 0x2
    blt L_80220A1C
    L_80220A14:
    li r0, -0x80
    b L_80220A20
    L_80220A1C:
    lwz r0, 0x4(r31)
    L_80220A20:
    mr r30, r0
    cmpwi r30, -0x1
    beq L_802209FC
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r30
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80220A58(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bne L_80220A94
    li r3, 0x0
    bl fn_80223F68
    cmpwi r3, -0x1
    beq L_80220A8C
    li r3, 0x1
    bl fn_80223F68
    cmpwi r3, -0x1
    bne L_80220A94
    L_80220A8C:
    li r3, 0x0
    b L_80220A98
    L_80220A94:
    li r3, 0x1
    L_80220A98:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80220AA8(...) {
    nofralloc
    lhz r0, lbl_80376A42(r0)
    cmplwi r0, 0x0
    beq L_80220ABC
    li r3, 0x1
    blr
    L_80220ABC:
    li r3, 0x0
    blr
}

asm void fn_80220AC4(...) {
    nofralloc
    li r0, 0x8
    mtctr r0
    srwi r6, r3, 31
    li r9, 0x0
    li r10, 0x1
    li r7, 0x0
    li r8, 0x0
    li r5, 0x1
    L_80220AE4:
    cmplwi r8, 0xf
    ble L_80220B14
    cmplwi r8, 0x1f
    bne L_80220AFC
    or r7, r7, r6
    b L_80220B30
    L_80220AFC:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80220B30
    L_80220B14:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80220B30:
    addi r8, r8, 0x1
    cmplwi r8, 0xf
    ble L_80220B64
    cmplwi r8, 0x1f
    bne L_80220B4C
    or r7, r7, r6
    b L_80220B80
    L_80220B4C:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80220B80
    L_80220B64:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80220B80:
    addi r8, r8, 0x1
    cmplwi r8, 0xf
    ble L_80220BB4
    cmplwi r8, 0x1f
    bne L_80220B9C
    or r7, r7, r6
    b L_80220BD0
    L_80220B9C:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80220BD0
    L_80220BB4:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80220BD0:
    addi r8, r8, 0x1
    cmplwi r8, 0xf
    ble L_80220C04
    cmplwi r8, 0x1f
    bne L_80220BEC
    or r7, r7, r6
    b L_80220C20
    L_80220BEC:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80220C20
    L_80220C04:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80220C20:
    addi r8, r8, 0x1
    bdnz L_80220AE4
    mr r3, r7
    blr
}

asm void fn_80220C30(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    addi r29, r3, 0x0
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    mulli r8, r29, 0x110
    addi r26, r4, 0x0
    addi r30, r5, 0x0
    addi r31, r6, 0x0
    addi r27, r7, 0x0
    addi r3, r29, 0x0
    add r28, r0, r8
    li r4, 0x0
    li r5, 0x4
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80220C84
    li r3, -0x3
    b L_80220D60
    L_80220C84:
    clrrwi r26, r26, 12
    addi r3, r1, 0x1c
    li r4, 0x0
    li r5, 0x5
    bl memset
    li r0, 0x52
    cmpwi r27, 0x0
    stb r0, 0x1c(r1)
    bne L_80220CCC
    extrwi r0, r26, 2, 1
    stb r0, 0x1d(r1)
    extrwi r0, r26, 8, 3
    extrwi r3, r26, 2, 11
    stb r0, 0x1e(r1)
    extrwi r0, r26, 7, 13
    stb r3, 0x1f(r1)
    stb r0, 0x20(r1)
    b L_80220CDC
    L_80220CCC:
    srwi r0, r26, 24
    stb r0, 0x1d(r1)
    extrwi r0, r26, 8, 8
    stb r0, 0x1e(r1)
    L_80220CDC:
    addi r3, r29, 0x0
    addi r4, r1, 0x1c
    li r5, 0x5
    li r6, 0x1
    bl fn_80241BC8
    lwz r4, 0x80(r28)
    cntlzw r0, r3
    lwz r5, 0x14(r28)
    addi r3, r29, 0x0
    srwi r28, r0, 5
    addi r4, r4, 0x200
    li r6, 0x1
    bl fn_80241BC8
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    addi r5, r31, 0x0
    or r28, r28, r0
    li r6, 0x0
    bl fn_80241BC8
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r28, r28, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r28, r28, r0
    beq L_80220D5C
    li r3, -0x3
    b L_80220D60
    L_80220D5C:
    li r3, 0x0
    L_80220D60:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_80220D74(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    li r30, 0x1
    stw r29, 0x1c(r1)
    li r29, 0x0
    bl OSGetTick
    stw r3, lbl_80375288(r0)
    lis r3, 0x41c6
    addi r31, r3, 0x4e6d
    lwz r0, lbl_80375288(r0)
    mullw r3, r0, r31
    addi r0, r3, 0x3039
    stw r0, lbl_80375288(r0)
    lwz r0, lbl_80375288(r0)
    extrwi r3, r0, 5, 11
    addi r3, r3, 0x1
    b L_80220E00
    L_80220DC4:
    bl OSGetTick
    slw r0, r3, r30
    addi r30, r30, 0x1
    cmplwi r30, 0x10
    ble L_80220DDC
    li r30, 0x1
    L_80220DDC:
    stw r0, lbl_80375288(r0)
    addi r29, r29, 0x1
    lwz r0, lbl_80375288(r0)
    mullw r3, r0, r31
    addi r0, r3, 0x3039
    stw r0, lbl_80375288(r0)
    lwz r0, lbl_80375288(r0)
    extrwi r3, r0, 5, 11
    addi r3, r3, 0x1
    L_80220E00:
    cmpwi r3, 0x4
    bge L_80220E10
    cmplwi r29, 0xa
    blt L_80220DC4
    L_80220E10:
    cmpwi r3, 0x4
    bge L_80220E1C
    li r3, 0x4
    L_80220E1C:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80220E38(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x120(r1)
    stmw r22, 0xf8(r1)
    addi r24, r3, 0x0
    lis r3, lbl_803484A0@ha
    mulli r5, r24, 0x110
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    addi r23, r4, 0x0
    addi r30, r31, 0x30
    lwz r3, 0x80(r31)
    addi r0, r3, 0x2f
    clrrwi r28, r0, 5
    addi r29, r3, 0x0
    addi r22, r28, 0x20
    bl OSGetTick
    stw r3, lbl_80375288(r0)
    lis r3, 0x41c6
    lis r5, 0x7fed
    lwz r4, lbl_80375288(r0)
    addi r0, r3, 0x4e6d
    addi r25, r5, -0x8000
    mullw r3, r4, r0
    addi r0, r3, 0x3039
    stw r0, lbl_80375288(r0)
    lwz r0, lbl_80375288(r0)
    extrwi r0, r0, 15, 1
    or r25, r25, r0
    clrrwi r25, r25, 12
    bl fn_80220D74
    addi r26, r3, 0x0
    addi r6, r26, 0x0
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    addi r5, r1, 0xa4
    li r7, 0x0
    bl fn_80220C30
    cmpwi r3, 0x0
    bge L_80220EE0
    li r3, -0x3
    b L_8022197C
    L_80220EE0:
    slwi r3, r26, 3
    addi r4, r3, 0x1
    cmplwi r4, 0x0
    li r3, 0x0
    ble L_80221058
    cmplwi r4, 0x8
    subi r5, r4, 0x8
    ble L_80221020
    addi r0, r5, 0x7
    srwi r0, r0, 3
    cmplwi r5, 0x0
    mtctr r0
    ble L_80221020
    L_80220F14:
    srwi r0, r25, 7
    srwi r5, r25, 15
    xor r0, r25, r0
    xor r0, r5, r0
    srwi r6, r25, 23
    eqv r0, r6, r0
    srwi r5, r25, 1
    clrlslwi r0, r0, 31, 30
    or r7, r5, r0
    srwi r0, r7, 7
    srwi r5, r7, 15
    xor r0, r7, r0
    srwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r8, r0, 31, 30
    rlwimi r8, r7, 31, 2, 31
    srwi r0, r8, 7
    srwi r5, r8, 15
    xor r0, r8, r0
    srwi r6, r8, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r7, r0, 31, 30
    rlwimi r7, r8, 31, 2, 31
    srwi r0, r7, 7
    srwi r5, r7, 15
    xor r0, r7, r0
    srwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r8, r0, 31, 30
    rlwimi r8, r7, 31, 2, 31
    srwi r0, r8, 7
    srwi r5, r8, 15
    xor r0, r8, r0
    srwi r6, r8, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r7, r0, 31, 30
    rlwimi r7, r8, 31, 2, 31
    srwi r0, r7, 7
    srwi r5, r7, 15
    xor r0, r7, r0
    srwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r8, r0, 31, 30
    rlwimi r8, r7, 31, 2, 31
    srwi r0, r8, 7
    srwi r5, r8, 15
    xor r0, r8, r0
    srwi r6, r8, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r7, r0, 31, 30
    rlwimi r7, r8, 31, 2, 31
    srwi r0, r7, 7
    srwi r5, r7, 15
    xor r0, r7, r0
    srwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    clrlslwi r25, r0, 31, 30
    rlwimi r25, r7, 31, 2, 31
    addi r3, r3, 0x8
    bdnz L_80220F14
    L_80221020:
    subf r0, r3, r4
    cmplw r3, r4
    mtctr r0
    bge L_80221058
    L_80221030:
    srwi r0, r25, 7
    srwi r3, r25, 15
    xor r0, r25, r0
    srwi r4, r25, 23
    xor r0, r3, r0
    eqv r0, r4, r0
    srwi r3, r25, 1
    clrlslwi r0, r0, 31, 30
    or r25, r3, r0
    bdnz L_80221030
    L_80221058:
    srwi r0, r25, 7
    srwi r3, r25, 15
    xor r0, r25, r0
    srwi r4, r25, 23
    xor r0, r3, r0
    eqv r0, r4, r0
    slwi r0, r0, 31
    or r0, r25, r0
    stw r0, 0x2c(r31)
    lwz r3, 0x2c(r31)
    bl fn_80220AC4
    stw r3, 0x2c(r31)
    bl fn_80220D74
    addi r27, r3, 0x0
    addi r6, r27, 0x14
    addi r3, r24, 0x0
    addi r5, r1, 0xa4
    li r4, 0x0
    li r7, 0x1
    bl fn_80220C30
    cmpwi r3, 0x0
    bge L_802210B8
    li r3, -0x3
    b L_8022197C
    L_802210B8:
    li r3, 0x4
    lwz r7, 0x2c(r31)
    lwz r25, 0xa4(r1)
    mtctr r3
    lwz r26, 0xa8(r1)
    lwz r24, 0xac(r1)
    xor r25, r25, r7
    lwz r0, 0xb0(r1)
    lwz r5, 0xb4(r1)
    L_802210DC:
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    xor r3, r4, r3
    slwi r6, r7, 23
    eqv r3, r6, r3
    slwi r4, r7, 1
    rlwinm r3, r3, 2, 30, 30
    or r7, r4, r3
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r9, r3, 2, 30, 30
    rlwimi r9, r7, 1, 0, 29
    slwi r3, r9, 7
    slwi r4, r9, 15
    xor r3, r9, r3
    slwi r6, r9, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    bdnz L_802210DC
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    srwi r3, r3, 31
    or r3, r7, r3
    stw r3, 0x2c(r31)
    li r3, 0x4
    mtctr r3
    lwz r7, 0x2c(r31)
    xor r26, r26, r7
    L_80221218:
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    xor r3, r4, r3
    slwi r6, r7, 23
    eqv r3, r6, r3
    slwi r4, r7, 1
    rlwinm r3, r3, 2, 30, 30
    or r7, r4, r3
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r9, r3, 2, 30, 30
    rlwimi r9, r7, 1, 0, 29
    slwi r3, r9, 7
    slwi r4, r9, 15
    xor r3, r9, r3
    slwi r6, r9, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    bdnz L_80221218
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    srwi r3, r3, 31
    or r3, r7, r3
    stw r3, 0x2c(r31)
    li r3, 0x4
    mtctr r3
    lwz r7, 0x2c(r31)
    xor r24, r24, r7
    L_80221354:
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    xor r3, r4, r3
    slwi r6, r7, 23
    eqv r3, r6, r3
    slwi r4, r7, 1
    rlwinm r3, r3, 2, 30, 30
    or r7, r4, r3
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r9, r3, 2, 30, 30
    rlwimi r9, r7, 1, 0, 29
    slwi r3, r9, 7
    slwi r4, r9, 15
    xor r3, r9, r3
    slwi r6, r9, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    bdnz L_80221354
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    srwi r3, r3, 31
    or r3, r7, r3
    stw r3, 0x2c(r31)
    li r3, 0x4
    mtctr r3
    lwz r7, 0x2c(r31)
    xor r0, r0, r7
    L_80221490:
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    xor r3, r4, r3
    slwi r6, r7, 23
    eqv r3, r6, r3
    slwi r4, r7, 1
    rlwinm r3, r3, 2, 30, 30
    or r7, r4, r3
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r9, r3, 2, 30, 30
    rlwimi r9, r7, 1, 0, 29
    slwi r3, r9, 7
    slwi r4, r9, 15
    xor r3, r9, r3
    slwi r6, r9, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    slwi r6, r7, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r8, r3, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r3, r8, 7
    slwi r4, r8, 15
    xor r3, r8, r3
    slwi r6, r8, 23
    xor r3, r4, r3
    eqv r3, r6, r3
    rlwinm r7, r3, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    bdnz L_80221490
    slwi r3, r7, 7
    slwi r4, r7, 15
    xor r3, r7, r3
    xor r3, r4, r3
    slwi r6, r7, 23
    eqv r3, r6, r3
    srwi r3, r3, 31
    or r3, r7, r3
    stw r3, 0x2c(r31)
    slwi r4, r27, 3
    cmplwi r4, 0x0
    lwz r6, 0x2c(r31)
    li r3, 0x0
    xor r5, r5, r6
    ble L_80221738
    cmplwi r4, 0x8
    subi r8, r4, 0x8
    ble L_80221700
    addi r7, r8, 0x7
    srwi r7, r7, 3
    cmplwi r8, 0x0
    mtctr r7
    ble L_80221700
    L_802215F4:
    slwi r7, r6, 7
    slwi r8, r6, 15
    xor r7, r6, r7
    xor r7, r8, r7
    slwi r9, r6, 23
    eqv r7, r9, r7
    slwi r8, r6, 1
    rlwinm r6, r7, 2, 30, 30
    or r9, r8, r6
    slwi r6, r9, 7
    slwi r7, r9, 15
    xor r6, r9, r6
    slwi r8, r9, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r10, r6, 2, 30, 30
    rlwimi r10, r9, 1, 0, 29
    slwi r6, r10, 7
    slwi r7, r10, 15
    xor r6, r10, r6
    slwi r8, r10, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r9, r6, 2, 30, 30
    rlwimi r9, r10, 1, 0, 29
    slwi r6, r9, 7
    slwi r7, r9, 15
    xor r6, r9, r6
    slwi r8, r9, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r10, r6, 2, 30, 30
    rlwimi r10, r9, 1, 0, 29
    slwi r6, r10, 7
    slwi r7, r10, 15
    xor r6, r10, r6
    slwi r8, r10, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r9, r6, 2, 30, 30
    rlwimi r9, r10, 1, 0, 29
    slwi r6, r9, 7
    slwi r7, r9, 15
    xor r6, r9, r6
    slwi r8, r9, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r10, r6, 2, 30, 30
    rlwimi r10, r9, 1, 0, 29
    slwi r6, r10, 7
    slwi r7, r10, 15
    xor r6, r10, r6
    slwi r8, r10, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r9, r6, 2, 30, 30
    rlwimi r9, r10, 1, 0, 29
    slwi r6, r9, 7
    slwi r7, r9, 15
    xor r6, r9, r6
    slwi r8, r9, 23
    xor r6, r7, r6
    eqv r6, r8, r6
    rlwinm r6, r6, 2, 30, 30
    rlwimi r6, r9, 1, 0, 29
    addi r3, r3, 0x8
    bdnz L_802215F4
    L_80221700:
    subf r7, r3, r4
    cmplw r3, r4
    mtctr r7
    bge L_80221738
    L_80221710:
    slwi r3, r6, 7
    slwi r4, r6, 15
    xor r3, r6, r3
    slwi r7, r6, 23
    xor r3, r4, r3
    eqv r3, r7, r3
    slwi r4, r6, 1
    rlwinm r3, r3, 2, 30, 30
    or r6, r4, r3
    bdnz L_80221710
    L_80221738:
    slwi r3, r6, 7
    slwi r4, r6, 15
    xor r3, r6, r3
    slwi r7, r6, 23
    xor r3, r4, r3
    eqv r3, r7, r3
    srwi r3, r3, 31
    or r3, r6, r3
    stw r3, 0x2c(r31)
    li r3, 0x4
    mtctr r3
    li r3, 0x0
    lwz r4, 0x2c(r31)
    L_8022176C:
    slwi r6, r4, 7
    slwi r7, r4, 15
    xor r6, r4, r6
    xor r6, r7, r6
    slwi r8, r4, 23
    eqv r6, r8, r6
    slwi r7, r4, 1
    rlwinm r4, r6, 2, 30, 30
    or r8, r7, r4
    slwi r4, r8, 7
    slwi r6, r8, 15
    xor r4, r8, r4
    slwi r7, r8, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r9, r4, 2, 30, 30
    rlwimi r9, r8, 1, 0, 29
    slwi r4, r9, 7
    slwi r6, r9, 15
    xor r4, r9, r4
    slwi r7, r9, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r8, r4, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r4, r8, 7
    slwi r6, r8, 15
    xor r4, r8, r4
    slwi r7, r8, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r9, r4, 2, 30, 30
    rlwimi r9, r8, 1, 0, 29
    slwi r4, r9, 7
    slwi r6, r9, 15
    xor r4, r9, r4
    slwi r7, r9, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r8, r4, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r4, r8, 7
    slwi r6, r8, 15
    xor r4, r8, r4
    slwi r7, r8, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r9, r4, 2, 30, 30
    rlwimi r9, r8, 1, 0, 29
    slwi r4, r9, 7
    slwi r6, r9, 15
    xor r4, r9, r4
    slwi r7, r9, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r8, r4, 2, 30, 30
    rlwimi r8, r9, 1, 0, 29
    slwi r4, r8, 7
    slwi r6, r8, 15
    xor r4, r8, r4
    slwi r7, r8, 23
    xor r4, r6, r4
    eqv r4, r7, r4
    rlwinm r4, r4, 2, 30, 30
    rlwimi r4, r8, 1, 0, 29
    addi r3, r3, 0x8
    bdnz L_8022176C
    subfic r6, r3, 0x21
    cmplwi r3, 0x21
    mtctr r6
    bge L_802218B0
    L_80221888:
    slwi r3, r4, 7
    slwi r6, r4, 15
    xor r3, r4, r3
    slwi r7, r4, 23
    xor r3, r6, r3
    eqv r3, r7, r3
    slwi r4, r4, 1
    rlwinm r3, r3, 2, 30, 30
    or r4, r4, r3
    bdnz L_80221888
    L_802218B0:
    slwi r3, r4, 7
    slwi r6, r4, 15
    xor r3, r4, r3
    slwi r7, r4, 23
    xor r3, r6, r3
    eqv r3, r7, r3
    srwi r3, r3, 31
    or r3, r4, r3
    stw r3, 0x2c(r31)
    li r6, 0x8
    li r27, 0x0
    stw r0, 0x0(r28)
    addi r3, r28, 0x0
    li r4, 0x8
    stw r5, 0x4(r28)
    stw r28, 0x0(r29)
    stw r6, 0x4(r29)
    stw r22, 0xc(r29)
    stw r27, 0x8(r29)
    bl DCFlushRange
    addi r3, r22, 0x0
    li r4, 0x4
    bl DCInvalidateRange
    addi r3, r29, 0x0
    li r4, 0x10
    bl DCFlushRange
    li r0, 0xff
    lis r3, lbl_802A7EE0@ha
    stw r0, 0x4(r30)
    addi r3, r3, lbl_802A7EE0@l
    addis r0, r3, 0x8000
    stw r0, 0xc(r30)
    li r0, 0x160
    lis r4, fn_80221990@ha
    stw r0, 0x10(r30)
    lis r3, fn_80221A00@ha
    li r5, 0x10
    stw r27, 0x14(r30)
    addi r4, r4, fn_80221990@l
    addi r0, r3, fn_80221A00@l
    sth r5, 0x24(r30)
    mr r3, r30
    stw r4, 0x28(r30)
    stw r27, 0x2c(r30)
    stw r0, 0x30(r30)
    stw r27, 0x34(r30)
    bl fn_8021EDAC
    stw r25, 0x0(r23)
    li r3, 0x0
    stw r26, 0x4(r23)
    stw r24, 0x8(r23)
    L_8022197C:
    lmw r22, 0xf8(r1)
    lwz r0, 0x124(r1)
    addi r1, r1, 0x120
    mtlr r0
    blr
}

asm void fn_80221990(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803484A0@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_803484A0@l
    addi r0, r4, 0x30
    stwu r1, -0x18(r1)
    cmplw r0, r3
    stw r31, 0x14(r1)
    beq L_802219C0
    addi r0, r4, 0x140
    cmplw r0, r3
    addi r4, r4, 0x110
    L_802219C0:
    lwz r31, 0x80(r4)
    lis r3, 0xff00
    bl fn_8021ECD4
    L_802219CC:
    bl fn_8021EC9C
    cmplwi r3, 0x0
    bne L_802219CC
    mr r3, r31
    bl fn_8021ECD4
    L_802219E0:
    bl fn_8021EC9C
    cmplwi r3, 0x0
    bne L_802219E0
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80221A00(...) {
    nofralloc
    mflr r0
    lis r4, lbl_803484A0@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_803484A0@l
    addi r0, r4, 0x30
    stwu r1, -0x88(r1)
    cmplw r0, r3
    stw r31, 0x84(r1)
    li r31, 0x0
    stw r30, 0x80(r1)
    stw r29, 0x7c(r1)
    addi r29, r4, 0x0
    stw r28, 0x78(r1)
    beq L_80221A54
    addi r0, r4, 0x140
    cmplw r0, r3
    addi r4, r4, 0x110
    addi r29, r4, 0x0
    li r31, 0x1
    beq L_80221A54
    li r31, 0x2
    L_80221A54:
    lwz r3, 0x80(r29)
    addi r0, r3, 0x2f
    clrrwi r3, r0, 5
    lwz r30, 0x20(r3)
    bl fn_80220D74
    lwz r0, 0x2c(r29)
    addi r28, r3, 0x0
    addi r6, r28, 0x0
    xor r0, r30, r0
    clrrwi r4, r0, 16
    addi r3, r31, 0x0
    addi r5, r1, 0x34
    li r7, 0x1
    bl fn_80220C30
    cmpwi r3, 0x0
    bge L_80221AAC
    mr r3, r31
    bl EXIUnlock
    addi r3, r31, 0x0
    li r4, -0x3
    bl fn_80223BF4
    b L_80221D04
    L_80221AAC:
    lwz r4, 0x14(r29)
    li r3, 0x0
    lwz r0, 0x2c(r29)
    add r4, r28, r4
    addi r4, r4, 0x4
    slwi r4, r4, 3
    addi r4, r4, 0x1
    cmplwi r4, 0x0
    ble L_80221C34
    cmplwi r4, 0x8
    subi r6, r4, 0x8
    ble L_80221BFC
    addi r5, r6, 0x7
    srwi r5, r5, 3
    cmplwi r6, 0x0
    mtctr r5
    ble L_80221BFC
    L_80221AF0:
    slwi r5, r0, 7
    slwi r6, r0, 15
    xor r5, r0, r5
    xor r5, r6, r5
    slwi r7, r0, 23
    eqv r5, r7, r5
    slwi r6, r0, 1
    rlwinm r0, r5, 2, 30, 30
    or r7, r6, r0
    slwi r0, r7, 7
    slwi r5, r7, 15
    xor r0, r7, r0
    slwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r8, r0, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r0, r8, 7
    slwi r5, r8, 15
    xor r0, r8, r0
    slwi r6, r8, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r7, r0, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r0, r7, 7
    slwi r5, r7, 15
    xor r0, r7, r0
    slwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r8, r0, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r0, r8, 7
    slwi r5, r8, 15
    xor r0, r8, r0
    slwi r6, r8, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r7, r0, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r0, r7, 7
    slwi r5, r7, 15
    xor r0, r7, r0
    slwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r8, r0, 2, 30, 30
    rlwimi r8, r7, 1, 0, 29
    slwi r0, r8, 7
    slwi r5, r8, 15
    xor r0, r8, r0
    slwi r6, r8, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r7, r0, 2, 30, 30
    rlwimi r7, r8, 1, 0, 29
    slwi r0, r7, 7
    slwi r5, r7, 15
    xor r0, r7, r0
    slwi r6, r7, 23
    xor r0, r5, r0
    eqv r0, r6, r0
    rlwinm r0, r0, 2, 30, 30
    rlwimi r0, r7, 1, 0, 29
    addi r3, r3, 0x8
    bdnz L_80221AF0
    L_80221BFC:
    subf r5, r3, r4
    cmplw r3, r4
    mtctr r5
    bge L_80221C34
    L_80221C0C:
    slwi r3, r0, 7
    slwi r4, r0, 15
    xor r3, r0, r3
    slwi r5, r0, 23
    xor r3, r4, r3
    eqv r3, r5, r3
    slwi r4, r0, 1
    rlwinm r0, r3, 2, 30, 30
    or r0, r4, r0
    bdnz L_80221C0C
    L_80221C34:
    slwi r3, r0, 7
    slwi r4, r0, 15
    xor r3, r0, r3
    slwi r5, r0, 23
    xor r3, r4, r3
    eqv r3, r5, r3
    srwi r3, r3, 31
    or r0, r0, r3
    stw r0, 0x2c(r29)
    bl fn_80220D74
    lwz r0, 0x2c(r29)
    slwi r4, r30, 16
    addi r6, r3, 0x0
    xor r0, r4, r0
    clrrwi r4, r0, 16
    addi r3, r31, 0x0
    addi r5, r1, 0x34
    li r7, 0x1
    bl fn_80220C30
    cmpwi r3, 0x0
    bge L_80221CA0
    mr r3, r31
    bl EXIUnlock
    addi r3, r31, 0x0
    li r4, -0x3
    bl fn_80223BF4
    b L_80221D04
    L_80221CA0:
    addi r3, r31, 0x0
    addi r4, r1, 0x30
    bl fn_8021FB04
    addi r28, r3, 0x0
    addi r3, r31, 0x0
    bl fn_802421D8
    cmpwi r3, 0x0
    bne L_80221CD8
    mr r3, r31
    bl EXIUnlock
    addi r3, r31, 0x0
    li r4, -0x3
    bl fn_80223BF4
    b L_80221D04
    L_80221CD8:
    cmpwi r28, 0x0
    bne L_80221CF8
    lbz r0, 0x30(r1)
    rlwinm. r0, r0, 0, 25, 25
    bne L_80221CF8
    mr r3, r31
    bl EXIUnlock
    li r28, -0x5
    L_80221CF8:
    addi r3, r31, 0x0
    addi r4, r28, 0x0
    bl fn_80223BF4
    L_80221D04:
    lwz r0, 0x8c(r1)
    lwz r31, 0x84(r1)
    lwz r30, 0x80(r1)
    lwz r29, 0x7c(r1)
    lwz r28, 0x78(r1)
    addi r1, r1, 0x88
    mtlr r0
    blr
}

asm void fn_80221D24(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803484A0@ha
    stw r30, 0x18(r1)
    mulli r5, r31, 0x110
    stw r29, 0x14(r1)
    addi r0, r3, lbl_803484A0@l
    mr. r29, r4
    add r30, r0, r5
    blt L_80221DA4
    lwz r3, 0xb8(r30)
    addi r0, r3, 0x200
    stw r0, 0xb8(r30)
    lwz r3, 0xb0(r30)
    addi r0, r3, 0x200
    stw r0, 0xb0(r30)
    lwz r3, 0xb4(r30)
    addi r0, r3, 0x200
    stw r0, 0xb4(r30)
    lwz r3, 0xac(r30)
    subic. r0, r3, 0x1
    stw r0, 0xac(r30)
    ble L_80221DA4
    lis r3, fn_80221D24@ha
    addi r4, r3, fn_80221D24@l
    addi r3, r31, 0x0
    bl fn_80220408
    mr. r29, r3
    bge L_80221DE4
    L_80221DA4:
    lwz r0, 0xd0(r30)
    cmplwi r0, 0x0
    bne L_80221DBC
    addi r3, r30, 0x0
    addi r4, r29, 0x0
    bl fn_8022092C
    L_80221DBC:
    lwz r0, 0xd4(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80221DE4
    li r0, 0x0
    mtlr r12
    stw r0, 0xd4(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_80221DE4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80221E00(...) {
    nofralloc
    mflr r0
    mulli r9, r3, 0x110
    stw r0, 0x4(r1)
    lis r8, lbl_803484A0@ha
    stwu r1, -0x8(r1)
    addi r0, r8, lbl_803484A0@l
    add r8, r0, r9
    lwz r0, 0x0(r8)
    cmpwi r0, 0x0
    bne L_80221E30
    li r3, -0x3
    b L_80221E54
    L_80221E30:
    stw r7, 0xd4(r8)
    srwi r0, r5, 9
    lis r5, fn_80221D24@ha
    stw r0, 0xac(r8)
    addi r0, r5, fn_80221D24@l
    stw r4, 0xb0(r8)
    mr r4, r0
    stw r6, 0xb4(r8)
    bl fn_80220408
    L_80221E54:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80221E64(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    mulli r5, r29, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    blt L_80221EF0
    lwz r3, 0xb8(r31)
    lhz r0, 0xa(r31)
    add r0, r3, r0
    stw r0, 0xb8(r31)
    lwz r3, 0xb0(r31)
    lhz r0, 0xa(r31)
    add r0, r3, r0
    stw r0, 0xb0(r31)
    lwz r3, 0xb4(r31)
    lhz r0, 0xa(r31)
    add r0, r3, r0
    stw r0, 0xb4(r31)
    lwz r3, 0xac(r31)
    subic. r0, r3, 0x1
    stw r0, 0xac(r31)
    ble L_80221EF0
    lis r3, fn_80221E64@ha
    addi r4, r3, fn_80221E64@l
    addi r3, r29, 0x0
    bl fn_8022053C
    mr. r30, r3
    bge L_80221F30
    L_80221EF0:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_80221F08
    addi r3, r31, 0x0
    addi r4, r30, 0x0
    bl fn_8022092C
    L_80221F08:
    lwz r0, 0xd4(r31)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80221F30
    li r0, 0x0
    mtlr r12
    stw r0, 0xd4(r31)
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    blrl
    L_80221F30:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80221F4C(...) {
    nofralloc
    mflr r0
    mulli r9, r3, 0x110
    stw r0, 0x4(r1)
    lis r8, lbl_803484A0@ha
    stwu r1, -0x8(r1)
    addi r0, r8, lbl_803484A0@l
    add r8, r0, r9
    lwz r0, 0x0(r8)
    cmpwi r0, 0x0
    bne L_80221F7C
    li r3, -0x3
    b L_80221FA4
    L_80221F7C:
    stw r7, 0xd4(r8)
    lis r7, fn_80221E64@ha
    addi r0, r7, fn_80221E64@l
    lhz r7, 0xa(r8)
    divw r5, r5, r7
    stw r5, 0xac(r8)
    stw r4, 0xb0(r8)
    mr r4, r0
    stw r6, 0xb4(r8)
    bl fn_8022053C
    L_80221FA4:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80221FB4(...) {
    nofralloc
    lwz r3, 0x88(r3)
    blr
}

asm void fn_80221FBC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    mulli r5, r29, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    blt L_80222034
    lwz r3, 0x80(r31)
    lwz r0, 0x88(r31)
    addi r4, r3, 0x6000
    cmplw r0, r4
    addis r5, r3, 0x1
    addi r5, r5, -0x8000
    bne L_80222020
    stw r5, 0x88(r31)
    addi r3, r5, 0x0
    li r5, 0x2000
    bl memcpy
    b L_80222034
    L_80222020:
    stw r4, 0x88(r31)
    addi r3, r4, 0x0
    addi r4, r5, 0x0
    li r5, 0x2000
    bl memcpy
    L_80222034:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_8022204C
    addi r3, r31, 0x0
    addi r4, r30, 0x0
    bl fn_8022092C
    L_8022204C:
    lwz r0, 0xd8(r31)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80222074
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r31)
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    blrl
    L_80222074:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80222090(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803484A0@ha
    stw r30, 0x20(r1)
    mulli r5, r31, 0x110
    stw r29, 0x1c(r1)
    addi r0, r3, lbl_803484A0@l
    mr. r29, r4
    add r30, r0, r5
    blt L_802220FC
    lwz r5, 0x88(r30)
    lis r3, fn_80221FBC@ha
    lwz r0, 0x80(r30)
    addi r7, r3, fn_80221FBC@l
    lwz r3, 0xc(r30)
    subf r0, r0, r5
    srwi r0, r0, 13
    mullw r4, r3, r0
    addi r6, r5, 0x0
    addi r3, r31, 0x0
    li r5, 0x2000
    bl fn_80221F4C
    mr. r29, r3
    bge L_8022213C
    L_802220FC:
    lwz r0, 0xd0(r30)
    cmplwi r0, 0x0
    bne L_80222114
    addi r3, r30, 0x0
    addi r4, r29, 0x0
    bl fn_8022092C
    L_80222114:
    lwz r0, 0xd8(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_8022213C
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_8022213C:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80222158(...) {
    nofralloc
    mflr r0
    mulli r7, r3, 0x110
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    lis r6, lbl_803484A0@ha
    addi r0, r6, lbl_803484A0@l
    stw r31, 0x1c(r1)
    add r9, r0, r7
    stw r30, 0x18(r1)
    lwz r0, 0x0(r9)
    cmpwi r0, 0x0
    bne L_80222190
    li r3, -0x3
    b L_80222258
    L_80222190:
    lwz r8, 0x88(r9)
    lhz r0, 0x6(r8)
    cmplw r0, r4
    bge L_802221A8
    li r3, -0x9
    b L_80222258
    L_802221A8:
    subf r0, r4, r0
    sth r0, 0x6(r8)
    lis r6, 0x1
    subi r12, r6, 0x1
    lhz r11, 0x8(r8)
    addi r0, r12, 0x0
    li r30, 0x0
    b L_80222240
    L_802221C8:
    lhz r10, 0x10(r9)
    addi r30, r30, 0x1
    clrlwi r6, r30, 16
    subi r7, r10, 0x5
    cmpw r7, r6
    bge L_802221E8
    li r3, -0x6
    b L_80222258
    L_802221E8:
    addi r11, r11, 0x1
    clrlwi r6, r11, 16
    cmplwi r6, 0x5
    blt L_80222200
    cmplw r6, r10
    blt L_80222204
    L_80222200:
    li r11, 0x5
    L_80222204:
    clrlslwi r6, r11, 16, 1
    add r7, r8, r6
    lhz r6, 0x0(r7)
    cmplwi r6, 0x0
    bne L_80222240
    clrlwi r6, r12, 16
    cmplwi r6, 0xffff
    bne L_8022222C
    mr r12, r11
    b L_80222234
    L_8022222C:
    clrlslwi r6, r31, 16, 1
    sthx r11, r8, r6
    L_80222234:
    sth r0, 0x0(r7)
    addi r31, r11, 0x0
    subi r4, r4, 0x1
    L_80222240:
    cmplwi r4, 0x0
    bne L_802221C8
    sth r11, 0x8(r8)
    mr r4, r8
    sth r12, 0xbe(r9)
    bl fn_8022230C
    L_80222258:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80222270(...) {
    nofralloc
    mflr r0
    mulli r7, r3, 0x110
    stw r0, 0x4(r1)
    lis r6, lbl_803484A0@ha
    stwu r1, -0x8(r1)
    addi r0, r6, lbl_803484A0@l
    add r9, r0, r7
    lwz r0, 0x0(r9)
    cmpwi r0, 0x0
    bne L_802222A0
    li r3, -0x3
    b L_802222FC
    L_802222A0:
    lwz r8, 0x88(r9)
    li r7, 0x0
    b L_802222E8
    L_802222AC:
    clrlwi r4, r4, 16
    cmplwi r4, 0x5
    blt L_802222C4
    lhz r0, 0x10(r9)
    cmplw r4, r0
    blt L_802222CC
    L_802222C4:
    li r3, -0x6
    b L_802222FC
    L_802222CC:
    slwi r0, r4, 1
    add r6, r8, r0
    lhz r4, 0x0(r6)
    sth r7, 0x0(r6)
    lhz r6, 0x6(r8)
    addi r0, r6, 0x1
    sth r0, 0x6(r8)
    L_802222E8:
    clrlwi r0, r4, 16
    cmplwi r0, 0xffff
    bne L_802222AC
    mr r4, r8
    bl fn_8022230C
    L_802222FC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_8022230C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    addi r30, r5, 0x0
    stw r29, 0x1c(r1)
    addi r29, r4, 0x0
    addi r5, r29, 0x0
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    addi r6, r29, 0x2
    lhz r3, 0x4(r4)
    mulli r4, r28, 0x110
    addi r0, r3, 0x1
    lis r3, lbl_803484A0@ha
    sth r0, 0x4(r29)
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r4
    addi r3, r29, 0x4
    li r4, 0x1ffc
    bl fn_8022261C
    addi r3, r29, 0x0
    li r4, 0x2000
    bl fn_8020DC68
    stw r30, 0xd8(r31)
    lis r3, fn_80222090@ha
    addi r5, r3, fn_80222090@l
    lwz r0, 0x80(r31)
    mr r3, r28
    lwz r4, 0xc(r31)
    subf r0, r0, r29
    srwi r0, r0, 13
    mullw r4, r4, r0
    bl fn_80220678
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_802223B8(...) {
    nofralloc
    lwz r3, 0x84(r3)
    blr
}

asm void fn_802223C0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    mulli r5, r29, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    blt L_80222434
    lwz r3, 0x80(r31)
    lwz r0, 0x84(r31)
    addi r4, r3, 0x2000
    cmplw r0, r4
    addi r0, r3, 0x4000
    bne L_80222420
    stw r0, 0x84(r31)
    mr r3, r0
    li r5, 0x2000
    bl memcpy
    b L_80222434
    L_80222420:
    stw r4, 0x84(r31)
    addi r3, r4, 0x0
    mr r4, r0
    li r5, 0x2000
    bl memcpy
    L_80222434:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_8022244C
    addi r3, r31, 0x0
    addi r4, r30, 0x0
    bl fn_8022092C
    L_8022244C:
    lwz r0, 0xd8(r31)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80222474
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r31)
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    blrl
    L_80222474:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80222490(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    lis r3, lbl_803484A0@ha
    stw r30, 0x20(r1)
    mulli r5, r31, 0x110
    stw r29, 0x1c(r1)
    addi r0, r3, lbl_803484A0@l
    mr. r29, r4
    add r30, r0, r5
    blt L_802224FC
    lwz r5, 0x84(r30)
    lis r3, fn_802223C0@ha
    lwz r0, 0x80(r30)
    addi r7, r3, fn_802223C0@l
    lwz r3, 0xc(r30)
    subf r0, r0, r5
    srwi r0, r0, 13
    mullw r4, r3, r0
    addi r6, r5, 0x0
    addi r3, r31, 0x0
    li r5, 0x2000
    bl fn_80221F4C
    mr. r29, r3
    bge L_8022253C
    L_802224FC:
    lwz r0, 0xd0(r30)
    cmplwi r0, 0x0
    bne L_80222514
    addi r3, r30, 0x0
    addi r4, r29, 0x0
    bl fn_8022092C
    L_80222514:
    lwz r0, 0xd8(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_8022253C
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_8022253C:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80222558(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r4, 0x0
    stw r28, 0x18(r1)
    addi r28, r3, 0x0
    mulli r5, r28, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r30, r0, r5
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    bne L_802225A0
    li r3, -0x3
    b L_802225FC
    L_802225A0:
    lwz r31, 0x84(r30)
    li r4, 0x1ffc
    lha r5, 0x1ffa(r31)
    addi r6, r31, 0x1fc0
    addi r3, r31, 0x0
    addi r0, r5, 0x1
    sth r0, 0x1ffa(r31)
    addi r5, r6, 0x3c
    addi r6, r6, 0x3e
    bl fn_8022261C
    addi r3, r31, 0x0
    li r4, 0x2000
    bl fn_8020DC68
    stw r29, 0xd8(r30)
    lis r3, fn_80222490@ha
    addi r5, r3, fn_80222490@l
    lwz r0, 0x80(r30)
    mr r3, r28
    lwz r4, 0xc(r30)
    subf r0, r0, r31
    srwi r0, r0, 13
    mullw r4, r4, r0
    bl fn_80220678
    L_802225FC:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8022261C(...) {
    nofralloc
    li r0, 0x0
    srawi r4, r4, 1
    sth r0, 0x0(r6)
    addze. r4, r4
    sth r0, 0x0(r5)
    ble L_802227A0
    srwi. r0, r4, 3
    mtctr r0
    beq L_80222770
    L_80222640:
    lhz r7, 0x0(r5)
    lhz r0, 0x0(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0x0(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0x2(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0x2(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0x4(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0x4(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0x6(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0x6(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0x8(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0x8(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0xa(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0xa(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0xc(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0xc(r3)
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    lhz r7, 0x0(r5)
    lhz r0, 0xe(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0xe(r3)
    addi r3, r3, 0x10
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    bdnz L_80222640
    andi. r4, r4, 0x7
    beq L_802227A0
    L_80222770:
    mtctr r4
    L_80222774:
    lhz r7, 0x0(r5)
    lhz r0, 0x0(r3)
    add r0, r7, r0
    sth r0, 0x0(r5)
    lhz r0, 0x0(r3)
    addi r3, r3, 0x2
    lhz r7, 0x0(r6)
    nor r0, r0, r0
    add r0, r7, r0
    sth r0, 0x0(r6)
    bdnz L_80222774
    L_802227A0:
    lhz r0, 0x0(r5)
    cmplwi r0, 0xffff
    bne L_802227B4
    li r0, 0x0
    sth r0, 0x0(r5)
    L_802227B4:
    lhz r0, 0x0(r6)
    cmplwi r0, 0xffff
    bnelr
    li r0, 0x0
    sth r0, 0x0(r6)
    blr
}

asm void fn_802227CC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    lwz r3, 0x80(r3)
    lhz r0, 0x20(r3)
    addi r27, r3, 0x0
    cmplwi r0, 0x0
    bne L_80222804
    lhz r3, 0x22(r27)
    lhz r0, 0x8(r26)
    cmplw r3, r0
    beq L_8022280C
    L_80222804:
    li r3, -0x6
    b L_80222A3C
    L_8022280C:
    li r0, 0x1fc
    srawi r0, r0, 1
    addze. r0, r0
    addi r4, r27, 0x0
    li r7, 0x0
    mr r3, r0
    li r6, 0x0
    ble L_802228E4
    srwi. r0, r3, 3
    mtctr r0
    beq L_802228C8
    L_80222838:
    lhz r5, 0x0(r4)
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0x2(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0x4(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0x6(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0x8(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0xa(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0xc(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    lhz r5, 0xe(r4)
    add r7, r7, r0
    nor r0, r5, r5
    add r6, r6, r5
    add r7, r7, r0
    addi r4, r4, 0x10
    bdnz L_80222838
    andi. r3, r3, 0x7
    beq L_802228E4
    L_802228C8:
    mtctr r3
    L_802228CC:
    lhz r5, 0x0(r4)
    addi r4, r4, 0x2
    nor r0, r5, r5
    add r6, r6, r5
    add r7, r7, r0
    bdnz L_802228CC
    L_802228E4:
    clrlwi r0, r6, 16
    cmplwi r0, 0xffff
    bne L_802228F4
    li r6, 0x0
    L_802228F4:
    clrlwi r0, r7, 16
    cmplwi r0, 0xffff
    bne L_80222904
    li r7, 0x0
    L_80222904:
    lhz r3, 0x1fc(r27)
    clrlwi r0, r6, 16
    cmplw r3, r0
    bne L_80222924
    lhz r3, 0x1fe(r27)
    clrlwi r0, r7, 16
    cmplw r3, r0
    beq L_8022292C
    L_80222924:
    li r3, -0x6
    b L_80222A3C
    L_8022292C:
    lwz r31, 0xc(r27)
    lwz r28, 0x10(r27)
    bl __OSLockSramEx
    lis r4, lbl_803484A0@ha
    addi r0, r4, lbl_803484A0@l
    lis r4, 0x7878
    subf r0, r0, r26
    addi r4, r4, 0x7879
    mulhw r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0xc
    lis r4, 0x41c6
    addi r25, r27, 0x0
    add r29, r3, r0
    addi r30, r4, 0x4e6d
    li r26, 0x0
    L_80222974:
    mullw r5, r31, r30
    mulhwu r3, r28, r30
    li r31, 0x0
    add r5, r5, r3
    mullw r3, r28, r31
    mullw r0, r28, r30
    li r28, 0x3039
    addc r4, r0, r28
    add r0, r5, r3
    adde r3, r0, r31
    li r5, 0x10
    bl fn_802358A0
    lbz r0, 0x0(r29)
    lbz r6, 0x0(r25)
    addc r0, r4, r0
    clrlwi r0, r0, 24
    cmplw r6, r0
    beq L_802229CC
    li r3, 0x0
    bl __OSUnlockSramEx
    li r3, -0x6
    b L_80222A3C
    L_802229CC:
    mullw r5, r3, r30
    mulhwu r3, r4, r30
    add r5, r5, r3
    mullw r3, r4, r31
    mullw r0, r4, r30
    addc r4, r0, r28
    add r0, r5, r3
    adde r3, r0, r31
    li r5, 0x10
    bl fn_802358A0
    addi r26, r26, 0x1
    cmpwi r26, 0xc
    li r0, 0x7fff
    and r28, r4, r0
    and r31, r3, r31
    addi r29, r29, 0x1
    addi r25, r25, 0x1
    blt L_80222974
    li r3, 0x0
    bl __OSUnlockSramEx
    bl fn_80220834
    lhz r0, 0x24(r27)
    clrlwi r3, r3, 16
    cmplw r0, r3
    beq L_80222A38
    li r3, -0xd
    b L_80222A3C
    L_80222A38:
    li r3, 0x0
    L_80222A3C:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80222A50(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x38(r1)
    stw r31, 0x34(r1)
    addi r7, r1, 0x1c
    addi r8, r1, 0x14
    stw r30, 0x30(r1)
    li r31, 0x0
    li r30, 0x0
    stw r29, 0x2c(r1)
    addi r29, r4, 0x0
    li r4, 0x0
    L_80222A80:
    addi r0, r4, 0x1
    lwz r5, 0x80(r3)
    slwi r0, r0, 13
    add r0, r5, r0
    stw r0, 0x0(r7)
    li r6, 0x1ffc
    srawi r6, r6, 1
    lwz r5, 0x0(r7)
    addze. r6, r6
    li r11, 0x0
    addi r0, r5, 0x1fc0
    stw r0, 0x0(r8)
    li r10, 0x0
    lwz r5, 0x0(r7)
    ble L_80222B74
    srwi. r0, r6, 3
    mtctr r0
    beq L_80222B58
    L_80222AC8:
    lhz r9, 0x0(r5)
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x2(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x4(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x6(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x8(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0xa(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0xc(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0xe(r5)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    add r11, r11, r0
    addi r5, r5, 0x10
    bdnz L_80222AC8
    andi. r6, r6, 0x7
    beq L_80222B74
    L_80222B58:
    mtctr r6
    L_80222B5C:
    lhz r9, 0x0(r5)
    addi r5, r5, 0x2
    nor r0, r9, r9
    add r10, r10, r9
    add r11, r11, r0
    bdnz L_80222B5C
    L_80222B74:
    clrlwi r0, r10, 16
    cmplwi r0, 0xffff
    bne L_80222B84
    li r10, 0x0
    L_80222B84:
    clrlwi r0, r11, 16
    cmplwi r0, 0xffff
    bne L_80222B94
    li r11, 0x0
    L_80222B94:
    lwz r6, 0x0(r8)
    clrlwi r5, r10, 16
    lhz r0, 0x3c(r6)
    cmplw r5, r0
    bne L_80222BB8
    lhz r0, 0x3e(r6)
    clrlwi r5, r11, 16
    cmplw r5, r0
    beq L_80222BC8
    L_80222BB8:
    li r0, 0x0
    stw r0, 0x84(r3)
    addi r30, r4, 0x0
    addi r31, r31, 0x1
    L_80222BC8:
    addi r4, r4, 0x1
    cmpwi r4, 0x2
    addi r7, r7, 0x4
    addi r8, r8, 0x4
    blt L_80222A80
    cmpwi r31, 0x0
    bne L_80222C64
    lwz r4, 0x84(r3)
    cmplwi r4, 0x0
    bne L_80222C48
    lwz r5, 0x18(r1)
    lwz r4, 0x14(r1)
    lha r5, 0x3a(r5)
    lha r0, 0x3a(r4)
    subf. r0, r5, r0
    bge L_80222C10
    li r30, 0x0
    b L_80222C14
    L_80222C10:
    li r30, 0x1
    L_80222C14:
    slwi r0, r30, 2
    addi r6, r1, 0x1c
    add r6, r6, r0
    lwz r4, 0x0(r6)
    xori r0, r30, 0x1
    slwi r0, r0, 2
    stw r4, 0x84(r3)
    addi r4, r1, 0x1c
    li r5, 0x2000
    lwz r3, 0x0(r6)
    lwzx r4, r4, r0
    bl memcpy
    b L_80222C64
    L_80222C48:
    lwz r0, 0x1c(r1)
    cmplw r4, r0
    bne L_80222C5C
    li r0, 0x0
    b L_80222C60
    L_80222C5C:
    li r0, 0x1
    L_80222C60:
    mr r30, r0
    L_80222C64:
    cmplwi r29, 0x0
    beq L_80222C70
    stw r30, 0x0(r29)
    L_80222C70:
    mr r3, r31
    lwz r0, 0x3c(r1)
    lwz r31, 0x34(r1)
    lwz r30, 0x30(r1)
    lwz r29, 0x2c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_80222C90(...) {
    nofralloc
    mflr r0
    li r5, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    li r31, 0x0
    stw r30, 0x20(r1)
    li r30, 0x0
    stw r29, 0x1c(r1)
    addi r29, r4, 0x0
    addi r4, r1, 0x10
    L_80222CBC:
    li r8, 0x1ffc
    lwz r6, 0x80(r3)
    addi r0, r5, 0x3
    srawi r8, r8, 1
    slwi r0, r0, 13
    add r7, r6, r0
    addze. r8, r8
    stw r7, 0x0(r4)
    addi r6, r7, 0x4
    li r11, 0x0
    li r10, 0x0
    ble L_80222DA4
    srwi. r0, r8, 3
    mtctr r0
    beq L_80222D88
    L_80222CF8:
    lhz r9, 0x0(r6)
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x2(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x4(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x6(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0x8(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0xa(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0xc(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    lhz r9, 0xe(r6)
    add r11, r11, r0
    nor r0, r9, r9
    add r10, r10, r9
    add r11, r11, r0
    addi r6, r6, 0x10
    bdnz L_80222CF8
    andi. r8, r8, 0x7
    beq L_80222DA4
    L_80222D88:
    mtctr r8
    L_80222D8C:
    lhz r9, 0x0(r6)
    addi r6, r6, 0x2
    nor r0, r9, r9
    add r10, r10, r9
    add r11, r11, r0
    bdnz L_80222D8C
    L_80222DA4:
    clrlwi r0, r10, 16
    cmplwi r0, 0xffff
    bne L_80222DB4
    li r10, 0x0
    L_80222DB4:
    clrlwi r0, r11, 16
    cmplwi r0, 0xffff
    bne L_80222DC4
    li r11, 0x0
    L_80222DC4:
    lhz r6, 0x0(r7)
    clrlwi r0, r10, 16
    cmplw r6, r0
    bne L_80222DE4
    lhz r6, 0x2(r7)
    clrlwi r0, r11, 16
    cmplw r6, r0
    beq L_80222DF8
    L_80222DE4:
    li r0, 0x0
    stw r0, 0x88(r3)
    addi r30, r5, 0x0
    addi r31, r31, 0x1
    b L_80222E50
    L_80222DF8:
    lhz r8, 0x10(r3)
    addi r6, r7, 0xa
    li r10, 0x0
    li r9, 0x5
    b L_80222E24
    L_80222E0C:
    lhz r0, 0x0(r6)
    cmplwi r0, 0x0
    bne L_80222E1C
    addi r10, r10, 0x1
    L_80222E1C:
    addi r6, r6, 0x2
    addi r9, r9, 0x1
    L_80222E24:
    clrlwi r0, r9, 16
    cmplw r0, r8
    blt L_80222E0C
    lhz r0, 0x6(r7)
    clrlwi r6, r10, 16
    cmplw r6, r0
    beq L_80222E50
    li r0, 0x0
    stw r0, 0x88(r3)
    addi r30, r5, 0x0
    addi r31, r31, 0x1
    L_80222E50:
    addi r5, r5, 0x1
    cmpwi r5, 0x2
    addi r4, r4, 0x4
    blt L_80222CBC
    cmpwi r31, 0x0
    bne L_80222EE8
    lwz r4, 0x88(r3)
    cmplwi r4, 0x0
    bne L_80222ECC
    lwz r5, 0x14(r1)
    lwz r4, 0x10(r1)
    lha r5, 0x4(r5)
    lha r0, 0x4(r4)
    subf. r0, r5, r0
    bge L_80222E94
    li r30, 0x0
    b L_80222E98
    L_80222E94:
    li r30, 0x1
    L_80222E98:
    slwi r0, r30, 2
    addi r6, r1, 0x10
    add r6, r6, r0
    lwz r4, 0x0(r6)
    xori r0, r30, 0x1
    slwi r0, r0, 2
    stw r4, 0x88(r3)
    addi r4, r1, 0x10
    li r5, 0x2000
    lwz r3, 0x0(r6)
    lwzx r4, r4, r0
    bl memcpy
    b L_80222EE8
    L_80222ECC:
    lwz r0, 0x10(r1)
    cmplw r4, r0
    bne L_80222EE0
    li r0, 0x0
    b L_80222EE4
    L_80222EE0:
    li r0, 0x1
    L_80222EE4:
    mr r30, r0
    L_80222EE8:
    cmplwi r29, 0x0
    beq L_80222EF4
    stw r30, 0x0(r29)
    L_80222EF4:
    mr r3, r31
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80222F14(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl fn_802227CC
    cmpwi r3, 0x0
    bge L_80222F3C
    b L_80222F88
    L_80222F3C:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_80222A50
    addi r31, r3, 0x0
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_80222C90
    add r0, r31, r3
    cmpwi r0, 0x1
    beq L_80222F7C
    bge L_80222F84
    cmpwi r0, 0x0
    bge L_80222F74
    b L_80222F84
    L_80222F74:
    li r3, 0x0
    b L_80222F88
    L_80222F7C:
    li r3, -0x6
    b L_80222F88
    L_80222F84:
    li r3, -0x6
    L_80222F88:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80222FA0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stmw r25, 0x3c(r1)
    mr. r26, r4
    addi r25, r3, 0x0
    addi r27, r5, 0x0
    li r30, 0x0
    li r29, 0x0
    li r28, 0x0
    beq L_80222FD4
    li r0, 0x0
    stw r0, 0x0(r26)
    L_80222FD4:
    addi r3, r25, 0x0
    addi r4, r1, 0x30
    bl fn_80220874
    cmpwi r3, 0x0
    bge L_80222FEC
    b L_8022351C
    L_80222FEC:
    lwz r3, 0x30(r1)
    bl fn_802227CC
    mr. r4, r3
    bge L_80223008
    lwz r3, 0x30(r1)
    bl fn_8022092C
    b L_8022351C
    L_80223008:
    lwz r3, 0x30(r1)
    addi r4, r1, 0x18
    bl fn_80222A50
    mr r31, r3
    lwz r3, 0x30(r1)
    addi r4, r1, 0x1c
    bl fn_80222C90
    add r5, r31, r3
    cmpwi r5, 0x1
    ble L_80223040
    lwz r3, 0x30(r1)
    li r4, -0x6
    bl fn_8022092C
    b L_8022351C
    L_80223040:
    lwz r6, 0x30(r1)
    lwz r4, 0x80(r6)
    addi r3, r4, 0x2000
    addi r0, r4, 0x6000
    stw r3, 0x28(r1)
    addis r3, r4, 0x1
    addi r4, r4, 0x4000
    stw r0, 0x20(r1)
    addi r0, r3, -0x8000
    stw r4, 0x2c(r1)
    stw r0, 0x24(r1)
    beq L_80223078
    bge L_802230FC
    b L_802230FC
    L_80223078:
    addi r3, r6, 0x84
    lwz r0, 0x84(r6)
    cmplwi r0, 0x0
    bne L_802230C4
    lwz r0, 0x18(r1)
    addi r4, r1, 0x28
    li r5, 0x2000
    slwi r0, r0, 2
    lwzx r0, r4, r0
    stw r0, 0x0(r3)
    lwz r3, 0x18(r1)
    xori r0, r3, 0x1
    slwi r3, r3, 2
    slwi r0, r0, 2
    lwzx r3, r4, r3
    lwzx r4, r4, r0
    bl memcpy
    li r29, 0x1
    b L_802230FC
    L_802230C4:
    lwz r0, 0x1c(r1)
    addi r4, r1, 0x20
    li r5, 0x2000
    slwi r0, r0, 2
    lwzx r0, r4, r0
    stw r0, 0x88(r6)
    lwz r3, 0x1c(r1)
    xori r0, r3, 0x1
    slwi r3, r3, 2
    slwi r0, r0, 2
    lwzx r3, r4, r3
    lwzx r4, r4, r0
    bl memcpy
    li r30, 0x1
    L_802230FC:
    lwz r0, 0x1c(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    xori r0, r0, 0x1
    slwi r0, r0, 2
    lwzx r31, r3, r0
    li r5, 0x2000
    addi r3, r31, 0x0
    bl memset
    li r0, 0x7f
    lwz r5, 0x30(r1)
    mtctr r0
    li r6, 0x0
    L_80223130:
    lwz r0, 0x84(r5)
    add r7, r0, r6
    lbz r0, 0x0(r7)
    cmplwi r0, 0xff
    beq L_802231E8
    lhz r4, 0x36(r7)
    li r8, 0x0
    b L_802231A0
    L_80223150:
    clrlwi r3, r4, 16
    cmplwi r3, 0x5
    blt L_80223184
    lhz r0, 0x10(r5)
    cmplw r3, r0
    bge L_80223184
    slwi r4, r3, 1
    lhzx r3, r31, r4
    addi r3, r3, 0x1
    clrlwi r0, r3, 16
    sthx r3, r31, r4
    cmplwi r0, 0x1
    ble L_80223194
    L_80223184:
    lwz r3, 0x30(r1)
    li r4, -0x6
    bl fn_8022092C
    b L_8022351C
    L_80223194:
    lwz r3, 0x88(r5)
    addi r8, r8, 0x1
    lhzx r4, r3, r4
    L_802231A0:
    clrlwi r0, r4, 16
    cmplwi r0, 0xffff
    beq L_802231BC
    lhz r0, 0x38(r7)
    clrlwi r3, r8, 16
    cmplw r3, r0
    blt L_80223150
    L_802231BC:
    lhz r0, 0x38(r7)
    clrlwi r3, r8, 16
    cmplw r3, r0
    bne L_802231D8
    clrlwi r0, r4, 16
    cmplwi r0, 0xffff
    beq L_802231E8
    L_802231D8:
    lwz r3, 0x30(r1)
    li r4, -0x6
    bl fn_8022092C
    b L_8022351C
    L_802231E8:
    addi r6, r6, 0x40
    bdnz L_80223130
    lwz r3, 0x30(r1)
    addi r6, r31, 0xa
    li r9, 0x0
    li r8, 0x5
    li r5, 0xa
    b L_8022326C
    L_80223208:
    lwz r4, 0x88(r3)
    lhz r0, 0x0(r6)
    add r4, r4, r5
    cmplwi r0, 0x0
    lhz r0, 0x0(r4)
    bne L_8022323C
    cmplwi r0, 0x0
    beq L_80223234
    li r0, 0x0
    sth r0, 0x0(r4)
    li r28, 0x1
    L_80223234:
    addi r9, r9, 0x1
    b L_80223260
    L_8022323C:
    cmplwi r0, 0x5
    blt L_8022324C
    cmplw r0, r7
    blt L_80223260
    L_8022324C:
    cmplwi r0, 0xffff
    beq L_80223260
    li r4, -0x6
    bl fn_8022092C
    b L_8022351C
    L_80223260:
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    addi r8, r8, 0x1
    L_8022326C:
    lhz r7, 0x10(r3)
    clrlwi r0, r8, 16
    cmplw r0, r7
    blt L_80223208
    lwz r3, 0x88(r3)
    clrlwi r4, r9, 16
    lhzu r0, 0x6(r3)
    cmplw r4, r0
    beq L_80223298
    sth r9, 0x0(r3)
    li r28, 0x1
    L_80223298:
    cmpwi r28, 0x0
    beq L_80223464
    lwz r3, 0x30(r1)
    li r4, 0x1ffc
    srawi r4, r4, 1
    lwz r6, 0x88(r3)
    li r0, 0x0
    addze. r4, r4
    sth r0, 0x2(r6)
    addi r7, r6, 0x2
    addi r5, r6, 0x4
    sth r0, 0x0(r6)
    addi r3, r4, 0x0
    ble L_8022343C
    srwi. r0, r3, 3
    mtctr r0
    beq L_8022340C
    L_802232DC:
    lhz r4, 0x0(r6)
    lhz r0, 0x0(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0x0(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0x2(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0x2(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0x4(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0x4(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0x6(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0x6(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0x8(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0x8(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0xa(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0xa(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0xc(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0xc(r5)
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    lhz r4, 0x0(r6)
    lhz r0, 0xe(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0xe(r5)
    addi r5, r5, 0x10
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    bdnz L_802232DC
    andi. r3, r3, 0x7
    beq L_8022343C
    L_8022340C:
    mtctr r3
    L_80223410:
    lhz r4, 0x0(r6)
    lhz r0, 0x0(r5)
    add r0, r4, r0
    sth r0, 0x0(r6)
    lhz r0, 0x0(r5)
    addi r5, r5, 0x2
    lhz r4, 0x0(r7)
    nor r0, r0, r0
    add r0, r4, r0
    sth r0, 0x0(r7)
    bdnz L_80223410
    L_8022343C:
    lhz r0, 0x0(r6)
    cmplwi r0, 0xffff
    bne L_80223450
    li r0, 0x0
    sth r0, 0x0(r6)
    L_80223450:
    lhz r0, 0x0(r7)
    cmplwi r0, 0xffff
    bne L_80223464
    li r0, 0x0
    sth r0, 0x0(r7)
    L_80223464:
    lwz r6, 0x1c(r1)
    addi r4, r1, 0x20
    li r5, 0x2000
    xori r0, r6, 0x1
    slwi r3, r0, 2
    slwi r0, r6, 2
    lwzx r3, r4, r3
    lwzx r4, r4, r0
    bl memcpy
    cmpwi r29, 0x0
    beq L_802234B0
    cmplwi r26, 0x0
    beq L_802234A0
    li r0, 0x2000
    stw r0, 0x0(r26)
    L_802234A0:
    addi r3, r25, 0x0
    addi r4, r27, 0x0
    bl fn_80222558
    b L_8022351C
    L_802234B0:
    or. r0, r30, r28
    beq L_802234E0
    cmplwi r26, 0x0
    beq L_802234C8
    li r0, 0x2000
    stw r0, 0x0(r26)
    L_802234C8:
    lwz r4, 0x30(r1)
    addi r3, r25, 0x0
    addi r5, r27, 0x0
    lwz r4, 0x88(r4)
    bl fn_8022230C
    b L_8022351C
    L_802234E0:
    lwz r3, 0x30(r1)
    li r4, 0x0
    bl fn_8022092C
    cmplwi r27, 0x0
    beq L_80223518
    bl OSDisableInterrupts
    addi r12, r27, 0x0
    mtlr r12
    addi r26, r3, 0x0
    addi r3, r25, 0x0
    li r4, 0x0
    blrl
    mr r3, r26
    bl OSRestoreInterrupts
    L_80223518:
    li r3, 0x0
    L_8022351C:
    lmw r25, 0x3c(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_80223530(...) {
    nofralloc
    mflr r0
    addi r5, r4, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    addi r4, r1, 0x10
    bl fn_80222FA0
    lwz r0, 0x1c(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80223558(...) {
    nofralloc
    clrrwi. r0, r3, 16
    beq L_80223580
    addis r0, r3, 0x8000
    cmplwi r0, 0x4
    bne L_80223578
    lhz r0, lbl_80375290(r0)
    cmplwi r0, 0xffff
    bne L_80223580
    L_80223578:
    li r3, 0x0
    blr
    L_80223580:
    clrlwi. r0, r3, 30
    beq L_80223590
    li r3, 0x0
    blr
    L_80223590:
    rlwinm r5, r3, 0, 24, 29
    cmpwi r5, 0x20
    beq L_802235E0
    bge L_802235C4
    cmpwi r5, 0x8
    beq L_802235E0
    bge L_802235B8
    cmpwi r5, 0x4
    beq L_802235E0
    b L_802235D8
    L_802235B8:
    cmpwi r5, 0x10
    beq L_802235E0
    b L_802235D8
    L_802235C4:
    cmpwi r5, 0x80
    beq L_802235E0
    bge L_802235D8
    cmpwi r5, 0x40
    beq L_802235E0
    L_802235D8:
    li r3, 0x0
    blr
    L_802235E0:
    lis r4, lbl_802A8040@ha
    rlwinm r3, r3, 23, 27, 29
    addi r0, r4, lbl_802A8040@l
    add r3, r0, r3
    lwz r3, 0x0(r3)
    cmpwi r3, 0x0
    bne L_80223604
    li r3, 0x0
    blr
    L_80223604:
    clrlslwi r0, r5, 20, 17
    divwu r0, r0, r3
    cmplwi r0, 0x8
    bge L_8022361C
    li r3, 0x0
    blr
    L_8022361C:
    li r3, 0x1
    blr
}

asm void fn_80223624(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    mr. r27, r3
    addi r28, r4, 0x0
    addi r31, r5, 0x0
    blt L_8022364C
    cmpwi r27, 0x2
    blt L_80223654
    L_8022364C:
    li r3, -0x80
    b L_8022378C
    L_80223654:
    lis r3, 0x8000
    lbz r0, 0x30e3(r3)
    rlwinm. r0, r0, 0, 24, 24
    beq L_8022366C
    li r3, -0x3
    b L_8022378C
    L_8022366C:
    mulli r4, r27, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r30, r0, r4
    bl OSDisableInterrupts
    addi r29, r3, 0x0
    addi r3, r27, 0x0
    bl fn_80242258
    cmpwi r3, -0x1
    bne L_8022369C
    li r30, -0x3
    b L_80223780
    L_8022369C:
    cmpwi r3, 0x0
    bne L_802236AC
    li r30, -0x1
    b L_80223780
    L_802236AC:
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_802236F4
    lwz r0, 0x24(r30)
    cmpwi r0, 0x1
    bge L_802236CC
    li r30, -0x1
    b L_80223780
    L_802236CC:
    cmplwi r28, 0x0
    beq L_802236DC
    lhz r0, 0x8(r30)
    stw r0, 0x0(r28)
    L_802236DC:
    cmplwi r31, 0x0
    beq L_802236EC
    lwz r0, 0xc(r30)
    stw r0, 0x0(r31)
    L_802236EC:
    li r30, 0x0
    b L_80223780
    L_802236F4:
    mr r3, r27
    bl fn_80242E64
    rlwinm. r0, r3, 0, 28, 28
    beq L_8022370C
    li r30, -0x2
    b L_80223780
    L_8022370C:
    addi r3, r27, 0x0
    addi r5, r1, 0x14
    li r4, 0x0
    bl EXIGetID
    cmpwi r3, 0x0
    bne L_8022372C
    li r30, -0x1
    b L_80223780
    L_8022372C:
    lwz r3, 0x14(r1)
    bl fn_80223558
    cmpwi r3, 0x0
    beq L_8022377C
    cmplwi r28, 0x0
    beq L_80223750
    lwz r0, 0x14(r1)
    rlwinm r0, r0, 0, 24, 29
    stw r0, 0x0(r28)
    L_80223750:
    cmplwi r31, 0x0
    beq L_80223774
    lwz r4, 0x14(r1)
    lis r3, lbl_802A8040@ha
    addi r0, r3, lbl_802A8040@l
    rlwinm r3, r4, 23, 27, 29
    add r3, r0, r3
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    L_80223774:
    li r30, 0x0
    b L_80223780
    L_8022377C:
    li r30, -0x2
    L_80223780:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r30
    L_8022378C:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802237A0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    addi r29, r3, 0x0
    mulli r4, r29, 0x110
    stw r28, 0x20(r1)
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r3, r0, r4
    lwz r0, 0x24(r3)
    addi r31, r3, 0x0
    cmpwi r0, 0x0
    bne L_80223ACC
    addi r3, r29, 0x0
    addi r5, r1, 0x18
    li r4, 0x0
    bl EXIGetID
    cmpwi r3, 0x0
    bne L_80223800
    li r30, -0x3
    b L_8022381C
    L_80223800:
    lwz r3, 0x18(r1)
    bl fn_80223558
    cmpwi r3, 0x0
    beq L_80223818
    li r30, 0x0
    b L_8022381C
    L_80223818:
    li r30, -0x2
    L_8022381C:
    cmpwi r30, 0x0
    blt L_80223BA8
    lwz r0, 0x18(r1)
    lis r4, lbl_802A8040@ha
    addi r5, r4, lbl_802A8040@l
    stw r0, 0x108(r31)
    lis r3, lbl_802A8060@ha
    addi r0, r3, lbl_802A8060@l
    lwz r6, 0x18(r1)
    addi r3, r29, 0x0
    addi r4, r31, 0x12
    rlwinm r6, r6, 0, 24, 29
    sth r6, 0x8(r31)
    lwz r6, 0x18(r1)
    rlwinm r6, r6, 23, 27, 29
    add r5, r5, r6
    lwz r5, 0x0(r5)
    stw r5, 0xc(r31)
    lhz r6, 0x8(r31)
    lwz r5, 0xc(r31)
    slwi r6, r6, 20
    srawi r6, r6, 3
    addze r6, r6
    divw r5, r6, r5
    sth r5, 0x10(r31)
    lwz r5, 0x18(r1)
    rlwinm r5, r5, 26, 27, 29
    add r5, r0, r5
    lwz r0, 0x0(r5)
    stw r0, 0x14(r31)
    bl fn_8021FBF4
    mr. r30, r3
    blt L_80223BA8
    bl fn_80220AA8
    cmpwi r3, 0x0
    beq L_802238C8
    lhz r0, 0x12(r31)
    srawi r0, r0, 8
    cmpwi r0, 0xec
    bne L_802238C8
    li r0, 0x200
    sth r0, 0xa(r31)
    b L_802238D0
    L_802238C8:
    li r0, 0x80
    sth r0, 0xa(r31)
    L_802238D0:
    mr r3, r29
    bl fn_8021FCE4
    mr. r30, r3
    blt L_80223BA8
    addi r3, r29, 0x0
    addi r4, r1, 0x14
    bl fn_8021FB04
    mr. r30, r3
    blt L_80223BA8
    mr r3, r29
    bl fn_802421D8
    cmpwi r3, 0x0
    bne L_8022390C
    li r30, -0x3
    b L_80223BA8
    L_8022390C:
    lbz r0, 0x14(r1)
    rlwinm. r0, r0, 0, 25, 25
    bne L_80223A28
    addi r3, r29, 0x0
    addi r4, r31, 0x18
    bl fn_80220E38
    mr. r30, r3
    blt L_80223BA8
    bl __OSLockSramEx
    mulli r0, r29, 0xc
    add r4, r3, r0
    lbz r0, 0x18(r31)
    addi r5, r31, 0x18
    stb r0, 0x0(r4)
    addi r8, r5, 0x2
    addi r9, r5, 0x3
    lbz r7, 0x18(r31)
    addi r10, r5, 0x4
    lbz r0, 0x19(r31)
    addi r11, r5, 0x5
    addi r12, r5, 0x6
    stb r0, 0x1(r4)
    addi r28, r5, 0x7
    li r5, 0x8
    lbz r0, 0x19(r31)
    lbz r6, 0x0(r8)
    add r0, r7, r0
    stb r6, 0x2(r4)
    lbz r7, 0x0(r8)
    lbz r6, 0x0(r9)
    add r0, r0, r7
    stb r6, 0x3(r4)
    lbz r7, 0x0(r9)
    lbz r6, 0x0(r10)
    add r0, r0, r7
    stb r6, 0x4(r4)
    lbz r7, 0x0(r10)
    lbz r6, 0x0(r11)
    add r0, r0, r7
    stb r6, 0x5(r4)
    lbz r7, 0x0(r11)
    lbz r6, 0x0(r12)
    add r0, r0, r7
    stb r6, 0x6(r4)
    lbz r7, 0x0(r12)
    lbz r6, 0x0(r28)
    add r0, r0, r7
    stb r6, 0x7(r4)
    lbz r6, 0x0(r28)
    add r0, r0, r6
    b L_80223BC4
    L_802239D8:
    subfic r4, r5, 0xc
    cmpwi r5, 0xc
    mtctr r4
    bge L_80223A0C
    L_802239E8:
    addi r7, r5, 0x18
    add r7, r31, r7
    lbz r4, 0x0(r7)
    addi r5, r5, 0x1
    stb r4, 0x0(r6)
    addi r6, r6, 0x1
    lbz r4, 0x0(r7)
    add r0, r0, r4
    bdnz L_802239E8
    L_80223A0C:
    add r3, r3, r29
    nor r0, r0, r0
    stb r0, 0x26(r3)
    li r3, 0x1
    bl __OSUnlockSramEx
    mr r3, r30
    b L_80223BD4
    L_80223A28:
    li r0, 0x1
    stw r0, 0x24(r31)
    bl __OSLockSramEx
    mulli r0, r29, 0xc
    addi r30, r3, 0x0
    add r5, r30, r0
    lbz r4, 0x0(r5)
    li r6, 0x8
    lbz r0, 0x1(r5)
    lbz r3, 0x2(r5)
    add r28, r4, r0
    lbz r0, 0x3(r5)
    add r28, r28, r3
    lbz r3, 0x4(r5)
    add r28, r28, r0
    lbz r0, 0x5(r5)
    add r28, r28, r3
    lbz r3, 0x6(r5)
    add r28, r28, r0
    lbz r0, 0x7(r5)
    add r28, r28, r3
    add r28, r28, r0
    b L_80223BCC
    L_80223A84:
    subfic r0, r6, 0xc
    cmpwi r6, 0xc
    mtctr r0
    bge L_80223AA4
    L_80223A94:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    add r28, r28, r0
    bdnz L_80223A94
    L_80223AA4:
    li r3, 0x0
    bl __OSUnlockSramEx
    add r3, r30, r29
    nor r0, r28, r28
    lbz r3, 0x26(r3)
    clrlwi r0, r0, 24
    cmplw r3, r0
    beq L_80223ACC
    li r30, -0x5
    b L_80223BA8
    L_80223ACC:
    lwz r0, 0x24(r31)
    cmpwi r0, 0x1
    bne L_80223B5C
    lwz r3, 0x108(r31)
    addis r0, r3, 0x8000
    cmplwi r0, 0x4
    bne L_80223B18
    bl __OSLockSramEx
    mulli r0, r29, 0xc
    lhzx r28, r3, r0
    li r3, 0x0
    bl __OSUnlockSramEx
    lhz r0, lbl_80375290(r0)
    cmplwi r0, 0xffff
    beq L_80223B10
    cmplw r28, r0
    beq L_80223B18
    L_80223B10:
    li r30, -0x2
    b L_80223BA8
    L_80223B18:
    li r0, 0x2
    stw r0, 0x24(r31)
    addi r3, r29, 0x0
    li r4, 0x1
    bl fn_8021FA44
    mr. r30, r3
    blt L_80223BA8
    lis r3, fn_8021F800@ha
    addi r4, r3, fn_8021F800@l
    addi r3, r29, 0x0
    bl fn_80241FE8
    mr r3, r29
    bl EXIUnlock
    lis r4, 0x1
    lwz r3, 0x80(r31)
    subi r4, r4, 0x6000
    bl DCInvalidateRange
    L_80223B5C:
    lwz r4, 0x24(r31)
    lis r3, fn_80223BF4@ha
    lwz r0, 0xc(r31)
    addi r7, r3, fn_80223BF4@l
    subi r3, r4, 0x2
    mullw r4, r0, r3
    lwz r5, 0x80(r31)
    slwi r0, r3, 13
    add r6, r5, r0
    addi r3, r29, 0x0
    li r5, 0x2000
    bl fn_80221E00
    mr. r28, r3
    bge L_80223BA0
    addi r3, r31, 0x0
    addi r4, r28, 0x0
    bl fn_8022092C
    L_80223BA0:
    mr r3, r28
    b L_80223BD4
    L_80223BA8:
    mr r3, r29
    bl EXIUnlock
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    bl fn_80223ECC
    mr r3, r30
    b L_80223BD4
    L_80223BC4:
    addi r6, r4, 0x8
    b L_802239D8
    L_80223BCC:
    addi r3, r5, 0x8
    b L_80223A84
    L_80223BD4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80223BF4(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r4, 0x0
    cmpwi r29, -0x3
    stw r28, 0x10(r1)
    addi r28, r3, 0x0
    mulli r5, r28, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    beq L_80223CD4
    bge L_80223C40
    cmpwi r29, -0x5
    beq L_80223CD4
    b L_80223CE0
    L_80223C40:
    cmpwi r29, 0x1
    beq L_80223C90
    bge L_80223CE0
    cmpwi r29, 0x0
    bge L_80223C58
    b L_80223CE0
    L_80223C58:
    lwz r3, 0x24(r31)
    addi r0, r3, 0x1
    cmpwi r0, 0x7
    stw r0, 0x24(r31)
    bge L_80223C80
    mr r3, r28
    bl fn_802237A0
    mr. r29, r3
    blt L_80223CE0
    b L_80223D0C
    L_80223C80:
    mr r3, r31
    bl fn_80222F14
    mr r29, r3
    b L_80223CE0
    L_80223C90:
    lis r3, fn_80223BF4@ha
    addi r0, r3, fn_80223BF4@l
    lis r3, fn_8021F9C0@ha
    stw r0, 0xdc(r31)
    addi r5, r3, fn_8021F9C0@l
    addi r3, r28, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    beq L_80223D0C
    li r0, 0x0
    stw r0, 0xdc(r31)
    mr r3, r28
    bl fn_802237A0
    mr. r29, r3
    blt L_80223CE0
    b L_80223D0C
    L_80223CD4:
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    bl fn_80223ECC
    L_80223CE0:
    lwz r30, 0xd0(r31)
    li r0, 0x0
    addi r3, r31, 0x0
    stw r0, 0xd0(r31)
    mr r4, r29
    bl fn_8022092C
    addi r12, r30, 0x0
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_80223D0C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80223D2C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r26, 0x18(r1)
    mr. r30, r3
    addi r26, r4, 0x0
    addi r27, r5, 0x0
    addi r29, r6, 0x0
    blt L_80223D58
    cmpwi r30, 0x2
    blt L_80223D60
    L_80223D58:
    li r3, -0x80
    b L_80223EB8
    L_80223D60:
    lis r3, 0x8000
    lbz r0, 0x30e3(r3)
    rlwinm. r0, r0, 0, 24, 24
    beq L_80223D78
    li r3, -0x3
    b L_80223EB8
    L_80223D78:
    mulli r4, r30, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r4
    bl OSDisableInterrupts
    lwz r0, 0x4(r31)
    addi r28, r3, 0x0
    cmpwi r0, -0x1
    bne L_80223DAC
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, -0x1
    b L_80223EB8
    L_80223DAC:
    lwz r0, 0x0(r31)
    cmpwi r0, 0x0
    bne L_80223DD8
    mr r3, r30
    bl fn_80242E64
    rlwinm. r0, r3, 0, 28, 28
    beq L_80223DD8
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, -0x2
    b L_80223EB8
    L_80223DD8:
    li r0, -0x1
    stw r0, 0x4(r31)
    cmplwi r29, 0x0
    stw r26, 0x80(r31)
    stw r27, 0xc4(r31)
    beq L_80223DF8
    mr r0, r29
    b L_80223E00
    L_80223DF8:
    lis r3, fn_8021F6F0@ha
    addi r0, r3, fn_8021F6F0@l
    L_80223E00:
    stw r0, 0xd0(r31)
    li r0, 0x0
    stw r0, 0xcc(r31)
    lwz r0, 0x0(r31)
    cmpwi r0, 0x0
    bne L_80223E48
    lis r3, fn_8021F728@ha
    addi r4, r3, fn_8021F728@l
    addi r3, r30, 0x0
    bl fn_8024230C
    cmpwi r3, 0x0
    bne L_80223E48
    li r0, -0x3
    stw r0, 0x4(r31)
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, -0x3
    b L_80223EB8
    L_80223E48:
    li r29, 0x0
    stw r29, 0x24(r31)
    li r0, 0x1
    addi r3, r30, 0x0
    stw r0, 0x0(r31)
    li r4, 0x0
    bl fn_80241FE8
    addi r3, r31, 0xe0
    bl fn_8020D2C8
    stw r29, 0x84(r31)
    mr r3, r28
    stw r29, 0x88(r31)
    bl OSRestoreInterrupts
    lis r3, fn_80223BF4@ha
    addi r0, r3, fn_80223BF4@l
    lis r3, fn_8021F9C0@ha
    stw r0, 0xdc(r31)
    addi r5, r3, fn_8021F9C0@l
    addi r3, r30, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80223EAC
    li r3, 0x0
    b L_80223EB8
    L_80223EAC:
    stw r29, 0xdc(r31)
    mr r3, r30
    bl fn_802237A0
    L_80223EB8:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80223ECC(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r4, 0x0
    stw r28, 0x10(r1)
    addi r28, r3, 0x0
    mulli r5, r28, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r31, r0, r5
    bl OSDisableInterrupts
    lwz r0, 0x0(r31)
    addi r30, r3, 0x0
    cmpwi r0, 0x0
    beq L_80223F40
    addi r3, r28, 0x0
    li r4, 0x0
    bl fn_80241FE8
    mr r3, r28
    bl fn_80242418
    addi r3, r31, 0xe0
    bl fn_8020D2C8
    li r0, 0x0
    stw r0, 0x0(r31)
    stw r29, 0x4(r31)
    stw r0, 0x24(r31)
    L_80223F40:
    mr r3, r30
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

asm void fn_80223F68(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r4, r1, 0xc
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    bl fn_80220874
    cmpwi r3, 0x0
    bge L_80223F98
    b L_80223FF8
    L_80223F98:
    mulli r4, r29, 0x110
    lis r3, lbl_803484A0@ha
    addi r0, r3, lbl_803484A0@l
    add r30, r0, r4
    bl OSDisableInterrupts
    lwz r0, 0x0(r30)
    addi r31, r3, 0x0
    cmpwi r0, 0x0
    beq L_80223FEC
    addi r3, r29, 0x0
    li r4, 0x0
    bl fn_80241FE8
    mr r3, r29
    bl fn_80242418
    addi r3, r30, 0xe0
    bl fn_8020D2C8
    li r3, 0x0
    stw r3, 0x0(r30)
    li r0, -0x3
    stw r0, 0x4(r30)
    stw r3, 0x24(r30)
    L_80223FEC:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80223FF8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80224014(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    lis r3, lbl_803484A0@ha
    stw r29, 0x14(r1)
    mulli r5, r30, 0x110
    stw r28, 0x10(r1)
    addi r0, r3, lbl_803484A0@l
    mr. r28, r4
    add r31, r0, r5
    blt L_8022410C
    lwz r3, 0x28(r31)
    addi r0, r3, 0x1
    stw r0, 0x28(r31)
    lwz r4, 0x28(r31)
    cmpwi r4, 0x5
    bge L_80224088
    lwz r0, 0xc(r31)
    lis r3, fn_80224014@ha
    addi r5, r3, fn_80224014@l
    mullw r4, r0, r4
    addi r3, r30, 0x0
    bl fn_80220678
    mr. r28, r3
    blt L_8022410C
    b L_80224138
    L_80224088:
    cmpwi r4, 0xa
    bge L_802240C8
    lwz r0, 0xc(r31)
    subi r6, r4, 0x5
    lis r3, fn_80224014@ha
    lwz r5, 0x80(r31)
    mullw r4, r0, r6
    slwi r0, r6, 13
    addi r7, r3, fn_80224014@l
    add r6, r5, r0
    addi r3, r30, 0x0
    li r5, 0x2000
    bl fn_80221F4C
    mr. r28, r3
    blt L_8022410C
    b L_80224138
    L_802240C8:
    lwz r3, 0x80(r31)
    li r5, 0x2000
    addi r0, r3, 0x2000
    stw r0, 0x84(r31)
    lwz r4, 0x80(r31)
    lwz r3, 0x84(r31)
    addi r4, r4, 0x4000
    bl memcpy
    lwz r3, 0x80(r31)
    li r5, 0x2000
    addi r0, r3, 0x6000
    stw r0, 0x88(r31)
    lwz r4, 0x80(r31)
    lwz r3, 0x88(r31)
    addis r4, r4, 0x1
    addi r4, r4, -0x8000
    bl memcpy
    L_8022410C:
    lwz r29, 0xd0(r31)
    li r0, 0x0
    addi r3, r31, 0x0
    stw r0, 0xd0(r31)
    mr r4, r28
    bl fn_8022092C
    addi r12, r29, 0x0
    mtlr r12
    addi r3, r30, 0x0
    addi r4, r28, 0x0
    blrl
    L_80224138:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80224158(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stmw r18, 0x20(r1)
    addi r20, r4, 0x0
    addi r22, r3, 0x0
    addi r19, r5, 0x0
    addi r4, r1, 0x18
    bl fn_80220874
    cmpwi r3, 0x0
    bge L_80224188
    b L_8022479C
    L_80224188:
    lwz r3, 0x18(r1)
    li r4, 0xff
    li r5, 0x2000
    lwz r27, 0x80(r3)
    mr r3, r27
    bl memset
    lis r3, 0xcc00
    lhz r18, 0x206e(r3)
    sth r20, 0x24(r27)
    bl __OSLockSram
    lwz r0, 0xc(r3)
    stw r0, 0x14(r27)
    lbz r0, 0x12(r3)
    li r3, 0x0
    stw r0, 0x18(r27)
    bl __OSUnlockSram
    bl OSGetTime
    addi r21, r4, 0x0
    addi r20, r3, 0x0
    addi r26, r21, 0x0
    addi r30, r20, 0x0
    bl __OSLockSramEx
    mulli r0, r22, 0xc
    add r25, r3, r0
    lis r3, 0x41c6
    addi r24, r25, 0x0
    addi r31, r3, 0x4e6d
    li r28, 0x0
    li r23, 0x4
    b L_80224570
    L_80224200:
    mullw r5, r30, r31
    mulhwu r3, r26, r31
    li r30, 0x0
    add r5, r5, r3
    mullw r3, r26, r30
    mullw r0, r26, r31
    li r29, 0x3039
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    lbz r0, 0x0(r24)
    mulhwu r5, r4, r31
    add r6, r6, r5
    addc r8, r4, r0
    extsh r7, r28
    mullw r5, r4, r30
    stbx r8, r27, r7
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    li r26, 0x7fff
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x1
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x2
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x3
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x4
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x5
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x6
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r0, r3, r30
    and r4, r4, r26
    mullw r5, r0, r31
    mulhwu r3, r4, r31
    add r5, r5, r3
    mullw r3, r4, r30
    mullw r0, r4, r31
    addc r4, r0, r29
    add r0, r5, r3
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r31
    mulhwu r5, r4, r31
    addi r9, r28, 0x7
    extsh r9, r9
    lbzx r0, r25, r9
    add r6, r6, r5
    mullw r5, r4, r30
    addc r7, r4, r0
    mullw r0, r4, r31
    stbx r7, r27, r9
    addc r4, r0, r29
    add r0, r6, r5
    adde r3, r0, r30
    li r5, 0x10
    bl fn_802358A0
    and r26, r4, r26
    and r30, r3, r30
    addi r24, r24, 0x8
    addi r28, r28, 0x8
    L_80224570:
    extsh r0, r28
    cmpw r0, r23
    blt L_80224200
    b L_80224794
    L_80224580:
    lis r3, 0x41c6
    addi r25, r3, 0x4e6d
    b L_80224608
    L_8022458C:
    mullw r5, r30, r25
    mulhwu r3, r26, r25
    li r24, 0x0
    add r5, r5, r3
    mullw r3, r26, r24
    mullw r0, r26, r25
    li r23, 0x3039
    addc r4, r0, r23
    add r0, r5, r3
    adde r3, r0, r24
    li r5, 0x10
    bl fn_802358A0
    mullw r6, r3, r25
    lbz r0, 0x0(r29)
    mulhwu r5, r4, r25
    add r6, r6, r5
    addc r8, r4, r0
    extsh r7, r28
    mullw r5, r4, r24
    stbx r8, r27, r7
    mullw r0, r4, r25
    addc r4, r0, r23
    add r0, r6, r5
    adde r3, r0, r24
    li r5, 0x10
    bl fn_802358A0
    li r0, 0x7fff
    and r26, r4, r0
    and r30, r3, r24
    addi r29, r29, 0x1
    addi r28, r28, 0x1
    L_80224608:
    extsh r0, r28
    cmpwi r0, 0xc
    blt L_8022458C
    li r3, 0x0
    bl __OSUnlockSramEx
    stw r18, 0x1c(r27)
    li r18, 0x0
    addi r3, r27, 0x0
    stw r21, 0x10(r27)
    addi r5, r27, 0x1fc
    addi r6, r27, 0x1fe
    stw r20, 0xc(r27)
    li r4, 0x1fc
    sth r18, 0x20(r27)
    lwz r7, 0x18(r1)
    lhz r0, 0x8(r7)
    sth r0, 0x22(r27)
    bl fn_8022261C
    b L_8022469C
    L_80224654:
    lwz r4, 0x18(r1)
    extsh r3, r18
    addi r0, r3, 0x1
    lwz r3, 0x80(r4)
    slwi r0, r0, 13
    li r4, 0xff
    add r20, r3, r0
    addi r3, r20, 0x0
    li r5, 0x2000
    bl memset
    addi r4, r20, 0x1fc0
    sth r18, 0x1ffa(r20)
    addi r3, r20, 0x0
    addi r5, r4, 0x3c
    addi r6, r4, 0x3e
    li r4, 0x1ffc
    bl fn_8022261C
    addi r18, r18, 0x1
    L_8022469C:
    extsh r0, r18
    cmpwi r0, 0x2
    blt L_80224654
    li r18, 0x0
    b L_8022470C
    L_802246B0:
    lwz r4, 0x18(r1)
    extsh r3, r18
    addi r0, r3, 0x3
    lwz r3, 0x80(r4)
    slwi r0, r0, 13
    li r4, 0x0
    add r20, r3, r0
    addi r3, r20, 0x0
    li r5, 0x2000
    bl memset
    sth r18, 0x4(r20)
    li r0, 0x4
    addi r5, r20, 0x0
    lwz r4, 0x18(r1)
    addi r3, r20, 0x4
    addi r6, r20, 0x2
    lhz r7, 0x10(r4)
    li r4, 0x1ffc
    subi r7, r7, 0x5
    sth r7, 0x6(r20)
    sth r0, 0x8(r20)
    bl fn_8022261C
    addi r18, r18, 0x1
    L_8022470C:
    extsh r0, r18
    cmpwi r0, 0x2
    blt L_802246B0
    cmplwi r19, 0x0
    beq L_80224728
    mr r0, r19
    b L_80224730
    L_80224728:
    lis r3, fn_8021F6F0@ha
    addi r0, r3, fn_8021F6F0@l
    L_80224730:
    lwz r5, 0x18(r1)
    lis r3, 0x1
    subi r4, r3, 0x6000
    stw r0, 0xd0(r5)
    lwz r3, 0x18(r1)
    lwz r3, 0x80(r3)
    bl fn_8020DC68
    lwz r4, 0x18(r1)
    li r0, 0x0
    lis r3, fn_80224014@ha
    stw r0, 0x28(r4)
    addi r5, r3, fn_80224014@l
    addi r3, r22, 0x0
    lwz r6, 0x18(r1)
    lwz r4, 0xc(r6)
    lwz r0, 0x28(r6)
    mullw r4, r4, r0
    bl fn_80220678
    mr. r18, r3
    bge L_8022478C
    lwz r3, 0x18(r1)
    mr r4, r18
    bl fn_8022092C
    L_8022478C:
    mr r3, r18
    b L_8022479C
    L_80224794:
    add r29, r25, r0
    b L_80224580
    L_8022479C:
    lmw r18, 0x20(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_802247B0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl fn_80220834
    addi r4, r3, 0x0
    addi r3, r30, 0x0
    addi r5, r31, 0x0
    bl fn_80224158
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

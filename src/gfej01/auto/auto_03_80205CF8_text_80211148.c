extern void fn_80211148(...);
extern void fn_8021114C(...);
extern void fn_80211180(...);
extern void fn_80211258(...);
extern void fn_80211370(...);
extern void fn_80211418(...);
extern void fn_8021149C(...);
extern void fn_8021155C(...);
extern void fn_8021164C(...);
extern void fn_8021173C(...);
extern void fn_802117E8(...);
extern void fn_8021188C(...);
extern void fn_80211B2C(...);
extern void fn_80211C3C(...);
extern void fn_80211E60(...);
extern void fn_80211F94(...);
extern void fn_802120D0(...);
extern void fn_802121E0(...);
extern void fn_8021228C(...);
extern void fn_80212294(...);
extern void fn_802122CC(...);
extern void fn_80212384(...);
extern void fn_802123E8(...);
extern void fn_80212418(...);
extern void fn_802124B0(...);
extern void fn_80212500(...);
extern void fn_8021251C(...);
extern void fn_80212688(...);
extern void fn_802127CC(...);
extern void fn_80212890(...);
extern void fn_802133E8(...);
extern void fn_80213458(...);
extern void fn_8021377C(...);
extern void fn_80213858(...);
extern void fn_802138BC(...);
extern void fn_802139A4(...);
extern void fn_80213A0C(...);
extern void fn_80213A14(...);
extern void fn_80213AE8(...);
extern void fn_80213BB0(...);
extern void fn_80213CC8(...);
extern void fn_80213D64(...);
extern void fn_80213E10(...);
extern void fn_80213E18(...);
extern void fn_80213EE8(...);
extern void fn_80213FB0(...);
extern void fn_80214074(...);
extern void fn_80214224(...);
extern void fn_802144A8(...);
extern void fn_802146E8(...);
extern void fn_8021496C(...);
extern void fn_802149F8(...);
extern void fn_80214F88(...);
extern void fn_80214FB0(...);
extern void fn_8021507C(...);
extern void fn_802151F8(...);
extern void fn_8021564C(...);
extern void fn_80215784(...);
extern void fn_80215924(...);
extern void fn_802159C0(...);
extern void fn_80215A6C(...);
extern void fn_80215BB0(...);
extern void fn_80216208(...);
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
extern void fn_801FF0C8(...);
extern void fn_801FFA68(...);
extern void fn_80201BF8(...);
extern void fn_802055A4(...);
extern void fn_80205690(...);
extern void fn_802106F4(...);
extern void fn_8021072C(...);
extern void fn_80210740(...);
extern void fn_80210804(...);
extern void fn_80227300(...);
extern void fn_80233560(...);
extern void fn_80233980(...);
extern void fn_80233B70(...);
extern void fn_80233BF0(...);
extern void fn_80233CA4(...);
extern void fn_80233DB0(...);
extern void fn_802347FC(...);
extern unsigned char lbl_8029BBB0;
extern unsigned char lbl_8029BBC0;
extern unsigned char lbl_8029BD20;
extern unsigned char lbl_8029BD40;
extern unsigned char lbl_80338120;
extern unsigned char lbl_803649E0;
extern unsigned char lbl_803649E8;
extern unsigned char lbl_803649F0;
extern unsigned char lbl_80366128;
extern unsigned char lbl_8036612A;
extern void memcpy(...);
extern void memset(...);

asm void fn_80211148(...) {
    nofralloc
    blr
}

asm void fn_8021114C(...) {
    nofralloc
    mflr r0
    mulli r4, r3, 0x110
    stw r0, 0x4(r1)
    lis r3, lbl_80338120@ha
    stwu r1, -0x8(r1)
    addi r0, r3, lbl_80338120@l
    add r3, r0, r4
    addi r3, r3, 0x8c
    bl fn_80205690
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80211180(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    mulli r4, r29, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r30, r0, r4
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_8021123C
    li r31, 0x0
    stw r31, 0x0(r30)
    addi r3, r29, 0x0
    li r4, 0x0
    bl fn_80233980
    addi r3, r30, 0xe0
    bl fn_801FF0C8
    lwz r0, 0xcc(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_802111F8
    stw r31, 0xcc(r30)
    mtlr r12
    addi r3, r29, 0x0
    li r4, -0x3
    blrl
    L_802111F8:
    lwz r0, 0x4(r30)
    cmpwi r0, -0x1
    beq L_8021120C
    li r0, -0x3
    stw r0, 0x4(r30)
    L_8021120C:
    lwz r12, 0xc4(r30)
    cmplwi r12, 0x0
    beq L_8021123C
    lwz r0, 0x24(r30)
    cmpwi r0, 0x7
    blt L_8021123C
    li r0, 0x0
    mtlr r12
    stw r0, 0xc4(r30)
    addi r3, r29, 0x0
    li r4, -0x3
    blrl
    L_8021123C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80211258(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    mulli r4, r31, 0x110
    stw r30, 0x20(r1)
    lis r3, lbl_80338120@ha
    stw r29, 0x1c(r1)
    addi r0, r3, lbl_80338120@l
    add r30, r0, r4
    addi r3, r30, 0xe0
    bl fn_801FF0C8
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_80211354
    addi r3, r31, 0x0
    li r4, 0x0
    li r5, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_802112B8
    li r29, -0x80
    b L_8021132C
    L_802112B8:
    addi r3, r31, 0x0
    addi r4, r1, 0x10
    bl fn_8021155C
    mr. r29, r3
    blt L_80211324
    mr r3, r31
    bl fn_8021173C
    mr. r29, r3
    blt L_80211324
    lbz r0, 0x10(r1)
    rlwinm. r0, r0, 0, 27, 28
    beq L_802112F0
    li r0, -0x5
    b L_802112F4
    L_802112F0:
    li r0, 0x0
    L_802112F4:
    mr r29, r0
    cmpwi r29, -0x5
    bne L_80211324
    lwz r3, 0xa8(r30)
    subic. r0, r3, 0x1
    stw r0, 0xa8(r30)
    ble L_80211324
    mr r3, r31
    bl fn_8021188C
    mr. r29, r3
    blt L_8021132C
    b L_80211354
    L_80211324:
    mr r3, r31
    bl EXIUnlock
    L_8021132C:
    lwz r0, 0xcc(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80211354
    li r0, 0x0
    mtlr r12
    stw r0, 0xcc(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_80211354:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80211370(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stmw r27, 0x14(r1)
    addi r27, r3, 0x0
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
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
    beq L_80211404
    li r30, 0x0
    cmpwi r31, 0x0
    stw r30, 0xc8(r29)
    bne L_802113E0
    mr r3, r27
    bl fn_80233B70
    cmpwi r3, 0x0
    beq L_802113E0
    li r30, 0x1
    L_802113E0:
    cmpwi r30, 0x0
    beq L_802113F0
    li r4, 0x0
    b L_802113F4
    L_802113F0:
    li r4, -0x3
    L_802113F4:
    addi r12, r28, 0x0
    mtlr r12
    addi r3, r27, 0x0
    blrl
    L_80211404:
    lmw r27, 0x14(r1)
    lwz r0, 0x2c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80211418(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r4, r30, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r3, r0, r4
    lwz r0, 0xdc(r3)
    cmplwi r0, 0x0
    mr r31, r0
    beq L_80211484
    li r0, 0x0
    stw r0, 0xdc(r3)
    mr r3, r30
    bl fn_80233B70
    cmpwi r3, 0x0
    beq L_80211470
    li r4, 0x1
    b L_80211474
    L_80211470:
    li r4, -0x3
    L_80211474:
    addi r12, r31, 0x0
    mtlr r12
    addi r3, r30, 0x0
    blrl
    L_80211484:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021149C(...) {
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
    bne L_802114D4
    li r3, -0x3
    b L_80211544
    L_802114D4:
    cmpwi r31, 0x0
    beq L_802114E4
    lis r0, 0x8101
    b L_802114E8
    L_802114E4:
    lis r0, 0x8100
    L_802114E8:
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
    beq L_80211540
    li r3, -0x3
    b L_80211544
    L_80211540:
    li r3, 0x0
    L_80211544:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_8021155C(...) {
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
    bne L_80211598
    li r3, -0x3
    b L_80211630
    L_80211598:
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
    beq L_8021162C
    li r3, -0x3
    b L_80211630
    L_8021162C:
    li r3, 0x0
    L_80211630:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021164C(...) {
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
    bne L_80211688
    li r3, -0x3
    b L_80211720
    L_80211688:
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
    beq L_8021171C
    li r3, -0x3
    b L_80211720
    L_8021171C:
    li r3, 0x0
    L_80211720:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021173C(...) {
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
    bne L_80211770
    li r3, -0x3
    b L_802117D0
    L_80211770:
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
    beq L_802117CC
    li r3, -0x3
    b L_802117D0
    L_802117CC:
    li r3, 0x0
    L_802117D0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802117E8(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80338120@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_80338120@l
    addi r0, r4, 0xe0
    stwu r1, -0x18(r1)
    cmplw r3, r0
    stw r31, 0x14(r1)
    li r31, 0x0
    stw r30, 0x10(r1)
    addi r30, r4, 0x0
    beq L_80211834
    addi r0, r4, 0x1f0
    cmplw r3, r0
    addi r4, r4, 0x110
    addi r30, r4, 0x0
    li r31, 0x1
    beq L_80211834
    li r31, 0x2
    L_80211834:
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_80211874
    addi r3, r31, 0x0
    li r4, 0x0
    bl fn_80233980
    lwz r0, 0xcc(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80211874
    li r0, 0x0
    mtlr r12
    stw r0, 0xcc(r30)
    addi r3, r31, 0x0
    li r4, -0x5
    blrl
    L_80211874:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021188C(...) {
    nofralloc
    mflr r0
    li r5, 0x4
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r4, r30, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r4
    addi r3, r30, 0x0
    li r4, 0x0
    bl EXISelect
    cmpwi r3, 0x0
    bne L_802118DC
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80211B14
    L_802118DC:
    addi r3, r31, 0xe0
    bl fn_801FF0C8
    lbz r0, 0x94(r31)
    cmpwi r0, 0xf3
    beq L_80211A20
    bge L_80211904
    cmpwi r0, 0xf1
    beq L_802119BC
    bge L_80211910
    b L_80211A20
    L_80211904:
    cmpwi r0, 0xf5
    bge L_80211A20
    b L_80211948
    L_80211910:
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, fn_802117E8@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x64
    addi r7, r3, fn_802117E8@l
    addi r3, r31, 0xe0
    li r5, 0x0
    bl OSSetAlarm
    b L_80211A20
    L_80211948:
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_802119BC
    lis r3, 0x8000
    lhz r4, 0x10(r31)
    lwz r0, 0xf8(r3)
    lis r3, fn_802117E8@ha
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
    addi r7, r3, fn_802117E8@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    b L_80211A20
    L_802119BC:
    lis r3, 0x8000
    lwz r4, 0xc(r31)
    lwz r0, 0xf8(r3)
    lis r3, fn_802117E8@ha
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
    addi r7, r3, fn_802117E8@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    L_80211A20:
    lwz r5, 0xa0(r31)
    addi r3, r30, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80233560
    cmpwi r3, 0x0
    bne L_80211A54
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80211B14
    L_80211A54:
    lbz r0, 0x94(r31)
    cmplwi r0, 0x52
    bne L_80211A98
    lwz r4, 0x80(r31)
    mr r3, r30
    lwz r5, 0x14(r31)
    li r6, 0x1
    addi r4, r4, 0x200
    bl fn_80233560
    cmpwi r3, 0x0
    bne L_80211A98
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80211B14
    L_80211A98:
    lwz r3, 0xa4(r31)
    addis r0, r3, 0x1
    cmplwi r0, 0xffff
    bne L_80211AC0
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, 0x0
    b L_80211B14
    L_80211AC0:
    lbz r0, 0x94(r31)
    cmplwi r0, 0x52
    bne L_80211AD4
    li r5, 0x200
    b L_80211AD8
    L_80211AD4:
    lhz r5, 0xa(r31)
    L_80211AD8:
    lis r3, fn_80211370@ha
    lwz r4, 0xb4(r31)
    addi r7, r3, fn_80211370@l
    lwz r6, 0xa4(r31)
    mr r3, r30
    bl EXIDma
    cmpwi r3, 0x0
    bne L_80211B10
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80211B14
    L_80211B10:
    li r3, 0x0
    L_80211B14:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80211B2C(...) {
    nofralloc
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r3, 0x0
    mulli r5, r31, 0x110
    stw r30, 0x10(r1)
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r30, r0, r5
    blt L_80211BA0
    lis r3, fn_80211B2C@ha
    addi r0, r3, fn_80211B2C@l
    lis r3, fn_80211418@ha
    stw r0, 0xdc(r30)
    addi r5, r3, fn_80211418@l
    addi r3, r31, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80211B8C
    li r4, 0x0
    b L_80211BA0
    L_80211B8C:
    li r0, 0x0
    stw r0, 0xdc(r30)
    mr r3, r31
    bl fn_8021188C
    mr r4, r3
    L_80211BA0:
    cmpwi r4, 0x0
    bge L_80211C24
    lbz r0, 0x94(r30)
    cmpwi r0, 0xf3
    beq L_80211C24
    bge L_80211BD0
    cmpwi r0, 0x52
    beq L_80211BDC
    blt L_80211C24
    cmpwi r0, 0xf1
    bge L_80211C04
    b L_80211C24
    L_80211BD0:
    cmpwi r0, 0xf5
    bge L_80211C24
    b L_80211C04
    L_80211BDC:
    lwz r0, 0xc8(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80211C24
    li r0, 0x0
    mtlr r12
    stw r0, 0xc8(r30)
    mr r3, r31
    blrl
    b L_80211C24
    L_80211C04:
    lwz r12, 0xcc(r30)
    cmplwi r12, 0x0
    beq L_80211C24
    li r0, 0x0
    mtlr r12
    stw r0, 0xcc(r30)
    mr r3, r31
    blrl
    L_80211C24:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80211C3C(...) {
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
    lis r4, lbl_80338120@ha
    addi r0, r4, lbl_80338120@l
    add r31, r0, r5
    lwz r0, 0x0(r31)
    addi r30, r3, 0x0
    cmpwi r0, 0x0
    bne L_80211C84
    li r29, -0x3
    b L_80211E40
    L_80211C84:
    cmplwi r28, 0x0
    beq L_80211C90
    stw r28, 0xc8(r31)
    L_80211C90:
    cmplwi r29, 0x0
    beq L_80211C9C
    stw r29, 0xcc(r31)
    L_80211C9C:
    lis r3, fn_80211B2C@ha
    addi r0, r3, fn_80211B2C@l
    lis r3, fn_80211418@ha
    stw r0, 0xdc(r31)
    addi r5, r3, fn_80211418@l
    addi r3, r27, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80211CCC
    li r29, -0x1
    b L_80211E40
    L_80211CCC:
    li r29, 0x0
    stw r29, 0xdc(r31)
    addi r3, r27, 0x0
    li r4, 0x0
    li r5, 0x4
    bl EXISelect
    cmpwi r3, 0x0
    bne L_80211CFC
    mr r3, r27
    bl EXIUnlock
    li r29, -0x3
    b L_80211E40
    L_80211CFC:
    addi r3, r31, 0xe0
    bl fn_801FF0C8
    lbz r0, 0x94(r31)
    cmpwi r0, 0xf3
    beq L_80211E3C
    bge L_80211D24
    cmpwi r0, 0xf1
    beq L_80211DD8
    bge L_80211D30
    b L_80211E3C
    L_80211D24:
    cmpwi r0, 0xf5
    bge L_80211E3C
    b L_80211D68
    L_80211D30:
    lis r3, 0x8000
    lwz r0, 0xf8(r3)
    lis r4, 0x1062
    lis r3, fn_802117E8@ha
    srwi r0, r0, 2
    addi r4, r4, 0x4dd3
    mulhwu r0, r4, r0
    srwi r0, r0, 6
    mulli r6, r0, 0x64
    addi r7, r3, fn_802117E8@l
    addi r3, r31, 0xe0
    li r5, 0x0
    bl OSSetAlarm
    b L_80211E3C
    L_80211D68:
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_80211DD8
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
    lis r3, fn_802117E8@ha
    addi r7, r3, fn_802117E8@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    b L_80211E3C
    L_80211DD8:
    lis r3, 0x8000
    lwz r4, 0xc(r31)
    lwz r0, 0xf8(r3)
    lis r3, fn_802117E8@ha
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
    addi r7, r3, fn_802117E8@l
    add r3, r8, r6
    add r4, r4, r0
    mullw r0, r9, r3
    mullw r6, r9, r5
    addi r3, r31, 0xe0
    add r5, r4, r0
    bl OSSetAlarm
    L_80211E3C:
    li r29, 0x0
    L_80211E40:
    mr r3, r30
    bl OSRestoreInterrupts
    mr r3, r29
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80211E60(...) {
    nofralloc
    mflr r0
    li r6, 0x5
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r5, r30, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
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
    bl fn_80211C3C
    cmpwi r3, -0x1
    bne L_80211EF0
    li r3, 0x0
    b L_80211F7C
    L_80211EF0:
    cmpwi r3, 0x0
    blt L_80211F7C
    lwz r5, 0xa0(r31)
    addi r3, r30, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80233560
    cmpwi r3, 0x0
    beq L_80211F58
    lwz r4, 0x80(r31)
    mr r3, r30
    lwz r5, 0x14(r31)
    li r6, 0x1
    addi r4, r4, 0x200
    bl fn_80233560
    cmpwi r3, 0x0
    beq L_80211F58
    lis r3, fn_80211370@ha
    lwz r4, 0xb4(r31)
    addi r7, r3, fn_80211370@l
    lwz r6, 0xa4(r31)
    addi r3, r30, 0x0
    li r5, 0x200
    bl EXIDma
    cmpwi r3, 0x0
    bne L_80211F78
    L_80211F58:
    li r0, 0x0
    stw r0, 0xc8(r31)
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_80211F7C
    L_80211F78:
    li r3, 0x0
    L_80211F7C:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80211F94(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    mulli r5, r30, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    li r0, 0xf2
    stb r0, 0x94(r31)
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_80211FE4
    lwz r0, 0xb0(r31)
    extrwi r0, r0, 7, 8
    ori r0, r0, 0x80
    stb r0, 0x95(r31)
    b L_80211FF0
    L_80211FE4:
    lwz r0, 0xb0(r31)
    extrwi r0, r0, 7, 8
    stb r0, 0x95(r31)
    L_80211FF0:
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
    bl fn_80211C3C
    cmpwi r3, -0x1
    bne L_8021204C
    li r3, 0x0
    b L_802120B8
    L_8021204C:
    cmpwi r3, 0x0
    blt L_802120B8
    lwz r5, 0xa0(r31)
    addi r3, r30, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80233560
    cmpwi r3, 0x0
    beq L_80212094
    lis r3, fn_80211370@ha
    lwz r4, 0xb4(r31)
    addi r7, r3, fn_80211370@l
    lhz r5, 0xa(r31)
    lwz r6, 0xa4(r31)
    mr r3, r30
    bl EXIDma
    cmpwi r3, 0x0
    bne L_802120B4
    L_80212094:
    li r0, 0x0
    stw r0, 0xcc(r31)
    mr r3, r30
    bl EXIDeselect
    mr r3, r30
    bl EXIUnlock
    li r3, -0x3
    b L_802120B8
    L_802120B4:
    li r3, 0x0
    L_802120B8:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802120D0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    stw r30, 0x20(r1)
    stw r29, 0x1c(r1)
    addi r29, r3, 0x0
    mulli r6, r29, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r6
    lhz r0, 0xa(r31)
    cmplwi r0, 0x80
    ble L_8021212C
    cmplwi r5, 0x0
    beq L_80212124
    addi r12, r5, 0x0
    mtlr r12
    addi r3, r29, 0x0
    li r4, 0x0
    blrl
    L_80212124:
    li r3, 0x0
    b L_802121C4
    L_8021212C:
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
    bl fn_80211C3C
    addi r30, r3, 0x0
    cmpwi r30, -0x1
    bne L_80212178
    li r30, 0x0
    b L_802121C0
    L_80212178:
    cmpwi r30, 0x0
    blt L_802121C0
    lwz r5, 0xa0(r31)
    addi r3, r29, 0x0
    addi r4, r31, 0x94
    li r6, 0x1
    bl fn_80233560
    cmpwi r3, 0x0
    bne L_802121AC
    li r0, 0x0
    stw r0, 0xcc(r31)
    li r30, -0x3
    b L_802121B0
    L_802121AC:
    li r30, 0x0
    L_802121B0:
    mr r3, r29
    bl EXIDeselect
    mr r3, r29
    bl EXIUnlock
    L_802121C0:
    mr r3, r30
    L_802121C4:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_802121E0(...) {
    nofralloc
    mflr r0
    lis r3, lbl_80338120@ha
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    addi r30, r3, lbl_80338120@l
    stw r29, 0xc(r1)
    lwz r0, 0x10c(r30)
    cmplwi r0, 0x0
    beq L_80212218
    lwz r0, 0x21c(r30)
    cmplwi r0, 0x0
    bne L_80212270
    L_80212218:
    bl fn_80201BF8
    sth r3, lbl_80366128(r0)
    lwz r3, lbl_803649E0(r0)
    bl OSRegisterVersion
    bl fn_80210740
    bl OSInitAlarm
    li r29, 0x0
    li r31, -0x3
    L_80212238:
    stw r31, 0x4(r30)
    addi r3, r30, 0x8c
    bl OSInitThreadQueue
    addi r3, r30, 0xe0
    bl OSCreateAlarm
    addi r29, r29, 0x1
    cmpwi r29, 0x2
    addi r30, r30, 0x110
    blt L_80212238
    lis r3, 0x8000
    bl fn_80212294
    lis r3, lbl_8029BBB0@ha
    addi r3, r3, lbl_8029BBB0@l
    bl OSRegisterResetFunction
    L_80212270:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_8021228C(...) {
    nofralloc
    lhz r3, lbl_80366128(r0)
    blr
}

asm void fn_80212294(...) {
    nofralloc
    cmplwi r3, 0x0
    lis r4, lbl_80338120@ha
    addi r4, r4, lbl_80338120@l
    beq L_802122AC
    mr r0, r3
    b L_802122B0
    L_802122AC:
    addi r0, r4, 0x220
    L_802122B0:
    cmplwi r3, 0x0
    stw r0, 0x10c(r4)
    beq L_802122C0
    b L_802122C4
    L_802122C0:
    addi r3, r4, 0x220
    L_802122C4:
    stw r3, 0x21c(r4)
    blr
}

asm void fn_802122CC(...) {
    nofralloc
    mflr r0
    mulli r6, r3, 0x110
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    lis r5, lbl_80338120@ha
    cmpwi r3, 0x0
    stw r31, 0x1c(r1)
    addi r0, r5, lbl_80338120@l
    stw r30, 0x18(r1)
    add r30, r0, r6
    stw r29, 0x14(r1)
    addi r29, r4, 0x0
    blt L_80212314
    cmpwi r3, 0x2
    bge L_80212314
    lwz r0, 0x10c(r30)
    cmplwi r0, 0x0
    bne L_8021231C
    L_80212314:
    li r3, -0x80
    b L_80212368
    L_8021231C:
    bl OSDisableInterrupts
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    bne L_80212334
    li r31, -0x3
    b L_80212360
    L_80212334:
    lwz r0, 0x4(r30)
    cmpwi r0, -0x1
    bne L_80212348
    li r31, -0x1
    b L_80212360
    L_80212348:
    li r0, -0x1
    stw r0, 0x4(r30)
    li r0, 0x0
    li r31, 0x0
    stw r0, 0xd0(r30)
    stw r30, 0x0(r29)
    L_80212360:
    bl OSRestoreInterrupts
    mr r3, r31
    L_80212368:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80212384(...) {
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
    beq L_802123B8
    stw r31, 0x4(r30)
    b L_802123C8
    L_802123B8:
    lwz r0, 0x4(r30)
    cmpwi r0, -0x1
    bne L_802123C8
    stw r31, 0x4(r30)
    L_802123C8:
    bl OSRestoreInterrupts
    mr r3, r31
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802123E8(...) {
    nofralloc
    cmpwi r3, 0x0
    blt L_802123F8
    cmpwi r3, 0x2
    blt L_80212400
    L_802123F8:
    li r3, -0x80
    blr
    L_80212400:
    mulli r4, r3, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r3, r0, r4
    lwz r3, 0x4(r3)
    blr
}

asm void fn_80212418(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r4
    bl OSDisableInterrupts
    mr r29, r3
    b L_8021245C
    L_80212454:
    addi r3, r31, 0x8c
    bl fn_802055A4
    L_8021245C:
    cmpwi r28, 0x0
    blt L_8021246C
    cmpwi r28, 0x2
    blt L_80212474
    L_8021246C:
    li r0, -0x80
    b L_80212478
    L_80212474:
    lwz r0, 0x4(r31)
    L_80212478:
    mr r30, r0
    cmpwi r30, -0x1
    beq L_80212454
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

asm void fn_802124B0(...) {
    nofralloc
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x8(r1)
    bne L_802124EC
    li r3, 0x0
    bl fn_802159C0
    cmpwi r3, -0x1
    beq L_802124E4
    li r3, 0x1
    bl fn_802159C0
    cmpwi r3, -0x1
    bne L_802124EC
    L_802124E4:
    li r3, 0x0
    b L_802124F0
    L_802124EC:
    li r3, 0x1
    L_802124F0:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80212500(...) {
    nofralloc
    lhz r0, lbl_8036612A(r0)
    cmplwi r0, 0x0
    beq L_80212514
    li r3, 0x1
    blr
    L_80212514:
    li r3, 0x0
    blr
}

asm void fn_8021251C(...) {
    nofralloc
    li r0, 0x8
    mtctr r0
    srwi r6, r3, 31
    li r9, 0x0
    li r10, 0x1
    li r7, 0x0
    li r8, 0x0
    li r5, 0x1
    L_8021253C:
    cmplwi r8, 0xf
    ble L_8021256C
    cmplwi r8, 0x1f
    bne L_80212554
    or r7, r7, r6
    b L_80212588
    L_80212554:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80212588
    L_8021256C:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80212588:
    addi r8, r8, 0x1
    cmplwi r8, 0xf
    ble L_802125BC
    cmplwi r8, 0x1f
    bne L_802125A4
    or r7, r7, r6
    b L_802125D8
    L_802125A4:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_802125D8
    L_802125BC:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_802125D8:
    addi r8, r8, 0x1
    cmplwi r8, 0xf
    ble L_8021260C
    cmplwi r8, 0x1f
    bne L_802125F4
    or r7, r7, r6
    b L_80212628
    L_802125F4:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80212628
    L_8021260C:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80212628:
    addi r8, r8, 0x1
    cmplwi r8, 0xf
    ble L_8021265C
    cmplwi r8, 0x1f
    bne L_80212644
    or r7, r7, r6
    b L_80212678
    L_80212644:
    slw r0, r5, r8
    and r0, r3, r0
    srw r0, r0, r10
    or r7, r7, r0
    addi r10, r10, 0x2
    b L_80212678
    L_8021265C:
    slw r4, r5, r8
    subfic r0, r8, 0x1f
    subf r0, r9, r0
    and r4, r3, r4
    slw r0, r4, r0
    or r7, r7, r0
    addi r9, r9, 0x1
    L_80212678:
    addi r8, r8, 0x1
    bdnz L_8021253C
    mr r3, r7
    blr
}

asm void fn_80212688(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x40(r1)
    stmw r26, 0x28(r1)
    addi r29, r3, 0x0
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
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
    bne L_802126DC
    li r3, -0x3
    b L_802127B8
    L_802126DC:
    clrrwi r26, r26, 12
    addi r3, r1, 0x1c
    li r4, 0x0
    li r5, 0x5
    bl memset
    li r0, 0x52
    cmpwi r27, 0x0
    stb r0, 0x1c(r1)
    bne L_80212724
    extrwi r0, r26, 2, 1
    stb r0, 0x1d(r1)
    extrwi r0, r26, 8, 3
    extrwi r3, r26, 2, 11
    stb r0, 0x1e(r1)
    extrwi r0, r26, 7, 13
    stb r3, 0x1f(r1)
    stb r0, 0x20(r1)
    b L_80212734
    L_80212724:
    srwi r0, r26, 24
    stb r0, 0x1d(r1)
    extrwi r0, r26, 8, 8
    stb r0, 0x1e(r1)
    L_80212734:
    addi r3, r29, 0x0
    addi r4, r1, 0x1c
    li r5, 0x5
    li r6, 0x1
    bl fn_80233560
    lwz r4, 0x80(r28)
    cntlzw r0, r3
    lwz r5, 0x14(r28)
    addi r3, r29, 0x0
    srwi r28, r0, 5
    addi r4, r4, 0x200
    li r6, 0x1
    bl fn_80233560
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    addi r5, r31, 0x0
    or r28, r28, r0
    li r6, 0x0
    bl fn_80233560
    cntlzw r0, r3
    srwi r0, r0, 5
    addi r3, r29, 0x0
    or r28, r28, r0
    bl EXIDeselect
    cntlzw r0, r3
    srwi r0, r0, 5
    or. r28, r28, r0
    beq L_802127B4
    li r3, -0x3
    b L_802127B8
    L_802127B4:
    li r3, 0x0
    L_802127B8:
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    addi r1, r1, 0x40
    mtlr r0
    blr
}

asm void fn_802127CC(...) {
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
    stw r3, lbl_803649E8(r0)
    lis r3, 0x41c6
    addi r31, r3, 0x4e6d
    lwz r0, lbl_803649E8(r0)
    mullw r3, r0, r31
    addi r0, r3, 0x3039
    stw r0, lbl_803649E8(r0)
    lwz r0, lbl_803649E8(r0)
    extrwi r3, r0, 5, 11
    addi r3, r3, 0x1
    b L_80212858
    L_8021281C:
    bl OSGetTick
    slw r0, r3, r30
    addi r30, r30, 0x1
    cmplwi r30, 0x10
    ble L_80212834
    li r30, 0x1
    L_80212834:
    stw r0, lbl_803649E8(r0)
    addi r29, r29, 0x1
    lwz r0, lbl_803649E8(r0)
    mullw r3, r0, r31
    addi r0, r3, 0x3039
    stw r0, lbl_803649E8(r0)
    lwz r0, lbl_803649E8(r0)
    extrwi r3, r0, 5, 11
    addi r3, r3, 0x1
    L_80212858:
    cmpwi r3, 0x4
    bge L_80212868
    cmplwi r29, 0xa
    blt L_8021281C
    L_80212868:
    cmpwi r3, 0x4
    bge L_80212874
    li r3, 0x4
    L_80212874:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80212890(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x120(r1)
    stmw r22, 0xf8(r1)
    addi r24, r3, 0x0
    lis r3, lbl_80338120@ha
    mulli r5, r24, 0x110
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    addi r23, r4, 0x0
    addi r30, r31, 0x30
    lwz r3, 0x80(r31)
    addi r0, r3, 0x2f
    clrrwi r28, r0, 5
    addi r29, r3, 0x0
    addi r22, r28, 0x20
    bl OSGetTick
    stw r3, lbl_803649E8(r0)
    lis r3, 0x41c6
    lis r5, 0x7fed
    lwz r4, lbl_803649E8(r0)
    addi r0, r3, 0x4e6d
    addi r25, r5, -0x8000
    mullw r3, r4, r0
    addi r0, r3, 0x3039
    stw r0, lbl_803649E8(r0)
    lwz r0, lbl_803649E8(r0)
    extrwi r0, r0, 15, 1
    or r25, r25, r0
    clrrwi r25, r25, 12
    bl fn_802127CC
    addi r26, r3, 0x0
    addi r6, r26, 0x0
    addi r3, r24, 0x0
    addi r4, r25, 0x0
    addi r5, r1, 0xa4
    li r7, 0x0
    bl fn_80212688
    cmpwi r3, 0x0
    bge L_80212938
    li r3, -0x3
    b L_802133D4
    L_80212938:
    slwi r3, r26, 3
    addi r4, r3, 0x1
    cmplwi r4, 0x0
    li r3, 0x0
    ble L_80212AB0
    cmplwi r4, 0x8
    subi r5, r4, 0x8
    ble L_80212A78
    addi r0, r5, 0x7
    srwi r0, r0, 3
    cmplwi r5, 0x0
    mtctr r0
    ble L_80212A78
    L_8021296C:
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
    bdnz L_8021296C
    L_80212A78:
    subf r0, r3, r4
    cmplw r3, r4
    mtctr r0
    bge L_80212AB0
    L_80212A88:
    srwi r0, r25, 7
    srwi r3, r25, 15
    xor r0, r25, r0
    srwi r4, r25, 23
    xor r0, r3, r0
    eqv r0, r4, r0
    srwi r3, r25, 1
    clrlslwi r0, r0, 31, 30
    or r25, r3, r0
    bdnz L_80212A88
    L_80212AB0:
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
    bl fn_8021251C
    stw r3, 0x2c(r31)
    bl fn_802127CC
    addi r27, r3, 0x0
    addi r6, r27, 0x14
    addi r3, r24, 0x0
    addi r5, r1, 0xa4
    li r4, 0x0
    li r7, 0x1
    bl fn_80212688
    cmpwi r3, 0x0
    bge L_80212B10
    li r3, -0x3
    b L_802133D4
    L_80212B10:
    li r3, 0x4
    lwz r7, 0x2c(r31)
    lwz r25, 0xa4(r1)
    mtctr r3
    lwz r26, 0xa8(r1)
    lwz r24, 0xac(r1)
    xor r25, r25, r7
    lwz r0, 0xb0(r1)
    lwz r5, 0xb4(r1)
    L_80212B34:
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
    bdnz L_80212B34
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
    L_80212C70:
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
    bdnz L_80212C70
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
    L_80212DAC:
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
    bdnz L_80212DAC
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
    L_80212EE8:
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
    bdnz L_80212EE8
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
    ble L_80213190
    cmplwi r4, 0x8
    subi r8, r4, 0x8
    ble L_80213158
    addi r7, r8, 0x7
    srwi r7, r7, 3
    cmplwi r8, 0x0
    mtctr r7
    ble L_80213158
    L_8021304C:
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
    bdnz L_8021304C
    L_80213158:
    subf r7, r3, r4
    cmplw r3, r4
    mtctr r7
    bge L_80213190
    L_80213168:
    slwi r3, r6, 7
    slwi r4, r6, 15
    xor r3, r6, r3
    slwi r7, r6, 23
    xor r3, r4, r3
    eqv r3, r7, r3
    slwi r4, r6, 1
    rlwinm r3, r3, 2, 30, 30
    or r6, r4, r3
    bdnz L_80213168
    L_80213190:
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
    L_802131C4:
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
    bdnz L_802131C4
    subfic r6, r3, 0x21
    cmplwi r3, 0x21
    mtctr r6
    bge L_80213308
    L_802132E0:
    slwi r3, r4, 7
    slwi r6, r4, 15
    xor r3, r4, r3
    slwi r7, r4, 23
    xor r3, r6, r3
    eqv r3, r7, r3
    slwi r4, r4, 1
    rlwinm r3, r3, 2, 30, 30
    or r4, r4, r3
    bdnz L_802132E0
    L_80213308:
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
    lis r3, lbl_8029BBC0@ha
    stw r0, 0x4(r30)
    addi r3, r3, lbl_8029BBC0@l
    addis r0, r3, 0x8000
    stw r0, 0xc(r30)
    li r0, 0x160
    lis r4, fn_802133E8@ha
    stw r0, 0x10(r30)
    lis r3, fn_80213458@ha
    li r5, 0x10
    stw r27, 0x14(r30)
    addi r4, r4, fn_802133E8@l
    addi r0, r3, fn_80213458@l
    sth r5, 0x24(r30)
    mr r3, r30
    stw r4, 0x28(r30)
    stw r27, 0x2c(r30)
    stw r0, 0x30(r30)
    stw r27, 0x34(r30)
    bl fn_80210804
    stw r25, 0x0(r23)
    li r3, 0x0
    stw r26, 0x4(r23)
    stw r24, 0x8(r23)
    L_802133D4:
    lmw r22, 0xf8(r1)
    lwz r0, 0x124(r1)
    addi r1, r1, 0x120
    mtlr r0
    blr
}

asm void fn_802133E8(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80338120@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_80338120@l
    addi r0, r4, 0x30
    stwu r1, -0x18(r1)
    cmplw r0, r3
    stw r31, 0x14(r1)
    beq L_80213418
    addi r0, r4, 0x140
    cmplw r0, r3
    addi r4, r4, 0x110
    L_80213418:
    lwz r31, 0x80(r4)
    lis r3, 0xff00
    bl fn_8021072C
    L_80213424:
    bl fn_802106F4
    cmplwi r3, 0x0
    bne L_80213424
    mr r3, r31
    bl fn_8021072C
    L_80213438:
    bl fn_802106F4
    cmplwi r3, 0x0
    bne L_80213438
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80213458(...) {
    nofralloc
    mflr r0
    lis r4, lbl_80338120@ha
    stw r0, 0x4(r1)
    addi r4, r4, lbl_80338120@l
    addi r0, r4, 0x30
    stwu r1, -0x88(r1)
    cmplw r0, r3
    stw r31, 0x84(r1)
    li r31, 0x0
    stw r30, 0x80(r1)
    stw r29, 0x7c(r1)
    addi r29, r4, 0x0
    stw r28, 0x78(r1)
    beq L_802134AC
    addi r0, r4, 0x140
    cmplw r0, r3
    addi r4, r4, 0x110
    addi r29, r4, 0x0
    li r31, 0x1
    beq L_802134AC
    li r31, 0x2
    L_802134AC:
    lwz r3, 0x80(r29)
    addi r0, r3, 0x2f
    clrrwi r3, r0, 5
    lwz r30, 0x20(r3)
    bl fn_802127CC
    lwz r0, 0x2c(r29)
    addi r28, r3, 0x0
    addi r6, r28, 0x0
    xor r0, r30, r0
    clrrwi r4, r0, 16
    addi r3, r31, 0x0
    addi r5, r1, 0x34
    li r7, 0x1
    bl fn_80212688
    cmpwi r3, 0x0
    bge L_80213504
    mr r3, r31
    bl EXIUnlock
    addi r3, r31, 0x0
    li r4, -0x3
    bl fn_8021564C
    b L_8021375C
    L_80213504:
    lwz r4, 0x14(r29)
    li r3, 0x0
    lwz r0, 0x2c(r29)
    add r4, r28, r4
    addi r4, r4, 0x4
    slwi r4, r4, 3
    addi r4, r4, 0x1
    cmplwi r4, 0x0
    ble L_8021368C
    cmplwi r4, 0x8
    subi r6, r4, 0x8
    ble L_80213654
    addi r5, r6, 0x7
    srwi r5, r5, 3
    cmplwi r6, 0x0
    mtctr r5
    ble L_80213654
    L_80213548:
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
    bdnz L_80213548
    L_80213654:
    subf r5, r3, r4
    cmplw r3, r4
    mtctr r5
    bge L_8021368C
    L_80213664:
    slwi r3, r0, 7
    slwi r4, r0, 15
    xor r3, r0, r3
    slwi r5, r0, 23
    xor r3, r4, r3
    eqv r3, r5, r3
    slwi r4, r0, 1
    rlwinm r0, r3, 2, 30, 30
    or r0, r4, r0
    bdnz L_80213664
    L_8021368C:
    slwi r3, r0, 7
    slwi r4, r0, 15
    xor r3, r0, r3
    slwi r5, r0, 23
    xor r3, r4, r3
    eqv r3, r5, r3
    srwi r3, r3, 31
    or r0, r0, r3
    stw r0, 0x2c(r29)
    bl fn_802127CC
    lwz r0, 0x2c(r29)
    slwi r4, r30, 16
    addi r6, r3, 0x0
    xor r0, r4, r0
    clrrwi r4, r0, 16
    addi r3, r31, 0x0
    addi r5, r1, 0x34
    li r7, 0x1
    bl fn_80212688
    cmpwi r3, 0x0
    bge L_802136F8
    mr r3, r31
    bl EXIUnlock
    addi r3, r31, 0x0
    li r4, -0x3
    bl fn_8021564C
    b L_8021375C
    L_802136F8:
    addi r3, r31, 0x0
    addi r4, r1, 0x30
    bl fn_8021155C
    addi r28, r3, 0x0
    addi r3, r31, 0x0
    bl fn_80233B70
    cmpwi r3, 0x0
    bne L_80213730
    mr r3, r31
    bl EXIUnlock
    addi r3, r31, 0x0
    li r4, -0x3
    bl fn_8021564C
    b L_8021375C
    L_80213730:
    cmpwi r28, 0x0
    bne L_80213750
    lbz r0, 0x30(r1)
    rlwinm. r0, r0, 0, 25, 25
    bne L_80213750
    mr r3, r31
    bl EXIUnlock
    li r28, -0x5
    L_80213750:
    addi r3, r31, 0x0
    addi r4, r28, 0x0
    bl fn_8021564C
    L_8021375C:
    lwz r0, 0x8c(r1)
    lwz r31, 0x84(r1)
    lwz r30, 0x80(r1)
    lwz r29, 0x7c(r1)
    lwz r28, 0x78(r1)
    addi r1, r1, 0x88
    mtlr r0
    blr
}

asm void fn_8021377C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80338120@ha
    stw r30, 0x18(r1)
    mulli r5, r31, 0x110
    stw r29, 0x14(r1)
    addi r0, r3, lbl_80338120@l
    mr. r29, r4
    add r30, r0, r5
    blt L_802137FC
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
    ble L_802137FC
    lis r3, fn_8021377C@ha
    addi r4, r3, fn_8021377C@l
    addi r3, r31, 0x0
    bl fn_80211E60
    mr. r29, r3
    bge L_8021383C
    L_802137FC:
    lwz r0, 0xd0(r30)
    cmplwi r0, 0x0
    bne L_80213814
    addi r3, r30, 0x0
    addi r4, r29, 0x0
    bl fn_80212384
    L_80213814:
    lwz r0, 0xd4(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_8021383C
    li r0, 0x0
    mtlr r12
    stw r0, 0xd4(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_8021383C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80213858(...) {
    nofralloc
    mflr r0
    mulli r9, r3, 0x110
    stw r0, 0x4(r1)
    lis r8, lbl_80338120@ha
    stwu r1, -0x8(r1)
    addi r0, r8, lbl_80338120@l
    add r8, r0, r9
    lwz r0, 0x0(r8)
    cmpwi r0, 0x0
    bne L_80213888
    li r3, -0x3
    b L_802138AC
    L_80213888:
    stw r7, 0xd4(r8)
    srwi r0, r5, 9
    lis r5, fn_8021377C@ha
    stw r0, 0xac(r8)
    addi r0, r5, fn_8021377C@l
    stw r4, 0xb0(r8)
    mr r4, r0
    stw r6, 0xb4(r8)
    bl fn_80211E60
    L_802138AC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_802138BC(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    blt L_80213948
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
    ble L_80213948
    lis r3, fn_802138BC@ha
    addi r4, r3, fn_802138BC@l
    addi r3, r29, 0x0
    bl fn_80211F94
    mr. r30, r3
    bge L_80213988
    L_80213948:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_80213960
    addi r3, r31, 0x0
    addi r4, r30, 0x0
    bl fn_80212384
    L_80213960:
    lwz r0, 0xd4(r31)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80213988
    li r0, 0x0
    mtlr r12
    stw r0, 0xd4(r31)
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    blrl
    L_80213988:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_802139A4(...) {
    nofralloc
    mflr r0
    mulli r9, r3, 0x110
    stw r0, 0x4(r1)
    lis r8, lbl_80338120@ha
    stwu r1, -0x8(r1)
    addi r0, r8, lbl_80338120@l
    add r8, r0, r9
    lwz r0, 0x0(r8)
    cmpwi r0, 0x0
    bne L_802139D4
    li r3, -0x3
    b L_802139FC
    L_802139D4:
    stw r7, 0xd4(r8)
    lis r7, fn_802138BC@ha
    addi r0, r7, fn_802138BC@l
    lhz r7, 0xa(r8)
    divw r5, r5, r7
    stw r5, 0xac(r8)
    stw r4, 0xb0(r8)
    mr r4, r0
    stw r6, 0xb4(r8)
    bl fn_80211F94
    L_802139FC:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80213A0C(...) {
    nofralloc
    lwz r3, 0x88(r3)
    blr
}

asm void fn_80213A14(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    blt L_80213A8C
    lwz r3, 0x80(r31)
    lwz r0, 0x88(r31)
    addi r4, r3, 0x6000
    cmplw r0, r4
    addis r5, r3, 0x1
    addi r5, r5, -0x8000
    bne L_80213A78
    stw r5, 0x88(r31)
    addi r3, r5, 0x0
    li r5, 0x2000
    bl memcpy
    b L_80213A8C
    L_80213A78:
    stw r4, 0x88(r31)
    addi r3, r4, 0x0
    addi r4, r5, 0x0
    li r5, 0x2000
    bl memcpy
    L_80213A8C:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_80213AA4
    addi r3, r31, 0x0
    addi r4, r30, 0x0
    bl fn_80212384
    L_80213AA4:
    lwz r0, 0xd8(r31)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80213ACC
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r31)
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    blrl
    L_80213ACC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80213AE8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80338120@ha
    stw r30, 0x20(r1)
    mulli r5, r31, 0x110
    stw r29, 0x1c(r1)
    addi r0, r3, lbl_80338120@l
    mr. r29, r4
    add r30, r0, r5
    blt L_80213B54
    lwz r5, 0x88(r30)
    lis r3, fn_80213A14@ha
    lwz r0, 0x80(r30)
    addi r7, r3, fn_80213A14@l
    lwz r3, 0xc(r30)
    subf r0, r0, r5
    srwi r0, r0, 13
    mullw r4, r3, r0
    addi r6, r5, 0x0
    addi r3, r31, 0x0
    li r5, 0x2000
    bl fn_802139A4
    mr. r29, r3
    bge L_80213B94
    L_80213B54:
    lwz r0, 0xd0(r30)
    cmplwi r0, 0x0
    bne L_80213B6C
    addi r3, r30, 0x0
    addi r4, r29, 0x0
    bl fn_80212384
    L_80213B6C:
    lwz r0, 0xd8(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80213B94
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_80213B94:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80213BB0(...) {
    nofralloc
    mflr r0
    mulli r7, r3, 0x110
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    lis r6, lbl_80338120@ha
    addi r0, r6, lbl_80338120@l
    stw r31, 0x1c(r1)
    add r9, r0, r7
    stw r30, 0x18(r1)
    lwz r0, 0x0(r9)
    cmpwi r0, 0x0
    bne L_80213BE8
    li r3, -0x3
    b L_80213CB0
    L_80213BE8:
    lwz r8, 0x88(r9)
    lhz r0, 0x6(r8)
    cmplw r0, r4
    bge L_80213C00
    li r3, -0x9
    b L_80213CB0
    L_80213C00:
    subf r0, r4, r0
    sth r0, 0x6(r8)
    lis r6, 0x1
    subi r12, r6, 0x1
    lhz r11, 0x8(r8)
    addi r0, r12, 0x0
    li r30, 0x0
    b L_80213C98
    L_80213C20:
    lhz r10, 0x10(r9)
    addi r30, r30, 0x1
    clrlwi r6, r30, 16
    subi r7, r10, 0x5
    cmpw r7, r6
    bge L_80213C40
    li r3, -0x6
    b L_80213CB0
    L_80213C40:
    addi r11, r11, 0x1
    clrlwi r6, r11, 16
    cmplwi r6, 0x5
    blt L_80213C58
    cmplw r6, r10
    blt L_80213C5C
    L_80213C58:
    li r11, 0x5
    L_80213C5C:
    clrlslwi r6, r11, 16, 1
    add r7, r8, r6
    lhz r6, 0x0(r7)
    cmplwi r6, 0x0
    bne L_80213C98
    clrlwi r6, r12, 16
    cmplwi r6, 0xffff
    bne L_80213C84
    mr r12, r11
    b L_80213C8C
    L_80213C84:
    clrlslwi r6, r31, 16, 1
    sthx r11, r8, r6
    L_80213C8C:
    sth r0, 0x0(r7)
    addi r31, r11, 0x0
    subi r4, r4, 0x1
    L_80213C98:
    cmplwi r4, 0x0
    bne L_80213C20
    sth r11, 0x8(r8)
    mr r4, r8
    sth r12, 0xbe(r9)
    bl fn_80213D64
    L_80213CB0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80213CC8(...) {
    nofralloc
    mflr r0
    mulli r7, r3, 0x110
    stw r0, 0x4(r1)
    lis r6, lbl_80338120@ha
    stwu r1, -0x8(r1)
    addi r0, r6, lbl_80338120@l
    add r9, r0, r7
    lwz r0, 0x0(r9)
    cmpwi r0, 0x0
    bne L_80213CF8
    li r3, -0x3
    b L_80213D54
    L_80213CF8:
    lwz r8, 0x88(r9)
    li r7, 0x0
    b L_80213D40
    L_80213D04:
    clrlwi r4, r4, 16
    cmplwi r4, 0x5
    blt L_80213D1C
    lhz r0, 0x10(r9)
    cmplw r4, r0
    blt L_80213D24
    L_80213D1C:
    li r3, -0x6
    b L_80213D54
    L_80213D24:
    slwi r0, r4, 1
    add r6, r8, r0
    lhz r4, 0x0(r6)
    sth r7, 0x0(r6)
    lhz r6, 0x6(r8)
    addi r0, r6, 0x1
    sth r0, 0x6(r8)
    L_80213D40:
    clrlwi r0, r4, 16
    cmplwi r0, 0xffff
    bne L_80213D04
    mr r4, r8
    bl fn_80213D64
    L_80213D54:
    lwz r0, 0xc(r1)
    addi r1, r1, 0x8
    mtlr r0
    blr
}

asm void fn_80213D64(...) {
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
    lis r3, lbl_80338120@ha
    sth r0, 0x4(r29)
    addi r0, r3, lbl_80338120@l
    add r31, r0, r4
    addi r3, r29, 0x4
    li r4, 0x1ffc
    bl fn_80214074
    addi r3, r29, 0x0
    li r4, 0x2000
    bl fn_801FFA68
    stw r30, 0xd8(r31)
    lis r3, fn_80213AE8@ha
    addi r5, r3, fn_80213AE8@l
    lwz r0, 0x80(r31)
    mr r3, r28
    lwz r4, 0xc(r31)
    subf r0, r0, r29
    srwi r0, r0, 13
    mullw r4, r4, r0
    bl fn_802120D0
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80213E10(...) {
    nofralloc
    lwz r3, 0x84(r3)
    blr
}

asm void fn_80213E18(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    blt L_80213E8C
    lwz r3, 0x80(r31)
    lwz r0, 0x84(r31)
    addi r4, r3, 0x2000
    cmplw r0, r4
    addi r0, r3, 0x4000
    bne L_80213E78
    stw r0, 0x84(r31)
    mr r3, r0
    li r5, 0x2000
    bl memcpy
    b L_80213E8C
    L_80213E78:
    stw r4, 0x84(r31)
    addi r3, r4, 0x0
    mr r4, r0
    li r5, 0x2000
    bl memcpy
    L_80213E8C:
    lwz r0, 0xd0(r31)
    cmplwi r0, 0x0
    bne L_80213EA4
    addi r3, r31, 0x0
    addi r4, r30, 0x0
    bl fn_80212384
    L_80213EA4:
    lwz r0, 0xd8(r31)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80213ECC
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r31)
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    blrl
    L_80213ECC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80213EE8(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x28(r1)
    stw r31, 0x24(r1)
    addi r31, r3, 0x0
    lis r3, lbl_80338120@ha
    stw r30, 0x20(r1)
    mulli r5, r31, 0x110
    stw r29, 0x1c(r1)
    addi r0, r3, lbl_80338120@l
    mr. r29, r4
    add r30, r0, r5
    blt L_80213F54
    lwz r5, 0x84(r30)
    lis r3, fn_80213E18@ha
    lwz r0, 0x80(r30)
    addi r7, r3, fn_80213E18@l
    lwz r3, 0xc(r30)
    subf r0, r0, r5
    srwi r0, r0, 13
    mullw r4, r3, r0
    addi r6, r5, 0x0
    addi r3, r31, 0x0
    li r5, 0x2000
    bl fn_802139A4
    mr. r29, r3
    bge L_80213F94
    L_80213F54:
    lwz r0, 0xd0(r30)
    cmplwi r0, 0x0
    bne L_80213F6C
    addi r3, r30, 0x0
    addi r4, r29, 0x0
    bl fn_80212384
    L_80213F6C:
    lwz r0, 0xd8(r30)
    cmplwi r0, 0x0
    mr r12, r0
    beq L_80213F94
    li r0, 0x0
    mtlr r12
    stw r0, 0xd8(r30)
    addi r3, r31, 0x0
    addi r4, r29, 0x0
    blrl
    L_80213F94:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80213FB0(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r30, r0, r5
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    bne L_80213FF8
    li r3, -0x3
    b L_80214054
    L_80213FF8:
    lwz r31, 0x84(r30)
    li r4, 0x1ffc
    lha r5, 0x1ffa(r31)
    addi r6, r31, 0x1fc0
    addi r3, r31, 0x0
    addi r0, r5, 0x1
    sth r0, 0x1ffa(r31)
    addi r5, r6, 0x3c
    addi r6, r6, 0x3e
    bl fn_80214074
    addi r3, r31, 0x0
    li r4, 0x2000
    bl fn_801FFA68
    stw r29, 0xd8(r30)
    lis r3, fn_80213EE8@ha
    addi r5, r3, fn_80213EE8@l
    lwz r0, 0x80(r30)
    mr r3, r28
    lwz r4, 0xc(r30)
    subf r0, r0, r31
    srwi r0, r0, 13
    mullw r4, r4, r0
    bl fn_802120D0
    L_80214054:
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    lwz r28, 0x18(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_80214074(...) {
    nofralloc
    li r0, 0x0
    srawi r4, r4, 1
    sth r0, 0x0(r6)
    addze. r4, r4
    sth r0, 0x0(r5)
    ble L_802141F8
    srwi. r0, r4, 3
    mtctr r0
    beq L_802141C8
    L_80214098:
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
    bdnz L_80214098
    andi. r4, r4, 0x7
    beq L_802141F8
    L_802141C8:
    mtctr r4
    L_802141CC:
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
    bdnz L_802141CC
    L_802141F8:
    lhz r0, 0x0(r5)
    cmplwi r0, 0xffff
    bne L_8021420C
    li r0, 0x0
    sth r0, 0x0(r5)
    L_8021420C:
    lhz r0, 0x0(r6)
    cmplwi r0, 0xffff
    bnelr
    li r0, 0x0
    sth r0, 0x0(r6)
    blr
}

asm void fn_80214224(...) {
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
    bne L_8021425C
    lhz r3, 0x22(r27)
    lhz r0, 0x8(r26)
    cmplw r3, r0
    beq L_80214264
    L_8021425C:
    li r3, -0x6
    b L_80214494
    L_80214264:
    li r0, 0x1fc
    srawi r0, r0, 1
    addze. r0, r0
    addi r4, r27, 0x0
    li r7, 0x0
    mr r3, r0
    li r6, 0x0
    ble L_8021433C
    srwi. r0, r3, 3
    mtctr r0
    beq L_80214320
    L_80214290:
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
    bdnz L_80214290
    andi. r3, r3, 0x7
    beq L_8021433C
    L_80214320:
    mtctr r3
    L_80214324:
    lhz r5, 0x0(r4)
    addi r4, r4, 0x2
    nor r0, r5, r5
    add r6, r6, r5
    add r7, r7, r0
    bdnz L_80214324
    L_8021433C:
    clrlwi r0, r6, 16
    cmplwi r0, 0xffff
    bne L_8021434C
    li r6, 0x0
    L_8021434C:
    clrlwi r0, r7, 16
    cmplwi r0, 0xffff
    bne L_8021435C
    li r7, 0x0
    L_8021435C:
    lhz r3, 0x1fc(r27)
    clrlwi r0, r6, 16
    cmplw r3, r0
    bne L_8021437C
    lhz r3, 0x1fe(r27)
    clrlwi r0, r7, 16
    cmplw r3, r0
    beq L_80214384
    L_8021437C:
    li r3, -0x6
    b L_80214494
    L_80214384:
    lwz r31, 0xc(r27)
    lwz r28, 0x10(r27)
    bl __OSLockSramEx
    lis r4, lbl_80338120@ha
    addi r0, r4, lbl_80338120@l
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
    L_802143CC:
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
    bl fn_80227300
    lbz r0, 0x0(r29)
    lbz r6, 0x0(r25)
    addc r0, r4, r0
    clrlwi r0, r0, 24
    cmplw r6, r0
    beq L_80214424
    li r3, 0x0
    bl __OSUnlockSramEx
    li r3, -0x6
    b L_80214494
    L_80214424:
    mullw r5, r3, r30
    mulhwu r3, r4, r30
    add r5, r5, r3
    mullw r3, r4, r31
    mullw r0, r4, r30
    addc r4, r0, r28
    add r0, r5, r3
    adde r3, r0, r31
    li r5, 0x10
    bl fn_80227300
    addi r26, r26, 0x1
    cmpwi r26, 0xc
    li r0, 0x7fff
    and r28, r4, r0
    and r31, r3, r31
    addi r29, r29, 0x1
    addi r25, r25, 0x1
    blt L_802143CC
    li r3, 0x0
    bl __OSUnlockSramEx
    bl fn_8021228C
    lhz r0, 0x24(r27)
    clrlwi r3, r3, 16
    cmplw r0, r3
    beq L_80214490
    li r3, -0xd
    b L_80214494
    L_80214490:
    li r3, 0x0
    L_80214494:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802144A8(...) {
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
    L_802144D8:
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
    ble L_802145CC
    srwi. r0, r6, 3
    mtctr r0
    beq L_802145B0
    L_80214520:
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
    bdnz L_80214520
    andi. r6, r6, 0x7
    beq L_802145CC
    L_802145B0:
    mtctr r6
    L_802145B4:
    lhz r9, 0x0(r5)
    addi r5, r5, 0x2
    nor r0, r9, r9
    add r10, r10, r9
    add r11, r11, r0
    bdnz L_802145B4
    L_802145CC:
    clrlwi r0, r10, 16
    cmplwi r0, 0xffff
    bne L_802145DC
    li r10, 0x0
    L_802145DC:
    clrlwi r0, r11, 16
    cmplwi r0, 0xffff
    bne L_802145EC
    li r11, 0x0
    L_802145EC:
    lwz r6, 0x0(r8)
    clrlwi r5, r10, 16
    lhz r0, 0x3c(r6)
    cmplw r5, r0
    bne L_80214610
    lhz r0, 0x3e(r6)
    clrlwi r5, r11, 16
    cmplw r5, r0
    beq L_80214620
    L_80214610:
    li r0, 0x0
    stw r0, 0x84(r3)
    addi r30, r4, 0x0
    addi r31, r31, 0x1
    L_80214620:
    addi r4, r4, 0x1
    cmpwi r4, 0x2
    addi r7, r7, 0x4
    addi r8, r8, 0x4
    blt L_802144D8
    cmpwi r31, 0x0
    bne L_802146BC
    lwz r4, 0x84(r3)
    cmplwi r4, 0x0
    bne L_802146A0
    lwz r5, 0x18(r1)
    lwz r4, 0x14(r1)
    lha r5, 0x3a(r5)
    lha r0, 0x3a(r4)
    subf. r0, r5, r0
    bge L_80214668
    li r30, 0x0
    b L_8021466C
    L_80214668:
    li r30, 0x1
    L_8021466C:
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
    b L_802146BC
    L_802146A0:
    lwz r0, 0x1c(r1)
    cmplw r4, r0
    bne L_802146B4
    li r0, 0x0
    b L_802146B8
    L_802146B4:
    li r0, 0x1
    L_802146B8:
    mr r30, r0
    L_802146BC:
    cmplwi r29, 0x0
    beq L_802146C8
    stw r30, 0x0(r29)
    L_802146C8:
    mr r3, r31
    lwz r0, 0x3c(r1)
    lwz r31, 0x34(r1)
    lwz r30, 0x30(r1)
    lwz r29, 0x2c(r1)
    addi r1, r1, 0x38
    mtlr r0
    blr
}

asm void fn_802146E8(...) {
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
    L_80214714:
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
    ble L_802147FC
    srwi. r0, r8, 3
    mtctr r0
    beq L_802147E0
    L_80214750:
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
    bdnz L_80214750
    andi. r8, r8, 0x7
    beq L_802147FC
    L_802147E0:
    mtctr r8
    L_802147E4:
    lhz r9, 0x0(r6)
    addi r6, r6, 0x2
    nor r0, r9, r9
    add r10, r10, r9
    add r11, r11, r0
    bdnz L_802147E4
    L_802147FC:
    clrlwi r0, r10, 16
    cmplwi r0, 0xffff
    bne L_8021480C
    li r10, 0x0
    L_8021480C:
    clrlwi r0, r11, 16
    cmplwi r0, 0xffff
    bne L_8021481C
    li r11, 0x0
    L_8021481C:
    lhz r6, 0x0(r7)
    clrlwi r0, r10, 16
    cmplw r6, r0
    bne L_8021483C
    lhz r6, 0x2(r7)
    clrlwi r0, r11, 16
    cmplw r6, r0
    beq L_80214850
    L_8021483C:
    li r0, 0x0
    stw r0, 0x88(r3)
    addi r30, r5, 0x0
    addi r31, r31, 0x1
    b L_802148A8
    L_80214850:
    lhz r8, 0x10(r3)
    addi r6, r7, 0xa
    li r10, 0x0
    li r9, 0x5
    b L_8021487C
    L_80214864:
    lhz r0, 0x0(r6)
    cmplwi r0, 0x0
    bne L_80214874
    addi r10, r10, 0x1
    L_80214874:
    addi r6, r6, 0x2
    addi r9, r9, 0x1
    L_8021487C:
    clrlwi r0, r9, 16
    cmplw r0, r8
    blt L_80214864
    lhz r0, 0x6(r7)
    clrlwi r6, r10, 16
    cmplw r6, r0
    beq L_802148A8
    li r0, 0x0
    stw r0, 0x88(r3)
    addi r30, r5, 0x0
    addi r31, r31, 0x1
    L_802148A8:
    addi r5, r5, 0x1
    cmpwi r5, 0x2
    addi r4, r4, 0x4
    blt L_80214714
    cmpwi r31, 0x0
    bne L_80214940
    lwz r4, 0x88(r3)
    cmplwi r4, 0x0
    bne L_80214924
    lwz r5, 0x14(r1)
    lwz r4, 0x10(r1)
    lha r5, 0x4(r5)
    lha r0, 0x4(r4)
    subf. r0, r5, r0
    bge L_802148EC
    li r30, 0x0
    b L_802148F0
    L_802148EC:
    li r30, 0x1
    L_802148F0:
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
    b L_80214940
    L_80214924:
    lwz r0, 0x10(r1)
    cmplw r4, r0
    bne L_80214938
    li r0, 0x0
    b L_8021493C
    L_80214938:
    li r0, 0x1
    L_8021493C:
    mr r30, r0
    L_80214940:
    cmplwi r29, 0x0
    beq L_8021494C
    stw r30, 0x0(r29)
    L_8021494C:
    mr r3, r31
    lwz r0, 0x2c(r1)
    lwz r31, 0x24(r1)
    lwz r30, 0x20(r1)
    lwz r29, 0x1c(r1)
    addi r1, r1, 0x28
    mtlr r0
    blr
}

asm void fn_8021496C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    mr r30, r3
    bl fn_80214224
    cmpwi r3, 0x0
    bge L_80214994
    b L_802149E0
    L_80214994:
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_802144A8
    addi r31, r3, 0x0
    addi r3, r30, 0x0
    li r4, 0x0
    bl fn_802146E8
    add r0, r31, r3
    cmpwi r0, 0x1
    beq L_802149D4
    bge L_802149DC
    cmpwi r0, 0x0
    bge L_802149CC
    b L_802149DC
    L_802149CC:
    li r3, 0x0
    b L_802149E0
    L_802149D4:
    li r3, -0x6
    b L_802149E0
    L_802149DC:
    li r3, -0x6
    L_802149E0:
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_802149F8(...) {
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
    beq L_80214A2C
    li r0, 0x0
    stw r0, 0x0(r26)
    L_80214A2C:
    addi r3, r25, 0x0
    addi r4, r1, 0x30
    bl fn_802122CC
    cmpwi r3, 0x0
    bge L_80214A44
    b L_80214F74
    L_80214A44:
    lwz r3, 0x30(r1)
    bl fn_80214224
    mr. r4, r3
    bge L_80214A60
    lwz r3, 0x30(r1)
    bl fn_80212384
    b L_80214F74
    L_80214A60:
    lwz r3, 0x30(r1)
    addi r4, r1, 0x18
    bl fn_802144A8
    mr r31, r3
    lwz r3, 0x30(r1)
    addi r4, r1, 0x1c
    bl fn_802146E8
    add r5, r31, r3
    cmpwi r5, 0x1
    ble L_80214A98
    lwz r3, 0x30(r1)
    li r4, -0x6
    bl fn_80212384
    b L_80214F74
    L_80214A98:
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
    beq L_80214AD0
    bge L_80214B54
    b L_80214B54
    L_80214AD0:
    addi r3, r6, 0x84
    lwz r0, 0x84(r6)
    cmplwi r0, 0x0
    bne L_80214B1C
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
    b L_80214B54
    L_80214B1C:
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
    L_80214B54:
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
    L_80214B88:
    lwz r0, 0x84(r5)
    add r7, r0, r6
    lbz r0, 0x0(r7)
    cmplwi r0, 0xff
    beq L_80214C40
    lhz r4, 0x36(r7)
    li r8, 0x0
    b L_80214BF8
    L_80214BA8:
    clrlwi r3, r4, 16
    cmplwi r3, 0x5
    blt L_80214BDC
    lhz r0, 0x10(r5)
    cmplw r3, r0
    bge L_80214BDC
    slwi r4, r3, 1
    lhzx r3, r31, r4
    addi r3, r3, 0x1
    clrlwi r0, r3, 16
    sthx r3, r31, r4
    cmplwi r0, 0x1
    ble L_80214BEC
    L_80214BDC:
    lwz r3, 0x30(r1)
    li r4, -0x6
    bl fn_80212384
    b L_80214F74
    L_80214BEC:
    lwz r3, 0x88(r5)
    addi r8, r8, 0x1
    lhzx r4, r3, r4
    L_80214BF8:
    clrlwi r0, r4, 16
    cmplwi r0, 0xffff
    beq L_80214C14
    lhz r0, 0x38(r7)
    clrlwi r3, r8, 16
    cmplw r3, r0
    blt L_80214BA8
    L_80214C14:
    lhz r0, 0x38(r7)
    clrlwi r3, r8, 16
    cmplw r3, r0
    bne L_80214C30
    clrlwi r0, r4, 16
    cmplwi r0, 0xffff
    beq L_80214C40
    L_80214C30:
    lwz r3, 0x30(r1)
    li r4, -0x6
    bl fn_80212384
    b L_80214F74
    L_80214C40:
    addi r6, r6, 0x40
    bdnz L_80214B88
    lwz r3, 0x30(r1)
    addi r6, r31, 0xa
    li r9, 0x0
    li r8, 0x5
    li r5, 0xa
    b L_80214CC4
    L_80214C60:
    lwz r4, 0x88(r3)
    lhz r0, 0x0(r6)
    add r4, r4, r5
    cmplwi r0, 0x0
    lhz r0, 0x0(r4)
    bne L_80214C94
    cmplwi r0, 0x0
    beq L_80214C8C
    li r0, 0x0
    sth r0, 0x0(r4)
    li r28, 0x1
    L_80214C8C:
    addi r9, r9, 0x1
    b L_80214CB8
    L_80214C94:
    cmplwi r0, 0x5
    blt L_80214CA4
    cmplw r0, r7
    blt L_80214CB8
    L_80214CA4:
    cmplwi r0, 0xffff
    beq L_80214CB8
    li r4, -0x6
    bl fn_80212384
    b L_80214F74
    L_80214CB8:
    addi r5, r5, 0x2
    addi r6, r6, 0x2
    addi r8, r8, 0x1
    L_80214CC4:
    lhz r7, 0x10(r3)
    clrlwi r0, r8, 16
    cmplw r0, r7
    blt L_80214C60
    lwz r3, 0x88(r3)
    clrlwi r4, r9, 16
    lhzu r0, 0x6(r3)
    cmplw r4, r0
    beq L_80214CF0
    sth r9, 0x0(r3)
    li r28, 0x1
    L_80214CF0:
    cmpwi r28, 0x0
    beq L_80214EBC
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
    ble L_80214E94
    srwi. r0, r3, 3
    mtctr r0
    beq L_80214E64
    L_80214D34:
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
    bdnz L_80214D34
    andi. r3, r3, 0x7
    beq L_80214E94
    L_80214E64:
    mtctr r3
    L_80214E68:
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
    bdnz L_80214E68
    L_80214E94:
    lhz r0, 0x0(r6)
    cmplwi r0, 0xffff
    bne L_80214EA8
    li r0, 0x0
    sth r0, 0x0(r6)
    L_80214EA8:
    lhz r0, 0x0(r7)
    cmplwi r0, 0xffff
    bne L_80214EBC
    li r0, 0x0
    sth r0, 0x0(r7)
    L_80214EBC:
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
    beq L_80214F08
    cmplwi r26, 0x0
    beq L_80214EF8
    li r0, 0x2000
    stw r0, 0x0(r26)
    L_80214EF8:
    addi r3, r25, 0x0
    addi r4, r27, 0x0
    bl fn_80213FB0
    b L_80214F74
    L_80214F08:
    or. r0, r30, r28
    beq L_80214F38
    cmplwi r26, 0x0
    beq L_80214F20
    li r0, 0x2000
    stw r0, 0x0(r26)
    L_80214F20:
    lwz r4, 0x30(r1)
    addi r3, r25, 0x0
    addi r5, r27, 0x0
    lwz r4, 0x88(r4)
    bl fn_80213D64
    b L_80214F74
    L_80214F38:
    lwz r3, 0x30(r1)
    li r4, 0x0
    bl fn_80212384
    cmplwi r27, 0x0
    beq L_80214F70
    bl OSDisableInterrupts
    addi r12, r27, 0x0
    mtlr r12
    addi r26, r3, 0x0
    addi r3, r25, 0x0
    li r4, 0x0
    blrl
    mr r3, r26
    bl OSRestoreInterrupts
    L_80214F70:
    li r3, 0x0
    L_80214F74:
    lmw r25, 0x3c(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_80214F88(...) {
    nofralloc
    mflr r0
    addi r5, r4, 0x0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    addi r4, r1, 0x10
    bl fn_802149F8
    lwz r0, 0x1c(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

asm void fn_80214FB0(...) {
    nofralloc
    clrrwi. r0, r3, 16
    beq L_80214FD8
    addis r0, r3, 0x8000
    cmplwi r0, 0x4
    bne L_80214FD0
    lhz r0, lbl_803649F0(r0)
    cmplwi r0, 0xffff
    bne L_80214FD8
    L_80214FD0:
    li r3, 0x0
    blr
    L_80214FD8:
    clrlwi. r0, r3, 30
    beq L_80214FE8
    li r3, 0x0
    blr
    L_80214FE8:
    rlwinm r5, r3, 0, 24, 29
    cmpwi r5, 0x20
    beq L_80215038
    bge L_8021501C
    cmpwi r5, 0x8
    beq L_80215038
    bge L_80215010
    cmpwi r5, 0x4
    beq L_80215038
    b L_80215030
    L_80215010:
    cmpwi r5, 0x10
    beq L_80215038
    b L_80215030
    L_8021501C:
    cmpwi r5, 0x80
    beq L_80215038
    bge L_80215030
    cmpwi r5, 0x40
    beq L_80215038
    L_80215030:
    li r3, 0x0
    blr
    L_80215038:
    lis r4, lbl_8029BD20@ha
    rlwinm r3, r3, 23, 27, 29
    addi r0, r4, lbl_8029BD20@l
    add r3, r0, r3
    lwz r3, 0x0(r3)
    cmpwi r3, 0x0
    bne L_8021505C
    li r3, 0x0
    blr
    L_8021505C:
    clrlslwi r0, r5, 20, 17
    divwu r0, r0, r3
    cmplwi r0, 0x8
    bge L_80215074
    li r3, 0x0
    blr
    L_80215074:
    li r3, 0x1
    blr
}

asm void fn_8021507C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r27, 0x1c(r1)
    mr. r27, r3
    addi r28, r4, 0x0
    addi r31, r5, 0x0
    blt L_802150A4
    cmpwi r27, 0x2
    blt L_802150AC
    L_802150A4:
    li r3, -0x80
    b L_802151E4
    L_802150AC:
    lis r3, 0x8000
    lbz r0, 0x30e3(r3)
    rlwinm. r0, r0, 0, 24, 24
    beq L_802150C4
    li r3, -0x3
    b L_802151E4
    L_802150C4:
    mulli r4, r27, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r30, r0, r4
    bl OSDisableInterrupts
    addi r29, r3, 0x0
    addi r3, r27, 0x0
    bl fn_80233BF0
    cmpwi r3, -0x1
    bne L_802150F4
    li r30, -0x3
    b L_802151D8
    L_802150F4:
    cmpwi r3, 0x0
    bne L_80215104
    li r30, -0x1
    b L_802151D8
    L_80215104:
    lwz r0, 0x0(r30)
    cmpwi r0, 0x0
    beq L_8021514C
    lwz r0, 0x24(r30)
    cmpwi r0, 0x1
    bge L_80215124
    li r30, -0x1
    b L_802151D8
    L_80215124:
    cmplwi r28, 0x0
    beq L_80215134
    lhz r0, 0x8(r30)
    stw r0, 0x0(r28)
    L_80215134:
    cmplwi r31, 0x0
    beq L_80215144
    lwz r0, 0xc(r30)
    stw r0, 0x0(r31)
    L_80215144:
    li r30, 0x0
    b L_802151D8
    L_8021514C:
    mr r3, r27
    bl fn_802347FC
    rlwinm. r0, r3, 0, 28, 28
    beq L_80215164
    li r30, -0x2
    b L_802151D8
    L_80215164:
    addi r3, r27, 0x0
    addi r5, r1, 0x14
    li r4, 0x0
    bl EXIGetID
    cmpwi r3, 0x0
    bne L_80215184
    li r30, -0x1
    b L_802151D8
    L_80215184:
    lwz r3, 0x14(r1)
    bl fn_80214FB0
    cmpwi r3, 0x0
    beq L_802151D4
    cmplwi r28, 0x0
    beq L_802151A8
    lwz r0, 0x14(r1)
    rlwinm r0, r0, 0, 24, 29
    stw r0, 0x0(r28)
    L_802151A8:
    cmplwi r31, 0x0
    beq L_802151CC
    lwz r4, 0x14(r1)
    lis r3, lbl_8029BD20@ha
    addi r0, r3, lbl_8029BD20@l
    rlwinm r3, r4, 23, 27, 29
    add r3, r0, r3
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    L_802151CC:
    li r30, 0x0
    b L_802151D8
    L_802151D4:
    li r30, -0x2
    L_802151D8:
    mr r3, r29
    bl OSRestoreInterrupts
    mr r3, r30
    L_802151E4:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_802151F8(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r3, r0, r4
    lwz r0, 0x24(r3)
    addi r31, r3, 0x0
    cmpwi r0, 0x0
    bne L_80215524
    addi r3, r29, 0x0
    addi r5, r1, 0x18
    li r4, 0x0
    bl EXIGetID
    cmpwi r3, 0x0
    bne L_80215258
    li r30, -0x3
    b L_80215274
    L_80215258:
    lwz r3, 0x18(r1)
    bl fn_80214FB0
    cmpwi r3, 0x0
    beq L_80215270
    li r30, 0x0
    b L_80215274
    L_80215270:
    li r30, -0x2
    L_80215274:
    cmpwi r30, 0x0
    blt L_80215600
    lwz r0, 0x18(r1)
    lis r4, lbl_8029BD20@ha
    addi r5, r4, lbl_8029BD20@l
    stw r0, 0x108(r31)
    lis r3, lbl_8029BD40@ha
    addi r0, r3, lbl_8029BD40@l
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
    bl fn_8021164C
    mr. r30, r3
    blt L_80215600
    bl fn_80212500
    cmpwi r3, 0x0
    beq L_80215320
    lhz r0, 0x12(r31)
    srawi r0, r0, 8
    cmpwi r0, 0xec
    bne L_80215320
    li r0, 0x200
    sth r0, 0xa(r31)
    b L_80215328
    L_80215320:
    li r0, 0x80
    sth r0, 0xa(r31)
    L_80215328:
    mr r3, r29
    bl fn_8021173C
    mr. r30, r3
    blt L_80215600
    addi r3, r29, 0x0
    addi r4, r1, 0x14
    bl fn_8021155C
    mr. r30, r3
    blt L_80215600
    mr r3, r29
    bl fn_80233B70
    cmpwi r3, 0x0
    bne L_80215364
    li r30, -0x3
    b L_80215600
    L_80215364:
    lbz r0, 0x14(r1)
    rlwinm. r0, r0, 0, 25, 25
    bne L_80215480
    addi r3, r29, 0x0
    addi r4, r31, 0x18
    bl fn_80212890
    mr. r30, r3
    blt L_80215600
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
    b L_8021561C
    L_80215430:
    subfic r4, r5, 0xc
    cmpwi r5, 0xc
    mtctr r4
    bge L_80215464
    L_80215440:
    addi r7, r5, 0x18
    add r7, r31, r7
    lbz r4, 0x0(r7)
    addi r5, r5, 0x1
    stb r4, 0x0(r6)
    addi r6, r6, 0x1
    lbz r4, 0x0(r7)
    add r0, r0, r4
    bdnz L_80215440
    L_80215464:
    add r3, r3, r29
    nor r0, r0, r0
    stb r0, 0x26(r3)
    li r3, 0x1
    bl __OSUnlockSramEx
    mr r3, r30
    b L_8021562C
    L_80215480:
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
    b L_80215624
    L_802154DC:
    subfic r0, r6, 0xc
    cmpwi r6, 0xc
    mtctr r0
    bge L_802154FC
    L_802154EC:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    add r28, r28, r0
    bdnz L_802154EC
    L_802154FC:
    li r3, 0x0
    bl __OSUnlockSramEx
    add r3, r30, r29
    nor r0, r28, r28
    lbz r3, 0x26(r3)
    clrlwi r0, r0, 24
    cmplw r3, r0
    beq L_80215524
    li r30, -0x5
    b L_80215600
    L_80215524:
    lwz r0, 0x24(r31)
    cmpwi r0, 0x1
    bne L_802155B4
    lwz r3, 0x108(r31)
    addis r0, r3, 0x8000
    cmplwi r0, 0x4
    bne L_80215570
    bl __OSLockSramEx
    mulli r0, r29, 0xc
    lhzx r28, r3, r0
    li r3, 0x0
    bl __OSUnlockSramEx
    lhz r0, lbl_803649F0(r0)
    cmplwi r0, 0xffff
    beq L_80215568
    cmplw r28, r0
    beq L_80215570
    L_80215568:
    li r30, -0x2
    b L_80215600
    L_80215570:
    li r0, 0x2
    stw r0, 0x24(r31)
    addi r3, r29, 0x0
    li r4, 0x1
    bl fn_8021149C
    mr. r30, r3
    blt L_80215600
    lis r3, fn_80211258@ha
    addi r4, r3, fn_80211258@l
    addi r3, r29, 0x0
    bl fn_80233980
    mr r3, r29
    bl EXIUnlock
    lis r4, 0x1
    lwz r3, 0x80(r31)
    subi r4, r4, 0x6000
    bl DCInvalidateRange
    L_802155B4:
    lwz r4, 0x24(r31)
    lis r3, fn_8021564C@ha
    lwz r0, 0xc(r31)
    addi r7, r3, fn_8021564C@l
    subi r3, r4, 0x2
    mullw r4, r0, r3
    lwz r5, 0x80(r31)
    slwi r0, r3, 13
    add r6, r5, r0
    addi r3, r29, 0x0
    li r5, 0x2000
    bl fn_80213858
    mr. r28, r3
    bge L_802155F8
    addi r3, r31, 0x0
    addi r4, r28, 0x0
    bl fn_80212384
    L_802155F8:
    mr r3, r28
    b L_8021562C
    L_80215600:
    mr r3, r29
    bl EXIUnlock
    addi r3, r29, 0x0
    addi r4, r30, 0x0
    bl fn_80215924
    mr r3, r30
    b L_8021562C
    L_8021561C:
    addi r6, r4, 0x8
    b L_80215430
    L_80215624:
    addi r3, r5, 0x8
    b L_802154DC
    L_8021562C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_8021564C(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    beq L_8021572C
    bge L_80215698
    cmpwi r29, -0x5
    beq L_8021572C
    b L_80215738
    L_80215698:
    cmpwi r29, 0x1
    beq L_802156E8
    bge L_80215738
    cmpwi r29, 0x0
    bge L_802156B0
    b L_80215738
    L_802156B0:
    lwz r3, 0x24(r31)
    addi r0, r3, 0x1
    cmpwi r0, 0x7
    stw r0, 0x24(r31)
    bge L_802156D8
    mr r3, r28
    bl fn_802151F8
    mr. r29, r3
    blt L_80215738
    b L_80215764
    L_802156D8:
    mr r3, r31
    bl fn_8021496C
    mr r29, r3
    b L_80215738
    L_802156E8:
    lis r3, fn_8021564C@ha
    addi r0, r3, fn_8021564C@l
    lis r3, fn_80211418@ha
    stw r0, 0xdc(r31)
    addi r5, r3, fn_80211418@l
    addi r3, r28, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    beq L_80215764
    li r0, 0x0
    stw r0, 0xdc(r31)
    mr r3, r28
    bl fn_802151F8
    mr. r29, r3
    blt L_80215738
    b L_80215764
    L_8021572C:
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    bl fn_80215924
    L_80215738:
    lwz r30, 0xd0(r31)
    li r0, 0x0
    addi r3, r31, 0x0
    stw r0, 0xd0(r31)
    mr r4, r29
    bl fn_80212384
    addi r12, r30, 0x0
    mtlr r12
    addi r3, r28, 0x0
    addi r4, r29, 0x0
    blrl
    L_80215764:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80215784(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x30(r1)
    stmw r26, 0x18(r1)
    mr. r30, r3
    addi r26, r4, 0x0
    addi r27, r5, 0x0
    addi r29, r6, 0x0
    blt L_802157B0
    cmpwi r30, 0x2
    blt L_802157B8
    L_802157B0:
    li r3, -0x80
    b L_80215910
    L_802157B8:
    lis r3, 0x8000
    lbz r0, 0x30e3(r3)
    rlwinm. r0, r0, 0, 24, 24
    beq L_802157D0
    li r3, -0x3
    b L_80215910
    L_802157D0:
    mulli r4, r30, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r4
    bl OSDisableInterrupts
    lwz r0, 0x4(r31)
    addi r28, r3, 0x0
    cmpwi r0, -0x1
    bne L_80215804
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, -0x1
    b L_80215910
    L_80215804:
    lwz r0, 0x0(r31)
    cmpwi r0, 0x0
    bne L_80215830
    mr r3, r30
    bl fn_802347FC
    rlwinm. r0, r3, 0, 28, 28
    beq L_80215830
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, -0x2
    b L_80215910
    L_80215830:
    li r0, -0x1
    stw r0, 0x4(r31)
    cmplwi r29, 0x0
    stw r26, 0x80(r31)
    stw r27, 0xc4(r31)
    beq L_80215850
    mr r0, r29
    b L_80215858
    L_80215850:
    lis r3, fn_80211148@ha
    addi r0, r3, fn_80211148@l
    L_80215858:
    stw r0, 0xd0(r31)
    li r0, 0x0
    stw r0, 0xcc(r31)
    lwz r0, 0x0(r31)
    cmpwi r0, 0x0
    bne L_802158A0
    lis r3, fn_80211180@ha
    addi r4, r3, fn_80211180@l
    addi r3, r30, 0x0
    bl fn_80233CA4
    cmpwi r3, 0x0
    bne L_802158A0
    li r0, -0x3
    stw r0, 0x4(r31)
    mr r3, r28
    bl OSRestoreInterrupts
    li r3, -0x3
    b L_80215910
    L_802158A0:
    li r29, 0x0
    stw r29, 0x24(r31)
    li r0, 0x1
    addi r3, r30, 0x0
    stw r0, 0x0(r31)
    li r4, 0x0
    bl fn_80233980
    addi r3, r31, 0xe0
    bl fn_801FF0C8
    stw r29, 0x84(r31)
    mr r3, r28
    stw r29, 0x88(r31)
    bl OSRestoreInterrupts
    lis r3, fn_8021564C@ha
    addi r0, r3, fn_8021564C@l
    lis r3, fn_80211418@ha
    stw r0, 0xdc(r31)
    addi r5, r3, fn_80211418@l
    addi r3, r30, 0x0
    li r4, 0x0
    bl EXILock
    cmpwi r3, 0x0
    bne L_80215904
    li r3, 0x0
    b L_80215910
    L_80215904:
    stw r29, 0xdc(r31)
    mr r3, r30
    bl fn_802151F8
    L_80215910:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    addi r1, r1, 0x30
    mtlr r0
    blr
}

asm void fn_80215924(...) {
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
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r31, r0, r5
    bl OSDisableInterrupts
    lwz r0, 0x0(r31)
    addi r30, r3, 0x0
    cmpwi r0, 0x0
    beq L_80215998
    addi r3, r28, 0x0
    li r4, 0x0
    bl fn_80233980
    mr r3, r28
    bl fn_80233DB0
    addi r3, r31, 0xe0
    bl fn_801FF0C8
    li r0, 0x0
    stw r0, 0x0(r31)
    stw r29, 0x4(r31)
    stw r0, 0x24(r31)
    L_80215998:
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

asm void fn_802159C0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    addi r4, r1, 0xc
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    addi r29, r3, 0x0
    bl fn_802122CC
    cmpwi r3, 0x0
    bge L_802159F0
    b L_80215A50
    L_802159F0:
    mulli r4, r29, 0x110
    lis r3, lbl_80338120@ha
    addi r0, r3, lbl_80338120@l
    add r30, r0, r4
    bl OSDisableInterrupts
    lwz r0, 0x0(r30)
    addi r31, r3, 0x0
    cmpwi r0, 0x0
    beq L_80215A44
    addi r3, r29, 0x0
    li r4, 0x0
    bl fn_80233980
    mr r3, r29
    bl fn_80233DB0
    addi r3, r30, 0xe0
    bl fn_801FF0C8
    li r3, 0x0
    stw r3, 0x0(r30)
    li r0, -0x3
    stw r0, 0x4(r30)
    stw r3, 0x24(r30)
    L_80215A44:
    mr r3, r31
    bl OSRestoreInterrupts
    li r3, 0x0
    L_80215A50:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80215A6C(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x20(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r3, 0x0
    lis r3, lbl_80338120@ha
    stw r29, 0x14(r1)
    mulli r5, r30, 0x110
    stw r28, 0x10(r1)
    addi r0, r3, lbl_80338120@l
    mr. r28, r4
    add r31, r0, r5
    blt L_80215B64
    lwz r3, 0x28(r31)
    addi r0, r3, 0x1
    stw r0, 0x28(r31)
    lwz r4, 0x28(r31)
    cmpwi r4, 0x5
    bge L_80215AE0
    lwz r0, 0xc(r31)
    lis r3, fn_80215A6C@ha
    addi r5, r3, fn_80215A6C@l
    mullw r4, r0, r4
    addi r3, r30, 0x0
    bl fn_802120D0
    mr. r28, r3
    blt L_80215B64
    b L_80215B90
    L_80215AE0:
    cmpwi r4, 0xa
    bge L_80215B20
    lwz r0, 0xc(r31)
    subi r6, r4, 0x5
    lis r3, fn_80215A6C@ha
    lwz r5, 0x80(r31)
    mullw r4, r0, r6
    slwi r0, r6, 13
    addi r7, r3, fn_80215A6C@l
    add r6, r5, r0
    addi r3, r30, 0x0
    li r5, 0x2000
    bl fn_802139A4
    mr. r28, r3
    blt L_80215B64
    b L_80215B90
    L_80215B20:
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
    L_80215B64:
    lwz r29, 0xd0(r31)
    li r0, 0x0
    addi r3, r31, 0x0
    stw r0, 0xd0(r31)
    mr r4, r28
    bl fn_80212384
    addi r12, r29, 0x0
    mtlr r12
    addi r3, r30, 0x0
    addi r4, r28, 0x0
    blrl
    L_80215B90:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    mtlr r0
    blr
}

asm void fn_80215BB0(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x58(r1)
    stmw r18, 0x20(r1)
    addi r20, r4, 0x0
    addi r22, r3, 0x0
    addi r19, r5, 0x0
    addi r4, r1, 0x18
    bl fn_802122CC
    cmpwi r3, 0x0
    bge L_80215BE0
    b L_802161F4
    L_80215BE0:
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
    b L_80215FC8
    L_80215C58:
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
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
    bl fn_80227300
    and r26, r4, r26
    and r30, r3, r30
    addi r24, r24, 0x8
    addi r28, r28, 0x8
    L_80215FC8:
    extsh r0, r28
    cmpw r0, r23
    blt L_80215C58
    b L_802161EC
    L_80215FD8:
    lis r3, 0x41c6
    addi r25, r3, 0x4e6d
    b L_80216060
    L_80215FE4:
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
    bl fn_80227300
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
    bl fn_80227300
    li r0, 0x7fff
    and r26, r4, r0
    and r30, r3, r24
    addi r29, r29, 0x1
    addi r28, r28, 0x1
    L_80216060:
    extsh r0, r28
    cmpwi r0, 0xc
    blt L_80215FE4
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
    bl fn_80214074
    b L_802160F4
    L_802160AC:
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
    bl fn_80214074
    addi r18, r18, 0x1
    L_802160F4:
    extsh r0, r18
    cmpwi r0, 0x2
    blt L_802160AC
    li r18, 0x0
    b L_80216164
    L_80216108:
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
    bl fn_80214074
    addi r18, r18, 0x1
    L_80216164:
    extsh r0, r18
    cmpwi r0, 0x2
    blt L_80216108
    cmplwi r19, 0x0
    beq L_80216180
    mr r0, r19
    b L_80216188
    L_80216180:
    lis r3, fn_80211148@ha
    addi r0, r3, fn_80211148@l
    L_80216188:
    lwz r5, 0x18(r1)
    lis r3, 0x1
    subi r4, r3, 0x6000
    stw r0, 0xd0(r5)
    lwz r3, 0x18(r1)
    lwz r3, 0x80(r3)
    bl fn_801FFA68
    lwz r4, 0x18(r1)
    li r0, 0x0
    lis r3, fn_80215A6C@ha
    stw r0, 0x28(r4)
    addi r5, r3, fn_80215A6C@l
    addi r3, r22, 0x0
    lwz r6, 0x18(r1)
    lwz r4, 0xc(r6)
    lwz r0, 0x28(r6)
    mullw r4, r4, r0
    bl fn_802120D0
    mr. r18, r3
    bge L_802161E4
    lwz r3, 0x18(r1)
    mr r4, r18
    bl fn_80212384
    L_802161E4:
    mr r3, r18
    b L_802161F4
    L_802161EC:
    add r29, r25, r0
    b L_80215FD8
    L_802161F4:
    lmw r18, 0x20(r1)
    lwz r0, 0x5c(r1)
    addi r1, r1, 0x58
    mtlr r0
    blr
}

asm void fn_80216208(...) {
    nofralloc
    mflr r0
    stw r0, 0x4(r1)
    stwu r1, -0x18(r1)
    stw r31, 0x14(r1)
    addi r31, r4, 0x0
    stw r30, 0x10(r1)
    addi r30, r3, 0x0
    bl fn_8021228C
    addi r4, r3, 0x0
    addi r3, r30, 0x0
    addi r5, r31, 0x0
    bl fn_80215BB0
    lwz r0, 0x1c(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    addi r1, r1, 0x18
    mtlr r0
    blr
}

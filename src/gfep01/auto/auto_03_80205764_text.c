extern void fn_80205764(...);
extern void fn_80205804(...);
extern void fn_802058AC(...);
extern void OSDisableInterrupts(...);
extern void OSDisableScheduler(...);
extern void OSEnableScheduler(...);
extern void OSRestoreInterrupts(...);
extern void fn_8000C2B0(...);
extern void fn_80024464(...);
extern void fn_8003FE6C(...);
extern void fn_8005B8A0(...);
extern void fn_8005B8A8(...);
extern void fn_8005C708(...);
extern void fn_8006FB14(...);
extern void fn_800C48D4(...);
extern void fn_800C4D24(...);
extern void fn_8013DD1C(...);
extern void fn_8013DDE4(...);
extern void fn_8013DE38(...);
extern void fn_801E67E8(...);
extern void fn_802127D4(...);
extern unsigned char lbl_8028BED0;
extern unsigned char lbl_802A5AB8;
extern unsigned char lbl_802A5AD4;
extern unsigned char lbl_802A5B9C;
extern unsigned char lbl_80343348;
extern unsigned char lbl_80343354;
extern unsigned char lbl_803766F8;
extern unsigned char lbl_803766FC;
extern unsigned char lbl_803766FD;

asm void fn_80205764(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x38(r30)
    extsb r3, r0
    bl fn_8005B8A0
    lis r3, lbl_8028BED0@ha
    li r4, 0x0
    addi r3, r3, lbl_8028BED0@l
    addi r3, r3, 0xfc
    bl fn_8005C708
    bl fn_801E67E8
    lis r4, lbl_802A5AB8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A5AB8@l
    lwzx r3, r3, r0
    li r4, 0x0
    bl fn_8005C708
    lwz r0, 0x34(r30)
    extsb r3, r0
    bl fn_8005B8A0
    bl OSDisableInterrupts
    mr r31, r3
    bl OSEnableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80205804(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8028BED0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8028BED0@l
    addi r3, r3, 0xfc
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_80205898
    bl fn_801E67E8
    lis r4, lbl_802A5AB8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A5AB8@l
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    bne L_80205854
    b L_80205898
    L_80205854:
    lwz r0, lbl_803766F8(r0)
    cmplwi r0, 0x0
    bne L_80205874
    lis r4, lbl_8028BED0@ha
    la r3, lbl_803766F8
    addi r4, r4, lbl_8028BED0@l
    addi r4, r4, 0xfc
    bl fn_8006FB14
    L_80205874:
    bl fn_801E67E8
    lis r4, lbl_802A5AB8@ha
    clrlslwi r0, r3, 24, 2
    addi r3, r4, lbl_802A5AB8@l
    lwzx r3, r3, r0
    bl fn_8003FE6C
    stw r3, 0x30(r31)
    mr r3, r31
    bl fn_8000C2B0
    L_80205898:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802058AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lbz r0, lbl_803766FC(r0)
    extsb. r0, r0
    bne L_802058E8
    lis r3, lbl_80343348@ha
    addi r3, r3, lbl_80343348@l
    bl fn_8013DDE4
    li r0, 0x1
    stb r0, lbl_803766FC(r0)
    L_802058E8:
    lbz r0, lbl_803766FD(r0)
    extsb. r0, r0
    bne L_80205908
    lis r3, lbl_80343354@ha
    addi r3, r3, lbl_80343354@l
    bl fn_8013DD1C
    li r0, 0x1
    stb r0, lbl_803766FD(r0)
    L_80205908:
    lis r4, lbl_80343348@ha
    lis r3, lbl_80343354@ha
    addi r7, r4, lbl_80343348@l
    lis r5, lbl_8028BED0@ha
    addi r3, r3, lbl_80343354@l
    lbz r4, 0x9(r7)
    addi r9, r5, lbl_8028BED0@l
    lbz r0, 0x9(r3)
    li r6, 0x1
    ori r5, r4, 0x1
    addi r8, r9, 0x116
    addi r4, r9, 0x129
    ori r0, r0, 0x1
    stw r8, 0x4(r7)
    stb r6, 0x8(r7)
    stb r5, 0x9(r7)
    stw r4, 0x4(r3)
    stb r6, 0x8(r3)
    stb r0, 0x9(r3)
    bl OSDisableInterrupts
    mr r31, r3
    bl OSDisableScheduler
    mr r3, r31
    bl OSRestoreInterrupts
    lwz r3, 0x38(r30)
    bl fn_800C4D24
    li r3, 0x30
    bl fn_800C48D4
    mr. r31, r3
    beq L_802059FC
    lis r4, lbl_802A5AD4@ha
    mr r29, r31
    addi r4, r4, lbl_802A5AD4@l
    bl fn_8013DE38
    lis r3, lbl_802A5B9C@ha
    li r4, 0x1c0
    addi r3, r3, lbl_802A5B9C@l
    li r0, 0xc8
    stw r3, 0x4(r29)
    mr r3, r29
    sth r4, 0xc(r29)
    sth r0, 0xe(r29)
    lwz r12, 0x4(r29)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r29
    subfic r0, r0, 0x260
    srawi r0, r0, 1
    sth r0, 0x8(r29)
    lwz r12, 0x4(r29)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    li r0, 0x1
    subfic r3, r3, 0x1c0
    srawi r3, r3, 1
    sth r3, 0xa(r29)
    stb r0, 0x24(r29)
    L_802059FC:
    lwz r3, 0x34(r30)
    bl fn_800C4D24
    bl OSDisableInterrupts
    mr r29, r3
    bl OSEnableScheduler
    mr r3, r29
    bl OSRestoreInterrupts
    lis r4, lbl_8028BED0@ha
    mr r3, r31
    addi r5, r4, lbl_8028BED0@l
    mr r4, r30
    addi r0, r5, 0x13b
    li r5, 0x0
    stw r0, 0x20(r31)
    bl fn_80024464
    mr r30, r3
    bl fn_802127D4
    cntlzw r0, r3
    srwi r0, r0, 5
    stb r0, 0x62(r30)
    stb r0, 0x63(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

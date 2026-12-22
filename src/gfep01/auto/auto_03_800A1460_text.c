extern void fn_800A1460(...);
extern void fn_800A1470(...);
extern void fn_800A1480(...);
extern void fn_800A14AC(...);
extern void fn_800A14D4(...);
extern void fn_800A1584(...);
extern void fn_800A16B0(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_8001CEEC(...);
extern void fn_8001E618(...);
extern void fn_800242E0(...);
extern void fn_80024464(...);
extern void fn_800940F4(...);
extern void fn_800AAAAC(...);
extern void fn_8023AAE4(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80375A50;
extern unsigned char lbl_80377D60;
extern unsigned char lbl_80377D68;

asm void fn_800A1460(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x290
    blr
}

asm void fn_800A1470(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x297
    blr
}

asm void fn_800A1480(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80375A50
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A14AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r3, 0x3a(r4)
    li r4, 0x0
    bl fn_8001E618
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A14D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r5
    bl fn_800AAAAC
    lbz r30, 0x3a(r30)
    mr r31, r3
    mr r4, r30
    bl fn_800940F4
    lwz r4, lbl_803754E0(r0)
    clrlwi r5, r3, 24
    li r6, 0x1
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 21, 21
    beq L_800A151C
    li r6, 0x8
    L_800A151C:
    lis r3, 0x100
    lwz r4, 0x10(r4)
    addi r0, r3, 0x1
    and. r0, r4, r0
    beq L_800A1534
    subf r5, r6, r5
    L_800A1534:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r4, r0
    beq L_800A1548
    add r5, r5, r6
    L_800A1548:
    cmpwi r5, 0x0
    bge L_800A1554
    li r5, 0x0
    L_800A1554:
    cmpwi r5, 0xfb
    ble L_800A1560
    li r5, 0xfb
    L_800A1560:
    add r3, r31, r30
    stb r5, 0x20c(r3)
    li r3, 0x0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A1584(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_800AAAAC
    lbz r4, 0x3a(r30)
    bl fn_800940F4
    clrlwi r31, r3, 24
    mr r3, r31
    bl fn_8001CEEC
    lis r4, lbl_80276938@ha
    mr r6, r3
    addi r4, r4, lbl_80276938@l
    mr r5, r31
    addi r3, r1, 0x8
    addi r4, r4, 0x2c1
    crclr 6
    bl fn_8023AAE4
    mr r3, r28
    mr r4, r29
    mr r5, r30
    bl fn_800242E0
    li r3, 0x5
    bl fn_800079D8
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    addi r4, r4, 0x40
    stw r3, 0x10(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80377D68(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007998
    addi r3, r1, 0x8
    bl fn_80007264
    lfs f1, lbl_80377D60(r0)
    bl fn_800073BC
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L_800A166C
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A166C:
    lbz r0, 0x39(r30)
    cmplwi r0, 0x2
    bne L_800A168C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    L_800A168C:
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A16B0(...) {
    nofralloc
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x2dd
    blr
}


extern void GetProcInstanceByIndex(...);
extern void fn_80024B6C(...);
extern void OperatorDelete(...);
extern void fn_8013CD7C(...);
extern void IsHelpProcActive(...);
extern void fn_801673D0(...);

extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_8029B864[];
extern unsigned char HelpWindowState[];

asm void fn_802015A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L15F8
    lis r3, lbl_8029B864@ha
    addi r0, r3, lbl_8029B864@l
    stw r0, 0x4(r31)
    beq L15E8
    lis r3, lbl_80291DA0@ha
    addi r0, r3, lbl_80291DA0@l
    stw r0, 0x4(r31)
    beq L15E8
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L15E8:
    extsh. r0, r4
    ble L15F8
    mr r3, r31
    bl OperatorDelete
    L15F8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80201610(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013CD7C
    li r3, 0x258
    li r0, 0x0
    stw r3, 0x2c(r31)
    stw r0, 0x28(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8020164C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, 0x28(r3)
    addi r5, r5, 0x1
    stw r5, 0x28(r3)
    lwz r0, 0x2c(r3)
    cmplw r5, r0
    blt L16CC
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    beq L1698
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl fn_801673D0
    L1698:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L16D0
    L16CC:
    bl fn_80024B6C
    L16D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
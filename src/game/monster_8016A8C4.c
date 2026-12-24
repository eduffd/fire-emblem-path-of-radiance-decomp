
extern void GetProcInstanceByIndex(...);
extern void IsHelpProcActive(...);

extern unsigned char HelpWindowState[];
extern int lbl_80367110;
extern int lbl_80367240;

asm void fn_8016A9D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    lwz r4, lbl_80367110(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L6AA24
    rlwinm. r0, r4, 0, 26, 26
    bne L6AA24
    li r3, 0x1
    L6AA24:
    clrlwi. r0, r3, 24
    beq L6AA4C
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AA4C:
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r29, r4, r0
    rlwinm. r0, r29, 0, 23, 23
    beq L6AA9C
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L6AA9C
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AA9C:
    rlwinm. r0, r29, 0, 22, 22
    beq L6AAC4
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AAC4:
    rlwinm. r0, r29, 0, 21, 21
    beq L6AAEC
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AAEC:
    rlwinm. r0, r29, 0, 20, 20
    beq L6AB14
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AB14:
    rlwinm. r0, r29, 0, 27, 27
    beq L6AB3C
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AB3C:
    rlwinm. r0, r29, 0, 19, 19
    beq L6AB78
    lis r3, HelpWindowState@ha
    addi r3, r3, HelpWindowState@l
    bl IsHelpProcActive
    clrlwi. r0, r3, 24
    bne L6AB78
    lwz r3, 0x3c(r30)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L6AB94
    L6AB78:
    lwz r3, 0x34(r31)
    mr r4, r30
    mr r5, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L6AB94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

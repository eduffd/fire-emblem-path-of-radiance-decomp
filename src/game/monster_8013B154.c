
extern void OperatorDelete(...);
extern void fn_8013BA08(...);
extern void fn_8013F2A4(...);

extern unsigned char lbl_80291A74[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80295478[];

asm void fn_8013B154(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    beq L3B238
    lis r3, lbl_80291A74@ha
    addi r0, r3, lbl_80291A74@l
    stw r0, 0x0(r31)
    beq L3B228
    lis r3, lbl_80291B70@ha
    addic. r0, r31, 0xac
    addi r0, r3, lbl_80291B70@l
    stw r0, 0x0(r31)
    beq L3B1B8
    lis r4, lbl_80295478@ha
    addi r3, r31, 0xac
    addi r0, r4, lbl_80295478@l
    stw r0, 0xac(r31)
    lwz r12, 0xac(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3B1B8:
    addic. r0, r31, 0x84
    beq L3B1E0
    lis r4, lbl_80295478@ha
    addi r3, r31, 0x84
    addi r0, r4, lbl_80295478@l
    stw r0, 0x84(r31)
    lwz r12, 0x84(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3B1E0:
    addic. r0, r31, 0x70
    beq L3B21C
    addic. r0, r31, 0x70
    beq L3B21C
    addic. r0, r31, 0x70
    beq L3B21C
    addi r7, r31, 0x74
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x78(r31)
    stw r0, 0xc(r1)
    bl fn_8013BA08
    L3B21C:
    mr r3, r31
    li r4, 0x0
    bl fn_8013F2A4
    L3B228:
    extsh. r0, r30
    ble L3B238
    mr r3, r31
    bl OperatorDelete
    L3B238:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013B254(...) {
    nofralloc
    lha r4, 0x64(r3)
    li r7, 0x0
    addi r4, r4, 0x8
    sth r4, 0x64(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r4, r0, 1
    subi r0, r4, 0x20
    sth r0, 0x92(r3)
    sth r7, 0x94(r3)
    sth r7, 0x96(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r6, 0x14(r3)
    subf r0, r4, r0
    lha r5, 0x18(r3)
    extsh r0, r0
    srawi r4, r0, 1
    subf r5, r6, r5
    subi r0, r4, 0x20
    sth r0, 0xba(r3)
    sth r5, 0xbc(r3)
    sth r7, 0xbe(r3)
    lwz r4, 0x48(r3)
    stw r7, 0x48(r4)
    lwz r6, 0x48(r3)
    lha r5, 0xa(r6)
    lha r0, 0xe(r6)
    subi r3, r5, 0x20
    lha r4, 0xc(r6)
    subf r0, r5, r0
    extsh r5, r3
    extsh r0, r0
    add r0, r5, r0
    sth r0, 0xe(r6)
    sth r3, 0xa(r6)
    lha r3, 0xc(r6)
    lha r0, 0x10(r6)
    subf r0, r3, r0
    extsh r0, r0
    add r0, r4, r0
    sth r0, 0x10(r6)
    blr
}
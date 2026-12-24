
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void fn_8013692C(...);
extern void fn_8013BA08(...);
extern void fn_8013F0F0(...);
extern void fn_8013F1A0(...);
extern void fn_8013F2A4(...);

extern unsigned char lbl_80291AC8[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80295478[];

asm void fn_8013B364(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    beq L3B448
    lis r3, lbl_80291AC8@ha
    addi r0, r3, lbl_80291AC8@l
    stw r0, 0x0(r31)
    beq L3B438
    lis r3, lbl_80291B70@ha
    addic. r0, r31, 0xac
    addi r0, r3, lbl_80291B70@l
    stw r0, 0x0(r31)
    beq L3B3C8
    lis r4, lbl_80295478@ha
    addi r3, r31, 0xac
    addi r0, r4, lbl_80295478@l
    stw r0, 0xac(r31)
    lwz r12, 0xac(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3B3C8:
    addic. r0, r31, 0x84
    beq L3B3F0
    lis r4, lbl_80295478@ha
    addi r3, r31, 0x84
    addi r0, r4, lbl_80295478@l
    stw r0, 0x84(r31)
    lwz r12, 0x84(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3B3F0:
    addic. r0, r31, 0x70
    beq L3B42C
    addic. r0, r31, 0x70
    beq L3B42C
    addic. r0, r31, 0x70
    beq L3B42C
    addi r7, r31, 0x74
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x78(r31)
    stw r0, 0xc(r1)
    bl fn_8013BA08
    L3B42C:
    mr r3, r31
    li r4, 0x0
    bl fn_8013F2A4
    L3B438:
    extsh. r0, r30
    ble L3B448
    mr r3, r31
    bl OperatorDelete
    L3B448:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013B464(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x2
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x8
    stw r31, 0xc(r1)
    mr r31, r3
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r5, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r4, 0x12(r3)
    subf r4, r7, r5
    extsh r4, r4
    subi r5, r8, 0x26
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x92(r3)
    sth r6, 0x94(r3)
    sth r6, 0x96(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xba(r3)
    sth r4, 0xbc(r3)
    sth r6, 0xbe(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L3B518
    bl fn_8013F0F0
    L3B518:
    li r3, 0x9c
    bl HeapAlloc
    mr. r0, r3
    beq L3B564
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r9, 0x14(r31)
    subf r4, r4, r0
    lha r0, 0x18(r31)
    lha r7, 0x22(r31)
    extsh r4, r4
    subf r0, r9, r0
    subi r8, r7, 0x5
    subi r4, r4, 0xb
    extsh r7, r0
    bl fn_8013692C
    mr r0, r3
    L3B564:
    stw r0, 0x48(r31)
    li r0, 0x1
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013F1A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

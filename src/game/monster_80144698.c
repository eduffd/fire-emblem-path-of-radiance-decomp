
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void fn_8013692C(...);
extern void fn_8013F0F0(...);
extern void fn_8013F1A0(...);
extern void fn_8013F2A4(...);
extern void fn_80144610(...);
extern void fn_80144B1C(...);
extern void fn_80144B38(...);
extern void fn_80144B5C(...);
extern void fn_80144D74(...);
extern void fn_80144D7C(...);
extern void fn_80144D80(...);
extern void fn_8022C1E8(...);
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_802923E0[];
extern unsigned char lbl_80292434[];
extern unsigned char lbl_80292488[];
extern unsigned char lbl_802924DC[];
extern unsigned char lbl_80292504[];
extern unsigned char lbl_80295478[];
extern int lbl_80367AE0;

asm void fn_80144698(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801446C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    stw r0, 0x14(r1)
    li r0, 0x6
    stw r31, 0xc(r1)
    mr r31, r3
    lha r8, 0xc(r3)
    lha r7, 0x10(r3)
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x6
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L44728
    bl fn_8013F0F0
    L44728:
    li r3, 0x9c
    bl HeapAlloc
    mr. r0, r3
    beq L44774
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
    subi r4, r4, 0xc
    extsh r7, r0
    bl fn_8013692C
    mr r0, r3
    L44774:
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

asm void fn_801447A4(...) {
    nofralloc
    lwz r3, 0x128(r3)
    stw r4, 0x3c(r3)
    stw r4, lbl_80367AE0(r0)
    blr
}

asm void fn_801447B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L44834
    lis r3, lbl_802923E0@ha
    addi r0, r3, lbl_802923E0@l
    stw r0, 0x0(r30)
    beq L44824
    lis r3, lbl_80292434@ha
    addi r0, r3, lbl_80292434@l
    stw r0, 0x0(r30)
    beq L44824
    lis r3, lbl_80292488@ha
    lis r4, fn_80144610@ha
    addi r0, r3, lbl_80292488@l
    li r5, 0xc
    stw r0, 0x0(r30)
    addi r3, r30, 0x90
    addi r4, r4, fn_80144610@l
    li r6, 0xb
    bl fn_8022C1E8
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    L44824:
    extsh. r0, r31
    ble L44834
    mr r3, r30
    bl OperatorDelete
    L44834:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144850(...) {
    nofralloc
    lwz r3, 0x128(r3)
    lwz r3, 0x3c(r3)
    blr
}

asm void fn_8014485C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r4, lbl_80367AE0(r0)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014488C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L448FC
    lis r3, lbl_80292434@ha
    addi r0, r3, lbl_80292434@l
    stw r0, 0x0(r30)
    beq L448EC
    lis r3, lbl_80292488@ha
    lis r4, fn_80144610@ha
    addi r0, r3, lbl_80292488@l
    li r5, 0xc
    stw r0, 0x0(r30)
    addi r3, r30, 0x90
    addi r4, r4, fn_80144610@l
    li r6, 0xb
    bl fn_8022C1E8
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    L448EC:
    extsh. r0, r31
    ble L448FC
    mr r3, r30
    bl OperatorDelete
    L448FC:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144918(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L449F0
    lis r3, lbl_802924DC@ha
    addic. r0, r30, 0xb0
    addi r0, r3, lbl_802924DC@l
    stw r0, 0x0(r30)
    beq L4496C
    lis r4, lbl_80295478@ha
    addi r3, r30, 0xb0
    addi r0, r4, lbl_80295478@l
    stw r0, 0xb0(r30)
    lwz r12, 0xb0(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L4496C:
    addic. r0, r30, 0x88
    beq L44994
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x88
    addi r0, r4, lbl_80295478@l
    stw r0, 0x88(r30)
    lwz r12, 0x88(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L44994:
    addic. r0, r30, 0x40
    beq L449BC
    lis r4, lbl_80292504@ha
    addi r3, r30, 0x40
    addi r0, r4, lbl_80292504@l
    stw r0, 0x84(r30)
    lwz r12, 0x84(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L449BC:
    cmplwi r30, 0x0
    beq L449E0
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r30)
    beq L449E0
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r30)
    L449E0:
    extsh. r0, r31
    ble L449F0
    mr r3, r30
    bl OperatorDelete
    L449F0:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144A0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L44A58
    lis r4, lbl_80292504@ha
    addi r0, r4, lbl_80292504@l
    stw r0, 0x44(r30)
    lwz r12, 0x44(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    extsh. r0, r31
    ble L44A58
    mr r3, r30
    bl OperatorDelete
    L44A58:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144A74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    addi r30, r28, 0x4
    lwz r29, 0x8(r3)
    cmplw r29, r30
    beq L44AFC
    lwz r4, 0x0(r30)
    mr r3, r29
    bl fn_80144B1C
    b L44AF4
    L44AB4:
    mr r3, r28
    bl fn_80144D80
    addi r4, r29, 0x8
    bl fn_80144B5C
    mr r31, r29
    lwz r29, 0x4(r29)
    mr r3, r28
    bl fn_80144D74
    mr r4, r31
    li r5, 0x1
    bl fn_80144B38
    mr r3, r28
    bl fn_80144D7C
    lwz r4, 0x0(r3)
    subi r0, r4, 0x1
    stw r0, 0x0(r3)
    L44AF4:
    cmplw r29, r30
    bne L44AB4
    L44AFC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80144B1C(...) {
    nofralloc
    lwz r0, 0x4(r4)
    lwz r5, 0x0(r3)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r3)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    blr
}

asm void fn_80144B38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r4
    stw r0, 0x14(r1)
    bl OperatorDelete
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}


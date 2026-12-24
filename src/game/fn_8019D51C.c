
extern void ProcJumpToLabel(...);
extern void fn_80050BA8(...);
extern void fn_800975C4(...);
extern void fn_80097740(...);
extern void fn_80097AB4(...);
extern void fn_80098094(...);
extern void fn_8009809C(...);
extern void strcpy(...);

extern unsigned char lbl_802CA518[];

asm void fn_8019D51C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    mr r30, r5
    stb r0, 0x40(r3)
    stw r4, 0x58(r3)
    bl fn_80097AB4
    bl fn_80097740
    sth r3, 0x56(r31)
    lha r3, 0x56(r31)
    bl fn_800975C4
    bl fn_80098094
    stw r3, 0x30(r31)
    bl fn_8009809C
    stw r3, 0x34(r31)
    lwz r3, 0x30(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9D580
    lwz r0, 0x280(r3)
    b L9D584
    L9D580:
    li r0, 0x0
    L9D584:
    stw r0, 0x38(r31)
    lwz r3, 0x34(r31)
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L9D5A0
    lwz r0, 0x280(r3)
    b L9D5A4
    L9D5A0:
    li r0, 0x0
    L9D5A4:
    stw r0, 0x3c(r31)
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq L9D5C0
    li r4, 0x0
    li r5, 0x1
    bl fn_80050BA8
    L9D5C0:
    lwz r3, 0x3c(r31)
    cmplwi r3, 0x0
    beq L9D5D8
    li r4, 0x0
    li r5, 0x1
    bl fn_80050BA8
    L9D5D8:
    cmplwi r30, 0x0
    beq L9D5F0
    mr r4, r30
    addi r3, r31, 0x41
    bl strcpy
    b L9D5F8
    L9D5F0:
    li r0, 0x0
    stb r0, 0x41(r31)
    L9D5F8:
    lwz r5, 0x38(r31)
    li r6, 0x0
    cmplwi r5, 0x0
    beq L9D620
    lwz r3, 0x190(r5)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x1
    beq L9D620
    li r6, 0x1
    b L9D69C
    L9D620:
    cmplwi r5, 0x0
    beq L9D65C
    lbz r3, 0x19e(r5)
    lis r4, lbl_802CA518@ha
    lbz r0, 0x19f(r5)
    addi r4, r4, lbl_802CA518@l
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x200d(r3)
    cmplwi r0, 0x0
    beq L9D65C
    li r6, 0x1
    L9D65C:
    lwz r5, 0x3c(r31)
    cmplwi r5, 0x0
    beq L9D69C
    lbz r3, 0x19e(r5)
    lis r4, lbl_802CA518@ha
    lbz r0, 0x19f(r5)
    addi r4, r4, lbl_802CA518@l
    extsb r3, r3
    extsb r0, r0
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0x200d(r3)
    cmplwi r0, 0x0
    beq L9D69C
    li r6, 0x1
    L9D69C:
    clrlwi. r0, r6, 24
    bne L9D6B0
    mr r3, r31
    li r4, 0x63
    bl ProcJumpToLabel
    L9D6B0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}


extern void DestroyItemFlags(...);
extern void fn_8001C690(...);
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void fn_80179BC8(...);
extern void fn_8017A000(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern char __files[];
extern unsigned char lbl_80279DF0[];
extern unsigned char lbl_80291AC8[];
extern unsigned char lbl_80292358[];
extern float lbl_8036AE20;

asm void fn_80193B60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8017A000
    lis r3, lbl_80291AC8@ha
    li r0, 0x1
    addi r4, r3, lbl_80291AC8@l
    mr r3, r31
    stw r4, 0x0(r31)
    sth r0, 0xd4(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193BB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r7
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80179BC8
    lis r3, lbl_80292358@ha
    lfs f0, lbl_8036AE20(r0)
    addi r0, r3, lbl_80292358@l
    li r5, 0xc
    stw r0, 0x0(r30)
    li r4, 0x0
    li r0, 0x2
    mr r3, r30
    stfs f0, 0x128(r30)
    sth r5, 0x88(r30)
    sth r4, 0x8a(r30)
    lha r4, 0x8a(r30)
    addi r4, r4, 0xc
    subf r4, r4, r31
    srawi r4, r4, 5
    addze r4, r4
    sth r4, 0x80(r30)
    lwz r4, 0x48(r30)
    stw r0, 0x48(r4)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80193C3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L93c80
    stw r3, 0x0(r28)
    b L93cdc
    L93c80:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L93cc8
    L93ca0:
    addi r3, r3, 0x8
    li r4, -0x1
    bl DestroyItemFlags
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl OperatorDelete
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L93cc8:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L93ca0
    stw r0, 0x0(r28)
    L93cdc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80193CFC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r31, r4
    mr r30, r3
    mr r26, r5
    mr r27, r6
    addi r28, r31, 0x4
    li r3, 0x10
    bl HeapAlloc
    mr. r29, r3
    bne L93d54
    lis r4, __files@ha
    lis r3, lbl_80279DF0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80279DF0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x51f
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    L93d54:
    addic. r3, r29, 0x8
    stw r28, 0x8(r1)
    stw r29, 0xc(r1)
    beq L93d6c
    mr r4, r27
    bl fn_8001C690
    L93d6c:
    lwz r4, 0x0(r26)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r31)
    addi r0, r3, 0x1
    stw r0, 0x0(r31)
    stw r5, 0x0(r30)
    b L93dac
    bl OperatorDelete
    L93dac:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
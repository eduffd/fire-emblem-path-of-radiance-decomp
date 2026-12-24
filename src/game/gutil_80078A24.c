
extern void ResolveMessageText(...);
extern void fn_8002B0A4(...);
extern void fn_80166AE8(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char BMapMenuState[];
extern unsigned char lbl_802EF4E0[];

asm void fn_80078A24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x14(r1)
    addi r3, r3, BMapMenuState@l
    lbz r0, 0x16(r3)
    clrlwi. r0, r0, 31
    beq L78A4C
    li r3, 0x3
    b L78AA8
    L78A4C:
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L78A60
    li r3, 0x3
    b L78AA8
    L78A60:
    lwz r3, 0x0(r3)
    bl fn_8002B0A4
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L78A80
    li r3, 0x3
    b L78AA8
    L78A80:
    lis r3, BMapMenuState@ha
    li r0, 0x2
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    lbz r3, 0x1a5(r3)
    extrwi r4, r3, 3, 25
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    and r3, r0, r3
    L78AA8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078AB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L78B44
    lis r3, lbl_8026C0B8@ha
    lwz r27, 0x3c(r26)
    addi r3, r3, lbl_8026C0B8@l
    lha r29, 0x32(r5)
    lha r28, 0x30(r5)
    addi r3, r3, 0x535
    bl ResolveMessageText
    mr r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r30
    mr r6, r26
    add r4, r31, r29
    add r3, r0, r28
    bl fn_80166AE8
    li r3, 0x0
    b L78B58
    L78B44:
    lis r3, BMapMenuState@ha
    li r0, 0x7
    addi r4, r3, BMapMenuState@l
    li r3, 0x5
    stb r0, 0x8(r4)
    L78B58:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
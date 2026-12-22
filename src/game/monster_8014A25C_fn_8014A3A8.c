
extern unsigned char lbl_8032FF08[];
extern unsigned char lbl_803301A8[];

asm void fn_8014A3A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8032FF08@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_8032FF08@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    li r28, 0x0
L3D0:
    clrlwi r0, r28, 24
    li r30, 0x0
    mulli r0, r0, 0x30
    add r29, r31, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L40C
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L40C
    li r30, 0x1
L40C:
    clrlwi. r0, r30, 24
    beq L428
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
L428:
    addi r28, r28, 0x1
    cmpwi r28, 0x4
    blt L3D0
    lis r3, lbl_803301A8@ha
    li r28, 0x0
    addi r30, r3, lbl_803301A8@l
L440:
    clrlwi r0, r28, 24
    li r31, 0x0
    mulli r0, r0, 0x30
    add r29, r30, r0
    lbz r0, 0xc(r29)
    clrlwi. r0, r0, 31
    beq L47C
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L47C
    li r31, 0x1
L47C:
    clrlwi. r0, r31, 24
    beq L498
    mr r3, r29
    lwz r12, 0x8(r29)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
L498:
    addi r28, r28, 0x1
    cmpwi r28, 0x1c
    blt L440
    lwz r0, 0x24(r1)
    li r3, 0x0
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
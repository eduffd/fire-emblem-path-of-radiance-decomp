

extern void fn_800056CC(...);
extern void fn_80146AF0(...);
extern void fn_80146B00(...);
extern void fn_8014832C(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_80148888(...);
extern void fn_80148980(...);

extern char lbl_8026ECB8[];
extern unsigned char lbl_8032FF08[];
extern int lbl_80367110;
asm void fn_800B7C4C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    clrlwi r0, r28, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7cb4
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7cb4
    li r31, 0x1
    Lb7cb4:
    clrlwi. r0, r31, 24
    beq Lb7cc8
    mr r3, r30
    extsh r4, r29
    bl fn_801487D0
    Lb7cc8:
    cmpwi r28, 0x0
    bne Lb7ce4
    bl fn_80146AF0
    mr r3, r30
    extsh r5, r29
    li r4, 0x64
    bl fn_8014876C
    Lb7ce4:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7D08(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    clrlwi r0, r28, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7d70
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7d70
    li r31, 0x1
    Lb7d70:
    clrlwi. r0, r31, 24
    beq Lb7d84
    mr r3, r30
    extsh r4, r29
    bl fn_80148888
    Lb7d84:
    cmpwi r28, 0x0
    bne Lb7d90
    bl fn_80146B00
    Lb7d90:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7DB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    clrlwi r0, r28, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7e1c
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7e1c
    li r31, 0x1
    Lb7e1c:
    clrlwi. r0, r31, 24
    beq Lb7e30
    mr r3, r30
    extsh r4, r29
    bl fn_80148980
    Lb7e30:
    cmpwi r28, 0x0
    bne Lb7e3c
    bl fn_80146B00
    Lb7e3c:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7E60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r31, r0
    stw r30, 0x8(r1)
    mr r30, r3
    blt Lb7e94
    lis r0, 0x8180
    cmplw r31, r0
    blt Lb7e9c
    Lb7e94:
    li r3, 0x0
    b Lb7ee0
    Lb7e9c:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne Lb7ed0
    mr r6, r5
    clrlwi r3, r30, 24
    li r5, 0x64
    bl fn_8014832C
    lis r3, lbl_8026ECB8@ha
    mr r4, r31
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0x9a9
    crxor 6,6,6
    bl fn_800056CC
    Lb7ed0:
    cmpwi r30, 0x0
    bne Lb7edc
    bl fn_80146AF0
    Lb7edc:
    li r3, 0x1
    Lb7ee0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7EF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    clrlwi r0, r29, 24
    lis r3, lbl_8032FF08@ha
    mulli r4, r0, 0x30
    addi r0, r3, lbl_8032FF08@l
    add r30, r0, r4
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq Lb7f58
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq Lb7f58
    li r31, 0x1
    Lb7f58:
    clrlwi. r0, r31, 24
    beq Lb7f6c
    mr r3, r30
    li r4, 0x1
    bl fn_80148980
    Lb7f6c:
    cmpwi r29, 0x0
    bne Lb7f78
    bl fn_80146B00
    Lb7f78:
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B7F98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi r4, r4, 24
    extsh r5, r5
    stw r0, 0x14(r1)
    clrlwi r0, r3, 24
    mulli r6, r0, 0x30
    lis r3, lbl_8032FF08@ha
    addi r0, r3, lbl_8032FF08@l
    add r3, r0, r6
    bl fn_8014876C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7FD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r31, r0
    stw r30, 0x8(r1)
    mr r30, r3
    blt Lb800c
    lis r0, 0x8180
    cmplw r31, r0
    blt Lb8014
    Lb800c:
    li r3, 0x0
    b Lb8058
    Lb8014:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne Lb8048
    clrlwi r3, r30, 24
    clrlwi r5, r5, 24
    li r6, 0x1
    bl fn_8014832C
    lis r3, lbl_8026ECB8@ha
    mr r4, r31
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0x9d4
    crxor 6,6,6
    bl fn_800056CC
    Lb8048:
    cmpwi r30, 0x0
    bne Lb8054
    bl fn_80146AF0
    Lb8054:
    li r3, 0x1
    Lb8058:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8070(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r31, r0
    stw r30, 0x8(r1)
    mr r30, r3
    blt Lb80a4
    lis r0, 0x8180
    cmplw r31, r0
    blt Lb80ac
    Lb80a4:
    li r3, 0x0
    b Lb80f0
    Lb80ac:
    lwz r0, lbl_80367110(r0)
    clrlwi. r0, r0, 30
    bne Lb80e0
    clrlwi r3, r30, 24
    li r5, 0x64
    li r6, 0x1
    bl fn_8014832C
    lis r3, lbl_8026ECB8@ha
    mr r4, r31
    addi r3, r3, lbl_8026ECB8@l
    addi r3, r3, 0xa00
    crxor 6,6,6
    bl fn_800056CC
    Lb80e0:
    cmpwi r30, 0x0
    bne Lb80ec
    bl fn_80146AF0
    Lb80ec:
    li r3, 0x1
    Lb80f0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
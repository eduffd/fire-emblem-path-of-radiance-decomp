
extern void fn_801457B4(...);
extern void fn_80146AF0(...);
extern void fn_8014876C(...);
extern void fn_801487D0(...);
extern void fn_80148980(...);

extern unsigned char lbl_8032FF08[];
asm void fn_800B7A80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    bl fn_801457B4
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r30, r3, lbl_8032FF08@l
    lbz r0, 0xc(r30)
    clrlwi. r0, r0, 31
    beq L7AD0
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7AD0
    li r31, 0x1
    L7AD0:
    clrlwi. r0, r31, 24
    beq L7AE4
    mr r3, r30
    li r4, 0xc8
    bl fn_801487D0
    L7AE4:
    bl fn_80146AF0
    mr r3, r30
    li r4, 0x64
    li r5, 0xc8
    bl fn_8014876C
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0x3c(r3)
    addi r30, r3, 0x30
    clrlwi. r0, r0, 31
    beq L7B34
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7B34
    li r31, 0x1
    L7B34:
    clrlwi. r0, r31, 24
    beq L7B48
    mr r3, r30
    li r4, 0xc8
    bl fn_80148980
    L7B48:
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0x6c(r3)
    addi r30, r3, 0x60
    clrlwi. r0, r0, 31
    beq L7B84
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7B84
    li r31, 0x1
    L7B84:
    clrlwi. r0, r31, 24
    beq L7B98
    mr r3, r30
    li r4, 0xc8
    bl fn_80148980
    L7B98:
    lis r3, lbl_8032FF08@ha
    li r31, 0x0
    addi r3, r3, lbl_8032FF08@l
    lbz r0, 0x9c(r3)
    addi r30, r3, 0x90
    clrlwi. r0, r0, 31
    beq L7BD4
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L7BD4
    li r31, 0x1
    L7BD4:
    clrlwi. r0, r31, 24
    beq L7BE8
    mr r3, r30
    li r4, 0xc8
    bl fn_80148980
    L7BE8:
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
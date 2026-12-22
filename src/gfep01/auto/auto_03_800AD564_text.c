extern void fn_800AD564(...);
extern void fn_800AD59C(...);
extern void fn_800AD5F4(...);
extern void fn_8001C700(...);
extern void fn_8001C874(...);
extern void fn_800C4888(...);
extern void fn_80234F38(...);
extern unsigned char lbl_8031CA94;

asm void fn_800AD564(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8031CA94@ha
    lis r4, fn_800AD59C@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8031CA94@l
    li r5, 0x10
    addi r4, r4, fn_800AD59C@l
    li r6, 0x10
    bl fn_80234F38
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AD59C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_800AD5D8
    addi r3, r30, 0x4
    li r4, -0x1
    bl fn_8001C700
    extsh. r0, r31
    ble L_800AD5D8
    mr r3, r30
    bl fn_800C4888
    L_800AD5D8:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800AD5F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x4
    bl fn_8001C874
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

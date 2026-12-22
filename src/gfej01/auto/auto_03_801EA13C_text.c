extern void fn_801EA13C(...);
extern void fn_801EA16C(...);
extern void fn_801EA1A4(...);
extern void fn_801EA1B4(...);
extern void fn_801EA238(...);
extern void DCInvalidateRange(...);
extern void fn_8005D81C(...);
extern void fn_801B52D4(...);
extern void fn_80210568(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8027AB9C;
extern unsigned char lbl_80298B70;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80365DC0;

asm void fn_801EA13C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8005D81C
    stw r3, 0x58(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EA16C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x20(r3)
    lwz r3, 0x24(r3)
    mtctr r12
    bctrl
    lwz r3, lbl_80365DC0(r0)
    subi r0, r3, 0x1
    stw r0, lbl_80365DC0(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EA1A4(...) {
    nofralloc
    lwz r3, lbl_80365DC0(r0)
    subi r0, r3, 0x1
    stw r0, lbl_80365DC0(r0)
    blr
}

asm void fn_801EA1B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r7, lbl_80365DC0(r0)
    addi r0, r7, 0x1
    stw r0, lbl_80365DC0(r0)
    stw r6, 0x24(r3)
    stw r5, 0x20(r3)
    bl fn_8005D81C
    stw r3, 0x58(r30)
    mr r3, r31
    lwz r4, 0x64(r30)
    bl DCInvalidateRange
    lis r3, fn_801EA16C@ha
    lwz r7, 0x68(r30)
    addi r10, r3, fn_801EA16C@l
    lwz r9, 0x64(r30)
    mr r3, r30
    mr r8, r31
    li r4, 0x0
    li r5, 0x1
    li r6, 0x0
    bl fn_80210568
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EA238(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_802ED5C8@ha
    lis r4, lbl_80298B70@ha
    stw r0, 0x54(r1)
    addi r5, r5, lbl_802ED5C8@l
    addi r4, r4, lbl_80298B70@l
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    lbz r0, 0x14(r5)
    slwi r0, r0, 2
    lwzx r4, r4, r0
    bl fn_8022EB38
    lis r4, lbl_8027AB9C@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027AB9C@l
    addi r4, r4, 0x166
    bl fn_8022EAC8
    mr r5, r31
    addi r3, r1, 0x8
    li r4, 0x0
    li r6, 0x0
    bl fn_801B52D4
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

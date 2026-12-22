extern void fn_800E84E0(...);
extern void fn_800E855C(...);
extern void fn_800E85F0(...);
extern void fn_800E8644(...);
extern void fn_800E8698(...);
extern void fn_800C9C50(...);
extern void fn_800CA2C4(...);
extern void fn_800CA320(...);
extern void fn_800DFEB0(...);
extern unsigned char lbl_8027B4D8;

asm void fn_800E84E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f1
    stw r31, 0x14(r1)
    mr r31, r5
    stw r30, 0x10(r1)
    mr r30, r3
    mr r3, r4
    bl fn_800C9C50
    lwz r12, 0x10(r30)
    lis r4, lbl_8027B4D8@ha
    addi r4, r4, lbl_8027B4D8@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r30
    addi r4, r4, 0x6
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800E8540
    stfs f31, 0x70(r3)
    stw r31, 0x74(r3)
    L_800E8540:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E855C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8027B4D8@ha
    stw r0, 0x24(r1)
    addi r6, r5, lbl_8027B4D8@l
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r4
    addi r4, r6, 0x6
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0xc
    bl fn_800CA320
    mr r3, r31
    bl fn_800C9C50
    mr r31, r3
    addi r3, r1, 0xc
    bl fn_800C9C50
    lwz r12, 0x10(r30)
    mr r4, r3
    mr r3, r30
    mr r5, r31
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800E85CC
    bl fn_800DFEB0
    L_800E85CC:
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800CA2C4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E85F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_800C9C50
    lwz r12, 0x10(r31)
    lis r4, lbl_8027B4D8@ha
    addi r4, r4, lbl_8027B4D8@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r31
    addi r4, r4, 0x2e
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E8644(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_800C9C50
    lwz r12, 0x10(r31)
    lis r4, lbl_8027B4D8@ha
    addi r4, r4, lbl_8027B4D8@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r31
    addi r4, r4, 0x3c
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E8698(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_800C9C50
    lwz r12, 0x10(r31)
    lis r4, lbl_8027B4D8@ha
    addi r4, r4, lbl_8027B4D8@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r31
    addi r4, r4, 0x6
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

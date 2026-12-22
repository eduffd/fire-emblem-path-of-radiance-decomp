extern void fn_800E564C(...);
extern void fn_800E56C8(...);
extern void fn_800E575C(...);
extern void fn_800E57B0(...);
extern void fn_800E5804(...);
extern void fn_800C6DA4(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_800DD01C(...);
extern unsigned char lbl_8026BD60;

asm void fn_800E564C(...) {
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
    bl fn_800C6DA4
    lwz r12, 0x10(r30)
    lis r4, lbl_8026BD60@ha
    addi r4, r4, lbl_8026BD60@l
    mr r5, r3
    lwz r12, 0x10(r12)
    mr r3, r30
    addi r4, r4, 0x6
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800E56AC
    stfs f31, 0x70(r3)
    stw r31, 0x74(r3)
    L_800E56AC:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E56C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8026BD60@ha
    stw r0, 0x24(r1)
    addi r6, r5, lbl_8026BD60@l
    addi r5, r1, 0x8
    stw r31, 0x1c(r1)
    mr r31, r4
    addi r4, r6, 0x6
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r1, 0xc
    bl fn_800C7474
    mr r3, r31
    bl fn_800C6DA4
    mr r31, r3
    addi r3, r1, 0xc
    bl fn_800C6DA4
    lwz r12, 0x10(r30)
    mr r4, r3
    mr r3, r30
    mr r5, r31
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800E5738
    bl fn_800DD01C
    L_800E5738:
    addi r3, r1, 0xc
    li r4, -0x1
    bl fn_800C7418
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E575C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_800C6DA4
    lwz r12, 0x10(r31)
    lis r4, lbl_8026BD60@ha
    addi r4, r4, lbl_8026BD60@l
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

asm void fn_800E57B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_800C6DA4
    lwz r12, 0x10(r31)
    lis r4, lbl_8026BD60@ha
    addi r4, r4, lbl_8026BD60@l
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

asm void fn_800E5804(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_800C6DA4
    lwz r12, 0x10(r31)
    lis r4, lbl_8026BD60@ha
    addi r4, r4, lbl_8026BD60@l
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

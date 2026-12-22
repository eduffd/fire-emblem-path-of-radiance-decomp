extern void fn_800E5918(...);
extern void fn_800E596C(...);
extern void fn_800E59C0(...);
extern void fn_800E5A14(...);
extern void fn_800E5A90(...);
extern void fn_800E5B0C(...);
extern void fn_800C6DA4(...);
extern void fn_800DD01C(...);
extern void fn_800DD028(...);
extern unsigned char lbl_8026BD60;

asm void fn_800E5918(...) {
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
    addi r4, r4, 0x16
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E596C(...) {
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
    addi r4, r4, 0x34
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E59C0(...) {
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
    lwz r12, 0x14(r12)
    mr r3, r31
    addi r4, r4, 0x10
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E5A14(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r5
    bl fn_800C6DA4
    mr r31, r3
    mr r3, r30
    bl fn_800C6DA4
    lwz r12, 0x10(r29)
    mr r4, r3
    mr r3, r29
    mr r5, r31
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r31, r3
    beq L_800E5A70
    bl fn_800DD01C
    L_800E5A70:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E5A90(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r5
    bl fn_800C6DA4
    mr r31, r3
    mr r3, r30
    bl fn_800C6DA4
    lwz r12, 0x10(r29)
    mr r4, r3
    mr r3, r29
    mr r5, r31
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r31, r3
    beq L_800E5AEC
    bl fn_800DD028
    L_800E5AEC:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800E5B0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x10(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x10(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_80128A60(...);
extern void fn_80128A8C(...);
extern void fn_80128AC0(...);
extern void fn_80128AEC(...);
extern void fn_8000E20C(...);
extern void fn_80148640(...);
extern unsigned char lbl_8027E420;
extern unsigned char lbl_80375D1C;

asm void fn_80128A60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80128A8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    li r4, 0x64
    addi r3, r3, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x5bb
    bl fn_80148640
    lwz r0, 0x14(r1)
    li r3, 0x9
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80128AC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027E420@ha
    addi r3, r3, lbl_8027E420@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x644
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80128AEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, 0x3a(r5)
    stb r0, lbl_80375D1C(r0)
    lwz r3, 0x3c(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80128B40
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_80128B40:
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_80125568(...);
extern void fn_80125594(...);
extern void fn_801255C8(...);
extern void fn_801255F4(...);
extern void fn_8000D8EC(...);
extern void fn_80144F04(...);
extern unsigned char lbl_8026EA78;
extern unsigned char lbl_80365464;

asm void fn_80125568(...) {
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

asm void fn_80125594(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    li r4, 0x64
    addi r3, r3, lbl_8026EA78@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x511
    bl fn_80144F04
    lwz r0, 0x14(r1)
    li r3, 0x9
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801255C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026EA78@ha
    addi r3, r3, lbl_8026EA78@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x570
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801255F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lbz r0, 0x3a(r5)
    stb r0, lbl_80365464(r0)
    lwz r3, 0x3c(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0x78(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80125648
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x78(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80144F04
    L_80125648:
    lwz r0, 0x14(r1)
    li r3, 0x5
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_8025D7B0(...);
extern void fn_8025D7D0(...);
extern void fn_8025D7F0(...);
extern void fn_8025D818(...);
extern void fn_8025D844(...);
extern void OSDisableInterrupts(...);
extern void OSEnableInterrupts(...);
extern void fn_8025D880(...);
extern unsigned char lbl_8036649C;

asm void fn_8025D7B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSDisableInterrupts
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D7D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSEnableInterrupts
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D7F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, lbl_8036649C(r0)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r4, lbl_8036649C
    stw r0, 0x14(r1)
    lwz r12, 0x4(r4)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8025D844(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stb r0, 0x13c(r3)
    lfs f1, 0x140(r3)
    lfs f2, 0x148(r3)
    lfs f3, 0x144(r3)
    lfs f4, 0x14c(r3)
    lfs f5, 0x150(r3)
    bl fn_8025D880
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

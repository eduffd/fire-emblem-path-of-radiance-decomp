extern void fn_8014B04C(...);

asm void fn_8014B04C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x8(r3)
    lbz r4, 0xd(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lbz r4, 0xe(r31)
    lwz r12, 0x8(r31)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lbz r4, 0xf(r31)
    lwz r12, 0x8(r31)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lbz r4, 0x10(r31)
    lwz r12, 0x8(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lha r4, 0x12(r31)
    lwz r12, 0x8(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

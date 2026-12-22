
extern void fn_800B24D8(...);
extern void fn_800B26B0(...);

asm void fn_80149A18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x8(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    stb r3, 0x4(r30)
    lbz r3, 0x4(r30)
    extsb. r0, r3
    blt L49A84
    mr r4, r31
    extsb r3, r3
    bl fn_800B24D8
    mr r3, r30
    lwz r12, 0x8(r30)
    lwz r12, 0x64(r12)
    mtctr r12
    bctrl
    mr r4, r3
    lbz r3, 0x4(r30)
    extsb r3, r3
    bl fn_800B26B0
    L49A84:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

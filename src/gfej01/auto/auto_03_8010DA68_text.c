extern void fn_8010DA68(...);
extern void fn_800E3404(...);
extern void fn_801C43A8(...);

asm void fn_8010DA68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0xe0(r3)
    cmplwi r3, 0x0
    beq L_8010DA94
    bl fn_801C43A8
    L_8010DA94:
    mr r3, r30
    mr r4, r31
    bl fn_800E3404
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

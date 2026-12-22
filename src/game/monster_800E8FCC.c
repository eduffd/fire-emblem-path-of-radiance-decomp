
extern void fn_800DF478(...);
extern float lbl_80369F78;

asm void fn_800E8FE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f2, lbl_80369F78(r0)
    stw r0, 0x14(r1)
    fmr f3, f2
    stfs f1, 0x104(r3)
    addi r3, r3, 0x254
    bl fn_800DF478
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

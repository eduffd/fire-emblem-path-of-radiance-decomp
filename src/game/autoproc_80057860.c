
extern double lbl_80369110;

asm void fn_800578A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r7, 0x4330
    xoris r0, r4, 0x8000
    lfd f2, lbl_80369110+8(r0)
    stw r0, 0xc(r1)
    xoris r0, r5, 0x8000
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f1, 0x4(r3)
    fsubs f0, f0, f2
    stfs f0, 0x8(r3)
    stw r6, 0x10(r3)
    addi r1, r1, 0x20
    blr
}

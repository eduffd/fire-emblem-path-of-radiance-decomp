
extern double lbl_80369F50;

asm void fn_800E4BE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    xoris r4, r4, 0x8000
    lis r0, 0x4330
    lfd f2, lbl_80369F50(r0)
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    stfs f0, 0x10c(r3)
    stfs f1, 0x110(r3)
    stw r5, 0x114(r3)
    addi r1, r1, 0x10
    blr
}

extern void fn_80058018(...);
extern unsigned char lbl_80377428;

asm void fn_80058018(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r6, 0x4330
    xoris r0, r4, 0x8000
    lfd f2, lbl_80377428(r0)
    stw r0, 0xc(r1)
    xoris r0, r5, 0x8000
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stfs f1, 0x38(r3)
    fsubs f0, f0, f2
    stfs f0, 0x3c(r3)
    addi r1, r1, 0x20
    blr
}

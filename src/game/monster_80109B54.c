
extern float lbl_8036A140;
extern double lbl_8036A128;

asm void fn_80109B54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    lis r0, 0x4330
    lfd f2, lbl_8036A128(r0)
    lwz r4, 0x30(r3)
    stw r0, 0x8(r1)
    stfs f1, 0x8(r4)
    lfs f1, lbl_8036A140(r0)
    lwz r4, 0x30(r3)
    lbz r0, 0x4(r4)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    lwz r4, 0x30(r3)
    lfs f2, 0x34(r3)
    lfs f0, 0x8(r4)
    fmuls f0, f1, f0
    fdivs f0, f2, f0
    stfs f0, 0x38(r3)
    addi r1, r1, 0x10
    blr
}


extern float lbl_8036909C;

asm void fn_80053680(...) {
    nofralloc
    lfs f1, 0xc(r4)
    lfs f3, 0x8(r4)
    lfs f0, 0x4(r4)
    lwz r4, 0x30(r3)
    lfs f2, lbl_8036909C(r0)
    stfs f0, 0xc(r4)
    fadds f0, f2, f1
    lwz r4, 0x30(r3)
    stfs f3, 0x10(r4)
    lwz r3, 0x30(r3)
    stfs f0, 0x14(r3)
    blr
}

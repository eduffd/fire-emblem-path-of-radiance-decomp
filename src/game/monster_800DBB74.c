
extern float lbl_80369E70;

asm void fn_800DBB90(...) {
    nofralloc
    lfs f2, 0x50(r4)
    lfs f1, 0x48(r4)
    lfs f0, lbl_80369E70(r0)
    stfs f1, 0x0(r3)
    stfs f0, 0x4(r3)
    stfs f2, 0x8(r3)
    blr
}

asm void fn_800DBBAC(...) {
    nofralloc
    lfs f2, 0x50(r4)
    lfs f1, 0x48(r4)
    lfs f0, lbl_80369E70(r0)
    stfs f1, 0x0(r3)
    stfs f0, 0x4(r3)
    stfs f2, 0x8(r3)
    blr
}

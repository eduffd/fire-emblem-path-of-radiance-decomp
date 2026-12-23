
extern int lbl_80367140;
extern float lbl_80368B94;
extern float lbl_80368B98;

asm void Prim2DSetColor(...) {
    nofralloc
    lwz r7, lbl_80367140(r0)
    lwz r7, 0xc(r7)
    lwz r7, 0x4(r7)
    stb r3, 0xc(r7)
    stb r4, 0xd(r7)
    stb r5, 0xe(r7)
    stb r6, 0xf(r7)
    blr
}

asm void fn_800076CC(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x1c(r3)
    lfs f0, 0x2c(r3)
    stfs f0, 0x1c(r3)
    stfs f1, 0x2c(r3)
    blr
}

asm void fn_800076EC(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    lfs f1, 0x18(r3)
    lfs f0, 0x28(r3)
    stfs f0, 0x18(r3)
    stfs f1, 0x28(r3)
    blr
}

asm void Prim2DSetQuadOffset(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f10, f1, f5
    fadds f9, f2, f6
    lfs f8, lbl_80368B98(r0)
    lwz r3, 0xc(r3)
    fadds f5, f3, f5
    lfs f7, lbl_80368B94(r0)
    lwz r3, 0x4(r3)
    fadds f0, f4, f6
    stfs f1, 0x10(r3)
    stfs f10, 0x20(r3)
    stfs f2, 0x14(r3)
    stfs f9, 0x24(r3)
    stfs f8, 0x1c(r3)
    stfs f8, 0x18(r3)
    stfs f7, 0x2c(r3)
    stfs f7, 0x28(r3)
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f3, 0x18(r3)
    stfs f4, 0x1c(r3)
    stfs f5, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

asm void fn_80007770(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x18(r3)
    stfs f2, 0x1c(r3)
    stfs f3, 0x28(r3)
    stfs f4, 0x2c(r3)
    blr
}

asm void fn_80007790(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f2, 0x14(r3)
    stfs f3, 0x20(r3)
    stfs f4, 0x24(r3)
    blr
}

asm void fn_800077B0(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f3, f1, f3
    fadds f0, f2, f4
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x18(r3)
    stfs f2, 0x1c(r3)
    stfs f3, 0x28(r3)
    stfs f0, 0x2c(r3)
    blr
}

asm void Prim2DSetQuadRect(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    fadds f5, f1, f3
    fadds f4, f2, f4
    lfs f3, lbl_80368B98(r0)
    lwz r3, 0xc(r3)
    lfs f0, lbl_80368B94(r0)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f5, 0x20(r3)
    stfs f2, 0x14(r3)
    stfs f4, 0x24(r3)
    stfs f3, 0x1c(r3)
    stfs f3, 0x18(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x28(r3)
    blr
}

asm void Prim2DSetVertex1(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x20(r3)
    stfs f2, 0x24(r3)
    stfs f3, 0x28(r3)
    stfs f4, 0x2c(r3)
    blr
}

asm void Prim2DSetVertex0(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r3, 0x4(r3)
    stfs f1, 0x10(r3)
    stfs f2, 0x14(r3)
    stfs f3, 0x18(r3)
    stfs f4, 0x1c(r3)
    blr
}
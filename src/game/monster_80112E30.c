
extern void fn_802032CC(...);

extern float lbl_8036A184;
extern float lbl_8036A1A8;

asm void fn_80112E30(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    lwz r31, 0x118(r3)
    cmplwi r31, 0x0
    bne L2E5C
    lfs f1, lbl_8036A184(r0)
    b L2F04
    L2E5C:
    lwz r12, 0x40(r30)
    mr r4, r30
    lfs f0, lbl_8036A184(r0)
    addi r3, r1, 0x38
    lwz r12, 0x38(r12)
    li r5, 0x0
    stfs f0, 0x10(r1)
    stfs f0, 0xc(r1)
    stfs f0, 0x8(r1)
    stfs f0, 0x1c(r1)
    stfs f0, 0x18(r1)
    stfs f0, 0x14(r1)
    mtctr r12
    bctrl
    lfs f2, 0x38(r1)
    mr r4, r31
    lfs f1, 0x3c(r1)
    addi r3, r1, 0x44
    lfs f0, 0x40(r1)
    li r5, 0x0
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    lwz r12, 0x40(r31)
    stfs f2, 0x8(r1)
    lwz r12, 0x38(r12)
    stfs f1, 0xc(r1)
    stfs f0, 0x10(r1)
    mtctr r12
    bctrl
    lfs f2, 0x44(r1)
    addi r3, r1, 0x20
    lfs f1, 0x48(r1)
    addi r4, r1, 0x2c
    lfs f0, 0x4c(r1)
    stfs f2, 0x14(r1)
    stfs f1, 0x18(r1)
    stfs f0, 0x1c(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    bl fn_802032CC
    L2F04:
    lfs f2, lbl_8036A1A8(r0)
    lfs f0, 0x128(r30)
    fadds f0, f2, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L2F24
    li r0, 0x0
    stb r0, 0x1a4(r30)
    L2F24:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
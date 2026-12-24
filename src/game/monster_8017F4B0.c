
extern void ProcClearCallback(...);
extern void LinearInterpolate(...);
extern float lbl_8036AC2C;
extern float lbl_8036AC30;
extern float lbl_8036AC84;
extern double lbl_8036AC38;

asm void fn_8017F4B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f4, lbl_8036AC38(r0)
    stw r0, 0x24(r1)
    lis r0, 0x4330
    lfs f1, lbl_8036AC2C(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f2, lbl_8036AC30(r0)
    lwz r3, 0x3c(r3)
    stw r0, 0x8(r1)
    addi r0, r3, 0x1
    lfs f3, lbl_8036AC84(r0)
    stw r0, 0x3c(r31)
    lwz r0, 0x3c(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x40(r31)
    lwz r0, 0x3c(r31)
    cmpwi r0, 0x5
    blt L7F52C
    li r0, 0x0
    mr r3, r31
    stw r0, 0x3c(r31)
    bl ProcClearCallback
    L7F52C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

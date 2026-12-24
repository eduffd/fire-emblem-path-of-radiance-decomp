#pragma force_active on

extern void ProcClearCallback(...);
extern void fn_80059EB8(...);
extern void LinearInterpolate(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern float lbl_80368EE4;
extern float lbl_80368EF0;
extern float lbl_80368F70;

const float lbl_80368F00 = 0.5f;
const float gap_80368F04 = 0.0f;
const double lbl_80368F08 = 4503599627370496.0;

asm void fn_80048ECC(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lfs f1, lbl_80368EE4(r0)
    stw r0, 0xa4(r1)
    lfs f2, lbl_80368F70(r0)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    mr r30, r3
    lwz r3, 0x34(r3)
    addi r0, r3, 0x1
    stw r0, 0x34(r30)
    lwz r3, 0x38(r30)
    lwz r4, 0x34(r30)
    bl fn_80059EB8
    fctiwz f0, f1
    lis r4, 0x4330
    lbz r0, 0x3c(r30)
    lbz r3, 0x40(r30)
    stfd f0, 0x10(r1)
    lfd f2, lbl_80368F08(r0)
    lwz r31, 0x14(r1)
    stw r0, 0x1c(r1)
    xoris r0, r31, 0x8000
    lfd f4, lbl_80368EF0+8(r0)
    stw r4, 0x18(r1)
    lfs f3, lbl_80368F70(r0)
    lfd f0, 0x18(r1)
    stw r3, 0x24(r1)
    fsubs f1, f0, f2
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f2, f0, f2
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    lbz r5, 0x3d(r30)
    lis r4, 0x4330
    lbz r3, 0x41(r30)
    xoris r0, r31, 0x8000
    stw r5, 0x3c(r1)
    stw r4, 0x38(r1)
    lfd f2, lbl_80368F08(r0)
    stfd f0, 0x30(r1)
    lfd f0, 0x38(r1)
    lwz r5, 0x34(r1)
    stw r3, 0x44(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_80368EF0+8(r0)
    stw r4, 0x40(r1)
    lfs f3, lbl_80368F70(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f2, f0, f2
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    stb r5, 0xc(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    lbz r5, 0x3e(r30)
    lis r4, 0x4330
    lbz r3, 0x42(r30)
    xoris r0, r31, 0x8000
    stw r5, 0x5c(r1)
    stw r4, 0x58(r1)
    lfd f2, lbl_80368F08(r0)
    stfd f0, 0x50(r1)
    lfd f0, 0x58(r1)
    lwz r5, 0x54(r1)
    stw r3, 0x64(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_80368EF0+8(r0)
    stw r4, 0x60(r1)
    lfs f3, lbl_80368F70(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f2, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stb r5, 0xd(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    lbz r5, 0x3f(r30)
    lis r4, 0x4330
    lbz r3, 0x43(r30)
    xoris r0, r31, 0x8000
    stw r5, 0x7c(r1)
    stw r4, 0x78(r1)
    lfd f2, lbl_80368F08(r0)
    stfd f0, 0x70(r1)
    lfd f0, 0x78(r1)
    lwz r5, 0x74(r1)
    stw r3, 0x84(r1)
    fsubs f1, f0, f2
    lfd f4, lbl_80368EF0+8(r0)
    stw r4, 0x80(r1)
    lfs f3, lbl_80368F70(r0)
    lfd f0, 0x80(r1)
    stw r0, 0x8c(r1)
    fsubs f2, f0, f2
    stw r4, 0x88(r1)
    lfd f0, 0x88(r1)
    stb r5, 0xe(r1)
    fsubs f4, f0, f4
    bl LinearInterpolate
    fctiwz f0, f1
    lwz r3, 0x30(r30)
    addi r31, r3, 0x14
    stfd f0, 0x90(r1)
    mr r3, r31
    lwz r0, 0x94(r1)
    stb r0, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    lbz r4, 0x8(r1)
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005F7E0
    lbz r4, 0xb(r1)
    mr r3, r31
    bl fn_8005F7B0
    lwz r3, 0x38(r30)
    lwz r0, 0x34(r30)
    cmpw r3, r0
    bne L490D8
    mr r3, r30
    bl ProcClearCallback
L490D8:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}


extern void __cvt_fp2unsigned(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetVertex1(...);
extern void Prim2DSetVertex0(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void Prim2DSetStateTransform(...);
extern void fn_80009EB0(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetEntryByIndex(...);
extern void fn_8007C318(...);
extern float lbl_80366E00;
extern float lbl_803693D4;
extern float lbl_803693D8;
extern float lbl_803693EC;
extern float lbl_803693F8;
extern double lbl_803693C0;
extern double lbl_803693F0;

asm void fn_8007C04C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x54(r1)
    stmw r27, 0x3c(r1)
    mr r27, r3
    lwz r3, 0x30(r3)
    bl GetEntryByIndex
    lwz r4, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x8(r1)
    lhz r29, 0x2(r4)
    lhz r28, 0x0(r4)
    srwi r0, r29, 31
    lfd f3, lbl_803693C0+8(r0)
    add r4, r0, r29
    xoris r0, r28, 0x8000
    srawi r4, r4, 1
    stw r0, 0x1c(r1)
    xoris r0, r4, 0x8000
    lfs f4, 0x38(r27)
    stw r0, 0xc(r1)
    lfs f1, 0x3c(r27)
    lfd f0, 0x8(r1)
    stw r3, 0x18(r1)
    fsubs f2, f0, f3
    lfd f0, 0x18(r1)
    fsubs f2, f4, f2
    fsubs f0, f0, f3
    fctiwz f2, f2
    fsubs f0, f1, f0
    stfd f2, 0x10(r1)
    fctiwz f0, f0
    lwz r31, 0x14(r1)
    stfd f0, 0x20(r1)
    cmpwi r31, 0x260
    lwz r30, 0x24(r1)
    bgt L7C304
    bl Prim2DBeginStateSetup
    lwz r3, 0x34(r27)
    lis r0, 0x4330
    lfs f1, lbl_803693D4(r0)
    lbz r3, 0x1d(r3)
    stw r0, 0x20(r1)
    fmr f2, f1
    lfd f4, lbl_803693F0(r0)
    stw r3, 0x24(r1)
    lfs f0, lbl_803693EC(r0)
    lfd f3, 0x20(r1)
    lfs f5, lbl_80366E00(r0)
    fsubs f3, f3, f4
    lfs f4, lbl_803693D8(r0)
    fdivs f0, f3, f0
    fadds f3, f5, f0
    bl Prim2DSetStateTransform
    lwz r3, 0x30(r27)
    li r4, 0x0
    lbz r5, 0x40(r27)
    li r6, 0x11
    bl fn_80009EB0
    lhz r3, 0x46(r27)
    rlwinm. r0, r3, 0, 17, 17
    beq L7C18C
    clrlwi. r0, r3, 31
    beq L7C16C
    lfs f1, 0x38(r27)
    lfs f0, lbl_803693F8(r0)
    fsubs f1, f1, f0
    bl __cvt_fp2unsigned
    slwi r3, r3, 16
    addi r3, r3, 0x12c
    b L7C17C
    L7C16C:
    lfs f1, lbl_803693F8(r0)
    lfs f0, 0x38(r27)
    fadds f1, f1, f0
    bl __cvt_fp2unsigned
    L7C17C:
    lis r5, fn_8007C318@ha
    mr r4, r3
    addi r3, r5, fn_8007C318@l
    bl fn_80009BC0
    L7C18C:
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lhz r0, 0x46(r27)
    clrlwi. r0, r0, 31
    beq L7C248
    lis r4, 0x4330
    xoris r5, r31, 0x8000
    xoris r3, r30, 0x8000
    xoris r0, r29, 0x8000
    stw r5, 0x24(r1)
    lfd f3, lbl_803693C0+8(r0)
    stw r4, 0x20(r1)
    lfs f4, lbl_803693D4(r0)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f1, f0, f3
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f3
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f3, f0, f3
    bl Prim2DSetVertex0
    add r5, r31, r29
    add r3, r30, r28
    lis r4, 0x4330
    xoris r0, r28, 0x8000
    xoris r5, r5, 0x8000
    xoris r3, r3, 0x8000
    stw r5, 0xc(r1)
    lfd f4, lbl_803693C0+8(r0)
    stw r4, 0x8(r1)
    lfs f3, lbl_803693D4(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x2c(r1)
    fsubs f1, f0, f4
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f2, f0, f4
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    b L7C2E8
    L7C248:
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x34(r1)
    lfs f3, lbl_803693D4(r0)
    stw r3, 0x30(r1)
    lfd f2, lbl_803693C0+8(r0)
    fmr f4, f3
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl Prim2DSetVertex0
    add r4, r31, r29
    add r0, r30, r28
    lis r5, 0x4330
    xoris r3, r29, 0x8000
    xoris r6, r4, 0x8000
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r6, 0x24(r1)
    lfd f4, lbl_803693C0+8(r0)
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl Prim2DSetVertex1
    L7C2E8:
    lbz r3, 0x41(r27)
    lbz r6, 0x42(r27)
    mr r4, r3
    mr r5, r3
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl fn_80009B98
    L7C304:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

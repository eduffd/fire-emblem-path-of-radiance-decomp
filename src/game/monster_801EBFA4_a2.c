
extern void Prim2DSetText(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void MeasureTextWidth(...);
extern float lbl_8036B780;
extern double lbl_8036B798;

asm void fn_801EC3E4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    lwz r3, 0x3c(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r30, r3
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B780(r0)
    li r4, -0x1
    bl MeasureTextWidth
    mr r31, r3
    mr r3, r27
    lwz r12, 0x0(r27)
    mr r4, r28
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    li r3, 0x6
    bl Prim2DAddPrimitive
    extsh r0, r30
    lis r3, 0x4330
    subf r4, r31, r0
    lha r0, 0x32(r29)
    srawi r4, r4, 1
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f2, lbl_8036B798(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    mr r3, r27
    mr r4, r29
    lwz r12, 0x0(r27)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    bl Prim2DIncrementPrimCount
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

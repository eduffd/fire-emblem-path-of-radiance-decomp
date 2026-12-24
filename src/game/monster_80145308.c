
extern void EvaluateEaseCurve(...);
extern void DestroyProcInstances(...);
extern void ProcClearCallback(...);
extern void CreateProcInstance(...);
extern unsigned char lbl_80276BC8[];
extern unsigned char lbl_80292558[];
extern unsigned char lbl_8029256C[];
extern unsigned char lbl_803301A8[];
extern char lbl_80367AEC;
extern char lbl_80367AEE;
extern int lbl_80367110;
extern float lbl_8036A778;
extern float lbl_8036A77C;
extern float lbl_8036A790;
extern float lbl_8036A794;
extern float lbl_8036A798;
extern float lbl_8036A79C;
extern double lbl_8036A780;
extern double lbl_8036A788;

asm void fn_80145308(...) {
    nofralloc
    lis r4, lbl_80276BC8@ha
    lis r3, lbl_803301A8@ha
    addi r4, r4, lbl_80276BC8@l
    li r0, 0xe
    addi r5, r3, lbl_803301A8@l
    li r6, 0x0
    addi r4, r4, 0x8a
    mtctr r0
    L45328:
    lbz r0, 0xc(r5)
    clrlwi. r0, r0, 31
    beq L45380
    lwz r3, 0x0(r5)
    mr r8, r4
    lwz r7, 0x0(r3)
    b L45374
    L45344:
    lbz r3, 0x0(r8)
    extsb. r0, r3
    bne L45358
    li r3, 0x1
    blr
    L45358:
    lbz r0, 0x0(r7)
    extsb r3, r3
    addi r8, r8, 0x1
    addi r7, r7, 0x1
    extsb r0, r0
    cmpw r3, r0
    bne L45380
    L45374:
    lbz r0, 0x0(r7)
    extsb. r0, r0
    bne L45344
    L45380:
    lbz r0, 0x3c(r5)
    addi r5, r5, 0x30
    clrlwi. r0, r0, 31
    beq L453DC
    lwz r3, 0x0(r5)
    mr r8, r4
    lwz r7, 0x0(r3)
    b L453D0
    L453A0:
    lbz r3, 0x0(r8)
    extsb. r0, r3
    bne L453B4
    li r3, 0x1
    blr
    L453B4:
    lbz r0, 0x0(r7)
    extsb r3, r3
    addi r8, r8, 0x1
    addi r7, r7, 0x1
    extsb r0, r0
    cmpw r3, r0
    bne L453DC
    L453D0:
    lbz r0, 0x0(r7)
    extsb. r0, r0
    bne L453A0
    L453DC:
    addi r5, r5, 0x30
    addi r6, r6, 0x1
    bdnz L45328
    li r3, 0x0
    blr
}

asm void fn_801453F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80292558@l
    addi r3, r31, 0x28
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    bl DestroyProcInstances
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x64
    bl DestroyProcInstances
    addi r3, r31, 0x78
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    li r4, 0x3
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEE(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145488(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80292558@l
    addi r3, r31, 0x28
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    bl DestroyProcInstances
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x64
    bl DestroyProcInstances
    addi r3, r31, 0x78
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    bl DestroyProcInstances
    addi r3, r31, 0x78
    li r4, 0x3
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEE(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145520(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80292558@l
    addi r3, r31, 0x28
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    bl DestroyProcInstances
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x64
    bl DestroyProcInstances
    addi r3, r31, 0x78
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    bl DestroyProcInstances
    addi r3, r31, 0x64
    li r4, 0x3
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEE(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801455B8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80292558@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_80292558@l
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r31, 0x28
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    bl DestroyProcInstances
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x64
    bl DestroyProcInstances
    addi r3, r31, 0x78
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    bl DestroyProcInstances
    cmpwi r30, 0x0
    bne L4561C
    li r0, 0x0
    stb r0, lbl_80367AEE(r0)
    b L4566C
    L4561C:
    addi r3, r31, 0x50
    li r4, 0x3
    bl CreateProcInstance
    lis r0, 0x4330
    xoris r4, r30, 0x8000
    stw r4, 0xc(r1)
    lfs f2, lbl_8036A778(r0)
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A788(r0)
    lfd f0, 0x8(r1)
    stfs f2, 0x30(r3)
    fsubs f0, f0, f1
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x10(r1)
    stfs f0, 0x34(r3)
    lbz r0, lbl_80367AEE(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    L4566C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145684(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80292558@l
    addi r3, r31, 0x28
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    bl DestroyProcInstances
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x64
    bl DestroyProcInstances
    addi r3, r31, 0x78
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    li r4, 0x3
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEE(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014571C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, lbl_80292558@l
    addi r3, r31, 0x28
    bl DestroyProcInstances
    addi r3, r31, 0x3c
    bl DestroyProcInstances
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x64
    bl DestroyProcInstances
    addi r3, r31, 0x78
    bl DestroyProcInstances
    addi r3, r31, 0x8c
    bl DestroyProcInstances
    addi r3, r31, 0x28
    li r4, 0x3
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEE(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801457B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80292558@l
    bl DestroyProcInstances
    lis r3, lbl_8029256C@ha
    addi r3, r3, lbl_8029256C@l
    bl DestroyProcInstances
    lis r3, lbl_8029256C@ha
    li r4, 0x3
    addi r3, r3, lbl_8029256C@l
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEC(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80145828(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80292558@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80292558@l
    bl DestroyProcInstances
    lis r3, lbl_8029256C@ha
    addi r3, r3, lbl_8029256C@l
    bl DestroyProcInstances
    lis r3, lbl_80292558@ha
    li r4, 0x3
    addi r3, r3, lbl_80292558@l
    bl CreateProcInstance
    lfs f1, lbl_8036A778(r0)
    lis r0, 0x4330
    lfs f0, lbl_8036A77C(r0)
    stfs f1, 0x30(r3)
    lfd f1, lbl_8036A780(r0)
    stfs f0, 0x34(r3)
    lbz r4, lbl_80367AEC(r0)
    stw r0, 0x8(r1)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x38(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014589C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L458DC
    li r0, 0x64
    stb r0, lbl_80367AEE(r0)
    bl ProcClearCallback
    b L45948
    L458DC:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A794(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEE(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45948
    mr r3, r31
    bl ProcClearCallback
    L45948:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014595C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L4599C
    li r0, 0x78
    stb r0, lbl_80367AEE(r0)
    bl ProcClearCallback
    b L45A08
    L4599C:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A798(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEE(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45A08
    mr r3, r31
    bl ProcClearCallback
    L45A08:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145A1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L45A5C
    li r0, 0x64
    stb r0, lbl_80367AEE(r0)
    bl ProcClearCallback
    b L45AC8
    L45A5C:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A794(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEE(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45AC8
    mr r3, r31
    bl ProcClearCallback
    L45AC8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145ADC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L45B1C
    li r0, 0x0
    stb r0, lbl_80367AEE(r0)
    bl ProcClearCallback
    b L45B88
    L45B1C:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A778(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEE(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45B88
    mr r3, r31
    bl ProcClearCallback
    L45B88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145B9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L45BDC
    li r0, 0x64
    stb r0, lbl_80367AEE(r0)
    bl ProcClearCallback
    b L45C48
    L45BDC:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A794(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEE(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45C48
    mr r3, r31
    bl ProcClearCallback
    L45C48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145C5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L45C9C
    li r0, 0x46
    stb r0, lbl_80367AEE(r0)
    bl ProcClearCallback
    b L45D08
    L45C9C:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A79C(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEE(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45D08
    mr r3, r31
    bl ProcClearCallback
    L45D08:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145D1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L45D5C
    li r0, 0x64
    stb r0, lbl_80367AEC(r0)
    bl ProcClearCallback
    b L45DC8
    L45D5C:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A794(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEC(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45DC8
    mr r3, r31
    bl ProcClearCallback
    L45DC8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80145DDC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f0, 0x38(r3)
    lwz r0, lbl_80367110(r0)
    fctiwz f0, f0
    clrlwi. r0, r0, 30
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    beq L45E1C
    li r0, 0x46
    stb r0, lbl_80367AEC(r0)
    bl ProcClearCallback
    b L45E88
    L45E1C:
    lfs f1, 0x30(r31)
    clrlwi r3, r0, 24
    lfs f0, lbl_8036A790(r0)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    li r3, 0x0
    fadds f0, f1, f0
    lfd f1, lbl_8036A780(r0)
    stw r0, 0x8(r1)
    lfs f2, lbl_8036A79C(r0)
    stfs f0, 0x30(r31)
    lfd f0, 0x8(r1)
    lfs f3, 0x30(r31)
    fsubs f1, f0, f1
    lfs f4, 0x34(r31)
    bl EvaluateEaseCurve
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    stb r0, lbl_80367AEC(r0)
    lfs f1, 0x30(r31)
    lfs f0, 0x34(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L45E88
    mr r3, r31
    bl ProcClearCallback
    L45E88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

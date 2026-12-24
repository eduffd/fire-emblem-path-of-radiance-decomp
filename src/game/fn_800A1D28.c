
extern void Prim2DSetText(...);
extern void fn_8000727C(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DAddStateDepth(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void fn_8001D2C8(...);
extern void GetItemSlotByIndex(...);
extern void fn_800AA794(...);
extern void sprintf(...);
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80312270[];
extern float lbl_80369A04;
extern double lbl_803699E8;

asm void fn_800A1D28(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    bl fn_800AA794
    lbz r4, 0x3a(r30)
    bl GetItemSlotByIndex
    mr. r31, r3
    beq LA1E9C
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne LA1D64
    b LA1E9C
    LA1D64:
    bl fn_8001D2C8
    lis r4, lbl_8026D8D8@ha
    lis r6, lbl_80312270@ha
    addi r4, r4, lbl_8026D8D8@l
    mr r5, r3
    addi r3, r6, lbl_80312270@l
    addi r4, r4, 0x6c7
    crxor 6, 6, 6
    bl sprintf
    bl Prim2DBeginStateSetup
    lfs f1, lbl_80369A04(r0)
    bl Prim2DAddStateDepth
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x5
    bl Prim2DAddPrimitive
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803699E8+8(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lis r3, lbl_80312270@ha
    addi r3, r3, lbl_80312270@l
    bl Prim2DSetText
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl Prim2DIncrementPrimCount
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq LA1E14
    lbz r0, 0x18(r3)
    b LA1E18
    LA1E14:
    li r0, 0x0
    LA1E18:
    lis r4, lbl_8026D8D8@ha
    lis r3, lbl_80312270@ha
    addi r4, r4, lbl_8026D8D8@l
    lbz r5, 0x4(r31)
    addi r3, r3, lbl_80312270@l
    clrlwi r6, r0, 24
    addi r4, r4, 0x6ca
    crxor 6, 6, 6
    bl sprintf
    li r3, 0x5
    bl Prim2DAddPrimitive
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    addi r4, r4, 0x78
    stw r3, 0x18(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_803699E8+8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lis r3, lbl_80312270@ha
    addi r3, r3, lbl_80312270@l
    bl Prim2DSetText
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl Prim2DIncrementPrimCount
    LA1E9C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

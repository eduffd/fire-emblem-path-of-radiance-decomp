
extern void Prim2DSetColor(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void fn_8001019C(...);
extern unsigned char lbl_80282008[];
extern int lbl_80368440;
extern float lbl_8036BBB8;
extern float lbl_8036BBBC;
extern float lbl_8036BBC0;
extern float lbl_8036BBC4;
extern float lbl_8036BBC8;

asm void fn_801FFDA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BBB8(r0)
    lfs f3, lbl_8036BBBC(r0)
    fmr f2, f1
    lfs f4, lbl_8036BBC0(r0)
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x10
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x1
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036BBB8(r0)
    lfs f3, lbl_8036BBC4(r0)
    fmr f2, f1
    lfs f4, lbl_8036BBC8(r0)
    bl Prim2DSetQuadRect
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xc0
    bl Prim2DSetColor
    bl Prim2DIncrementPrimCount
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BBB8(r0)
    lfs f4, lbl_8036BBC0(r0)
    fmr f2, f1
    fmr f3, f1
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lis r3, lbl_80282008@ha
    lwz r7, lbl_80368440(r0)
    addi r4, r3, lbl_80282008@l
    li r3, 0x40
    addi r6, r4, 0x33
    li r4, 0x40
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lis r4, lbl_80282008@ha
    li r3, 0x40
    addi r5, r4, lbl_80282008@l
    li r4, 0x60
    addi r6, r5, 0x58
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

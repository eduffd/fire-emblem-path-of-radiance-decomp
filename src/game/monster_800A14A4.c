
extern void Prim2DSetText(...);
extern void fn_8000727C(...);
extern void Prim2DSetColor(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void sprintf(...);
extern unsigned char lbl_8026D7C8[];
extern unsigned char lbl_8026D8D8[];
extern unsigned char lbl_80312270[];
extern unsigned char lbl_80330708[];
extern float lbl_803699F8;
extern float lbl_803699FC;
extern double lbl_803699E8;

asm void fn_800A14A4(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    lis r9, lbl_8026D8D8@ha
    stw r0, 0x84(r1)
    addi r0, r3, lbl_80330708@l
    lis r6, lbl_80312270@ha
    addi r7, r1, 0x20
    stmw r23, 0x5c(r1)
    mr r30, r5
    lis r5, lbl_8026D7C8@ha
    addi r3, r6, lbl_80312270@l
    addi r23, r5, lbl_8026D7C8@l
    addi r6, r1, 0x8
    mr r29, r4
    lbz r31, 0x3a(r30)
    lwz r24, 0xf8(r23)
    add r5, r0, r31
    lwz r25, 0xfc(r23)
    lbz r0, 0x15(r5)
    addi r5, r9, lbl_8026D8D8@l
    lwz r26, 0x100(r23)
    slwi r8, r31, 2
    lwz r12, 0x10(r23)
    slwi r0, r0, 2
    lwz r11, 0x14(r23)
    addi r4, r5, 0x629
    lwz r10, 0x18(r23)
    lwz r27, 0x104(r23)
    lwz r28, 0x108(r23)
    lbz r9, 0x10c(r23)
    stw r24, 0x20(r1)
    stw r25, 0x24(r1)
    stw r26, 0x28(r1)
    stw r12, 0x8(r1)
    lwzx r5, r7, r8
    stw r11, 0xc(r1)
    stw r10, 0x10(r1)
    stw r27, 0x14(r1)
    lwzx r6, r6, r0
    stw r28, 0x18(r1)
    stb r9, 0x1c(r1)
    crxor 6, 6, 6
    bl sprintf
    bl Prim2DBeginStateSetup
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r29)
    lis r3, 0x4330
    lha r0, 0x32(r29)
    xoris r4, r4, 0x8000
    lfs f0, lbl_803699F8(r0)
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_803699E8+8(r0)
    stw r3, 0x30(r1)
    lfs f4, lbl_803699FC(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r3, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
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
    stw r3, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803699E8+8(r0)
    stw r4, 0x44(r1)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r3, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    mulli r0, r31, 0x3
    addi r3, r1, 0x14
    addi r4, r1, 0x15
    addi r5, r1, 0x16
    lbzx r3, r3, r0
    li r6, 0xff
    lbzx r4, r4, r0
    lbzx r5, r5, r0
    bl Prim2DSetColor
    lis r3, lbl_80312270@ha
    addi r3, r3, lbl_80312270@l
    bl Prim2DSetText
    lfs f1, lbl_803699E8(r0)
    bl fn_8000727C
    bl Prim2DIncrementPrimCount
    lmw r23, 0x5c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

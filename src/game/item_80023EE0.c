
extern void Prim2DSetText(...);
extern void fn_8000727C(...);
extern void fn_80007290(...);
extern void Prim2DSetPosition(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void GetProcInstanceByIndex(...);
extern void fn_8000B920(...);
extern void DestroyProcInstance(...);
extern void CreateProcInstance(...);
extern unsigned char lbl_80284588[];
extern float lbl_80368DA8;
extern float lbl_80368DAC;
extern float lbl_80368DB8;
extern float lbl_80368DBC;
extern double lbl_80368DB0;

asm void fn_80023EE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    lbz r0, 0x61(r3)
    lha r4, 0x28(r3)
    cmpwi r0, 0x1
    addi r31, r4, 0x1
    beq L23F28
    bge L23F14
    cmpwi r0, 0x0
    bge L23F20
    b L23FDC
    L23F14:
    cmpwi r0, 0x3
    bge L23FDC
    b L23F84
    L23F20:
    lfs f1, lbl_80368DA8(r0)
    b L23FE0
    L23F28:
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x64(r12)
    mtctr r12
    bctrl
    addi r0, r3, 0x1
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    stw r3, 0x8(r1)
    subf r0, r31, r0
    lfd f2, lbl_80368DB0(r0)
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80368DA8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f0, f0, f2
    stw r3, 0x10(r1)
    fdivs f1, f1, f0
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fmuls f1, f1, f0
    b L23FE0
    L23F84:
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x68(r12)
    mtctr r12
    bctrl
    addi r0, r3, 0x1
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80368DB0(r0)
    stw r3, 0x10(r1)
    lfs f1, lbl_80368DA8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f0, f0, f2
    stw r3, 0x8(r1)
    fdivs f1, f1, f0
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fmuls f1, f1, f0
    b L23FE0
    L23FDC:
    lfs f1, lbl_80368DAC(r0)
    L23FE0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80023FF4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r28, r3
    li r25, 0x0
    b L24024
    L24010:
    addi r0, r25, 0x40
    lbzx r3, r28, r0
    bl GetProcInstanceByIndex
    bl DestroyProcInstance
    addi r25, r25, 0x1
    L24024:
    lbz r0, 0x60(r28)
    extsb r0, r0
    cmpw r25, r0
    blt L24010
    lwz r29, 0x3c(r28)
    li r30, 0x0
    li r0, -0x1
    stb r30, 0x60(r28)
    mr r31, r30
    stb r0, 0x62(r28)
    L2404C:
    mr r3, r29
    mr r4, r31
    lwz r12, 0x4(r29)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    mr. r25, r3
    beq L24158
    lwz r12, 0x0(r3)
    mr r4, r25
    clrlwi r5, r31, 24
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    clrlwi r0, r3, 24
    mr r26, r3
    cmplwi r0, 0x3
    beq L24150
    cmplwi r0, 0x1
    bne L240B4
    lbz r0, 0x62(r28)
    extsb. r0, r0
    bge L240B0
    lbz r0, 0x60(r28)
    stb r0, 0x62(r28)
    L240B0:
    li r26, 0x0
    L240B4:
    lis r3, lbl_80284588@ha
    mr r4, r28
    addi r3, r3, lbl_80284588@l
    bl CreateProcInstance
    mr r27, r3
    mr r3, r29
    stw r25, 0x34(r27)
    stb r31, 0x3a(r27)
    lbz r0, 0x60(r28)
    stb r0, 0x3b(r27)
    stb r26, 0x39(r27)
    lwz r12, 0x4(r29)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    sth r3, 0x30(r27)
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    add r3, r30, r3
    li r0, 0x0
    sth r3, 0x32(r27)
    mr r3, r29
    stw r0, 0x3c(r27)
    lwz r12, 0x4(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    add r30, r30, r3
    mr r3, r27
    bl fn_8000B920
    lbz r4, 0x60(r28)
    addi r0, r4, 0x1
    extsb r4, r4
    stb r0, 0x60(r28)
    addi r0, r4, 0x40
    stbx r3, r28, r0
    L24150:
    addi r31, r31, 0x1
    b L2404C
    L24158:
    lbz r0, 0x62(r28)
    extsb. r0, r0
    bge L2416C
    li r0, 0x0
    stb r0, 0x62(r28)
    L2416C:
    lbz r0, 0x62(r28)
    extsb r0, r0
    add r3, r28, r0
    lbz r3, 0x40(r3)
    bl GetProcInstanceByIndex
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r28
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lwz r3, 0x3c(r28)
    mr r4, r28
    lwz r12, 0x4(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800241C8(...) {
    nofralloc
    lwz r6, 0x18(r3)
    mr r5, r3
    b L24204
    L241D4:
    lwz r4, 0x0(r6)
    lwz r0, 0x0(r3)
    cmplw r4, r0
    beq L241EC
    mr r3, r5
    blr
    L241EC:
    cmplwi r6, 0x0
    bne L241FC
    mr r3, r5
    blr
    L241FC:
    mr r5, r6
    lwz r6, 0x18(r6)
    L24204:
    cmplwi r6, 0x0
    bne L241D4
    li r3, 0x0
    blr
}

asm void MenuItemDrawLabel(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    bl Prim2DBeginStateSetup
    lwz r3, 0x3c(r30)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r30)
    lis r3, 0x4330
    lha r0, 0x32(r30)
    xoris r4, r4, 0x8000
    lfs f0, lbl_80368DB8(r0)
    stw r4, 0xc(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_80368DB0(r0)
    stw r3, 0x8(r1)
    lfs f4, lbl_80368DA8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl Prim2DSetStateTransform
    li r3, 0x0
    li r4, 0x13
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    li r3, 0x5
    bl Prim2DAddPrimitive
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368DB0(r0)
    stw r4, 0x1c(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl Prim2DSetPosition
    lwz r3, 0x34(r31)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl Prim2DSetText
    lfs f1, lbl_80368DBC(r0)
    bl fn_8000727C
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq L24328
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L24328:
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L24348
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_80007290
    L24348:
    bl Prim2DIncrementPrimCount
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void MenuItemCallVtableSlot20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

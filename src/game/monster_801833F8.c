/* game/monster_801833F8.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_80183400, fn_80183434, fn_80183584, fn_801835D0; 135 instructions; 6 local label(s).
   claim: .text       start:0x80183400 end:0x8018361C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_800102BC(...);
extern void fn_8008AB7C(...);
extern void fn_8008C1D8(...);
extern void fn_800919D8(...);
extern unsigned char lbl_80278BB8[];
extern unsigned char lbl_802EF4C8[];
extern char lbl_803681F0;
extern float lbl_8036ACC4;
extern float lbl_8036ACC8;
extern float lbl_8036ACCC;
extern float lbl_8036ACD0;
extern double lbl_8036ACB8;

asm void fn_80183400(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_802EF4C8@l
    stb r0, 0x8(r3)
    bl fn_800919D8
    lwz r0, 0x14(r1)
    li r3, 0x9
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80183434(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r30, r4
    mr r27, r3
    lwz r12, 0x4(r3)
    lbz r28, 0x60(r4)
    lwz r12, 0x7c(r12)
    extsb r28, r28
    mtctr r12
    bctrl
    slwi r4, r28, 5
    li r3, 0x0
    addi r6, r4, 0x20
    li r4, 0x0
    li r5, 0x90
    li r7, 0x3
    bl fn_8008C1D8
    lha r0, 0x3a(r30)
    cmpwi r0, 0x5
    blt L83570
    bl fn_8000A258
    lfs f1, lbl_8036ACC4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r30)
    li r28, 0x0
    cmplwi r0, 0x0
    bne L834BC
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L834BC
    li r28, 0x1
    L834BC:
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_8036ACB8(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_8036ACCC(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_8036ACC8(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r31, 0x3a(r30)
    add r0, r0, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    srawi r30, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r29
    srwi r0, r3, 31
    mr r9, r28
    add r0, r0, r3
    add r4, r31, r30
    srawi r3, r0, 1
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036ACD0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L83570:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80183584(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803681F0(r0)
    cmplwi r0, 0x32
    bne L835B0
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0x129
    bl fn_8000E0E4
    b L835C0
    L835B0:
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0x12f
    bl fn_8000E0E4
    L835C0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801835D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803681F0(r0)
    cmplwi r0, 0x32
    bne L835FC
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0x135
    bl fn_8000E0E4
    b L8360C
    L835FC:
    lis r3, lbl_80278BB8@ha
    addi r3, r3, lbl_80278BB8@l
    addi r3, r3, 0x13b
    bl fn_8000E0E4
    L8360C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

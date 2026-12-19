/* game/monster_8017F1F8.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8017F1F8, fn_8017F258; 159 instructions; 8 local label(s).
   claim: .text       start:0x8017F1F8 end:0x8017F474
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_8000770C(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B28(...);
extern void fn_80009B8C(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_80059208(...);
extern void fn_8006D948(...);
extern void fn_8009822C(...);
extern void fn_8017F258(...);
extern unsigned char lbl_802788B8[];
extern int lbl_8036AC10;
extern int lbl_8036AC14;
extern float lbl_8036AC1C;
extern float lbl_8036AC30;
extern float lbl_8036AC48;
extern float lbl_8036AC4C;
extern float lbl_8036AC7C;
extern float lbl_8036AC80;
extern double lbl_8036AC38;

asm void fn_8017F1F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_8036AC30(r0)
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x38(r3)
    lis r3, lbl_802788B8@ha
    addi r3, r3, lbl_802788B8@l
    stfs f0, 0x40(r31)
    addi r3, r3, 0x122
    stw r0, 0x44(r31)
    bl fn_8006D948
    lis r4, fn_8017F258@ha
    stw r3, 0x34(r31)
    addi r3, r4, fn_8017F258@l
    mr r4, r31
    bl fn_80059208
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017F258(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stmw r27, 0x4c(r1)
    mr r27, r3
    addi r3, r1, 0x18
    lwz r4, 0x30(r27)
    bl fn_8009822C
    lwz r31, 0x3c(r27)
    lwz r5, 0x18(r1)
    lwz r4, 0x1c(r1)
    cmpwi r31, 0x0
    lwz r3, 0x20(r1)
    lwz r0, lbl_8036AC10(r0)
    stw r5, 0x24(r1)
    stw r4, 0x28(r1)
    stw r3, 0x2c(r1)
    stw r0, 0x14(r1)
    bgt L7F2B4
    mulli r31, r31, -0x1
    b L7F2DC
    L7F2B4:
    lwz r0, lbl_8036AC14(r0)
    stw r0, 0x10(r1)
    lbz r5, 0x10(r1)
    lbz r4, 0x11(r1)
    lbz r3, 0x12(r1)
    lbz r0, 0x13(r1)
    stb r5, 0x14(r1)
    stb r4, 0x15(r1)
    stb r3, 0x16(r1)
    stb r0, 0x17(r1)
    L7F2DC:
    bl fn_8000A258
    lfs f2, 0x28(r1)
    lfs f0, 0x40(r27)
    lfs f1, 0x24(r1)
    fadds f2, f2, f0
    lfs f3, lbl_8036AC7C(r0)
    lfs f4, lbl_8036AC48(r0)
    bl fn_80009D74
    lwz r3, 0x34(r27)
    li r4, 0x8
    li r5, 0x11
    bl fn_80009F90
    lwz r0, 0x44(r27)
    clrlwi r3, r0, 24
    bl fn_80009B8C
    bl fn_8000A248
    cmpwi r31, 0x0
    bne L7F364
    li r3, 0x1
    bl fn_80007898
    lfs f2, lbl_8036AC30(r0)
    lfs f1, lbl_8036AC80(r0)
    fmr f3, f2
    lfs f5, lbl_8036AC4C(r0)
    fmr f4, f2
    lfs f6, lbl_8036AC1C(r0)
    bl fn_8000770C
    bl fn_800075D8
    lwz r0, 0x14(r1)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    bl fn_80007884
    b L7F454
    L7F364:
    lis r3, 0x6666
    mr r0, r31
    addi r4, r3, 0x6667
    li r5, 0x0
    b L7F38C
    L7F378:
    mulhw r0, r4, r0
    addi r5, r5, 0x1
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r0, r0, r3
    L7F38C:
    cmpwi r0, 0x0
    bne L7F378
    subi r0, r5, 0x2
    lis r3, 0x6666
    mulli r4, r0, 0xc
    lfd f31, lbl_8036AC38(r0)
    lwz r30, 0x14(r1)
    addi r29, r3, 0x6667
    lis r28, 0x4330
    srwi r0, r4, 31
    add r0, r0, r4
    srawi r0, r0, 1
    mr r27, r0
    b L7F44C
    L7F3C4:
    li r3, 0x1
    bl fn_80007898
    mulhw r0, r29, r31
    xoris r3, r27, 0x8000
    lfs f2, lbl_8036AC30(r0)
    stw r3, 0x34(r1)
    fmr f4, f2
    lfs f5, lbl_8036AC4C(r0)
    srawi r0, r0, 2
    stw r28, 0x30(r1)
    srwi r3, r0, 31
    lfs f6, lbl_8036AC1C(r0)
    add r0, r0, r3
    lfd f0, 0x30(r1)
    mulli r0, r0, 0xa
    stw r28, 0x38(r1)
    fsubs f1, f0, f31
    subf r0, r0, r31
    slwi r0, r0, 4
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f31
    bl fn_8000770C
    bl fn_800075D8
    stw r30, 0x8(r1)
    addi r3, r1, 0x8
    bl fn_80007668
    bl fn_80007884
    mulhw r0, r29, r31
    subi r27, r27, 0xc
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r31, r0, r3
    L7F44C:
    cmpwi r31, 0x0
    bne L7F3C4
    L7F454:
    bl fn_80009B28
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    lmw r27, 0x4c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

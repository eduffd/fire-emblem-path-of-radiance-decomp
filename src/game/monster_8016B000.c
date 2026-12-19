/* game/monster_8016B000.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_8016B000, fn_8016B060, fn_8016B25C, fn_8016B30C; 206 instructions; 8 local label(s).
   claim: .text       start:0x8016B000 end:0x8016B338
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000E0E4(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_801533F8(...);
extern void fn_80176888(...);
extern void fn_8018D900(...);
extern void fn_801C13F0(...);
extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_80293D8C[];
extern unsigned char lbl_80330708[];
extern float lbl_8036A9CC;
extern float lbl_8036A9D8;
extern float lbl_8036A9DC;
extern float lbl_8036A9E0;
extern double lbl_8036A9B8;

asm void fn_8016B000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq L6B030
    li r3, 0x3
    b L6B04C
    L6B030:
    bl fn_801C13F0
    clrlwi. r0, r3, 24
    stb r3, 0x4(r31)
    li r0, 0x2
    beq L6B048
    li r0, 0x0
    L6B048:
    clrlwi r3, r0, 24
    L6B04C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016B060(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lwz r12, 0x0(r3)
    mr r28, r3
    mr r29, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A9D8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A9CC(r0)
    li r4, -0x1
    bl fn_80010B78
    subfic r0, r3, 0x9a
    lfs f1, lbl_8036A9CC(r0)
    srawi r31, r0, 1
    li r3, -0x1
    bl fn_800102BC
    lha r5, 0x30(r29)
    lis r4, 0x4330
    lha r0, 0x32(r29)
    subfic r6, r3, 0x24
    xoris r3, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_8036A9B8(r0)
    stw r3, 0x14(r1)
    srawi r30, r6, 1
    li r3, 0x6
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    xoris r0, r30, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_8036A9B8(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fadds f1, f31, f1
    fsubs f0, f0, f2
    fadds f2, f30, f0
    bl fn_80007858
    lbz r0, 0x39(r29)
    cmplwi r0, 0x2
    bne L6B198
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    b L6B1D8
    L6B198:
    lbz r0, 0x4(r28)
    cmplwi r0, 0x0
    beq L6B1CC
    li r3, 0x13
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_8036A9DC(r0)
    li r3, 0x1
    bl fn_80007220
    b L6B1D8
    L6B1CC:
    lfs f1, lbl_8036A9DC(r0)
    li r3, 0x1
    bl fn_80007220
    L6B1D8:
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036A9E0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    fctiwz f1, f31
    lbz r5, 0x38(r29)
    fctiwz f0, f30
    li r6, 0x10
    stfd f1, 0x28(r1)
    stfd f0, 0x20(r1)
    lwz r3, 0x2c(r1)
    lwz r4, 0x24(r1)
    bl fn_801533F8
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8016B25C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L6B2DC
    lha r9, 0x30(r31)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lis r3, lbl_80277BC0@ha
    lha r6, 0x32(r31)
    addi r3, r3, lbl_80277BC0@l
    lha r0, 0x32(r5)
    add r5, r9, r8
    xoris r5, r5, 0x8000
    stw r7, 0x8(r1)
    add r0, r6, r0
    lfd f2, lbl_8036A9B8(r0)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    addi r3, r3, 0x225
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80176888
    li r3, 0x0
    b L6B2F8
    L6B2DC:
    lis r3, lbl_80293D8C@ha
    addi r3, r3, lbl_80293D8C@l
    bl fn_8000C0C0
    stw r31, 0x50(r3)
    li r4, 0xa
    bl fn_8000C070
    li r3, 0x4
    L6B2F8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016B30C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x230
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

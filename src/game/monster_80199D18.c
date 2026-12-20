/* game/monster_80199D18.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80199D18, fn_80199DE8; 193 instructions; 2 local label(s).
   claim: .text       start:0x80199D18 end:0x8019A01C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_80053658(...);
extern void fn_800536B0(...);
extern void fn_80053C30(...);
extern void fn_80059440(...);
extern void fn_8014CBD8(...);
extern void fn_8019A364(...);
extern void fn_8019A7A8(...);
extern void fn_8020322C(...);
extern unsigned char lbl_8027AA2C[];
extern unsigned char lbl_8027AA38[];
extern unsigned char lbl_80330708[];
extern float lbl_8036AF00;
extern float lbl_8036AF04;
extern float lbl_8036AF10;
extern float lbl_8036AF14;
extern double lbl_8036AF08;

asm void fn_80199D18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lha r3, 0x4a(r3)
    lha r4, 0x48(r30)
    subi r0, r3, 0x4
    cmpw r4, r0
    blt L99DD0
    lis r3, lbl_8027AA38@ha
    li r4, 0x0
    addi r3, r3, lbl_8027AA38@l
    addi r3, r3, 0xca
    bl fn_80053C30
    lbz r5, 0x3c(r30)
    lis r4, 0x4330
    lbz r0, 0x3d(r30)
    mr r31, r3
    extsb r5, r5
    stw r4, 0x8(r1)
    extsb r0, r0
    lfd f2, lbl_8036AF08(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x10(r1)
    xoris r0, r0, 0x8000
    lfs f4, lbl_8036AF00(r0)
    stw r5, 0xc(r1)
    lfs f3, 0x44(r30)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f1, f4, f1
    fadds f2, f4, f0
    bl fn_800536B0
    lfs f1, lbl_8036AF00(r0)
    mr r3, r30
    lwz r4, 0x30(r31)
    lfs f0, lbl_8036AF04(r0)
    stfs f1, 0x18(r4)
    lwz r4, 0x30(r31)
    stfs f0, 0x24(r4)
    bl fn_8000C188
    L99DD0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80199DE8(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    lis r4, lbl_8027AA2C@ha
    lwzu r6, lbl_8027AA2C@l(r4)
    lis r0, 0x4330
    mr r31, r3
    lwz r5, 0x4(r4)
    addi r3, r1, 0x8
    lwz r4, 0x8(r4)
    stw r6, 0x8(r1)
    lfd f1, lbl_8036AF08(r0)
    stw r5, 0xc(r1)
    stw r4, 0x10(r1)
    lbz r5, 0x3a(r31)
    lbz r4, 0x3c(r31)
    extsb r5, r5
    stw r0, 0x18(r1)
    extsb r4, r4
    subf r4, r5, r4
    stw r0, 0x20(r1)
    xoris r0, r4, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    stfs f0, 0x8(r1)
    lbz r4, 0x3b(r31)
    lbz r0, 0x3d(r31)
    extsb r4, r4
    extsb r0, r0
    subf r0, r4, r0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    stfs f0, 0xc(r1)
    bl fn_8020322C
    stfs f1, 0x4c(r31)
    lfs f1, lbl_8036AF10(r0)
    lfs f0, 0x4c(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x4a(r31)
    lha r0, 0x4a(r31)
    cmpwi r0, 0x0
    bgt L99EC0
    li r0, 0x1
    sth r0, 0x4a(r31)
    L99EC0:
    li r0, 0x0
    lis r5, 0x4330
    sth r0, 0x48(r31)
    lfd f4, lbl_8036AF08(r0)
    lbz r0, 0x3a(r31)
    lbz r4, 0x3b(r31)
    lbz r3, 0x3c(r31)
    extsb r6, r0
    lbz r0, 0x3d(r31)
    extsb r4, r4
    extsb r3, r3
    xoris r6, r6, 0x8000
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x2c(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r4, 0x24(r1)
    fsubs f1, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f4
    stw r5, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x34(r1)
    fsubs f3, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80059440
    lis r3, lbl_8027AA38@ha
    fmr f31, f1
    addi r3, r3, lbl_8027AA38@l
    mr r4, r31
    addi r3, r3, 0xd4
    bl fn_80053C30
    mr r30, r3
    lis r4, fn_8019A7A8@ha
    lwz r6, 0x30(r3)
    addi r0, r4, fn_8019A7A8@l
    lis r4, fn_8019A364@ha
    mr r5, r31
    stw r0, 0x3c(r6)
    addi r0, r4, fn_8019A364@l
    li r4, 0x0
    lwz r6, 0x30(r3)
    stw r0, 0x40(r6)
    bl fn_80053658
    lwz r5, 0x30(r30)
    lis r0, 0x4330
    lis r3, lbl_80330708@ha
    lfs f0, lbl_8036AF14(r0)
    lwz r4, 0x8(r5)
    addi r3, r3, lbl_80330708@l
    stw r0, 0x38(r1)
    ori r4, r4, 0x801
    lfd f2, lbl_8036AF08(r0)
    stw r4, 0x8(r5)
    lwz r4, 0x30(r30)
    stw r0, 0x40(r1)
    stfs f0, 0x18(r4)
    lwz r4, 0x30(r30)
    stfs f31, 0x24(r4)
    lbz r4, 0x3c(r31)
    lbz r0, 0x3d(r31)
    extsb r4, r4
    extsb r0, r0
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x3c(r1)
    stw r0, 0x44(r1)
    lfd f1, 0x38(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014CBD8
    psq_l f31, 0x58(r1), 0, 0
    lwz r0, 0x64(r1)
    lfd f31, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

/* game/monster_801793EC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801793EC; 106 instructions; 2 local label(s).
   claim: .text       start:0x801793EC end:0x80179594
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80010770(...);
extern void fn_80010B78(...);
extern void fn_8018D900(...);
extern float lbl_8036AB6C;
extern double lbl_8036AB60;

asm void fn_801793EC(...) {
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
    lwz r12, 0x0(r3)
    mr r30, r3
    mr r31, r5
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r0, 0x32(r31)
    mr r3, r30
    xoris r5, r5, 0x8000
    lwz r12, 0x0(r30)
    xoris r0, r0, 0x8000
    stw r5, 0x14(r1)
    lfd f1, lbl_8036AB60(r0)
    stw r4, 0x10(r1)
    lwz r12, 0xc(r12)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    li r4, -0x1
    bl fn_80010B78
    srwi r4, r3, 31
    lis r0, 0x4330
    add r4, r4, r3
    mr r3, r30
    srawi r4, r4, 1
    lwz r12, 0x0(r30)
    xoris r4, r4, 0x8000
    stw r0, 0x20(r1)
    lfd f1, lbl_8036AB60(r0)
    stw r4, 0x24(r1)
    lwz r12, 0xc(r12)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    mtctr r12
    bctrl
    lfs f1, lbl_8036AB6C(r0)
    li r4, -0x1
    bl fn_80010770
    subfic r4, r3, 0x1c
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x28(r1)
    add r0, r3, r4
    lfd f1, lbl_8036AB60(r0)
    srawi r0, r0, 1
    li r3, 0x6
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    bl fn_80007898
    lbz r0, 0x39(r31)
    cmplwi r0, 0x2
    bne L7952C
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    b L79544
    L7952C:
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    L79544:
    fmr f1, f31
    fmr f2, f30
    bl fn_80007858
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0x64(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

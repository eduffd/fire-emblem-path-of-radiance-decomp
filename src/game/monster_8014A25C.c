/* game/monster_8014A25C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8014CB14, fn_8014CBD8; 82 instructions; 0 local label(s).
   claim: .text       start:0x8014CB14 end:0x8014CC5C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80023068(...);
extern unsigned char lbl_802CA518[];
extern float lbl_8036A7F0;
extern double lbl_8036A7F8;

asm void fn_8014CB14(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lbz r0, 0x19e(r4)
    lis r5, 0x4330
    lbz r6, 0x19f(r4)
    mr r31, r3
    extsb r0, r0
    lis r4, lbl_802CA518@ha
    xoris r0, r0, 0x8000
    stw r5, 0x10(r1)
    extsb r6, r6
    lfd f2, lbl_8036A7F8(r0)
    stw r0, 0x14(r1)
    xoris r0, r6, 0x8000
    addi r3, r4, lbl_802CA518@l
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f31, f0, f2
    lfs f0, lbl_8036A7F0(r0)
    stw r5, 0x8(r1)
    lfd f1, 0x8(r1)
    fadds f31, f31, f0
    fsubs f30, f1, f2
    stfs f31, 0x524(r31)
    fmr f1, f31
    fadds f30, f30, f0
    stfs f30, 0x528(r31)
    fmr f2, f30
    stfs f31, 0x52c(r31)
    stfs f30, 0x530(r31)
    bl fn_80023068
    stfs f1, 0x53c(r31)
    stfs f31, 0x534(r31)
    stfs f30, 0x538(r31)
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8014CBD8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stfd f30, 0x10(r1)
    psq_st f30, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    lfs f0, lbl_8036A7F0(r0)
    mr r31, r3
    lis r4, lbl_802CA518@ha
    fadds f30, f1, f0
    addi r3, r4, lbl_802CA518@l
    fadds f31, f2, f0
    stfs f30, 0x524(r31)
    fmr f1, f30
    fmr f2, f31
    stfs f31, 0x528(r31)
    stfs f30, 0x52c(r31)
    stfs f31, 0x530(r31)
    bl fn_80023068
    stfs f1, 0x53c(r31)
    stfs f30, 0x534(r31)
    stfs f31, 0x538(r31)
    psq_l f31, 0x28(r1), 0, 0
    lfd f31, 0x20(r1)
    psq_l f30, 0x18(r1), 0, 0
    lfd f30, 0x10(r1)
    lwz r0, 0x34(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

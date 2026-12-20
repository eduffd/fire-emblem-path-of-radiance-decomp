/* game/monster_8019C244.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8019C244; 84 instructions; 2 local label(s).
   claim: .text       start:0x8019C244 end:0x8019C394
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8002F658(...);
extern void fn_8002F740(...);
extern void fn_8004BDA8(...);
extern void fn_800558D8(...);
extern void fn_80184AFC(...);
extern unsigned char lbl_802EF4E0[];
extern float lbl_8036AF00;
extern float lbl_8036AF20;
extern double lbl_8036AF08;

asm void fn_8019C244(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    lfs f30, lbl_8036AF20(r0)
    lis r4, lbl_802EF4E0@ha
    lfd f31, lbl_8036AF08(r0)
    mr r28, r3
    fmr f29, f30
    addi r30, r4, lbl_802EF4E0@l
    li r29, 0x0
    lis r31, 0x4330
    b L9C2F0
    L9C29C:
    mr r3, r30
    mr r4, r29
    bl fn_8002F658
    bl fn_8002F740
    lbz r0, 0x19f(r3)
    addi r29, r29, 0x1
    lbz r4, 0x19e(r3)
    extsb r0, r0
    stw r31, 0x8(r1)
    extsb r3, r4
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0xc(r1)
    lfd f1, 0x8(r1)
    stw r31, 0x10(r1)
    fsubs f1, f1, f31
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fadds f30, f30, f1
    fsubs f0, f0, f31
    fadds f29, f29, f0
    L9C2F0:
    lwz r0, 0x0(r30)
    cmpw r29, r0
    blt L9C29C
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f3, lbl_8036AF08(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_8036AF00(r0)
    lfd f1, 0x10(r1)
    stw r3, 0xc(r1)
    fsubs f2, f1, f3
    lwz r3, 0x38(r28)
    stw r0, 0x8(r1)
    lfd f1, 0x8(r1)
    fdivs f30, f30, f2
    fsubs f2, f1, f3
    fadds f1, f0, f30
    fdivs f29, f29, f2
    fadds f2, f0, f29
    bl fn_8004BDA8
    lwz r3, 0x38(r28)
    mr r5, r28
    li r4, 0x10
    bl fn_80184AFC
    addi r3, r28, 0x41
    bl fn_800558D8
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r0, 0x64(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

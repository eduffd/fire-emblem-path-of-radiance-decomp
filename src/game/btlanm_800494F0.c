/* game/btlanm_800494F0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80049594; 166 instructions; 2 local label(s).
   claim: .text       start:0x80049594 end:0x8004982C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8005A028(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern int lbl_803672AC;
extern float lbl_80368EE4;
extern float lbl_80368EE8;
extern float lbl_80368EEC;
extern float lbl_80368EF4;
extern double lbl_80368EF0;

asm void fn_80049594(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stfd f30, 0x130(r1)
    psq_st f30, 0x138(r1), 0, 0
    stfd f29, 0x120(r1)
    psq_st f29, 0x128(r1), 0, 0
    stfd f28, 0x110(r1)
    psq_st f28, 0x118(r1), 0, 0
    stw r31, 0x10c(r1)
    stw r30, 0x108(r1)
    stw r29, 0x104(r1)
    mr r29, r3
    lis r4, 0x4330
    lwz r5, 0x40(r3)
    li r3, 0x2
    stw r4, 0xc8(r1)
    addi r0, r5, 0x1
    lfd f4, lbl_80368EF0+8(r0)
    stw r0, 0x40(r29)
    lwz r5, 0x3c(r29)
    lwz r0, 0x40(r29)
    xoris r5, r5, 0x8000
    stw r4, 0xd0(r1)
    xoris r0, r0, 0x8000
    lfs f1, 0x44(r29)
    stw r5, 0xcc(r1)
    lfs f2, 0x48(r29)
    stw r0, 0xd4(r1)
    lfd f3, 0xc8(r1)
    lfd f0, 0xd0(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_8005A028
    fctiwz f0, f1
    lis r5, 0x4330
    stw r5, 0xe0(r1)
    lfd f4, lbl_80368EF0+8(r0)
    stfd f0, 0xd8(r1)
    lwz r3, 0x30(r29)
    lwz r0, 0xdc(r1)
    stw r5, 0xe8(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80368EE4(r0)
    stw r0, 0xe4(r1)
    lfd f0, 0xe0(r1)
    stw r5, 0xf0(r1)
    fsubs f0, f0, f4
    stfs f0, 0x8(r3)
    lwz r31, 0x30(r29)
    lwz r30, lbl_803672AC(r0)
    lbz r3, 0x0(r31)
    lbz r0, 0x1(r31)
    extsb r3, r3
    lfs f1, 0xc(r31)
    extsb r0, r0
    lfs f0, 0x8(r31)
    xoris r4, r3, 0x8000
    fadds f1, f1, f2
    xoris r3, r0, 0x8000
    stw r4, 0xec(r1)
    lbz r0, 0x68(r30)
    fadds f31, f0, f2
    stw r3, 0xf4(r1)
    lfd f3, 0xe8(r1)
    cmplwi r0, 0x1
    lfd f0, 0xf0(r1)
    fneg f29, f1
    fsubs f1, f3, f4
    fsubs f0, f0, f4
    fadds f28, f1, f2
    fadds f30, f0, f2
    bne L49710
    lha r4, 0x0(r30)
    lha r3, 0x2(r30)
    srwi r0, r4, 31
    stw r5, 0xf0(r1)
    add r4, r0, r4
    srwi r0, r3, 31
    srawi r4, r4, 1
    stw r5, 0xe8(r1)
    add r0, r0, r3
    srawi r0, r0, 1
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0xf4(r1)
    stw r0, 0xec(r1)
    lfd f1, 0xf0(r1)
    lfd f0, 0xe8(r1)
    fsubs f1, f1, f4
    fsubs f0, f0, f4
    fsubs f28, f28, f1
    fsubs f30, f30, f0
    L49710:
    lfs f1, lbl_80368EE8(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    lfs f0, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    li r4, 0x59
    fmuls f1, f0, f31
    bl fn_80202300
    addi r3, r1, 0x68
    addi r4, r1, 0x98
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368EF0(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x98
    addi r4, r1, 0x68
    addi r5, r1, 0x8
    bl fn_80202024
    lfs f1, 0x6c(r30)
    addi r3, r1, 0x38
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    lfs f0, 0x6c(r30)
    addi r3, r1, 0x98
    lfs f3, lbl_80368EF4(r0)
    fmuls f1, f28, f0
    fmuls f2, f29, f0
    fmuls f0, f30, f0
    fmuls f1, f3, f1
    fmuls f2, f3, f2
    fmuls f3, f3, f0
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r3, r30, 0x70
    addi r4, r1, 0x8
    addi r5, r31, 0x24
    bl fn_80202024
    lwz r3, 0x3c(r29)
    lwz r0, 0x40(r29)
    cmpw r3, r0
    bne L497F0
    mr r3, r29
    bl fn_8000C188
    L497F0:
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    psq_l f30, 0x138(r1), 0, 0
    lfd f30, 0x130(r1)
    psq_l f29, 0x128(r1), 0, 0
    lfd f29, 0x120(r1)
    psq_l f28, 0x118(r1), 0, 0
    lfd f28, 0x110(r1)
    lwz r31, 0x10c(r1)
    lwz r30, 0x108(r1)
    lwz r0, 0x154(r1)
    lwz r29, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

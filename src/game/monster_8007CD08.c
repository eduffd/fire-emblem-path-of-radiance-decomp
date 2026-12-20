/* game/monster_8007CD08.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007CD08; 164 instructions; 0 local label(s).
   claim: .text       start:0x8007CD08 end:0x8007CF98
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800075D8(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009C0C(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001003C(...);
extern void fn_8006EDD8(...);
extern void fn_8018D900(...);
extern int lbl_803674F4;
extern float lbl_80369418;
extern float lbl_8036942C;
extern float lbl_80369430;
extern float lbl_80369434;
extern float lbl_80369438;
extern float lbl_8036943C;
extern double lbl_80369440;

asm void fn_8007CD08(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stfd f26, 0x60(r1)
    psq_st f26, 0x68(r1), 0, 0
    stfd f25, 0x50(r1)
    psq_st f25, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    fmr f30, f1
    mr r29, r3
    fmr f31, f2
    mr r30, r4
    fmr f25, f3
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    fmr f1, f30
    lfs f4, lbl_80369434(r0)
    fmr f2, f31
    fmr f3, f25
    bl fn_800077D8
    bl fn_800075D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    lwz r3, lbl_803674F4(r0)
    li r4, 0x1d
    bl fn_8006EDD8
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x10(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x14(r1)
    lfd f3, lbl_80369440(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_80369430(r0)
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f26, f2, f1
    fsubs f0, f0, f3
    fmuls f27, f0, f1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    li r4, 0x1d
    lwz r31, lbl_803674F4(r0)
    stw r0, 0x8(r1)
    mr r3, r31
    bl fn_8006EDD8
    lwz r5, 0x0(r3)
    lis r3, 0x4330
    stw r3, 0x20(r1)
    lhz r4, 0x2(r5)
    lhz r0, 0x0(r5)
    stw r4, 0x24(r1)
    lfd f1, lbl_80369440(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f28, f0, f1
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f29, f0, f1
    bl fn_8000A258
    mr r3, r31
    li r4, 0x1d
    li r5, 0x11
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369418(r0)
    bl fn_80007870
    fadds f25, f30, f25
    lfs f3, lbl_80369418(r0)
    fmr f2, f31
    fmr f4, f3
    fmr f1, f25
    bl fn_80007838
    fmr f3, f28
    fmr f4, f29
    fadds f1, f25, f27
    fadds f2, f31, f26
    bl fn_80007818
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036942C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_80369438(r0)
    mr r8, r29
    lfs f0, lbl_8036943C(r0)
    clrlwi r5, r30, 24
    fadds f3, f1, f30
    lfs f1, lbl_80369430(r0)
    fsubs f0, f31, f0
    lfs f2, lbl_80369418(r0)
    li r6, 0x0
    li r7, 0x0
    fctiwz f3, f3
    fctiwz f0, f0
    stfd f3, 0x30(r1)
    stfd f0, 0x38(r1)
    lwz r3, 0x34(r1)
    lwz r4, 0x3c(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_80369430(r0)
    bl fn_80009C0C
    bl fn_8000A248
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    psq_l f26, 0x68(r1), 0, 0
    lfd f26, 0x60(r1)
    psq_l f25, 0x58(r1), 0, 0
    lfd f25, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0xc4(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

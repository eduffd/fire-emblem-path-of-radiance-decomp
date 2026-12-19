/* game/monster_801D029C.s whole-unit asm->C conversion (predicate campaign).
   4 fn(s): fn_801D029C, fn_801D03E4, fn_801D041C, fn_801D0444; 113 instructions; 2 local label(s).
   claim: .text       start:0x801D029C end:0x801D0460
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800536B0(...);
extern void fn_8005397C(...);
extern unsigned char lbl_8027DF20[];
extern int lbl_8036C530;
extern float lbl_8036B570;
extern float lbl_8036B574;
extern double lbl_8036B578;

asm void fn_801D029C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    stw r28, 0x20(r1)
    slwi r9, r4, 3
    lis r4, lbl_8027DF20@ha
    mr r10, r3
    li r8, 0x1
    addi r30, r9, 0x28
    addi r3, r4, lbl_8027DF20@l
    add r30, r10, r30
    li r0, 0x0
    stb r8, 0x0(r30)
    fmr f31, f1
    mr r28, r5
    mr r31, r6
    stb r0, 0x1(r30)
    mr r29, r7
    addi r3, r3, 0x1c9
    lwz r4, 0x150(r10)
    bl fn_8005397C
    lis r4, 0x4330
    xoris r5, r28, 0x8000
    xoris r0, r31, 0x8000
    stw r5, 0x14(r1)
    mr r31, r3
    lfd f2, lbl_8036B578(r0)
    stw r4, 0x10(r1)
    lfs f3, lbl_8036B570(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r31, 0x4(r30)
    fsubs f2, f0, f2
    bl fn_800536B0
    lfs f0, lbl_8036B574(r0)
    lbz r0, 0x0(r29)
    fmuls f0, f0, f31
    lwz r4, 0x30(r31)
    srawi r5, r0, 1
    lbz r3, 0x1(r29)
    lbz r0, 0x2(r29)
    stfs f0, 0x18(r4)
    srawi r3, r3, 1
    lwz r6, lbl_8036C530(r0)
    srawi r0, r0, 1
    lwz r4, 0x30(r31)
    stw r6, 0x8(r1)
    stb r5, 0x8(r1)
    stb r3, 0x9(r1)
    stb r0, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    lbz r3, 0xc(r1)
    lbz r0, 0xd(r1)
    stb r3, 0x38(r4)
    lbz r3, 0xe(r1)
    stb r0, 0x39(r4)
    lbz r0, 0xf(r1)
    stb r3, 0x3a(r4)
    stb r0, 0x3b(r4)
    lwz r3, 0x30(r31)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1004
    stw r0, 0x8(r3)
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801D03E4(...) {
    nofralloc
    clrlwi. r0, r5, 24
    beq LD0404
    li r0, 0x800
    lwz r5, 0x8(r3)
    slw r0, r0, r4
    or r0, r5, r0
    stw r0, 0x8(r3)
    blr
    LD0404:
    li r0, 0x800
    lwz r5, 0x8(r3)
    slw r0, r0, r4
    andc r0, r5, r0
    stw r0, 0x8(r3)
    blr
}

asm void fn_801D041C(...) {
    nofralloc
    clrlwi. r0, r4, 24
    beq LD0434
    lwz r0, 0x8(r3)
    rlwinm r0, r0, 0, 30, 28
    stw r0, 0x8(r3)
    blr
    LD0434:
    lwz r0, 0x8(r3)
    ori r0, r0, 0x4
    stw r0, 0x8(r3)
    blr
}

asm void fn_801D0444(...) {
    nofralloc
    cmpwi r4, 0x3
    bgelr
    slwi r0, r4, 1
    li r4, 0x0
    add r3, r3, r0
    sth r4, 0xe(r3)
    blr
}

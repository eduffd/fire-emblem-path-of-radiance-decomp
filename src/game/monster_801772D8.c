/* game/monster_801772D8.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801772D8, fn_801772FC; 75 instructions; 3 local label(s).
   claim: .text       start:0x801772D8 end:0x80177404
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C5B8(...);
extern void fn_8000CAA0(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_80294604[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330708[];
extern double lbl_8036AB60;

asm void fn_801772D8(...) {
    nofralloc
    lis r3, lbl_80330708@ha
    li r4, 0x0
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x51(r3)
    cmplwi r0, 0x0
    beq L772F4
    li r4, 0x2
    L772F4:
    clrlwi r3, r4, 24
    blr
}

asm void fn_801772FC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lbz r0, 0x39(r5)
    mr r30, r4
    cmplwi r0, 0x2
    bne L773A4
    lha r9, 0x30(r30)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lis r3, lbl_80294580@ha
    lha r0, 0x32(r5)
    addi r3, r3, lbl_80294580@l
    lha r6, 0x32(r30)
    add r5, r9, r8
    xoris r5, r5, 0x8000
    stw r7, 0x8(r1)
    add r0, r6, r0
    lfd f1, lbl_8036AB60(r0)
    stw r5, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f31, f0, f1
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    bl fn_8000CAA0
    stfs f31, 0x30(r3)
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    stfs f30, 0x34(r3)
    addi r0, r4, 0x47e
    stw r0, 0x54(r3)
    li r3, 0x0
    b L773DC
    L773A4:
    lis r3, lbl_80294604@ha
    addi r3, r3, lbl_80294604@l
    bl fn_8000C0C0
    mr r31, r3
    lis r4, lbl_802EF4C8@ha
    stw r30, 0x60(r3)
    addi r5, r4, lbl_802EF4C8@l
    li r0, 0x8b
    li r4, 0x30
    stb r0, 0x8(r5)
    bl fn_8000C070
    lwz r3, 0x5c(r31)
    bl fn_8000C5B8
    li r3, 0x4
    L773DC:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

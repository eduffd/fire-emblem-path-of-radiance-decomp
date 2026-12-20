/* game/monster_80177B10.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80177BA8; 52 instructions; 2 local label(s).
   claim: .text       start:0x80177BA8 end:0x80177C78
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAA0(...);
extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_802EF4C8[];
extern double lbl_8036AB60;

asm void fn_80177BA8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne L77C44
    lha r9, 0x30(r4)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lis r3, lbl_80294580@ha
    lha r0, 0x32(r5)
    addi r3, r3, lbl_80294580@l
    lha r6, 0x32(r4)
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
    addi r0, r4, 0x4fe
    stw r0, 0x54(r3)
    li r3, 0x0
    b L77C58
    L77C44:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x86
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x6
    stb r0, 0x8(r4)
    L77C58:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f30, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

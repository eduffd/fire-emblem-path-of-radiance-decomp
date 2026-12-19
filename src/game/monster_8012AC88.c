/* game/monster_8012AC88.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8012AC88; 62 instructions; 0 local label(s).
   claim: .text       start:0x8012AC88 end:0x8012AD80
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80023068(...);
extern void fn_800536B0(...);
extern void fn_80053C30(...);
extern void fn_80147578(...);
extern unsigned char lbl_80275740[];
extern unsigned char lbl_802CA518[];
extern float lbl_8036A410;
extern double lbl_8036A418;

asm void fn_8012AC88(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stfd f29, 0x20(r1)
    psq_st f29, 0x28(r1), 0, 0
    lwz r6, 0x30(r3)
    lis r4, 0x4330
    lis r3, lbl_802CA518@ha
    stw r4, 0x8(r1)
    lbz r5, 0x0(r6)
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x1(r6)
    extsb r5, r5
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_8036A418(r0)
    xoris r4, r5, 0x8000
    lfs f3, lbl_8036A410(r0)
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    stw r0, 0x14(r1)
    lfd f1, 0x8(r1)
    lfd f0, 0x10(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fadds f30, f3, f1
    fadds f31, f3, f0
    fmr f1, f30
    fmr f2, f31
    bl fn_80023068
    lis r3, lbl_80275740@ha
    fmr f29, f1
    addi r3, r3, lbl_80275740@l
    li r4, 0x0
    addi r3, r3, 0x165
    bl fn_80053C30
    fmr f1, f30
    fmr f2, f31
    fmr f3, f29
    bl fn_800536B0
    lis r3, lbl_80275740@ha
    fmr f1, f30
    addi r3, r3, lbl_80275740@l
    fmr f2, f31
    fmr f3, f29
    addi r3, r3, 0x196
    li r4, 0x64
    bl fn_80147578
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    psq_l f29, 0x28(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f29, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

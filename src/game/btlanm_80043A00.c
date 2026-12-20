/* game/btlanm_80043A00.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80043A00; 50 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80043838(...);
extern float lbl_80368F00;
extern float lbl_80368EF0;

asm void fn_80043A00(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r10, 0x4330
    xoris r7, r4, 0x8000
    stw r0, 0x44(r1)
    lfd f6, lbl_80368EF0+8(r0)
    lha r12, 0x0(r3)
    lha r11, 0x2(r3)
    xoris r4, r12, 0x8000
    lbz r0, 0x61(r3)
    stw r10, 0x8(r1)
    xoris r9, r11, 0x8000
    slwi r8, r0, 1
    xoris r0, r5, 0x8000
    stw r4, 0xc(r1)
    subf r5, r8, r12
    subf r4, r8, r11
    lfs f3, lbl_80368F00(r0)
    xoris r8, r5, 0x8000
    lfd f0, 0x8(r1)
    stw r9, 0x14(r1)
    xoris r5, r4, 0x8000
    fsubs f1, f0, f6
    mr r4, r6
    stw r10, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f1, f1, f3
    stw r8, 0x1c(r1)
    fsubs f2, f0, f6
    stw r10, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f2, f2, f3
    stw r5, 0x24(r1)
    fsubs f3, f0, f6
    stw r10, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r7, 0x2c(r1)
    fsubs f4, f0, f6
    stw r10, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r10, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl fn_80043838
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

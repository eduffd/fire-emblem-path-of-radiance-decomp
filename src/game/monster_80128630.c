/* game/monster_80128630.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80128630; 50 instructions; 0 local label(s).
   claim: .text       start:0x80128630 end:0x801286F8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void OSGetTick(...);
extern void sin(...);
extern float lbl_8036A3F0;
extern double lbl_8036A3C0;
extern double lbl_8036A3F8;

asm void fn_80128630(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r31, 0x18(r3)
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x4330
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    lwz r6, 0x38(r30)
    addi r5, r5, 0x4dd3
    srwi r0, r0, 2
    stw r4, 0x8(r1)
    mulhwu r5, r5, r0
    xoris r0, r6, 0x8000
    stw r0, 0x14(r1)
    lfd f3, lbl_8036A3F8(r0)
    stw r4, 0x10(r1)
    lfd f1, lbl_8036A3C0+8(r0)
    srwi r0, r5, 6
    lfd f0, 0x10(r1)
    divwu r3, r3, r0
    lfs f2, lbl_8036A3F0(r0)
    fsubs f0, f0, f1
    divwu r0, r3, r6
    mullw r0, r0, r6
    subf r0, r0, r3
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f3
    fdivs f0, f1, f0
    fmuls f1, f2, f0
    bl sin
    frsp f3, f1
    lfs f1, 0x3c(r30)
    lfs f2, 0x34(r30)
    lfs f0, 0x30(r30)
    fmuls f1, f1, f3
    stfs f0, 0x40(r31)
    fadds f0, f2, f1
    stfs f0, 0x44(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

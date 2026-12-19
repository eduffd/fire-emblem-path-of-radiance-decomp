/* game/autoproc_80059EB8.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80059EB8; 43 instructions; 2 local label(s).
   claim: .text       start:0x80059EB8 end:0x80059F64
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern double lbl_80369110;

asm void fn_80059EB8(...) {
    nofralloc
    divw r0, r4, r3
    srawi r5, r3, 1
    stwu r1, -0x30(r1)
    mullw r0, r0, r3
    subf r0, r0, r4
    cmpw r0, r5
    bge L59F18
    lis r3, 0x4330
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r5, 0x8000
    lfd f4, lbl_80369110+8(r0)
    fsubs f2, f2, f1
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fmuls f2, f3, f2
    fsubs f0, f0, f4
    fdivs f0, f2, f0
    fadds f1, f1, f0
    b L59F5C
    L59F18:
    subf r0, r5, r0
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r4, 0x1c(r1)
    fsubs f1, f1, f2
    lfd f4, lbl_80369110+8(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fmuls f1, f3, f1
    fsubs f0, f0, f4
    fdivs f0, f1, f0
    fadds f1, f2, f0
    L59F5C:
    addi r1, r1, 0x30
    blr
}

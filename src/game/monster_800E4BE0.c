/* game/monster_800E4BE0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800E4BE0; 13 instructions; 0 local label(s).
   claim: .text       start:0x800E4BE0 end:0x800E4C14
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern double lbl_80369F50;

asm void fn_800E4BE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    xoris r4, r4, 0x8000
    lis r0, 0x4330
    lfd f2, lbl_80369F50(r0)
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    stfs f0, 0x10c(r3)
    stfs f1, 0x110(r3)
    stw r5, 0x114(r3)
    addi r1, r1, 0x10
    blr
}

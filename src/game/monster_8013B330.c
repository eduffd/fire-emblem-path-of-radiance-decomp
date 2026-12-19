/* game/monster_8013B330.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8013B330; 11 instructions; 0 local label(s).
   claim: .text       start:0x8013B330 end:0x8013B35C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_8013B330(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    lha r5, 0x64(r3)
    subf r4, r4, r0
    lha r0, 0x5a(r3)
    slwi r5, r5, 1
    extsh r3, r4
    subf r3, r5, r3
    divw r0, r3, r0
    extsh r3, r0
    blr
}

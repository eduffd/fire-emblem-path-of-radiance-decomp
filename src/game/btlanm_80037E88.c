/* game/btlanm_80037E88.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80038128; 17 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_80038128(...) {
    nofralloc
    lbz r5, 0x19f(r4)
    lbz r0, 0x19f(r3)
    extsb r5, r5
    extsb r0, r0
    subf. r5, r5, r0
    bge L38144
    neg r5, r5
    L38144:
    lbz r0, 0x19e(r3)
    lbz r4, 0x19e(r4)
    extsb r0, r0
    extsb r3, r4
    subf. r0, r3, r0
    bge L38160
    neg r0, r0
    L38160:
    add r0, r0, r5
    clrlwi r3, r0, 24
    blr
}

/* game/item_800255EC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800255F4; 4 instructions; 0 local label(s).
   claim: .text       start:0x800255F4 end:0x80025604
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern unsigned char lbl_80268D90[];

asm void fn_800255F4(...) {
    nofralloc
    lis r3, lbl_80268D90@ha
    addi r3, r3, lbl_80268D90@l
    addi r3, r3, 0x61
    blr
}

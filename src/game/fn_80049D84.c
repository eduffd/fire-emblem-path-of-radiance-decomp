/* game/fn_80049D84.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80049D84; 8 instructions; 1 local label(s).
   claim: .text       start:0x80049D84 end:0x80049DA4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_80049D84(...) {
    nofralloc
    lwz r3, 0x10(r3)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L49D9C
    li r3, 0x0
    blr
    L49D9C:
    extrwi r3, r3, 1, 22
    blr
}

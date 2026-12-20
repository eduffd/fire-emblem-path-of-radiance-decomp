/* game/fn_80006AF4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80006AF4; 9 instructions; 1 local label(s).
   claim: .text       start:0x80006AF4 end:0x80006B18
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_80006AF4(...) {
    nofralloc
    subi r3, r3, 0x4
    li r4, 0x1c
    li r11, 0x0
    mtctr r4
    L06B04:
    lwzu r12, 0x4(r3)
    add r11, r11, r12
    bdnz L06B04
    addi r3, r11, 0x0
    blr
}

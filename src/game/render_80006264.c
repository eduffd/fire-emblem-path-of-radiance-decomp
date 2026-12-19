/* game/render_80006264.s whole-unit asm->C conversion (predicate campaign).
   5 fn(s): word_array_compare, fn_80006298, fn_800062B0, fn_800062CC, fn_800062EC; 44 instructions; 6 local label(s).
   claim: .text       start:0x80006264 end:0x80006314
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void word_array_compare(...) {
    nofralloc
    subi r3, r3, 0x4
    srwi r5, r5, 2
    subi r4, r4, 0x4
    mtctr r5
    L06274:
    lwzu r11, 0x4(r3)
    lwzu r12, 0x4(r4)
    cmplw r11, r12
    bne L06290
    bdnz L06274
    li r3, 0x0
    blr
    L06290:
    li r3, 0x1
    blr
}

asm void fn_80006298(...) {
    nofralloc
    srwi r5, r5, 2
    subi r3, r3, 0x4
    mtctr r5
    L062A4:
    stwu r4, 0x4(r3)
    bdnz L062A4
    blr
}

asm void fn_800062B0(...) {
    nofralloc
    srwi r5, r5, 3
    subi r3, r3, 0x4
    mtctr r5
    L062BC:
    stwu r4, 0x4(r3)
    stwu r4, 0x4(r3)
    bdnz L062BC
    blr
}

asm void fn_800062CC(...) {
    nofralloc
    subi r3, r3, 0x4
    srwi r5, r5, 2
    subi r4, r4, 0x4
    mtctr r5
    L062DC:
    lwzu r11, 0x4(r4)
    stwu r11, 0x4(r3)
    bdnz L062DC
    blr
}

asm void fn_800062EC(...) {
    nofralloc
    subi r3, r3, 0x4
    srwi r5, r5, 3
    subi r4, r4, 0x4
    mtctr r5
    L062FC:
    lwzu r11, 0x4(r4)
    stwu r11, 0x4(r3)
    lwzu r12, 0x4(r4)
    stwu r12, 0x4(r3)
    bdnz L062FC
    blr
}

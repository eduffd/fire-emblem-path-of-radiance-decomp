/* game/monster_801E32C4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801E3308; 59 instructions; 2 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_801E3308(...) {
    nofralloc
    li r0, 0x3
    li r4, 0x0
    li r5, 0x0
    mtctr r0
    LE3318:
    addi r0, r5, 0x12
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x13
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x14
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x15
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x16
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x17
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x18
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x19
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x1a
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r0, r5, 0x1b
    addi r4, r4, 0x1
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LE33E8
    addi r4, r4, 0x1
    addi r5, r5, 0xa
    bdnz LE3318
    LE33E8:
    addi r0, r4, 0x1
    clrlwi r3, r0, 24
    blr
}

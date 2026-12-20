/* game/fn_80105DAC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80105DAC; 55 instructions; 9 local label(s).
   claim: .text       start:0x80105DAC end:0x80105E88
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80019DF0(...);
extern void strcmp(...);

asm void fn_80105DAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr. r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    beq L05E6C
    li r31, 0x0
    b L05E60
    L05DD8:
    mr r3, r31
    bl fn_80019DF0
    mr r4, r3
    mr r3, r30
    lwz r4, 0x0(r4)
    bl strcmp
    cmpwi r3, 0x0
    bne L05E5C
    clrlwi. r6, r31, 24
    blt L05E6C
    cmpwi r6, 0x20
    mr r5, r29
    srwi r4, r6, 5
    blt L05E44
    srwi. r3, r4, 3
    slwi r0, r4, 5
    neg r0, r0
    mtctr r3
    beq L05E34
    L05E24:
    addi r5, r5, 0x20
    bdnz L05E24
    andi. r4, r4, 0x7
    beq L05E40
    L05E34:
    mtctr r4
    L05E38:
    addi r5, r5, 0x4
    bdnz L05E38
    L05E40:
    add r6, r6, r0
    L05E44:
    li r0, 0x1
    lwz r3, 0x0(r5)
    slw r0, r0, r6
    or r0, r3, r0
    stw r0, 0x0(r5)
    b L05E6C
    L05E5C:
    addi r31, r31, 0x1
    L05E60:
    clrlwi r0, r31, 24
    cmplwi r0, 0x62
    blt L05DD8
    L05E6C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

/* game/gutil_80060468.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80060520; 48 instructions; 10 local label(s).
   claim: .text       start:0x80060520 end:0x800605E0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80068548(...);

asm void fn_80060520(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b L60554
    L6053C:
    lwz r0, 0x68(r30)
    cmplwi r0, 0x0
    beq L60550
    mr r31, r0
    b L60564
    L60550:
    lwz r30, 0x4(r30)
    L60554:
    cmplwi r30, 0x0
    bne L6053C
    li r3, 0x0
    b L605C8
    L60564:
    bl fn_80068548
    lbz r0, 0x3(r3)
    clrlwi. r0, r0, 31
    beq L605C4
    mr r3, r30
    b L60590
    L6057C:
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L6058C
    b L6059C
    L6058C:
    lwz r3, 0x4(r3)
    L60590:
    cmplwi r3, 0x0
    bne L6057C
    li r4, 0x0
    L6059C:
    lwz r3, 0x48(r4)
    lha r0, 0xa(r3)
    mulli r3, r0, 0xc
    addi r0, r3, 0x1f
    clrrwi r3, r0, 5
    srwi r0, r0, 31
    add r0, r0, r3
    srawi r0, r0, 1
    slwi r0, r0, 1
    add r31, r31, r0
    L605C4:
    mr r3, r31
    L605C8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

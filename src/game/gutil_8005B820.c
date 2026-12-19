/* game/gutil_8005B820.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8005B820; 26 instructions; 3 local label(s).
   claim: .text       start:0x8005B820 end:0x8005B888
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80019DBC(...);
extern unsigned char lbl_802F03A8[];

asm void fn_8005B820(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    bl fn_80019DBC
    lis r4, lbl_802F03A8@ha
    li r0, 0x4d
    addi r6, r4, lbl_802F03A8@l
    mtctr r0
    L5B844:
    lwz r5, 0x0(r3)
    li r4, 0x0
    b L5B85C
    L5B850:
    add r4, r4, r7
    addi r5, r5, 0x1
    slwi r4, r4, 4
    L5B85C:
    lbz r7, 0x0(r5)
    extsb. r0, r7
    bne L5B850
    stw r4, 0x0(r6)
    addi r6, r6, 0x4
    addi r3, r3, 0xc
    bdnz L5B844
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

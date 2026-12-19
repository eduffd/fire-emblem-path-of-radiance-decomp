/* game/gutil_80077A90.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80077A90; 37 instructions; 5 local label(s).
   claim: .text       start:0x80077A90 end:0x80077B24
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8002B520(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

asm void fn_80077A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x16(r3)
    rlwinm. r0, r0, 0, 29, 29
    beq L77AB8
    li r3, 0x3
    b L77B14
    L77AB8:
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L77ACC
    li r3, 0x3
    b L77B14
    L77ACC:
    lwz r3, 0x0(r3)
    lwz r4, 0x1a0(r3)
    rlwinm. r0, r4, 0, 30, 30
    bne L77AE4
    li r3, 0x3
    b L77B14
    L77AE4:
    rlwinm. r0, r4, 0, 11, 11
    beq L77AF4
    li r3, 0x3
    b L77B14
    L77AF4:
    bl fn_8002B520
    lis r3, lbl_802EF4E0@ha
    li r0, 0x3
    lwz r4, lbl_802EF4E0@l(r3)
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    andc r3, r0, r3
    L77B14:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

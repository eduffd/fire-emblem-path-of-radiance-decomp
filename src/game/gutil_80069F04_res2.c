/* game/gutil_80069F04_res2.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8006F2F0; 32 instructions; 0 local label(s).
   claim: .text       start:0x8006F2F0 end:0x8006F370
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8008B09C(...);

asm void fn_8006F2F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r5, r3
    mr r6, r31
    li r3, 0x0
    li r4, 0x0
    bl fn_8008B09C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

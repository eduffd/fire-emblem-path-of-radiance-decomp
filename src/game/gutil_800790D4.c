/* game/gutil_800790D4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800790D4; 25 instructions; 0 local label(s).
   claim: .text       start:0x800790D4 end:0x80079138
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C068(...);
extern void fn_8000CA64(...);
extern void fn_80079138(...);
extern unsigned char lbl_80288CAC[];

asm void fn_800790D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80288CAC@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80288CAC@l
    bl fn_8000CA64
    stw r31, 0x30(r3)
    li r6, 0x0
    lis r4, fn_80079138@ha
    li r5, 0x8
    stw r6, 0x34(r3)
    li r0, 0xff
    addi r4, r4, fn_80079138@l
    stw r5, 0x38(r3)
    sth r5, 0x28(r3)
    stw r0, 0x3c(r3)
    stw r6, 0x40(r3)
    bl fn_8000C068
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

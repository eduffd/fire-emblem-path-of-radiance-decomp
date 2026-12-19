/* game/gutil_80072810.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80072810; 19 instructions; 0 local label(s).
   claim: .text       start:0x80072810 end:0x8007285C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001D2C8(...);
extern void fn_80091A1C(...);
extern void fn_8010FA2C(...);
extern void fn_8010FF24(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032BB58[];

asm void fn_80072810(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r3, lbl_8032BB58@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    li r6, 0x7
    addi r3, r3, lbl_8032BB58@l
    lwz r4, 0x0(r4)
    lbz r5, 0x19f(r4)
    lbz r4, 0x19e(r4)
    bl fn_8010FF24
    bl fn_8010FA2C
    bl fn_8001D2C8
    bl fn_80091A1C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

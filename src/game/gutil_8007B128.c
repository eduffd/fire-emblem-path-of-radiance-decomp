/* game/gutil_8007B128.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007B128; 39 instructions; 2 local label(s).
   claim: .text       start:0x8007B128 end:0x8007B1C4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern double lbl_803693C0;

asm void fn_8007B128(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, 0x4330
    lfd f4, lbl_803693C0+8(r0)
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r5, 0x3c(r3)
    li r3, 0x5
    lwz r0, 0x38(r31)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfs f1, 0x30(r31)
    stw r5, 0xc(r1)
    lfs f2, 0x34(r31)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    lwz r3, 0x40(r31)
    stfs f1, 0x38(r3)
    lwz r3, 0x3c(r31)
    lwz r0, 0x38(r31)
    cmpw r3, r0
    bne L7B1A8
    mr r3, r31
    bl fn_8000C188
    b L7B1B0
    L7B1A8:
    addi r0, r3, 0x1
    stw r0, 0x3c(r31)
    L7B1B0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

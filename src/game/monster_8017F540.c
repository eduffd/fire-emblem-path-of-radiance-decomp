/* game/monster_8017F540.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8017F540; 34 instructions; 1 local label(s).
   claim: .text       start:0x8017F540 end:0x8017F5C8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8005A028(...);
extern float lbl_8036AC30;
extern float lbl_8036AC40;
extern float lbl_8036AC88;
extern double lbl_8036AC38;

asm void fn_8017F540(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f4, lbl_8036AC38(r0)
    stw r0, 0x24(r1)
    lis r0, 0x4330
    lfs f1, lbl_8036AC88(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lfs f2, lbl_8036AC30(r0)
    lwz r4, 0x3c(r3)
    li r3, 0x2
    stw r0, 0x8(r1)
    addi r0, r4, 0x1
    lfs f3, lbl_8036AC40(r0)
    stw r0, 0x3c(r31)
    lwz r0, 0x3c(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl fn_8005A028
    stfs f1, 0x38(r31)
    lwz r0, 0x3c(r31)
    cmpwi r0, 0xa
    blt L7F5B4
    li r0, 0x0
    mr r3, r31
    stw r0, 0x3c(r31)
    bl fn_8000C188
    L7F5B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

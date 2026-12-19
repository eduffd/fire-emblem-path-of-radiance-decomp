/* game/gutil_8007AE18.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8007AE18; 58 instructions; 2 local label(s).
   claim: .text       start:0x8007AE18 end:0x8007AF00
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800067BC(...);
extern void fn_8000C188(...);
extern unsigned char lbl_80312040[];
extern double lbl_803693C0;

asm void fn_8007AE18(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r6, 0x4330
    lfd f4, lbl_803693C0+8(r0)
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    lwz r0, 0x3c(r3)
    lis r3, lbl_80312040@ha
    lwz r4, 0x40(r31)
    addi r8, r3, lbl_80312040@l
    xoris r7, r0, 0x8000
    lwz r0, 0x38(r31)
    stw r7, 0xc(r1)
    xoris r5, r4, 0x8000
    lwz r3, 0x34(r31)
    xoris r0, r0, 0x8000
    stw r6, 0x8(r1)
    xoris r4, r3, 0x8000
    lwz r3, 0x30(r31)
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    slwi r3, r3, 2
    fsubs f1, f0, f4
    lwzx r30, r8, r3
    stw r6, 0x10(r1)
    lwz r3, 0x44(r31)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stb r0, 0x41(r30)
    lwz r3, 0x34(r31)
    lwz r0, 0x38(r31)
    cmpw r3, r0
    bne L7AEE0
    mr r3, r31
    bl fn_8000C188
    b L7AEE8
    L7AEE0:
    addi r0, r3, 0x1
    stw r0, 0x34(r31)
    L7AEE8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

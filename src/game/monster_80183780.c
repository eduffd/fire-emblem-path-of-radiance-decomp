/* game/monster_80183780.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80183C6C; 68 instructions; 0 local label(s).
   claim: .text       start:0x80183C6C end:0x80183D7C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CA64(...);
extern void fn_80023430(...);
extern unsigned char lbl_80295B38[];
extern unsigned char lbl_802CA518[];
extern double lbl_8036ACD8;

asm void fn_80183C6C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r9, lbl_80295B38@ha
    stw r0, 0x44(r1)
    addi r0, r9, lbl_80295B38@l
    stmw r27, 0x2c(r1)
    mr r27, r3
    mr r28, r4
    mr r31, r5
    mr r29, r6
    mr r30, r7
    mr r3, r0
    mr r4, r8
    bl fn_8000CA64
    lis r5, 0x4330
    xoris r0, r28, 0x8000
    stw r0, 0xc(r1)
    xoris r0, r31, 0x8000
    mr r31, r3
    lis r4, lbl_802CA518@ha
    stw r5, 0x8(r1)
    addi r3, r4, lbl_802CA518@l
    lfd f2, lbl_8036ACD8+8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f3, lbl_8036ACD8(r0)
    stw r5, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f1, f3, f1
    stw r27, 0x30(r31)
    fsubs f0, f0, f2
    stfs f1, 0x34(r31)
    fadds f0, f3, f0
    stfs f0, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f2, 0x38(r31)
    bl fn_80023430
    lis r4, 0x4330
    xoris r0, r29, 0x8000
    stw r0, 0x1c(r1)
    xoris r0, r30, 0x8000
    lis r3, lbl_802CA518@ha
    lfd f3, lbl_8036ACD8+8(r0)
    stw r4, 0x18(r1)
    addi r3, r3, lbl_802CA518@l
    lfs f4, lbl_8036ACD8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f2, f0, f3
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fadds f2, f4, f2
    stfs f1, 0x3c(r31)
    fsubs f0, f0, f3
    stfs f2, 0x40(r31)
    fadds f0, f4, f0
    stfs f0, 0x44(r31)
    lfs f1, 0x40(r31)
    lfs f2, 0x44(r31)
    bl fn_80023430
    stfs f1, 0x48(r31)
    mr r3, r31
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

/* game/gutil_80074AE4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80074AE4; 37 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001003C(...);
extern float lbl_80369394;
extern float lbl_803693A8;

asm void fn_80074AE4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lbz r0, 0x39(r5)
    lwz r12, 0x4c(r12)
    cntlzw r0, r0
    srwi r31, r0, 5
    mtctr r12
    bctrl
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r8, r3
    lha r3, 0x30(r30)
    lha r4, 0x32(r30)
    clrlwi r5, r31, 24
    lfs f1, lbl_80369394(r0)
    li r6, 0x1
    lfs f2, lbl_803693A8(r0)
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

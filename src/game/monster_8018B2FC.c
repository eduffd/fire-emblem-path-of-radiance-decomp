/* game/monster_8018B2FC.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8018B2FC, fn_8018B31C; 44 instructions; 2 local label(s).
   claim: .text       start:0x8018B2FC end:0x8018B3AC
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern float lbl_8036ACEC;
extern float lbl_8036ACF8;
extern float lbl_8036AD40;

asm void fn_8018B2FC(...) {
    nofralloc
    lfs f2, 0x3c(r3)
    lfs f1, 0x38(r3)
    lwz r4, 0x30(r3)
    lfs f0, 0x34(r3)
    stfs f0, 0x4(r4)
    stfs f1, 0x8(r4)
    stfs f2, 0xc(r4)
    blr
}

asm void fn_8018B31C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_8036ACF8(r0)
    stw r0, 0x14(r1)
    lfs f1, 0x48(r3)
    fadds f0, f1, f0
    stfs f0, 0x48(r3)
    lfs f3, 0x48(r3)
    lfs f0, 0x44(r3)
    lwz r4, 0x30(r3)
    fmuls f1, f0, f3
    lfs f4, 0x40(r3)
    lfs f2, 0xc(r4)
    lfs f0, 0x3c(r3)
    fmuls f1, f3, f1
    fsubs f1, f4, f1
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    ble L8B380
    lfs f1, 0x4c(r3)
    lfs f0, lbl_8036ACEC(r0)
    fmuls f1, f4, f1
    stfs f1, 0x40(r3)
    stfs f0, 0x48(r3)
    lfs f1, 0x3c(r3)
    L8B380:
    lwz r4, 0x30(r3)
    lfs f0, lbl_8036AD40(r0)
    stfs f1, 0xc(r4)
    lfs f1, 0x40(r3)
    fcmpo cr0, f1, f0
    bge L8B39C
    bl fn_8000C188
    L8B39C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

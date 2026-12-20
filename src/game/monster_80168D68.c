/* game/monster_80168D68.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80168DE0; 44 instructions; 0 local label(s).
   claim: .text       start:0x80168DE0 end:0x80168E90
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXSetScissor(...);
extern void __cvt_fp2unsigned(...);
extern unsigned char lbl_80330D68[];
extern float lbl_8036A95C;
extern float lbl_8036A964;
extern float lbl_8036A970;

asm void fn_80168DE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80330D68@ha
    lfs f0, lbl_8036A964(r0)
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80330D68@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lfs f1, 0x110(r3)
    fsubs f1, f1, f0
    bl __cvt_fp2unsigned
    lis r4, lbl_80330D68@ha
    lfs f0, lbl_8036A95C(r0)
    addi r4, r4, lbl_80330D68@l
    mr r29, r3
    lfs f1, 0x10c(r4)
    fsubs f1, f1, f0
    bl __cvt_fp2unsigned
    lis r4, lbl_80330D68@ha
    lfs f1, lbl_8036A970(r0)
    addi r4, r4, lbl_80330D68@l
    mr r30, r3
    lfs f0, 0xf8(r4)
    fadds f1, f1, f0
    bl __cvt_fp2unsigned
    lis r4, lbl_80330D68@ha
    lfs f1, lbl_8036A970(r0)
    addi r4, r4, lbl_80330D68@l
    mr r31, r3
    lfs f0, 0xf4(r4)
    fadds f1, f1, f0
    bl __cvt_fp2unsigned
    mr r4, r31
    mr r5, r30
    mr r6, r29
    bl GXSetScissor
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

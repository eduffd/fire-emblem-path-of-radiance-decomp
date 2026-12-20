/* game/autoproc_8005A0E0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8005A0E0; 66 instructions; 1 local label(s).
   claim: .text       start:0x8005A0E0 end:0x8005A1E8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80068548(...);
extern void fn_80202D1C(...);
extern void fn_8020310C(...);
extern float lbl_80369144;

asm void fn_8005A0E0(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r5
    stw r30, 0x68(r1)
    mr r30, r4
    bne L5A108
    bl fn_80068548
    L5A108:
    addi r3, r3, 0x64
    addi r4, r1, 0x20
    bl fn_80202D1C
    lwz r7, 0x0(r30)
    addi r4, r1, 0x14
    lwz r6, 0x4(r30)
    mr r5, r4
    lfs f0, lbl_80369144(r0)
    addi r3, r1, 0x20
    stw r7, 0x14(r1)
    stw r6, 0x18(r1)
    lwz r0, 0x8(r30)
    stw r0, 0x10(r1)
    lfs f1, 0x10(r1)
    stw r0, 0x1c(r1)
    fadds f0, f1, f0
    stw r7, 0x8(r1)
    stw r6, 0xc(r1)
    stfs f0, 0x10(r1)
    bl fn_8020310C
    addi r4, r1, 0x8
    addi r3, r1, 0x20
    mr r5, r4
    bl fn_8020310C
    lfs f4, 0x14(r1)
    lfs f0, 0x8(r1)
    lfs f3, 0x1c(r1)
    lfs f2, 0x8(r31)
    fsubs f1, f0, f4
    lfs f0, 0x10(r1)
    fsubs f2, f2, f3
    fsubs f0, f0, f3
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fadds f0, f4, f0
    stfs f0, 0x0(r31)
    lfs f3, 0x18(r1)
    lfs f0, 0xc(r1)
    lfs f4, 0x1c(r1)
    lfs f2, 0x8(r31)
    fsubs f1, f0, f3
    lfs f0, 0x10(r1)
    fsubs f2, f2, f4
    fsubs f0, f0, f4
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fadds f0, f3, f0
    stfs f0, 0x4(r31)
    lfs f0, 0x8(r30)
    stfs f0, 0x8(r31)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

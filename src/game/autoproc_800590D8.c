/* game/autoproc_800590D8.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_8005926C, fn_80059440, fn_80059500; 192 instructions; 8 local label(s).
   claim: .text       start:0x8005926C end:0x8005956C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void atan(...);
extern void fn_800075D8(...);
extern void fn_8000770C(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern float lbl_80369104;
extern float lbl_80369108;
extern float lbl_8036912C;
extern float lbl_8036915C;
extern float lbl_8036916C;
extern float lbl_80369170;
extern float lbl_80369174;
extern float lbl_80369178;
extern float lbl_8036917C;
extern double lbl_80369110;
extern double lbl_80369160;

asm void fn_8005926C(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stmw r20, 0x40(r1)
    mr. r27, r10
    mr r23, r3
    mr r21, r4
    mr r24, r5
    mr r20, r6
    mr r25, r7
    mr r22, r8
    mr r26, r9
    bne L59340
    li r3, 0x1
    bl fn_80007898
    lis r7, 0x4330
    xoris r8, r23, 0x8000
    xoris r6, r21, 0x8000
    xoris r5, r24, 0x8000
    xoris r4, r20, 0x8000
    xoris r3, r25, 0x8000
    xoris r0, r22, 0x8000
    stw r8, 0xc(r1)
    lfd f6, lbl_80369110+8(r0)
    stw r7, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r6, 0x14(r1)
    fsubs f1, f0, f6
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f2, f0, f6
    stw r7, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f3, f0, f6
    stw r7, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f4, f0, f6
    stw r7, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f5, f0, f6
    stw r7, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f6, f0, f6
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    b L59424
    L59340:
    lis r3, 0x6666
    lfd f31, lbl_80369110+8(r0)
    xoris r30, r21, 0x8000
    xoris r20, r20, 0x8000
    addi r31, r3, 0x6667
    xoris r21, r25, 0x8000
    xoris r22, r22, 0x8000
    li r28, 0x0
    lis r29, 0x4330
    b L5941C
    L59368:
    li r3, 0x1
    bl fn_80007898
    mulhw r0, r31, r27
    add r3, r23, r28
    stw r29, 0x30(r1)
    xoris r3, r3, 0x8000
    stw r3, 0x34(r1)
    srawi r0, r0, 2
    srwi r3, r0, 31
    lfd f0, 0x30(r1)
    add r0, r0, r3
    stw r30, 0x2c(r1)
    mulli r0, r0, 0xa
    fsubs f1, f0, f31
    stw r29, 0x28(r1)
    subf r0, r0, r27
    lfd f0, 0x28(r1)
    mullw r0, r25, r0
    stw r29, 0x20(r1)
    fsubs f2, f0, f31
    stw r20, 0x1c(r1)
    stw r29, 0x18(r1)
    add r0, r24, r0
    xoris r0, r0, 0x8000
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f4, f0, f31
    lfd f0, 0x20(r1)
    stw r21, 0x14(r1)
    fsubs f3, f0, f31
    stw r29, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r22, 0xc(r1)
    fsubs f5, f0, f31
    stw r29, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f6, f0, f31
    bl fn_8000770C
    bl fn_800075D8
    bl fn_80007884
    mulhw r0, r31, r27
    subf r28, r26, r28
    srawi r0, r0, 2
    srwi r3, r0, 31
    add r27, r0, r3
    L5941C:
    cmpwi r27, 0x0
    bne L59368
    L59424:
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    lmw r20, 0x40(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80059440(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    fsubs f1, f3, f1
    lfs f0, lbl_8036916C(r0)
    fsubs f31, f4, f2
    fcmpo cr0, f1, f0
    bge L5948C
    lfs f0, lbl_80369170(r0)
    fcmpo cr0, f1, f0
    ble L5948C
    lfs f1, lbl_80369108(r0)
    fcmpo cr0, f31, f1
    ble L59484
    b L594E8
    L59484:
    lfs f1, lbl_80369174(r0)
    b L594E8
    L5948C:
    fdivs f1, f1, f31
    bl atan
    frsp f2, f1
    lfs f1, lbl_80369178(r0)
    lfs f0, lbl_80369108(r0)
    fcmpo cr0, f31, f0
    fmuls f1, f1, f2
    bge L594B4
    lfs f0, lbl_80369174(r0)
    fadds f1, f1, f0
    L594B4:
    lfs f3, lbl_8036917C(r0)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    fdivs f0, f1, f3
    lfd f2, lbl_80369110+8(r0)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fnmsubs f1, f3, f0, f1
    L594E8:
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80059500(...) {
    nofralloc
    lfs f6, lbl_80369104(r0)
    fmuls f0, f5, f5
    lfs f11, lbl_8036912C(r0)
    fsubs f7, f3, f1
    fmuls f12, f6, f5
    lfs f1, lbl_8036915C(r0)
    fsubs f10, f5, f11
    fsubs f6, f11, f5
    lfd f9, lbl_80369160(r0)
    fsubs f1, f1, f12
    fsubs f8, f4, f2
    fmuls f6, f6, f6
    fmuls f0, f1, f0
    fadds f4, f11, f12
    fmuls f1, f10, f10
    fmuls f0, f0, f3
    fmuls f10, f10, f5
    fmuls f1, f4, f1
    fmul f3, f9, f7
    fmuls f4, f5, f6
    fmadds f0, f1, f2, f0
    fmul f1, f9, f8
    fmadd f0, f4, f3, f0
    fmuls f2, f5, f10
    fmadd f1, f2, f1, f0
    frsp f1, f1
    blr
}

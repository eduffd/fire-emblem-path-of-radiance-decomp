/* game/monster_801283D4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801283D4; 124 instructions; 9 local label(s).
   claim: .text       start:0x801283D4 end:0x801285C4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void OSGetTick(...);
extern void sin(...);
extern unsigned char __float_nan[];
extern float lbl_8036A3D4;
extern float lbl_8036A3F0;
extern float lbl_8036A3F4;
extern double lbl_8036A3C0;
extern double lbl_8036A3D8;
extern double lbl_8036A3E0;
extern double lbl_8036A3E8;
extern double lbl_8036A3F8;

asm void fn_801283D4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    lfs f0, lbl_8036A3D4(r0)
    lfs f2, 0x40(r3)
    lfs f1, 0x44(r3)
    fmuls f2, f2, f2
    lwz r31, 0x18(r3)
    fmuls f1, f1, f1
    fadds f4, f2, f1
    fcmpo cr0, f4, f0
    ble L28468
    frsqrte f1, f4
    lfd f3, lbl_8036A3D8(r0)
    lfd f2, lbl_8036A3E0(r0)
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f1, f1, f0
    fmul f0, f1, f1
    fmul f1, f3, f1
    fnmsub f0, f4, f0, f2
    fmul f0, f1, f0
    fmul f4, f4, f0
    frsp f4, f4
    b L284EC
    L28468:
    lfd f0, lbl_8036A3E8(r0)
    fcmpo cr0, f4, f0
    bge L28480
    lis r3, __float_nan@ha
    lfs f4, __float_nan@l(r3)
    b L284EC
    L28480:
    stfs f4, 0x8(r1)
    lis r0, 0x7f80
    lwz r4, 0x8(r1)
    rlwinm r3, r4, 0, 1, 8
    cmpw r3, r0
    beq L284A8
    bge L284D8
    cmpwi r3, 0x0
    beq L284C0
    b L284D8
    L284A8:
    clrlwi. r0, r4, 9
    beq L284B8
    li r0, 0x1
    b L284DC
    L284B8:
    li r0, 0x2
    b L284DC
    L284C0:
    clrlwi. r0, r4, 9
    beq L284D0
    li r0, 0x5
    b L284DC
    L284D0:
    li r0, 0x3
    b L284DC
    L284D8:
    li r0, 0x4
    L284DC:
    cmpwi r0, 0x1
    bne L284EC
    lis r3, __float_nan@ha
    lfs f4, __float_nan@l(r3)
    L284EC:
    lfs f1, 0x40(r30)
    lfs f0, 0x44(r30)
    fdivs f31, f1, f4
    fdivs f30, f0, f4
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x4330
    lwz r0, 0xf8(r5)
    lis r5, 0x1062
    lwz r6, 0x38(r30)
    addi r5, r5, 0x4dd3
    srwi r0, r0, 2
    stw r4, 0x10(r1)
    mulhwu r5, r5, r0
    xoris r0, r6, 0x8000
    stw r0, 0x1c(r1)
    lfd f3, lbl_8036A3F8(r0)
    stw r4, 0x18(r1)
    lfd f1, lbl_8036A3C0+8(r0)
    srwi r0, r5, 6
    lfd f0, 0x18(r1)
    divwu r3, r3, r0
    lfs f2, lbl_8036A3F0(r0)
    fsubs f0, f0, f1
    divwu r0, r3, r6
    mullw r0, r0, r6
    subf r0, r0, r3
    stw r0, 0x14(r1)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f3
    fdivs f0, f1, f0
    fmuls f1, f2, f0
    bl sin
    lfs f4, 0x3c(r30)
    frsp f3, f1
    lfs f1, lbl_8036A3F4(r0)
    lfs f0, 0x30(r30)
    fmuls f2, f1, f4
    lfs f1, 0x34(r30)
    fmsubs f2, f4, f3, f2
    fmadds f0, f2, f31, f0
    fmadds f1, f2, f30, f1
    stfs f0, 0x40(r31)
    stfs f1, 0x44(r31)
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r0, 0x54(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

extern unsigned char lbl_802831B8;
extern unsigned char lbl_802831BC;
extern unsigned char lbl_8036C348;
#include "thpmovie.h"
/* Claim 0x80261344-0x8026146C (text only; data fragments land in a
 * later data TU). */

/* fn_80261344: rsqrte + 3 Newton-Raphson iterations, transcribed as asm.
 * Scalar C always emits an extra lis (88B) because extern labels cannot
 * CSE to one shared anchor; the DOL uses one lis + three lfs disps into
 * the lbl_802831B0 trio (3.0f, 0.5f, 0.0f). Literal final DOL addresses. */
asm double fn_80261344(double x)
{
    nofralloc
    lis r3, lbl_802831B8@ha
    lfs f3, lbl_802831B8@l(r3)
    lfs f0, 0x31b0(r3)
    lfs f2, 0x31b4(r3)
    fcmpo cr0, f1, f3
    frsqrte f3, f1
    beqlr
    fmul f4, f3, f3
    fmul f3, f3, f2
    fnmsub f4, f1, f4, f0
    fmul f3, f3, f4
    fmul f4, f3, f3
    fmul f3, f3, f2
    fnmsub f4, f1, f4, f0
    fmul f3, f3, f4
    fmul f4, f3, f3
    fmul f3, f3, f2
    fnmsub f4, f1, f4, f0
    fmul f3, f3, f4
    fmul f1, f1, f3
    blr
}

/* fn_80261398: sin(2x)-style range-reduced poly via paired singles.
 * Scalar C cannot reproduce the PS form with cflags_thpmovie (probed);
 * transcribed as asm with literal final DOL addresses (no relocs needed:
 * the DOL is a fixed-address binary and these ARE its final bytes).
 * Table lbl_802831BC: [-1/6, 1/120, -1/5040, 1/362880, 2/pi, pi/2, 0.0f,
 * 2.39e-8f, 0.0f]; lbl_8036C348 = 2^52+2^31 (int->double decode magic). */
asm f32 fn_80261398(f32 x)
{
    nofralloc
    stwu r1, -0x10(r1)
    lis r3, lbl_802831BC@ha
    li r4, 0xc
    addi r3, r3, lbl_802831BC@l
    psq_l f6, 0x10(r3), 0, 0
    psq_l f12, 0x18(r3), 0, 0
    lis r7, lbl_8036C348@ha
    ps_sum0 f1, f1, f1, f6
    lfd f3, lbl_8036C348@l(r7)
    ps_merge10 f11, f6, f6
    fcmpo cr1, f1, f12
    lis r6, 0x4330
    psq_l f0, 0x0(r3), 0, 0
    psq_l f2, 0x8(r3), 0, 0
    fabs f1, f1
    fmuls f1, f1, f6
    stw r6, 0x8(r1)
    fctiwz f7, f1
    stfiwx f7, r1, r4
    lwz r5, 0xc(r1)
    srwi r7, r5, 1
    xoris r6, r5, 0x8000
    xor r7, r7, r5
    stw r6, 0xc(r1)
    andi. r7, r7, 0x1
    lfd f7, 0x8(r1)
    mcrf cr5, cr0
    fsubs f7, f7, f3
    fsubs f1, f1, f7
    andi. r5, r5, 0x1
    ps_muls1 f1, f1, f6
    beq skipA
    fsubs f1, f1, f11
skipA:
    fmuls f4, f1, f1
    beq cr5, skipB
    ps_neg f1, f1
skipB:
    fmuls f5, f4, f4
    ps_muls0 f8, f0, f1
    ps_muls0 f9, f2, f1
    ps_muls1 f10, f1, f12
    ps_muls0 f9, f9, f5
    fmuls f10, f10, f5
    ps_muls0 f9, f9, f4
    fmadds f1, f8, f4, f1
    fmuls f10, f10, f5
    ps_madds1 f1, f5, f8, f1
    fadds f1, f1, f9
    ps_madds1 f1, f4, f9, f1
    fmadds f1, f10, f4, f1
    bge cr1, skipC
    ps_neg f1, f1
skipC:
    addi r1, r1, 0x10
    blr
}

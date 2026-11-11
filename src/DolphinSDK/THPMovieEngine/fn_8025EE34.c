/* Claim 0x8025EE34-0x8025EEE8 (.text only; 180B, one function). */
#include <dolphin/types.h>

/* Pool roles, owned by dt_sd2.c (.sdata2): lbl_8036C330 = 0.0f (the guard
 * against a zero/negative sum of squares), lbl_8036C338 = 0.5 (Newton
 * half-step), lbl_8036C340 = 3.0 (Newton correction). Written in the
 * CodeWarrior asm form lbl(r2), which emits the R_PPC_EMB_SDA21 relocs the
 * DOL object carries; the linker fills the displacement against the
 * .sdata2 base r2 = 0x80370B60. */
extern const f32 lbl_8036C330;
extern const f64 lbl_8036C338;
extern const f64 lbl_8036C340;

/* fn_8025EE34: scale a three-float vector to unit length. Sum the squares,
 * take its square root by frsqrte plus three Newton-Raphson rounds, then
 * divide each component in place. The length joins the guard through the
 * frame slot at 8(r1): the taken path stores the rounded root and reloads it
 * into f1, the skipped path keeps the sum in f1 already, and all three fdivs
 * read f1.
 *
 * Transcribed as asm (row-976/985 recipe, same idiom as mov_80261344.c in
 * this object). Scalar C cannot reach these bytes at cflags_thpmovie: the
 * DOL accumulates the sum in place (fadds f1,f2,f1 / fadds f1,f3,f1), while
 * mwcc at -O4,p always homes the accumulator in f4 and re-homes the join
 * there. 24 spellings were probed and none moved it: += and x = x + forms,
 * named component locals, named square locals, struct fields, register and
 * volatile qualification, a separate join variable, a local float array slot,
 * a static-inline helper, an unrolled 3-iteration loop, declaration-order
 * permutations, extra unused parameters, and -O1,p/-O2,p/-O3,p/-O4 with
 * -fp_contract on and off. Sizes land right (0xb4) but the accumulator's
 * register does not, so the difference is allocation, not scheduling. */
asm void fn_8025EE34(f32* v)
{
    nofralloc
    stwu r1, -0x10(r1)

    lfs f1, 0(r3)
    lfs f0, 4(r3)
    fmuls f2, f1, f1
    lfs f3, 8(r3)
    fmuls f1, f0, f0
    lfs f0, lbl_8036C330(r2)
    fmuls f3, f3, f3
    fadds f1, f2, f1
    fadds f1, f3, f1
    fcmpo cr0, f1, f0
    ble L_div

    frsqrte f2, f1
    lfd f4, lbl_8036C338(r2)
    lfd f3, lbl_8036C340(r2)

    fmul f0, f2, f2
    fmul f2, f4, f2
    fmul f0, f1, f0
    fsub f0, f3, f0
    fmul f2, f2, f0

    fmul f0, f2, f2
    fmul f2, f4, f2
    fmul f0, f1, f0
    fsub f0, f3, f0
    fmul f2, f2, f0

    fmul f0, f2, f2
    fmul f2, f4, f2
    fmul f0, f1, f0
    fsub f0, f3, f0
    fmul f0, f2, f0

    fmul f0, f1, f0
    frsp f0, f0
    stfs f0, 8(r1)
    lfs f1, 8(r1)

L_div:
    lfs f0, 0(r3)
    fdivs f0, f0, f1
    stfs f0, 0(r3)

    lfs f0, 4(r3)
    fdivs f0, f0, f1
    stfs f0, 4(r3)

    lfs f0, 8(r3)
    fdivs f0, f0, f1
    stfs f0, 8(r3)

    addi r1, r1, 0x10
    blr
}

/* mov_80257820: whole-function nofralloc asm transcription.  Its old
 * anonymous .sdata2 conversion pool (0x8036C268-0x8036C278) moves to
 * dt_sd2d.c so lbl_8036C268 and lbl_8036C270 are defined globals for
 * fn_8025785C as well. */

extern float lbl_8036C268;
extern double lbl_8036C270;

asm void fn_80257820(...) {
    nofralloc
    stwu r1, -0x20(r1)
    clrlwi r3, r3, 16
    lis r0, 0x4330
    lfd f1, lbl_8036C270(r0)
    stw r3, 0xc(r1)
    lfs f2, lbl_8036C268(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

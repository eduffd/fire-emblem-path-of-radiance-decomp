#include "thpmovie.h"
/* Claim 0x80261C98-0x80261D90. Transcribed as asm from the DOL: the C
 * spellings pool their float literals in an order that cannot tile the
 * scattered sdata2 constants (lbl_8036C350..C368), so the body is the
 * literal instruction stream (literal final DOL addresses, no relocs
 * except the two REL24 calls into mov_80261344's TUs). */

extern void fn_80261344(void);
extern void fn_80261398(void);
extern unsigned char lbl_8036C350;
extern unsigned char lbl_8036C354;
extern unsigned char lbl_8036C358;
extern unsigned char lbl_8036C35C;
extern unsigned char lbl_8036C360;
extern unsigned char lbl_8036C364;
extern unsigned char lbl_8036C368;

asm void fn_80261C98(u32 angle, u16* outA, u16* outB)
{
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f2, lbl_8036C368
    mr r30, r4
    stw r0, 8(r1)
    mr r31, r5
    lfs f3, lbl_8036C354
    lfd f1, 8(r1)
    lfs f0, lbl_8036C358
    fsubs f1, f1, f2
    fmuls f1, f3, f1
    fdivs f1, f1, f0
    bl fn_80261398
    lfs f0, lbl_8036C350
    lfs f2, lbl_8036C35C
    fsubs f31, f0, f1
    fcmpo cr0, f31, f2
    ble Lelse
    fmuls f0, f31, f31
    fsubs f1, f0, f2
    bl fn_80261344
    fsubs f0, f1, f31
    b Ljoin
Lelse:
    lfs f0, lbl_8036C360
Ljoin:
    lfs f3, lbl_8036C35C
    fcmpo cr0, f0, f3
    ble Lneg
    b Lstore
Lneg:
    lfs f3, lbl_8036C360
    fcmpo cr0, f0, f3
    bge Lclamp
    b Lstore
Lclamp:
    fmr f3, f0
Lstore:
    lfs f1, lbl_8036C35C
    fneg f0, f3
    lfs f2, lbl_8036C364
    fadds f1, f1, f3
    fmuls f0, f2, f0
    fmuls f1, f2, f1
    fctiwz f0, f0
    fctiwz f1, f1
    stfd f0, 0x18(r1)
    stfd f1, 0x10(r1)
    lwz r0, 0x1c(r1)
    lwz r3, 0x14(r1)
    sth r3, 0(r30)
    sth r0, 0(r31)
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

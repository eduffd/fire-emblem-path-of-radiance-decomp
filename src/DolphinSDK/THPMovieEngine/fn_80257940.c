/* fn_80257940: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void __cvt_fp2unsigned(void);
extern void pow(void);
extern unsigned char lbl_8036C280;
extern unsigned char lbl_8036C288;
extern unsigned char lbl_8036C28C;
extern unsigned char lbl_8036C290;

asm void fn_80257940(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
xoris r3, r3, 0x8000
lfd f2, lbl_8036C290
stw r0, 0x14(r1)
lis r0, 0x4330
lfs f3, lbl_8036C288
stw r3, 0xc(r1)
lfd f1, lbl_8036C280
stw r0, 8(r1)
lfd f0, 8(r1)
fsubs f0, f0, f2
fmuls f2, f3, f0
bl pow
frsp f1, f1
lfs f0, lbl_8036C28C
fmuls f1, f0, f1
bl __cvt_fp2unsigned
lwz r0, 0x14(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

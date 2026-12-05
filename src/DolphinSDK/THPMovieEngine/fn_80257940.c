/* fn_80257940: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void __cvt_fp2unsigned(void);
extern void pow(void);

asm void fn_80257940(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
xoris r3, r3, 0x8000
lfd f2, -0x48d0(r2)
stw r0, 0x14(r1)
lis r0, 0x4330
lfs f3, -0x48d8(r2)
stw r3, 0xc(r1)
lfd f1, -0x48e0(r2)
stw r0, 8(r1)
lfd f0, 8(r1)
fsubs f0, f0, f2
fmuls f2, f3, f0
bl pow
frsp f1, f1
lfs f0, -0x48d4(r2)
fmuls f1, f0, f1
bl __cvt_fp2unsigned
lwz r0, 0x14(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

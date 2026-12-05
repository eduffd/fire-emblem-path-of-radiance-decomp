/* mov_802622F8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void __cvt_fp2unsigned(void);
extern u8 lbl_8034C110;
extern u8 lbl_8036C368;
extern u8 lbl_8036C374;

asm void fn_802622F8(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r5, 0x4330
lis r4, lbl_8034C110@ha
stw r0, 0x24(r1)
lfd f2, lbl_8036C368(r2)
lwz r0, lbl_8034C110@l(r4)
stw r3, 0xc(r1)
lfs f3, lbl_8036C374(r2)
stw r5, 0x8(r1)
lfd f0, 0x8(r1)
stw r0, 0x14(r1)
fsubs f1, f0, f2
stw r5, 0x10(r1)
lfd f0, 0x10(r1)
fmuls f1, f3, f1
fsubs f0, f0, f2
fdivs f1, f1, f0
bl __cvt_fp2unsigned
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

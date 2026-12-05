/* fn_8024BC58: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80261E6C(void);
extern u8 lbl_8036C228;
extern u8 lbl_8036C230;

asm void fn_8024BC58(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r7, 0x4330
lfd f3, lbl_8036C230(r2)
stw r0, 0x24(r1)
li r4, 0x0
lfs f4, lbl_8036C228(r2)
lbz r6, 0x59(r3)
lbz r5, 0x5c(r3)
stw r6, 0xc(r1)
lbz r0, 0x5d(r3)
stw r7, 0x8(r1)
lbz r6, 0x5a(r3)
lfd f0, 0x8(r1)
stw r5, 0x14(r1)
slwi r5, r6, 16
fsubs f1, f0, f3
lbz r6, 0x5b(r3)
stw r7, 0x10(r1)
lwz r3, 0x4c(r3)
slwi r6, r6, 16
lfd f0, 0x10(r1)
stw r0, 0x1c(r1)
fmuls f1, f4, f1
fsubs f2, f0, f3
stw r7, 0x18(r1)
lfd f0, 0x18(r1)
fmuls f2, f4, f2
fsubs f0, f0, f3
fmuls f3, f4, f0
bl fn_80261E6C
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

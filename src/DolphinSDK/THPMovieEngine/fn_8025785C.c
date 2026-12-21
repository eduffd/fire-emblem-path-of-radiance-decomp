/* fn_8025785C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void __cvt_fp2unsigned(void);
extern u8 lbl_8029F5F8;
extern u8 lbl_8029F7F8;
extern unsigned char lbl_8034C110;
extern float lbl_8036C278;
extern double lbl_8036C270;

asm void fn_8025785C(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addis r0, r4, 1
cmplwi r0, 0xffff
bne L_8025787c
lis r4, 0x4000
addi r4, r4, 0x5622
L_8025787c:
srwi r6, r4, 0x18
clrlwi r5, r3, 0x18
cmplw r5, r6
lfs f2, lbl_8036C278(r0)
beq L_802578e8
clrlwi r3, r4, 8
lis r0, 0x4330
stw r3, 0xc(r1)
cmplw r6, r5
lfd f1, lbl_8036C270(r0)
stw r0, 8(r1)
lfd f0, 8(r1)
fsubs f1, f0, f1
bge L_802578cc
subf r0, r6, r5
lis r3, lbl_8029F5F8@ha
slwi r0, r0, 2
addi r3, r3, lbl_8029F5F8@l
lfsx f0, r3, r0
b L_802578e0
L_802578cc:
subf r0, r5, r6
lis r3, lbl_8029F7F8@ha
slwi r0, r0, 2
addi r3, r3, lbl_8029F7F8@l
lfsx f0, r3, r0
L_802578e0:
fmuls f0, f1, f0
b L_80257904
L_802578e8:
clrlwi r3, r4, 8
lis r0, 0x4330
stw r3, 0x14(r1)
lfd f1, lbl_8036C270(r0)
stw r0, 0x10(r1)
lfd f0, 0x10(r1)
fsubs f0, f0, f1
L_80257904:
lis r0, 0x4330
lis r3, lbl_8034C110@ha
stw r0, 0x18(r1)
fmuls f2, f2, f0
lwz r0, lbl_8034C110@l(r3)
lfd f1, lbl_8036C270(r0)
stw r0, 0x1c(r1)
lfd f0, 0x18(r1)
fsubs f0, f0, f1
fdivs f1, f2, f0
bl __cvt_fp2unsigned
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

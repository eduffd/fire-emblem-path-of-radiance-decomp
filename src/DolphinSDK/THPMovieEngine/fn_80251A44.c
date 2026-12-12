/* fn_80251A44: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8025FC64(void);
extern void __cvt_fp2unsigned(void);
extern void fn_80261934(void);
extern u8 lbl_8029FB7C;
extern unsigned char lbl_8029F1CC;
extern unsigned char lbl_8029FF7C;
extern unsigned char lbl_8036C260;

asm void fn_80251A44(void)
{
    nofralloc
stwu r1, -0x40(r1)
mflr r0
stw r0, 0x44(r1)
stfd f31, 0x30(r1)
psq_st f31, 0x38(r1), 0, 0
stw r31, 0x2c(r1)
stw r30, 0x28(r1)
mr r30, r3
lwz r0, 0(r4)
mr r31, r4
lbz r4, 0x121(r3)
lbz r5, 0x122(r30)
srwi r3, r0, 0x18
bl fn_8025FC64
lis r5, lbl_8029FF7C@ha
rlwinm r6, r3, 0x1b, 0x15, 0x1d
addi r3, r5, lbl_8029FF7C@l
lwz r0, 0(r31)
lfsx f31, r3, r6
lbz r4, 0x121(r30)
rlwinm r3, r0, 0x18, 0x18, 0x1f
lbz r5, 0x122(r30)
bl fn_8025FC64
lis r4, lbl_8029F1CC@ha
rlwinm r0, r3, 0x1b, 0x15, 0x1d
addi r3, r4, lbl_8029F1CC@l
lwzx r0, r3, r0
stw r0, 8(r1)
lwz r0, 0(r31)
lbz r4, 0x121(r30)
lbz r5, 0x122(r30)
rlwinm r3, r0, 0x10, 0x18, 0x1f
bl fn_8025FC64
lis r4, lbl_8029F1CC@ha
lfs f0, lbl_8036C260
rlwinm r0, r3, 0x1b, 0x15, 0x1d
addi r3, r4, lbl_8029F1CC@l
fmuls f1, f0, f31
lwzx r0, r3, r0
stw r0, 0xc(r1)
bl __cvt_fp2unsigned
lis r4, lbl_8029FB7C@ha
addi r4, r4, lbl_8029FB7C@l
lbzx r0, r4, r3
subfic r0, r0, 0xc1
sth r0, 0x10(r1)
lwz r0, 4(r31)
lbz r4, 0x121(r30)
lbz r5, 0x122(r30)
clrlwi r3, r0, 0x18
bl fn_8025FC64
lis r4, lbl_8029F1CC@ha
lis r0, -0x8000
rlwinm r5, r3, 0x1b, 0x15, 0x1d
stw r0, 0x14(r1)
addi r3, r4, lbl_8029F1CC@l
addi r4, r1, 8
lwzx r3, r3, r5
li r5, 2
stw r0, 0x18(r1)
sth r3, 0x12(r1)
lwz r0, 0xf4(r30)
clrlwi r3, r0, 0x18
bl fn_80261934
lwz r0, 0x118(r30)
ori r0, r0, 0x100
stw r0, 0x118(r30)
psq_l f31, 0x38(r1), 0, 0
lwz r0, 0x44(r1)
lfd f31, 0x30(r1)
lwz r31, 0x2c(r1)
lwz r30, 0x28(r1)
mtlr r0
addi r1, r1, 0x40
blr
}

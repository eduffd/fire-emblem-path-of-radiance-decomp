/* fn_8024C84C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80261E6C(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034C110;
extern u8 lbl_8034D4B8;
extern u8 lbl_803689A4;
extern u8 lbl_8036C228;
extern u8 lbl_8036C230;

asm void fn_8024C84C(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
stw r31, 0x2c(r1)
stw r30, 0x28(r1)
stw r29, 0x24(r1)
bl fn_8026372C
lis r4, lbl_8034D4B8@ha
lis r3, lbl_8034C110@ha
addi r30, r4, lbl_8034D4B8@l
li r29, 0x0
addi r31, r3, lbl_8034C110@l
b L_8024C950
L_8024C880:
lbz r0, 0xc(r30)
cmplwi r0, 0x0
beq L_8024C948
lbz r0, 0x5e(r30)
lwz r4, lbl_803689A4(r13)
stb r0, 0x5a(r30)
clrlwi. r0, r4, 31
lbz r3, 0x5f(r30)
stb r3, 0x5b(r30)
beq L_8024C8BC
li r3, 0x40
li r0, 0x0
stb r3, 0x5a(r30)
stb r0, 0x5b(r30)
b L_8024C8CC
L_8024C8BC:
rlwinm. r0, r4, 0, 30, 30
bne L_8024C8CC
li r0, 0x0
stb r0, 0x5b(r30)
L_8024C8CC:
lbz r0, 0xc(r30)
cmplwi r0, 0x3
beq L_8024C948
lbz r5, 0x59(r30)
lis r7, 0x4330
lbz r3, 0x5c(r30)
li r4, 0x0
lbz r0, 0x5d(r30)
stw r5, 0xc(r1)
lfd f3, lbl_8036C230(r2)
stw r7, 0x8(r1)
lbz r5, 0x5a(r30)
lfd f0, 0x8(r1)
stw r3, 0x14(r1)
slwi r5, r5, 16
lbz r3, 0x5b(r30)
fsubs f1, f0, f3
stw r7, 0x10(r1)
lfs f4, lbl_8036C228(r2)
slwi r6, r3, 16
lfd f0, 0x10(r1)
stw r0, 0x1c(r1)
fmuls f1, f4, f1
fsubs f2, f0, f3
lwz r3, 0x4c(r30)
stw r7, 0x18(r1)
lfd f0, 0x18(r1)
fmuls f2, f4, f2
fsubs f0, f0, f3
fmuls f3, f4, f0
bl fn_80261E6C
L_8024C948:
addi r30, r30, 0x68
addi r29, r29, 0x1
L_8024C950:
lbz r0, 0x210(r31)
cmplw r29, r0
blt L_8024C880
bl fn_802636F4
lwz r0, 0x34(r1)
lwz r31, 0x2c(r1)
lwz r30, 0x28(r1)
lwz r29, 0x24(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

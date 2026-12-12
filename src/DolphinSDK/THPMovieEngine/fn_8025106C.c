/* fn_8025106C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8024A674(void);
extern void fn_802555A0(void);
extern unsigned char lbl_803689A8;

asm void fn_8025106C(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
stw r31, 0x2c(r1)
mr r31, r3
lwz r0, 0(r4)
lbz r3, 0x131(r3)
rlwinm r0, r0, 0x18, 0x18, 0x1f
extsb r0, r0
add. r0, r3, r0
bge L_802510a0
li r5, 0
b L_802510b0
L_802510a0:
cmpwi r0, 0x7f
li r5, 0x7f
bgt L_802510b0
mr r5, r0
L_802510b0:
lbz r0, 0x11d(r31)
cmplwi r0, 0
beq L_802510c0
ori r5, r5, 0x80
L_802510c0:
li r3, 1
li r0, 0
stb r3, 0x11c(r31)
clrlwi r7, r5, 0x18
lwz r8, 4(r4)
lbz r6, 0x122(r31)
clrlwi r3, r8, 0x10
srwi r5, r8, 0x18
stw r6, 8(r1)
lbz r6, 0x123(r31)
stw r6, 0xc(r1)
stw r3, 0x10(r1)
lbz r3, 0x120(r31)
stw r3, 0x14(r1)
stw r0, 0x18(r1)
lbz r0, 0x11e(r31)
stw r0, 0x1c(r1)
lbz r0, 0x11f(r31)
stw r0, 0x20(r1)
lbz r0, 0x197(r31)
cntlzw r0, r0
srwi r0, r0, 5
stw r0, 0x24(r1)
lwz r3, 0(r4)
rlwinm r4, r8, 0x10, 0x18, 0x1f
lwz r8, 0x158(r31)
lwz r0, 0x174(r31)
srwi r3, r3, 0x10
lwz r6, 0x100(r31)
rlwinm r8, r8, 0x10, 0x18, 0x1f
lbz r10, 0x121(r31)
rlwinm r9, r0, 0x10, 0x18, 0x1f
bl fn_802555A0
addis r0, r3, 1
li r4, 0
cmplwi r0, 0xffff
stb r4, 0x11c(r31)
beq L_802511dc
clrlwi r0, r3, 0x18
lwz r4, lbl_803689A8
mulli r6, r0, 0x458
add r4, r4, r6
lwz r4, 0xf8(r4)
lwz r0, 8(r4)
stw r0, 0x108(r31)
lwz r0, lbl_803689A8
lwz r5, 0xf4(r31)
add r4, r0, r6
stw r5, 0xf0(r4)
lwz r5, 0xec(r31)
addis r0, r5, 1
cmplwi r0, 0xffff
beq L_802511b8
lwz r0, lbl_803689A8
add r4, r0, r6
stw r5, 0xec(r4)
lwz r0, 0xec(r31)
lwz r4, lbl_803689A8
clrlwi r0, r0, 0x18
mulli r0, r0, 0x458
add r4, r4, r0
stw r3, 0xf0(r4)
L_802511b8:
stw r3, 0xec(r31)
lbz r0, 0x11d(r31)
cmplwi r0, 0
beq L_802511e4
lwz r0, lbl_803689A8
mr r4, r31
add r3, r0, r6
bl fn_8024A674
b L_802511e4
L_802511dc:
li r0, -1
stw r0, 0x108(r31)
L_802511e4:
lwz r0, 0x34(r1)
lwz r31, 0x2c(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

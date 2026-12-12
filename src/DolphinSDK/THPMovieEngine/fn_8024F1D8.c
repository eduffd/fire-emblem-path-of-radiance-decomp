/* fn_8024F1D8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern unsigned char lbl_8034F6B8;
extern unsigned char lbl_80368A0C;

asm void fn_8024F1D8(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
mr r31, r5
stw r30, 0x18(r1)
mr r30, r4
stw r29, 0x14(r1)
mr r29, r3
bl fn_8026372C
lis r3, lbl_8034F6B8@ha
lhz r7, lbl_80368A0C
addi r4, r3, lbl_8034F6B8@l
clrlwi r0, r29, 0x10
li r8, 0
b L_8024f220
L_8024f218:
addi r4, r4, 0xc
addi r8, r8, 1
L_8024f220:
cmpw r8, r7
bge L_8024f234
lhz r3, 4(r4)
cmplw r3, r0
blt L_8024f218
L_8024f234:
cmpw r8, r7
bge L_8024f3b4
mulli r0, r8, 0xc
lis r3, lbl_8034F6B8@ha
clrlwi r6, r29, 0x10
addi r5, r3, lbl_8034F6B8@l
add r4, r5, r0
lhz r0, 4(r4)
cmplw r6, r0
beq L_8024f39c
cmplwi r7, 0x100
bge L_8024f390
addi r3, r7, -1
mulli r0, r3, 0xc
cmpw r3, r8
addi r3, r3, 1
add r5, r5, r0
subf r3, r8, r3
blt L_8024f380
rlwinm. r0, r3, 0x1d, 3, 0x1f
mtctr r0
beq L_8024f35c
L_8024f28c:
lwz r4, 0(r5)
lwz r0, 4(r5)
stw r4, 0xc(r5)
stw r0, 0x10(r5)
lwz r0, 8(r5)
stw r0, 0x14(r5)
lwz r4, -0xc(r5)
lwz r0, -8(r5)
stw r4, 0(r5)
stw r0, 4(r5)
lwz r0, -4(r5)
stw r0, 8(r5)
lwz r4, -0x18(r5)
lwz r0, -0x14(r5)
stw r4, -0xc(r5)
stw r0, -8(r5)
lwz r0, -0x10(r5)
stw r0, -4(r5)
lwz r4, -0x24(r5)
lwz r0, -0x20(r5)
stw r4, -0x18(r5)
stw r0, -0x14(r5)
lwz r0, -0x1c(r5)
stw r0, -0x10(r5)
lwz r4, -0x30(r5)
lwz r0, -0x2c(r5)
stw r4, -0x24(r5)
stw r0, -0x20(r5)
lwz r0, -0x28(r5)
stw r0, -0x1c(r5)
lwz r4, -0x3c(r5)
lwz r0, -0x38(r5)
stw r4, -0x30(r5)
stw r0, -0x2c(r5)
lwz r0, -0x34(r5)
stw r0, -0x28(r5)
lwz r4, -0x48(r5)
lwz r0, -0x44(r5)
stw r4, -0x3c(r5)
stw r0, -0x38(r5)
lwz r0, -0x40(r5)
stw r0, -0x34(r5)
lwz r4, -0x54(r5)
lwz r0, -0x50(r5)
stw r4, -0x48(r5)
stw r0, -0x44(r5)
lwz r0, -0x4c(r5)
stw r0, -0x40(r5)
addi r5, r5, -0x60
bdnz L_8024f28c
andi. r3, r3, 7
beq L_8024f380
L_8024f35c:
mtctr r3
L_8024f360:
lwz r4, 0(r5)
lwz r0, 4(r5)
stw r4, 0xc(r5)
stw r0, 0x10(r5)
lwz r0, 8(r5)
stw r0, 0x14(r5)
addi r5, r5, -0xc
bdnz L_8024f360
L_8024f380:
lhz r3, lbl_80368A0C
addi r0, r3, 1
sth r0, lbl_80368A0C
b L_8024f3d8
L_8024f390:
bl fn_802636F4
li r3, 0
b L_8024f404
L_8024f39c:
lhz r3, 8(r4)
addi r0, r3, 1
sth r0, 8(r4)
bl fn_802636F4
li r3, 0
b L_8024f404
L_8024f3b4:
cmplwi r7, 0x100
bge L_8024f3cc
lhz r3, lbl_80368A0C
addi r0, r3, 1
sth r0, lbl_80368A0C
b L_8024f3d8
L_8024f3cc:
bl fn_802636F4
li r3, 0
b L_8024f404
L_8024f3d8:
mulli r5, r8, 0xc
lis r3, lbl_8034F6B8@ha
li r0, 1
addi r4, r3, lbl_8034F6B8@l
add r3, r4, r5
sth r29, 4(r3)
stwx r30, r4, r5
sth r31, 6(r3)
sth r0, 8(r3)
bl fn_802636F4
li r3, 1
L_8024f404:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

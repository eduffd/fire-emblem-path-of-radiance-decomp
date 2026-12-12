/* fn_8024E100: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void L_8024e100(void);
extern void fn_8024C664(void);
extern void fn_80256C14(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034D4B8;

asm void fn_8024E100(void)
{
    nofralloc
L_8024e100:
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
stw r30, 0x18(r1)
stw r29, 0x14(r1)
mr r29, r3
stw r28, 0x10(r1)
li r28, 0
bl fn_8026372C
lis r3, lbl_8034D4B8@ha
li r0, 8
addi r30, r3, lbl_8034D4B8@l
li r4, 0
mr r3, r30
mtctr r0
L_8024e140:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024e15c
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e15c
b L_8024e268
L_8024e15c:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e180
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e180
b L_8024e268
L_8024e180:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e1a4
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e1a4
b L_8024e268
L_8024e1a4:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e1c8
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e1c8
b L_8024e268
L_8024e1c8:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e1ec
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e1ec
b L_8024e268
L_8024e1ec:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e210
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e210
b L_8024e268
L_8024e210:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e234
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e234
b L_8024e268
L_8024e234:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e258
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e258
b L_8024e268
L_8024e258:
addi r3, r3, 0x68
addi r4, r4, 1
bdnz L_8024e140
li r4, -1
L_8024e268:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_8024e730
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
mulli r28, r4, 0x68
addi r29, r3, 0xc
lbzx r0, r29, r28
cmplwi r0, 3
bne L_8024e2d4
add r3, r3, r28
lbz r3, 0x58(r3)
bl fn_80256C14
lis r4, lbl_8034D4B8@ha
addis r0, r3, 1
addi r4, r4, lbl_8034D4B8@l
add r4, r4, r28
cmplwi r0, 0xffff
stw r3, 0x4c(r4)
bne L_8024e2c4
bl fn_802636F4
li r3, 0
b L_8024e738
L_8024e2c4:
li r3, 0
li r0, 1
stw r3, 0x20(r4)
stbx r0, r29, r28
L_8024e2d4:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r28, r3, r28
addis r0, r28, 1
cmplwi r0, 0xffff
beq L_8024e72c
li r31, 0
bl fn_8026372C
li r0, 8
mr r4, r30
li r3, 0
mtctr r0
L_8024e304:
lbz r0, 0xc(r4)
cmplwi r0, 0
beq L_8024e320
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e320
b L_8024e42c
L_8024e320:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e344
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e344
b L_8024e42c
L_8024e344:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e368
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e368
b L_8024e42c
L_8024e368:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e38c
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e38c
b L_8024e42c
L_8024e38c:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e3b0
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e3b0
b L_8024e42c
L_8024e3b0:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e3d4
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e3d4
b L_8024e42c
L_8024e3d4:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e3f8
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e3f8
b L_8024e42c
L_8024e3f8:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e41c
lwz r0, 4(r4)
cmplw r28, r0
bne L_8024e41c
b L_8024e42c
L_8024e41c:
addi r4, r4, 0x68
addi r3, r3, 1
bdnz L_8024e304
li r3, -1
L_8024e42c:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024e720
mulli r28, r3, 0x68
lbzx r0, r29, r28
cmplwi r0, 3
bne L_8024e494
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r28
lbz r3, 0x58(r3)
bl fn_80256C14
lis r4, lbl_8034D4B8@ha
addis r0, r3, 1
addi r4, r4, lbl_8034D4B8@l
add r4, r4, r28
cmplwi r0, 0xffff
stw r3, 0x4c(r4)
bne L_8024e484
bl fn_802636F4
li r31, 0
b L_8024e724
L_8024e484:
li r3, 0
li r0, 1
stw r3, 0x20(r4)
stbx r0, r29, r28
L_8024e494:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r28, r3, r28
addis r0, r28, 1
cmplwi r0, 0xffff
beq L_8024e71c
li r31, 0
bl fn_8026372C
li r0, 8
li r3, 0
mtctr r0
L_8024e4c0:
lbz r0, 0xc(r30)
cmplwi r0, 0
beq L_8024e4dc
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e4dc
b L_8024e5e8
L_8024e4dc:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e500
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e500
b L_8024e5e8
L_8024e500:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e524
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e524
b L_8024e5e8
L_8024e524:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e548
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e548
b L_8024e5e8
L_8024e548:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e56c
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e56c
b L_8024e5e8
L_8024e56c:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e590
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e590
b L_8024e5e8
L_8024e590:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e5b4
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e5b4
b L_8024e5e8
L_8024e5b4:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024e5d8
lwz r0, 4(r30)
cmplw r28, r0
bne L_8024e5d8
b L_8024e5e8
L_8024e5d8:
addi r30, r30, 0x68
addi r3, r3, 1
bdnz L_8024e4c0
li r3, -1
L_8024e5e8:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024e714
mulli r28, r3, 0x68
lbzx r0, r29, r28
cmplwi r0, 3
bne L_8024e650
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r28
lbz r3, 0x58(r3)
bl fn_80256C14
lis r4, lbl_8034D4B8@ha
addis r0, r3, 1
addi r4, r4, lbl_8034D4B8@l
add r4, r4, r28
cmplwi r0, 0xffff
stw r3, 0x4c(r4)
bne L_8024e640
bl fn_802636F4
li r31, 0
b L_8024e720
L_8024e640:
li r3, 0
li r0, 1
stw r3, 0x20(r4)
stbx r0, r29, r28
L_8024e650:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r28, r3, r28
addis r0, r28, 1
cmplwi r0, 0xffff
beq L_8024e710
li r31, 0
bl fn_8026372C
mr r3, r28
bl fn_8024C664
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024e708
mulli r28, r3, 0x68
lbzx r0, r29, r28
cmplwi r0, 3
bne L_8024e6e0
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r28
lbz r3, 0x58(r3)
bl fn_80256C14
lis r4, lbl_8034D4B8@ha
addis r0, r3, 1
addi r4, r4, lbl_8034D4B8@l
add r4, r4, r28
cmplwi r0, 0xffff
stw r3, 0x4c(r4)
bne L_8024e6d0
bl fn_802636F4
li r31, 0
b L_8024e714
L_8024e6d0:
li r3, 0
li r0, 1
stw r3, 0x20(r4)
stbx r0, r29, r28
L_8024e6e0:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r3, r3, r28
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024e704
bl fn_8024E100
mr r31, r3
b L_8024e708
L_8024e704:
li r31, 1
L_8024e708:
bl fn_802636F4
b L_8024e714
L_8024e710:
li r31, 1
L_8024e714:
bl fn_802636F4
b L_8024e720
L_8024e71c:
li r31, 1
L_8024e720:
bl fn_802636F4
L_8024e724:
mr r28, r31
b L_8024e730
L_8024e72c:
li r28, 1
L_8024e730:
bl fn_802636F4
mr r3, r28
L_8024e738:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
lwz r28, 0x10(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

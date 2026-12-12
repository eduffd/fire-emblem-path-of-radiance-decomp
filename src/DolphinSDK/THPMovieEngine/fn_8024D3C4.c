/* fn_8024D3C4: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void L_8024d3c4(void);
extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_8024C664(void);
extern void fn_80261BC8(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034D4B8;
extern unsigned char lbl_8034C110;
extern unsigned char lbl_8036C230;
extern unsigned char lbl_8036C238;

asm void fn_8024D3C4(void)
{
    nofralloc
L_8024d3c4:
stwu r1, -0x40(r1)
mflr r0
stw r0, 0x44(r1)
addi r11, r1, 0x40
bl _savegpr_27
mr r27, r3
mr r28, r4
bl fn_8026372C
lis r3, lbl_8034D4B8@ha
li r0, 8
addi r31, r3, lbl_8034D4B8@l
li r4, 0
mr r3, r31
mtctr r0
L_8024d3fc:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024d418
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d418
b L_8024d524
L_8024d418:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d43c
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d43c
b L_8024d524
L_8024d43c:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d460
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d460
b L_8024d524
L_8024d460:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d484
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d484
b L_8024d524
L_8024d484:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d4a8
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d4a8
b L_8024d524
L_8024d4a8:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d4cc
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d4cc
b L_8024d524
L_8024d4cc:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d4f0
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d4f0
b L_8024d524
L_8024d4f0:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024d514
lwz r0, 4(r3)
cmplw r27, r0
bne L_8024d514
b L_8024d524
L_8024d514:
addi r3, r3, 0x68
addi r4, r4, 1
bdnz L_8024d3fc
li r4, -1
L_8024d524:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_8024da10
lis r3, lbl_8034D4B8@ha
addi r5, r3, lbl_8034D4B8@l
mulli r27, r4, 0x68
addi r30, r5, 0x54
addi r29, r5, 0xc
stwx r28, r30, r27
lbzx r0, r29, r27
cmplwi r0, 2
bne L_8024d5a8
lis r4, 0x4330
lis r3, lbl_8034C110@ha
stw r28, 0xc(r1)
lwz r0, lbl_8034C110@l(r3)
add r3, r5, r27
stw r4, 8(r1)
lfd f2, lbl_8036C230
lfd f0, 8(r1)
stw r0, 0x14(r1)
fsubs f1, f0, f2
lfs f3, lbl_8036C238
stw r4, 0x10(r1)
lwz r3, 0x4c(r3)
lfd f0, 0x10(r1)
fmuls f1, f3, f1
fsubs f0, f0, f2
fdivs f0, f1, f0
fctiwz f0, f0
stfd f0, 0x18(r1)
lwz r4, 0x1c(r1)
bl fn_80261BC8
L_8024d5a8:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r27, r3, r27
addis r0, r27, 1
cmplwi r0, 0xffff
beq L_8024da10
bl fn_8026372C
li r0, 8
mr r4, r31
li r3, 0
mtctr r0
L_8024d5d4:
lbz r0, 0xc(r4)
cmplwi r0, 0
beq L_8024d5f0
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d5f0
b L_8024d6fc
L_8024d5f0:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d614
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d614
b L_8024d6fc
L_8024d614:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d638
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d638
b L_8024d6fc
L_8024d638:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d65c
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d65c
b L_8024d6fc
L_8024d65c:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d680
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d680
b L_8024d6fc
L_8024d680:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d6a4
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d6a4
b L_8024d6fc
L_8024d6a4:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d6c8
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d6c8
b L_8024d6fc
L_8024d6c8:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024d6ec
lwz r0, 4(r4)
cmplw r27, r0
bne L_8024d6ec
b L_8024d6fc
L_8024d6ec:
addi r4, r4, 0x68
addi r3, r3, 1
bdnz L_8024d5d4
li r3, -1
L_8024d6fc:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024da0c
mulli r27, r3, 0x68
stwx r28, r30, r27
lbzx r0, r29, r27
cmplwi r0, 2
bne L_8024d778
lis r4, 0x4330
lis r3, lbl_8034C110@ha
stw r28, 0x1c(r1)
lwz r0, lbl_8034C110@l(r3)
lis r3, lbl_8034D4B8@ha
stw r4, 0x18(r1)
addi r3, r3, lbl_8034D4B8@l
lfd f2, lbl_8036C230
add r3, r3, r27
lfd f0, 0x18(r1)
stw r0, 0x14(r1)
fsubs f1, f0, f2
lfs f3, lbl_8036C238
stw r4, 0x10(r1)
lwz r3, 0x4c(r3)
lfd f0, 0x10(r1)
fmuls f1, f3, f1
fsubs f0, f0, f2
fdivs f0, f1, f0
fctiwz f0, f0
stfd f0, 8(r1)
lwz r4, 0xc(r1)
bl fn_80261BC8
L_8024d778:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r27, r3, r27
addis r0, r27, 1
cmplwi r0, 0xffff
beq L_8024da0c
bl fn_8026372C
li r0, 8
li r3, 0
mtctr r0
L_8024d7a0:
lbz r0, 0xc(r31)
cmplwi r0, 0
beq L_8024d7bc
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d7bc
b L_8024d8c8
L_8024d7bc:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d7e0
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d7e0
b L_8024d8c8
L_8024d7e0:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d804
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d804
b L_8024d8c8
L_8024d804:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d828
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d828
b L_8024d8c8
L_8024d828:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d84c
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d84c
b L_8024d8c8
L_8024d84c:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d870
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d870
b L_8024d8c8
L_8024d870:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d894
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d894
b L_8024d8c8
L_8024d894:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024d8b8
lwz r0, 4(r31)
cmplw r27, r0
bne L_8024d8b8
b L_8024d8c8
L_8024d8b8:
addi r31, r31, 0x68
addi r3, r3, 1
bdnz L_8024d7a0
li r3, -1
L_8024d8c8:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024da08
mulli r27, r3, 0x68
stwx r28, r30, r27
lbzx r0, r29, r27
cmplwi r0, 2
bne L_8024d944
lis r4, 0x4330
lis r3, lbl_8034C110@ha
stw r28, 0x1c(r1)
lwz r0, lbl_8034C110@l(r3)
lis r3, lbl_8034D4B8@ha
stw r4, 0x18(r1)
addi r3, r3, lbl_8034D4B8@l
lfd f2, lbl_8036C230
add r3, r3, r27
lfd f0, 0x18(r1)
stw r0, 0x14(r1)
fsubs f1, f0, f2
lfs f3, lbl_8036C238
stw r4, 0x10(r1)
lwz r3, 0x4c(r3)
lfd f0, 0x10(r1)
fmuls f1, f3, f1
fsubs f0, f0, f2
fdivs f0, f1, f0
fctiwz f0, f0
stfd f0, 8(r1)
lwz r4, 0xc(r1)
bl fn_80261BC8
L_8024d944:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r27, r3, r27
addis r0, r27, 1
cmplwi r0, 0xffff
beq L_8024da08
bl fn_8026372C
mr r3, r27
bl fn_8024C664
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024da04
mulli r27, r3, 0x68
stwx r28, r30, r27
lbzx r0, r29, r27
cmplwi r0, 2
bne L_8024d9e4
lis r4, 0x4330
lis r3, lbl_8034C110@ha
stw r28, 0x1c(r1)
lwz r0, lbl_8034C110@l(r3)
lis r3, lbl_8034D4B8@ha
stw r4, 0x18(r1)
addi r3, r3, lbl_8034D4B8@l
lfd f2, lbl_8036C230
add r3, r3, r27
lfd f0, 0x18(r1)
stw r0, 0x14(r1)
fsubs f1, f0, f2
lfs f3, lbl_8036C238
stw r4, 0x10(r1)
lwz r3, 0x4c(r3)
lfd f0, 0x10(r1)
fmuls f1, f3, f1
fsubs f0, f0, f2
fdivs f0, f1, f0
fctiwz f0, f0
stfd f0, 8(r1)
lwz r4, 0xc(r1)
bl fn_80261BC8
L_8024d9e4:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r3, r3, r27
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024da04
mr r4, r28
bl fn_8024D3C4
L_8024da04:
bl fn_802636F4
L_8024da08:
bl fn_802636F4
L_8024da0c:
bl fn_802636F4
L_8024da10:
bl fn_802636F4
addi r11, r1, 0x40
bl _restgpr_27
lwz r0, 0x44(r1)
mtlr r0
addi r1, r1, 0x40
blr
}

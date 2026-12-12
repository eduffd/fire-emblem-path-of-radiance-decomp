/* fn_80246D48: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80246070(void);
extern unsigned char lbl_80368968;

asm void fn_80246D48(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
stw r31, 0xc(r1)
lwz r3, lbl_80368968
lwz r0, 0x1504(r3)
cmplwi r0, 0
bne L_80246e00
li r31, 0
L_80246d6c:
clrlwi r3, r31, 0x18
bl fn_80246070
cmplwi r3, 0
beq L_80246df0
lwz r5, lbl_80368968
li r6, 0
lwz r7, 0x1524(r5)
b L_80246dc8
L_80246d8c:
lwz r4, 8(r7)
lwz r0, 8(r3)
cmplw r4, r0
ble L_80246dc0
stw r7, 0(r3)
cmplwi r6, 0
stw r6, 4(r3)
beq L_80246db4
stw r3, 0(r6)
b L_80246db8
L_80246db4:
stw r3, 0x1524(r5)
L_80246db8:
stw r3, 4(r7)
b L_80246df0
L_80246dc0:
mr r6, r7
lwz r7, 0(r7)
L_80246dc8:
cmplwi r7, 0
bne L_80246d8c
cmplwi r6, 0
stw r6, 4(r3)
beq L_80246de4
stw r3, 0(r6)
b L_80246de8
L_80246de4:
stw r3, 0x1524(r5)
L_80246de8:
li r0, 0
stw r0, 0(r3)
L_80246df0:
addi r31, r31, 1
cmplwi r31, 0x40
blt L_80246d6c
b L_80246ea8
L_80246e00:
li r31, 0
L_80246e04:
clrlwi r3, r31, 0x18
bl fn_80246070
cmplwi r3, 0
beq L_80246e9c
lwz r6, lbl_80368968
li r5, 0
lwz r4, 0x1504(r6)
lbzx r0, r4, r31
mulli r4, r0, 0x38
addi r7, r4, 0x1508
add r7, r6, r7
lwz r6, 0x1c(r7)
b L_80246e74
L_80246e38:
lwz r4, 8(r6)
lwz r0, 8(r3)
cmplw r4, r0
ble L_80246e6c
stw r6, 0(r3)
cmplwi r5, 0
stw r5, 4(r3)
beq L_80246e60
stw r3, 0(r5)
b L_80246e64
L_80246e60:
stw r3, 0x1c(r7)
L_80246e64:
stw r3, 4(r6)
b L_80246e9c
L_80246e6c:
mr r5, r6
lwz r6, 0(r6)
L_80246e74:
cmplwi r6, 0
bne L_80246e38
cmplwi r5, 0
stw r5, 4(r3)
beq L_80246e90
stw r3, 0(r5)
b L_80246e94
L_80246e90:
stw r3, 0x1c(r7)
L_80246e94:
li r0, 0
stw r0, 0(r3)
L_80246e9c:
addi r31, r31, 1
cmplwi r31, 0x40
blt L_80246e04
L_80246ea8:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

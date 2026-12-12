/* fn_8024FCA8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80262378(void);
extern u8 lbl_803542B8;
extern unsigned char lbl_80368A14;
extern unsigned char lbl_80368A18;

asm void fn_8024FCA8(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r5, lbl_803542B8@ha
stw r0, 0x24(r1)
addi r5, r5, lbl_803542B8@l
clrlwi r0, r3, 0x10
stw r31, 0x1c(r1)
li r31, 0
lhz r7, lbl_80368A18
lwz r6, lbl_80368A14
mtctr r7
cmplwi r7, 0
ble L_8024fd38
L_8024fcdc:
lwz r7, 0(r5)
mr r8, r7
b L_8024fd24
L_8024fce8:
cmplw r3, r0
bne L_8024fd20
lhz r3, 2(r8)
cmplwi r3, 0
beq L_8024fd0c
addi r0, r3, 1
li r3, 1
sth r0, 2(r8)
b L_8024fd6c
L_8024fd0c:
cmplw r6, r7
bne L_8024fd30
mr r31, r8
mr r9, r5
b L_8024fd30
L_8024fd20:
addi r8, r8, 0x20
L_8024fd24:
lhz r3, 0(r8)
cmplwi r3, 0xffff
bne L_8024fce8
L_8024fd30:
addi r5, r5, 0xc
bdnz L_8024fcdc
L_8024fd38:
lwz r7, 4(r31)
addi r0, r31, 0xc
lwz r6, 4(r9)
mr r5, r4
addi r3, r1, 8
addi r4, r31, 8
add r6, r7, r6
stw r6, 8(r31)
stw r0, 8(r1)
	bl fn_80262378
li r0, 1
li r3, 1
sth r0, 2(r31)
L_8024fd6c:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

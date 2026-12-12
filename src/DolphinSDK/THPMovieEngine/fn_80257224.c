/* fn_80257224: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80256FF0(void);
extern unsigned char lbl_80368978;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_80368A44;

asm void fn_80257224(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
li r5, -1
stw r0, 0x14(r1)
stw r31, 0xc(r1)
lbz r0, lbl_80368978
cmplwi r0, 0
beq L_802572d0
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8025728c
lwz r4, lbl_80368A44
b L_80257270
L_80257258:
lwz r0, 8(r4)
cmplw r0, r3
bne L_80257268
b L_8025727c
L_80257268:
bgt L_80257278
lwz r4, 0(r4)
L_80257270:
cmplwi r4, 0
bne L_80257258
L_80257278:
li r4, 0
L_8025727c:
cmplwi r4, 0
beq L_8025728c
lwz r0, 0xc(r4)
b L_80257290
L_8025728c:
li r0, -1
L_80257290:
mr r6, r0
b L_802572c4
L_80257298:
clrlwi r3, r6, 0x18
lwz r4, lbl_803689A8
mulli r0, r3, 0x458
add r4, r4, r0
lwz r0, 0xf4(r4)
lwz r31, 0xec(r4)
cmplw r6, r0
bne L_802572c0
bl fn_80256FF0
li r5, 0
L_802572c0:
mr r6, r31
L_802572c4:
addis r0, r6, 1
cmplwi r0, 0xffff
bne L_80257298
L_802572d0:
lwz r0, 0x14(r1)
mr r3, r5
lwz r31, 0xc(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

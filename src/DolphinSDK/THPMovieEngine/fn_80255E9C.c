extern unsigned char lbl_80368A40;
extern unsigned char lbl_80368A44;
extern unsigned char lbl_80368A48;
/* fn_80255E9C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

asm void fn_80255E9C(void)
{
    nofralloc
lwz r6, lbl_80368A48
L_80255ea0:
addis r0, r6, 1
mr r5, r6
cmplwi r0, 0xffff
addi r6, r6, 1
beq L_80255ea0
stw r6, lbl_80368A48
mr r7, r5
lwz r6, lbl_80368A44
L_80255ec0:
mr r8, r6
li r9, 0
b L_80255f10
L_80255ecc:
lwz r0, 8(r8)
cmplw r0, r7
bgt L_80255f18
bne L_80255f08
lwz r7, lbl_80368A48
L_80255ee0:
addis r0, r7, 1
mr r5, r7
cmplwi r0, 0xffff
addi r7, r7, 1
beq L_80255ee0
stw r7, lbl_80368A48
mr r7, r5
lwz r0, 8(r8)
cmplw r5, r0
blt L_80255ec0
L_80255f08:
mr r9, r8
lwz r8, 0(r8)
L_80255f10:
cmplwi r8, 0
bne L_80255ecc
L_80255f18:
lwz r5, lbl_80368A40
cmplwi r5, 0
mr r6, r5
bne L_80255f30
li r3, -1
blr
L_80255f30:
lwz r5, 0(r5)
cmplwi r5, 0
stw r5, lbl_80368A40
beq L_80255f48
li r0, 0
stw r0, 4(r5)
L_80255f48:
cmplwi r9, 0
bne L_80255f58
stw r6, lbl_80368A44
b L_80255f5c
L_80255f58:
stw r6, 0(r9)
L_80255f5c:
stw r9, 4(r6)
cmplwi r8, 0
stw r8, 0(r6)
beq L_80255f70
stw r6, 4(r8)
L_80255f70:
stw r7, 8(r6)
cmplwi r4, 0
lwz r0, 0xf4(r3)
stw r0, 0xc(r6)
beq L_80255f8c
mr r0, r6
b L_80255f90
L_80255f8c:
li r0, 0
L_80255f90:
stw r0, 0xfc(r3)
cmplwi r4, 0
stw r6, 0xf8(r3)
beq L_80255fa8
mr r3, r7
blr
L_80255fa8:
lwz r3, 0xf4(r3)
blr
}

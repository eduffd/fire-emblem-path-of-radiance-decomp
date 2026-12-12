extern unsigned char lbl_80368A44;
/* fn_80255FB0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

asm void fn_80255FB0(void)
{
    nofralloc
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80255ff8
lwz r4, lbl_80368A44
b L_80255fdc
L_80255fc4:
lwz r0, 8(r4)
cmplw r0, r3
bne L_80255fd4
b L_80255fe8
L_80255fd4:
bgt L_80255fe4
lwz r4, 0(r4)
L_80255fdc:
cmplwi r4, 0
bne L_80255fc4
L_80255fe4:
li r4, 0
L_80255fe8:
cmplwi r4, 0
beq L_80255ff8
lwz r3, 0xc(r4)
blr
L_80255ff8:
li r3, -1
blr
}

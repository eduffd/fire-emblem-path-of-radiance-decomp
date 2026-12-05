/* fn_8024B5B0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_80368974;

asm void fn_8024B5B0(void)
{
    nofralloc
li r0, 0x8
lwz r4, lbl_80368974(r13)
mtctr r0
L_8024B5BC:
mr r6, r4
b L_8024B640
L_8024B5C4:
lwz r5, 0xe64(r6)
b L_8024B5E4
L_8024B5CC:
lwz r0, 0x8(r5)
cmplw r0, r3
bne L_8024B5E0
lwz r3, 0xc(r6)
blr
L_8024B5E0:
lwz r5, 0x0(r5)
L_8024B5E4:
cmplwi r5, 0x0
bne L_8024B5CC
lwz r5, 0xe68(r6)
b L_8024B60C
L_8024B5F4:
lwz r0, 0x8(r5)
cmplw r0, r3
bne L_8024B608
lwz r3, 0xc(r6)
blr
L_8024B608:
lwz r5, 0x0(r5)
L_8024B60C:
cmplwi r5, 0x0
bne L_8024B5F4
lwz r5, 0xe6c(r6)
b L_8024B634
L_8024B61C:
lwz r0, 0x8(r5)
cmplw r0, r3
bne L_8024B630
lwz r3, 0xc(r6)
blr
L_8024B630:
lwz r5, 0x0(r5)
L_8024B634:
cmplwi r5, 0x0
bne L_8024B61C
lwz r6, 0x0(r6)
L_8024B640:
cmplwi r6, 0x0
bne L_8024B5C4
bdnz L_8024B5BC
li r3, -0x1
blr
}

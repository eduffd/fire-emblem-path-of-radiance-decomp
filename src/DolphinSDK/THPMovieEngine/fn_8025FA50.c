/* fn_8025FA50: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8025F534(void);

asm void fn_8025FA50(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
clrlwi r0, r4, 0x18
cmplwi r0, 0xff
stw r31, 0x1c(r1)
stw r30, 0x18(r1)
stw r29, 0x14(r1)
mr r29, r5
stw r28, 0x10(r1)
mr r28, r4
beq L_8025fb54
clrlwi r0, r3, 0x18
cmplwi r0, 0x40
bge L_8025fabc
clrlwi r30, r3, 0x1b
clrlwi r31, r6, 0x10
mr r3, r30
rlwinm r6, r6, 0x19, 0x18, 0x1f
	bl fn_8025F534
addi r0, r30, 0x20
clrlwi r6, r31, 0x19
mr r4, r28
mr r5, r29
clrlwi r3, r0, 0x18
	bl fn_8025F534
b L_8025fb54
L_8025fabc:
cmplwi r0, 0x80
beq L_8025facc
cmplwi r0, 0x81
bne L_8025fb04
L_8025facc:
rlwinm r31, r3, 0, 0x18, 0x1e
clrlwi r30, r6, 0x10
mr r3, r31
mr r4, r28
mr r5, r29
rlwinm r6, r6, 0x19, 0x18, 0x1f
	bl fn_8025F534
addi r0, r31, 1
clrlwi r6, r30, 0x19
mr r4, r28
mr r5, r29
clrlwi r3, r0, 0x18
	bl fn_8025F534
b L_8025fb54
L_8025fb04:
cmplwi r0, 0x84
beq L_8025fb14
cmplwi r0, 0x85
bne L_8025fb4c
L_8025fb14:
rlwinm r31, r3, 0, 0x18, 0x1e
clrlwi r30, r6, 0x10
mr r3, r31
mr r4, r28
mr r5, r29
rlwinm r6, r6, 0x19, 0x18, 0x1f
	bl fn_8025F534
addi r0, r31, 1
clrlwi r6, r30, 0x19
mr r4, r28
mr r5, r29
clrlwi r3, r0, 0x18
	bl fn_8025F534
b L_8025fb54
L_8025fb4c:
rlwinm r6, r6, 0x19, 0x18, 0x1f
	bl fn_8025F534
L_8025fb54:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
lwz r28, 0x10(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

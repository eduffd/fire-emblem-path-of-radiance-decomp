/* fn_80250E48: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802506A8(void);
extern void fn_80255B20(void);
extern void fn_802567B0(void);

asm void fn_80250E48(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
stw r31, 0xc(r1)
mr r31, r4
stw r30, 8(r1)
mr r30, r3
lwz r0, 0(r4)
srwi r3, r0, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80250eec
lbz r4, 0x8d(r30)
addi r0, r4, 1
clrlwi r0, r0, 0x1e
stb r0, 0x8d(r30)
lbz r0, 0x8d(r30)
lwz r5, 0x34(r30)
slwi r0, r0, 3
add r4, r30, r0
stw r5, 0x6c(r4)
lbz r0, 0x8d(r30)
lwz r5, 0x38(r30)
slwi r0, r0, 3
add r4, r30, r0
stw r5, 0x70(r4)
lbz r4, 0x8c(r30)
addi r4, r4, 1
clrlwi r0, r4, 0x18
stb r4, 0x8c(r30)
cmplwi r0, 4
ble L_80250ed0
li r0, 4
stb r0, 0x8c(r30)
L_80250ed0:
stw r3, 0x34(r30)
lwz r0, 4(r31)
rlwinm r0, r0, 3, 0xd, 0x1c
add r0, r3, r0
li r3, 0
stw r0, 0x38(r30)
b L_80250f00
L_80250eec:
mr r3, r30
bl fn_80255B20
mr r3, r30
bl fn_802567B0
li r3, 1
L_80250f00:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

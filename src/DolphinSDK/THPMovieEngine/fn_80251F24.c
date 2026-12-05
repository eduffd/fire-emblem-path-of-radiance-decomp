/* fn_80251F24: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80250884(void);

asm void fn_80251F24(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
stw r31, 0xc(r1)
mr r31, r3
stw r30, 8(r1)
lwz r0, 4(r4)
lwz r3, 0(r4)
rlwinm. r0, r0, 0x18, 0x18, 0x1f
rlwinm r5, r3, 0x18, 0x18, 0x1f
bne L_80251f7c
lwz r0, 0x158(r31)
lis r3, 0x204
addi r3, r3, 0x811
mullw r0, r0, r5
mulhwu r3, r3, r0
subf r0, r3, r0
srwi r0, r0, 1
add r0, r0, r3
srwi r0, r0, 6
stw r0, 0x158(r31)
b L_80251fa4
L_80251f7c:
lwz r0, 0x15c(r31)
lis r3, 0x204
addi r3, r3, 0x811
mullw r0, r0, r5
mulhwu r3, r3, r0
subf r0, r3, r0
srwi r0, r0, 1
add r0, r0, r3
srwi r0, r0, 6
stw r0, 0x158(r31)
L_80251fa4:
lwz r3, 0(r4)
lis r0, 0x7f
lwz r5, 0x158(r31)
rlwinm r3, r3, 0, 8, 0xf
add r3, r5, r3
stw r3, 0x158(r31)
lwz r3, 0x158(r31)
cmplw r3, r0
ble L_80251fcc
stw r0, 0x158(r31)
L_80251fcc:
lwz r3, 0(r4)
lwz r0, 4(r4)
srwi r3, r3, 0x18
lwz r30, 0x158(r31)
rlwimi r3, r0, 8, 0x10, 0x17
clrlwi r3, r3, 0x10
cmplwi r3, 0xffff
beq L_80252030
bl fn_80250884
cmplwi r3, 0
beq L_80252030
srwi r0, r30, 0x10
clrlwi r5, r30, 0x10
cmplwi r0, 0x7f
bge L_80252028
add r4, r3, r0
lbzx r6, r3, r0
lbz r3, 1(r4)
rlwinm r0, r6, 0x10, 8, 0xf
subf r3, r6, r3
mullw r3, r5, r3
add r30, r3, r0
b L_80252030
L_80252028:
lbzx r0, r3, r0
slwi r30, r0, 0x10
L_80252030:
stw r30, 0x158(r31)
lwz r0, 0x114(r31)
ori r0, r0, 0x1000
stw r0, 0x114(r31)
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

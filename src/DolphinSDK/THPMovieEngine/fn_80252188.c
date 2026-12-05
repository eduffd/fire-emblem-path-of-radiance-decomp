/* fn_80252188: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80250884(void);
extern void fn_8026146C(void);
extern void fn_8026147C(void);
extern void fn_802614C4(void);

asm void fn_80252188(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
mr r31, r3
stw r30, 0x18(r1)
stw r29, 0x14(r1)
stw r28, 0x10(r1)
mr r28, r4
lwz r0, 4(r4)
srwi r0, r0, 0x10
stw r0, 8(r1)
lwz r0, 4(r4)
rlwinm. r0, r0, 0x18, 0x1f, 0x1f
beq L_802521d0
addi r3, r1, 8
bl fn_8026146C
b L_802521dc
L_802521d0:
mr r4, r31
addi r3, r1, 8
bl fn_8026147C
L_802521dc:
lwz r3, 8(r1)
bl fn_802614C4
or. r30, r3, r3
bne L_802521f0
li r30, 1
L_802521f0:
lwz r6, 0(r28)
lis r0, 0x7f
lwz r5, 0x158(r31)
rlwinm r4, r6, 0x18, 0x18, 0x1f
rlwinm r3, r6, 0, 8, 0xf
mullw r4, r5, r4
srwi r29, r4, 7
add r29, r29, r3
cmplw r29, r0
ble L_8025221c
mr r29, r0
L_8025221c:
lwz r0, 4(r28)
srwi r3, r6, 0x18
rlwimi r3, r0, 8, 0x10, 0x17
clrlwi r3, r3, 0x10
cmplwi r3, 0xffff
beq L_80252278
bl fn_80250884
cmplwi r3, 0
beq L_80252278
srwi r0, r29, 0x10
clrlwi r5, r29, 0x10
cmplwi r0, 0x7f
bge L_80252270
add r4, r3, r0
lbzx r6, r3, r0
lbz r3, 1(r4)
rlwinm r0, r6, 0x10, 8, 0xf
subf r3, r6, r3
mullw r3, r5, r3
add r29, r3, r0
b L_80252278
L_80252270:
lbzx r0, r3, r0
slwi r29, r0, 0x10
L_80252278:
divw r4, r29, r30
lis r3, 1
stw r29, 0x19c(r31)
li r5, 0
addi r0, r3, -0x8000
stw r5, 0x1a0(r31)
stw r4, 0x198(r31)
stw r5, 0x158(r31)
lwz r4, 0x118(r31)
or r0, r4, r0
stw r0, 0x118(r31)
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
lwz r28, 0x10(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

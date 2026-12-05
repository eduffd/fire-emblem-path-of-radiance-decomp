/* fn_80252058: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80250884(void);
extern void fn_8026146C(void);
extern void fn_8026147C(void);
extern void fn_802614C4(void);

asm void fn_80252058(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_27
lwz r0, 4(r4)
mr r27, r4
lwz r30, 0x158(r3)
mr r29, r3
srwi r0, r0, 0x10
stw r0, 8(r1)
lwz r0, 4(r4)
rlwinm. r0, r0, 0x18, 0x1f, 0x1f
beq L_8025209c
addi r3, r1, 8
bl fn_8026146C
b L_802520a8
L_8025209c:
mr r4, r29
addi r3, r1, 8
bl fn_8026147C
L_802520a8:
lwz r3, 8(r1)
bl fn_802614C4
or. r31, r3, r3
bne L_802520bc
li r31, 1
L_802520bc:
lwz r6, 0(r27)
lis r0, 0x7f
lwz r5, 0x158(r29)
rlwinm r4, r6, 0x18, 0x18, 0x1f
rlwinm r3, r6, 0, 8, 0xf
mullw r4, r5, r4
srwi r28, r4, 7
add r28, r28, r3
cmplw r28, r0
ble L_802520e8
mr r28, r0
L_802520e8:
lwz r0, 4(r27)
srwi r3, r6, 0x18
rlwimi r3, r0, 8, 0x10, 0x17
clrlwi r3, r3, 0x10
cmplwi r3, 0xffff
beq L_80252144
bl fn_80250884
cmplwi r3, 0
beq L_80252144
srwi r0, r28, 0x10
clrlwi r5, r28, 0x10
cmplwi r0, 0x7f
bge L_8025213c
add r4, r3, r0
lbzx r6, r3, r0
lbz r3, 1(r4)
rlwinm r0, r6, 0x10, 8, 0xf
subf r3, r6, r3
mullw r3, r5, r3
add r28, r3, r0
b L_80252144
L_8025213c:
lbzx r0, r3, r0
slwi r28, r0, 0x10
L_80252144:
subf r0, r30, r28
stw r28, 0x19c(r29)
divw r4, r0, r31
lis r3, 1
stw r30, 0x1a0(r29)
addi r11, r1, 0x30
addi r0, r3, -0x8000
stw r4, 0x198(r29)
stw r30, 0x158(r29)
lwz r4, 0x118(r29)
or r0, r4, r0
stw r0, 0x118(r29)
bl _restgpr_27
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

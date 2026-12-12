/* fn_8025339C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8025EEE8(void);
extern void fn_8025FFC8(void);
extern u8 lbl_8029F3D0;
extern u8 lbl_8029F3F0;
extern unsigned char lbl_8034D034;

asm void fn_8025339C(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r5, lbl_8029F3D0@ha
lis r11, lbl_8029F3F0@ha
stw r0, 0x24(r1)
addi r5, r5, lbl_8029F3D0@l
addi r11, r11, lbl_8029F3F0@l
stw r31, 0x1c(r1)
stw r30, 0x18(r1)
mr r30, r3
stw r29, 0x14(r1)
stw r28, 0x10(r1)
lwz r0, 4(r4)
lbz r3, 0x11f(r3)
rlwinm r6, r0, 0xb, 0x15, 0x1c
lwz r7, 0x114(r30)
add r8, r5, r6
lis r5, lbl_8034D034@ha
lwz r29, 0(r8)
mulli r10, r3, 0x90
lwz r28, 4(r8)
addi r9, r5, lbl_8034D034@l
lwz r8, 0x118(r30)
li r6, 0
and r3, r7, r29
and r5, r8, r28
srwi r31, r0, 0x18
xor r3, r3, r6
rlwinm r12, r0, 0xa, 0x16, 0x1d
xor r5, r5, r6
add r9, r9, r10
or. r3, r5, r3
mulli r5, r31, 0x24
lwzx r31, r11, r12
add r3, r9, r5
bne L_80253440
or r5, r8, r28
or r0, r7, r29
stw r5, 0x118(r30)
stw r0, 0x114(r30)
b L_80253444
L_80253440:
clrlwi r6, r0, 0x18
L_80253444:
lwz r0, 0(r4)
lis r5, 0x51ec
addi r8, r5, -0x7ae1
rlwinm r5, r0, 0, 0, 0xf
mulhw r5, r8, r5
srawi r5, r5, 5
srwi r7, r5, 0x1f
add. r5, r5, r7
bge L_80253490
lwz r7, 4(r4)
srwi r7, r7, 0x10
extsb r7, r7
slwi r7, r7, 8
mulhw r7, r8, r7
srawi r7, r7, 5
srwi r8, r7, 0x1f
add r7, r7, r8
subf r5, r7, r5
b L_802534b4
L_80253490:
lwz r7, 4(r4)
srwi r7, r7, 0x10
extsb r7, r7
slwi r7, r7, 8
mulhw r7, r8, r7
srawi r7, r7, 5
srwi r8, r7, 0x1f
add r7, r7, r8
add r5, r5, r7
L_802534b4:
lwz r4, 4(r4)
rlwinm r8, r4, 0x18, 0x18, 0x1f
rlwinm r4, r0, 0x18, 0x18, 0x1f
neg r7, r8
or r0, r7, r8
srwi r7, r0, 0x1f
bl fn_8025FFC8
rlwinm. r0, r31, 0, 0, 0
beq L_802534ec
lbz r3, 0x121(r30)
mr r5, r31
lbz r4, 0x122(r30)
bl fn_8025EEE8
b L_802534f8
L_802534ec:
lwz r0, 0x220(r30)
or r0, r0, r31
stw r0, 0x220(r30)
L_802534f8:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
lwz r28, 0x10(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

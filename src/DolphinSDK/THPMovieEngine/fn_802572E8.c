/* fn_802572E8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_26(void);
extern void _savegpr_26(void);
extern void fn_80256FF0(void);
extern unsigned char lbl_8034C110;
extern unsigned char lbl_803689A8;

asm void fn_802572E8(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_26
lis r4, lbl_8034C110@ha
mr r30, r3
addi r31, r4, lbl_8034C110@l
li r27, 0
li r29, 0
b L_80257344
L_80257314:
lwz r0, lbl_803689A8
add r3, r0, r29
lwz r0, 0x34(r3)
cmplwi r0, 0
bne L_8025733c
lbz r0, 0x11c(r3)
cmplwi r0, 0
bne L_8025733c
mr r3, r27
bl fn_80256FF0
L_8025733c:
addi r29, r29, 0x458
addi r27, r27, 1
L_80257344:
lbz r0, 0x210(r31)
cmplw r27, r0
blt L_80257314
b L_80257420
L_80257354:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_802573d0
clrlwi r0, r3, 0x12
mr r26, r0
b L_802573b8
L_80257368:
li r27, 0
clrlwi r29, r26, 0x10
mr r28, r27
b L_802573a8
L_80257378:
lwz r0, lbl_803689A8
add r3, r0, r28
lwz r0, 0x34(r3)
cmplwi r0, 0
beq L_802573a0
lhz r0, 0x104(r3)
cmplw r29, r0
bne L_802573a0
mr r3, r27
bl fn_80256FF0
L_802573a0:
addi r28, r28, 0x458
addi r27, r27, 1
L_802573a8:
lbz r0, 0x210(r31)
cmplw r27, r0
blt L_80257378
addi r26, r26, 1
L_802573b8:
lhz r0, 2(r30)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_80257368
addi r30, r30, 4
b L_80257420
L_802573d0:
li r29, 0
mr r28, r29
b L_80257410
L_802573dc:
lwz r0, lbl_803689A8
add r4, r0, r28
lwz r0, 0x34(r4)
cmplwi r0, 0
beq L_80257408
lhz r3, 0(r30)
lhz r0, 0x104(r4)
cmplw r3, r0
bne L_80257408
mr r3, r29
bl fn_80256FF0
L_80257408:
addi r28, r28, 0x458
addi r29, r29, 1
L_80257410:
lbz r0, 0x210(r31)
cmplw r29, r0
blt L_802573dc
addi r30, r30, 2
L_80257420:
lhz r3, 0(r30)
cmplwi r3, 0xffff
bne L_80257354
addi r11, r1, 0x20
bl _restgpr_26
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

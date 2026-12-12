/* fn_80257444: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_26(void);
extern void _savegpr_26(void);
extern void fn_80256FF0(void);
extern unsigned char lbl_8034C110;
extern unsigned char lbl_803689A8;

asm void fn_80257444(void)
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
b L_802574a0
L_80257470:
lwz r0, lbl_803689A8
add r3, r0, r29
lwz r0, 0x34(r3)
cmplwi r0, 0
bne L_80257498
lbz r0, 0x11c(r3)
cmplwi r0, 0
bne L_80257498
mr r3, r27
bl fn_80256FF0
L_80257498:
addi r29, r29, 0x458
addi r27, r27, 1
L_802574a0:
lbz r0, 0x210(r31)
cmplw r27, r0
blt L_80257470
b L_8025757c
L_802574b0:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_8025752c
clrlwi r0, r3, 0x12
mr r26, r0
b L_80257514
L_802574c4:
li r27, 0
clrlwi r29, r26, 0x10
mr r28, r27
b L_80257504
L_802574d4:
lwz r0, lbl_803689A8
add r3, r0, r28
lwz r0, 0x34(r3)
cmplwi r0, 0
beq L_802574fc
lhz r0, 0x12c(r3)
cmplw r29, r0
bne L_802574fc
mr r3, r27
bl fn_80256FF0
L_802574fc:
addi r28, r28, 0x458
addi r27, r27, 1
L_80257504:
lbz r0, 0x210(r31)
cmplw r27, r0
blt L_802574d4
addi r26, r26, 1
L_80257514:
lhz r0, 2(r30)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_802574c4
addi r30, r30, 4
b L_8025757c
L_8025752c:
li r29, 0
mr r28, r29
b L_8025756c
L_80257538:
lwz r0, lbl_803689A8
add r4, r0, r28
lwz r0, 0x34(r4)
cmplwi r0, 0
beq L_80257564
lhz r3, 0(r30)
lhz r0, 0x12c(r4)
cmplw r3, r0
bne L_80257564
mr r3, r29
bl fn_80256FF0
L_80257564:
addi r28, r28, 0x458
addi r29, r29, 1
L_8025756c:
lbz r0, 0x210(r31)
cmplw r29, r0
blt L_80257538
addi r30, r30, 2
L_8025757c:
lhz r3, 0(r30)
cmplwi r3, 0xffff
bne L_802574b0
addi r11, r1, 0x20
bl _restgpr_26
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

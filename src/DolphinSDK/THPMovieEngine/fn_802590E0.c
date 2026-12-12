/* fn_802590E0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_26(void);
extern void _savegpr_26(void);
extern void fn_80245014(void);
extern void fn_8024FACC(void);
extern void fn_8024FF5C(void);
extern void fn_802572E8(void);
extern void fn_80257444(void);
extern void fn_80258AE8(void);
extern void fn_8025D9A4(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern unsigned char lbl_80368A5C;

asm void fn_802590E0(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_26
lwz r4, lbl_80368A5C
lha r3, 8(r4)
addi r0, r3, -1
sth r0, 8(r4)
extsh r0, r0
mulli r3, r0, 0xc
lha r0, 8(r4)
mulli r0, r0, 0xc
add r3, r4, r3
lwz r31, 0xc(r3)
add r3, r4, r0
lwz r29, 0x14(r3)
lwz r30, 0x10(r3)
bl fn_8026372C
lhz r0, 6(r31)
cmplwi r0, 1
bne L_80259150
lwz r0, 0x1c(r31)
add r3, r29, r0
lhz r4, 0(r3)
addi r3, r3, 4
bl fn_8025D9A4
b L_80259158
L_80259150:
lhz r3, 4(r31)
bl fn_80245014
L_80259158:
lwz r0, 8(r31)
add r3, r29, r0
bl fn_802572E8
lwz r0, 0xc(r31)
add r3, r29, r0
bl fn_80257444
bl fn_802636F4
lwz r0, 0xc(r31)
add r28, r29, r0
lhz r0, 0(r28)
cmplwi r0, 0xffff
beq L_80259238
mr r27, r28
b L_80259194
L_80259190:
addi r27, r27, 2
L_80259194:
lhz r0, 0(r27)
cmplwi r0, 0xffff
bne L_80259190
addi r27, r27, -2
b L_80259230
L_802591a8:
cmplw r27, r28
beq L_80259218
lhz r0, -2(r27)
rlwinm. r0, r0, 0, 0x10, 0x10
beq L_802591fc
lhz r0, 0(r27)
extsh r26, r0
b L_802591e0
L_802591c8:
clrlwi r3, r26, 0x10
li r4, 0
li r5, 1
li r6, 1
bl fn_80258AE8
addi r26, r26, -1
L_802591e0:
lhz r0, -2(r27)
extsh r3, r26
clrlwi r0, r0, 0x12
cmpw r3, r0
bge L_802591c8
addi r27, r27, -4
b L_80259230
L_802591fc:
lhz r3, 0(r27)
li r4, 0
li r5, 1
li r6, 1
bl fn_80258AE8
addi r27, r27, -2
b L_80259230
L_80259218:
lhz r3, 0(r27)
li r4, 0
li r5, 1
li r6, 1
bl fn_80258AE8
addi r27, r27, -2
L_80259230:
cmplw r27, r28
bge L_802591a8
L_80259238:
mr r3, r30
bl fn_8024FACC
lwz r0, 8(r31)
add r27, r29, r0
b L_802592a4
L_8025924c:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_8025928c
clrlwi r26, r3, 0x12
b L_80259274
L_8025925c:
mr r3, r26
li r4, 0
li r5, 0
li r6, 1
bl fn_80258AE8
addi r26, r26, 1
L_80259274:
lhz r0, 2(r27)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_8025925c
addi r27, r27, 4
b L_802592a4
L_8025928c:
lhz r3, 0(r27)
li r4, 0
li r5, 0
li r6, 1
addi r27, r27, 2
bl fn_80258AE8
L_802592a4:
lhz r3, 0(r27)
cmplwi r3, 0xffff
bne L_8025924c
lwz r0, 0x10(r31)
add r27, r29, r0
b L_80259314
L_802592bc:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_802592fc
clrlwi r26, r3, 0x12
b L_802592e4
L_802592cc:
mr r3, r26
li r4, 0
li r5, 4
li r6, 1
bl fn_80258AE8
addi r26, r26, 1
L_802592e4:
lhz r0, 2(r27)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_802592cc
addi r27, r27, 4
b L_80259314
L_802592fc:
lhz r3, 0(r27)
li r4, 0
li r5, 4
li r6, 1
addi r27, r27, 2
bl fn_80258AE8
L_80259314:
lhz r3, 0(r27)
cmplwi r3, 0xffff
bne L_802592bc
lwz r0, 0x14(r31)
add r27, r29, r0
b L_80259384
L_8025932c:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_8025936c
clrlwi r26, r3, 0x12
b L_80259354
L_8025933c:
mr r3, r26
li r4, 0
li r5, 2
li r6, 1
bl fn_80258AE8
addi r26, r26, 1
L_80259354:
lhz r0, 2(r27)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_8025933c
addi r27, r27, 4
b L_80259384
L_8025936c:
lhz r3, 0(r27)
li r4, 0
li r5, 2
li r6, 1
addi r27, r27, 2
bl fn_80258AE8
L_80259384:
lhz r3, 0(r27)
cmplwi r3, 0xffff
bne L_8025932c
lwz r0, 0x18(r31)
add r27, r29, r0
b L_802593f4
L_8025939c:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_802593dc
clrlwi r26, r3, 0x12
b L_802593c4
L_802593ac:
mr r3, r26
li r4, 0
li r5, 3
li r6, 1
bl fn_80258AE8
addi r26, r26, 1
L_802593c4:
lhz r0, 2(r27)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_802593ac
addi r27, r27, 4
b L_802593f4
L_802593dc:
lhz r3, 0(r27)
li r4, 0
li r5, 3
li r6, 1
addi r27, r27, 2
bl fn_80258AE8
L_802593f4:
lhz r3, 0(r27)
cmplwi r3, 0xffff
bne L_8025939c
lhz r0, 6(r31)
cmplwi r0, 1
bne L_80259414
lhz r3, 4(r31)
bl fn_8024FF5C
L_80259414:
li r3, 1
addi r11, r1, 0x20
bl _restgpr_26
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

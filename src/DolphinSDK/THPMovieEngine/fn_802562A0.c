/* fn_802562A0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_23(void);
extern void _savegpr_23(void);
extern u8 lbl_8034C110;
extern unsigned char lbl_80359710;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_803689B0;
extern unsigned char lbl_80368A4C;
extern unsigned char lbl_80368A4E;
extern unsigned char lbl_80368A4F;
extern unsigned char lbl_80368A51;

asm void fn_802562A0(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_23
lbz r0, lbl_803689B0
lis r7, lbl_80359710@ha
addi r8, r7, lbl_80359710@l
cmplwi r0, 0
bne L_8025660c
clrlwi. r0, r6, 0x18
beq L_80256310
lis r7, lbl_8034C110@ha
lbz r0, lbl_80368A4F
addi r7, r7, lbl_8034C110@l
li r9, 0
lbz r10, 0x212(r7)
cmplw r0, r10
blt L_802562fc
lbz r0, 0x210(r7)
cmplw r0, r10
ble L_802562fc
li r9, 1
L_802562fc:
clrlwi r0, r4, 0x18
mr r29, r9
cmplw r10, r0
ble L_802564cc
b L_8025634c
L_80256310:
lis r7, lbl_8034C110@ha
lbz r0, lbl_80368A4E
addi r7, r7, lbl_8034C110@l
li r9, 0
lbz r10, 0x211(r7)
cmplw r0, r10
blt L_8025633c
lbz r0, 0x210(r7)
cmplw r0, r10
ble L_8025633c
li r9, 1
L_8025633c:
clrlwi r0, r4, 0x18
mr r29, r9
cmplw r10, r0
ble L_802564cc
L_8025634c:
lhz r23, lbl_80368A4C
clrlwi r0, r3, 0x18
lwz r11, lbl_803689A8
addi r27, r8, 0x800
addi r7, r8, 0x900
addi r28, r8, 0xa00
li r31, 0
li r30, -1
b L_80256428
L_80256370:
clrlwi r10, r23, 0x10
lbzx r12, r7, r10
b L_80256418
L_8025637c:
mulli r9, r12, 0x458
add r9, r11, r9
lwz r23, 0x100(r9)
cmplw r5, r23
bne L_8025640c
lbz r23, 0x11c(r9)
addi r31, r31, 1
cmplwi r23, 0
bne L_8025640c
cmplwi r29, 0
beq L_802563b8
lbz r23, 0x11d(r9)
clrlwi r24, r6, 0x18
cmplw r24, r23
bne L_8025640c
L_802563b8:
lwz r25, 0x114(r9)
li r24, 0
lwz r23, 0x118(r9)
li r26, 2
and r25, r25, r24
and r26, r23, r26
xor r26, r26, r24
xor r25, r25, r24
or. r25, r26, r25
bne L_8025640c
cmpwi r30, -1
beq L_80256408
mulli r26, r30, 0x458
lwz r25, 0x110(r9)
addi r9, r26, 0x110
lwzx r9, r11, r9
cmplw r25, r9
bge L_8025640c
mr r30, r12
b L_8025640c
L_80256408:
mr r30, r12
L_8025640c:
slwi r9, r12, 2
addi r9, r9, 1
lbzx r12, r27, r9
L_80256418:
cmpwi r12, 0xff
bne L_8025637c
slwi r9, r10, 2
lhzx r23, r28, r9
L_80256428:
clrlwi r9, r23, 0x10
cmplwi r9, 0xffff
beq L_80256444
cmpw r0, r9
blt L_80256444
cmpwi r30, -1
beq L_80256370
L_80256444:
clrlwi r12, r4, 0x18
cmpw r31, r12
blt L_80256458
mr r3, r30
b L_80256610
L_80256458:
addi r7, r8, 0x800
addi r10, r8, 0x900
addi r4, r8, 0xa00
b L_802564a8
L_80256468:
clrlwi r23, r23, 0x10
lbzx r24, r10, r23
b L_80256498
L_80256474:
mulli r9, r24, 0x458
addi r0, r9, 0x100
lwzx r0, r11, r0
cmplw r5, r0
bne L_8025648c
addi r31, r31, 1
L_8025648c:
slwi r9, r24, 2
addi r0, r9, 1
lbzx r24, r7, r0
L_80256498:
cmpwi r24, 0xff
bne L_80256474
slwi r0, r23, 2
lhzx r23, r4, r0
L_802564a8:
clrlwi r0, r23, 0x10
cmplwi r0, 0xffff
beq L_802564bc
cmpw r31, r12
blt L_80256468
L_802564bc:
cmpw r31, r12
blt L_802564cc
mr r3, r30
b L_80256610
L_802564cc:
lbz r0, lbl_80368A51
cmplwi r0, 0xff
beq L_802564e8
cmplwi r29, 0
bne L_802564e8
mr r3, r0
b L_80256610
L_802564e8:
lhz r11, lbl_80368A4C
clrlwi r0, r3, 0x18
cmpw r0, r11
bge L_80256500
li r3, -1
b L_80256610
L_80256500:
lwz r5, lbl_803689A8
addi r10, r8, 0x800
addi r4, r8, 0x900
addi r9, r8, 0xa00
li r7, -1
b L_802565c0
L_80256518:
clrlwi r24, r11, 0x10
lbzx r25, r4, r24
b L_802565b0
L_80256524:
mulli r8, r25, 0x458
add r23, r5, r8
lbz r8, 0x11c(r23)
cmplwi r8, 0
bne L_802565a4
cmplwi r29, 0
beq L_80256550
lbz r8, 0x11d(r23)
clrlwi r11, r6, 0x18
cmplw r11, r8
bne L_802565a4
L_80256550:
lwz r8, 0x114(r23)
li r12, 0
lwz r30, 0x118(r23)
li r11, 2
and r8, r8, r12
and r11, r30, r11
xor r11, r11, r12
xor r8, r8, r12
or. r8, r11, r8
bne L_802565a4
cmpwi r7, -1
beq L_802565a0
mulli r11, r7, 0x458
lwz r8, 0x110(r23)
addi r11, r11, 0x110
lwzx r11, r5, r11
cmplw r11, r8
ble L_802565a4
mr r7, r25
b L_802565a4
L_802565a0:
mr r7, r25
L_802565a4:
slwi r8, r25, 2
addi r8, r8, 1
lbzx r25, r10, r8
L_802565b0:
cmpwi r25, 0xff
bne L_80256524
slwi r8, r24, 2
lhzx r11, r9, r8
L_802565c0:
clrlwi r8, r11, 0x10
cmplwi r8, 0xffff
beq L_802565dc
cmpw r0, r8
blt L_802565dc
cmpwi r7, -1
beq L_80256518
L_802565dc:
cmpwi r7, -1
bne L_802565ec
li r3, -1
b L_80256610
L_802565ec:
mulli r4, r7, 0x458
clrlwi r0, r3, 0x18
add r3, r5, r4
lbz r3, 0x10c(r3)
cmplw r3, r0
bgt L_8025660c
mr r3, r7
b L_80256610
L_8025660c:
li r3, -1
L_80256610:
addi r11, r1, 0x30
bl _restgpr_23
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

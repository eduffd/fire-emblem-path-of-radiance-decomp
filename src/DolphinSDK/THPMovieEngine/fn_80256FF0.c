/* fn_80256FF0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8024C5CC(void);
extern void fn_802554A4(void);
extern void fn_80255B20(void);
extern void fn_802618E4(void);
extern unsigned char lbl_80359710;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_80368A4C;
extern unsigned char lbl_80368A4E;
extern unsigned char lbl_80368A4F;
extern unsigned char lbl_80368A50;
extern unsigned char lbl_80368A51;

asm void fn_80256FF0(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r4, lbl_80359710@ha
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
addi r31, r4, lbl_80359710@l
stw r30, 0x18(r1)
stw r29, 0x14(r1)
mr r29, r3
mulli r0, r29, 0x458
lwz r3, lbl_803689A8
add r30, r3, r0
lwz r0, 0x34(r30)
cmplwi r0, 0
beq L_802571ec
mr r3, r30
bl fn_80255B20
lwz r3, 0x118(r30)
li r0, -4
lwz r5, 0x114(r30)
li r4, -1
and r3, r3, r0
li r0, 0
stw r3, 0x118(r30)
and r5, r5, r4
mr r3, r30
li r4, 2
stw r5, 0x114(r30)
stw r0, 0x110(r30)
bl fn_802554A4
lwz r0, 0xf4(r30)
addi r3, r31, 0x800
rlwinm r0, r0, 2, 0x16, 0x1d
add r3, r3, r0
lhz r0, 2(r3)
cmplwi r0, 1
bne L_80257144
lbz r0, 0(r3)
cmplwi r0, 0xff
beq L_802570a8
addi r4, r31, 0x800
rlwinm r0, r0, 2, 0x16, 0x1d
lbz r5, 1(r3)
add r4, r4, r0
stb r5, 1(r4)
b L_802570b8
L_802570a8:
lbz r5, 1(r3)
addi r4, r31, 0x900
lbz r0, 0x10c(r30)
stbx r5, r4, r0
L_802570b8:
lbz r0, 1(r3)
cmplwi r0, 0xff
beq L_802570d8
lbz r5, 0(r3)
rlwinm r0, r0, 2, 0x16, 0x1d
addi r4, r31, 0x800
stbx r5, r4, r0
b L_8025713c
L_802570d8:
lbz r0, 0(r3)
cmplwi r0, 0xff
bne L_8025713c
lbz r0, 0x10c(r30)
addi r6, r31, 0xa00
slwi r0, r0, 2
add r6, r6, r0
lhz r0, 2(r6)
cmplwi r0, 0xffff
beq L_80257114
lhz r5, 0(r6)
rlwinm r0, r0, 2, 0xe, 0x1d
addi r4, r31, 0xa00
sthx r5, r4, r0
b L_8025711c
L_80257114:
lhz r0, 0(r6)
sth r0, lbl_80368A4C
L_8025711c:
lhz r0, 0(r6)
cmplwi r0, 0xffff
beq L_8025713c
addi r4, r31, 0xa00
rlwinm r0, r0, 2, 0xe, 0x1d
lhz r5, 2(r6)
add r4, r4, r0
sth r5, 2(r4)
L_8025713c:
li r0, 0
sth r0, 2(r3)
L_80257144:
li r0, 0
addi r5, r31, 0xe00
stw r0, 0x34(r30)
stb r0, 0x10c(r30)
lwz r3, 0xf4(r30)
rlwinm r0, r3, 2, 0x16, 0x1d
clrlwi r6, r3, 0x18
add r5, r5, r0
lhz r0, 2(r5)
cmplwi r0, 0
bne L_802571e4
lbz r0, lbl_80368A51
li r3, 1
sth r3, 2(r5)
cmplwi r0, 0xff
beq L_802571a8
li r0, 0xff
lbz r4, lbl_80368A50
stb r0, 1(r5)
addi r3, r31, 0xe00
slwi r0, r4, 2
stb r4, 0(r5)
add r3, r3, r0
stb r6, 1(r3)
b L_802571b8
L_802571a8:
li r0, 0xff
stb r6, lbl_80368A51
stb r0, 1(r5)
stb r0, 0(r5)
L_802571b8:
stb r6, lbl_80368A50
lbz r0, 0x11d(r30)
cmplwi r0, 0
beq L_802571d8
lbz r3, lbl_80368A4F
addi r0, r3, -1
stb r0, lbl_80368A4F
b L_802571e4
L_802571d8:
lbz r3, lbl_80368A4E
addi r0, r3, -1
stb r0, lbl_80368A4E
L_802571e4:
li r0, -1
stw r0, 0xf4(r30)
L_802571ec:
lbz r0, 0x11c(r30)
cmplwi r0, 0
beq L_80257200
mr r3, r29
bl fn_8024C5CC
L_80257200:
mr r3, r29
bl fn_802618E4
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

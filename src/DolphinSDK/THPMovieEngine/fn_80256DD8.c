/* fn_80256DD8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802554A4(void);
extern void fn_802616F4(void);
extern void fn_802618E4(void);
extern unsigned char lbl_80359710;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_80368A4C;
extern unsigned char lbl_80368A4E;
extern unsigned char lbl_80368A4F;
extern unsigned char lbl_80368A50;
extern unsigned char lbl_80368A51;

asm void fn_80256DD8(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r4, lbl_80359710@ha
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
addi r31, r4, lbl_80359710@l
stw r30, 0x18(r1)
mr r30, r3
addis r0, r30, 1
cmplwi r0, 0xffff
stw r29, 0x14(r1)
beq L_80256fd4
bl fn_802616F4
cmplwi r3, 0
beq L_80256e1c
mr r3, r30
bl fn_802618E4
L_80256e1c:
mulli r29, r30, 0x458
lwz r0, lbl_803689A8
li r4, 2
add r3, r0, r29
stw r30, 0xf4(r3)
lwz r0, lbl_803689A8
add r30, r0, r29
mr r3, r30
bl fn_802554A4
lwz r0, 0xf4(r30)
addi r3, r31, 0x800
rlwinm r0, r0, 2, 0x16, 0x1d
add r3, r3, r0
lhz r0, 2(r3)
cmplwi r0, 1
bne L_80256f1c
lbz r0, 0(r3)
cmplwi r0, 0xff
beq L_80256e80
addi r4, r31, 0x800
rlwinm r0, r0, 2, 0x16, 0x1d
lbz r5, 1(r3)
add r4, r4, r0
stb r5, 1(r4)
b L_80256e90
L_80256e80:
lbz r5, 1(r3)
addi r4, r31, 0x900
lbz r0, 0x10c(r30)
stbx r5, r4, r0
L_80256e90:
lbz r0, 1(r3)
cmplwi r0, 0xff
beq L_80256eb0
lbz r5, 0(r3)
rlwinm r0, r0, 2, 0x16, 0x1d
addi r4, r31, 0x800
stbx r5, r4, r0
b L_80256f14
L_80256eb0:
lbz r0, 0(r3)
cmplwi r0, 0xff
bne L_80256f14
lbz r0, 0x10c(r30)
addi r6, r31, 0xa00
slwi r0, r0, 2
add r6, r6, r0
lhz r0, 2(r6)
cmplwi r0, 0xffff
beq L_80256eec
lhz r5, 0(r6)
rlwinm r0, r0, 2, 0xe, 0x1d
addi r4, r31, 0xa00
sthx r5, r4, r0
b L_80256ef4
L_80256eec:
lhz r0, 0(r6)
sth r0, lbl_80368A4C
L_80256ef4:
lhz r0, 0(r6)
cmplwi r0, 0xffff
beq L_80256f14
addi r4, r31, 0xa00
rlwinm r0, r0, 2, 0xe, 0x1d
lhz r5, 2(r6)
add r4, r4, r0
sth r5, 2(r4)
L_80256f14:
li r0, 0
sth r0, 2(r3)
L_80256f1c:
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
bne L_80256fbc
lbz r0, lbl_80368A51
li r3, 1
sth r3, 2(r5)
cmplwi r0, 0xff
beq L_80256f80
li r0, 0xff
lbz r4, lbl_80368A50
stb r0, 1(r5)
addi r3, r31, 0xe00
slwi r0, r4, 2
stb r4, 0(r5)
add r3, r3, r0
stb r6, 1(r3)
b L_80256f90
L_80256f80:
li r0, 0xff
stb r6, lbl_80368A51
stb r0, 1(r5)
stb r0, 0(r5)
L_80256f90:
stb r6, lbl_80368A50
lbz r0, 0x11d(r30)
cmplwi r0, 0
beq L_80256fb0
lbz r3, lbl_80368A4F
addi r0, r3, -1
stb r0, lbl_80368A4F
b L_80256fbc
L_80256fb0:
lbz r3, lbl_80368A4E
addi r0, r3, -1
stb r0, lbl_80368A4E
L_80256fbc:
li r0, -1
li r4, 0
stw r0, 0xf4(r30)
lwz r0, lbl_803689A8
add r3, r0, r29
stb r4, 0x11c(r3)
L_80256fd4:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

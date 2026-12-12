/* fn_802567B0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802554A4(void);
extern unsigned char lbl_80359710;
extern unsigned char lbl_80368A4C;
extern unsigned char lbl_80368A4E;
extern unsigned char lbl_80368A4F;
extern unsigned char lbl_80368A50;
extern unsigned char lbl_80368A51;

asm void fn_802567B0(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
lis r4, lbl_80359710@ha
stw r0, 0x14(r1)
stw r31, 0xc(r1)
addi r31, r4, lbl_80359710@l
li r4, 2
stw r30, 8(r1)
mr r30, r3
bl fn_802554A4
lwz r0, 0xf4(r30)
addi r3, r31, 0x800
rlwinm r0, r0, 2, 0x16, 0x1d
add r3, r3, r0
lhz r0, 2(r3)
cmplwi r0, 1
bne L_802568b4
lbz r0, 0(r3)
cmplwi r0, 0xff
beq L_80256818
addi r4, r31, 0x800
rlwinm r0, r0, 2, 0x16, 0x1d
lbz r5, 1(r3)
add r4, r4, r0
stb r5, 1(r4)
b L_80256828
L_80256818:
lbz r5, 1(r3)
addi r4, r31, 0x900
lbz r0, 0x10c(r30)
stbx r5, r4, r0
L_80256828:
lbz r0, 1(r3)
cmplwi r0, 0xff
beq L_80256848
lbz r5, 0(r3)
rlwinm r0, r0, 2, 0x16, 0x1d
addi r4, r31, 0x800
stbx r5, r4, r0
b L_802568ac
L_80256848:
lbz r0, 0(r3)
cmplwi r0, 0xff
bne L_802568ac
lbz r0, 0x10c(r30)
addi r6, r31, 0xa00
slwi r0, r0, 2
add r6, r6, r0
lhz r0, 2(r6)
cmplwi r0, 0xffff
beq L_80256884
lhz r5, 0(r6)
rlwinm r0, r0, 2, 0xe, 0x1d
addi r4, r31, 0xa00
sthx r5, r4, r0
b L_8025688c
L_80256884:
lhz r0, 0(r6)
sth r0, lbl_80368A4C
L_8025688c:
lhz r0, 0(r6)
cmplwi r0, 0xffff
beq L_802568ac
addi r4, r31, 0xa00
rlwinm r0, r0, 2, 0xe, 0x1d
lhz r5, 2(r6)
add r4, r4, r0
sth r5, 2(r4)
L_802568ac:
li r0, 0
sth r0, 2(r3)
L_802568b4:
li r0, 0
addi r6, r31, 0xe00
stw r0, 0x34(r30)
stb r0, 0x10c(r30)
lwz r3, 0xf4(r30)
rlwinm r0, r3, 2, 0x16, 0x1d
clrlwi r5, r3, 0x18
add r6, r6, r0
lhz r0, 2(r6)
cmplwi r0, 0
bne L_80256954
lbz r0, lbl_80368A51
li r3, 1
sth r3, 2(r6)
cmplwi r0, 0xff
beq L_80256918
li r0, 0xff
lbz r4, lbl_80368A50
stb r0, 1(r6)
addi r3, r31, 0xe00
slwi r0, r4, 2
stb r4, 0(r6)
add r3, r3, r0
stb r5, 1(r3)
b L_80256928
L_80256918:
li r0, 0xff
stb r5, lbl_80368A51
stb r0, 1(r6)
stb r0, 0(r6)
L_80256928:
stb r5, lbl_80368A50
lbz r0, 0x11d(r30)
cmplwi r0, 0
beq L_80256948
lbz r3, lbl_80368A4F
addi r0, r3, -1
stb r0, lbl_80368A4F
b L_80256954
L_80256948:
lbz r3, lbl_80368A4E
addi r0, r3, -1
stb r0, lbl_80368A4E
L_80256954:
li r0, -1
stw r0, 0xf4(r30)
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

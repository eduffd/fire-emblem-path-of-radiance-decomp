/* fn_80256054: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8026171C(void);
extern u8 lbl_80359710;
extern unsigned char lbl_80368A4C;

asm void fn_80256054(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
lis r5, lbl_80359710@ha
stw r0, 0x14(r1)
addi r5, r5, lbl_80359710@l
addi r9, r5, 0x800
stw r31, 0xc(r1)
lwz r0, 0xf4(r3)
rlwinm r7, r0, 2, 0x16, 0x1d
clrlwi r0, r0, 0x18
add r9, r9, r7
lhz r6, 2(r9)
cmplwi r6, 1
bne L_8025616c
lbz r11, 0x10c(r3)
clrlwi r6, r4, 0x18
cmplw r11, r6
beq L_8025628c
addi r6, r5, 0x800
add r6, r6, r7
lhz r7, 2(r6)
cmplwi r7, 1
bne L_8025616c
lbz r7, 0(r6)
cmplwi r7, 0xff
beq L_802560d4
addi r10, r5, 0x800
rlwinm r7, r7, 2, 0x16, 0x1d
lbz r11, 1(r6)
add r7, r10, r7
stb r11, 1(r7)
b L_802560e0
L_802560d4:
lbz r10, 1(r6)
addi r7, r5, 0x900
stbx r10, r7, r11
L_802560e0:
lbz r7, 1(r6)
cmplwi r7, 0xff
beq L_80256100
lbz r11, 0(r6)
rlwinm r10, r7, 2, 0x16, 0x1d
addi r7, r5, 0x800
stbx r11, r7, r10
b L_80256164
L_80256100:
lbz r7, 0(r6)
cmplwi r7, 0xff
bne L_80256164
lbz r7, 0x10c(r3)
addi r12, r5, 0xa00
slwi r7, r7, 2
add r12, r12, r7
lhz r7, 2(r12)
cmplwi r7, 0xffff
beq L_8025613c
lhz r11, 0(r12)
rlwinm r10, r7, 2, 0xe, 0x1d
addi r7, r5, 0xa00
sthx r11, r7, r10
b L_80256144
L_8025613c:
lhz r7, 0(r12)
sth r7, lbl_80368A4C
L_80256144:
lhz r7, 0(r12)
cmplwi r7, 0xffff
beq L_80256164
addi r10, r5, 0xa00
rlwinm r7, r7, 2, 0xe, 0x1d
lhz r11, 2(r12)
add r7, r10, r7
sth r11, 2(r7)
L_80256164:
li r7, 0
sth r7, 2(r6)
L_8025616c:
li r10, 1
clrlwi r7, r4, 0x18
addi r6, r5, 0x900
sth r10, 2(r9)
lbzx r10, r6, r7
li r11, 0xff
stb r11, 0(r9)
cmplwi r10, 0xff
stb r10, 1(r9)
beq L_802561a4
slwi r8, r10, 2
addi r5, r5, 0x800
stbx r0, r5, r8
b L_8025626c
L_802561a4:
lhz r9, lbl_80368A4C
cmplwi r9, 0xffff
beq L_8025624c
cmpw r7, r9
blt L_80256220
mr r31, r9
addi r10, r5, 0xa00
b L_802561dc
L_802561c4:
clrlwi r9, r31, 0x10
cmpw r9, r7
bgt L_802561e8
rlwinm r9, r31, 2, 0xe, 0x1d
mr r8, r31
lhzx r31, r10, r9
L_802561dc:
clrlwi r9, r31, 0x10
cmplwi r9, 0xffff
bne L_802561c4
L_802561e8:
addi r9, r5, 0xa00
clrlwi r11, r4, 0x18
rlwinm r10, r8, 2, 0xe, 0x1d
clrlwi r5, r31, 0x10
sthx r11, r9, r10
slwi r10, r7, 2
addi r12, r9, 2
cmplwi r5, 0xffff
sthx r8, r12, r10
sthx r31, r9, r10
beq L_8025626c
rlwinm r5, r31, 2, 0xe, 0x1d
sthx r11, r12, r5
b L_8025626c
L_80256220:
addi r8, r5, 0xa00
slwi r10, r7, 2
lis r5, 1
sthx r9, r8, r10
addi r5, r5, -1
addi r8, r8, 2
sthx r5, r8, r10
rlwinm r5, r9, 2, 0xe, 0x1d
sthx r7, r8, r5
sth r7, lbl_80368A4C
b L_8025626c
L_8025624c:
lis r8, 1
slwi r9, r7, 2
addi r5, r5, 0xa00
sth r7, lbl_80368A4C
addi r8, r8, -1
sthx r8, r5, r9
add r5, r5, r9
sth r8, 2(r5)
L_8025626c:
stbx r0, r6, r7
stb r4, 0x10c(r3)
lwz r0, 0x110(r3)
lwz r3, 0xf4(r3)
srwi r4, r0, 0xf
clrlwi r3, r3, 0x18
rlwimi r4, r7, 0x18, 0, 7
bl fn_8026171C
L_8025628c:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

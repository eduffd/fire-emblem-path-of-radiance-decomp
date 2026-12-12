/* fn_80250128: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_80354EB8;
extern u8 lbl_803556B8;
extern unsigned char lbl_80368A0A;

asm void fn_80250128(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
stw r31, 0xc(r1)
mr r31, r4
stw r30, 8(r1)
mr r30, r3
	bl fn_8026372C
lis r3, lbl_80354EB8@ha
rlwinm r0, r30, 0x1c, 0x14, 0x1d
addi r3, r3, lbl_80354EB8@l
clrlwi r6, r30, 0x10
lhzx r7, r3, r0
cmplwi r7, 0
bne L_8025017c
lhz r5, lbl_80368A0A
add r4, r3, r0
sth r5, 2(r4)
mr r8, r5
mr r4, r5
b L_80250200
L_8025017c:
add r5, r3, r0
lis r4, lbl_803556B8@ha
lhz r8, 2(r5)
addi r5, r4, lbl_803556B8@l
li r9, 0
b L_80250198
L_80250194:
addi r9, r9, 1
L_80250198:
cmpw r9, r7
bge L_802501b8
add r4, r8, r9
slwi r4, r4, 3
add r4, r5, r4
lhz r4, 4(r4)
cmplw r4, r6
blt L_80250194
L_802501b8:
cmpw r9, r7
bge L_802501fc
add r4, r8, r9
lis r5, lbl_803556B8@ha
addi r5, r5, lbl_803556B8@l
clrlwi r7, r30, 0x10
slwi r6, r4, 3
add r6, r5, r6
lhz r5, 4(r6)
cmplw r7, r5
bne L_80250200
lhz r3, 6(r6)
addi r0, r3, 1
sth r0, 6(r6)
	bl fn_802636F4
li r3, 0
b L_802503fc
L_802501fc:
add r4, r8, r9
L_80250200:
lis r6, lbl_80354EB8@ha
li r5, 0x40
addi r6, r6, lbl_80354EB8@l
li r7, 0
mtctr r5
L_80250214:
lhz r5, 2(r6)
cmpw r5, r8
ble L_80250228
addi r5, r5, 1
sth r5, 2(r6)
L_80250228:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_80250240
addi r5, r5, 1
sth r5, 2(r6)
L_80250240:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_80250258
addi r5, r5, 1
sth r5, 2(r6)
L_80250258:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_80250270
addi r5, r5, 1
sth r5, 2(r6)
L_80250270:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_80250288
addi r5, r5, 1
sth r5, 2(r6)
L_80250288:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_802502a0
addi r5, r5, 1
sth r5, 2(r6)
L_802502a0:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_802502b8
addi r5, r5, 1
sth r5, 2(r6)
L_802502b8:
lhz r5, 6(r6)
addi r6, r6, 4
cmpw r5, r8
ble L_802502d0
addi r5, r5, 1
sth r5, 2(r6)
L_802502d0:
addi r6, r6, 4
addi r7, r7, 7
bdnz L_80250214
lhz r6, lbl_80368A0A
lis r5, lbl_803556B8@ha
addi r5, r5, lbl_803556B8@l
addi r6, r6, -1
cmpw r6, r4
slwi r7, r6, 3
addi r6, r6, 1
add r8, r5, r7
subf r6, r4, r6
blt L_802503bc
rlwinm. r5, r6, 0x1d, 3, 0x1f
mtctr r5
beq L_802503a0
L_80250310:
lwz r7, 0(r8)
lwz r5, 4(r8)
stw r7, 8(r8)
stw r5, 0xc(r8)
lwz r7, -8(r8)
lwz r5, -4(r8)
stw r7, 0(r8)
stw r5, 4(r8)
lwz r7, -0x10(r8)
lwz r5, -0xc(r8)
stw r7, -8(r8)
stw r5, -4(r8)
lwz r7, -0x18(r8)
lwz r5, -0x14(r8)
stw r7, -0x10(r8)
stw r5, -0xc(r8)
lwz r7, -0x20(r8)
lwz r5, -0x1c(r8)
stw r7, -0x18(r8)
stw r5, -0x14(r8)
lwz r7, -0x28(r8)
lwz r5, -0x24(r8)
stw r7, -0x20(r8)
stw r5, -0x1c(r8)
lwz r7, -0x30(r8)
lwz r5, -0x2c(r8)
stw r7, -0x28(r8)
stw r5, -0x24(r8)
lwz r7, -0x38(r8)
lwz r5, -0x34(r8)
stw r7, -0x30(r8)
stw r5, -0x2c(r8)
addi r8, r8, -0x40
bdnz L_80250310
andi. r6, r6, 7
beq L_802503bc
L_802503a0:
mtctr r6
L_802503a4:
lwz r7, 0(r8)
lwz r5, 4(r8)
stw r7, 8(r8)
stw r5, 0xc(r8)
addi r8, r8, -8
bdnz L_802503a4
L_802503bc:
lis r6, lbl_803556B8@ha
lhzx r5, r3, r0
addi r8, r6, lbl_803556B8@l
slwi r9, r4, 3
add r7, r8, r9
lhz r4, lbl_80368A0A
sth r30, 4(r7)
addi r5, r5, 1
addi r4, r4, 1
li r6, 1
stwx r31, r8, r9
sth r6, 6(r7)
sthx r5, r3, r0
sth r4, lbl_80368A0A
	bl fn_802636F4
li r3, 1
L_802503fc:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

extern unsigned char lbl_8034C110;
extern unsigned char lbl_80359710;
extern unsigned char lbl_80368A4C;
extern unsigned char lbl_80368A4E;
extern unsigned char lbl_80368A4F;
extern unsigned char lbl_80368A50;
extern unsigned char lbl_80368A51;
/* fn_80256974: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

asm void fn_80256974(void)
{
    nofralloc
stwu r1, -0x10(r1)
lis r3, lbl_8034C110@ha
addi r12, r3, lbl_8034C110@l
lis r4, lbl_80359710@ha
stw r31, 0xc(r1)
li r31, 0
addi r3, r4, lbl_80359710@l
stw r30, 8(r1)
lbz r5, 0x210(r12)
cmplwi r5, 0
ble L_80256a9c
cmplwi r5, 8
addi r4, r5, -8
ble L_80256a58
addi r0, r4, 7
addi r30, r3, 0xe00
srwi r0, r0, 3
mtctr r0
cmplwi r4, 0
ble L_80256a58
L_802569c4:
addi r0, r31, -1
addi r11, r31, 1
stb r0, 0(r30)
li r10, 1
addi r9, r31, 2
addi r8, r31, 3
stb r11, 1(r30)
addi r7, r31, 4
addi r6, r31, 5
addi r5, r31, 6
sth r10, 2(r30)
addi r4, r31, 7
addi r0, r31, 8
stb r31, 4(r30)
addi r31, r31, 8
stb r9, 5(r30)
sth r10, 6(r30)
stb r11, 8(r30)
stb r8, 9(r30)
sth r10, 0xa(r30)
stb r9, 0xc(r30)
stb r7, 0xd(r30)
sth r10, 0xe(r30)
stb r8, 0x10(r30)
stb r6, 0x11(r30)
sth r10, 0x12(r30)
stb r7, 0x14(r30)
stb r5, 0x15(r30)
sth r10, 0x16(r30)
stb r6, 0x18(r30)
stb r4, 0x19(r30)
sth r10, 0x1a(r30)
stb r5, 0x1c(r30)
stb r0, 0x1d(r30)
sth r10, 0x1e(r30)
addi r30, r30, 0x20
bdnz L_802569c4
L_80256a58:
lbz r7, 0x210(r12)
slwi r5, r31, 2
addi r6, r3, 0xe00
li r4, 1
subf r0, r31, r7
add r6, r6, r5
mtctr r0
cmplw r31, r7
bge L_80256a9c
L_80256a7c:
addi r5, r31, -1
addi r0, r31, 1
stb r5, 0(r6)
addi r31, r31, 1
stb r0, 1(r6)
sth r4, 2(r6)
addi r6, r6, 4
bdnz L_80256a7c
L_80256a9c:
lbz r8, 0x210(r12)
li r7, 0xff
li r4, 0
addi r6, r3, 0xe00
slwi r5, r8, 2
stb r7, 0xe00(r3)
add r5, r6, r5
addi r0, r8, -1
cmplwi r8, 0
stb r4, lbl_80368A51
mr r6, r4
stb r7, -3(r5)
stb r0, lbl_80368A50
ble L_80256b54
cmplwi r8, 8
addi r5, r8, -8
ble L_80256b24
addi r0, r5, 7
addi r7, r3, 0x800
srwi r0, r0, 3
mtctr r0
cmplwi r5, 0
ble L_80256b24
L_80256af8:
sth r4, 2(r7)
addi r6, r6, 8
sth r4, 6(r7)
sth r4, 0xa(r7)
sth r4, 0xe(r7)
sth r4, 0x12(r7)
sth r4, 0x16(r7)
sth r4, 0x1a(r7)
sth r4, 0x1e(r7)
addi r7, r7, 0x20
bdnz L_80256af8
L_80256b24:
lbz r8, 0x210(r12)
slwi r5, r6, 2
addi r7, r3, 0x800
li r4, 0
subf r0, r6, r8
add r7, r7, r5
mtctr r0
cmplw r6, r8
bge L_80256b54
L_80256b48:
sth r4, 2(r7)
addi r7, r7, 4
bdnz L_80256b48
L_80256b54:
li r0, 8
addi r4, r3, 0x900
li r3, 0xff
mtctr r0
L_80256b64:
stb r3, 0(r4)
stb r3, 1(r4)
stb r3, 2(r4)
stb r3, 3(r4)
stb r3, 4(r4)
stb r3, 5(r4)
stb r3, 6(r4)
stb r3, 7(r4)
stb r3, 8(r4)
stb r3, 9(r4)
stb r3, 0xa(r4)
stb r3, 0xb(r4)
stb r3, 0xc(r4)
stb r3, 0xd(r4)
stb r3, 0xe(r4)
stb r3, 0xf(r4)
stb r3, 0x10(r4)
stb r3, 0x11(r4)
stb r3, 0x12(r4)
stb r3, 0x13(r4)
stb r3, 0x14(r4)
stb r3, 0x15(r4)
stb r3, 0x16(r4)
stb r3, 0x17(r4)
stb r3, 0x18(r4)
stb r3, 0x19(r4)
stb r3, 0x1a(r4)
stb r3, 0x1b(r4)
stb r3, 0x1c(r4)
stb r3, 0x1d(r4)
stb r3, 0x1e(r4)
stb r3, 0x1f(r4)
addi r4, r4, 0x20
bdnz L_80256b64
lis r3, 1
li r0, 0
addi r3, r3, -1
stb r0, lbl_80368A4F
sth r3, lbl_80368A4C
stb r0, lbl_80368A4E
lwz r31, 0xc(r1)
lwz r30, 8(r1)
addi r1, r1, 0x10
blr
}

/* fn_802517EC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80250884(void);
extern void fn_80261934(void);
extern unsigned char lbl_8029FF7C;
extern unsigned char lbl_8036C240;
extern unsigned char lbl_8036C244;
extern unsigned char lbl_8036C248;
extern unsigned char lbl_8036C250;
extern unsigned char lbl_8036C258;

asm void fn_802517EC(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
stw r31, 0x4c(r1)
mr r31, r3
stw r30, 0x48(r1)
mr r30, r4
lwz r0, 0(r4)
rlwinm r3, r0, 0x18, 0x10, 0x1f
bl fn_80250884
cmplwi r3, 0
beq L_80251a2c
lwz r0, 0(r30)
rlwinm. r0, r0, 8, 0x18, 0x1f
bne L_80251880
lhz r6, 0(r3)
addi r4, r1, 8
li r5, 0
srawi r0, r6, 8
rlwimi r0, r6, 8, 8, 0x17
sth r0, 8(r1)
lhz r6, 2(r3)
srawi r0, r6, 8
rlwimi r0, r6, 8, 8, 0x17
sth r0, 0xa(r1)
lhz r6, 4(r3)
srawi r0, r6, 8
rlwimi r0, r6, 8, 8, 0x17
sth r0, 0xc(r1)
lhz r3, 6(r3)
srawi r0, r3, 8
rlwimi r0, r3, 8, 8, 0x17
sth r0, 0xe(r1)
lwz r0, 0xf4(r31)
clrlwi r3, r0, 0x18
bl fn_80261934
b L_80251a20
L_80251880:
lhz r8, 8(r3)
lis r4, lbl_8029FF7C@ha
addi r7, r4, lbl_8029FF7C@l
lbz r4, 1(r3)
srawi r6, r8, 8
lbz r0, 0(r3)
rlwimi r6, r8, 8, 8, 0x17
rlwimi r0, r4, 8, 0x10, 0x17
clrlwi r8, r6, 0x10
lbz r5, 2(r3)
srawi r8, r8, 5
lfs f0, lbl_8036C240
slwi r4, r8, 2
lbz r6, 3(r3)
lfsx f1, r7, r4
rlwimi r0, r5, 0x10, 8, 0xf
rlwimi r0, r6, 0x18, 0, 7
fmuls f0, f0, f1
stw r0, 8(r1)
lbz r4, 5(r3)
fctiwz f0, f0
lbz r5, 4(r3)
lbz r6, 6(r3)
rlwimi r5, r4, 8, 0x10, 0x17
lbz r7, 7(r3)
stfd f0, 0x20(r1)
rlwimi r5, r6, 0x10, 8, 0xf
lwz r4, 0x24(r1)
rlwimi r5, r7, 0x18, 0, 7
stw r5, 0xc(r1)
sth r4, 0x10(r1)
lhz r5, 0xa(r3)
srawi r4, r5, 8
rlwimi r4, r5, 8, 8, 0x17
sth r4, 0x12(r1)
lbz r4, 0xd(r3)
lbz r7, 0xc(r3)
rlwimi r7, r4, 8, 0x10, 0x17
lbz r5, 0xe(r3)
lbz r4, 0xf(r3)
rlwimi r7, r5, 0x10, 8, 0xf
lbz r6, 0x10(r3)
mr r8, r7
lbz r5, 0x11(r3)
rlwimi r8, r4, 0x18, 0, 7
lbz r7, 0x12(r3)
addis r4, r8, -0x8000
rlwimi r6, r5, 8, 0x10, 0x17
lbz r3, 0x13(r3)
rlwimi r6, r7, 0x10, 8, 0xf
cmplwi r4, 0
rlwimi r6, r3, 0x18, 0, 7
beq L_802519a8
lwz r5, 0x15c(r31)
lis r4, 0x4330
xoris r3, r8, 0x8000
stw r4, 0x28(r1)
lfd f1, lbl_8036C250
stw r5, 0x2c(r1)
lfs f3, lbl_8036C244
lfd f0, 0x28(r1)
stw r3, 0x34(r1)
fsubs f2, f0, f1
lfd f1, lbl_8036C258
stw r4, 0x30(r1)
lfd f0, 0x30(r1)
fmuls f2, f3, f2
fsubs f0, f0, f1
fmuls f0, f2, f0
fctiwz f0, f0
stfd f0, 0x38(r1)
lwz r3, 0x3c(r1)
add r0, r0, r3
stw r0, 8(r1)
L_802519a8:
addis r0, r6, -0x8000
cmplwi r0, 0
beq L_80251a0c
lbz r4, 0x131(r31)
lis r3, 0x4330
xoris r0, r6, 0x8000
stw r3, 0x38(r1)
lfd f1, lbl_8036C250
stw r4, 0x3c(r1)
lfs f3, lbl_8036C248
lfd f0, 0x38(r1)
stw r0, 0x34(r1)
fsubs f2, f0, f1
lfd f1, lbl_8036C258
stw r3, 0x30(r1)
lwz r3, 0xc(r1)
lfd f0, 0x30(r1)
fmuls f2, f3, f2
fsubs f0, f0, f1
fmuls f0, f2, f0
fctiwz f0, f0
stfd f0, 0x28(r1)
lwz r0, 0x2c(r1)
add r0, r3, r0
stw r0, 0xc(r1)
L_80251a0c:
lwz r0, 0xf4(r31)
addi r4, r1, 8
li r5, 1
clrlwi r3, r0, 0x18
bl fn_80261934
L_80251a20:
lwz r0, 0x118(r31)
ori r0, r0, 0x100
stw r0, 0x118(r31)
L_80251a2c:
lwz r0, 0x54(r1)
lwz r31, 0x4c(r1)
lwz r30, 0x48(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

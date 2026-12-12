/* fn_80257D7C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void __cvt_fp2unsigned(void);
extern u8 lbl_8029FB7C;
extern unsigned char lbl_8036C290;
extern unsigned char lbl_8036C298;
extern unsigned char lbl_8036C2A0;

asm void fn_80257D7C(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
mr r31, r3
lbz r0, 0(r3)
cmpwi r0, 2
bge L_80257ecc
cmpwi r0, 0
bge L_80257da8
b L_80257ecc
L_80257da8:
cmpwi r0, 1
lwz r4, 0x20(r31)
beq L_80257e00
bge L_80257ec4
cmpwi r0, 0
bge L_80257dc4
b L_80257ec4
L_80257dc4:
li r0, 4
cmplwi r4, 0
stb r0, 1(r31)
stw r4, 4(r31)
bne L_80257dec
li r3, 1
li r0, 0
stw r3, 4(r31)
stw r0, 0x10(r31)
b L_80257ed0
L_80257dec:
lwz r0, 8(r31)
divwu r0, r0, r4
neg r0, r0
stw r0, 0x10(r31)
b L_80257ec4
L_80257e00:
lbz r0, 0x26(r31)
cmplwi r0, 0
bne L_80257e38
lbz r0, 1(r31)
cmplwi r0, 1
bne L_80257e38
lwz r0, 8(r31)
lis r3, lbl_8029FB7C@ha
addi r3, r3, lbl_8029FB7C@l
srawi r0, r0, 0x15
lbzx r0, r3, r0
subfic r0, r0, 0xc1
slwi r0, r0, 0x10
stw r0, 0xc(r31)
L_80257e38:
lwz r3, 0xc(r31)
lis r0, 0x4330
stw r0, 8(r1)
xoris r3, r3, 0x8000
lfd f1, lbl_8036C290
stw r3, 0xc(r1)
lfs f3, lbl_8036C298
lfd f0, 8(r1)
stw r4, 0x14(r1)
fsubs f2, f0, f1
lfd f1, lbl_8036C2A0
stw r0, 0x10(r1)
lfd f0, 0x10(r1)
fmuls f2, f3, f2
fsubs f0, f0, f1
fmuls f1, f2, f0
bl __cvt_fp2unsigned
srwi r3, r3, 0xc
li r0, 4
stw r3, 4(r31)
stb r0, 1(r31)
lwz r3, 4(r31)
cmplwi r3, 0
bne L_80257eb4
li r3, 1
li r0, 0
stw r3, 4(r31)
stw r0, 8(r31)
stw r0, 0xc(r31)
stw r0, 0x10(r31)
b L_80257ed0
L_80257eb4:
lwz r0, 0xc(r31)
divwu r0, r0, r3
neg r0, r0
stw r0, 0x10(r31)
L_80257ec4:
li r3, 0
b L_80257ed0
L_80257ecc:
li r3, 0
L_80257ed0:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

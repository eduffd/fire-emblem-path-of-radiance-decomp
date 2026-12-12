/* fn_80251B70: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80250884(void);
extern void fn_80257940(void);
extern void fn_80257C04(void);
extern u8 lbl_8029FB7C;
extern unsigned char lbl_8036C244;
extern unsigned char lbl_8036C248;
extern unsigned char lbl_8036C250;
extern unsigned char lbl_8036C258;

asm void fn_80251B70(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_27
lwz r0, 0(r4)
mr r31, r3
mr r27, r4
rlwinm r3, r0, 0x18, 0x10, 0x1f
bl fn_80250884
cmplwi r3, 0
beq L_80251dd4
lwz r0, 4(r27)
extsb r0, r0
slwi r0, r0, 8
sth r0, 0x210(r31)
lha r5, 0x210(r31)
cmpwi r5, 0
blt L_80251bf0
lwz r0, 4(r27)
lis r4, 0x51ec
addi r4, r4, -0x7ae1
srwi r0, r0, 8
extsb r0, r0
slwi r0, r0, 8
mulhw r0, r4, r0
srawi r0, r0, 5
srwi r4, r0, 0x1f
add r0, r0, r4
add r0, r5, r0
sth r0, 0x210(r31)
b L_80251c20
L_80251bf0:
lwz r0, 4(r27)
lis r4, 0x51ec
addi r4, r4, -0x7ae1
srwi r0, r0, 8
extsb r0, r0
slwi r0, r0, 8
mulhw r0, r4, r0
srawi r0, r0, 5
srwi r4, r0, 0x1f
add r0, r0, r4
subf r0, r0, r5
sth r0, 0x210(r31)
L_80251c20:
lbz r0, 0xd(r3)
lbz r4, 0xe(r3)
lbz r6, 0xc(r3)
rlwimi r6, r0, 8, 0x10, 0x17
rlwimi r6, r4, 0x10, 8, 0xf
lbz r0, 0xf(r3)
mr r7, r6
lhz r5, 8(r3)
rlwimi r7, r0, 0x18, 0, 7
lbz r11, 1(r3)
lbz r4, 0(r3)
addis r8, r7, -0x8000
rlwimi r4, r11, 8, 0x10, 0x17
srawi r28, r5, 8
lbz r0, 2(r3)
cmplwi r8, 0
lbz r9, 0x11(r3)
rlwimi r28, r5, 8, 8, 0x17
lbz r10, 0x10(r3)
rlwimi r4, r0, 0x10, 8, 0xf
rlwimi r10, r9, 8, 0x10, 0x17
lbz r11, 0x12(r3)
lbz r27, 3(r3)
lbz r12, 5(r3)
rlwimi r10, r11, 0x10, 8, 0xf
lbz r30, 4(r3)
rlwimi r4, r27, 0x18, 0, 7
lhz r6, 0xa(r3)
rlwimi r30, r12, 8, 0x10, 0x17
lbz r29, 6(r3)
lbz r9, 7(r3)
srawi r12, r6, 8
rlwimi r30, r29, 0x10, 8, 0xf
lbz r3, 0x13(r3)
rlwimi r12, r6, 8, 8, 0x17
mr r6, r10
clrlwi r29, r28, 0x10
rlwimi r30, r9, 0x18, 0, 7
clrlwi r28, r12, 0x10
rlwimi r6, r3, 0x18, 0, 7
beq L_80251d14
lwz r5, 0x15c(r31)
lis r3, 0x4330
xoris r0, r7, 0x8000
stw r3, 8(r1)
lfd f1, lbl_8036C250
stw r5, 0xc(r1)
lfs f3, lbl_8036C244
lfd f0, 8(r1)
stw r0, 0x14(r1)
fsubs f2, f0, f1
lfd f1, lbl_8036C258
stw r3, 0x10(r1)
lfd f0, 0x10(r1)
fmuls f2, f3, f2
fsubs f0, f0, f1
fmuls f0, f2, f0
fctiwz f0, f0
stfd f0, 0x18(r1)
lwz r0, 0x1c(r1)
add r4, r4, r0
L_80251d14:
addis r0, r6, -0x8000
cmplwi r0, 0
beq L_80251d70
lbz r5, 0x131(r31)
lis r3, 0x4330
xoris r0, r6, 0x8000
stw r3, 0x20(r1)
lfd f1, lbl_8036C250
stw r5, 0x24(r1)
lfs f3, lbl_8036C248
lfd f0, 0x20(r1)
stw r0, 0x2c(r1)
fsubs f2, f0, f1
lfd f1, lbl_8036C258
stw r3, 0x28(r1)
lfd f0, 0x28(r1)
fmuls f2, f3, f2
fsubs f0, f0, f1
fmuls f0, f2, f0
fctiwz f0, f0
stfd f0, 0x30(r1)
lwz r0, 0x34(r1)
add r30, r30, r0
L_80251d70:
li r3, 1
li r0, 0
stb r3, 0x1e8(r31)
mr r3, r4
stb r0, 0x20e(r31)
bl fn_80257940
stw r3, 0x1fc(r31)
mr r3, r30
bl fn_80257940
rlwinm r0, r29, 0x1e, 0x12, 0x1f
stw r3, 0x200(r31)
cmplwi r0, 0x3ff
ble L_80251da8
li r0, 0x3ff
L_80251da8:
lis r4, lbl_8029FB7C@ha
addi r3, r31, 0x1e8
addi r4, r4, lbl_8029FB7C@l
lbzx r0, r4, r0
subfic r0, r0, 0xc1
sth r0, 0x204(r31)
stw r28, 0x208(r31)
bl fn_80257C04
lwz r0, 0x114(r31)
ori r0, r0, 0x200
stw r0, 0x114(r31)
L_80251dd4:
addi r11, r1, 0x50
bl _restgpr_27
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

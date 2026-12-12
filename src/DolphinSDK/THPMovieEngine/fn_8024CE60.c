/* fn_8024CE60: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void L_8024ce60(void);
extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_8024BC58(void);
extern void fn_8024C664(void);
extern void fn_8024C7C4(void);
extern void fn_8024C7F8(void);
extern void fn_8024C808(void);
extern void fn_80261E6C(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034D4B8;
extern unsigned char lbl_803689A4;
extern unsigned char lbl_8036C228;
extern unsigned char lbl_8036C230;

asm void fn_8024CE60(void)
{
    nofralloc
L_8024ce60:
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_25
mr r29, r3
mr r25, r4
mr r26, r5
mr r27, r6
mr r28, r7
bl fn_8026372C
lis r3, lbl_8034D4B8@ha
li r0, 8
addi r30, r3, lbl_8034D4B8@l
li r3, 0
mr r4, r30
mtctr r0
L_8024cea4:
lbz r0, 0xc(r4)
cmplwi r0, 0
beq L_8024cec0
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cec0
b L_8024cfcc
L_8024cec0:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cee4
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cee4
b L_8024cfcc
L_8024cee4:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cf08
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cf08
b L_8024cfcc
L_8024cf08:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cf2c
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cf2c
b L_8024cfcc
L_8024cf2c:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cf50
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cf50
b L_8024cfcc
L_8024cf50:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cf74
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cf74
b L_8024cfcc
L_8024cf74:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cf98
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cf98
b L_8024cfcc
L_8024cf98:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024cfbc
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024cfbc
b L_8024cfcc
L_8024cfbc:
addi r4, r4, 0x68
addi r3, r3, 1
bdnz L_8024cea4
li r3, -1
L_8024cfcc:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024d3a8
mulli r31, r3, 0x68
lis r4, lbl_8034D4B8@ha
li r3, 0
lwz r7, lbl_803689A4
addi r0, r4, lbl_8034D4B8@l
add r12, r0, r31
stb r25, 0x59(r12)
mr r8, r12
mr r9, r12
clrlwi. r0, r7, 0x1f
stb r28, 0x5c(r12)
mr r6, r27
mr r5, r26
addi r8, r8, 0x5c
stb r3, 0x5d(r12)
addi r9, r9, 0x5d
stb r26, 0x5e(r12)
stb r27, 0x5f(r12)
addi r12, r12, 0x59
beq L_8024d034
mr r6, r3
li r5, 0x40
b L_8024d040
L_8024d034:
rlwinm. r0, r7, 0, 0x1e, 0x1e
bne L_8024d040
mr r6, r3
L_8024d040:
lis r3, lbl_8034D4B8@ha
addi r4, r3, lbl_8034D4B8@l
add r11, r4, r31
stb r5, 0x5a(r11)
mr r10, r11
addi r29, r4, 0xc
stb r6, 0x5b(r11)
addi r11, r11, 0x5a
addi r10, r10, 0x5b
lbzx r0, r29, r31
cmplwi r0, 2
bne L_8024d0e4
lbz r5, 0(r12)
lis r7, 0x4330
lbz r3, 0(r8)
add r8, r4, r31
lbz r0, 0(r9)
li r4, 0
stw r5, 0x14(r1)
lfd f3, lbl_8036C230
stw r7, 0x10(r1)
lbz r5, 0(r11)
lfd f0, 0x10(r1)
stw r3, 0x1c(r1)
slwi r5, r5, 0x10
lbz r3, 0(r10)
fsubs f1, f0, f3
stw r7, 0x18(r1)
lfs f4, lbl_8036C228
slwi r6, r3, 0x10
lfd f0, 0x18(r1)
stw r0, 0x24(r1)
fmuls f1, f4, f1
fsubs f2, f0, f3
lwz r3, 0x4c(r8)
stw r7, 0x20(r1)
lfd f0, 0x20(r1)
fmuls f2, f4, f2
fsubs f0, f0, f3
fmuls f3, f4, f0
bl fn_80261E6C
L_8024d0e4:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r31, r3, r31
addis r0, r31, 1
cmplwi r0, 0xffff
beq L_8024d3a8
bl fn_8026372C
li r0, 8
li r3, 0
mtctr r0
L_8024d10c:
lbz r0, 0xc(r30)
cmplwi r0, 0
beq L_8024d128
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d128
b L_8024d234
L_8024d128:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d14c
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d14c
b L_8024d234
L_8024d14c:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d170
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d170
b L_8024d234
L_8024d170:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d194
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d194
b L_8024d234
L_8024d194:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d1b8
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d1b8
b L_8024d234
L_8024d1b8:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d1dc
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d1dc
b L_8024d234
L_8024d1dc:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d200
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d200
b L_8024d234
L_8024d200:
lbz r0, 0x74(r30)
addi r3, r3, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024d224
lwz r0, 4(r30)
cmplw r31, r0
bne L_8024d224
b L_8024d234
L_8024d224:
addi r30, r30, 0x68
addi r3, r3, 1
bdnz L_8024d10c
li r3, -1
L_8024d234:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024d3a4
mulli r31, r3, 0x68
lis r3, lbl_8034D4B8@ha
stb r27, 8(r1)
mr r4, r25
addi r0, r3, lbl_8034D4B8@l
add r30, r0, r31
stb r26, 9(r1)
mr r3, r30
mr r5, r28
li r6, 0
bl fn_8024C7F8
lbz r5, 9(r1)
addi r3, r1, 9
lbz r0, 8(r1)
addi r4, r1, 8
stb r5, 0x5e(r30)
stb r0, 0x5f(r30)
bl fn_8024C7C4
lbz r3, 9(r1)
lbz r0, 8(r1)
stb r3, 0x5a(r30)
stb r0, 0x5b(r30)
lbzx r0, r29, r31
cmplwi r0, 2
bne L_8024d314
lbz r5, 0x59(r30)
lis r7, 0x4330
lbz r3, 0x5c(r30)
li r4, 0
lbz r0, 0x5d(r30)
stw r5, 0x24(r1)
lfd f3, lbl_8036C230
stw r7, 0x20(r1)
lbz r5, 0x5a(r30)
lfd f0, 0x20(r1)
stw r3, 0x1c(r1)
slwi r5, r5, 0x10
lbz r3, 0x5b(r30)
fsubs f1, f0, f3
stw r7, 0x18(r1)
lfs f4, lbl_8036C228
slwi r6, r3, 0x10
lfd f0, 0x18(r1)
stw r0, 0x14(r1)
fmuls f1, f4, f1
fsubs f2, f0, f3
lwz r3, 0x4c(r30)
stw r7, 0x10(r1)
lfd f0, 0x10(r1)
fmuls f2, f4, f2
fsubs f0, f0, f3
fmuls f3, f4, f0
bl fn_80261E6C
L_8024d314:
lwz r30, 0(r30)
addis r0, r30, 1
cmplwi r0, 0xffff
beq L_8024d3a4
bl fn_8026372C
mr r3, r30
bl fn_8024C664
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024d3a0
mulli r30, r3, 0x68
lis r3, lbl_8034D4B8@ha
mr r4, r25
addi r0, r3, lbl_8034D4B8@l
add r31, r0, r30
mr r5, r26
mr r3, r31
mr r6, r27
mr r7, r28
li r8, 0
bl fn_8024C808
lbzx r0, r29, r30
cmplwi r0, 2
bne L_8024d37c
mr r3, r31
bl fn_8024BC58
L_8024d37c:
lwz r3, 0(r31)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024d3a0
mr r4, r25
mr r5, r26
mr r6, r27
mr r7, r28
bl fn_8024CE60
L_8024d3a0:
bl fn_802636F4
L_8024d3a4:
bl fn_802636F4
L_8024d3a8:
bl fn_802636F4
addi r11, r1, 0x50
bl _restgpr_25
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

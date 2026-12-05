/* fn_8024C97C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_15(void);
extern void _savegpr_15(void);
extern void fn_8024CE1C(void);
extern void fn_8024E100(void);
extern void fn_80261C98(void);
extern void fn_80262290(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034D4B8;

asm void fn_8024C97C(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_15
lbz r26, 0x5b(r1)
mr r18, r3
lbz r27, 0x5f(r1)
mr r19, r4
lwz r28, 0x60(r1)
mr r20, r5
lwz r29, 0x64(r1)
mr r21, r6
lwz r30, 0x68(r1)
mr r22, r7
lwz r31, 0x6c(r1)
mr r23, r8
mr r24, r9
mr r25, r10
bl fn_8026372C
lis r3, -0x7fcb
li r0, 8
addi r6, r3, -0x2b48
li r7, 0
mr r3, r6
mtctr r0
L_8024c9e4:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
lbz r0, 0x74(r3)
addi r7, r7, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ca88
addi r3, r3, 0x68
addi r7, r7, 1
bdnz L_8024c9e4
L_8024ca88:
cmplwi r7, 0x40
beq L_8024cdf8
lwz r4, -0x63e0(r13)
L_8024ca94:
addis r0, r4, 1
mr r17, r4
cmplwi r0, 0xffff
addi r4, r4, 1
bne L_8024cab0
mr r17, r4
addi r4, r4, 1
L_8024cab0:
li r0, 8
mr r5, r6
li r3, 0
mtctr r0
L_8024cac0:
lbz r0, 0xc(r5)
cmplwi r0, 0
beq L_8024cad8
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cad8:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024caf8
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024caf8:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024cb18
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cb18:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024cb38
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cb38:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024cb58
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cb58:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024cb78
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cb78:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024cb98
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cb98:
lbz r0, 0x74(r5)
addi r3, r3, 1
addi r5, r5, 0x68
cmplwi r0, 0
beq L_8024cbb8
lwz r0, 4(r5)
cmplw r17, r0
beq L_8024cbc4
L_8024cbb8:
addi r5, r5, 0x68
addi r3, r3, 1
bdnz L_8024cac0
L_8024cbc4:
cmplwi r3, 0x40
bne L_8024ca94
mulli r16, r7, 0x68
lis r3, -0x7fcb
stw r4, -0x63e0(r13)
mr r4, r28
addi r0, r3, -0x2b48
add r5, r0, r16
stw r17, 4(r5)
mr r3, r20
stw r28, 8(r5)
bl fn_8024CE1C
lis r4, lbl_8034D4B8@ha
clrlwi. r0, r28, 0x1f
addi r4, r4, lbl_8034D4B8@l
mr r15, r3
add r4, r4, r16
li r0, -1
stw r19, 0x14(r4)
stw r20, 0x18(r4)
stw r15, 0x1c(r4)
stw r29, 0x10(r4)
stw r0, 0x4c(r4)
beq L_8024cccc
cmplwi r31, 0
beq L_8024ccb4
lha r3, 0(r31)
li r0, 8
sth r3, 0x2c(r4)
lha r3, 2(r31)
sth r3, 0x2e(r4)
lha r3, 4(r31)
sth r3, 0x30(r4)
lha r3, 6(r31)
sth r3, 0x32(r4)
lha r3, 8(r31)
sth r3, 0x34(r4)
lha r3, 0xa(r31)
sth r3, 0x36(r4)
lha r3, 0xc(r31)
sth r3, 0x38(r4)
lha r3, 0xe(r31)
sth r3, 0x3a(r4)
lha r3, 0x10(r31)
sth r3, 0x3c(r4)
lha r3, 0x12(r31)
sth r3, 0x3e(r4)
lha r3, 0x14(r31)
sth r3, 0x40(r4)
lha r3, 0x16(r31)
sth r3, 0x42(r4)
lha r3, 0x18(r31)
sth r3, 0x44(r4)
lha r3, 0x1a(r31)
sth r3, 0x46(r4)
lha r3, 0x1c(r31)
sth r3, 0x48(r4)
lha r3, 0x1e(r31)
sth r3, 0x4a(r4)
sth r0, 0x24(r4)
L_8024ccb4:
lis r3, -0x7fcb
li r4, 1
addi r0, r3, -0x2b48
add r3, r0, r16
stb r4, 0xd(r3)
b L_8024ccd4
L_8024cccc:
li r0, 0
stb r0, 0xd(r4)
L_8024ccd4:
lis r3, -0x7fcb
lwz r5, -0x63fc(r13)
addi r0, r3, -0x2b48
mr r6, r24
add r3, r0, r16
mr r4, r23
stw r21, 0x54(r3)
clrlwi. r0, r5, 0x1f
stb r27, 0x60(r3)
stb r18, 0x58(r3)
stb r22, 0x59(r3)
stb r25, 0x5c(r3)
stb r26, 0x5d(r3)
stb r23, 0x5e(r3)
stb r24, 0x5f(r3)
beq L_8024cd20
li r4, 0x40
li r6, 0
b L_8024cd2c
L_8024cd20:
rlwinm. r0, r5, 0, 0x1e, 0x1e
bne L_8024cd2c
li r6, 0
L_8024cd2c:
lis r3, lbl_8034D4B8@ha
lbz r0, -0x63dc(r13)
addi r3, r3, lbl_8034D4B8@l
add r5, r3, r16
cmplwi r0, 0
stb r4, 0x5a(r5)
stb r6, 0x5b(r5)
stb r0, 0x61(r5)
beq L_8024cd68
addi r3, r13, -0x63dc
addi r4, r5, 0x62
lwz r3, 4(r3)
addi r5, r5, 0x64
bl fn_80261C98
b L_8024cd74
L_8024cd68:
li r0, 0
sth r0, 0x64(r5)
sth r0, 0x62(r5)
L_8024cd74:
lis r3, -0x7fcb
li r4, -1
addi r6, r3, -0x2b48
li r0, 3
add r5, r6, r16
mr r3, r15
stw r30, 0x50(r5)
addi r15, r5, 0xc
stwx r4, r6, r16
stb r0, 0xc(r5)
bl fn_80262290
lis r4, lbl_8034D4B8@ha
clrlwi r0, r3, 0x18
addi r4, r4, lbl_8034D4B8@l
add r4, r4, r16
cmplwi r0, 0xff
stb r3, 0xe(r4)
beq L_8024cddc
rlwinm. r0, r28, 0, 0xf, 0xf
bne L_8024cde0
mr r3, r17
bl fn_8024E100
cmplwi r3, 0
bne L_8024cde0
li r17, -1
b L_8024cde0
L_8024cddc:
li r17, -1
L_8024cde0:
addis r0, r17, 1
cmplwi r0, 0xffff
bne L_8024cdfc
li r0, 0
stb r0, 0(r15)
b L_8024cdfc
L_8024cdf8:
li r17, -1
L_8024cdfc:
bl fn_802636F4
mr r3, r17
addi r11, r1, 0x50
bl _restgpr_15
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

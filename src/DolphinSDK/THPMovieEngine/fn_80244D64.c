/* fn_80244D64: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80257224(void);
extern unsigned char lbl_8033F990;
extern unsigned char lbl_80368964;
extern unsigned char lbl_8036896C;
extern unsigned char lbl_80368970;
extern unsigned char lbl_80368974;

asm void fn_80244D64(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_27
lwz r4, lbl_80368974
clrlwi r5, r3, 1
b L_80244da0
L_80244d84:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80244d9c
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80244dd8
L_80244d9c:
lwz r4, 0(r4)
L_80244da0:
cmplwi r4, 0
bne L_80244d84
lwz r4, lbl_80368970
b L_80244dcc
L_80244db0:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80244dc8
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80244dd8
L_80244dc8:
lwz r4, 0(r4)
L_80244dcc:
cmplwi r4, 0
bne L_80244db0
li r4, -1
L_80244dd8:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_80244ffc
rlwinm. r0, r4, 0, 0, 0
bne L_80244fd4
mulli r27, r4, 0x1888
lis r3, lbl_8033F990@ha
addi r0, r3, lbl_8033F990@l
add r31, r0, r27
lbz r0, 8(r31)
cmpwi r0, 2
beq L_80244f70
bge L_80244f90
cmpwi r0, 1
bge L_80244e18
b L_80244f90
L_80244e18:
lwz r3, 4(r31)
cmplwi r3, 0
beq L_80244e30
lwz r0, 0(r31)
stw r0, 0(r3)
b L_80244e38
L_80244e30:
lwz r0, 0(r31)
stw r0, lbl_80368974
L_80244e38:
li r30, 0
mr r28, r31
L_80244e40:
lwz r29, 0xe64(r28)
b L_80244e54
L_80244e48:
lwz r3, 8(r29)
bl fn_80257224
lwz r29, 0(r29)
L_80244e54:
cmplwi r29, 0
bne L_80244e48
addi r30, r30, 1
addi r28, r28, 4
cmplwi r30, 2
blt L_80244e40
lis r3, lbl_8033F990@ha
addi r0, r3, lbl_8033F990@l
add r27, r0, r27
lwzu r28, 0xe6c(r27)
b L_80244e8c
L_80244e80:
lwz r3, 8(r28)
bl fn_80257224
lwz r28, 0(r28)
L_80244e8c:
cmplwi r28, 0
bne L_80244e80
lwz r5, 0xe64(r31)
li r4, 0
cmplwi r5, 0
beq L_80244edc
b L_80244eac
L_80244ea8:
mr r5, r0
L_80244eac:
lwz r0, 0(r5)
cmplwi r0, 0
bne L_80244ea8
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80244ed0
stw r0, 0(r5)
lwz r3, lbl_80368964
stw r5, 4(r3)
L_80244ed0:
lwz r0, 0xe64(r31)
stw r0, lbl_80368964
stw r4, 0xe64(r31)
L_80244edc:
addi r6, r31, 4
lwz r5, 0xe68(r31)
cmplwi r5, 0
beq L_80244f24
b L_80244ef4
L_80244ef0:
mr r5, r0
L_80244ef4:
lwz r0, 0(r5)
cmplwi r0, 0
bne L_80244ef0
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80244f18
stw r0, 0(r5)
lwz r3, lbl_80368964
stw r5, 4(r3)
L_80244f18:
lwz r0, 0xe64(r6)
stw r0, lbl_80368964
stw r4, 0xe64(r6)
L_80244f24:
lwz r4, 0(r27)
cmplwi r4, 0
beq L_80244f90
b L_80244f38
L_80244f34:
mr r4, r0
L_80244f38:
lwz r0, 0(r4)
cmplwi r0, 0
bne L_80244f34
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80244f5c
stw r0, 0(r4)
lwz r3, lbl_80368964
stw r4, 4(r3)
L_80244f5c:
lwz r3, 0(r27)
li r0, 0
stw r3, lbl_80368964
stw r0, 0(r27)
b L_80244f90
L_80244f70:
lwz r3, 4(r31)
cmplwi r3, 0
beq L_80244f88
lwz r0, 0(r31)
stw r0, 0(r3)
b L_80244f90
L_80244f88:
lwz r0, 0(r31)
stw r0, lbl_80368970
L_80244f90:
lwz r3, 0(r31)
cmplwi r3, 0
beq L_80244fa4
lwz r0, 4(r31)
stw r0, 4(r3)
L_80244fa4:
lwz r3, lbl_8036896C
li r0, 0
stb r0, 8(r31)
cmplwi r3, 0
beq L_80244fbc
stw r31, 4(r3)
L_80244fbc:
lwz r3, lbl_8036896C
li r0, 0
stw r3, 0(r31)
stw r0, 4(r31)
stw r31, lbl_8036896C
b L_80244ffc
L_80244fd4:
clrlwi r0, r4, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r0, r3, lbl_8033F990@l
add r3, r0, r4
lbz r0, 8(r3)
cmplwi r0, 0
beq L_80244ffc
li r0, 0
stw r0, 0xefc(r3)
L_80244ffc:
addi r11, r1, 0x20
bl _restgpr_27
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

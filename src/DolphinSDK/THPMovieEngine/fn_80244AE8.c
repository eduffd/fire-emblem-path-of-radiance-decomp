/* fn_80244AE8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_80257224(void);
extern unsigned char lbl_80368974;
extern unsigned char lbl_80368970;
extern unsigned char lbl_8033F990[];
extern unsigned char lbl_80368964;

asm void fn_80244AE8(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
clrlwi r5, r3, 1
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
stw r30, 0x18(r1)
stw r29, 0x14(r1)
stw r28, 0x10(r1)
lwz r4, lbl_80368974
b L_80244b2c
L_80244b10:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80244b28
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80244b64
L_80244b28:
lwz r4, 0(r4)
L_80244b2c:
cmplwi r4, 0
bne L_80244b10
lwz r4, lbl_80368970
b L_80244b58
L_80244b3c:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80244b54
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80244b64
L_80244b54:
lwz r4, 0(r4)
L_80244b58:
cmplwi r4, 0
bne L_80244b3c
li r4, -1
L_80244b64:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_80244d44
rlwinm. r0, r4, 0, 0, 0
bne L_80244d18
mulli r4, r4, 0x1888
lis r3, lbl_8033F990@ha
addi r0, r3, lbl_8033F990@l
add r31, r0, r4
lbz r0, 8(r31)
cmplwi r0, 1
bne L_80244d44
lwz r3, 4(r31)
cmplwi r3, 0
beq L_80244bac
lwz r0, 0(r31)
stw r0, 0(r3)
b L_80244bb4
L_80244bac:
lwz r0, 0(r31)
stw r0, lbl_80368974
L_80244bb4:
lwz r3, 0(r31)
cmplwi r3, 0
beq L_80244bc8
lwz r0, 4(r31)
stw r0, 4(r3)
L_80244bc8:
lwz r3, lbl_80368970
cmplwi r3, 0
stw r3, 0(r31)
beq L_80244bdc
stw r31, 4(r3)
L_80244bdc:
li r30, 0
li r0, 2
stw r30, 4(r31)
mr r28, r31
stw r31, lbl_80368970
stb r0, 8(r31)
L_80244bf4:
lwz r29, 0xe64(r28)
b L_80244c08
L_80244bfc:
lwz r3, 8(r29)
bl fn_80257224
lwz r29, 0(r29)
L_80244c08:
cmplwi r29, 0
bne L_80244bfc
addi r30, r30, 1
addi r28, r28, 4
cmplwi r30, 2
blt L_80244bf4
lwz r28, 0xe6c(r31)
b L_80244c34
L_80244c28:
lwz r3, 8(r28)
bl fn_80257224
lwz r28, 0(r28)
L_80244c34:
cmplwi r28, 0
bne L_80244c28
lwz r5, 0xe64(r31)
li r4, 0
cmplwi r5, 0
beq L_80244c84
b L_80244c54
L_80244c50:
mr r5, r0
L_80244c54:
lwz r0, 0(r5)
cmplwi r0, 0
bne L_80244c50
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80244c78
stw r0, 0(r5)
lwz r3, lbl_80368964
stw r5, 4(r3)
L_80244c78:
lwz r0, 0xe64(r31)
stw r0, lbl_80368964
stw r4, 0xe64(r31)
L_80244c84:
addi r6, r31, 4
lwz r5, 0xe68(r31)
cmplwi r5, 0
beq L_80244ccc
b L_80244c9c
L_80244c98:
mr r5, r0
L_80244c9c:
lwz r0, 0(r5)
cmplwi r0, 0
bne L_80244c98
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80244cc0
stw r0, 0(r5)
lwz r3, lbl_80368964
stw r5, 4(r3)
L_80244cc0:
lwz r0, 0xe64(r6)
stw r0, lbl_80368964
stw r4, 0xe64(r6)
L_80244ccc:
lwz r4, 0xe6c(r31)
cmplwi r4, 0
beq L_80244d44
b L_80244ce0
L_80244cdc:
mr r4, r0
L_80244ce0:
lwz r0, 0(r4)
cmplwi r0, 0
bne L_80244cdc
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80244d04
stw r0, 0(r4)
lwz r3, lbl_80368964
stw r4, 4(r3)
L_80244d04:
lwz r3, 0xe6c(r31)
li r0, 0
stw r3, lbl_80368964
stw r0, 0xe6c(r31)
b L_80244d44
L_80244d18:
clrlwi r0, r4, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r0, r3, lbl_8033F990@l
add r3, r0, r4
lbz r0, 8(r3)
cmplwi r0, 0
beq L_80244d44
lbz r0, 0xefa(r3)
ori r0, r0, 8
stb r0, 0xefa(r3)
L_80244d44:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
lwz r28, 0x10(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

/* fn_8024DA2C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void L_8024da2c(void);
extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_8024C664(void);
extern void fn_8024E758(void);
extern void fn_802622B0(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034D4B8;

asm void fn_8024DA2C(void)
{
    nofralloc
L_8024da2c:
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_25
mr r25, r3
bl fn_8026372C
lis r3, lbl_8034D4B8@ha
li r0, 8
addi r30, r3, lbl_8034D4B8@l
li r26, 0
mr r3, r30
mtctr r0
L_8024da60:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024da7c
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024da7c
b L_8024db88
L_8024da7c:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024daa0
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024daa0
b L_8024db88
L_8024daa0:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dac4
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024dac4
b L_8024db88
L_8024dac4:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dae8
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024dae8
b L_8024db88
L_8024dae8:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024db0c
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024db0c
b L_8024db88
L_8024db0c:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024db30
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024db30
b L_8024db88
L_8024db30:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024db54
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024db54
b L_8024db88
L_8024db54:
lbz r0, 0x74(r3)
addi r26, r26, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024db78
lwz r0, 4(r3)
cmplw r25, r0
bne L_8024db78
b L_8024db88
L_8024db78:
addi r3, r3, 0x68
addi r26, r26, 1
bdnz L_8024da60
li r26, -1
L_8024db88:
addis r0, r26, 1
cmplwi r0, 0xffff
beq L_8024e0e4
mr r3, r25
bl fn_8024E758
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
mulli r31, r26, 0x68
addi r29, r3, 0xe
lbzx r3, r29, r31
bl fn_802622B0
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r26, r3, r31
addis r0, r26, 1
cmplwi r0, 0xffff
beq L_8024e0d0
bl fn_8026372C
li r0, 8
mr r3, r30
li r27, 0
mtctr r0
L_8024dbe0:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024dbfc
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dbfc
b L_8024dd08
L_8024dbfc:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dc20
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dc20
b L_8024dd08
L_8024dc20:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dc44
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dc44
b L_8024dd08
L_8024dc44:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dc68
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dc68
b L_8024dd08
L_8024dc68:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dc8c
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dc8c
b L_8024dd08
L_8024dc8c:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dcb0
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dcb0
b L_8024dd08
L_8024dcb0:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dcd4
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dcd4
b L_8024dd08
L_8024dcd4:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dcf8
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dcf8
b L_8024dd08
L_8024dcf8:
addi r3, r3, 0x68
addi r27, r27, 1
bdnz L_8024dbe0
li r27, -1
L_8024dd08:
addis r0, r27, 1
cmplwi r0, 0xffff
beq L_8024e0cc
mr r3, r26
bl fn_8024E758
mulli r28, r27, 0x68
lbzx r3, r29, r28
bl fn_802622B0
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r26, r3, r28
addis r0, r26, 1
cmplwi r0, 0xffff
beq L_8024e0b8
bl fn_8026372C
li r0, 8
mr r3, r30
li r27, 0
mtctr r0
L_8024dd54:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024dd70
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dd70
b L_8024de7c
L_8024dd70:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dd94
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dd94
b L_8024de7c
L_8024dd94:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024ddb8
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024ddb8
b L_8024de7c
L_8024ddb8:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024dddc
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024dddc
b L_8024de7c
L_8024dddc:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024de00
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024de00
b L_8024de7c
L_8024de00:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024de24
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024de24
b L_8024de7c
L_8024de24:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024de48
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024de48
b L_8024de7c
L_8024de48:
lbz r0, 0x74(r3)
addi r27, r27, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024de6c
lwz r0, 4(r3)
cmplw r26, r0
bne L_8024de6c
b L_8024de7c
L_8024de6c:
addi r3, r3, 0x68
addi r27, r27, 1
bdnz L_8024dd54
li r27, -1
L_8024de7c:
addis r0, r27, 1
cmplwi r0, 0xffff
beq L_8024e0b4
mr r3, r26
bl fn_8024E758
mulli r27, r27, 0x68
lbzx r3, r29, r27
bl fn_802622B0
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r26, r3, r27
addis r0, r26, 1
cmplwi r0, 0xffff
beq L_8024e0a0
bl fn_8026372C
li r0, 8
li r25, 0
mtctr r0
L_8024dec4:
lbz r0, 0xc(r30)
cmplwi r0, 0
beq L_8024dee0
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024dee0
b L_8024dfec
L_8024dee0:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024df04
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024df04
b L_8024dfec
L_8024df04:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024df28
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024df28
b L_8024dfec
L_8024df28:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024df4c
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024df4c
b L_8024dfec
L_8024df4c:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024df70
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024df70
b L_8024dfec
L_8024df70:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024df94
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024df94
b L_8024dfec
L_8024df94:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024dfb8
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024dfb8
b L_8024dfec
L_8024dfb8:
lbz r0, 0x74(r30)
addi r25, r25, 1
addi r30, r30, 0x68
cmplwi r0, 0
beq L_8024dfdc
lwz r0, 4(r30)
cmplw r26, r0
bne L_8024dfdc
b L_8024dfec
L_8024dfdc:
addi r30, r30, 0x68
addi r25, r25, 1
bdnz L_8024dec4
li r25, -1
L_8024dfec:
addis r0, r25, 1
cmplwi r0, 0xffff
beq L_8024e09c
mr r3, r26
bl fn_8024E758
mulli r30, r25, 0x68
lbzx r3, r29, r30
bl fn_802622B0
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r25, r3, r30
addis r0, r25, 1
cmplwi r0, 0xffff
beq L_8024e088
bl fn_8026372C
mr r3, r25
bl fn_8024C664
mr r26, r3
addis r0, r26, 1
cmplwi r0, 0xffff
beq L_8024e084
mr r3, r25
bl fn_8024E758
mulli r25, r26, 0x68
lbzx r3, r29, r25
bl fn_802622B0
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r3, r3, r25
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024e070
bl fn_8024DA2C
L_8024e070:
lis r3, lbl_8034D4B8@ha
li r4, 0
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r25
stb r4, 0xc(r3)
L_8024e084:
bl fn_802636F4
L_8024e088:
lis r3, lbl_8034D4B8@ha
li r4, 0
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r30
stb r4, 0xc(r3)
L_8024e09c:
bl fn_802636F4
L_8024e0a0:
lis r3, lbl_8034D4B8@ha
li r4, 0
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r27
stb r4, 0xc(r3)
L_8024e0b4:
bl fn_802636F4
L_8024e0b8:
lis r3, lbl_8034D4B8@ha
li r4, 0
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r28
stb r4, 0xc(r3)
L_8024e0cc:
bl fn_802636F4
L_8024e0d0:
lis r3, lbl_8034D4B8@ha
li r4, 0
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r31
stb r4, 0xc(r3)
L_8024e0e4:
bl fn_802636F4
addi r11, r1, 0x30
bl _restgpr_25
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

/* fn_8024E758: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8024C664(void);
extern void fn_80256DD8(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);
extern u8 lbl_8034D4B8;

asm void fn_8024E758(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
stw r30, 0x18(r1)
stw r29, 0x14(r1)
mr r29, r3
bl fn_8026372C
lis r3, lbl_8034D4B8@ha
li r0, 8
addi r31, r3, lbl_8034D4B8@l
li r4, 0
mr r3, r31
mtctr r0
L_8024e790:
lbz r0, 0xc(r3)
cmplwi r0, 0
beq L_8024e7ac
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e7ac
b L_8024e8b8
L_8024e7ac:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e7d0
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e7d0
b L_8024e8b8
L_8024e7d0:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e7f4
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e7f4
b L_8024e8b8
L_8024e7f4:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e818
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e818
b L_8024e8b8
L_8024e818:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e83c
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e83c
b L_8024e8b8
L_8024e83c:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e860
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e860
b L_8024e8b8
L_8024e860:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e884
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e884
b L_8024e8b8
L_8024e884:
lbz r0, 0x74(r3)
addi r4, r4, 1
addi r3, r3, 0x68
cmplwi r0, 0
beq L_8024e8a8
lwz r0, 4(r3)
cmplw r29, r0
bne L_8024e8a8
b L_8024e8b8
L_8024e8a8:
addi r3, r3, 0x68
addi r4, r4, 1
bdnz L_8024e790
li r4, -1
L_8024e8b8:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_8024ee4c
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
mulli r29, r4, 0x68
addi r30, r3, 0xc
lbzx r0, r30, r29
cmplwi r0, 1
beq L_8024e8e8
cmplwi r0, 2
bne L_8024e904
L_8024e8e8:
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r29
lwz r3, 0x4c(r3)
bl fn_80256DD8
li r0, 3
stbx r0, r30, r29
L_8024e904:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r29, r3, r29
addis r0, r29, 1
cmplwi r0, 0xffff
beq L_8024ee4c
bl fn_8026372C
li r0, 8
mr r4, r31
li r3, 0
mtctr r0
L_8024e930:
lbz r0, 0xc(r4)
cmplwi r0, 0
beq L_8024e94c
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024e94c
b L_8024ea58
L_8024e94c:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e970
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024e970
b L_8024ea58
L_8024e970:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e994
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024e994
b L_8024ea58
L_8024e994:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e9b8
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024e9b8
b L_8024ea58
L_8024e9b8:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024e9dc
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024e9dc
b L_8024ea58
L_8024e9dc:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024ea00
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024ea00
b L_8024ea58
L_8024ea00:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024ea24
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024ea24
b L_8024ea58
L_8024ea24:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024ea48
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024ea48
b L_8024ea58
L_8024ea48:
addi r4, r4, 0x68
addi r3, r3, 1
bdnz L_8024e930
li r3, -1
L_8024ea58:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ee48
mulli r29, r3, 0x68
lbzx r0, r30, r29
cmplwi r0, 1
beq L_8024ea7c
cmplwi r0, 2
bne L_8024ea98
L_8024ea7c:
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r29
lwz r3, 0x4c(r3)
bl fn_80256DD8
li r0, 3
stbx r0, r30, r29
L_8024ea98:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r29, r3, r29
addis r0, r29, 1
cmplwi r0, 0xffff
beq L_8024ee48
bl fn_8026372C
li r0, 8
mr r4, r31
li r3, 0
mtctr r0
L_8024eac4:
lbz r0, 0xc(r4)
cmplwi r0, 0
beq L_8024eae0
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024eae0
b L_8024ebec
L_8024eae0:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024eb04
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024eb04
b L_8024ebec
L_8024eb04:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024eb28
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024eb28
b L_8024ebec
L_8024eb28:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024eb4c
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024eb4c
b L_8024ebec
L_8024eb4c:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024eb70
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024eb70
b L_8024ebec
L_8024eb70:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024eb94
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024eb94
b L_8024ebec
L_8024eb94:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024ebb8
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024ebb8
b L_8024ebec
L_8024ebb8:
lbz r0, 0x74(r4)
addi r3, r3, 1
addi r4, r4, 0x68
cmplwi r0, 0
beq L_8024ebdc
lwz r0, 4(r4)
cmplw r29, r0
bne L_8024ebdc
b L_8024ebec
L_8024ebdc:
addi r4, r4, 0x68
addi r3, r3, 1
bdnz L_8024eac4
li r3, -1
L_8024ebec:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ee44
mulli r29, r3, 0x68
lbzx r0, r30, r29
cmplwi r0, 1
beq L_8024ec10
cmplwi r0, 2
bne L_8024ec2c
L_8024ec10:
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r29
lwz r3, 0x4c(r3)
bl fn_80256DD8
li r0, 3
stbx r0, r30, r29
L_8024ec2c:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r29, r3, r29
addis r0, r29, 1
cmplwi r0, 0xffff
beq L_8024ee44
bl fn_8026372C
li r0, 8
li r3, 0
mtctr r0
L_8024ec54:
lbz r0, 0xc(r31)
cmplwi r0, 0
beq L_8024ec70
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ec70
b L_8024ed7c
L_8024ec70:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ec94
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ec94
b L_8024ed7c
L_8024ec94:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ecb8
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ecb8
b L_8024ed7c
L_8024ecb8:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ecdc
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ecdc
b L_8024ed7c
L_8024ecdc:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ed00
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ed00
b L_8024ed7c
L_8024ed00:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ed24
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ed24
b L_8024ed7c
L_8024ed24:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ed48
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ed48
b L_8024ed7c
L_8024ed48:
lbz r0, 0x74(r31)
addi r3, r3, 1
addi r31, r31, 0x68
cmplwi r0, 0
beq L_8024ed6c
lwz r0, 4(r31)
cmplw r29, r0
bne L_8024ed6c
b L_8024ed7c
L_8024ed6c:
addi r31, r31, 0x68
addi r3, r3, 1
bdnz L_8024ec54
li r3, -1
L_8024ed7c:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ee40
mulli r29, r3, 0x68
lbzx r0, r30, r29
cmplwi r0, 1
beq L_8024eda0
cmplwi r0, 2
bne L_8024edbc
L_8024eda0:
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r29
lwz r3, 0x4c(r3)
bl fn_80256DD8
li r0, 3
stbx r0, r30, r29
L_8024edbc:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r29, r3, r29
addis r0, r29, 1
cmplwi r0, 0xffff
beq L_8024ee40
bl fn_8026372C
mr r3, r29
bl fn_8024C664
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ee3c
mulli r29, r3, 0x68
lbzx r0, r30, r29
cmplwi r0, 1
beq L_8024ee04
cmplwi r0, 2
bne L_8024ee20
L_8024ee04:
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
add r3, r0, r29
lwz r3, 0x4c(r3)
bl fn_80256DD8
li r0, 3
stbx r0, r30, r29
L_8024ee20:
lis r3, lbl_8034D4B8@ha
addi r3, r3, lbl_8034D4B8@l
lwzx r3, r3, r29
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ee3c
bl fn_8024E758
L_8024ee3c:
bl fn_802636F4
L_8024ee40:
bl fn_802636F4
L_8024ee44:
bl fn_802636F4
L_8024ee48:
bl fn_802636F4
L_8024ee4c:
bl fn_802636F4
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

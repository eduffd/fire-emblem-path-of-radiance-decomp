/* fn_80256C14: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802554A4(void);
extern void fn_80255B20(void);
extern void fn_80256054(void);
extern void fn_802562A0(void);
extern void fn_802616F4(void);
extern void fn_802618E4(void);
extern u8 lbl_8035A510;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_80368A4E;
extern unsigned char lbl_80368A4F;
extern unsigned char lbl_80368A50;
extern unsigned char lbl_80368A51;

asm void fn_80256C14(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
lis r4, 1
li r6, 1
stw r0, 0x24(r1)
addi r5, r4, -1
li r4, 0xff
stw r31, 0x1c(r1)
stw r30, 0x18(r1)
stw r29, 0x14(r1)
mr r29, r3
bl fn_802562A0
mr r31, r3
cmpwi r31, -1
beq L_80256d14
lis r3, lbl_8035A510@ha
slwi r0, r31, 2
addi r3, r3, lbl_8035A510@l
add r5, r3, r0
lhz r0, 2(r5)
cmplwi r0, 1
bne L_80256cd4
lbz r0, 0(r5)
cmpwi r0, 0xff
beq L_80256c8c
slwi r0, r0, 2
lbz r4, 1(r5)
add r3, r3, r0
stb r4, 1(r3)
b L_80256c94
L_80256c8c:
lbz r0, 1(r5)
stb r0, lbl_80368A51
L_80256c94:
lbz r0, 1(r5)
cmpwi r0, 0xff
beq L_80256cb4
lis r3, lbl_8035A510@ha
lbz r4, 0(r5)
slwi r0, r0, 2
addi r3, r3, lbl_8035A510@l
stbx r4, r3, r0
L_80256cb4:
lbz r0, lbl_80368A50
cmpw r31, r0
bne L_80256cc8
lbz r0, 0(r5)
stb r0, lbl_80368A50
L_80256cc8:
li r0, 0
sth r0, 2(r5)
b L_80256d08
L_80256cd4:
mulli r0, r31, 0x458
lwz r3, lbl_803689A8
add r3, r3, r0
lbz r0, 0x11d(r3)
cmplwi r0, 0
beq L_80256cfc
lbz r3, lbl_80368A4F
addi r0, r3, -1
stb r0, lbl_80368A4F
b L_80256d08
L_80256cfc:
lbz r3, lbl_80368A4E
addi r0, r3, -1
stb r0, lbl_80368A4E
L_80256d08:
lbz r3, lbl_80368A4F
addi r0, r3, 1
stb r0, lbl_80368A4F
L_80256d14:
addis r0, r31, 1
cmplwi r0, 0xffff
beq L_80256db8
mulli r30, r31, 0x458
lwz r0, lbl_803689A8
li r5, 1
li r4, -1
add r3, r0, r30
stb r5, 0x11c(r3)
lwz r0, lbl_803689A8
add r3, r0, r30
stb r5, 0x11d(r3)
lwz r0, lbl_803689A8
add r3, r0, r30
stw r4, 0x100(r3)
lwz r0, lbl_803689A8
add r3, r0, r30
bl fn_80255B20
lwz r0, lbl_803689A8
oris r5, r31, 0xffff
ori r5, r5, 0xff00
mr r3, r31
add r4, r0, r30
stw r5, 0xf4(r4)
bl fn_802616F4
cmplwi r3, 0
beq L_80256d88
mr r3, r31
bl fn_802618E4
L_80256d88:
lwz r0, lbl_803689A8
li r4, 2
add r3, r0, r30
bl fn_802554A4
lwz r0, lbl_803689A8
li r5, 0
mr r4, r29
add r3, r0, r30
stw r5, 0x34(r3)
lwz r0, lbl_803689A8
add r3, r0, r30
bl fn_80256054
L_80256db8:
lwz r0, 0x24(r1)
mr r3, r31
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

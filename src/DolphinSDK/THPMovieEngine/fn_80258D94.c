/* fn_80258D94: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_8024F964(void);
extern void fn_8024FE1C(void);
extern void fn_80258AE8(void);
extern void fn_802622F4(void);
extern void fn_802624B8(void);
extern unsigned char lbl_80368978;
extern unsigned char lbl_80368A5C;

asm void fn_80258D94(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_25
lbz r0, lbl_80368978
mr r27, r3
mr r28, r4
mr r29, r6
cmplwi r0, 0
mr r30, r7
beq L_802590c4
lwz r7, lbl_80368A5C
lha r6, 8(r7)
cmpwi r6, 0x80
bge L_802590c4
mr r31, r27
clrlwi r4, r28, 0x10
b L_802590b4
L_80258de0:
lhz r0, 4(r31)
cmplw r0, r4
bne L_802590ac
mulli r0, r6, 0xc
mr r3, r5
add r4, r7, r0
stw r31, 0xc(r4)
lwz r4, lbl_80368A5C
lha r0, 8(r4)
mulli r0, r0, 0xc
add r4, r4, r0
stw r27, 0x14(r4)
lwz r4, lbl_80368A5C
lha r0, 8(r4)
mulli r0, r0, 0xc
add r4, r4, r0
stw r29, 0x10(r4)
lwz r0, 0xc(r31)
add r25, r27, r0
bl fn_802622F4
mr r4, r3
mr r3, r29
bl fn_8024F964
cmplwi r3, 0
beq L_80258eac
b L_80258ea0
L_80258e48:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_80258e88
clrlwi r26, r3, 0x12
b L_80258e70
L_80258e58:
mr r3, r26
mr r4, r29
li r5, 1
li r6, 0
bl fn_80258AE8
addi r26, r26, 1
L_80258e70:
lhz r0, 2(r25)
clrlwi r3, r26, 0x10
cmplw r3, r0
ble L_80258e58
addi r25, r25, 4
b L_80258ea0
L_80258e88:
lhz r3, 0(r25)
mr r4, r29
li r5, 1
li r6, 0
addi r25, r25, 2
bl fn_80258AE8
L_80258ea0:
lhz r3, 0(r25)
cmplwi r3, 0xffff
bne L_80258e48
L_80258eac:
lwz r0, 8(r31)
add r26, r27, r0
b L_80258f10
L_80258eb8:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_80258ef8
clrlwi r25, r3, 0x12
b L_80258ee0
L_80258ec8:
mr r3, r25
mr r4, r30
li r5, 0
li r6, 0
bl fn_80258AE8
addi r25, r25, 1
L_80258ee0:
lhz r0, 2(r26)
clrlwi r3, r25, 0x10
cmplw r3, r0
ble L_80258ec8
addi r26, r26, 4
b L_80258f10
L_80258ef8:
lhz r3, 0(r26)
mr r4, r30
li r5, 0
li r6, 0
addi r26, r26, 2
bl fn_80258AE8
L_80258f10:
lhz r3, 0(r26)
cmplwi r3, 0xffff
bne L_80258eb8
lwz r0, 0x10(r31)
add r26, r27, r0
b L_80258f80
L_80258f28:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_80258f68
clrlwi r25, r3, 0x12
b L_80258f50
L_80258f38:
mr r3, r25
mr r4, r30
li r5, 4
li r6, 0
bl fn_80258AE8
addi r25, r25, 1
L_80258f50:
lhz r0, 2(r26)
clrlwi r3, r25, 0x10
cmplw r3, r0
ble L_80258f38
addi r26, r26, 4
b L_80258f80
L_80258f68:
lhz r3, 0(r26)
mr r4, r30
li r5, 4
li r6, 0
addi r26, r26, 2
bl fn_80258AE8
L_80258f80:
lhz r3, 0(r26)
cmplwi r3, 0xffff
bne L_80258f28
lwz r0, 0x14(r31)
add r26, r27, r0
b L_80258ff0
L_80258f98:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_80258fd8
clrlwi r25, r3, 0x12
b L_80258fc0
L_80258fa8:
mr r3, r25
mr r4, r30
li r5, 2
li r6, 0
bl fn_80258AE8
addi r25, r25, 1
L_80258fc0:
lhz r0, 2(r26)
clrlwi r3, r25, 0x10
cmplw r3, r0
ble L_80258fa8
addi r26, r26, 4
b L_80258ff0
L_80258fd8:
lhz r3, 0(r26)
mr r4, r30
li r5, 2
li r6, 0
addi r26, r26, 2
bl fn_80258AE8
L_80258ff0:
lhz r3, 0(r26)
cmplwi r3, 0xffff
bne L_80258f98
lwz r0, 0x18(r31)
add r26, r27, r0
b L_80259060
L_80259008:
rlwinm. r0, r3, 0, 0x10, 0x10
beq L_80259048
clrlwi r25, r3, 0x12
b L_80259030
L_80259018:
mr r3, r25
mr r4, r30
li r5, 3
li r6, 0
bl fn_80258AE8
addi r25, r25, 1
L_80259030:
lhz r0, 2(r26)
clrlwi r3, r25, 0x10
cmplw r3, r0
ble L_80259018
addi r26, r26, 4
b L_80259060
L_80259048:
lhz r3, 0(r26)
mr r4, r30
li r5, 3
li r6, 0
addi r26, r26, 2
bl fn_80258AE8
L_80259060:
lhz r3, 0(r26)
cmplwi r3, 0xffff
bne L_80259008
lhz r0, 6(r31)
cmplwi r0, 1
bne L_80259090
lwz r0, 0x1c(r31)
mr r3, r28
add r4, r27, r0
lhz r5, 0(r4)
addi r4, r4, 4
bl fn_8024FE1C
L_80259090:
bl fn_802624B8
lwz r5, lbl_80368A5C
li r3, 1
lha r4, 8(r5)
addi r0, r4, 1
sth r0, 8(r5)
b L_802590c8
L_802590ac:
lwz r0, 0(r31)
add r31, r27, r0
L_802590b4:
lwz r3, 0(r31)
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_80258de0
L_802590c4:
li r3, 0
L_802590c8:
addi r11, r1, 0x30
bl _restgpr_25
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

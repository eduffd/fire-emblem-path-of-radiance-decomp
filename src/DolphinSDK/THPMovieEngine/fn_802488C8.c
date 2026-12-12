/* fn_802488C8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_15(void);
extern void _savegpr_15(void);
extern void fn_8024800C(void);
extern void fn_802482AC(void);
extern void fn_802508E0(void);
extern void fn_802555A0(void);
extern void fn_80255FB0(void);
extern void fn_8025FC64(void);
extern unsigned char lbl_803689A8;

asm void fn_802488C8(void)
{
    nofralloc
stwu r1, -0x80(r1)
mflr r0
stw r0, 0x84(r1)
addi r11, r1, 0x80
bl _savegpr_15
lha r0, 0x9e(r1)
mr r20, r3
lbz r25, 0x8b(r1)
mr r30, r5
add r0, r4, r0
lbz r26, 0x8f(r1)
clrlwi r21, r0, 0x18
lhz r27, 0x92(r1)
cmplwi r21, 0xff
lhz r28, 0x96(r1)
lbz r19, 0x9b(r1)
mr r31, r6
lbz r18, 0xa3(r1)
mr r22, r7
lwz r29, 0xa4(r1)
mr r23, r8
mr r17, r9
mr r24, r10
li r0, 0xff
bgt L_80248930
mr r0, r21
L_80248930:
rlwinm r4, r20, 0, 0x10, 0x11
clrlwi r21, r0, 0x18
cmpwi r4, 0x4000
beq L_80248a1c
bge L_80248950
cmpwi r4, 0
beq L_80248964
b L_80248d0c
L_80248950:
lis r3, 1
addi r0, r3, -0x8000
cmpw r4, r0
beq L_80248c74
b L_80248d0c
L_80248964:
mr r4, r24
mr r5, r25
li r3, 0x41
bl fn_8025FC64
clrlwi r0, r3, 0x10
cmplwi r0, 0x1f80
ble L_802489a8
clrlwi r3, r22, 0x19
mr r4, r24
mr r5, r25
addi r7, r1, 0x2c
li r6, 1
bl fn_8024800C
lwz r0, 0x2c(r1)
cntlzw r0, r0
srwi r0, r0, 5
b L_802489b0
L_802489a8:
li r3, -1
li r0, 1
L_802489b0:
cmplwi r0, 0
bne L_802489c0
li r3, -1
b L_80248d10
L_802489c0:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_802489d0
b L_80248d10
L_802489d0:
stw r25, 8(r1)
li r0, 1
mr r3, r20
mr r4, r21
stw r26, 0xc(r1)
mr r5, r30
mr r6, r31
mr r7, r22
stw r27, 0x10(r1)
mr r8, r23
mr r9, r17
mr r10, r24
stw r28, 0x14(r1)
stw r0, 0x18(r1)
stw r19, 0x1c(r1)
stw r18, 0x20(r1)
stw r29, 0x24(r1)
bl fn_802555A0
b L_80248d10
L_80248a1c:
mr r3, r20
bl fn_802508E0
cmplwi r3, 0
beq L_80248c20
rlwinm r4, r22, 3, 0x16, 0x1c
clrlwi r15, r22, 0x18
add r16, r3, r4
clrlwi r5, r22, 0x19
lhz r0, 0(r16)
cmplwi r0, 0xffff
beq L_80248c20
rlwinm r6, r0, 0, 0x10, 0x11
cmpwi r6, 0x4000
beq L_80248c20
lbz r7, 3(r16)
rlwinm. r7, r7, 0, 0x18, 0x18
bne L_80248a9c
rlwinm r8, r22, 3, 0x15, 0x1c
clrlwi r7, r17, 0x18
add r8, r3, r8
lbz r8, 3(r8)
addi r8, r8, -0x40
add. r8, r8, r7
bge L_80248a84
li r20, 0
b L_80248aa0
L_80248a84:
cmpwi r8, 0x7f
ble L_80248a94
li r20, 0x7f
b L_80248aa0
L_80248a94:
clrlwi r20, r8, 0x18
b L_80248aa0
L_80248a9c:
li r20, 0x80
L_80248aa0:
add r7, r3, r4
lbz r7, 2(r7)
extsb r7, r7
add r7, r5, r7
cmpwi r7, 0x7f
ble L_80248ac0
li r22, 0x7f
b L_80248ac8
L_80248ac0:
srawi r5, r7, 0x1f
andc r22, r7, r5
L_80248ac8:
add r3, r3, r4
lha r3, 4(r3)
add r3, r21, r3
extsh r4, r3
cmpwi r4, 0xff
ble L_80248ae8
li r3, 0xff
b L_80248af0
L_80248ae8:
srawi r3, r4, 0x1f
andc r3, r4, r3
L_80248af0:
cmpwi r6, 0
extsh r17, r3
bne L_80248bc8
mr r4, r24
mr r5, r25
clrlwi r21, r22, 0x18
li r3, 0x41
bl fn_8025FC64
clrlwi r0, r3, 0x10
cmplwi r0, 0x1f80
ble L_80248b44
clrlwi r3, r21, 0x19
mr r4, r24
mr r5, r25
addi r7, r1, 0x28
li r6, 1
bl fn_8024800C
lwz r0, 0x28(r1)
cntlzw r0, r0
srwi r0, r0, 5
b L_80248b4c
L_80248b44:
li r3, -1
li r0, 1
L_80248b4c:
cmplwi r0, 0
bne L_80248b5c
li r15, -1
b L_80248c24
L_80248b5c:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80248b70
mr r15, r3
b L_80248c24
L_80248b70:
stw r25, 8(r1)
rlwinm r0, r15, 0, 0x18, 0x18
or r0, r22, r0
li r3, 1
stw r26, 0xc(r1)
mr r5, r30
mr r6, r31
mr r8, r23
stw r27, 0x10(r1)
mr r9, r20
mr r10, r24
clrlwi r4, r17, 0x18
stw r28, 0x14(r1)
clrlwi r7, r0, 0x18
stw r3, 0x18(r1)
stw r19, 0x1c(r1)
stw r18, 0x20(r1)
stw r29, 0x24(r1)
lhz r3, 0(r16)
bl fn_802555A0
mr r15, r3
b L_80248c24
L_80248bc8:
stw r25, 8(r1)
rlwinm r3, r15, 0, 0x18, 0x18
or r7, r22, r3
li r11, 1
stw r26, 0xc(r1)
mr r3, r0
mr r4, r17
mr r5, r30
stw r27, 0x10(r1)
mr r6, r31
mr r8, r23
mr r9, r20
stw r28, 0x14(r1)
mr r10, r24
clrlwi r7, r7, 0x18
stw r11, 0x18(r1)
stw r19, 0x1c(r1)
stw r18, 0x20(r1)
stw r29, 0x24(r1)
bl fn_802482AC
mr r15, r3
b L_80248c24
L_80248c20:
li r15, -1
L_80248c24:
addis r0, r15, 1
cmplwi r0, 0xffff
beq L_80248c6c
mr r3, r15
bl fn_80255FB0
li r4, 0
b L_80248c60
L_80248c40:
clrlwi r0, r3, 0x18
lwz r3, lbl_803689A8
mulli r5, r0, 0x458
addi r0, r5, 0x11c
stbx r4, r3, r0
addi r0, r5, 0xec
lwz r3, lbl_803689A8
lwzx r3, r3, r0
L_80248c60:
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_80248c40
L_80248c6c:
mr r3, r15
b L_80248d10
L_80248c74:
stw r25, 8(r1)
li r0, 1
mr r3, r20
mr r4, r21
stw r26, 0xc(r1)
mr r5, r30
mr r6, r31
mr r7, r22
stw r27, 0x10(r1)
mr r8, r23
mr r9, r17
mr r10, r24
stw r28, 0x14(r1)
stw r0, 0x18(r1)
stw r19, 0x1c(r1)
stw r18, 0x20(r1)
stw r29, 0x24(r1)
bl fn_802482AC
mr r15, r3
addis r0, r15, 1
cmplwi r0, 0xffff
beq L_80248d04
bl fn_80255FB0
li r4, 0
b L_80248cf8
L_80248cd8:
clrlwi r0, r3, 0x18
lwz r3, lbl_803689A8
mulli r5, r0, 0x458
addi r0, r5, 0x11c
stbx r4, r3, r0
addi r0, r5, 0xec
lwz r3, lbl_803689A8
lwzx r3, r3, r0
L_80248cf8:
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_80248cd8
L_80248d04:
mr r3, r15
b L_80248d10
L_80248d0c:
li r3, -1
L_80248d10:
addi r11, r1, 0x80
bl _restgpr_15
lwz r0, 0x84(r1)
mtlr r0
addi r1, r1, 0x80
blr
}

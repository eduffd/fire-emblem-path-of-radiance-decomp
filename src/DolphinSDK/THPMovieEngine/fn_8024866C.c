/* fn_8024866C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_15(void);
extern void _savegpr_15(void);
extern void fn_8024800C(void);
extern void fn_802482AC(void);
extern void fn_802508E0(void);
extern void fn_802555A0(void);
extern void fn_8025FC64(void);

asm void fn_8024866C(void)
{
    nofralloc
stwu r1, -0x80(r1)
mflr r0
stw r0, 0x84(r1)
addi r11, r1, 0x80
bl _savegpr_15
lbz r29, 0x8b(r1)
mr r23, r4
lbz r30, 0x8f(r1)
mr r24, r5
lhz r18, 0x92(r1)
mr r25, r6
lhz r17, 0x96(r1)
mr r22, r7
lwz r31, 0x98(r1)
mr r26, r8
lbz r16, 0x9f(r1)
mr r27, r9
lbz r15, 0xa3(r1)
mr r28, r10
lwz r19, 0xa4(r1)
bl fn_802508E0
cmplwi r3, 0
beq L_802488ac
rlwinm r4, r22, 3, 0x16, 0x1c
clrlwi r21, r22, 0x18
add r20, r3, r4
clrlwi r5, r22, 0x19
lhz r0, 0(r20)
cmplwi r0, 0xffff
beq L_802488ac
rlwinm r6, r0, 0, 0x10, 0x11
cmpwi r6, 0x4000
beq L_802488ac
lbz r7, 3(r20)
rlwinm. r7, r7, 0, 0x18, 0x18
bne L_80248738
rlwinm r8, r22, 3, 0x15, 0x1c
clrlwi r7, r27, 0x18
add r8, r3, r8
lbz r8, 3(r8)
addi r8, r8, -0x40
add. r8, r8, r7
bge L_80248720
li r27, 0
b L_8024873c
L_80248720:
cmpwi r8, 0x7f
ble L_80248730
li r27, 0x7f
b L_8024873c
L_80248730:
clrlwi r27, r8, 0x18
b L_8024873c
L_80248738:
li r27, 0x80
L_8024873c:
add r7, r3, r4
lbz r7, 2(r7)
extsb r7, r7
add r7, r5, r7
cmpwi r7, 0x7f
ble L_8024875c
li r22, 0x7f
b L_80248764
L_8024875c:
srawi r5, r7, 0x1f
andc r22, r7, r5
L_80248764:
add r3, r3, r4
lha r3, 4(r3)
add r23, r23, r3
extsh r4, r23
cmpwi r4, 0xff
ble L_80248784
li r3, 0xff
b L_8024878c
L_80248784:
srawi r3, r4, 0x1f
andc r3, r4, r3
L_8024878c:
cmpwi r6, 0
extsh r23, r3
bne L_80248858
mr r4, r28
mr r5, r29
li r3, 0x41
bl fn_8025FC64
clrlwi r0, r3, 0x10
cmplwi r0, 0x1f80
ble L_802487dc
clrlwi r3, r22, 0x19
mr r4, r28
mr r5, r29
mr r6, r31
addi r7, r1, 0x28
bl fn_8024800C
lwz r0, 0x28(r1)
cntlzw r0, r0
srwi r0, r0, 5
b L_802487e4
L_802487dc:
li r3, -1
li r0, 1
L_802487e4:
cmplwi r0, 0
bne L_802487f4
li r3, -1
b L_802488b0
L_802487f4:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80248804
b L_802488b0
L_80248804:
stw r29, 8(r1)
rlwinm r0, r21, 0, 0x18, 0x18
or r0, r22, r0
clrlwi r3, r31, 0x18
stw r30, 0xc(r1)
mr r5, r24
mr r6, r25
mr r8, r26
stw r18, 0x10(r1)
mr r9, r27
mr r10, r28
clrlwi r4, r23, 0x18
stw r17, 0x14(r1)
clrlwi r7, r0, 0x18
stw r3, 0x18(r1)
stw r16, 0x1c(r1)
stw r15, 0x20(r1)
stw r19, 0x24(r1)
lhz r3, 0(r20)
bl fn_802555A0
b L_802488b0
L_80248858:
stw r29, 8(r1)
rlwinm r3, r21, 0, 0x18, 0x18
or r7, r22, r3
clrlwi r11, r31, 0x18
stw r30, 0xc(r1)
mr r3, r0
mr r4, r23
mr r5, r24
stw r18, 0x10(r1)
mr r6, r25
mr r8, r26
mr r9, r27
stw r17, 0x14(r1)
mr r10, r28
clrlwi r7, r7, 0x18
stw r11, 0x18(r1)
stw r16, 0x1c(r1)
stw r15, 0x20(r1)
stw r19, 0x24(r1)
bl fn_802482AC
b L_802488b0
L_802488ac:
li r3, -1
L_802488b0:
addi r11, r1, 0x80
bl _restgpr_15
lwz r0, 0x84(r1)
mtlr r0
addi r1, r1, 0x80
blr
}

/* fn_802482AC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void L_802482ac(void);
extern void _restgpr_14(void);
extern void _savegpr_14(void);
extern void fn_8024800C(void);
extern void fn_8024866C(void);
extern void fn_8025094C(void);
extern void fn_802555A0(void);
extern void fn_80255E88(void);
extern void fn_8025FC64(void);
extern unsigned char lbl_803689A8;

asm void fn_802482AC(void)
{
    nofralloc
L_802482ac:
stwu r1, -0x80(r1)
mflr r0
stw r0, 0x84(r1)
addi r11, r1, 0x80
bl _savegpr_14
lbz r19, 0x8b(r1)
mr r15, r4
lbz r20, 0x8f(r1)
mr r16, r5
lhz r21, 0x92(r1)
mr r17, r6
lhz r22, 0x96(r1)
mr r29, r7
stb r8, 0x28(r1)
mr r30, r9
lbz r23, 0x9f(r1)
mr r18, r10
lbz r24, 0xa3(r1)
addi r4, r1, 0x2a
lwz r25, 0xa4(r1)
li r14, -1
bl fn_8025094C
or. r26, r3, r3
beq L_80248650
clrlwi r0, r30, 0x18
clrlwi r31, r29, 0x19
stw r0, 0x34(r1)
rlwinm r29, r29, 0, 0x18, 0x18
lbz r0, 0x28(r1)
stw r0, 0x30(r1)
b L_80248644
L_80248328:
lhz r3, 0(r26)
cmplwi r3, 0xffff
beq L_80248634
lbz r0, 2(r26)
cmplw r0, r31
bgt L_80248634
lbz r0, 3(r26)
cmplw r0, r31
blt L_80248634
lbz r0, 4(r26)
extsb r0, r0
add r4, r31, r0
cmpwi r4, 0x7f
ble L_80248368
li r30, 0x7f
b L_80248370
L_80248368:
srawi r0, r4, 0x1f
andc r30, r4, r0
L_80248370:
rlwinm. r0, r3, 0, 0x10, 0x11
bne L_802483dc
mr r4, r18
mr r5, r19
li r3, 0x41
bl fn_8025FC64
clrlwi r0, r3, 0x10
cmplwi r0, 0x1f80
ble L_802483c0
clrlwi r3, r30, 0x19
mr r4, r18
mr r5, r19
addi r7, r1, 0x2c
li r6, 0
bl fn_8024800C
lwz r0, 0x2c(r1)
mr r28, r3
cntlzw r0, r0
srwi r0, r0, 5
b L_802483c8
L_802483c0:
li r28, -1
li r0, 1
L_802483c8:
cmplwi r0, 0
beq L_80248634
addis r0, r28, 1
cmplwi r0, 0xffff
bne L_8024858c
L_802483dc:
lbz r3, 8(r26)
rlwinm. r0, r3, 0, 0x18, 0x18
bne L_80248414
lwz r0, 0x34(r1)
addi r3, r3, -0x40
add. r3, r3, r0
bge L_80248400
li r0, 0
b L_80248418
L_80248400:
cmpwi r3, 0x7f
li r0, 0x7f
bgt L_80248418
mr r0, r3
b L_80248418
L_80248414:
li r0, 0x80
L_80248418:
lis r3, -0x7efe
lha r4, 6(r26)
addi r6, r3, 0x409
lbz r5, 5(r26)
lwz r3, 0x30(r1)
add r15, r15, r4
extsh r4, r15
mullw r3, r3, r5
cmpwi r4, 0xff
mulhw r5, r6, r3
add r3, r5, r3
srawi r3, r3, 6
srwi r5, r3, 0x1f
add r3, r3, r5
clrlwi r8, r3, 0x18
ble L_80248460
li r4, 0xff
b L_80248468
L_80248460:
srawi r3, r4, 0x1f
andc r4, r4, r3
L_80248468:
lhz r3, 0(r26)
extsh r15, r4
rlwinm r5, r3, 0, 0x10, 0x11
cmpwi r5, 0x4000
beq L_802484ec
bge L_8024848c
cmpwi r5, 0
beq L_802484a0
b L_80248580
L_8024848c:
lis r4, 1
addi r4, r4, -0x8000
cmpw r5, r4
beq L_80248538
b L_80248580
L_802484a0:
stw r19, 8(r1)
or r7, r30, r29
li r11, 0
mr r5, r16
stw r20, 0xc(r1)
mr r6, r17
mr r10, r18
clrlwi r4, r15, 0x18
stw r21, 0x10(r1)
clrlwi r7, r7, 0x18
clrlwi r9, r0, 0x18
stw r22, 0x14(r1)
stw r11, 0x18(r1)
stw r23, 0x1c(r1)
stw r24, 0x20(r1)
stw r25, 0x24(r1)
bl fn_802555A0
mr r28, r3
b L_80248580
L_802484ec:
stw r19, 8(r1)
or r7, r30, r29
li r11, 0
mr r4, r15
stw r20, 0xc(r1)
mr r5, r16
mr r6, r17
mr r10, r18
stw r21, 0x10(r1)
clrlwi r7, r7, 0x18
clrlwi r9, r0, 0x18
stw r22, 0x14(r1)
stw r11, 0x18(r1)
stw r23, 0x1c(r1)
stw r24, 0x20(r1)
stw r25, 0x24(r1)
bl fn_8024866C
mr r28, r3
b L_80248580
L_80248538:
stw r19, 8(r1)
or r7, r30, r29
li r11, 0
mr r4, r15
stw r20, 0xc(r1)
mr r5, r16
mr r6, r17
mr r10, r18
stw r21, 0x10(r1)
clrlwi r7, r7, 0x18
clrlwi r9, r0, 0x18
stw r22, 0x14(r1)
stw r11, 0x18(r1)
stw r23, 0x1c(r1)
stw r24, 0x20(r1)
stw r25, 0x24(r1)
bl fn_802482AC
mr r28, r3
L_80248580:
addis r0, r28, 1
cmplwi r0, 0xffff
beq L_80248634
L_8024858c:
addis r0, r14, 1
cmplwi r0, 0xffff
bne L_802485c8
lwz r0, 0x98(r1)
cmplwi r0, 0
beq L_802485c0
clrlwi r0, r28, 0x18
lwz r3, lbl_803689A8
mulli r0, r0, 0x458
add r3, r3, r0
bl fn_80255E88
mr r14, r3
b L_802485f0
L_802485c0:
mr r14, r28
b L_802485f0
L_802485c8:
clrlwi r3, r27, 0x18
clrlwi r0, r28, 0x18
mulli r3, r3, 0x458
lwz r4, lbl_803689A8
addi r3, r3, 0xec
stwx r28, r4, r3
mulli r3, r0, 0x458
lwz r4, lbl_803689A8
addi r0, r3, 0xf0
stwx r27, r4, r0
L_802485f0:
mr r27, r28
li r4, 1
b L_8024860c
L_802485fc:
stb r4, 0x11c(r5)
addi r0, r6, 0xec
lwz r3, lbl_803689A8
lwzx r27, r3, r0
L_8024860c:
clrlwi r0, r27, 0x18
lwz r3, lbl_803689A8
mulli r6, r0, 0x458
add r5, r3, r6
lwz r3, 0xec(r5)
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_802485fc
li r0, 1
stb r0, 0x11c(r5)
L_80248634:
lhz r3, 0x2a(r1)
addi r26, r26, 0xc
addi r0, r3, -1
sth r0, 0x2a(r1)
L_80248644:
lhz r0, 0x2a(r1)
cmplwi r0, 0
bne L_80248328
L_80248650:
mr r3, r14
addi r11, r1, 0x80
bl _restgpr_14
lwz r0, 0x84(r1)
mtlr r0
addi r1, r1, 0x80
blr
}

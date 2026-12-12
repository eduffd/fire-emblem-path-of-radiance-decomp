/* fn_8024800C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_18(void);
extern void _savegpr_18(void);
extern void fn_80255B20(void);
extern void fn_80255E9C(void);
extern void fn_80257614(void);
extern void fn_80260174(void);
extern void fn_802616F4(void);
extern unsigned char lbl_8034C110;
extern unsigned char lbl_803689A8;

asm void fn_8024800C(void)
{
    nofralloc
stwu r1, -0x40(r1)
mflr r0
stw r0, 0x44(r1)
addi r11, r1, 0x40
bl _savegpr_18
mr r18, r3
lis r3, lbl_8034C110@ha
lwz r25, lbl_803689A8
mr r19, r4
mr r20, r5
mr r21, r6
mr r22, r7
clrlwi r29, r18, 0x18
addi r31, r3, lbl_8034C110@l
li r23, 0
li r27, -1
li r28, 0
li r30, 0
b L_8024824c
L_80248058:
lbz r0, 0x11c(r25)
cmplwi r0, 0
bne L_80248240
lwz r3, 0xf4(r25)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80248240
lbz r3, 0x121(r25)
clrlwi r0, r19, 0x18
cmplw r3, r0
bne L_80248240
lbz r3, 0x122(r25)
clrlwi r0, r20, 0x18
cmplw r3, r0
bne L_80248240
lwz r0, 0x114(r25)
li r6, 0
lwz r3, 0x118(r25)
li r5, 2
and r4, r0, r6
and r5, r3, r5
xor r5, r5, r6
xor r4, r4, r6
or. r4, r5, r4
beq L_802480c0
li r23, 1
L_802480c0:
li r4, 0x10
li r6, 0
and r5, r3, r4
and r4, r0, r6
xor r5, r5, r6
xor r4, r4, r6
or. r4, r5, r4
beq L_80248240
li r5, 8
li r4, 0x100
and r3, r3, r5
and r0, r0, r4
xor r3, r3, r5
xor r0, r0, r6
or. r0, r3, r0
beq L_80248240
mr r3, r28
bl fn_802616F4
cmplwi r3, 0
beq L_80248240
addis r0, r27, 1
cmplwi r0, 0xffff
bne L_80248158
lis r4, 2
lwz r0, 0x114(r25)
li r5, 0
lwz r3, 0x118(r25)
addi r4, r4, 2
and r3, r4, r3
and r0, r5, r0
xor r3, r4, r3
xor r0, r5, r0
or. r0, r3, r0
bne L_80248158
li r0, 1
li r3, -1
stw r0, 0(r22)
b L_80248294
L_80248158:
lbz r0, 0x130(r25)
lis r3, 0x51ec
addi r4, r3, -0x7ae1
lhz r5, 0x12e(r25)
extsb r0, r0
li r3, 0
slwi r0, r0, 0x10
slwi r6, r5, 0x10
mulhw r4, r4, r0
mr r24, r25
lis r0, 2
srawi r4, r4, 5
srwi r5, r4, 0x1f
add r4, r4, r5
add r4, r6, r4
stw r4, 0x13c(r25)
lhz r4, 0x12e(r25)
stb r4, 0x132(r25)
lhz r4, 0x12e(r25)
lbz r5, 0x131(r25)
clrlwi r4, r4, 0x18
subf r4, r5, r4
add r4, r29, r4
sth r4, 0x12e(r25)
stb r18, 0x131(r25)
stb r3, 0x130(r25)
stw r3, 0x140(r25)
lwz r4, 0x118(r25)
or r0, r4, r0
stw r0, 0x118(r25)
lwz r0, lbl_803689A8
add r3, r0, r30
bl fn_80255B20
addis r0, r27, 1
cmplwi r0, 0xffff
bne L_80248210
li r0, -1
mr r4, r21
stw r0, 0xec(r25)
stw r0, 0xf0(r25)
lwz r0, lbl_803689A8
add r3, r0, r30
bl fn_80255E9C
lwz r26, 0xf4(r25)
mr r27, r3
b L_80248240
L_80248210:
clrlwi r0, r26, 0x18
lwz r6, 0xf4(r25)
mulli r3, r0, 0x458
lwz r5, lbl_803689A8
li r4, 0
addi r0, r3, 0xec
stwx r6, r5, r0
stw r26, 0xf0(r25)
lwz r0, lbl_803689A8
lwz r26, 0xf4(r25)
add r3, r0, r30
bl fn_80255E9C
L_80248240:
addi r30, r30, 0x458
addi r28, r28, 1
addi r25, r25, 0x458
L_8024824c:
lbz r0, 0x210(r31)
cmplw r28, r0
blt L_80248058
addis r0, r27, 1
cmplwi r0, 0xffff
beq L_8024828c
mr r3, r24
bl fn_80257614
lhz r0, 0x12e(r24)
lbz r3, 0x121(r24)
lbz r4, 0x122(r24)
clrlwi r5, r0, 0x18
bl fn_80260174
li r0, 0
stw r0, 0(r22)
b L_80248290
L_8024828c:
stw r23, 0(r22)
L_80248290:
mr r3, r27
L_80248294:
addi r11, r1, 0x40
bl _restgpr_18
lwz r0, 0x44(r1)
mtlr r0
addi r1, r1, 0x40
blr
}

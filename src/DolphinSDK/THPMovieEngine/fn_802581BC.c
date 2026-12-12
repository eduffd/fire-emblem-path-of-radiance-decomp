/* fn_802581BC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_26(void);
extern void _savegpr_26(void);
extern void fn_8024B5B0(void);
extern void fn_80256000(void);
extern void fn_80261AE0(void);
extern void fn_80261B14(void);
extern void fn_80261B28(void);
extern void fn_80261B3C(void);
extern void fn_802631AC(void);
extern u8 lbl_8035A6D0;

asm void fn_802581BC(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_26
mr r29, r3
lis r3, lbl_8035A6D0@ha
clrlwi r7, r29, 0x18
li r9, 0
mr r27, r7
addi r6, r3, lbl_8035A6D0@l
li r5, 0
li r4, 0xff
b L_80258234
L_802581f4:
clrlwi r0, r9, 0x18
mulli r0, r0, 0x2c
add r3, r6, r0
addi r8, r3, 8
lbz r0, 8(r3)
cmplwi r0, 0
beq L_80258230
addi r3, r3, 0xb
lbz r0, 0(r3)
cmplw r0, r7
bne L_80258230
stb r5, 0(r8)
lbz r0, 0(r3)
add r3, r6, r0
stb r4, 0xb08(r3)
L_80258230:
addi r9, r9, 1
L_80258234:
lbz r8, 0(r6)
clrlwi r0, r9, 0x18
cmplw r0, r8
blt L_802581f4
lis r3, lbl_8035A6D0@ha
li r31, 0
addi r4, r3, lbl_8035A6D0@l
b L_80258290
L_80258254:
clrlwi r0, r31, 0x18
mulli r5, r0, 0x2c
add r3, r4, r5
lbz r0, 8(r3)
cmplwi r0, 0
bne L_8025828c
lis r3, lbl_8035A6D0@ha
li r4, 1
addi r3, r3, lbl_8035A6D0@l
li r0, 0
add r3, r3, r5
stb r4, 8(r3)
stw r0, 0xc(r3)
b L_802582a0
L_8025828c:
addi r31, r31, 1
L_80258290:
clrlwi r0, r31, 0x18
cmplw r0, r8
blt L_80258254
li r31, 0xff
L_802582a0:
lis r3, lbl_8035A6D0@ha
clrlwi r0, r31, 0x18
addi r3, r3, lbl_8035A6D0@l
clrlwi r30, r27, 0x18
addi r28, r3, 0xb08
cmplwi r0, 0xff
stbx r31, r28, r30
beq L_8025845c
lbzx r3, r28, r30
li r4, 0
bl fn_802631AC
lis r4, lbl_8035A6D0@ha
mr r0, r3
addi r5, r4, lbl_8035A6D0@l
mr r3, r30
lwz r5, 4(r5)
mr r4, r0
bl fn_80261AE0
mr r3, r30
bl fn_80261B28
clrlwi r0, r31, 0x18
lis r4, lbl_8035A6D0@ha
mulli r31, r0, 0x2c
addi r6, r4, lbl_8035A6D0@l
add r4, r6, r31
sth r3, 0x18(r4)
lbz r7, 0(r6)
L_8025830c:
lhz r5, 0xb48(r6)
li r3, 0
addi r0, r5, 1
sth r0, 0xb48(r6)
b L_80258348
L_80258320:
clrlwi r0, r3, 0x18
mulli r0, r0, 0x2c
add r4, r6, r0
lbz r0, 8(r4)
cmplwi r0, 0
beq L_80258344
lhz r0, 0x1a(r4)
cmplw r0, r5
beq L_80258354
L_80258344:
addi r3, r3, 1
L_80258348:
clrlwi r0, r3, 0x18
cmplw r0, r7
blt L_80258320
L_80258354:
clrlwi r0, r3, 0x18
cmplw r0, r7
bne L_8025830c
lis r4, lbl_8035A6D0@ha
mr r3, r29
addi r0, r4, lbl_8035A6D0@l
add r29, r0, r31
sthu r5, 0x1a(r29)
bl fn_80256000
lis r4, lbl_8035A6D0@ha
addis r0, r3, 1
addi r4, r4, lbl_8035A6D0@l
add r5, r4, r31
cmplwi r0, 0xffff
stwu r3, 0x1c(r5)
beq L_802583b0
lwz r3, 0(r5)
bl fn_8024B5B0
lis r4, lbl_8035A6D0@ha
addi r0, r4, lbl_8035A6D0@l
add r4, r0, r31
stw r3, 0x20(r4)
b L_802583bc
L_802583b0:
add r3, r4, r31
li r0, -1
stw r0, 0x20(r3)
L_802583bc:
mr r3, r30
bl fn_80261B3C
lis r4, lbl_8035A6D0@ha
addi r0, r4, lbl_8035A6D0@l
add r4, r0, r31
stw r3, 0x24(r4)
mr r3, r30
bl fn_80261B14
lis r4, lbl_8035A6D0@ha
addi r5, r4, lbl_8035A6D0@l
add r4, r5, r31
stb r3, 0xa(r4)
addi r26, r4, 0xb
stb r27, 0xb(r4)
lwz r12, 0xb4c(r5)
cmplwi r12, 0
beq L_80258428
addi r4, r4, 0x18
li r3, 0
mtctr r12
bctrl
cmplwi r3, 0
bne L_80258428
lhz r0, 0(r29)
mr r3, r27
rlwimi r3, r0, 8, 8, 0x17
b L_80258470
L_80258428:
mr r3, r30
li r4, 0
li r5, 0
bl fn_80261AE0
lis r3, lbl_8035A6D0@ha
li r5, 0
addi r0, r3, lbl_8035A6D0@l
li r3, 0xff
add r4, r0, r31
stb r5, 8(r4)
lbz r0, 0(r26)
stbx r3, r28, r0
b L_8025846c
L_8025845c:
mr r3, r30
li r4, 0
li r5, 0
bl fn_80261AE0
L_8025846c:
li r3, -1
L_80258470:
addi r11, r1, 0x20
bl _restgpr_26
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

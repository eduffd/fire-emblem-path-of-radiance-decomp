/* fn_8024534C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_8024A780(void);
extern u8 lbl_8033F990;
extern unsigned char lbl_80368970;
extern unsigned char lbl_80368974;

asm void fn_8024534C(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_27
lwz r8, lbl_80368974
mr r30, r3
mr r31, r4
mr r7, r5
clrlwi r3, r5, 1
b L_80245394
L_80245378:
lwz r0, 0xc(r8)
cmplw r0, r3
bne L_80245390
lbz r3, 9(r8)
rlwimi r3, r5, 0, 0, 0
b L_802453cc
L_80245390:
lwz r8, 0(r8)
L_80245394:
cmplwi r8, 0
bne L_80245378
lwz r4, lbl_80368970
b L_802453c0
L_802453a4:
lwz r0, 0xc(r4)
cmplw r0, r3
bne L_802453bc
lbz r3, 9(r4)
rlwimi r3, r5, 0, 0, 0
b L_802453cc
L_802453bc:
lwz r4, 0(r4)
L_802453c0:
cmplwi r4, 0
bne L_802453a4
li r3, -1
L_802453cc:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80245500
rlwinm. r0, r3, 0, 0, 0
bne L_8024544c
mulli r29, r3, 0x1888
lis r4, lbl_8033F990@ha
mr r3, r30
addi r0, r4, lbl_8033F990@l
add r5, r0, r29
mr r4, r31
lbz r5, 0xed0(r5)
bl fn_8024A780
lis r3, lbl_8033F990@ha
li r27, 0
addi r0, r3, lbl_8033F990@l
add r28, r0, r29
addi r29, r28, 0xed0
L_80245414:
lbz r5, 0x324(r28)
lbz r0, 0(r29)
cmplw r5, r0
beq L_80245438
mr r3, r30
mr r4, r31
li r6, 0
li r7, -1
bl fn_8024A780
L_80245438:
addi r27, r27, 1
addi r28, r28, 1
cmplwi r27, 0x40
blt L_80245414
b L_80245500
L_8024544c:
clrlwi r0, r6, 0x1c
cmpwi r0, 2
beq L_802454b4
bge L_8024546c
cmpwi r0, 0
beq L_80245478
bge L_80245494
b L_80245500
L_8024546c:
cmpwi r0, 4
bge L_80245500
b L_802454dc
L_80245478:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r0, r0, 0x1888
addi r3, r3, lbl_8033F990@l
add r3, r3, r0
stb r30, 0xeec(r3)
b L_80245500
L_80245494:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r0, r0, 0x1888
li r4, 0
addi r3, r3, lbl_8033F990@l
add r3, r3, r0
stw r4, 0xefc(r3)
b L_80245500
L_802454b4:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r0, r3, lbl_8033F990@l
add r3, r0, r4
lbz r0, 0xefa(r3)
ori r0, r0, 8
stb r0, 0xefa(r3)
stb r30, 0xeec(r3)
b L_80245500
L_802454dc:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r0, r3, lbl_8033F990@l
add r3, r0, r4
lbz r0, 0xefa(r3)
ori r0, r0, 0x80
stb r0, 0xefa(r3)
stb r30, 0xeec(r3)
L_80245500:
addi r11, r1, 0x20
bl _restgpr_27
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

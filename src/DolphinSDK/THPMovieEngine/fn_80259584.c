/* fn_80259584: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_80243FB8(void);
extern void fn_802636F4(void);
extern void fn_8026372C(void);

asm void fn_80259584(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_25
mr r28, r3
lwz r8, -0x6340(r13)
mr r29, r5
mr r30, r6
mr r31, r7
clrlwi r0, r3, 0x10
b L_80259680
L_802595b4:
lha r3, 8(r8)
mr r6, r8
li r5, 0
mtctr r3
cmpwi r3, 0
ble L_8025967c
L_802595cc:
lwz r3, 0xc(r6)
lhz r3, 4(r3)
cmplw r3, r0
bne L_80259670
mulli r0, r5, 0xc
add r3, r8, r0
lwz r6, 0xc(r3)
lhz r0, 6(r6)
cmplwi r0, 0
bne L_80259668
lwz r7, 0x14(r3)
clrlwi r0, r4, 0x10
lwz r5, 0x1c(r6)
lwz r4, 0x20(r6)
lwz r3, 0x24(r6)
add r25, r7, r5
add r26, r7, r4
add r27, r7, r3
b L_80259654
L_80259618:
cmplw r3, r0
bne L_80259650
bl fn_8026372C
mr r3, r25
mr r4, r26
mr r5, r27
mr r6, r29
mr r7, r30
mr r8, r31
mr r9, r28
bl fn_80243FB8
mr r28, r3
bl fn_802636F4
b L_8025968c
L_80259650:
addi r27, r27, 0x54
L_80259654:
lhz r3, 0(r27)
cmplwi r3, 0xffff
bne L_80259618
li r28, -1
b L_8025968c
L_80259668:
li r28, -1
b L_8025968c
L_80259670:
addi r6, r6, 0xc
addi r5, r5, 1
bdnz L_802595cc
L_8025967c:
lwz r8, 0(r8)
L_80259680:
cmplwi r8, 0
bne L_802595b4
li r28, -1
L_8025968c:
mr r3, r28
addi r11, r1, 0x30
bl _restgpr_25
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

/* fn_802522C4: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80250B58(void);
extern void fn_802575A0(void);
extern void fn_80260174(void);
extern void fn_802611F8(void);

asm void fn_802522C4(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_27
lwz r5, 4(r4)
mr r29, r4
mr r28, r3
rlwinm. r0, r5, 0x18, 0x18, 0x1f
bne L_80252314
lwz r3, 0(r29)
srwi r0, r3, 0x18
rlwinm r31, r3, 0x18, 0x18, 0x1f
cmplw r31, r0
mr r30, r0
ble L_80252370
mr r3, r31
mr r31, r0
mr r30, r3
b L_80252370
L_80252314:
lwz r0, 0(r29)
lhz r4, 0x12e(r28)
rlwinm r3, r0, 0x18, 0x18, 0x1f
srwi r0, r0, 0x18
subf. r3, r3, r4
add r4, r4, r0
bge L_80252338
li r0, 0
b L_80252348
L_80252338:
cmpwi r3, 0x7f
li r0, 0x7f
bgt L_80252348
mr r0, r3
L_80252348:
cmpwi r4, 0
clrlwi r31, r0, 0x18
bge L_8025235c
li r0, 0
b L_8025236c
L_8025235c:
cmpwi r4, 0x7f
li r0, 0x7f
bgt L_8025236c
mr r0, r4
L_8025236c:
clrlwi r30, r0, 0x18
L_80252370:
clrlwi. r0, r5, 0x18
beq L_802523ac
bl fn_802611F8
lis r4, 0x28c
clrlwi r5, r3, 0x10
addi r0, r4, 0x1979
mulhw r0, r0, r5
srawi r0, r0, 1
srwi r3, r0, 0x1f
add r0, r0, r3
mulli r0, r0, 0xc9
subf r3, r0, r5
addi r0, r3, -0x64
clrlwi r27, r0, 0x18
b L_802523b4
L_802523ac:
lwz r0, 0(r29)
rlwinm r27, r0, 0x10, 0x18, 0x1f
L_802523b4:
clrlwi r31, r31, 0x18
bl fn_802611F8
clrlwi r0, r30, 0x18
clrlwi r7, r3, 0x10
subf r4, r31, r0
rlwinm r3, r27, 0x10, 8, 0xf
addi r6, r4, 1
li r0, 0
divw r5, r7, r6
ori r4, r3, 0x19
mr r3, r28
mullw r5, r5, r6
subf r5, r5, r7
add r5, r31, r5
slwi r5, r5, 8
or r4, r4, r5
stw r4, 0(r29)
stw r0, 4(r29)
lwz r0, 0(r29)
rlwinm r0, r0, 0x18, 0x19, 0x1f
sth r0, 0x12e(r28)
lwz r0, 0(r29)
srwi r0, r0, 0x10
stb r0, 0x130(r28)
bl fn_802575A0
cmplwi r3, 0
beq L_80252434
lhz r0, 0x12e(r28)
lbz r3, 0x121(r28)
lbz r4, 0x122(r28)
clrlwi r5, r0, 0x18
bl fn_80260174
L_80252434:
li r0, 4
mr r3, r28
stw r0, 0(r29)
mr r4, r29
bl fn_80250B58
addi r11, r1, 0x20
bl _restgpr_27
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

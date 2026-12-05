/* fn_80262B74: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void ARGetBaseAddress(void);
extern void ARQPostRequest(void);
extern void DCFlushRange(void);
extern void OSDisableInterrupts(void);
extern void OSRestoreInterrupts(void);
extern void _restgpr_22(void);
extern void _savegpr_22(void);
extern u8 fn_80262558;
extern u8 lbl_80363F28;
extern u8 lbl_80368AE4;
extern u8 lbl_80368AE8;
extern u8 lbl_80368AEC;

asm void fn_80262B74(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_22
addi r0, r4, 0x1f
mr r26, r3
mr r24, r5
clrrwi r23, r0, 5
bl ARGetBaseAddress
lwz r0, 0x0(r24)
addi r3, r3, 0x500
cmplw r0, r3
bne L_80262BC8
lwz r3, 0x8(r24)
lwz r0, lbl_80368AEC(r13)
add r3, r3, r23
cmplw r3, r0
ble L_80262BE4
li r3, 0x0
b L_80262F80
L_80262BC8:
lwz r3, 0x8(r24)
lwz r0, 0x4(r24)
add r3, r3, r23
cmplw r3, r0
ble L_80262BE4
li r3, 0x0
b L_80262F80
L_80262BE4:
lwz r0, lbl_80368AE8(r13)
lwz r25, 0x8(r24)
cmplwi r0, 0x0
bne L_80262F74
mr r3, r26
mr r4, r23
bl DCFlushRange
lis r3, lbl_80363F28@ha
lwz r31, 0x8(r24)
addi r29, r3, lbl_80363F28@l
L_80262C0C:
bl OSDisableInterrupts
lbz r0, 0x281(r29)
mr r30, r3
cmplwi r0, 0x10
bge L_80262D78
lbz r4, 0x280(r29)
lis r3, fn_80262558@ha
li r6, 0x2a
li r0, 0x0
mulli r5, r4, 0x28
addi r4, r3, fn_80262558@l
add r3, r29, r5
stw r6, 0x4(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r0, 0x8(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r0, 0xc(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r26, 0x10(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r31, 0x14(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r23, 0x18(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r4, 0x1c(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r0, 0x20(r3)
lbz r3, 0x280(r29)
mulli r3, r3, 0x28
add r3, r29, r3
stw r0, 0x24(r3)
lbz r3, 0x280(r29)
lbz r0, 0x280(r29)
lbz r4, 0x280(r29)
mulli r3, r3, 0x28
lbz r5, 0x280(r29)
lbz r6, 0x280(r29)
lbz r7, 0x280(r29)
mulli r10, r0, 0x28
lbz r8, 0x280(r29)
add r3, r29, r3
lbz r0, 0x280(r29)
mulli r9, r4, 0x28
add r4, r29, r10
lwz r4, 0x4(r4)
mulli r10, r5, 0x28
add r5, r29, r9
lwz r5, 0x8(r5)
mulli r9, r6, 0x28
add r6, r29, r10
lwz r6, 0xc(r6)
mulli r10, r7, 0x28
add r7, r29, r9
lwz r7, 0x10(r7)
mulli r9, r8, 0x28
add r8, r29, r10
lwz r8, 0x14(r8)
mulli r0, r0, 0x28
add r9, r29, r9
lwz r9, 0x18(r9)
add r10, r29, r0
lwz r10, 0x1c(r10)
bl ARQPostRequest
lbz r4, 0x281(r29)
mr r3, r30
addi r0, r4, 0x1
stb r0, 0x281(r29)
lbz r4, 0x280(r29)
addi r4, r4, 0x1
slwi r0, r4, 28
srwi r4, r4, 31
subf r0, r4, r0
rotlwi r0, r0, 4
add r0, r0, r4
stb r0, 0x280(r29)
bl OSRestoreInterrupts
b L_80262D80
L_80262D78:
bl OSRestoreInterrupts
b L_80262C0C
L_80262D80:
lwz r0, 0x8(r24)
mr r3, r25
add r0, r0, r23
stw r0, 0x8(r24)
b L_80262F80
L_80262D94:
lis r3, fn_80262558@ha
addi r31, r3, fn_80262558@l
b L_80262F64
L_80262DA0:
lbz r0, 0x281(r22)
cmplwi r0, 0x0
bne L_80262DA0
lwz r0, lbl_80368AE4(r13)
mr r29, r23
cmplw r23, r0
blt L_80262DC0
mr r29, r0
L_80262DC0:
lwz r12, lbl_80368AE8(r13)
mr r3, r26
mr r4, r29
mtctr r12
bctrl
mr r30, r3
mr r4, r29
bl DCFlushRange
lwz r27, 0x8(r24)
L_80262DE4:
bl OSDisableInterrupts
lbz r0, 0x281(r22)
mr r28, r3
cmplwi r0, 0x10
bge L_80262F48
lbz r3, 0x280(r22)
li r4, 0x2a
li r0, 0x0
mulli r3, r3, 0x28
addi r3, r3, 0x4
stwx r4, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x8
stwx r0, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0xc
stwx r0, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x10
stwx r30, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x14
stwx r27, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x18
stwx r29, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x1c
stwx r31, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x20
stwx r0, r22, r3
lbz r3, 0x280(r22)
mulli r3, r3, 0x28
addi r3, r3, 0x24
stwx r0, r22, r3
lbz r3, 0x280(r22)
lbz r0, 0x280(r22)
lbz r4, 0x280(r22)
mulli r3, r3, 0x28
lbz r5, 0x280(r22)
lbz r6, 0x280(r22)
lbz r7, 0x280(r22)
mulli r10, r0, 0x28
lbz r8, 0x280(r22)
add r3, r22, r3
lbz r0, 0x280(r22)
mulli r9, r4, 0x28
addi r4, r10, 0x4
lwzx r4, r22, r4
mulli r10, r5, 0x28
addi r5, r9, 0x8
lwzx r5, r22, r5
mulli r9, r6, 0x28
addi r6, r10, 0xc
lwzx r6, r22, r6
mulli r10, r7, 0x28
addi r7, r9, 0x10
lwzx r7, r22, r7
mulli r9, r8, 0x28
addi r8, r10, 0x14
lwzx r8, r22, r8
mulli r10, r0, 0x28
addi r0, r9, 0x18
lwzx r9, r22, r0
addi r0, r10, 0x1c
lwzx r10, r22, r0
bl ARQPostRequest
lbz r4, 0x281(r22)
mr r3, r28
addi r0, r4, 0x1
stb r0, 0x281(r22)
lbz r4, 0x280(r22)
addi r4, r4, 0x1
slwi r0, r4, 28
srwi r4, r4, 31
subf r0, r4, r0
rotlwi r0, r0, 4
add r0, r0, r4
stb r0, 0x280(r22)
bl OSRestoreInterrupts
b L_80262F50
L_80262F48:
bl OSRestoreInterrupts
b L_80262DE4
L_80262F50:
lwz r0, 0x8(r24)
subf r23, r29, r23
add r26, r26, r29
add r0, r0, r29
stw r0, 0x8(r24)
L_80262F64:
cmplwi r23, 0x0
bne L_80262DA0
mr r3, r25
b L_80262F80
L_80262F74:
lis r3, lbl_80363F28@ha
addi r22, r3, lbl_80363F28@l
b L_80262D94
L_80262F80:
addi r11, r1, 0x30
bl _restgpr_22
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

/* fn_8025164C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_8029F1B0;

asm void fn_8025164C(void)
{
    nofralloc
lwz r0, 0x128(r3)
lwz r5, 0x124(r3)
clrlwi r6, r0, 8
clrlwi r7, r5, 8
cmplw r7, r6
bne L_80251678
srwi r4, r5, 0x18
li r0, 0
sth r4, 0x12e(r3)
stb r0, 0x130(r3)
blr
L_80251678:
bge L_80251728
slwi r4, r6, 0xc
li r0, 0xb
divwu r6, r4, r7
li r10, 0
li r4, 1
srwi r7, r6, 0xc
mtctr r0
L_80251698:
addi r0, r10, 1
slw r0, r4, r0
cmplw r7, r0
blt L_802516b0
addi r10, r10, 1
bdnz L_80251698
L_802516b0:
li r0, 1
lis r4, lbl_8029F1B0@ha
slw r0, r0, r10
li r9, 0xb
divwu r8, r6, r0
addi r4, r4, lbl_8029F1B0@l
addi r4, r4, 0x16
L_802516cc:
lhz r0, 0(r4)
cmplw r8, r0
bgt L_802516e4
addi r4, r4, -2
addi r9, r9, -1
b L_802516cc
L_802516e4:
mulli r0, r10, 0xc
srwi r6, r5, 0x18
lis r4, lbl_8029F1B0@ha
slwi r7, r9, 1
add r0, r0, r9
addi r5, r4, lbl_8029F1B0@l
add r0, r6, r0
sth r0, 0x12e(r3)
add r4, r5, r7
lhzx r5, r5, r7
lhz r0, 2(r4)
subf r4, r5, r8
mulli r4, r4, 0x64
subf r0, r5, r0
divwu r0, r4, r0
stb r0, 0x130(r3)
blr
L_80251728:
slwi r4, r7, 0xc
li r0, 0xb
divwu r6, r4, r6
li r8, 0
li r4, 1
srwi r7, r6, 0xc
mtctr r0
L_80251744:
addi r0, r8, 1
slw r0, r4, r0
cmplw r7, r0
blt L_8025175c
addi r8, r8, 1
bdnz L_80251744
L_8025175c:
li r0, 1
lis r4, lbl_8029F1B0@ha
slw r0, r0, r8
li r7, 0xb
divwu r6, r6, r0
addi r4, r4, lbl_8029F1B0@l
addi r4, r4, 0x16
L_80251778:
lhz r0, 0(r4)
cmplw r6, r0
bgt L_80251790
addi r4, r4, -2
addi r7, r7, -1
b L_80251778
L_80251790:
mulli r4, r8, 0xc
srwi r0, r5, 0x18
add r4, r7, r4
cmpw r4, r0
ble L_802517b4
li r0, 0
stb r0, 0x130(r3)
sth r0, 0x12e(r3)
blr
L_802517b4:
subf r0, r4, r0
lis r4, lbl_8029F1B0@ha
sth r0, 0x12e(r3)
slwi r0, r7, 1
addi r4, r4, lbl_8029F1B0@l
lhzx r5, r4, r0
add r4, r4, r0
lhz r0, 2(r4)
subf r4, r6, r5
mulli r4, r4, 0x64
subf r0, r5, r0
divwu r0, r4, r0
stb r0, 0x130(r3)
blr
}

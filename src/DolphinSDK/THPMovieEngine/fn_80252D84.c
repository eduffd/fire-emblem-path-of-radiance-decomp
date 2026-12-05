/* fn_80252D84: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8025FFC8(void);

asm void fn_80252D84(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
lis r5, -0x8000
li r6, 0
stw r0, 0x14(r1)
stw r31, 0xc(r1)
mr r31, r3
lwz r7, 0x114(r3)
lwz r8, 0x118(r3)
and r0, r7, r6
and r3, r8, r5
xor r3, r3, r6
xor r0, r0, r6
or. r0, r3, r0
bne L_80252dd0
or r0, r8, r5
stw r0, 0x118(r31)
stw r7, 0x114(r31)
b L_80252dd8
L_80252dd0:
lwz r0, 4(r4)
clrlwi r6, r0, 0x18
L_80252dd8:
lwz r0, 0(r4)
lis r3, 0x51ec
addi r7, r3, -0x7ae1
rlwinm r3, r0, 0, 0, 0xf
mulhw r3, r7, r3
srawi r3, r3, 5
srwi r5, r3, 0x1f
add. r5, r3, r5
bge L_80252e24
lwz r3, 4(r4)
srwi r3, r3, 0x10
extsb r3, r3
slwi r3, r3, 8
mulhw r3, r7, r3
srawi r3, r3, 5
srwi r7, r3, 0x1f
add r3, r3, r7
subf r5, r3, r5
b L_80252e48
L_80252e24:
lwz r3, 4(r4)
srwi r3, r3, 0x10
extsb r3, r3
slwi r3, r3, 8
mulhw r3, r7, r3
srawi r3, r3, 5
srwi r7, r3, 0x1f
add r3, r3, r7
add r5, r5, r3
L_80252e48:
lwz r4, 4(r4)
addi r3, r31, 0x3b0
rlwinm r8, r4, 0x18, 0x18, 0x1f
rlwinm r4, r0, 0x18, 0x18, 0x1f
neg r7, r8
or r0, r7, r8
srwi r7, r0, 0x1f
bl fn_8025FFC8
lwz r0, 0x220(r31)
ori r0, r0, 0x800
stw r0, 0x220(r31)
lwz r31, 0xc(r1)
lwz r0, 0x14(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

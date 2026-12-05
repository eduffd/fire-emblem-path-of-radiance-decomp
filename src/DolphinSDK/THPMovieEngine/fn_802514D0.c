/* fn_802514D0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_8026146C(void);
extern void fn_8026147C(void);

asm void fn_802514D0(void)
{
    nofralloc
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
mr r31, r4
stw r30, 0x18(r1)
mr r30, r3
lwz r0, 0(r4)
rlwinm. r0, r0, 8, 0x1e, 0x1f
beq L_80251508
lwz r0, 0x118(r30)
ori r0, r0, 0x4000
stw r0, 0x118(r30)
b L_80251528
L_80251508:
lwz r5, 0x118(r30)
li r0, -0x4001
lwz r4, 0x114(r30)
li r3, -1
and r0, r5, r0
stw r0, 0x118(r30)
and r0, r4, r3
stw r0, 0x114(r30)
L_80251528:
lwz r0, 4(r31)
srwi r0, r0, 0x10
stw r0, 8(r1)
lwz r0, 4(r31)
rlwinm. r0, r0, 0x18, 0x1f, 0x1f
beq L_8025154c
addi r3, r1, 8
bl fn_8026146C
b L_80251558
L_8025154c:
mr r4, r30
addi r3, r1, 8
bl fn_8026147C
L_80251558:
lwz r0, 8(r1)
cmplwi r0, 0
beq L_80251614
lwz r0, 0x118(r30)
ori r0, r0, 0x2000
stw r0, 0x118(r30)
lwz r0, 8(r1)
stw r0, 0x148(r30)
lwz r0, 0(r31)
srwi r3, r0, 8
srwi r0, r0, 0x10
extsb. r4, r3
extsb r3, r0
bge L_802515c0
extsb. r0, r3
bge L_802515a4
neg r0, r3
stb r0, 0x145(r30)
b L_802515a8
L_802515a4:
stb r3, 0x145(r30)
L_802515a8:
neg r0, r4
stb r0, 0x144(r30)
lwz r0, 0x148(r30)
srwi r0, r0, 1
stw r0, 0x14c(r30)
b L_80251634
L_802515c0:
extsb. r0, r3
bge L_80251600
extsb. r0, r4
bne L_802515e8
neg r0, r3
stb r0, 0x145(r30)
lwz r0, 0x148(r30)
srwi r0, r0, 1
stw r0, 0x14c(r30)
b L_8025160c
L_802515e8:
subfic r3, r3, 0x64
li r0, 0
stb r3, 0x145(r30)
addi r4, r4, -1
stw r0, 0x14c(r30)
b L_8025160c
L_80251600:
stb r3, 0x145(r30)
li r0, 0
stw r0, 0x14c(r30)
L_8025160c:
stb r4, 0x144(r30)
b L_80251634
L_80251614:
lwz r5, 0x118(r30)
li r0, -0x2001
lwz r4, 0x114(r30)
li r3, -1
and r0, r5, r0
stw r0, 0x118(r30)
and r0, r4, r3
stw r0, 0x114(r30)
L_80251634:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
mtlr r0
addi r1, r1, 0x20
blr
}

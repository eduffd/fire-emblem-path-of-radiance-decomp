extern unsigned char lbl_8035A6D0;
/* fn_80258488: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

asm void fn_80258488(void)
{
    nofralloc
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
addis r0, r3, 1
cmplwi r0, 0xffff
stw r31, 0xc(r1)
stw r30, 8(r1)
beq L_80258518
lis r4, lbl_8035A6D0@ha
clrlwi r0, r3, 0x18
addi r5, r4, lbl_8035A6D0@l
addi r30, r5, 0xb08
lbzx r0, r30, r0
cmplwi r0, 0xff
beq L_80258518
mulli r31, r0, 0x2c
rlwinm r0, r3, 0x18, 0x10, 0x1f
add r4, r5, r31
lhz r3, 0x1a(r4)
cmplw r3, r0
bne L_80258518
lwz r12, 0xb4c(r5)
cmplwi r12, 0
beq L_802584f8
addi r4, r4, 0x18
li r3, 2
mtctr r12
bctrl
L_802584f8:
lis r3, lbl_8035A6D0@ha
li r5, 0
addi r0, r3, lbl_8035A6D0@l
li r3, 0xff
add r4, r0, r31
stb r5, 8(r4)
lbz r0, 0xb(r4)
stbx r3, r30, r0
L_80258518:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
}

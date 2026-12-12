/* fn_8025DAA0: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_8035BF18;
extern unsigned char lbl_8035C918;
extern unsigned char lbl_80368AAD;
extern unsigned char lbl_80368AAE;

asm void fn_8025DAA0(void)
{
    nofralloc
lbz r6, lbl_80368AAE
lis r4, lbl_8035BF18@ha
addi r5, r4, lbl_8035BF18@l
li r9, 0
mtctr r6
cmpwi r6, 0
ble L_8025dad8
L_8025dabc:
lwz r4, 0x3c(r3)
lwz r0, 0(r5)
cmplw r4, r0
beq L_8025dad8
addi r5, r5, 0x10
addi r9, r9, 1
bdnz L_8025dabc
L_8025dad8:
cmpw r9, r6
bne L_8025db24
cmplwi r6, 0x40
bne L_8025daf0
li r3, 0
blr
L_8025daf0:
lis r5, lbl_8035BF18@ha
lbz r4, lbl_80368AAE
addi r6, r5, lbl_8035BF18@l
slwi r8, r9, 4
add r5, r6, r8
li r7, 0
stw r7, 4(r5)
addi r0, r4, 1
stw r7, 8(r5)
sth r7, 0xc(r5)
lwz r4, 0x3c(r3)
stwx r4, r6, r8
stb r0, lbl_80368AAE
L_8025db24:
lbz r5, lbl_80368AAD
cmplwi r5, 0x40
bne L_8025db38
li r3, 0
blr
L_8025db38:
lis r4, lbl_8035BF18@ha
slwi r0, r9, 4
addi r4, r4, lbl_8035BF18@l
add r7, r4, r0
lwzu r6, 4(r7)
cmplwi r6, 0
mr r8, r6
beq L_8025db94
b L_8025db6c
L_8025db5c:
lfs f0, 4(r8)
fcmpo cr0, f0, f1
blt L_8025db78
mr r8, r6
L_8025db6c:
lwz r6, 0(r8)
cmplwi r6, 0
bne L_8025db5c
L_8025db78:
lis r4, lbl_8035C918@ha
rlwinm r5, r5, 5, 0x13, 0x1a
addi r0, r4, lbl_8035C918@l
add r4, r0, r5
stw r6, 0(r4)
stw r4, 0(r8)
b L_8025dbac
L_8025db94:
lis r4, lbl_8035C918@ha
rlwinm r5, r5, 5, 0x13, 0x1a
addi r0, r4, lbl_8035C918@l
add r4, r0, r5
stw r6, 0(r4)
stw r4, 0(r7)
L_8025dbac:
lbz r4, lbl_80368AAD
lis r5, lbl_8035C918@ha
addi r7, r5, lbl_8035C918@l
slwi r5, r4, 5
rlwinm r0, r4, 5, 0x13, 0x1a
add r6, r7, r5
addi r5, r4, 1
stw r3, 0x1c(r6)
add r4, r7, r0
li r3, 1
stfs f5, 0x14(r6)
stfs f6, 0x18(r6)
stfs f2, 8(r6)
stfs f3, 0xc(r6)
stfs f4, 0x10(r6)
stb r5, lbl_80368AAD
stfs f1, 4(r4)
blr
}

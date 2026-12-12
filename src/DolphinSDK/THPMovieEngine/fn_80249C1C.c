/* fn_80249C1C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern u8 lbl_8034C964;
extern unsigned char lbl_80368979;

asm void fn_80249C1C(void)
{
    nofralloc
lbz r0, lbl_80368979
srwi r6, r5, 8
lis r5, lbl_8034C964@ha
cmpwi r4, 1
add r0, r6, r0
clrlwi r8, r0, 0x1b
addi r0, r5, lbl_8034C964@l
mulli r5, r8, 0xc
add r5, r0, r5
beq L_80249cc4
bge L_80249c54
cmpwi r4, 0
bge L_80249c60
b L_80249d40
L_80249c54:
cmpwi r4, 3
bge L_80249d40
b L_80249d2c
L_80249c60:
lbz r0, 9(r3)
mr r4, r3
cmplwi r0, 0xff
beq L_80249cbc
cmplw r0, r8
beqlr
lwz r6, 0(r3)
cmplwi r6, 0
beq L_80249c8c
lwz r0, 4(r3)
stw r0, 4(r6)
L_80249c8c:
lwz r6, 4(r3)
cmplwi r6, 0
beq L_80249ca4
lwz r0, 0(r3)
stw r0, 0(r6)
b L_80249cbc
L_80249ca4:
lbz r0, 9(r3)
lis r6, lbl_8034C964@ha
lwz r7, 0(r3)
addi r3, r6, lbl_8034C964@l
mulli r0, r0, 0xc
stwx r7, r3, r0
L_80249cbc:
mr r7, r5
b L_80249d40
L_80249cc4:
addi r4, r3, 0xc
lbz r0, 0x15(r3)
cmplwi r0, 0xff
beq L_80249d24
cmplw r0, r8
beqlr
lwz r3, 0(r4)
cmplwi r3, 0
beq L_80249cf0
lwz r0, 4(r4)
stw r0, 4(r3)
L_80249cf0:
lwz r3, 4(r4)
cmplwi r3, 0
beq L_80249d08
lwz r0, 0(r4)
stw r0, 0(r3)
b L_80249d24
L_80249d08:
lbz r0, 9(r4)
lis r3, lbl_8034C964@ha
addi r3, r3, lbl_8034C964@l
lwz r6, 0(r4)
mulli r0, r0, 0xc
add r3, r3, r0
stw r6, 8(r3)
L_80249d24:
addi r7, r5, 8
b L_80249d40
L_80249d2c:
addi r4, r3, 0x18
lbz r0, 0x21(r3)
cmplwi r0, 0xff
bnelr
addi r7, r5, 4
L_80249d40:
stb r8, 9(r4)
lwz r0, 0(r7)
cmplwi r0, 0
stw r0, 0(r4)
beq L_80249d5c
lwz r3, 0(r7)
stw r4, 4(r3)
L_80249d5c:
li r0, 0
stw r0, 4(r4)
stw r4, 0(r7)
blr
}

extern unsigned char lbl_8034C110;
extern unsigned char lbl_8035D318;
extern unsigned char lbl_80361618;
extern unsigned char lbl_803689A8;
/* fn_8025F0EC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

asm void fn_8025F0EC(void)
{
    nofralloc
clrlwi r7, r3, 0x18
lis r5, lbl_8035D318@ha
clrlwi r8, r4, 0x18
addi r0, r5, lbl_8035D318@l
mulli r6, r7, 0x860
mulli r5, r8, 0x86
add r0, r0, r6
add r6, r0, r5
lbz r0, 0x65(r6)
lbz r5, 0x64(r6)
rlwimi r5, r0, 8, 0x10, 0x17
clrlwi r0, r5, 0x10
cmpwi r0, 0x7f7d
beq L_8025f1d0
bge L_8025f134
cmpwi r0, 0
beq L_8025f140
blr
L_8025f134:
cmpwi r0, 0x7f7f
bgelr
b L_8025f270
L_8025f140:
mulli r7, r7, 0x90
lis r5, lbl_80361618@ha
addi r0, r5, lbl_80361618@l
mulli r6, r8, 9
add r7, r0, r7
lbzx r9, r7, r6
cmplwi r9, 0
beq L_8025f168
addi r0, r9, -1
clrlwi r9, r0, 0x18
L_8025f168:
lis r5, lbl_8034C110@ha
stbx r9, r7, r6
addi r6, r5, lbl_8034C110@l
clrlwi r5, r3, 0x18
clrlwi r4, r4, 0x18
li r8, 0
li r7, 0
b L_8025f1c0
L_8025f188:
lwz r0, lbl_803689A8
add r3, r0, r7
lbz r0, 0x122(r3)
cmplw r5, r0
bne L_8025f1b8
lbz r0, 0x121(r3)
cmplw r4, r0
bne L_8025f1b8
stb r9, 0x1db(r3)
addi r0, r7, 0x1da
lwz r3, lbl_803689A8
stbx r9, r3, r0
L_8025f1b8:
addi r7, r7, 0x458
addi r8, r8, 1
L_8025f1c0:
lbz r0, 0x210(r6)
cmplw r8, r0
blt L_8025f188
blr
L_8025f1d0:
mulli r7, r7, 0x90
lis r5, lbl_80361618@ha
addi r0, r5, lbl_80361618@l
mulli r9, r8, 9
add r0, r0, r7
add r6, r0, r9
lwzu r0, 1(r6)
cmplwi r0, 0
beq L_8025f200
lwz r5, 0(r6)
addi r0, r5, -1
stw r0, 0(r6)
L_8025f200:
lis r5, lbl_80361618@ha
li r10, 0
addi r0, r5, lbl_80361618@l
lis r5, lbl_8034C110@ha
add r0, r0, r7
mr r8, r10
add r7, r0, r9
addi r6, r5, lbl_8034C110@l
addi r7, r7, 1
clrlwi r5, r3, 0x18
clrlwi r3, r4, 0x18
b L_8025f260
L_8025f230:
lwz r0, lbl_803689A8
add r4, r0, r8
lbz r0, 0x122(r4)
cmplw r5, r0
bne L_8025f258
lbz r0, 0x121(r4)
cmplw r3, r0
bne L_8025f258
lwz r0, 0(r7)
stw r0, 0x1e0(r4)
L_8025f258:
addi r8, r8, 0x458
addi r10, r10, 1
L_8025f260:
lbz r0, 0x210(r6)
cmplw r10, r0
blt L_8025f230
blr
L_8025f270:
mulli r7, r7, 0x90
lis r5, lbl_80361618@ha
addi r0, r5, lbl_80361618@l
mulli r9, r8, 9
add r0, r0, r7
add r6, r0, r9
lwzu r0, 5(r6)
cmplwi r0, 0
beq L_8025f2a0
lwz r5, 0(r6)
addi r0, r5, -1
stw r0, 0(r6)
L_8025f2a0:
lis r5, lbl_80361618@ha
li r10, 0
addi r0, r5, lbl_80361618@l
lis r5, lbl_8034C110@ha
add r0, r0, r7
mr r8, r10
add r7, r0, r9
addi r6, r5, lbl_8034C110@l
addi r7, r7, 5
clrlwi r5, r3, 0x18
clrlwi r3, r4, 0x18
b L_8025f300
L_8025f2d0:
lwz r0, lbl_803689A8
add r4, r0, r8
lbz r0, 0x122(r4)
cmplw r5, r0
bne L_8025f2f8
lbz r0, 0x121(r4)
cmplw r3, r0
bne L_8025f2f8
lwz r0, 0(r7)
stw r0, 0x1e4(r4)
L_8025f2f8:
addi r8, r8, 0x458
addi r10, r10, 1
L_8025f300:
lbz r0, 0x210(r6)
cmplw r10, r0
blt L_8025f2d0
blr
}

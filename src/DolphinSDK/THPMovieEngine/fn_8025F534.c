/* fn_8025F534: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_80249E14(void);
extern void fn_8025EF0C(void);
extern void fn_8025F0EC(void);
extern void fn_8025F310(void);
extern u8 lbl_8034C110;
extern u8 lbl_8035D118;
extern u8 lbl_803689A8;

asm void fn_8025F534(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_25
mr r30, r4
lis r8, lbl_8035D118@ha
clrlwi r7, r4, 24
mr r27, r3
cmplwi r7, 0xff
mr r29, r5
mr r28, r6
addi r31, r8, lbl_8035D118@l
beq L_8025FA38
clrlwi r0, r29, 24
cmplwi r0, 0xff
beq L_8025F7F0
clrlwi r3, r27, 24
cmpwi r3, 0x26
beq L_8025F5C0
bge L_8025F594
cmpwi r3, 0x6
beq L_8025F5AC
b L_8025F710
L_8025F594:
cmpwi r3, 0x61
beq L_8025F700
bge L_8025F710
cmpwi r3, 0x60
bge L_8025F6F0
b L_8025F710
L_8025F5AC:
mr r3, r29
mr r5, r28
bl fn_8025EF0C
li r3, 0x1
b L_8025F748
L_8025F5C0:
mulli r5, r0, 0x860
addi r3, r31, 0x200
mulli r4, r7, 0x86
add r3, r3, r5
add r3, r3, r4
lbz r4, 0x64(r3)
lbz r3, 0x65(r3)
rlwimi r4, r3, 8, 16, 23
clrlwi r3, r4, 16
cmpwi r3, 0x7f7e
beq L_8025F674
bge L_8025F6E8
cmpwi r3, 0x7f7d
bge L_8025F5FC
b L_8025F6E8
L_8025F5FC:
mulli r5, r0, 0x90
addi r6, r31, 0x4500
lis r3, lbl_8034C110@ha
clrlslwi r8, r28, 24, 2
mulli r4, r7, 0x9
li r9, 0x0
add r5, r6, r5
mr r6, r9
add r10, r5, r4
lwz r5, 0x1(r10)
addi r4, r3, lbl_8034C110@l
rlwinm r3, r5, 0, 16, 22
or r5, r8, r3
stw r5, 0x1(r10)
b L_8025F664
L_8025F638:
lwz r3, lbl_803689A8(r13)
add r8, r3, r6
lbz r3, 0x122(r8)
cmplw r0, r3
bne L_8025F65C
lbz r3, 0x121(r8)
cmplw r7, r3
bne L_8025F65C
stw r5, 0x1e0(r8)
L_8025F65C:
addi r6, r6, 0x458
addi r9, r9, 0x1
L_8025F664:
lbz r3, 0x210(r4)
cmplw r9, r3
blt L_8025F638
b L_8025F6E8
L_8025F674:
mulli r5, r0, 0x90
addi r6, r31, 0x4500
lis r3, lbl_8034C110@ha
clrlslwi r8, r28, 24, 2
mulli r4, r7, 0x9
li r10, 0x0
add r5, r6, r5
mr r6, r10
add r9, r5, r4
lwz r5, 0x5(r9)
addi r4, r3, lbl_8034C110@l
rlwinm r3, r5, 0, 16, 22
or r5, r8, r3
stw r5, 0x5(r9)
b L_8025F6DC
L_8025F6B0:
lwz r3, lbl_803689A8(r13)
add r8, r3, r6
lbz r3, 0x122(r8)
cmplw r0, r3
bne L_8025F6D4
lbz r3, 0x121(r8)
cmplw r7, r3
bne L_8025F6D4
stw r5, 0x1e4(r8)
L_8025F6D4:
addi r6, r6, 0x458
addi r10, r10, 0x1
L_8025F6DC:
lbz r3, 0x210(r4)
cmplw r10, r3
blt L_8025F6B0
L_8025F6E8:
li r3, 0x1
b L_8025F748
L_8025F6F0:
mr r3, r29
bl fn_8025F0EC
li r3, 0x1
b L_8025F748
L_8025F700:
mr r3, r29
bl fn_8025F310
li r3, 0x1
b L_8025F748
L_8025F710:
clrlwi r0, r29, 24
clrlwi r3, r30, 24
mulli r5, r0, 0x860
clrlwi r0, r27, 24
addi r4, r31, 0x200
clrlwi r6, r28, 25
mulli r3, r3, 0x86
add r3, r5, r3
add r0, r3, r0
lbzx r0, r4, r0
subf r3, r6, r0
subf r0, r0, r6
or r0, r3, r0
srwi r3, r0, 31
L_8025F748:
clrlwi r29, r29, 24
clrlwi r30, r30, 24
mulli r5, r29, 0x860
clrlwi r0, r27, 24
cmplwi r3, 0x0
clrlwi r6, r28, 25
mulli r3, r30, 0x86
addi r4, r31, 0x200
add r3, r5, r3
add r0, r3, r0
stbx r6, r4, r0
beq L_8025FA38
lis r3, lbl_8034C110@ha
li r25, 0x0
addi r28, r3, lbl_8034C110@l
li r26, 0x0
li r27, 0x7fff
b L_8025F7C8
L_8025F790:
lwz r0, lbl_803689A8(r13)
add r3, r0, r26
lbz r0, 0x122(r3)
cmplw r29, r0
bne L_8025F7C0
lbz r0, 0x121(r3)
cmplw r30, r0
bne L_8025F7C0
stw r27, 0x220(r3)
lwz r0, lbl_803689A8(r13)
add r3, r0, r26
bl fn_80249E14
L_8025F7C0:
addi r26, r26, 0x458
addi r25, r25, 0x1
L_8025F7C8:
lbz r0, 0x210(r28)
cmplw r25, r0
blt L_8025F790
slwi r4, r29, 6
slwi r0, r30, 2
addi r3, r31, 0x0
li r5, 0xff
add r0, r4, r0
stwx r5, r3, r0
b L_8025FA38
L_8025F7F0:
clrlwi r3, r27, 24
cmpwi r3, 0x26
beq L_8025F838
bge L_8025F80C
cmpwi r3, 0x6
beq L_8025F824
b L_8025F988
L_8025F80C:
cmpwi r3, 0x61
beq L_8025F978
bge L_8025F988
cmpwi r3, 0x60
bge L_8025F968
b L_8025F988
L_8025F824:
mr r3, r29
mr r5, r28
bl fn_8025EF0C
li r3, 0x1
b L_8025F9B4
L_8025F838:
mulli r5, r0, 0x860
addi r3, r31, 0x200
mulli r4, r7, 0x86
add r3, r3, r5
add r3, r3, r4
lbz r4, 0x64(r3)
lbz r3, 0x65(r3)
rlwimi r4, r3, 8, 16, 23
clrlwi r3, r4, 16
cmpwi r3, 0x7f7e
beq L_8025F8EC
bge L_8025F960
cmpwi r3, 0x7f7d
bge L_8025F874
b L_8025F960
L_8025F874:
mulli r5, r0, 0x90
addi r6, r31, 0x4500
lis r3, lbl_8034C110@ha
clrlslwi r8, r28, 24, 2
mulli r4, r7, 0x9
li r9, 0x0
add r5, r6, r5
mr r6, r9
add r10, r5, r4
lwz r5, 0x1(r10)
addi r4, r3, lbl_8034C110@l
rlwinm r3, r5, 0, 16, 22
or r5, r8, r3
stw r5, 0x1(r10)
b L_8025F8DC
L_8025F8B0:
lwz r3, lbl_803689A8(r13)
add r8, r3, r6
lbz r3, 0x122(r8)
cmplw r0, r3
bne L_8025F8D4
lbz r3, 0x121(r8)
cmplw r7, r3
bne L_8025F8D4
stw r5, 0x1e0(r8)
L_8025F8D4:
addi r6, r6, 0x458
addi r9, r9, 0x1
L_8025F8DC:
lbz r3, 0x210(r4)
cmplw r9, r3
blt L_8025F8B0
b L_8025F960
L_8025F8EC:
mulli r5, r0, 0x90
addi r6, r31, 0x4500
lis r3, lbl_8034C110@ha
clrlslwi r8, r28, 24, 2
mulli r4, r7, 0x9
li r10, 0x0
add r5, r6, r5
mr r6, r10
add r9, r5, r4
lwz r5, 0x5(r9)
addi r4, r3, lbl_8034C110@l
rlwinm r3, r5, 0, 16, 22
or r5, r8, r3
stw r5, 0x5(r9)
b L_8025F954
L_8025F928:
lwz r3, lbl_803689A8(r13)
add r8, r3, r6
lbz r3, 0x122(r8)
cmplw r0, r3
bne L_8025F94C
lbz r3, 0x121(r8)
cmplw r7, r3
bne L_8025F94C
stw r5, 0x1e4(r8)
L_8025F94C:
addi r6, r6, 0x458
addi r10, r10, 0x1
L_8025F954:
lbz r3, 0x210(r4)
cmplw r10, r3
blt L_8025F928
L_8025F960:
li r3, 0x1
b L_8025F9B4
L_8025F968:
mr r3, r29
bl fn_8025F0EC
li r3, 0x1
b L_8025F9B4
L_8025F978:
mr r3, r29
bl fn_8025F310
li r3, 0x1
b L_8025F9B4
L_8025F988:
clrlwi r3, r30, 24
clrlwi r0, r27, 24
mulli r4, r3, 0x86
addi r3, r31, 0x4980
clrlwi r5, r28, 25
add r0, r4, r0
lbzx r0, r3, r0
subf r3, r5, r0
subf r0, r0, r5
or r0, r3, r0
srwi r3, r0, 31
L_8025F9B4:
clrlwi r30, r30, 24
clrlwi r0, r27, 24
mulli r4, r30, 0x86
cmplwi r3, 0x0
clrlwi r5, r28, 25
addi r3, r31, 0x4980
add r0, r4, r0
stbx r5, r3, r0
beq L_8025FA38
li r31, 0x0
lis r3, lbl_8034C110@ha
mr r26, r31
clrlwi r28, r29, 24
addi r29, r3, lbl_8034C110@l
li r27, 0x7fff
b L_8025FA2C
L_8025F9F4:
lwz r0, lbl_803689A8(r13)
add r3, r0, r26
lbz r0, 0x122(r3)
cmplw r28, r0
bne L_8025FA24
lbz r0, 0x121(r3)
cmplw r30, r0
bne L_8025FA24
stw r27, 0x220(r3)
lwz r0, lbl_803689A8(r13)
add r3, r0, r26
bl fn_80249E14
L_8025FA24:
addi r26, r26, 0x458
addi r31, r31, 0x1
L_8025FA2C:
lbz r0, 0x210(r29)
cmplw r31, r0
blt L_8025F9F4
L_8025FA38:
addi r11, r1, 0x30
bl _restgpr_25
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

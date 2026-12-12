/* fn_8024BCE4: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80261730(void);
extern void fn_80261B50(void);
extern void fn_80261B64(void);
extern void fn_80261BC8(void);
extern void fn_80261D90(void);
extern void fn_80261E6C(void);
extern void fn_80262154(void);
extern void fn_80262200(void);
extern void fn_802622D0(void);
extern unsigned char lbl_8034C110;
extern unsigned char lbl_8034D4B8;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_803689CC;
extern unsigned char lbl_803689CD;
extern unsigned char lbl_8036C228;
extern unsigned char lbl_8036C230;
extern unsigned char lbl_8036C238;

asm void fn_8024BCE4(void)
{
    nofralloc
stwu r1, -0x70(r1)
mflr r0
stw r0, 0x74(r1)
addi r11, r1, 0x70
bl _savegpr_27
lbz r3, lbl_803689CD
cmplwi r3, 0
beq L_8024bd10
addi r0, r3, -1
stb r0, lbl_803689CD
b L_8024c5b0
L_8024bd10:
lbz r4, lbl_803689CC
lis r3, lbl_8034D4B8@ha
addi r0, r3, lbl_8034D4B8@l
lis r3, lbl_8034C110@ha
stb r4, lbl_803689CD
mr r28, r0
addi r31, r3, lbl_8034C110@l
li r29, 0
b L_8024c5a4
L_8024bd34:
lbz r0, 0xc(r28)
cmpwi r0, 2
beq L_8024bf40
bge L_8024c59c
cmpwi r0, 1
bge L_8024bd50
b L_8024c59c
L_8024bd50:
lwz r0, 0x54(r28)
lbz r3, 0xe(r28)
oris r0, r0, 0x4000
stw r0, 8(r1)
bl fn_802622D0
lbz r0, 0xd(r28)
li r5, 0
lwz r4, 0x18(r28)
cmpwi r0, 1
stw r3, 0xc(r1)
stw r5, 0x14(r1)
stw r4, 0x18(r1)
stw r5, 0x1c(r1)
stw r4, 0x20(r1)
beq L_8024bda8
bge L_8024bdd0
cmpwi r0, 0
bge L_8024bd9c
b L_8024bdd0
L_8024bd9c:
li r0, 2
stb r0, 0x24(r1)
b L_8024bdd0
L_8024bda8:
addi r3, r28, 0x24
li r0, 4
stw r3, 0x10(r1)
lwz r3, 0x4c(r28)
stb r0, 0x24(r1)
lbz r4, 0xf(r28)
bl fn_80261B50
lbz r0, 0xf(r28)
stb r0, 0x26(r28)
stb r0, 0x27(r28)
L_8024bdd0:
lwz r3, 0x4c(r28)
lis r4, 1
lwz r8, lbl_803689A8
addi r4, r4, -1
mulli r7, r3, 0x458
addi r5, r1, 8
li r6, 1
li r9, 1
addi r0, r7, 0xf4
li r10, 1
lwzx r8, r8, r0
li r7, -1
bl fn_80261730
lbz r0, 0x61(r28)
cmplwi r0, 0
bne L_8024be28
lwz r3, 0x4c(r28)
li r4, 0
li r5, 0
li r6, 0
bl fn_80261D90
b L_8024be3c
L_8024be28:
lwz r3, 0x4c(r28)
li r4, 1
lhz r5, 0x62(r28)
lhz r6, 0x64(r28)
bl fn_80261D90
L_8024be3c:
lwz r5, 0x54(r28)
lis r4, 0x4330
lis r3, lbl_8034C110@ha
stw r4, 0x28(r1)
lwz r0, lbl_8034C110@l(r3)
stw r5, 0x2c(r1)
lfd f2, lbl_8036C230
lfd f0, 0x28(r1)
stw r0, 0x34(r1)
fsubs f1, f0, f2
lfs f3, lbl_8036C238
stw r4, 0x30(r1)
lwz r3, 0x4c(r28)
lfd f0, 0x30(r1)
fsubs f0, f0, f2
fdivs f0, f1, f0
fmuls f0, f3, f0
fctiwz f0, f0
stfd f0, 0x38(r1)
lwz r4, 0x3c(r1)
bl fn_80261BC8
lbz r5, 0x59(r28)
lis r7, 0x4330
lbz r3, 0x5c(r28)
li r4, 0
lbz r0, 0x5d(r28)
stw r5, 0x44(r1)
lfd f3, lbl_8036C230
stw r7, 0x40(r1)
lbz r5, 0x5a(r28)
lfd f0, 0x40(r1)
stw r3, 0x4c(r1)
slwi r5, r5, 0x10
lbz r3, 0x5b(r28)
fsubs f1, f0, f3
stw r7, 0x48(r1)
lfs f4, lbl_8036C228
slwi r6, r3, 0x10
lfd f0, 0x48(r1)
stw r0, 0x54(r1)
fmuls f1, f4, f1
fsubs f2, f0, f3
lwz r3, 0x4c(r28)
stw r7, 0x50(r1)
lfd f0, 0x50(r1)
fmuls f2, f4, f2
fsubs f0, f0, f3
fmuls f3, f4, f0
bl fn_80261E6C
lwz r3, 0x4c(r28)
lbz r4, 0x60(r28)
bl fn_80261B64
li r0, 2
stb r0, 0xc(r28)
lwz r0, 8(r28)
rlwinm. r0, r0, 0, 0xe, 0xe
bne L_8024c59c
lwz r3, 0x14(r28)
li r4, 0
lwz r5, 0x1c(r28)
li r7, 0
lbz r6, 0xe(r28)
li r8, 0
bl fn_80262200
b L_8024c59c
L_8024bf40:
lwz r3, 0x4c(r28)
bl fn_80262154
lbz r5, 0xd(r28)
cmplwi r5, 1
bne L_8024bf74
lis r4, 0x2492
addi r0, r4, 0x4925
mulhwu r4, r0, r3
subf r0, r4, r3
srwi r0, r0, 1
add r0, r0, r4
srwi r0, r0, 3
mulli r3, r0, 0xe
L_8024bf74:
lwz r0, 0x20(r28)
cmplw r0, r3
beq L_8024c59c
bge L_8024c138
cmpwi r5, 1
beq L_8024c050
bge L_8024c55c
cmpwi r5, 0
bge L_8024bf9c
b L_8024c55c
L_8024bf9c:
lwz r6, 0x14(r28)
slwi r5, r0, 1
lwz r12, 0x10(r28)
subf r4, r0, r3
add r3, r6, r5
lwz r7, 0x50(r28)
li r5, 0
li r6, 0
mtctr r12
bctrl
cmplwi r3, 0
beq L_8024c55c
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c55c
lwz r5, 0x20(r28)
lwz r6, 0x18(r28)
add r4, r5, r3
lwz r0, 8(r28)
divwu r3, r4, r6
rlwinm. r0, r0, 0, 0xe, 0xe
mullw r0, r3, r6
subf r27, r0, r4
bne L_8024c048
cmplwi r27, 0
beq L_8024c028
subf r0, r5, r27
lwz r3, 0x14(r28)
lbz r6, 0xe(r28)
slwi r4, r5, 1
slwi r5, r0, 1
li r7, 0
li r8, 0
bl fn_80262200
b L_8024c048
L_8024c028:
subf r0, r5, r6
lwz r3, 0x14(r28)
lbz r6, 0xe(r28)
slwi r4, r5, 1
slwi r5, r0, 1
li r7, 0
li r8, 0
bl fn_80262200
L_8024c048:
stw r27, 0x20(r28)
b L_8024c55c
L_8024c050:
lis r4, 0x2492
lwz r8, 0x14(r28)
addi r4, r4, 0x4925
lwz r12, 0x10(r28)
mulhwu r9, r4, r0
lwz r7, 0x50(r28)
subf r4, r0, r3
li r5, 0
li r6, 0
subf r0, r9, r0
srwi r0, r0, 1
add r0, r0, r9
rlwinm r30, r0, 0, 0, 0x1c
add r3, r8, r30
mtctr r12
bctrl
cmplwi r3, 0
beq L_8024c55c
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c55c
lwz r0, 0x20(r28)
lwz r4, 0x18(r28)
add r5, r0, r3
lwz r0, 8(r28)
divwu r3, r5, r4
rlwinm. r0, r0, 0, 0xe, 0xe
mullw r0, r3, r4
subf r27, r0, r5
bne L_8024c130
cmplwi r27, 0
beq L_8024c110
lis r3, 0x2492
addi r0, r27, 0xd
addi r4, r3, 0x4925
lwz r3, 0x14(r28)
mulhwu r5, r4, r0
lbz r6, 0xe(r28)
mr r4, r30
li r7, 0
li r8, 0
subf r0, r5, r0
srwi r0, r0, 1
add r0, r0, r5
rlwinm r0, r0, 0, 0, 0x1c
subf r5, r30, r0
bl fn_80262200
b L_8024c130
L_8024c110:
lwz r0, 0x1c(r28)
mr r4, r30
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r30, r0
li r8, 0
bl fn_80262200
L_8024c130:
stw r27, 0x20(r28)
b L_8024c55c
L_8024c138:
cmplwi r3, 0
bne L_8024c2fc
cmpwi r5, 1
beq L_8024c210
bge L_8024c55c
cmpwi r5, 0
bge L_8024c158
b L_8024c55c
L_8024c158:
lwz r3, 0x18(r28)
slwi r6, r0, 1
lwz r7, 0x14(r28)
li r5, 0
lwz r12, 0x10(r28)
subf r4, r0, r3
add r3, r7, r6
lwz r7, 0x50(r28)
li r6, 0
mtctr r12
bctrl
cmplwi r3, 0
beq L_8024c55c
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c55c
lwz r7, 0x20(r28)
lwz r4, 0x18(r28)
add r5, r7, r3
lwz r0, 8(r28)
divwu r3, r5, r4
rlwinm. r0, r0, 0, 0xe, 0xe
mullw r0, r3, r4
subf r27, r0, r5
bne L_8024c208
cmplwi r27, 0
bne L_8024c1e8
lwz r0, 0x1c(r28)
slwi r4, r7, 1
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r4, r0
li r8, 0
bl fn_80262200
b L_8024c208
L_8024c1e8:
subf r0, r7, r27
lwz r3, 0x14(r28)
lbz r6, 0xe(r28)
slwi r4, r7, 1
slwi r5, r0, 1
li r7, 0
li r8, 0
bl fn_80262200
L_8024c208:
stw r27, 0x20(r28)
b L_8024c55c
L_8024c210:
lis r4, 0x2492
lwz r3, 0x18(r28)
addi r4, r4, 0x4925
lwz r8, 0x14(r28)
mulhwu r9, r4, r0
lwz r12, 0x10(r28)
subf r4, r0, r3
lwz r7, 0x50(r28)
li r5, 0
li r6, 0
subf r0, r9, r0
srwi r0, r0, 1
add r0, r0, r9
rlwinm r30, r0, 0, 0, 0x1c
add r3, r8, r30
mtctr r12
bctrl
cmplwi r3, 0
beq L_8024c55c
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c55c
lwz r0, 0x20(r28)
lwz r4, 0x18(r28)
add r5, r0, r3
lwz r0, 8(r28)
divwu r3, r5, r4
rlwinm. r0, r0, 0, 0xe, 0xe
mullw r0, r3, r4
subf r27, r0, r5
bne L_8024c2f4
cmplwi r27, 0
bne L_8024c2b8
lwz r0, 0x1c(r28)
mr r4, r30
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r30, r0
li r8, 0
bl fn_80262200
b L_8024c2f4
L_8024c2b8:
lis r3, 0x2492
addi r0, r27, 0xd
addi r4, r3, 0x4925
lwz r3, 0x14(r28)
mulhwu r5, r4, r0
lbz r6, 0xe(r28)
mr r4, r30
li r7, 0
li r8, 0
subf r0, r5, r0
srwi r0, r0, 1
add r0, r0, r5
rlwinm r0, r0, 0, 0, 0x1c
subf r5, r30, r0
bl fn_80262200
L_8024c2f4:
stw r27, 0x20(r28)
b L_8024c55c
L_8024c2fc:
cmpwi r5, 1
beq L_8024c414
bge L_8024c55c
cmpwi r5, 0
bge L_8024c314
b L_8024c55c
L_8024c314:
lwz r4, 0x18(r28)
slwi r7, r0, 1
lwz r5, 0x14(r28)
mr r6, r3
lwz r12, 0x10(r28)
subf r4, r0, r4
add r3, r5, r7
lwz r7, 0x50(r28)
mtctr r12
bctrl
cmplwi r3, 0
beq L_8024c55c
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c55c
lwz r7, 0x20(r28)
lwz r6, 0x18(r28)
add r5, r7, r3
lwz r0, 8(r28)
divwu r4, r5, r6
rlwinm. r0, r0, 0, 0xe, 0xe
mullw r0, r4, r6
subf r27, r0, r5
bne L_8024c40c
subf r0, r7, r6
cmplw r3, r0
ble L_8024c3c0
lwz r0, 0x1c(r28)
slwi r4, r7, 1
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r4, r0
li r8, 0
bl fn_80262200
lwz r3, 0x14(r28)
slwi r5, r27, 1
lbz r6, 0xe(r28)
li r4, 0
li r7, 0
li r8, 0
bl fn_80262200
b L_8024c40c
L_8024c3c0:
cmplwi r27, 0
bne L_8024c3ec
lwz r0, 0x1c(r28)
slwi r4, r7, 1
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r4, r0
li r8, 0
bl fn_80262200
b L_8024c40c
L_8024c3ec:
subf r0, r7, r27
lwz r3, 0x14(r28)
lbz r6, 0xe(r28)
slwi r4, r7, 1
slwi r5, r0, 1
li r7, 0
li r8, 0
bl fn_80262200
L_8024c40c:
stw r27, 0x20(r28)
b L_8024c55c
L_8024c414:
lis r4, 0x2492
lwz r5, 0x14(r28)
addi r6, r4, 0x4925
lwz r4, 0x18(r28)
mulhwu r8, r6, r0
lwz r12, 0x10(r28)
subf r4, r0, r4
lwz r7, 0x50(r28)
mr r6, r3
subf r0, r8, r0
srwi r0, r0, 1
add r0, r0, r8
rlwinm r27, r0, 0, 0, 0x1c
add r3, r5, r27
mtctr r12
bctrl
cmplwi r3, 0
beq L_8024c55c
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c55c
lwz r6, 0x20(r28)
lwz r7, 0x18(r28)
add r5, r6, r3
lwz r0, 8(r28)
divwu r4, r5, r7
rlwinm. r0, r0, 0, 0xe, 0xe
mullw r0, r4, r7
subf r30, r0, r5
bne L_8024c558
subf r0, r6, r7
cmplw r3, r0
ble L_8024c4f0
lwz r0, 0x1c(r28)
mr r4, r27
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r27, r0
li r8, 0
bl fn_80262200
lis r4, 0x2492
lwz r3, 0x14(r28)
addi r0, r4, 0x4925
lbz r6, 0xe(r28)
mulhwu r5, r0, r30
li r4, 0
li r7, 0
li r8, 0
subf r0, r5, r30
srwi r0, r0, 1
add r0, r0, r5
rlwinm r5, r0, 0, 0, 0x1c
bl fn_80262200
b L_8024c558
L_8024c4f0:
cmplwi r30, 0
bne L_8024c51c
lwz r0, 0x1c(r28)
mr r4, r27
lwz r3, 0x14(r28)
li r7, 0
lbz r6, 0xe(r28)
subf r5, r27, r0
li r8, 0
bl fn_80262200
b L_8024c558
L_8024c51c:
lis r3, 0x2492
addi r0, r30, 0xd
addi r4, r3, 0x4925
lwz r3, 0x14(r28)
mulhwu r5, r4, r0
lbz r6, 0xe(r28)
mr r4, r27
li r7, 0
li r8, 0
subf r0, r5, r0
srwi r0, r0, 1
add r0, r0, r5
rlwinm r0, r0, 0, 0, 0x1c
subf r5, r27, r0
bl fn_80262200
L_8024c558:
stw r30, 0x20(r28)
L_8024c55c:
lbz r0, 0xc(r28)
cmplwi r0, 2
bne L_8024c59c
lwz r0, 8(r28)
rlwinm. r0, r0, 0, 0xe, 0xe
bne L_8024c59c
lbz r0, 0xd(r28)
cmplwi r0, 1
bne L_8024c59c
lwz r4, 0x14(r28)
lwz r3, 0x4c(r28)
addis r4, r4, 0x4000
lwz r0, 0(r4)
srwi r4, r0, 0x18
stb r4, 0xf(r28)
bl fn_80261B50
L_8024c59c:
addi r29, r29, 1
addi r28, r28, 0x68
L_8024c5a4:
lbz r0, 0x210(r31)
cmplw r29, r0
blt L_8024bd34
L_8024c5b0:
addi r11, r1, 0x70
bl _restgpr_27
lwz r0, 0x74(r1)
mtlr r0
addi r1, r1, 0x70
blr
}

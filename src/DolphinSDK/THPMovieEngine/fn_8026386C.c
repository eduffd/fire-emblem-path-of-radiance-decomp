/* fn_8026386C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_21(void);
extern void _savegpr_21(void);
extern void fn_802637A4(void);
extern void *memset(void *, int, unsigned long);
extern void pow(void);
extern u8 lbl_802A4560;
extern u8 lbl_8036C378;
extern u8 lbl_8036C37C;
extern u8 lbl_8036C380;
extern u8 lbl_8036C384;
extern u8 lbl_8036C388;
extern u8 lbl_8036C38C;
extern u8 lbl_8036C390;
extern u8 lbl_8036C398;
extern u8 lbl_8036C39C;
extern u8 lbl_8036C3A0;

asm void fn_8026386C(void)
{
    nofralloc
stwu r1, -0xb0(r1)
mflr r0
stw r0, 0xb4(r1)
stfd f31, 0xa0(r1)
psq_st f31, 0xa8(r1), 0, 0
stfd f30, 0x90(r1)
psq_st f30, 0x98(r1), 0, 0
stfd f29, 0x80(r1)
psq_st f29, 0x88(r1), 0, 0
stfd f28, 0x70(r1)
psq_st f28, 0x78(r1), 0, 0
stfd f27, 0x60(r1)
psq_st f27, 0x68(r1), 0, 0
stfd f26, 0x50(r1)
psq_st f26, 0x58(r1), 0, 0
stfd f25, 0x40(r1)
psq_st f25, 0x48(r1), 0, 0
addi r11, r1, 0x40
bl _savegpr_21
fmr f25, f1
lfs f6, lbl_8036C378(r2)
fmr f28, f2
mr r23, r3
fmr f26, f3
fmr f27, f4
fmr f31, f5
fcmpo cr0, f25, f6
blt L_80263934
lfs f1, lbl_8036C37C(r2)
fcmpo cr0, f25, f1
bgt L_80263934
lfs f0, lbl_8036C380(r2)
fcmpo cr0, f28, f0
blt L_80263934
lfs f0, lbl_8036C384(r2)
fcmpo cr0, f28, f0
bgt L_80263934
fcmpo cr0, f26, f6
blt L_80263934
fcmpo cr0, f26, f1
bgt L_80263934
fcmpo cr0, f27, f6
blt L_80263934
fcmpo cr0, f27, f1
bgt L_80263934
fcmpo cr0, f31, f6
blt L_80263934
lfs f0, lbl_8036C388(r2)
fcmpo cr0, f31, f0
ble L_8026393C
L_80263934:
li r3, 0x0
b L_80263C44
L_8026393C:
li r4, 0x0
li r5, 0x13c
bl memset
lfs f0, lbl_8036C38C(r2)
lis r3, lbl_802A4560@ha
lfs f30, lbl_8036C378(r2)
addi r31, r3, lbl_802A4560@l
fmuls f28, f0, f28
lfd f29, lbl_8036C3A0(r2)
li r24, 0x0
lis r30, 0x4330
b L_80263B60
L_8026396C:
clrlslwi r26, r24, 24, 1
li r25, 0x0
b L_80263A6C
L_80263978:
clrlwi r0, r25, 24
clrlslwi r29, r25, 24, 2
add r27, r0, r26
lwzx r3, r31, r29
mulli r0, r27, 0x14
addi r22, r3, 0x2
slwi r21, r22, 2
add r28, r23, r0
stw r21, 0x80(r28)
mr r3, r21
bl fn_802637A4
stw r3, 0x84(r28)
mr r5, r21
li r4, 0x0
lwz r3, 0x84(r28)
bl memset
stfs f30, 0x88(r28)
srawi r0, r22, 1
slwi r3, r0, 2
lwz r0, 0x78(r28)
subf r0, r3, r0
stw r0, 0x7c(r28)
b L_802639E4
L_802639D4:
lwz r3, 0x7c(r28)
lwz r0, 0x80(r28)
add r0, r3, r0
stw r0, 0x7c(r28)
L_802639E4:
lwz r0, 0x7c(r28)
cmpwi r0, 0x0
blt L_802639D4
li r0, 0x0
stw r0, 0x78(r28)
stw r0, 0x7c(r28)
lwzx r3, r31, r29
lwz r0, 0x78(r28)
slwi r3, r3, 2
subf r0, r3, r0
stw r0, 0x7c(r28)
b L_80263A24
L_80263A14:
lwz r3, 0x7c(r28)
lwz r0, 0x80(r28)
add r0, r3, r0
stw r0, 0x7c(r28)
L_80263A24:
lwz r0, 0x7c(r28)
cmpwi r0, 0x0
blt L_80263A14
lwzx r0, r31, r29
stw r30, 0x8(r1)
mulli r0, r0, -0x3
lfd f1, lbl_8036C390(r2)
xoris r0, r0, 0x8000
stw r0, 0xc(r1)
lfd f0, 0x8(r1)
fsubs f0, f0, f29
fdivs f2, f0, f28
bl pow
frsp f0, f1
slwi r3, r27, 2
addi r0, r3, 0xf4
addi r25, r25, 0x1
stfsx f0, r23, r0
L_80263A6C:
clrlwi r0, r25, 24
cmplwi r0, 0x2
blt L_80263978
li r29, 0x0
b L_80263B44
L_80263A80:
clrlslwi r0, r29, 24, 2
clrlwi r4, r29, 24
add r3, r31, r0
add r0, r4, r26
addi r28, r3, 0x8
lwz r3, 0x8(r3)
mulli r0, r0, 0x14
addi r22, r3, 0x2
slwi r21, r22, 2
add r27, r23, r0
stw r21, 0x8(r27)
mr r3, r21
bl fn_802637A4
stw r3, 0xc(r27)
mr r5, r21
li r4, 0x0
lwz r3, 0xc(r27)
bl memset
stfs f30, 0x10(r27)
srawi r0, r22, 1
slwi r3, r0, 2
lwz r0, 0x0(r27)
subf r0, r3, r0
stw r0, 0x4(r27)
b L_80263AF4
L_80263AE4:
lwz r3, 0x4(r27)
lwz r0, 0x8(r27)
add r0, r3, r0
stw r0, 0x4(r27)
L_80263AF4:
lwz r0, 0x4(r27)
cmpwi r0, 0x0
blt L_80263AE4
li r0, 0x0
stw r0, 0x0(r27)
stw r0, 0x4(r27)
lwz r3, 0x0(r28)
lwz r0, 0x0(r27)
slwi r3, r3, 2
subf r0, r3, r0
stw r0, 0x4(r27)
b L_80263B34
L_80263B24:
lwz r3, 0x4(r27)
lwz r0, 0x8(r27)
add r0, r3, r0
stw r0, 0x4(r27)
L_80263B34:
lwz r0, 0x4(r27)
cmpwi r0, 0x0
blt L_80263B24
addi r29, r29, 0x1
L_80263B44:
clrlwi r0, r29, 24
cmplwi r0, 0x2
blt L_80263A80
clrlslwi r3, r24, 24, 2
addi r24, r24, 0x1
addi r0, r3, 0x10c
stfsx f30, r23, r0
L_80263B60:
clrlwi r0, r24, 24
cmplwi r0, 0x3
blt L_8026396C
stfs f25, 0xf0(r23)
lfs f0, lbl_8036C398(r2)
stfs f26, 0x118(r23)
stfs f27, 0x11c(r23)
lfs f1, 0x11c(r23)
fcmpo cr0, f1, f0
bge L_80263B8C
stfs f0, 0x11c(r23)
L_80263B8C:
lfs f2, lbl_8036C39C(r2)
lfs f1, 0x11c(r23)
lfs f0, lbl_8036C378(r2)
fmuls f1, f2, f1
lfs f2, lbl_8036C398(r2)
lfs f3, lbl_8036C37C(r2)
fcmpu cr0, f0, f31
fadds f0, f2, f1
fsubs f0, f3, f0
stfs f0, 0x11c(r23)
beq L_80263C20
lfs f0, lbl_8036C38C(r2)
li r22, 0x0
fmuls f0, f0, f31
fctiwz f0, f0
stfd f0, 0x8(r1)
lwz r0, 0xc(r1)
stw r0, 0x120(r23)
b L_80263C10
L_80263BD8:
lwz r0, 0x120(r23)
slwi r3, r0, 2
bl fn_802637A4
clrlslwi r0, r22, 24, 2
li r4, 0x0
add r21, r23, r0
stw r3, 0x124(r21)
lwz r0, 0x120(r23)
lwz r3, 0x124(r21)
slwi r5, r0, 2
bl memset
lwz r0, 0x124(r21)
addi r22, r22, 0x1
stw r0, 0x130(r21)
L_80263C10:
clrlwi r0, r22, 24
cmplwi r0, 0x3
blt L_80263BD8
b L_80263C40
L_80263C20:
li r0, 0x0
stw r0, 0x120(r23)
stw r0, 0x130(r23)
stw r0, 0x124(r23)
stw r0, 0x134(r23)
stw r0, 0x128(r23)
stw r0, 0x138(r23)
stw r0, 0x12c(r23)
L_80263C40:
li r3, 0x1
L_80263C44:
psq_l f31, 0xa8(r1), 0, 0
lfd f31, 0xa0(r1)
psq_l f30, 0x98(r1), 0, 0
lfd f30, 0x90(r1)
psq_l f29, 0x88(r1), 0, 0
lfd f29, 0x80(r1)
psq_l f28, 0x78(r1), 0, 0
lfd f28, 0x70(r1)
psq_l f27, 0x68(r1), 0, 0
lfd f27, 0x60(r1)
psq_l f26, 0x58(r1), 0, 0
lfd f26, 0x50(r1)
psq_l f25, 0x48(r1), 0, 0
addi r11, r1, 0x40
lfd f25, 0x40(r1)
bl _restgpr_21
lwz r0, 0xb4(r1)
mtlr r0
addi r1, r1, 0xb0
blr
}

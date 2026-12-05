/* fn_80263D30: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_20(void);
extern void _savegpr_20(void);
extern void fn_802637A4(void);
extern void *memset(void *, int, unsigned long);
extern void pow(void);
extern u8 lbl_802A4570;
extern u8 lbl_8036C3A8;
extern u8 lbl_8036C3AC;
extern u8 lbl_8036C3B0;
extern u8 lbl_8036C3B4;
extern u8 lbl_8036C3B8;
extern u8 lbl_8036C3BC;
extern u8 lbl_8036C3C0;
extern u8 lbl_8036C3C8;
extern u8 lbl_8036C3CC;
extern u8 lbl_8036C3D0;

asm void fn_80263D30(void)
{
    nofralloc
stwu r1, -0xc0(r1)
mflr r0
stw r0, 0xc4(r1)
stfd f31, 0xb0(r1)
psq_st f31, 0xb8(r1), 0, 0
stfd f30, 0xa0(r1)
psq_st f30, 0xa8(r1), 0, 0
stfd f29, 0x90(r1)
psq_st f29, 0x98(r1), 0, 0
stfd f28, 0x80(r1)
psq_st f28, 0x88(r1), 0, 0
stfd f27, 0x70(r1)
psq_st f27, 0x78(r1), 0, 0
stfd f26, 0x60(r1)
psq_st f26, 0x68(r1), 0, 0
stfd f25, 0x50(r1)
psq_st f25, 0x58(r1), 0, 0
stfd f24, 0x40(r1)
psq_st f24, 0x48(r1), 0, 0
addi r11, r1, 0x40
bl _savegpr_20
fmr f24, f1
lfs f7, lbl_8036C3A8(r2)
fmr f28, f2
mr r30, r3
fmr f25, f3
fmr f26, f4
fmr f31, f5
fmr f27, f6
fcmpo cr0, f24, f7
blt L_80263E14
lfs f1, lbl_8036C3AC(r2)
fcmpo cr0, f24, f1
bgt L_80263E14
lfs f0, lbl_8036C3B0(r2)
fcmpo cr0, f28, f0
blt L_80263E14
lfs f0, lbl_8036C3B4(r2)
fcmpo cr0, f28, f0
bgt L_80263E14
fcmpo cr0, f25, f7
blt L_80263E14
fcmpo cr0, f25, f1
bgt L_80263E14
fcmpo cr0, f27, f7
blt L_80263E14
fcmpo cr0, f27, f1
bgt L_80263E14
fcmpo cr0, f26, f7
blt L_80263E14
fcmpo cr0, f26, f1
bgt L_80263E14
fcmpo cr0, f31, f7
blt L_80263E14
lfs f0, lbl_8036C3B8(r2)
fcmpo cr0, f31, f0
ble L_80263E1C
L_80263E14:
li r3, 0x0
b L_802641E4
L_80263E1C:
li r4, 0x0
li r5, 0x1c4
bl memset
lfs f0, lbl_8036C3BC(r2)
lis r3, lbl_802A4570@ha
lfs f30, lbl_8036C3A8(r2)
addi r29, r3, lbl_802A4570@l
fmuls f28, f0, f28
lfd f29, lbl_8036C3D0(r2)
li r31, 0x0
lis r28, 0x4330
b L_802640FC
L_80263E4C:
clrlwi r23, r31, 24
li r22, 0x0
mulli r24, r23, 0x3
b L_80263F50
L_80263E5C:
clrlwi r0, r22, 24
clrlslwi r27, r22, 24, 2
add r25, r0, r24
lwzx r3, r29, r27
mulli r0, r25, 0x14
addi r21, r3, 0x2
slwi r20, r21, 2
add r26, r30, r0
stw r20, 0xbc(r26)
mr r3, r20
bl fn_802637A4
stw r3, 0xc0(r26)
mr r5, r20
li r4, 0x0
lwz r3, 0xc0(r26)
bl memset
stfs f30, 0xc4(r26)
srawi r0, r21, 1
slwi r3, r0, 2
lwz r0, 0xb4(r26)
subf r0, r3, r0
stw r0, 0xb8(r26)
b L_80263EC8
L_80263EB8:
lwz r3, 0xb8(r26)
lwz r0, 0xbc(r26)
add r0, r3, r0
stw r0, 0xb8(r26)
L_80263EC8:
lwz r0, 0xb8(r26)
cmpwi r0, 0x0
blt L_80263EB8
li r0, 0x0
stw r0, 0xb4(r26)
stw r0, 0xb8(r26)
lwzx r3, r29, r27
lwz r0, 0xb4(r26)
slwi r3, r3, 2
subf r0, r3, r0
stw r0, 0xb8(r26)
b L_80263F08
L_80263EF8:
lwz r3, 0xb8(r26)
lwz r0, 0xbc(r26)
add r0, r3, r0
stw r0, 0xb8(r26)
L_80263F08:
lwz r0, 0xb8(r26)
cmpwi r0, 0x0
blt L_80263EF8
lwzx r0, r29, r27
stw r28, 0x8(r1)
mulli r0, r0, -0x3
lfd f1, lbl_8036C3C0(r2)
xoris r0, r0, 0x8000
stw r0, 0xc(r1)
lfd f0, 0x8(r1)
fsubs f0, f0, f29
fdivs f2, f0, f28
bl pow
frsp f0, f1
slwi r3, r25, 2
addi r0, r3, 0x16c
addi r22, r22, 0x1
stfsx f0, r30, r0
L_80263F50:
clrlwi r0, r22, 24
cmplwi r0, 0x3
blt L_80263E5C
li r27, 0x0
b L_80264028
L_80263F64:
clrlslwi r0, r27, 24, 2
clrlwi r4, r27, 24
add r3, r29, r0
add r0, r4, r24
addi r26, r3, 0xc
lwz r3, 0xc(r3)
mulli r0, r0, 0x14
addi r21, r3, 0x2
slwi r20, r21, 2
add r25, r30, r0
stw r20, 0x8(r25)
mr r3, r20
bl fn_802637A4
stw r3, 0xc(r25)
mr r5, r20
li r4, 0x0
lwz r3, 0xc(r25)
bl memset
stfs f30, 0x10(r25)
srawi r0, r21, 1
slwi r3, r0, 2
lwz r0, 0x0(r25)
subf r0, r3, r0
stw r0, 0x4(r25)
b L_80263FD8
L_80263FC8:
lwz r3, 0x4(r25)
lwz r0, 0x8(r25)
add r0, r3, r0
stw r0, 0x4(r25)
L_80263FD8:
lwz r0, 0x4(r25)
cmpwi r0, 0x0
blt L_80263FC8
li r0, 0x0
stw r0, 0x0(r25)
stw r0, 0x4(r25)
lwz r3, 0x0(r26)
lwz r0, 0x0(r25)
slwi r3, r3, 2
subf r0, r3, r0
stw r0, 0x4(r25)
b L_80264018
L_80264008:
lwz r3, 0x4(r25)
lwz r0, 0x8(r25)
add r0, r3, r0
stw r0, 0x4(r25)
L_80264018:
lwz r0, 0x4(r25)
cmpwi r0, 0x0
blt L_80264008
addi r27, r27, 0x1
L_80264028:
clrlwi r0, r27, 24
cmplwi r0, 0x2
blt L_80263F64
slwi r0, r23, 2
add r3, r29, r0
addi r24, r3, 0x14
lwz r3, 0x14(r3)
mulli r0, r23, 0x3c
addi r21, r3, 0x2
slwi r20, r21, 2
add r23, r30, r0
stw r20, 0x30(r23)
mr r3, r20
bl fn_802637A4
stw r3, 0x34(r23)
mr r5, r20
li r4, 0x0
lwz r3, 0x34(r23)
bl memset
stfs f30, 0x38(r23)
srawi r0, r21, 1
slwi r3, r0, 2
lwz r0, 0x28(r23)
subf r0, r3, r0
stw r0, 0x2c(r23)
b L_802640A0
L_80264090:
lwz r3, 0x2c(r23)
lwz r0, 0x30(r23)
add r0, r3, r0
stw r0, 0x2c(r23)
L_802640A0:
lwz r0, 0x2c(r23)
cmpwi r0, 0x0
blt L_80264090
li r0, 0x0
stw r0, 0x28(r23)
stw r0, 0x2c(r23)
lwz r3, 0x0(r24)
lwz r0, 0x28(r23)
slwi r3, r3, 2
subf r0, r3, r0
stw r0, 0x2c(r23)
b L_802640E0
L_802640D0:
lwz r3, 0x2c(r23)
lwz r0, 0x30(r23)
add r0, r3, r0
stw r0, 0x2c(r23)
L_802640E0:
lwz r0, 0x2c(r23)
cmpwi r0, 0x0
blt L_802640D0
clrlslwi r3, r31, 24, 2
addi r31, r31, 0x1
addi r0, r3, 0x190
stfsx f30, r30, r0
L_802640FC:
clrlwi r0, r31, 24
cmplwi r0, 0x3
blt L_80263E4C
stfs f24, 0x168(r30)
lfs f0, lbl_8036C3C8(r2)
stfs f25, 0x19c(r30)
stfs f27, 0x1a8(r30)
stfs f26, 0x1a0(r30)
lfs f1, 0x1a0(r30)
fcmpo cr0, f1, f0
bge L_8026412C
stfs f0, 0x1a0(r30)
L_8026412C:
lfs f2, lbl_8036C3CC(r2)
lfs f1, 0x1a0(r30)
lfs f0, lbl_8036C3A8(r2)
fmuls f1, f2, f1
lfs f2, lbl_8036C3C8(r2)
lfs f3, lbl_8036C3AC(r2)
fcmpu cr0, f0, f31
fadds f0, f2, f1
fsubs f0, f3, f0
stfs f0, 0x1a0(r30)
beq L_802641C0
lfs f0, lbl_8036C3BC(r2)
li r21, 0x0
fmuls f0, f0, f31
fctiwz f0, f0
stfd f0, 0x8(r1)
lwz r0, 0xc(r1)
stw r0, 0x1a4(r30)
b L_802641B0
L_80264178:
lwz r0, 0x1a4(r30)
slwi r3, r0, 2
bl fn_802637A4
clrlslwi r0, r21, 24, 2
li r4, 0x0
add r20, r30, r0
stw r3, 0x1ac(r20)
lwz r0, 0x1a4(r30)
lwz r3, 0x1ac(r20)
slwi r5, r0, 2
bl memset
lwz r0, 0x1ac(r20)
addi r21, r21, 0x1
stw r0, 0x1b8(r20)
L_802641B0:
clrlwi r0, r21, 24
cmplwi r0, 0x3
blt L_80264178
b L_802641E0
L_802641C0:
li r0, 0x0
stw r0, 0x1a4(r30)
stw r0, 0x1b8(r30)
stw r0, 0x1ac(r30)
stw r0, 0x1bc(r30)
stw r0, 0x1b0(r30)
stw r0, 0x1c0(r30)
stw r0, 0x1b4(r30)
L_802641E0:
li r3, 0x1
L_802641E4:
psq_l f31, 0xb8(r1), 0, 0
lfd f31, 0xb0(r1)
psq_l f30, 0xa8(r1), 0, 0
lfd f30, 0xa0(r1)
psq_l f29, 0x98(r1), 0, 0
lfd f29, 0x90(r1)
psq_l f28, 0x88(r1), 0, 0
lfd f28, 0x80(r1)
psq_l f27, 0x78(r1), 0, 0
lfd f27, 0x70(r1)
psq_l f26, 0x68(r1), 0, 0
lfd f26, 0x60(r1)
psq_l f25, 0x58(r1), 0, 0
lfd f25, 0x50(r1)
psq_l f24, 0x48(r1), 0, 0
addi r11, r1, 0x40
lfd f24, 0x40(r1)
bl _restgpr_20
lwz r0, 0xc4(r1)
mtlr r0
addi r1, r1, 0xc0
blr
}

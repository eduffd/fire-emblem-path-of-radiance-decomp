/* fn_8025D328: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_23(void);
extern void _savegpr_23(void);
extern void fn_8025ED88(void);
extern void fn_8025EE34(void);
extern u8 lbl_80368AA8;
extern u8 lbl_80368AAF;
extern u8 lbl_80368AB8;
extern u8 lbl_8036C2E0;
extern u8 lbl_8036C2E4;
extern u8 lbl_8036C2E8;
extern u8 lbl_8036C2F0;
extern u8 lbl_8036C2F8;
extern u8 lbl_8036C2FC;
extern u8 lbl_8036C300;
extern u8 lbl_8036C304;
extern u8 lbl_8036C308;

asm void fn_8025D328(void)
{
    nofralloc
stwu r1, -0xf0(r1)
mflr r0
stw r0, 0xf4(r1)
stfd f31, 0xe0(r1)
psq_st f31, 0xe8(r1), 0, 0
stfd f30, 0xd0(r1)
psq_st f30, 0xd8(r1), 0, 0
stfd f29, 0xc0(r1)
psq_st f29, 0xc8(r1), 0, 0
stfd f28, 0xb0(r1)
psq_st f28, 0xb8(r1), 0, 0
stfd f27, 0xa0(r1)
psq_st f27, 0xa8(r1), 0, 0
stfd f26, 0x90(r1)
psq_st f26, 0x98(r1), 0, 0
stfd f25, 0x80(r1)
psq_st f25, 0x88(r1), 0, 0
stfd f24, 0x70(r1)
psq_st f24, 0x78(r1), 0, 0
addi r11, r1, 0x70
bl _savegpr_23
lfs f31, lbl_8036C2E0(r2)
mr r24, r4
lfs f0, lbl_8036C2E4(r2)
mr r25, r5
stfs f31, 0x0(r4)
fmr f29, f31
fmr f25, f0
mr r23, r3
stfs f0, 0x0(r5)
fmr f26, f0
fmr f28, f31
fmr f27, f31
lwz r31, lbl_80368AB8(r13)
mr r26, r6
mr r27, r7
mr r28, r8
mr r29, r9
li r30, 0x0
b L_8025D89C
L_8025D3C8:
lfs f2, 0x28(r31)
lfs f6, 0x18(r31)
lfs f1, 0x2c(r31)
lfs f0, 0x30(r31)
fmuls f4, f2, f6
lfs f5, 0xc(r31)
fmuls f2, f1, f6
lfs f3, 0x10(r31)
fmuls f0, f0, f6
lfs f1, 0x14(r31)
fadds f4, f5, f4
lfs f5, 0x10(r23)
fadds f2, f3, f2
lfs f3, 0x14(r23)
fadds f0, f1, f0
lfs f1, 0x18(r23)
fsubs f4, f5, f4
fsubs f2, f3, f2
fsubs f3, f1, f0
fmuls f1, f4, f4
fmuls f0, f2, f2
fmuls f2, f3, f3
fadds f0, f1, f0
fadds f30, f2, f0
fcmpo cr0, f30, f31
ble L_8025D488
frsqrte f1, f30
lfd f3, lbl_8036C2E8(r2)
lfd f2, lbl_8036C2F0(r2)
fmul f0, f1, f1
fmul f1, f3, f1
fmul f0, f30, f0
fsub f0, f2, f0
fmul f1, f1, f0
fmul f0, f1, f1
fmul f1, f3, f1
fmul f0, f30, f0
fsub f0, f2, f0
fmul f1, f1, f0
fmul f0, f1, f1
fmul f1, f3, f1
fmul f0, f30, f0
fsub f0, f2, f0
fmul f0, f1, f0
fmul f0, f30, f0
frsp f0, f0
stfs f0, 0x10(r1)
lfs f30, 0x10(r1)
L_8025D488:
lfs f0, 0x28(r23)
fcmpo cr0, f0, f30
cror eq, gt, eq
bne L_8025D894
fdivs f8, f30, f0
lfs f5, 0x34(r23)
lfs f0, lbl_8036C2E0(r2)
fcmpo cr0, f5, f0
cror eq, gt, eq
bne L_8025D4EC
lfs f2, lbl_8036C2E4(r2)
fmuls f0, f5, f8
lfs f6, 0x30(r23)
fsubs f1, f2, f5
lfs f3, 0x2c(r23)
fmuls f0, f8, f0
lfs f4, 0x88(r31)
fsubs f3, f3, f6
fmuls f1, f1, f8
fadds f0, f1, f0
fsubs f0, f2, f0
fmuls f0, f3, f0
fadds f0, f6, f0
fmuls f24, f4, f0
b L_8025D52C
L_8025D4EC:
lfs f2, lbl_8036C2E4(r2)
lfs f7, 0x30(r23)
fsubs f6, f2, f8
lfs f0, 0x2c(r23)
fadds f1, f2, f5
lfs f4, 0x88(r31)
fsubs f3, f0, f7
fmuls f0, f6, f6
fmuls f1, f1, f8
fsubs f0, f2, f0
fmuls f0, f5, f0
fsubs f0, f1, f0
fsubs f0, f2, f0
fmuls f0, f3, f0
fadds f0, f7, f0
fmuls f24, f4, f0
L_8025D52C:
lwz r0, 0xc(r23)
rlwinm. r0, r0, 0, 23, 24
beq L_8025D580
lwz r12, lbl_80368AA8(r13)
cmplwi r12, 0x0
beq L_8025D580
mr r3, r23
addi r4, r31, 0xc
addi r5, r31, 0x28
addi r6, r31, 0x40
addi r7, r23, 0x10
addi r8, r23, 0x1c
addi r9, r1, 0x14
addi r10, r1, 0x18
mtctr r12
bctrl
lfs f1, lbl_8036C2E4(r2)
lfs f0, 0x14(r1)
fsubs f0, f1, f0
fmuls f24, f24, f0
b L_8025D588
L_8025D580:
lfs f0, lbl_8036C2E0(r2)
stfs f0, 0x18(r1)
L_8025D588:
lbz r0, lbl_80368AAF(r13)
cmplwi r0, 0x0
beq L_8025D5A4
lfs f0, 0x0(r24)
fadds f0, f0, f24
stfs f0, 0x0(r24)
b L_8025D5B4
L_8025D5A4:
lfs f0, 0x0(r24)
fcmpo cr0, f0, f24
bge L_8025D5B4
stfs f24, 0x0(r24)
L_8025D5B4:
lwz r3, 0xc(r23)
rlwinm. r0, r3, 0, 12, 12
bne L_8025D894
rlwinm. r0, r3, 0, 28, 28
bne L_8025D5D4
lwz r0, 0x8(r31)
clrlwi. r0, r0, 31
beq L_8025D7AC
L_8025D5D4:
lfs f3, 0x1c(r31)
lfs f2, 0x1c(r23)
lfs f1, 0x20(r31)
lfs f0, 0x20(r23)
fsubs f2, f3, f2
lfs f3, 0x24(r31)
fsubs f4, f1, f0
lfs f1, 0x24(r23)
fmuls f2, f2, f2
lfs f0, lbl_8036C2E0(r2)
fsubs f3, f3, f1
fmuls f1, f4, f4
fmuls f3, f3, f3
fadds f1, f2, f1
fadds f1, f3, f1
fcmpo cr0, f1, f0
ble L_8025D670
frsqrte f2, f1
lfd f4, lbl_8036C2E8(r2)
lfd f3, lbl_8036C2F0(r2)
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f1, f0
fsub f0, f3, f0
fmul f2, f2, f0
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f1, f0
fsub f0, f3, f0
fmul f2, f2, f0
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f1, f0
fsub f0, f3, f0
fmul f0, f2, f0
fmul f0, f1, f0
frsp f0, f0
stfs f0, 0xc(r1)
lfs f1, 0xc(r1)
L_8025D670:
lfs f0, lbl_8036C2E0(r2)
fcmpo cr0, f1, f0
ble L_8025D7AC
lfs f2, 0x1c(r23)
lfs f11, lbl_8036C2F8(r2)
lfs f4, 0x1c(r31)
lfs f3, 0x20(r23)
fmuls f10, f2, f11
lfs f2, 0x20(r31)
fmuls f8, f4, f11
lfs f4, 0x10(r23)
fmuls f5, f3, f11
lfs f9, 0xc(r31)
lfs f7, 0x14(r23)
fmuls f3, f2, f11
lfs f6, 0x10(r31)
fadds f10, f4, f10
lfs f4, 0x24(r23)
fadds f8, f9, f8
lfs f2, 0x24(r31)
fadds f7, f7, f5
lfs f5, 0x18(r23)
fadds f6, f6, f3
lfs f3, 0x14(r31)
fmuls f4, f4, f11
fmuls f2, f2, f11
fsubs f8, f10, f8
fsubs f6, f7, f6
fadds f5, f5, f4
fadds f4, f3, f2
fmuls f3, f8, f8
fmuls f2, f6, f6
fsubs f4, f5, f4
fadds f2, f3, f2
fmuls f3, f4, f4
fadds f5, f3, f2
fcmpo cr0, f5, f0
ble L_8025D760
frsqrte f2, f5
lfd f4, lbl_8036C2E8(r2)
lfd f3, lbl_8036C2F0(r2)
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f5, f0
fsub f0, f3, f0
fmul f2, f2, f0
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f5, f0
fsub f0, f3, f0
fmul f2, f2, f0
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f5, f0
fsub f0, f3, f0
fmul f0, f2, f0
fmul f0, f5, f0
frsp f0, f0
stfs f0, 0x8(r1)
lfs f5, 0x8(r1)
L_8025D760:
fcmpo cr0, f5, f30
bge L_8025D79C
lfs f2, 0x84(r31)
lfs f0, lbl_8036C2FC(r2)
fsubs f1, f2, f1
fcmpo cr0, f1, f0
cror eq, gt, eq
bne L_8025D78C
fdivs f0, f2, f1
stfs f0, 0x0(r25)
b L_8025D7AC
L_8025D78C:
lfs f0, lbl_8036C300(r2)
fmuls f0, f0, f2
stfs f0, 0x0(r25)
b L_8025D7AC
L_8025D79C:
lfs f2, 0x84(r31)
fadds f0, f2, f1
fdivs f0, f2, f0
stfs f0, 0x0(r25)
L_8025D7AC:
lfs f0, lbl_8036C2E0(r2)
fcmpu cr0, f0, f30
beq L_8025D890
addi r3, r31, 0x4c
addi r4, r23, 0x10
addi r5, r1, 0x1c
bl fn_8025ED88
lfs f2, 0x24(r1)
lfs f0, lbl_8036C2E0(r2)
fcmpo cr0, f2, f0
cror eq, lt, eq
bne L_8025D804
lfs f1, 0x7c(r31)
fneg f0, f1
fcmpo cr0, f0, f2
bge L_8025D7F8
fneg f0, f2
fdivs f0, f0, f1
b L_8025D7FC
L_8025D7F8:
lfs f0, lbl_8036C2E4(r2)
L_8025D7FC:
fadds f29, f29, f0
b L_8025D824
L_8025D804:
lfs f1, 0x80(r31)
fcmpo cr0, f1, f2
ble L_8025D81C
fneg f0, f2
fdivs f0, f0, f1
b L_8025D820
L_8025D81C:
lfs f0, lbl_8036C304(r2)
L_8025D820:
fadds f29, f29, f0
L_8025D824:
lfs f1, lbl_8036C2E0(r2)
lfs f0, 0x1c(r1)
fcmpu cr0, f1, f0
bne L_8025D848
lfs f0, 0x20(r1)
fcmpu cr0, f1, f0
bne L_8025D848
fcmpu cr0, f1, f2
beq L_8025D850
L_8025D848:
addi r3, r1, 0x1c
bl fn_8025EE34
L_8025D850:
lwz r0, 0xc(r23)
lfs f1, 0x1c(r1)
lfs f0, 0x20(r1)
rlwinm. r0, r0, 0, 24, 24
fadds f27, f27, f1
fsubs f28, f28, f0
beq L_8025D87C
lfs f0, lbl_8036C2E0(r2)
fcmpo cr0, f25, f0
ble L_8025D87C
fmr f25, f0
L_8025D87C:
lfs f0, 0x18(r1)
fcmpo cr0, f26, f0
ble L_8025D894
fmr f26, f0
b L_8025D894
L_8025D890:
stfs f0, 0x0(r29)
L_8025D894:
lwz r31, 0x0(r31)
addi r30, r30, 0x1
L_8025D89C:
cmplwi r31, 0x0
bne L_8025D3C8
cmplwi r30, 0x0
beq L_8025D8FC
lis r0, 0x4330
stw r30, 0x2c(r1)
lfd f3, lbl_8036C308(r2)
stw r0, 0x28(r1)
lfd f0, 0x28(r1)
stw r30, 0x34(r1)
fsubs f0, f0, f3
stw r0, 0x30(r1)
lfd f1, 0x30(r1)
fdivs f2, f27, f0
stw r30, 0x3c(r1)
stw r0, 0x38(r1)
lfd f0, 0x38(r1)
fsubs f1, f1, f3
stfs f2, 0x0(r26)
fsubs f0, f0, f3
fdivs f1, f28, f1
fdivs f0, f29, f0
stfs f1, 0x0(r27)
stfs f0, 0x0(r28)
L_8025D8FC:
lwz r3, 0xc(r23)
rlwinm. r0, r3, 0, 24, 24
beq L_8025D934
rlwinm. r0, r3, 0, 23, 23
beq L_8025D92C
fcmpo cr0, f25, f26
bge L_8025D920
fmr f0, f26
b L_8025D924
L_8025D920:
fmr f0, f25
L_8025D924:
stfs f0, 0x0(r29)
b L_8025D94C
L_8025D92C:
stfs f25, 0x0(r29)
b L_8025D94C
L_8025D934:
rlwinm. r0, r3, 0, 23, 23
beq L_8025D944
stfs f26, 0x0(r29)
b L_8025D94C
L_8025D944:
lfs f0, lbl_8036C2E0(r2)
stfs f0, 0x0(r29)
L_8025D94C:
psq_l f31, 0xe8(r1), 0, 0
lfd f31, 0xe0(r1)
psq_l f30, 0xd8(r1), 0, 0
lfd f30, 0xd0(r1)
psq_l f29, 0xc8(r1), 0, 0
lfd f29, 0xc0(r1)
psq_l f28, 0xb8(r1), 0, 0
lfd f28, 0xb0(r1)
psq_l f27, 0xa8(r1), 0, 0
lfd f27, 0xa0(r1)
psq_l f26, 0x98(r1), 0, 0
lfd f26, 0x90(r1)
psq_l f25, 0x88(r1), 0, 0
lfd f25, 0x80(r1)
psq_l f24, 0x78(r1), 0, 0
addi r11, r1, 0x70
lfd f24, 0x70(r1)
bl _restgpr_23
lwz r0, 0xf4(r1)
mtlr r0
addi r1, r1, 0xf0
blr
}

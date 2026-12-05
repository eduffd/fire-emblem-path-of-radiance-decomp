/* fn_8025E4E8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_8024A34C(void);
extern void fn_8024A4AC(void);
extern void fn_8024A590(void);
extern void fn_8024A6F8(void);
extern void fn_8024B7DC(void);
extern void fn_8025D328(void);
extern void fn_8025DAA0(void);
extern void fn_8025DBF4(void);
extern u8 lbl_8035BF18;
extern u8 lbl_8035C318;
extern u8 lbl_80368AAC;
extern u8 lbl_80368AAD;
extern u8 lbl_80368AAE;
extern u8 lbl_80368ABC;
extern u8 lbl_80368AC0;
extern u8 lbl_8036C2E0;
extern u8 lbl_8036C2E4;
extern u8 lbl_8036C310;
extern u8 lbl_8036C314;
extern u8 lbl_8036C318;
extern u8 lbl_8036C31C;
extern u8 lbl_8036C328;

asm void fn_8025E4E8(void)
{
    nofralloc
stwu r1, -0xa0(r1)
mflr r0
stw r0, 0xa4(r1)
stfd f31, 0x90(r1)
psq_st f31, 0x98(r1), 0, 0
stfd f30, 0x80(r1)
psq_st f30, 0x88(r1), 0, 0
stfd f29, 0x70(r1)
psq_st f29, 0x78(r1), 0, 0
stfd f28, 0x60(r1)
psq_st f28, 0x68(r1), 0, 0
addi r11, r1, 0x60
bl _savegpr_27
lbz r3, lbl_80368AC0(r13)
cmplwi r3, 0x0
beq L_8025E534
subi r0, r3, 0x1
stb r0, lbl_80368AC0(r13)
b L_8025EBD8
L_8025E534:
li r0, 0x0
li r3, 0x3
stb r3, lbl_80368AC0(r13)
lwz r30, lbl_80368ABC(r13)
stb r0, lbl_80368AAE(r13)
stb r0, lbl_80368AAD(r13)
stb r0, lbl_80368AAC(r13)
b L_8025EBCC
L_8025E554:
lwz r4, 0xc(r30)
lwz r3, 0x0(r30)
rlwinm. r0, r4, 0, 13, 13
mr r29, r3
beq L_8025E5BC
cmplwi r3, 0x0
beq L_8025E578
lwz r0, 0x4(r30)
stw r0, 0x4(r3)
L_8025E578:
lwz r3, 0x4(r30)
cmplwi r3, 0x0
beq L_8025E590
lwz r0, 0x0(r30)
stw r0, 0x0(r3)
b L_8025E598
L_8025E590:
lwz r0, 0x0(r30)
stw r0, lbl_80368ABC(r13)
L_8025E598:
lwz r0, 0xc(r30)
clrlwi r0, r0, 16
stw r0, 0xc(r30)
lwz r3, 0x38(r30)
addis r0, r3, 0x1
cmplwi r0, 0xffff
beq L_8025EBC8
bl fn_8024A6F8
b L_8025EBC8
L_8025E5BC:
lis r3, 0x2
addi r0, r3, 0x1
and. r0, r4, r0
beq L_8025E5EC
mr r3, r30
addi r4, r1, 0x1c
addi r5, r1, 0xc
addi r6, r1, 0x18
addi r7, r1, 0x14
addi r8, r1, 0x10
addi r9, r1, 0x8
bl fn_8025D328
L_8025E5EC:
lwz r6, 0xc(r30)
rlwinm. r0, r6, 0, 12, 12
bne L_8025EBA4
rlwinm. r0, r6, 0, 14, 14
beq L_8025E768
lfs f0, lbl_8036C2E0(r2)
lfs f1, 0x1c(r1)
fcmpu cr0, f0, f1
bne L_8025E630
rlwinm. r0, r6, 0, 29, 29
beq L_8025E630
oris r0, r6, 0x8
stw r0, 0xc(r30)
lwz r0, 0xc(r30)
rlwinm r0, r0, 0, 15, 13
stw r0, 0xc(r30)
b L_8025E7A0
L_8025E630:
lfs f0, lbl_8036C2E0(r2)
fcmpu cr0, f0, f1
bne L_8025E69C
rlwinm. r0, r6, 0, 25, 25
beq L_8025E69C
lwz r3, 0x0(r30)
cmplwi r3, 0x0
beq L_8025E658
lwz r0, 0x4(r30)
stw r0, 0x4(r3)
L_8025E658:
lwz r3, 0x4(r30)
cmplwi r3, 0x0
beq L_8025E670
lwz r0, 0x0(r30)
stw r0, 0x0(r3)
b L_8025E678
L_8025E670:
lwz r0, 0x0(r30)
stw r0, lbl_80368ABC(r13)
L_8025E678:
lwz r0, 0xc(r30)
clrlwi r0, r0, 16
stw r0, 0xc(r30)
lwz r3, 0x38(r30)
addis r0, r3, 0x1
cmplwi r0, 0xffff
beq L_8025EBC8
bl fn_8024A6F8
b L_8025EBC8
L_8025E69C:
clrlwi. r0, r6, 31
beq L_8025E6CC
lfs f2, 0x18(r1)
mr r3, r30
lfs f3, 0x14(r1)
lfs f4, 0x10(r1)
lfs f5, 0xc(r1)
lfs f6, 0x8(r1)
bl fn_8025DAA0
cmplwi r3, 0x0
bne L_8025EBC8
b L_8025E7A0
L_8025E6CC:
lwz r5, 0x8(r30)
cmplwi r5, 0x0
bne L_8025E6E0
li r4, 0xff
b L_8025E71C
L_8025E6E0:
lwz r3, 0x4(r5)
li r4, 0x0
lbz r5, 0x0(r5)
b L_8025E70C
L_8025E6F0:
lhz r0, 0x0(r3)
cmplwi r0, 0x8000
bne L_8025E704
lbz r4, 0x2(r3)
b L_8025E71C
L_8025E704:
addi r3, r3, 0x4
addi r4, r4, 0x1
L_8025E70C:
clrlwi r0, r4, 24
cmplw r0, r5
blt L_8025E6F0
li r4, 0xff
L_8025E71C:
lhz r3, 0x40(r30)
extrwi r8, r6, 1, 27
lbz r7, 0x42(r30)
li r5, 0x7f
li r6, 0x40
bl fn_8024A34C
addis r0, r3, 0x1
stw r3, 0x38(r30)
cmplwi r0, 0xffff
bne L_8025E7A0
lwz r3, 0xc(r30)
rlwinm. r0, r3, 0, 30, 30
bne L_8025EBC8
oris r0, r3, 0x4
stw r0, 0xc(r30)
lwz r0, 0xc(r30)
rlwinm r0, r0, 0, 15, 13
stw r0, 0xc(r30)
b L_8025E7A0
L_8025E768:
lwz r3, 0x38(r30)
bl fn_8024B7DC
addis r0, r3, 0x1
stw r3, 0x38(r30)
cmplwi r0, 0xffff
bne L_8025E7A0
lwz r3, 0xc(r30)
rlwinm. r0, r3, 0, 30, 30
beq L_8025E798
oris r0, r3, 0x2
stw r0, 0xc(r30)
b L_8025E7A0
L_8025E798:
oris r0, r3, 0x4
stw r0, 0xc(r30)
L_8025E7A0:
lwz r3, 0x38(r30)
addis r0, r3, 0x1
cmplwi r0, 0xffff
beq L_8025EB64
lwz r0, 0xc(r30)
clrlwi. r0, r0, 31
beq L_8025E8E0
lbz r5, lbl_80368AAE(r13)
lis r3, lbl_8035BF18@ha
addi r4, r3, lbl_8035BF18@l
lfs f1, 0x1c(r1)
li r7, 0x0
mtctr r5
cmpwi r5, 0x0
ble L_8025E7F8
L_8025E7DC:
lwz r3, 0x3c(r30)
lwz r0, 0x0(r4)
cmplw r3, r0
beq L_8025E7F8
addi r4, r4, 0x10
addi r7, r7, 0x1
bdnz L_8025E7DC
L_8025E7F8:
cmpw r7, r5
bne L_8025E834
lis r4, lbl_8035BF18@ha
lbz r3, lbl_80368AAE(r13)
slwi r5, r7, 4
li r6, 0x0
addi r4, r4, lbl_8035BF18@l
addi r0, r3, 0x1
add r4, r4, r5
stw r6, 0x4(r4)
stw r6, 0x8(r4)
sth r6, 0xc(r4)
lwz r3, 0x3c(r30)
stw r3, 0x0(r4)
stb r0, lbl_80368AAE(r13)
L_8025E834:
lis r3, lbl_8035BF18@ha
slwi r4, r7, 4
addi r0, r3, lbl_8035BF18@l
li r5, 0x0
add r4, r0, r4
lhz r3, 0xc(r4)
addi r7, r4, 0x8
addi r0, r3, 0x1
sth r0, 0xc(r4)
lwz r6, 0x8(r4)
b L_8025E874
L_8025E860:
lfs f0, 0x4(r6)
fcmpo cr0, f0, f1
bgt L_8025E87C
mr r5, r6
lwz r6, 0x0(r6)
L_8025E874:
cmplwi r6, 0x0
bne L_8025E860
L_8025E87C:
cmplwi r5, 0x0
bne L_8025E8A0
lbz r4, lbl_80368AAC(r13)
lis r3, lbl_8035C318@ha
addi r0, r3, lbl_8035C318@l
mulli r3, r4, 0xc
add r0, r0, r3
stw r0, 0x0(r7)
b L_8025E8B8
L_8025E8A0:
lbz r4, lbl_80368AAC(r13)
lis r3, lbl_8035C318@ha
addi r0, r3, lbl_8035C318@l
mulli r3, r4, 0xc
add r0, r0, r3
stw r0, 0x0(r5)
L_8025E8B8:
lbz r5, lbl_80368AAC(r13)
lis r3, lbl_8035C318@ha
addi r3, r3, lbl_8035C318@l
mulli r4, r5, 0xc
addi r0, r5, 0x1
stb r0, lbl_80368AAC(r13)
add r3, r3, r4
stw r6, 0x0(r3)
stw r30, 0x8(r3)
stfs f1, 0x4(r3)
L_8025E8E0:
lfs f0, lbl_8036C2E0(r2)
lfs f2, 0x1c(r1)
fcmpu cr0, f0, f2
bne L_8025E930
lwz r0, 0xc(r30)
rlwinm. r0, r0, 0, 29, 29
beq L_8025E930
lwz r3, 0x38(r30)
bl fn_8024A6F8
li r0, -0x1
stw r0, 0x38(r30)
lwz r3, 0xc(r30)
rlwinm. r0, r3, 0, 30, 30
beq L_8025E924
oris r0, r3, 0x8
stw r0, 0xc(r30)
b L_8025EB64
L_8025E924:
oris r0, r3, 0x4
stw r0, 0xc(r30)
b L_8025EB64
L_8025E930:
lwz r0, 0xc(r30)
lfs f30, 0x8(r1)
rlwinm. r0, r0, 0, 11, 11
lfs f31, 0xc(r1)
lfs f28, 0x10(r1)
lfs f29, 0x18(r1)
lwz r31, 0x38(r30)
beq L_8025E990
lfs f0, 0x48(r30)
mr r3, r31
lfs f1, lbl_8036C314(r2)
li r4, 0x7
fmuls f0, f0, f2
li r5, 0x7f
fmuls f0, f1, f0
fctiwz f0, f0
stfd f0, 0x20(r1)
lwz r6, 0x24(r1)
clrlwi r0, r6, 24
cmplwi r0, 0x7f
bgt L_8025E988
mr r5, r6
L_8025E988:
bl fn_8024A4AC
b L_8025E9C8
L_8025E990:
lfs f0, lbl_8036C314(r2)
li r5, 0x7f
fmuls f0, f0, f2
fctiwz f0, f0
stfd f0, 0x20(r1)
lwz r0, 0x24(r1)
clrlwi r0, r0, 24
cmplwi r0, 0x7f
bgt L_8025E9BC
stfd f0, 0x28(r1)
lwz r5, 0x2c(r1)
L_8025E9BC:
mr r3, r31
li r4, 0x7
bl fn_8024A4AC
L_8025E9C8:
lfs f0, lbl_8036C2E4(r2)
li r5, 0x7f
lfs f1, lbl_8036C318(r2)
fadds f0, f0, f29
fmuls f0, f1, f0
fctiwz f0, f0
stfd f0, 0x28(r1)
lwz r0, 0x2c(r1)
clrlwi r0, r0, 24
cmplwi r0, 0x7f
bgt L_8025E9FC
stfd f0, 0x20(r1)
lwz r5, 0x24(r1)
L_8025E9FC:
mr r3, r31
li r4, 0xa
bl fn_8024A4AC
lfs f0, lbl_8036C2E4(r2)
li r5, 0x7f
lfs f1, lbl_8036C318(r2)
fsubs f0, f0, f28
fmuls f0, f1, f0
fctiwz f0, f0
stfd f0, 0x30(r1)
lwz r0, 0x34(r1)
clrlwi r0, r0, 24
cmplwi r0, 0x7f
bgt L_8025EA3C
stfd f0, 0x38(r1)
lwz r5, 0x3c(r1)
L_8025EA3C:
mr r3, r31
li r4, 0x83
bl fn_8024A4AC
lfs f1, lbl_8036C31C(r2)
lfs f0, lbl_8036C310(r2)
fmuls f1, f1, f31
fcmpo cr0, f1, f0
ble L_8025EA64
li r5, 0x3fff
b L_8025EA70
L_8025EA64:
fctiwz f0, f1
stfd f0, 0x40(r1)
lwz r5, 0x44(r1)
L_8025EA70:
mr r3, r31
li r4, 0x84
bl fn_8024A590
lwz r0, 0xc(r30)
rlwinm. r0, r0, 0, 23, 24
beq L_8025EAE8
lfs f0, lbl_8036C2E0(r2)
fcmpu cr0, f0, f30
beq L_8025EAD8
lfs f0, lbl_8036C310(r2)
fmuls f1, f0, f30
fcmpo cr0, f1, f0
ble L_8025EAAC
li r5, 0x3fff
b L_8025EAB8
L_8025EAAC:
fctiwz f0, f1
stfd f0, 0x40(r1)
lwz r5, 0x44(r1)
L_8025EAB8:
mr r3, r31
li r4, 0x1f
bl fn_8024A590
mr r3, r31
li r4, 0x4f
li r5, 0x7f
bl fn_8024A4AC
b L_8025EAE8
L_8025EAD8:
mr r3, r31
li r4, 0x4f
li r5, 0x0
bl fn_8024A4AC
L_8025EAE8:
lwz r3, 0x8(r30)
cmplwi r3, 0x0
beq L_8025EB64
lwz r28, 0x4(r3)
li r27, 0x0
b L_8025EB50
L_8025EB00:
lhz r4, 0x0(r28)
rlwinm. r0, r4, 0, 16, 23
bne L_8025EB48
cmplwi r4, 0x40
blt L_8025EB24
cmplwi r4, 0x80
beq L_8025EB24
cmplwi r4, 0x84
bne L_8025EB38
L_8025EB24:
lhz r5, 0x2(r28)
mr r3, r31
clrlwi r4, r4, 24
bl fn_8024A590
b L_8025EB48
L_8025EB38:
lbz r5, 0x2(r28)
mr r3, r31
clrlwi r4, r4, 24
bl fn_8024A4AC
L_8025EB48:
addi r28, r28, 0x4
addi r27, r27, 0x1
L_8025EB50:
lwz r3, 0x8(r30)
clrlwi r4, r27, 24
lbz r0, 0x0(r3)
cmplw r4, r0
blt L_8025EB00
L_8025EB64:
lwz r0, 0xc(r30)
rlwinm. r0, r0, 0, 11, 11
beq L_8025EBC8
lfs f2, 0x48(r30)
lfs f1, lbl_8036C328(r2)
lfs f0, lbl_8036C2E4(r2)
fadds f1, f2, f1
stfs f1, 0x48(r30)
lfs f1, 0x48(r30)
fcmpo cr0, f1, f0
cror eq, gt, eq
bne L_8025EBC8
lwz r0, 0xc(r30)
rlwinm r0, r0, 0, 12, 10
stw r0, 0xc(r30)
b L_8025EBC8
L_8025EBA4:
lfs f1, lbl_8036C2E0(r2)
lfs f0, 0x1c(r1)
fcmpu cr0, f1, f0
beq L_8025EBC8
rlwinm r0, r6, 0, 13, 11
stw r0, 0xc(r30)
lwz r0, 0xc(r30)
oris r0, r0, 0x2
stw r0, 0xc(r30)
L_8025EBC8:
mr r30, r29
L_8025EBCC:
cmplwi r30, 0x0
bne L_8025E554
bl fn_8025DBF4
L_8025EBD8:
psq_l f31, 0x98(r1), 0, 0
lfd f31, 0x90(r1)
psq_l f30, 0x88(r1), 0, 0
lfd f30, 0x80(r1)
psq_l f29, 0x78(r1), 0, 0
lfd f29, 0x70(r1)
psq_l f28, 0x68(r1), 0, 0
addi r11, r1, 0x60
lfd f28, 0x60(r1)
bl _restgpr_27
lwz r0, 0xa4(r1)
mtlr r0
addi r1, r1, 0xa0
blr
}

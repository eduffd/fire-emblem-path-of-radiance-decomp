/* fn_8024946C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void fn_802616F4(void);
extern void fn_802607F4(void);
extern void fn_802609A4(void);
extern void fn_802606D4(void);
extern void fn_8026071C(void);
extern void fn_8026068C(void);
extern void fn_802608CC(void);
extern void fn_80260884(void);
extern void fn_8026095C(void);
extern void fn_80260914(void);
extern void fn_80261E6C(void);
extern void fn_802609EC(void);
extern void fn_80260A34(void);
extern void __cvt_fp2unsigned(void);
extern void fn_80261C98(void);
extern void fn_80261D90(void);
extern void fn_8026171C(void);
extern void fn_802616EC(void);
extern void fn_80249C1C(void);
extern u8 lbl_8034C924;
extern unsigned char lbl_8034C324;
extern unsigned char lbl_803689A4;
extern unsigned char lbl_803689A8;
extern unsigned char lbl_803689B8;
extern unsigned char lbl_803689BC;
extern unsigned char lbl_8036C1D0;
extern unsigned char lbl_8036C1D4;
extern unsigned char lbl_8036C1D8;
extern unsigned char lbl_8036C1DC;
extern unsigned char lbl_8036C1E0;
extern unsigned char lbl_8036C1E4;
extern unsigned char lbl_8036C1E8;
extern unsigned char lbl_8036C1EC;
extern unsigned char lbl_8036C1F0;
extern unsigned char lbl_8036C1F8;
extern unsigned char lbl_8036C200;

asm void fn_8024946C(void)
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
stw r31, 0x5c(r1)
stw r30, 0x58(r1)
stw r29, 0x54(r1)
stw r28, 0x50(r1)
mr r29, r3
lwz r4, lbl_803689A8
mulli r0, r29, 0x458
add r30, r4, r0
bl fn_802616F4
cmplwi r3, 0
bne L_802494d0
lwz r0, 0x34(r30)
cmplwi r0, 0
beq L_80249bc0
L_802494d0:
lwz r6, lbl_803689B8
lis r3, 1
lwz r7, lbl_803689BC
addi r3, r3, -0x8000
lwz r5, 0x30(r30)
li r4, 0
lwz r0, 0x2c(r30)
subfc r31, r5, r7
stw r7, 0x30(r30)
subfe r0, r0, r6
stw r6, 0x2c(r30)
lwz r5, 0x114(r30)
lwz r6, 0x118(r30)
and r0, r5, r4
and r3, r6, r3
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_802495c4
lwz r3, 0x198(r30)
srwi r0, r31, 8
lwz r4, 0x1a0(r30)
mullw r0, r3, r0
add r0, r4, r0
stw r0, 0x1a0(r30)
lwz r0, 0x198(r30)
cmpwi r0, 0
bge L_8024957c
lwz r3, 0x19c(r30)
lwz r0, 0x1a0(r30)
cmpw r3, r0
blt L_802495b4
stw r3, 0x1a0(r30)
lis r3, -1
addi r0, r3, 0x7fff
li r3, -1
lwz r5, 0x118(r30)
lwz r4, 0x114(r30)
and r0, r5, r0
stw r0, 0x118(r30)
and r0, r4, r3
stw r0, 0x114(r30)
b L_802495b4
L_8024957c:
lwz r3, 0x19c(r30)
lwz r0, 0x1a0(r30)
cmpw r3, r0
bgt L_802495b4
stw r3, 0x1a0(r30)
lis r3, -1
addi r0, r3, 0x7fff
li r3, -1
lwz r5, 0x118(r30)
lwz r4, 0x114(r30)
and r0, r5, r0
stw r0, 0x118(r30)
and r0, r4, r3
stw r0, 0x114(r30)
L_802495b4:
lwz r3, 0x1a0(r30)
li r0, 1
stw r3, 0x158(r30)
b L_802495e4
L_802495c4:
li r0, 0x1000
and r3, r6, r4
and r0, r5, r0
xor r3, r3, r4
xor r0, r0, r4
or r0, r3, r0
addic r3, r0, -1
subfe r0, r3, r0
L_802495e4:
lwz r4, 0x118(r30)
li r3, -1
lwz r6, 0x114(r30)
li r5, -0x1001
and r4, r4, r3
lis r3, lbl_8034C324@ha
stw r4, 0x118(r30)
and r4, r6, r5
addi r5, r3, lbl_8034C324@l
stw r4, 0x114(r30)
lbz r6, 0x11d(r30)
lbz r3, 0x11e(r30)
neg r4, r6
lbz r8, 0x120(r30)
mulli r7, r3, 0x30
or r3, r4, r6
cmplwi r8, 0xff
srwi r3, r3, 0x1f
lfsx f0, r5, r7
addi r3, r3, 0x15
add r4, r5, r7
mulli r3, r3, 0x30
lfs f1, 0x14(r4)
fmuls f1, f1, f0
lfsx f0, r5, r3
fmuls f3, f1, f0
beq L_80249684
lis r4, lbl_8034C924@ha
lis r3, 0x4330
addi r4, r4, lbl_8034C924@l
stw r3, 0x10(r1)
lbzx r3, r4, r8
lfd f1, lbl_8036C1F8
stw r3, 0x14(r1)
lfs f2, lbl_8036C1D0
lfd f0, 0x10(r1)
fsubs f0, f0, f1
fmuls f0, f3, f0
fmuls f31, f2, f0
b L_80249688
L_80249684:
fmr f31, f3
L_80249688:
lfs f0, 0x160(r30)
fcmpu cr0, f31, f0
beq L_8024969c
stfs f31, 0x160(r30)
li r0, 1
L_8024969c:
lwz r4, 0x158(r30)
lis r3, 0x4330
stw r3, 0x10(r1)
lfd f1, lbl_8036C1F8
stw r4, 0x14(r1)
lfs f2, lbl_8036C1D4
lfd f0, 0x10(r1)
lhz r4, 0x170(r30)
fsubs f0, f0, f1
lhz r3, 0x172(r30)
or. r3, r4, r3
fmuls f30, f2, f0
beq L_802497e4
mr r3, r30
bl fn_802607F4
mr r28, r3
mr r3, r30
bl fn_802609A4
extsh r3, r3
lis r5, 0x4330
addi r0, r3, -0x2000
clrlwi r3, r28, 0x10
subfic r0, r0, 0x2000
lhz r4, 0x170(r30)
srawi r6, r0, 1
lhz r0, 0x172(r30)
subfic r6, r6, 0x2000
stw r3, 0x24(r1)
subfic r0, r0, 0x1000
lfd f6, lbl_8036C200
xoris r0, r0, 0x8000
stw r5, 0x20(r1)
xoris r3, r6, 0x8000
lfd f4, lbl_8036C1F8
stw r0, 0x2c(r1)
lfd f0, 0x20(r1)
stw r5, 0x28(r1)
fsubs f1, f0, f4
lfs f2, lbl_8036C1E4
lfd f0, 0x28(r1)
stw r4, 0x1c(r1)
fsubs f0, f0, f6
lfs f3, lbl_8036C1E0
stw r5, 0x18(r1)
lfs f5, lbl_8036C1DC
fmuls f0, f1, f0
lfd f1, 0x18(r1)
stw r3, 0x14(r1)
fsubs f1, f1, f4
lfs f4, lbl_8036C1D8
fmuls f0, f2, f0
stw r5, 0x10(r1)
lfs f7, 0x16c(r30)
fsubs f0, f3, f0
lfd f2, 0x10(r1)
fsubs f2, f2, f6
fmuls f0, f1, f0
fmuls f2, f4, f2
fmuls f1, f5, f0
fcmpo cr0, f7, f1
bge L_802497ac
lfs f0, lbl_8036C1E8
fadds f0, f7, f0
fcmpo cr0, f0, f1
stfs f0, 0x16c(r30)
ble L_802497c8
stfs f1, 0x16c(r30)
b L_802497c8
L_802497ac:
ble L_802497c8
lfs f0, lbl_8036C1E8
fsubs f0, f7, f0
fcmpo cr0, f0, f1
stfs f0, 0x16c(r30)
bge L_802497c8
stfs f1, 0x16c(r30)
L_802497c8:
lfs f1, lbl_8036C1E0
li r0, 1
lfs f0, 0x16c(r30)
fsubs f0, f1, f0
fmuls f0, f2, f0
fsubs f0, f1, f0
fmuls f30, f30, f0
L_802497e4:
lwz r7, lbl_803689A4
clrlwi. r3, r7, 0x1f
bne L_802498d8
lwz r4, 0x114(r30)
li r3, 0x2000
lwz r6, 0x118(r30)
li r5, 0
and r3, r4, r3
and r4, r6, r5
xor r4, r4, r5
xor r3, r3, r5
or. r3, r4, r3
bne L_80249824
lwz r3, 0x220(r30)
rlwinm. r3, r3, 0, 0x1d, 0x1e
beq L_802498c8
L_80249824:
lwz r3, 0x118(r30)
li r0, -1
lwz r5, 0x114(r30)
li r4, -0x2001
and r0, r3, r0
mr r3, r30
stw r0, 0x118(r30)
and r0, r5, r4
stw r0, 0x114(r30)
bl fn_802606D4
clrlwi r3, r3, 0x10
lwz r0, 0x174(r30)
addi r3, r3, -0x2000
slwi r3, r3, 9
add. r3, r0, r3
bge L_8024986c
li r0, 0
b L_8024987c
L_8024986c:
lis r0, 0x7f
cmpw r3, r0
bgt L_8024987c
mr r0, r3
L_8024987c:
stw r0, 0x164(r30)
lwz r0, lbl_803689A4
rlwinm. r0, r0, 0, 0x1e, 0x1e
beq L_802498b8
mr r3, r30
bl fn_8026071C
lwz r4, 0x178(r30)
rlwinm r3, r3, 9, 7, 0x16
lis r0, 0x7f
add r3, r4, r3
cmplw r3, r0
stw r3, 0x168(r30)
ble L_802498c0
stw r0, 0x168(r30)
b L_802498c0
L_802498b8:
li r0, 0
stw r0, 0x168(r30)
L_802498c0:
li r0, 1
b L_8024992c
L_802498c8:
rlwinm. r3, r7, 0, 0x1e, 0x1e
bne L_8024992c
stw r5, 0x168(r30)
b L_8024992c
L_802498d8:
lis r3, 0x40
li r9, 0
stw r3, 0x164(r30)
li r5, 0x2000
li r4, -1
li r3, -0x2001
stw r9, 0x168(r30)
lwz r7, 0x114(r30)
lwz r8, 0x118(r30)
and r6, r7, r5
and r3, r7, r3
and r5, r8, r9
and r4, r8, r4
stw r4, 0x118(r30)
xor r5, r5, r9
xor r4, r6, r9
or r4, r5, r4
stw r3, 0x114(r30)
addic r5, r4, -1
subfe r4, r5, r4
or r0, r0, r4
L_8024992c:
cmplwi r0, 0
bne L_80249940
lwz r0, 0x220(r30)
andi. r0, r0, 0xf01
beq L_80249ab0
L_80249940:
mr r3, r30
bl fn_8026068C
clrlwi r3, r3, 0x10
lis r0, 0x4330
stw r3, 0x2c(r1)
fmuls f1, f30, f31
lfd f3, lbl_8036C1F8
mr r3, r30
stw r0, 0x28(r1)
lfs f0, lbl_8036C1EC
lfd f2, 0x28(r1)
fsubs f2, f2, f3
fmuls f1, f1, f2
fmuls f31, f0, f1
bl fn_802608CC
clrlwi r0, r3, 0x10
lis r4, 0x4330
stw r0, 0x24(r1)
mr r3, r30
lbz r0, 0x194(r30)
stw r4, 0x20(r1)
lfd f4, lbl_8036C1F8
lfd f0, 0x20(r1)
stw r0, 0x1c(r1)
fsubs f1, f0, f4
lfs f2, lbl_8036C1EC
stw r4, 0x18(r1)
lfs f0, lbl_8036C1D0
fmuls f3, f31, f1
lfd f1, 0x18(r1)
fsubs f1, f1, f4
fmuls f2, f2, f3
fmuls f1, f1, f2
fmuls f29, f0, f1
bl fn_80260884
clrlwi r0, r3, 0x10
lis r4, 0x4330
stw r0, 0x14(r1)
mr r3, r30
lbz r0, 0x195(r30)
stw r4, 0x10(r1)
lfd f4, lbl_8036C1F8
lfd f0, 0x10(r1)
stw r0, 0x34(r1)
fsubs f0, f0, f4
lfs f2, lbl_8036C1EC
stw r4, 0x30(r1)
lfs f1, lbl_8036C1D0
fmuls f3, f30, f0
lfd f0, 0x30(r1)
fsubs f0, f0, f4
fmuls f2, f2, f3
fmuls f0, f1, f0
fadds f1, f2, f29
fadds f28, f0, f1
bl fn_8026095C
clrlwi r3, r3, 0x10
lis r0, 0x4330
stw r3, 0x3c(r1)
mr r3, r30
lfd f2, lbl_8036C1F8
stw r0, 0x38(r1)
lfs f0, lbl_8036C1EC
lfd f1, 0x38(r1)
fsubs f1, f1, f2
fmuls f1, f31, f1
fmuls f29, f0, f1
bl fn_80260914
clrlwi r3, r3, 0x10
lis r0, 0x4330
stw r3, 0x44(r1)
fmr f1, f31
lfs f0, lbl_8036C1F0
fmr f2, f28
stw r0, 0x40(r1)
mr r3, r29
fmuls f0, f0, f31
lfd f5, lbl_8036C1F8
lfd f4, 0x40(r1)
fctiwz f0, f0
lfs f3, lbl_8036C1EC
fsubs f4, f4, f5
stfd f0, 0x48(r1)
fmuls f4, f30, f4
lwz r0, 0x4c(r1)
sth r0, 0x454(r30)
fmuls f0, f3, f4
lbz r4, 0x196(r30)
fadds f3, f0, f29
lwz r5, 0x164(r30)
lwz r6, 0x168(r30)
bl fn_80261E6C
L_80249ab0:
lwz r0, 0x220(r30)
rlwinm. r0, r0, 0, 0x11, 0x12
beq L_80249b64
mr r3, r30
bl fn_802609EC
clrlwi r0, r3, 0x10
cmplwi r0, 0x1fff
ble L_80249b50
mr r3, r30
bl fn_80260A34
lis r4, 0x4330
clrlwi r0, r3, 0x10
stw r0, 0x4c(r1)
lfd f2, lbl_8036C1F8
stw r4, 0x48(r1)
lwz r28, 0x1e0(r30)
lfd f0, 0x48(r1)
lwz r0, 0x1e4(r30)
fsubs f0, f0, f2
lfs f1, lbl_8036C1EC
subf r0, r28, r0
stw r4, 0x40(r1)
lfs f3, lbl_8036C1E0
stw r0, 0x44(r1)
fmuls f1, f1, f0
lfd f0, 0x40(r1)
fsubs f1, f3, f1
fsubs f0, f0, f2
fmuls f1, f1, f0
bl __cvt_fp2unsigned
add r3, r28, r3
addi r4, r1, 0xa
addi r5, r1, 8
bl fn_80261C98
lhz r5, 0xa(r1)
mr r3, r29
lhz r6, 8(r1)
li r4, 1
bl fn_80261D90
b L_80249b64
L_80249b50:
mr r3, r29
li r4, 0
li r5, 0
li r6, 0
bl fn_80261D90
L_80249b64:
lwz r3, 0x110(r30)
cmplwi r3, 0
beq L_80249ba4
lhz r0, 0x10e(r30)
mullw r0, r0, r31
subf. r0, r0, r3
stw r0, 0x110(r30)
bge L_80249b8c
li r0, 0
stw r0, 0x110(r30)
L_80249b8c:
lwz r0, 0x110(r30)
mr r3, r29
lbz r5, 0x10c(r30)
srwi r4, r0, 0xf
rlwimi r4, r5, 0x18, 0, 7
bl fn_8026171C
L_80249ba4:
bl fn_802616EC
clrlwi r0, r3, 0x18
mr r3, r30
subfic r0, r0, 5
li r4, 1
slwi r5, r0, 8
bl fn_80249C1C
L_80249bc0:
lbz r0, 0xa8(r30)
cmplwi r0, 0
beq L_80249bdc
li r3, 0
li r0, 0x7fff
stb r3, 0xa8(r30)
stw r0, 0x220(r30)
L_80249bdc:
psq_l f31, 0x98(r1), 0, 0
lfd f31, 0x90(r1)
psq_l f30, 0x88(r1), 0, 0
lfd f30, 0x80(r1)
psq_l f29, 0x78(r1), 0, 0
lfd f29, 0x70(r1)
psq_l f28, 0x68(r1), 0, 0
lfd f28, 0x60(r1)
lwz r31, 0x5c(r1)
lwz r30, 0x58(r1)
lwz r29, 0x54(r1)
lwz r0, 0xa4(r1)
lwz r28, 0x50(r1)
mtlr r0
addi r1, r1, 0xa0
blr
}

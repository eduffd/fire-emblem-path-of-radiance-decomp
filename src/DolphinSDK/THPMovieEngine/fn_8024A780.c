/* fn_8024A780: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _savegpr_27(void);
extern void fn_8026146C(void);
extern void fn_80244D64(void);
extern void fn_80244AE8(void);
extern void fn_80245290(void);
extern void _restgpr_27(void);
extern u8 lbl_8034C324;
extern unsigned char lbl_803689A0;
extern unsigned char lbl_8036C1D0;
extern unsigned char lbl_8036C1E0;
extern unsigned char lbl_8036C1F8;
extern unsigned char lbl_8036C20C;

asm void fn_8024A780(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
stfd f31, 0x40(r1)
psq_st f31, 0x48(r1), 0, 0
addi r11, r1, 0x40
bl _savegpr_27
clrlwi. r0, r4, 0x10
mr r27, r3
mr r29, r5
mr r30, r6
mr r28, r7
stw r0, 8(r1)
beq L_8024a7c0
addi r3, r1, 8
bl fn_8026146C
L_8024a7c0:
clrlwi r31, r29, 0x18
cmpwi r31, 0xfd
beq L_8024aa44
bge L_8024a7e8
cmpwi r31, 0xfb
beq L_8024aa3c
bge L_8024a918
cmpwi r31, 0xfa
bge L_8024aa34
b L_8024ab68
L_8024a7e8:
cmpwi r31, 0xff
beq L_8024a7f8
bge L_8024ab68
b L_8024aa4c
L_8024a7f8:
clrlwi r3, r27, 0x18
lis r0, 0x4330
stw r3, 0x14(r1)
lis r3, lbl_8034C324@ha
addi r3, r3, lbl_8034C324@l
lfd f1, lbl_8036C1F8
stw r0, 0x10(r1)
mr r29, r3
lfs f2, lbl_8036C1D0
li r28, 0
lfd f0, 0x10(r1)
fsubs f0, f0, f1
fmuls f31, f2, f0
L_8024a82c:
lbz r0, 0x2d(r29)
cmplwi r0, 0
beq L_8024a840
cmplwi r0, 1
bne L_8024a904
L_8024a840:
lwz r3, 8(r1)
li r0, -1
stb r30, 0x2c(r29)
cmplwi r3, 0
stw r0, 0x28(r29)
beq L_8024a894
lis r0, 0x4330
lfs f3, 0(r29)
stw r3, 0x14(r1)
lfd f1, lbl_8036C1F8
stw r0, 0x10(r1)
lfs f2, lbl_8036C20C
lfd f0, 0x10(r1)
stfs f3, 8(r29)
fsubs f0, f0, f1
lfs f1, lbl_8036C1E0
stfs f31, 4(r29)
fdivs f0, f2, f0
stfs f1, 0xc(r29)
stfs f0, 0x10(r29)
b L_8024a8f0
L_8024a894:
stfs f31, 4(r29)
stfs f31, 0(r29)
lwz r3, 0x28(r29)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024a8f0
lbz r0, 0x2c(r29)
cmpwi r0, 2
beq L_8024a8dc
bge L_8024a8c8
cmpwi r0, 1
bge L_8024a8d4
b L_8024a8f0
L_8024a8c8:
cmpwi r0, 4
bge L_8024a8f0
b L_8024a8e4
L_8024a8d4:
bl fn_80244D64
b L_8024a8f0
L_8024a8dc:
bl fn_80244AE8
b L_8024a8f0
L_8024a8e4:
li r4, 0
li r5, 0
bl fn_80245290
L_8024a8f0:
li r0, 1
lwz r3, lbl_803689A0
slw r0, r0, r28
or r0, r3, r0
stw r0, lbl_803689A0
L_8024a904:
addi r28, r28, 1
addi r29, r29, 0x30
cmplwi r28, 0x20
blt L_8024a82c
b L_8024ac90
L_8024a918:
clrlwi r3, r27, 0x18
lis r0, 0x4330
stw r3, 0x14(r1)
lis r3, lbl_8034C324@ha
lfd f1, lbl_8036C1F8
addi r29, r3, lbl_8034C324@l
stw r0, 0x10(r1)
li r28, 0
lfs f2, lbl_8036C1D0
lfd f0, 0x10(r1)
fsubs f0, f0, f1
fmuls f31, f2, f0
L_8024a948:
lbz r0, 0x2d(r29)
cmplwi r0, 2
beq L_8024a95c
cmplwi r0, 3
bne L_8024aa20
L_8024a95c:
lwz r3, 8(r1)
li r0, -1
stb r30, 0x2c(r29)
cmplwi r3, 0
stw r0, 0x28(r29)
beq L_8024a9b0
lis r0, 0x4330
lfs f3, 0(r29)
stw r3, 0x14(r1)
lfd f1, lbl_8036C1F8
stw r0, 0x10(r1)
lfs f2, lbl_8036C20C
lfd f0, 0x10(r1)
stfs f3, 8(r29)
fsubs f0, f0, f1
lfs f1, lbl_8036C1E0
stfs f31, 4(r29)
fdivs f0, f2, f0
stfs f1, 0xc(r29)
stfs f0, 0x10(r29)
b L_8024aa0c
L_8024a9b0:
stfs f31, 4(r29)
stfs f31, 0(r29)
lwz r3, 0x28(r29)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024aa0c
lbz r0, 0x2c(r29)
cmpwi r0, 2
beq L_8024a9f8
bge L_8024a9e4
cmpwi r0, 1
bge L_8024a9f0
b L_8024aa0c
L_8024a9e4:
cmpwi r0, 4
bge L_8024aa0c
b L_8024aa00
L_8024a9f0:
bl fn_80244D64
b L_8024aa0c
L_8024a9f8:
bl fn_80244AE8
b L_8024aa0c
L_8024aa00:
li r4, 0
li r5, 0
bl fn_80245290
L_8024aa0c:
li r0, 1
lwz r3, lbl_803689A0
slw r0, r0, r28
or r0, r3, r0
stw r0, lbl_803689A0
L_8024aa20:
addi r28, r28, 1
addi r29, r29, 0x30
cmplwi r28, 0x20
blt L_8024a948
b L_8024ac90
L_8024aa34:
li r4, 2
b L_8024aa50
L_8024aa3c:
li r4, 3
b L_8024aa50
L_8024aa44:
li r4, 0
b L_8024aa50
L_8024aa4c:
li r4, 1
L_8024aa50:
clrlwi r3, r27, 0x18
lis r0, 0x4330
stw r3, 0x14(r1)
lis r3, lbl_8034C324@ha
lfd f1, lbl_8036C1F8
addi r29, r3, lbl_8034C324@l
stw r0, 0x10(r1)
clrlwi r31, r4, 0x18
lfs f2, lbl_8036C1D0
li r28, 0
lfd f0, 0x10(r1)
fsubs f0, f0, f1
fmuls f31, f2, f0
L_8024aa84:
lbz r0, 0x2d(r29)
cmplw r0, r31
bne L_8024ab54
lwz r3, 8(r1)
li r0, -1
stb r30, 0x2c(r29)
cmplwi r3, 0
stw r0, 0x28(r29)
beq L_8024aae4
lis r0, 0x4330
lfs f3, 0(r29)
stw r3, 0x14(r1)
lfd f1, lbl_8036C1F8
stw r0, 0x10(r1)
lfs f2, lbl_8036C20C
lfd f0, 0x10(r1)
stfs f3, 8(r29)
fsubs f0, f0, f1
lfs f1, lbl_8036C1E0
stfs f31, 4(r29)
fdivs f0, f2, f0
stfs f1, 0xc(r29)
stfs f0, 0x10(r29)
b L_8024ab40
L_8024aae4:
stfs f31, 4(r29)
stfs f31, 0(r29)
lwz r3, 0x28(r29)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ab40
lbz r0, 0x2c(r29)
cmpwi r0, 2
beq L_8024ab2c
bge L_8024ab18
cmpwi r0, 1
bge L_8024ab24
b L_8024ab40
L_8024ab18:
cmpwi r0, 4
bge L_8024ab40
b L_8024ab34
L_8024ab24:
bl fn_80244D64
b L_8024ab40
L_8024ab2c:
bl fn_80244AE8
b L_8024ab40
L_8024ab34:
li r4, 0
li r5, 0
bl fn_80245290
L_8024ab40:
li r0, 1
lwz r3, lbl_803689A0
slw r0, r0, r28
or r0, r3, r0
stw r0, lbl_803689A0
L_8024ab54:
addi r28, r28, 1
addi r29, r29, 0x30
cmplwi r28, 0x20
blt L_8024aa84
b L_8024ac90
L_8024ab68:
clrlwi r0, r29, 0x18
lis r3, lbl_8034C324@ha
mulli r6, r0, 0x30
lwz r4, 8(r1)
addi r5, r3, lbl_8034C324@l
cmplwi r4, 0
add r8, r5, r6
stb r30, 0x2c(r8)
mr r7, r8
addi r7, r7, 0x28
stw r28, 0x28(r8)
addi r8, r8, 0x2c
beq L_8024abf8
lis r0, 0x4330
clrlwi r3, r27, 0x18
stw r4, 0x1c(r1)
add r4, r5, r6
lfsx f5, r5, r6
stw r0, 0x18(r1)
lfd f3, lbl_8036C1F8
lfd f0, 0x18(r1)
lfs f1, lbl_8036C20C
fsubs f0, f0, f3
stw r3, 0x14(r1)
lfs f4, lbl_8036C1D0
stw r0, 0x10(r1)
fdivs f0, f1, f0
lfs f1, lbl_8036C1E0
lfd f2, 0x10(r1)
stfs f5, 8(r4)
fsubs f2, f2, f3
fmuls f2, f4, f2
stfs f2, 4(r4)
stfs f1, 0xc(r4)
stfs f0, 0x10(r4)
b L_8024ac7c
L_8024abf8:
clrlwi r3, r27, 0x18
lis r0, 0x4330
stw r3, 0x1c(r1)
add r3, r5, r6
lfd f1, lbl_8036C1F8
stw r0, 0x18(r1)
lfs f2, lbl_8036C1D0
lfd f0, 0x18(r1)
fsubs f0, f0, f1
fmuls f0, f2, f0
stfs f0, 4(r3)
stfsx f0, r5, r6
lwz r3, 0(r7)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8024ac7c
lbz r0, 0(r8)
cmpwi r0, 2
beq L_8024ac68
bge L_8024ac54
cmpwi r0, 1
bge L_8024ac60
b L_8024ac7c
L_8024ac54:
cmpwi r0, 4
bge L_8024ac7c
b L_8024ac70
L_8024ac60:
bl fn_80244D64
b L_8024ac7c
L_8024ac68:
bl fn_80244AE8
b L_8024ac7c
L_8024ac70:
li r4, 0
li r5, 0
bl fn_80245290
L_8024ac7c:
li r0, 1
lwz r3, lbl_803689A0
slw r0, r0, r31
or r0, r3, r0
stw r0, lbl_803689A0
L_8024ac90:
psq_l f31, 0x48(r1), 0, 0
addi r11, r1, 0x40
lfd f31, 0x40(r1)
bl _restgpr_27
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

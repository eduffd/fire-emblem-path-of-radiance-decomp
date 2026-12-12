/* fn_80246288: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_80245518(void);
extern void fn_80246070(void);
extern void fn_802488C8(void);
extern void fn_8024A6F8(void);
extern void fn_8025F534(void);
extern void fn_8025FA50(void);
extern void fn_8025FB74(void);
extern u8 jumptable_8029F160;
extern u8 lbl_8034BDD0;
extern unsigned char lbl_8034CB64;
extern unsigned char lbl_8036895C;
extern unsigned char lbl_80368960;
extern unsigned char lbl_80368964;
extern unsigned char lbl_80368968;

asm void fn_80246288(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_25
mr r31, r3
lbz r3, 0x14(r3)
cmpwi r3, 2
beq L_80246b1c
bge L_802462c0
cmpwi r3, 0
beq L_802465ec
bge L_80246c18
b L_80246d28
L_802462c0:
cmpwi r3, 4
beq L_802462d0
bge L_80246d28
b L_80246d14
L_802462d0:
lwz r3, 0xc(r31)
li r9, 0
lwz r8, lbl_80368968
lhz r4, 8(r3)
lwz r10, 0x118(r8)
lbz r6, 0x15(r31)
slwi r4, r4, 2
lwz r5, 4(r10)
add r4, r10, r4
mulli r6, r6, 0x2c
lwzx r5, r5, r4
addi r4, r6, 0x364
add r5, r10, r5
add r4, r8, r4
addi r6, r5, 0xc
stw r6, 8(r4)
stw r9, 0(r4)
lwz r6, 0(r3)
stw r6, 4(r4)
stw r3, 0xc(r4)
lwz r8, 4(r5)
cmplwi r8, 0
beq L_802463e4
lwz r6, lbl_80368968
lwz r6, 0x118(r6)
add r11, r8, r6
lbz r10, 0(r11)
lbz r8, 1(r11)
cmplwi r10, 0x80
bne L_80246354
cmplwi r8, 0
bne L_80246354
b L_802463bc
L_80246354:
rlwinm. r6, r10, 0, 0x18, 0x18
beq L_8024636c
rlwimi r8, r10, 8, 0x11, 0x17
addi r11, r11, 2
clrlwi r7, r8, 0x10
b L_80246374
L_8024636c:
mr r7, r10
addi r11, r11, 1
L_80246374:
lbz r8, 0(r11)
lbz r9, 1(r11)
rlwinm. r6, r8, 0, 0x18, 0x18
beq L_802463a0
rlwimi r9, r8, 8, 0x11, 0x17
addi r11, r11, 2
extsh r8, r9
rlwinm r6, r8, 1, 0x10, 0x10
or r6, r8, r6
sth r6, 0x16(r4)
b L_802463b8
L_802463a0:
rlwinm r6, r8, 1, 0x18, 0x18
addi r11, r11, 1
or r6, r8, r6
clrlwi r8, r6, 0x18
extsb r6, r8
sth r6, 0x16(r4)
L_802463b8:
mr r9, r11
L_802463bc:
cmplwi r9, 0
stw r9, 0x10(r4)
beq L_802463d4
clrlwi r6, r7, 0x10
stw r6, 0x18(r4)
b L_802463f0
L_802463d4:
lis r6, -0x8000
addi r6, r6, -1
stw r6, 0x18(r4)
b L_802463f0
L_802463e4:
lis r6, -0x8000
addi r6, r6, -1
stw r6, 0x18(r4)
L_802463f0:
li r6, 0x2000
sth r6, 0x14(r4)
lwz r6, 8(r5)
cmplwi r6, 0
beq L_802464bc
lwz r5, lbl_80368968
lwz r5, 0x118(r5)
add r7, r6, r5
lbz r6, 0(r7)
lbz r5, 1(r7)
cmplwi r6, 0x80
bne L_80246430
cmplwi r5, 0
bne L_80246430
li r7, 0
b L_80246494
L_80246430:
rlwinm. r0, r6, 0, 0x18, 0x18
beq L_80246448
rlwimi r5, r6, 8, 0x11, 0x17
addi r7, r7, 2
clrlwi r0, r5, 0x10
b L_80246450
L_80246448:
mr r0, r6
addi r7, r7, 1
L_80246450:
lbz r6, 0(r7)
lbz r8, 1(r7)
rlwinm. r5, r6, 0, 0x18, 0x18
beq L_8024647c
rlwimi r8, r6, 8, 0x11, 0x17
addi r7, r7, 2
extsh r6, r8
rlwinm r5, r6, 1, 0x10, 0x10
or r5, r6, r5
sth r5, 0x22(r4)
b L_80246494
L_8024647c:
rlwinm r5, r6, 1, 0x18, 0x18
addi r7, r7, 1
or r5, r6, r5
clrlwi r6, r5, 0x18
extsb r5, r6
sth r5, 0x22(r4)
L_80246494:
cmplwi r7, 0
stw r7, 0x1c(r4)
beq L_802464ac
clrlwi r0, r0, 0x10
stw r0, 0x24(r4)
b L_802464c8
L_802464ac:
lis r5, -0x8000
addi r0, r5, -1
stw r0, 0x24(r4)
b L_802464c8
L_802464bc:
lis r5, -0x8000
addi r0, r5, -1
stw r0, 0x24(r4)
L_802464c8:
li r0, 0
sth r0, 0x20(r4)
lwz r5, lbl_80368968
lbz r0, 0x15(r31)
lwz r6, 0x118(r5)
lwz r5, 8(r6)
add r0, r6, r0
lbzx r0, r5, r0
stb r0, 0x28(r4)
lbz r8, 4(r3)
cmplwi r8, 0xff
beq L_802465c8
lwz r0, lbl_80368960
lis r5, lbl_8034BDD0@ha
lbz r9, 0x28(r4)
lis r7, 1
slwi r6, r0, 5
addi r0, r5, lbl_8034BDD0@l
cmplwi r9, 9
addi r7, r7, -1
add r5, r0, r6
rlwinm r0, r9, 1, 0x17, 0x1e
sthx r7, r5, r0
lwz r7, lbl_80368968
beq L_8024657c
add r5, r7, r8
lbz r8, 0x14(r5)
cmplwi r8, 0xff
beq L_802465c8
mulli r10, r8, 6
lwz r5, 0x10(r7)
mulli r6, r9, 6
lhzx r0, r5, r10
add r6, r7, r6
sth r0, 0xe70(r6)
lwz r0, 0x10(r7)
add r5, r0, r10
lbz r0, 2(r5)
stb r0, 0xe72(r6)
lwz r0, 0x10(r7)
add r5, r0, r10
lbz r0, 3(r5)
stb r0, 0xe73(r6)
stb r8, 0xe74(r6)
b L_802465c8
L_8024657c:
add r5, r7, r8
lbz r10, 0x98(r5)
cmplwi r10, 0xff
beq L_802465c8
mulli r8, r10, 6
lwz r5, 0x94(r7)
mulli r6, r9, 6
lhzx r0, r5, r8
add r6, r7, r6
sth r0, 0xe70(r6)
lwz r0, 0x94(r7)
add r5, r0, r8
lbz r0, 2(r5)
stb r0, 0xe72(r6)
lwz r0, 0x94(r7)
add r5, r0, r8
lbz r0, 3(r5)
stb r0, 0xe73(r6)
stb r10, 0xe74(r6)
L_802465c8:
lbz r6, 5(r3)
cmplwi r6, 0xff
beq L_80246d28
lwz r0, lbl_80368960
li r3, 7
lbz r4, 0x28(r4)
clrlwi r5, r0, 0x18
bl fn_8025F534
b L_80246d28
L_802465ec:
lwz r8, 0xc(r31)
lwz r11, 0x10(r31)
lbz r5, 2(r8)
lbz r0, 3(r8)
rlwinm. r3, r5, 0, 0x18, 0x18
lbz r10, 0x28(r11)
beq L_80246888
cmpwi r0, 1
beq L_802466f4
bge L_80246710
cmpwi r0, 0
bge L_80246620
b L_80246710
L_80246620:
lwz r0, lbl_80368960
lis r3, lbl_8034BDD0@ha
lis r6, 1
cmplwi r10, 9
slwi r4, r0, 5
addi r3, r3, lbl_8034BDD0@l
addi r6, r6, -1
rlwinm r0, r10, 1, 0x17, 0x1e
add r3, r3, r4
lwz r7, lbl_80368968
sthx r6, r3, r0
clrlwi r0, r5, 0x19
beq L_802466a4
add r3, r7, r0
lbz r6, 0x14(r3)
cmplwi r6, 0xff
beq L_80246d28
mulli r5, r6, 6
lwz r3, 0x10(r7)
mulli r4, r10, 6
lhzx r0, r3, r5
add r4, r7, r4
sth r0, 0xe70(r4)
lwz r0, 0x10(r7)
add r3, r0, r5
lbz r0, 2(r3)
stb r0, 0xe72(r4)
lwz r0, 0x10(r7)
add r3, r0, r5
lbz r0, 3(r3)
stb r0, 0xe73(r4)
stb r6, 0xe74(r4)
b L_80246d28
L_802466a4:
add r3, r7, r0
lbz r6, 0x98(r3)
cmplwi r6, 0xff
beq L_80246d28
mulli r5, r6, 6
lwz r3, 0x94(r7)
mulli r4, r10, 6
lhzx r0, r3, r5
add r4, r7, r4
sth r0, 0xe70(r4)
lwz r0, 0x94(r7)
add r3, r0, r5
lbz r0, 2(r3)
stb r0, 0xe72(r4)
lwz r0, 0x94(r7)
add r3, r0, r5
lbz r0, 3(r3)
stb r0, 0xe73(r4)
stb r6, 0xe74(r4)
b L_80246d28
L_802466f4:
lwz r0, lbl_80368960
clrlwi r6, r5, 0x19
mr r4, r10
li r3, 0x82
clrlwi r5, r0, 0x18
bl fn_8025F534
b L_80246d28
L_80246710:
rlwinm r3, r0, 0, 0x18, 0x18
cmpwi r3, 0x80
bne L_80246d28
clrlwi r3, r0, 0x19
addi r0, r3, -0x68
cmplwi r0, 0x13
bgt L_80246870
lis r4, jumptable_8029F160@ha
slwi r0, r0, 2
addi r4, r4, jumptable_8029F160@l
lwzx r0, r4, r0
mtctr r0
bctr
lwz r3, lbl_80368968
lbz r0, 0xf00(r3)
cmplwi r0, 0
beq L_80246d28
lwz r4, 0xefc(r3)
addi r3, r3, 0xed4
li r5, 1
bl fn_80245518
lwz r3, lbl_80368968
li r0, 0
stb r0, 0xf00(r3)
b L_80246d28
lwz r0, lbl_80368960
lis r3, lbl_8034BDD0@ha
addi r3, r3, lbl_8034BDD0@l
clrlwi r5, r5, 0x19
slwi r4, r0, 5
rlwinm r0, r10, 1, 0x17, 0x1e
add r3, r3, r4
sthx r5, r3, r0
b L_80246d28
lwz r4, lbl_80368960
lis r3, lbl_8034BDD0@ha
clrlwi r5, r5, 0x19
rlwinm r0, r10, 1, 0x17, 0x1e
slwi r4, r4, 5
addi r3, r3, lbl_8034BDD0@l
addi r5, r5, 0x80
add r3, r3, r4
sthx r5, r3, r0
b L_80246d28
lwz r0, lbl_80368960
mr r3, r10
li r5, 0
clrlwi r4, r0, 0x18
bl fn_8025FB74
b L_80246d28
li r26, 0
mr r30, r26
L_802467e0:
lwz r3, lbl_80368968
addi r0, r30, 0xe64
lwzx r28, r3, r0
b L_80246854
L_802467f0:
lwz r27, 0(r28)
lwz r3, 8(r28)
bl fn_8024A6F8
lwz r4, 0(r28)
lwz r3, lbl_80368968
cmplwi r4, 0
addi r0, r3, 0xe64
stwx r4, r30, r0
beq L_80246828
lwz r3, lbl_80368968
li r4, 0
addi r0, r3, 0xe64
lwzx r3, r30, r0
stw r4, 4(r3)
L_80246828:
lwz r3, lbl_80368968
lwz r0, 0xe6c(r3)
cmplwi r0, 0
stw r0, 0(r28)
beq L_80246848
lwz r3, lbl_80368968
lwz r3, 0xe6c(r3)
stw r28, 4(r3)
L_80246848:
lwz r3, lbl_80368968
stw r28, 0xe6c(r3)
mr r28, r27
L_80246854:
cmplwi r28, 0
bne L_802467f0
addi r26, r26, 1
addi r30, r30, 4
cmplwi r26, 2
blt L_802467e0
b L_80246d28
L_80246870:
lwz r0, lbl_80368960
clrlwi r6, r5, 0x19
mr r4, r10
clrlwi r5, r0, 0x18
bl fn_8025F534
b L_80246d28
L_80246888:
lbz r3, 0x15(r31)
li r6, 1
lwz r9, lbl_80368968
rlwinm r7, r3, 0x1d, 0x1b, 0x1d
clrlwi r3, r3, 0x1b
add r7, r9, r7
lwz r7, 0x11c(r7)
slw r3, r6, r3
and. r3, r7, r3
beq L_80246d28
mulli r7, r10, 6
add r3, r9, r7
lhz r3, 0xe70(r3)
cmplwi r3, 0xffff
beq L_80246d28
lwz r9, 0xc(r11)
lbz r6, 0xa(r9)
extsb r6, r6
add r5, r5, r6
cmpwi r5, 0x7f
ble L_802468e4
li r5, 0x7f
b L_802468ec
L_802468e4:
srawi r6, r5, 0x1f
andc r5, r5, r6
L_802468ec:
lbz r6, 0xb(r9)
extsb r6, r6
add r0, r0, r6
cmpwi r0, 0x7f
ble L_80246908
li r6, 0x7f
b L_80246910
L_80246908:
srawi r6, r0, 0x1f
andc r6, r0, r6
L_80246910:
lwz r30, lbl_80368964
lwz r9, 8(r31)
lhz r0, 4(r8)
cmplwi r30, 0
add r9, r9, r0
beq L_80246a00
lwz r8, 0(r30)
cmplwi r8, 0
stw r8, lbl_80368964
beq L_80246940
li r0, 0
stw r0, 4(r8)
L_80246940:
stw r9, 0xc(r30)
clrlwi r0, r4, 0x18
mulli r0, r0, 0x38
li r9, 0
stb r4, 0x10(r30)
lwz r8, lbl_80368968
add r8, r8, r0
lbz r0, 0x1538(r8)
stb r0, 0x11(r30)
lbz r0, 0x11(r30)
lwz r8, lbl_80368968
slwi r0, r0, 2
add r8, r8, r0
lwz r11, 0xe64(r8)
b L_802469c8
L_8024697c:
lwz r8, 0xc(r11)
lwz r0, 0xc(r30)
cmpw r8, r0
ble L_802469c0
stw r11, 0(r30)
cmplwi r9, 0
stw r9, 4(r30)
beq L_802469a4
stw r30, 0(r9)
b L_802469b8
L_802469a4:
lbz r0, 0x11(r30)
lwz r8, lbl_80368968
slwi r0, r0, 2
add r8, r8, r0
stw r30, 0xe64(r8)
L_802469b8:
stw r30, 4(r11)
b L_80246a00
L_802469c0:
mr r9, r11
lwz r11, 0(r11)
L_802469c8:
cmplwi r11, 0
bne L_8024697c
cmplwi r9, 0
stw r9, 4(r30)
beq L_802469e4
stw r30, 0(r9)
b L_802469f8
L_802469e4:
lbz r0, 0x11(r30)
lwz r8, lbl_80368968
slwi r0, r0, 2
add r8, r8, r0
stw r30, 0xe64(r8)
L_802469f8:
li r0, 0
stw r0, 0(r30)
L_80246a00:
cmplwi r30, 0
beq L_80246d28
lwz r12, lbl_80368968
lis r8, lbl_8034CB64@ha
lwz r0, lbl_80368960
li r26, 0
lbz r11, 0xf01(r12)
add r29, r12, r7
lbz r9, lbl_8036895C
clrlwi r0, r0, 0x18
lbz r25, 0x15(r31)
addi r28, r8, lbl_8034CB64@l
neg r8, r9
clrlwi r7, r5, 0x18
stw r0, 8(r1)
or r8, r8, r9
srawi r8, r8, 0x1f
add r9, r12, r25
stw r4, 0xc(r1)
extsh r4, r8
subfic r0, r10, 9
rlwinm r27, r11, 1, 0x17, 0x1e
stw r26, 0x10(r1)
cntlzw r0, r0
clrlwi r8, r6, 0x18
stw r25, 0x14(r1)
lbz r5, 0x324(r9)
li r9, 0x40
stw r5, 0x18(r1)
stw r4, 0x1c(r1)
stw r11, 0x20(r1)
lbzx r4, r28, r27
stw r4, 0x24(r1)
lbz r5, 0xe74(r29)
lhz r6, 0xa(r12)
rlwimi r6, r5, 0x10, 8, 0xf
lbz r4, 0xe72(r29)
lbz r5, 0xe73(r29)
rlwimi r6, r0, 0x13, 0, 7
bl fn_802488C8
addis r0, r3, 1
stw r3, 8(r30)
cmplwi r0, 0xffff
bne L_80246d28
lwz r3, 0(r30)
cmplwi r3, 0
beq L_80246ac4
lwz r0, 4(r30)
stw r0, 4(r3)
L_80246ac4:
lwz r3, 4(r30)
cmplwi r3, 0
beq L_80246adc
lwz r0, 0(r30)
stw r0, 0(r3)
b L_80246af4
L_80246adc:
lbz r0, 0x11(r30)
lwz r3, lbl_80368968
slwi r0, r0, 2
lwz r4, 0(r30)
add r3, r3, r0
stw r4, 0xe64(r3)
L_80246af4:
lwz r0, lbl_80368964
cmplwi r0, 0
stw r0, 0(r30)
beq L_80246b0c
lwz r3, lbl_80368964
stw r30, 4(r3)
L_80246b0c:
li r0, 0
stw r0, 4(r30)
stw r30, lbl_80368964
b L_80246d28
L_80246b1c:
lwz r5, 0x10(r31)
lhz r3, 0x14(r5)
lha r0, 0x16(r5)
add r0, r3, r0
sth r0, 0x14(r5)
lwz r7, 0x10(r5)
cmplwi r7, 0
beq L_80246bf0
lbz r6, 0(r7)
lbz r3, 1(r7)
cmplwi r6, 0x80
bne L_80246b5c
cmplwi r3, 0
bne L_80246b5c
li r6, 0
b L_80246bc0
L_80246b5c:
rlwinm. r0, r6, 0, 0x18, 0x18
beq L_80246b74
rlwimi r3, r6, 8, 0x11, 0x17
addi r6, r7, 2
clrlwi r4, r3, 0x10
b L_80246b7c
L_80246b74:
mr r4, r6
addi r6, r7, 1
L_80246b7c:
lbz r3, 0(r6)
lbz r7, 1(r6)
rlwinm. r0, r3, 0, 0x18, 0x18
beq L_80246ba8
rlwimi r7, r3, 8, 0x11, 0x17
addi r6, r6, 2
extsh r3, r7
rlwinm r0, r3, 1, 0x10, 0x10
or r0, r3, r0
sth r0, 0x16(r5)
b L_80246bc0
L_80246ba8:
rlwinm r0, r3, 1, 0x18, 0x18
addi r6, r6, 1
or r0, r3, r0
clrlwi r3, r0, 0x18
extsb r0, r3
sth r0, 0x16(r5)
L_80246bc0:
cmplwi r6, 0
stw r6, 0x10(r5)
beq L_80246be0
lwz r3, 0x18(r5)
clrlwi r0, r4, 0x10
add r0, r3, r0
stw r0, 0x18(r5)
b L_80246bfc
L_80246be0:
lis r3, -0x8000
addi r0, r3, -1
stw r0, 0x18(r5)
b L_80246bfc
L_80246bf0:
lis r3, -0x8000
addi r0, r3, -1
stw r0, 0x18(r5)
L_80246bfc:
lwz r0, lbl_80368960
li r3, 0x80
lbz r4, 0x28(r5)
lhz r6, 0x14(r5)
clrlwi r5, r0, 0x18
bl fn_8025FA50
b L_80246d28
L_80246c18:
lwz r5, 0x10(r31)
lhz r3, 0x20(r5)
lha r0, 0x22(r5)
add r0, r3, r0
sth r0, 0x20(r5)
lwz r7, 0x1c(r5)
cmplwi r7, 0
beq L_80246cec
lbz r6, 0(r7)
lbz r3, 1(r7)
cmplwi r6, 0x80
bne L_80246c58
cmplwi r3, 0
bne L_80246c58
li r6, 0
b L_80246cbc
L_80246c58:
rlwinm. r0, r6, 0, 0x18, 0x18
beq L_80246c70
rlwimi r3, r6, 8, 0x11, 0x17
addi r6, r7, 2
clrlwi r4, r3, 0x10
b L_80246c78
L_80246c70:
mr r4, r6
addi r6, r7, 1
L_80246c78:
lbz r3, 0(r6)
lbz r7, 1(r6)
rlwinm. r0, r3, 0, 0x18, 0x18
beq L_80246ca4
rlwimi r7, r3, 8, 0x11, 0x17
addi r6, r6, 2
extsh r3, r7
rlwinm r0, r3, 1, 0x10, 0x10
or r0, r3, r0
sth r0, 0x22(r5)
b L_80246cbc
L_80246ca4:
rlwinm r0, r3, 1, 0x18, 0x18
addi r6, r6, 1
or r0, r3, r0
clrlwi r3, r0, 0x18
extsb r0, r3
sth r0, 0x22(r5)
L_80246cbc:
cmplwi r6, 0
stw r6, 0x1c(r5)
beq L_80246cdc
lwz r3, 0x24(r5)
clrlwi r0, r4, 0x10
add r0, r3, r0
stw r0, 0x24(r5)
b L_80246cf8
L_80246cdc:
lis r3, -0x8000
addi r0, r3, -1
stw r0, 0x24(r5)
b L_80246cf8
L_80246cec:
lis r3, -0x8000
addi r0, r3, -1
stw r0, 0x24(r5)
L_80246cf8:
lwz r0, lbl_80368960
li r3, 1
lbz r4, 0x28(r5)
lhz r6, 0x20(r5)
clrlwi r5, r0, 0x18
bl fn_8025FA50
b L_80246d28
L_80246d14:
lwz r0, 0(r5)
li r3, 0
ori r0, r0, 1
stw r0, 0(r5)
b L_80246d30
L_80246d28:
lbz r3, 0x15(r31)
bl fn_80246070
L_80246d30:
addi r11, r1, 0x50
bl _restgpr_25
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

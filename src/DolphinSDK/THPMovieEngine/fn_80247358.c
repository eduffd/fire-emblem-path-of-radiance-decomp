/* fn_80247358: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _savegpr_24(void);
extern void fn_8024ACB0(void);
extern void fn_80247F1C(void);
extern void fmod(void);
extern void __cvt_fp2unsigned(void);
extern void floor(void);
extern void fn_80246EBC(void);
extern void fn_8024A6F8(void);
extern void fn_8024B7DC(void);
extern void fn_8025FA50(void);
extern void _restgpr_24(void);
extern unsigned char lbl_8036895C;
extern unsigned char lbl_80368960;
extern unsigned char lbl_80368964;
extern unsigned char lbl_80368968;
extern unsigned char lbl_8036896C;
extern unsigned char lbl_80368974;
extern unsigned char lbl_8036C1B0;
extern unsigned char lbl_8036C1B4;
extern unsigned char lbl_8036C1B8;
extern unsigned char lbl_8036C1C0;
extern unsigned char lbl_8036C1C8;

asm void fn_80247358(void)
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
stfd f27, 0x50(r1)
psq_st f27, 0x58(r1), 0, 0
addi r11, r1, 0x50
bl _savegpr_24
or. r28, r3, r3
beq L_80247d34
lwz r30, lbl_80368974
b L_80247d2c
L_802473a4:
lwz r29, 0(r30)
stw r30, lbl_80368968
lbz r0, 9(r30)
stw r0, lbl_80368960
lbz r3, 0xed0(r30)
bl fn_8024ACB0
stb r3, lbl_8036895C
lwz r3, lbl_80368968
lwz r0, 0x1504(r3)
cmplwi r0, 0
bne L_80247768
addi r31, r3, 0x1508
lwz r0, 0x1508(r3)
cmplwi r0, 0
beq L_80247478
b L_80247464
L_802473e4:
lbz r0, 0x30(r31)
lwz r4, 0(r6)
slwi r3, r0, 3
addi r0, r3, 0x24
lwzx r0, r31, r0
cmplw r4, r0
bgt L_80247478
lwz r3, lbl_80368968
lwz r3, 0x118(r3)
lwz r0, 0x10(r3)
rlwinm. r0, r0, 0, 1, 1
beq L_80247434
lwz r0, 4(r6)
li r5, 0
stw r0, 8(r31)
srwi r3, r0, 0xa
lwz r0, lbl_80368960
clrlwi r4, r0, 0x18
bl fn_80247F1C
b L_80247458
L_80247434:
lwz r0, lbl_80368960
li r5, 0
lwz r3, 4(r6)
clrlwi r4, r0, 0x18
bl fn_80247F1C
lwz r3, 4(r31)
lwz r0, 4(r3)
slwi r0, r0, 0xa
stw r0, 8(r31)
L_80247458:
lwz r3, 4(r31)
addi r0, r3, 8
stw r0, 4(r31)
L_80247464:
lwz r6, 4(r31)
lwz r3, 0(r6)
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_802473e4
L_80247478:
lwz r4, lbl_80368968
lis r3, 0x4330
stw r3, 8(r1)
addi r24, r4, 0x1508
lfd f6, lbl_8036C1C8
lwz r4, 0x1510(r4)
lhz r0, 0x32(r24)
stw r4, 0xc(r1)
lfs f7, lbl_8036C1B0
lfd f0, 8(r1)
stw r28, 0x14(r1)
fsubs f5, f0, f6
lfs f3, lbl_8036C1B4
stw r3, 0x10(r1)
lfs f0, lbl_8036C1B8
lfd f1, 0x10(r1)
stw r0, 0x1c(r1)
fsubs f4, f1, f6
lfd f2, lbl_8036C1C0
stw r3, 0x18(r1)
lfd f1, 0x18(r1)
fmuls f4, f5, f4
fsubs f1, f1, f6
fmuls f28, f7, f4
fmuls f1, f3, f1
fmuls f28, f28, f1
fmuls f1, f0, f28
bl fmod
frsp f1, f1
bl __cvt_fp2unsigned
lbz r0, 0x30(r24)
fmr f1, f28
slwi r4, r0, 3
addi r0, r4, 0xc
stwx r3, r24, r0
bl floor
frsp f0, f1
lbz r0, 0x30(r24)
mr r4, r28
li r3, 0
slwi r5, r0, 3
fctiwz f0, f0
addi r0, r5, 0x10
stfd f0, 0x20(r1)
lwz r5, 0x24(r1)
stwx r5, r24, r0
bl fn_80246EBC
li r27, 0
mr r31, r3
mr r25, r27
mr r24, r27
L_80247544:
lwz r3, lbl_80368968
addi r0, r25, 0xe64
lwzx r26, r3, r0
cmplwi r26, 0
beq L_802475f0
b L_802475cc
L_8024755c:
lwz r3, 8(r26)
bl fn_8024A6F8
lwz r4, 0(r26)
lwz r3, lbl_80368968
cmplwi r4, 0
addi r0, r3, 0xe64
stwx r4, r25, r0
beq L_80247590
lwz r3, lbl_80368968
li r4, 0
addi r0, r3, 0xe64
lwzx r3, r25, r0
stw r4, 4(r3)
L_80247590:
lwz r3, lbl_80368968
lwz r0, 0xe6c(r3)
cmplwi r0, 0
stw r0, 0(r26)
beq L_802475b0
lwz r3, lbl_80368968
lwz r3, 0xe6c(r3)
stw r26, 4(r3)
L_802475b0:
lwz r3, lbl_80368968
stw r26, 0xe6c(r3)
lwz r3, lbl_80368968
addi r0, r3, 0xe64
lwzx r26, r25, r0
cmplwi r26, 0
beq L_802475f0
L_802475cc:
lbz r0, 0x10(r26)
lwz r3, lbl_80368968
mulli r0, r0, 0x38
lwz r4, 0xc(r26)
add r3, r3, r0
addi r0, r3, 0x152c
lwzx r0, r24, r0
cmpw r4, r0
ble L_8024755c
L_802475f0:
addi r27, r27, 1
addi r24, r24, 8
cmplwi r27, 2
addi r25, r25, 4
blt L_80247544
lwz r4, lbl_80368968
li r3, 0
lwz r0, 0xe64(r4)
cmplwi r0, 0
bne L_80247624
lwz r0, 0xe68(r4)
cmplwi r0, 0
beq L_80247628
L_80247624:
li r3, 1
L_80247628:
lbz r0, 0xf02(r4)
mr r24, r3
cmplwi r0, 0
bne L_802476cc
lwz r26, 0xe6c(r4)
b L_802476c4
L_80247640:
lwz r3, 8(r26)
lwz r25, 0(r26)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_802476c0
bl fn_8024B7DC
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_802476c0
lwz r3, 0(r26)
cmplwi r3, 0
beq L_80247678
lwz r0, 4(r26)
stw r0, 4(r3)
L_80247678:
lwz r3, 4(r26)
cmplwi r3, 0
beq L_80247690
lwz r0, 0(r26)
stw r0, 0(r3)
b L_8024769c
L_80247690:
lwz r0, 0(r26)
lwz r3, lbl_80368968
stw r0, 0xe6c(r3)
L_8024769c:
lwz r0, lbl_80368964
cmplwi r0, 0
stw r0, 0(r26)
beq L_802476b4
lwz r3, lbl_80368964
stw r26, 4(r3)
L_802476b4:
li r0, 0
stw r0, 4(r26)
stw r26, lbl_80368964
L_802476c0:
mr r26, r25
L_802476c4:
cmplwi r26, 0
bne L_80247640
L_802476cc:
lwz r5, lbl_80368968
lis r3, 0x6666
addi r0, r3, 0x6667
lbz r3, 0xf02(r5)
addi r4, r3, 1
mulhw r0, r0, r4
srawi r0, r0, 1
srwi r3, r0, 0x1f
add r0, r0, r3
mulli r0, r0, 5
subf r0, r0, r4
stb r0, 0xf02(r5)
lwz r4, lbl_80368968
lwz r3, 0x1528(r4)
lwz r0, 0x1514(r4)
add r3, r3, r0
clrlwi r0, r3, 0x10
stw r0, 0x1528(r4)
srwi r3, r3, 0x10
lwz r5, lbl_80368968
lwz r4, 0x152c(r5)
lwz r0, 0x1518(r5)
add r0, r0, r4
add r0, r3, r0
stw r0, 0x152c(r5)
lwz r4, lbl_80368968
lwz r3, 0x1530(r4)
lwz r0, 0x151c(r4)
add r3, r3, r0
clrlwi r0, r3, 0x10
stw r0, 0x1530(r4)
srwi r3, r3, 0x10
lwz r5, lbl_80368968
lwz r4, 0x1534(r5)
lwz r0, 0x1520(r5)
add r0, r0, r4
add r0, r3, r0
stw r0, 0x1534(r5)
b L_80247bcc
L_80247768:
lfs f28, lbl_8036C1B0
li r31, 0
lfd f29, lbl_8036C1C8
li r25, 0
lfs f30, lbl_8036C1B4
li r24, 0
lfs f31, lbl_8036C1B8
lis r27, 0x4330
L_80247788:
clrlwi r0, r25, 0x18
lwz r4, lbl_80368968
mulli r3, r0, 0x38
addi r26, r3, 0x1508
add r26, r4, r26
lwz r0, 0(r26)
cmplwi r0, 0
beq L_80247840
b L_8024782c
L_802477ac:
lbz r0, 0x30(r26)
lwz r4, 0(r6)
slwi r3, r0, 3
addi r0, r3, 0x24
lwzx r0, r26, r0
cmplw r4, r0
bgt L_80247840
lwz r3, lbl_80368968
lwz r3, 0x118(r3)
lwz r0, 0x10(r3)
rlwinm. r0, r0, 0, 1, 1
beq L_802477fc
lwz r0, 4(r6)
clrlwi r5, r25, 0x18
stw r0, 8(r26)
srwi r3, r0, 0xa
lwz r0, lbl_80368960
clrlwi r4, r0, 0x18
bl fn_80247F1C
b L_80247820
L_802477fc:
lwz r0, lbl_80368960
clrlwi r5, r25, 0x18
lwz r3, 4(r6)
clrlwi r4, r0, 0x18
bl fn_80247F1C
lwz r3, 4(r26)
lwz r0, 4(r3)
slwi r0, r0, 0xa
stw r0, 8(r26)
L_80247820:
lwz r3, 4(r26)
addi r0, r3, 8
stw r0, 4(r26)
L_8024782c:
lwz r6, 4(r26)
lwz r3, 0(r6)
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_802477ac
L_80247840:
lwz r0, lbl_80368968
addi r26, r24, 0x1508
stw r27, 0x20(r1)
add r26, r0, r26
lfd f2, lbl_8036C1C0
lwz r3, 8(r26)
lhz r0, 0x32(r26)
stw r3, 0x24(r1)
lfd f0, 0x20(r1)
stw r28, 0x1c(r1)
fsubs f3, f0, f29
stw r27, 0x18(r1)
lfd f0, 0x18(r1)
stw r0, 0x14(r1)
fsubs f1, f0, f29
stw r27, 0x10(r1)
lfd f0, 0x10(r1)
fmuls f1, f3, f1
fsubs f0, f0, f29
fmuls f27, f28, f1
fmuls f0, f30, f0
fmuls f27, f27, f0
fmuls f1, f31, f27
bl fmod
frsp f1, f1
bl __cvt_fp2unsigned
lbz r0, 0x30(r26)
fmr f1, f27
slwi r4, r0, 3
addi r0, r4, 0xc
stwx r3, r26, r0
bl floor
frsp f0, f1
lbz r0, 0x30(r26)
mr r4, r28
clrlwi r3, r25, 0x18
slwi r5, r0, 3
fctiwz f0, f0
addi r0, r5, 0x10
stfd f0, 8(r1)
lwz r5, 0xc(r1)
stwx r5, r26, r0
bl fn_80246EBC
addi r25, r25, 1
or r31, r31, r3
cmplwi r25, 0x10
addi r24, r24, 0x38
blt L_80247788
li r26, 0
mr r24, r26
mr r25, r26
L_8024790c:
lwz r3, lbl_80368968
addi r0, r24, 0xe64
lwzx r27, r3, r0
cmplwi r27, 0
beq L_802479b8
b L_80247994
L_80247924:
lwz r3, 8(r27)
bl fn_8024A6F8
lwz r4, 0(r27)
lwz r3, lbl_80368968
cmplwi r4, 0
addi r0, r3, 0xe64
stwx r4, r24, r0
beq L_80247958
lwz r3, lbl_80368968
li r4, 0
addi r0, r3, 0xe64
lwzx r3, r24, r0
stw r4, 4(r3)
L_80247958:
lwz r3, lbl_80368968
lwz r0, 0xe6c(r3)
cmplwi r0, 0
stw r0, 0(r27)
beq L_80247978
lwz r3, lbl_80368968
lwz r3, 0xe6c(r3)
stw r27, 4(r3)
L_80247978:
lwz r3, lbl_80368968
stw r27, 0xe6c(r3)
lwz r3, lbl_80368968
addi r0, r3, 0xe64
lwzx r27, r24, r0
cmplwi r27, 0
beq L_802479b8
L_80247994:
lbz r0, 0x10(r27)
lwz r3, lbl_80368968
mulli r0, r0, 0x38
lwz r4, 0xc(r27)
add r3, r3, r0
addi r0, r3, 0x152c
lwzx r0, r25, r0
cmpw r4, r0
ble L_80247924
L_802479b8:
addi r26, r26, 1
addi r25, r25, 8
cmplwi r26, 2
addi r24, r24, 4
blt L_8024790c
lwz r4, lbl_80368968
li r3, 0
lwz r0, 0xe64(r4)
cmplwi r0, 0
bne L_802479ec
lwz r0, 0xe68(r4)
cmplwi r0, 0
beq L_802479f0
L_802479ec:
li r3, 1
L_802479f0:
lbz r0, 0xf02(r4)
mr r24, r3
cmplwi r0, 0
bne L_80247a94
lwz r26, 0xe6c(r4)
b L_80247a8c
L_80247a08:
lwz r3, 8(r26)
lwz r25, 0(r26)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80247a88
bl fn_8024B7DC
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_80247a88
lwz r3, 0(r26)
cmplwi r3, 0
beq L_80247a40
lwz r0, 4(r26)
stw r0, 4(r3)
L_80247a40:
lwz r3, 4(r26)
cmplwi r3, 0
beq L_80247a58
lwz r0, 0(r26)
stw r0, 0(r3)
b L_80247a64
L_80247a58:
lwz r0, 0(r26)
lwz r3, lbl_80368968
stw r0, 0xe6c(r3)
L_80247a64:
lwz r0, lbl_80368964
cmplwi r0, 0
stw r0, 0(r26)
beq L_80247a7c
lwz r3, lbl_80368964
stw r26, 4(r3)
L_80247a7c:
li r0, 0
stw r0, 4(r26)
stw r26, lbl_80368964
L_80247a88:
mr r26, r25
L_80247a8c:
cmplwi r26, 0
bne L_80247a08
L_80247a94:
lwz r7, lbl_80368968
lis r4, 0x6666
addi r4, r4, 0x6667
li r0, 8
lbz r5, 0xf02(r7)
li r3, 0
addi r6, r5, 1
mulhw r4, r4, r6
srawi r4, r4, 1
srwi r5, r4, 0x1f
add r4, r4, r5
mulli r4, r4, 5
subf r4, r4, r6
stb r4, 0xf02(r7)
mtctr r0
L_80247ad0:
lwz r0, lbl_80368968
add r5, r0, r3
lwz r4, 0x1528(r5)
lwz r0, 0x1514(r5)
add r4, r4, r0
clrlwi r0, r4, 0x10
stw r0, 0x1528(r5)
srwi r4, r4, 0x10
lwz r0, lbl_80368968
add r6, r0, r3
lwz r5, 0x152c(r6)
lwz r0, 0x1518(r6)
add r0, r0, r5
add r0, r4, r0
stw r0, 0x152c(r6)
lwz r0, lbl_80368968
add r5, r0, r3
lwz r4, 0x1530(r5)
lwz r0, 0x151c(r5)
add r4, r4, r0
clrlwi r0, r4, 0x10
stw r0, 0x1530(r5)
srwi r4, r4, 0x10
lwz r0, lbl_80368968
add r6, r0, r3
addi r3, r3, 0x38
lwz r5, 0x1534(r6)
lwz r0, 0x1520(r6)
add r0, r0, r5
add r0, r4, r0
stw r0, 0x1534(r6)
lwz r0, lbl_80368968
add r5, r0, r3
lwz r4, 0x1528(r5)
lwz r0, 0x1514(r5)
add r4, r4, r0
clrlwi r0, r4, 0x10
stw r0, 0x1528(r5)
srwi r4, r4, 0x10
lwz r0, lbl_80368968
add r6, r0, r3
lwz r5, 0x152c(r6)
lwz r0, 0x1518(r6)
add r0, r0, r5
add r0, r4, r0
stw r0, 0x152c(r6)
lwz r0, lbl_80368968
add r5, r0, r3
lwz r4, 0x1530(r5)
lwz r0, 0x151c(r5)
add r4, r4, r0
clrlwi r0, r4, 0x10
stw r0, 0x1530(r5)
srwi r4, r4, 0x10
lwz r0, lbl_80368968
add r6, r0, r3
addi r3, r3, 0x38
lwz r5, 0x1534(r6)
lwz r0, 0x1520(r6)
add r0, r0, r5
add r0, r4, r0
stw r0, 0x1534(r6)
bdnz L_80247ad0
L_80247bcc:
cmplwi r31, 0
bne L_80247d28
cmplwi r24, 0
bne L_80247d28
li r24, 0
L_80247be0:
lwz r0, lbl_80368960
clrlwi r4, r24, 0x18
li r3, 0x40
li r6, 0
clrlwi r5, r0, 0x18
bl fn_8025FA50
addi r24, r24, 1
cmplwi r24, 0x10
blt L_80247be0
lwz r3, 4(r30)
cmplwi r3, 0
beq L_80247c18
stw r29, 0(r3)
b L_80247c1c
L_80247c18:
stw r29, lbl_80368974
L_80247c1c:
cmplwi r29, 0
beq L_80247c2c
lwz r0, 4(r30)
stw r0, 4(r29)
L_80247c2c:
lwz r5, 0xe64(r30)
li r4, 0
cmplwi r5, 0
beq L_80247c74
b L_80247c44
L_80247c40:
mr r5, r0
L_80247c44:
lwz r0, 0(r5)
cmplwi r0, 0
bne L_80247c40
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80247c68
stw r0, 0(r5)
lwz r3, lbl_80368964
stw r5, 4(r3)
L_80247c68:
lwz r0, 0xe64(r30)
stw r0, lbl_80368964
stw r4, 0xe64(r30)
L_80247c74:
lwz r5, 0xe68(r30)
cmplwi r5, 0
beq L_80247cb8
b L_80247c88
L_80247c84:
mr r5, r0
L_80247c88:
lwz r0, 0(r5)
cmplwi r0, 0
bne L_80247c84
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80247cac
stw r0, 0(r5)
lwz r3, lbl_80368964
stw r5, 4(r3)
L_80247cac:
lwz r0, 0xe68(r30)
stw r0, lbl_80368964
stw r4, 0xe68(r30)
L_80247cb8:
lwz r4, 0xe6c(r30)
cmplwi r4, 0
beq L_80247d00
b L_80247ccc
L_80247cc8:
mr r4, r0
L_80247ccc:
lwz r0, 0(r4)
cmplwi r0, 0
bne L_80247cc8
lwz r0, lbl_80368964
cmplwi r0, 0
beq L_80247cf0
stw r0, 0(r4)
lwz r3, lbl_80368964
stw r4, 4(r3)
L_80247cf0:
lwz r3, 0xe6c(r30)
li r0, 0
stw r3, lbl_80368964
stw r0, 0xe6c(r30)
L_80247d00:
li r0, 0
stb r0, 8(r30)
stw r0, 4(r30)
lwz r0, lbl_8036896C
cmplwi r0, 0
stw r0, 0(r30)
beq L_80247d24
lwz r3, lbl_8036896C
stw r30, 4(r3)
L_80247d24:
stw r30, lbl_8036896C
L_80247d28:
mr r30, r29
L_80247d2c:
cmplwi r30, 0
bne L_802473a4
L_80247d34:
psq_l f31, 0x98(r1), 0, 0
lfd f31, 0x90(r1)
psq_l f30, 0x88(r1), 0, 0
lfd f30, 0x80(r1)
psq_l f29, 0x78(r1), 0, 0
lfd f29, 0x70(r1)
psq_l f28, 0x68(r1), 0, 0
lfd f28, 0x60(r1)
psq_l f27, 0x58(r1), 0, 0
addi r11, r1, 0x50
lfd f27, 0x50(r1)
bl _restgpr_24
lwz r0, 0xa4(r1)
mtlr r0
addi r1, r1, 0xa0
blr
}

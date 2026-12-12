/* fn_80245518: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_8024A780(void);
extern void fn_8024B3D8(void);
extern void fn_8024B420(void);
extern void fn_8024B458(void);
extern void fn_8024B4B0(void);
extern void fn_80259430(void);
extern void fn_80259584(void);
extern u8 lbl_8033F990;
extern unsigned char lbl_80368970;
extern unsigned char lbl_80368974;

asm void fn_80245518(void)
{
    nofralloc
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_25
mr r31, r3
lwz r6, lbl_80368974
lwz r7, 0(r3)
mr r29, r4
mr r28, r5
mr r3, r6
clrlwi r4, r7, 1
b L_80245568
L_8024554c:
lwz r0, 0xc(r3)
cmplw r0, r4
bne L_80245564
lbz r3, 9(r3)
rlwimi r3, r7, 0, 0, 0
b L_802455a0
L_80245564:
lwz r3, 0(r3)
L_80245568:
cmplwi r3, 0
bne L_8024554c
lwz r3, lbl_80368970
b L_80245594
L_80245578:
lwz r0, 0xc(r3)
cmplw r0, r4
bne L_80245590
lbz r3, 9(r3)
rlwimi r3, r7, 0, 0, 0
b L_802455a0
L_80245590:
lwz r3, 0(r3)
L_80245594:
cmplwi r3, 0
bne L_80245578
li r3, -1
L_802455a0:
lbz r4, 0x26(r31)
rlwinm. r0, r4, 0, 0x1d, 0x1d
beq L_80245634
mulli r6, r3, 0x1888
lis r3, lbl_8033F990@ha
lwz r4, 0(r31)
li r0, 1
addi r5, r3, lbl_8033F990@l
lwz r3, 4(r31)
add r5, r5, r6
stw r4, 0xed4(r5)
stw r3, 0xed8(r5)
lwz r4, 8(r31)
lwz r3, 0xc(r31)
stw r4, 0xedc(r5)
stw r3, 0xee0(r5)
lwz r4, 0x10(r31)
lwz r3, 0x14(r31)
stw r4, 0xee4(r5)
stw r3, 0xee8(r5)
lwz r4, 0x18(r31)
lwz r3, 0x1c(r31)
stw r4, 0xeec(r5)
stw r3, 0xef0(r5)
lwz r4, 0x20(r31)
lwz r3, 0x24(r31)
stw r4, 0xef4(r5)
stw r3, 0xef8(r5)
stb r0, 0xf00(r5)
stw r29, 0xefc(r5)
lbz r0, 0xefa(r5)
rlwinm r0, r0, 0, 0x1e, 0x1c
stb r0, 0xefa(r5)
lwz r0, 0(r31)
oris r0, r0, 0x8000
stw r0, 0(r29)
b L_80246058
L_80245634:
clrlwi. r0, r28, 0x18
beq L_8024597c
lhz r0, 4(r31)
li r3, 5
cmplwi r0, 5
blt L_80245650
mr r3, r0
L_80245650:
clrlwi. r0, r4, 0x1f
clrlwi r30, r3, 0x10
beq L_80245768
clrlwi r3, r7, 1
b L_80245680
L_80245664:
lwz r0, 0xc(r6)
cmplw r0, r3
bne L_8024567c
lbz r3, 9(r6)
rlwimi r3, r7, 0, 0, 0
b L_802456b8
L_8024567c:
lwz r6, 0(r6)
L_80245680:
cmplwi r6, 0
bne L_80245664
lwz r4, lbl_80368970
b L_802456ac
L_80245690:
lwz r0, 0xc(r4)
cmplw r0, r3
bne L_802456a8
lbz r3, 9(r4)
rlwimi r3, r7, 0, 0, 0
b L_802456b8
L_802456a8:
lwz r4, 0(r4)
L_802456ac:
cmplwi r4, 0
bne L_80245690
li r3, -1
L_802456b8:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_802459d0
rlwinm. r0, r3, 0, 0, 0
bne L_8024573c
mulli r26, r3, 0x1888
lis r3, lbl_8033F990@ha
mr r4, r30
addi r0, r3, lbl_8033F990@l
add r3, r0, r26
li r6, 2
lbz r5, 0xed0(r3)
li r3, 0
bl fn_8024A780
lis r3, lbl_8033F990@ha
li r27, 0
addi r0, r3, lbl_8033F990@l
add r25, r0, r26
addi r26, r25, 0xed0
L_80245704:
lbz r5, 0x324(r25)
lbz r0, 0(r26)
cmplw r5, r0
beq L_80245728
mr r4, r30
li r3, 0
li r6, 0
li r7, -1
bl fn_8024A780
L_80245728:
addi r27, r27, 1
addi r25, r25, 1
cmplwi r27, 0x40
blt L_80245704
b L_802459d0
L_8024573c:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r3, r3, lbl_8033F990@l
li r0, 0
add r4, r3, r4
lbz r3, 0xefa(r4)
ori r3, r3, 8
stb r3, 0xefa(r4)
stb r0, 0xeec(r4)
b L_802459d0
L_80245768:
rlwinm. r0, r4, 0, 0x19, 0x19
beq L_8024587c
clrlwi r3, r7, 1
b L_80245794
L_80245778:
lwz r0, 0xc(r6)
cmplw r0, r3
bne L_80245790
lbz r3, 9(r6)
rlwimi r3, r7, 0, 0, 0
b L_802457cc
L_80245790:
lwz r6, 0(r6)
L_80245794:
cmplwi r6, 0
bne L_80245778
lwz r4, lbl_80368970
b L_802457c0
L_802457a4:
lwz r0, 0xc(r4)
cmplw r0, r3
bne L_802457bc
lbz r3, 9(r4)
rlwimi r3, r7, 0, 0, 0
b L_802457cc
L_802457bc:
lwz r4, 0(r4)
L_802457c0:
cmplwi r4, 0
bne L_802457a4
li r3, -1
L_802457cc:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_802459d0
rlwinm. r0, r3, 0, 0, 0
bne L_80245850
mulli r25, r3, 0x1888
lis r3, lbl_8033F990@ha
mr r4, r30
addi r0, r3, lbl_8033F990@l
add r3, r0, r25
li r6, 3
lbz r5, 0xed0(r3)
li r3, 0
bl fn_8024A780
lis r3, lbl_8033F990@ha
li r27, 0
addi r0, r3, lbl_8033F990@l
add r25, r0, r25
addi r26, r25, 0xed0
L_80245818:
lbz r5, 0x324(r25)
lbz r0, 0(r26)
cmplw r5, r0
beq L_8024583c
mr r4, r30
li r3, 0
li r6, 0
li r7, -1
bl fn_8024A780
L_8024583c:
addi r27, r27, 1
addi r25, r25, 1
cmplwi r27, 0x40
blt L_80245818
b L_802459d0
L_80245850:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r3, r3, lbl_8033F990@l
li r0, 0
add r4, r3, r4
lbz r3, 0xefa(r4)
ori r3, r3, 0x80
stb r3, 0xefa(r4)
stb r0, 0xeec(r4)
b L_802459d0
L_8024587c:
clrlwi r3, r7, 1
b L_802458a0
L_80245884:
lwz r0, 0xc(r6)
cmplw r0, r3
bne L_8024589c
lbz r3, 9(r6)
rlwimi r3, r7, 0, 0, 0
b L_802458d8
L_8024589c:
lwz r6, 0(r6)
L_802458a0:
cmplwi r6, 0
bne L_80245884
lwz r4, lbl_80368970
b L_802458cc
L_802458b0:
lwz r0, 0xc(r4)
cmplw r0, r3
bne L_802458c8
lbz r3, 9(r4)
rlwimi r3, r7, 0, 0, 0
b L_802458d8
L_802458c8:
lwz r4, 0(r4)
L_802458cc:
cmplwi r4, 0
bne L_802458b0
li r3, -1
L_802458d8:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_802459d0
rlwinm. r0, r3, 0, 0, 0
bne L_8024595c
mulli r25, r3, 0x1888
lis r3, lbl_8033F990@ha
mr r4, r30
addi r0, r3, lbl_8033F990@l
add r3, r0, r25
li r6, 1
lbz r5, 0xed0(r3)
li r3, 0
bl fn_8024A780
lis r3, lbl_8033F990@ha
li r27, 0
addi r0, r3, lbl_8033F990@l
add r25, r0, r25
addi r26, r25, 0xed0
L_80245924:
lbz r5, 0x324(r25)
lbz r0, 0(r26)
cmplw r5, r0
beq L_80245948
mr r4, r30
li r3, 0
li r6, 0
li r7, -1
bl fn_8024A780
L_80245948:
addi r27, r27, 1
addi r25, r25, 1
cmplwi r27, 0x40
blt L_80245924
b L_802459d0
L_8024595c:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r0, r0, 0x1888
li r4, 0
addi r3, r3, lbl_8033F990@l
add r3, r3, r0
stw r4, 0xefc(r3)
b L_802459d0
L_8024597c:
clrlwi. r0, r4, 0x1f
beq L_8024599c
lhz r4, 4(r31)
mr r5, r7
li r3, 0
li r6, 2
bl fn_8024B4B0
b L_802459d0
L_8024599c:
rlwinm. r0, r4, 0, 0x19, 0x19
beq L_802459bc
lhz r4, 4(r31)
mr r5, r7
li r3, 0
li r6, 3
bl fn_8024B4B0
b L_802459d0
L_802459bc:
lhz r4, 4(r31)
mr r5, r7
li r3, 0
li r6, 1
bl fn_8024B4B0
L_802459d0:
cmplwi r29, 0
beq L_80246058
lbz r3, 0x26(r31)
rlwinm. r0, r3, 0, 0x1e, 0x1e
beq L_80245e94
lwz r3, 8(r31)
lwz r6, lbl_80368974
clrlwi r5, r3, 1
mr r4, r6
b L_80245a14
L_802459f8:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80245a10
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80245a4c
L_80245a10:
lwz r4, 0(r4)
L_80245a14:
cmplwi r4, 0
bne L_802459f8
lwz r4, lbl_80368970
b L_80245a40
L_80245a24:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80245a3c
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80245a4c
L_80245a3c:
lwz r4, 0(r4)
L_80245a40:
cmplwi r4, 0
bne L_80245a24
li r4, -1
L_80245a4c:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_80245e88
clrlwi. r0, r28, 0x18
beq L_80245e30
clrlwi r4, r3, 1
b L_80245a84
L_80245a68:
lwz r0, 0xc(r6)
cmplw r0, r4
bne L_80245a80
lbz r4, 9(r6)
rlwimi r4, r3, 0, 0, 0
b L_80245abc
L_80245a80:
lwz r6, 0(r6)
L_80245a84:
cmplwi r6, 0
bne L_80245a68
lwz r5, lbl_80368970
b L_80245ab0
L_80245a94:
lwz r0, 0xc(r5)
cmplw r0, r4
bne L_80245aac
lbz r4, 9(r5)
rlwimi r4, r3, 0, 0, 0
b L_80245abc
L_80245aac:
lwz r5, 0(r5)
L_80245ab0:
cmplwi r5, 0
bne L_80245a94
li r4, -1
L_80245abc:
rlwinm. r0, r4, 0, 0, 0
bne L_80245b40
mulli r4, r4, 0x1888
lis r3, lbl_8033F990@ha
addi r0, r3, lbl_8033F990@l
add r4, r0, r4
lbz r0, 8(r4)
cmplwi r0, 2
bne L_80245b60
lwz r3, 4(r4)
cmplwi r3, 0
beq L_80245af8
lwz r0, 0(r4)
stw r0, 0(r3)
b L_80245b00
L_80245af8:
lwz r0, 0(r4)
stw r0, lbl_80368970
L_80245b00:
lwz r3, 0(r4)
cmplwi r3, 0
beq L_80245b14
lwz r0, 4(r4)
stw r0, 4(r3)
L_80245b14:
lwz r3, lbl_80368974
cmplwi r3, 0
stw r3, 0(r4)
beq L_80245b28
stw r4, 4(r3)
L_80245b28:
li r3, 0
li r0, 1
stw r3, 4(r4)
stw r4, lbl_80368974
stb r0, 8(r4)
b L_80245b60
L_80245b40:
clrlwi r0, r4, 1
lis r3, lbl_8033F990@ha
mulli r0, r0, 0x1888
addi r3, r3, lbl_8033F990@l
add r3, r3, r0
lbz r0, 0xefa(r3)
rlwinm r0, r0, 0, 0x1d, 0x1b
stb r0, 0xefa(r3)
L_80245b60:
lwz r7, 8(r31)
lhz r30, 0xc(r31)
lbz r28, 0x18(r31)
clrlwi r4, r7, 1
lwz r3, lbl_80368974
b L_80245b94
L_80245b78:
lwz r0, 0xc(r3)
cmplw r0, r4
bne L_80245b90
lbz r3, 9(r3)
rlwimi r3, r7, 0, 0, 0
b L_80245bcc
L_80245b90:
lwz r3, 0(r3)
L_80245b94:
cmplwi r3, 0
bne L_80245b78
lwz r3, lbl_80368970
b L_80245bc0
L_80245ba4:
lwz r0, 0xc(r3)
cmplw r0, r4
bne L_80245bbc
lbz r3, 9(r3)
rlwimi r3, r7, 0, 0, 0
b L_80245bcc
L_80245bbc:
lwz r3, 0(r3)
L_80245bc0:
cmplwi r3, 0
bne L_80245ba4
li r3, -1
L_80245bcc:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80245c68
rlwinm. r0, r3, 0, 0, 0
bne L_80245c50
mulli r25, r3, 0x1888
lis r4, lbl_8033F990@ha
mr r3, r28
addi r0, r4, lbl_8033F990@l
add r5, r0, r25
mr r4, r30
lbz r5, 0xed0(r5)
li r6, 0
bl fn_8024A780
lis r3, lbl_8033F990@ha
li r27, 0
addi r0, r3, lbl_8033F990@l
add r25, r0, r25
addi r26, r25, 0xed0
L_80245c18:
lbz r5, 0x324(r25)
lbz r0, 0(r26)
cmplw r5, r0
beq L_80245c3c
mr r3, r28
mr r4, r30
li r6, 0
li r7, -1
bl fn_8024A780
L_80245c3c:
addi r27, r27, 1
addi r25, r25, 1
cmplwi r27, 0x40
blt L_80245c18
b L_80245c68
L_80245c50:
clrlwi r0, r3, 1
lis r3, lbl_8033F990@ha
mulli r0, r0, 0x1888
addi r3, r3, lbl_8033F990@l
add r3, r3, r0
stb r28, 0xeec(r3)
L_80245c68:
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x1b, 0x1b
beq L_80245d38
lwz r3, 8(r31)
lwz r5, 0x20(r31)
lwz r4, 0x1c(r31)
clrlwi r7, r3, 1
lwz r6, lbl_80368974
b L_80245ca8
L_80245c8c:
lwz r0, 0xc(r6)
cmplw r0, r7
bne L_80245ca4
lbz r6, 9(r6)
rlwimi r6, r3, 0, 0, 0
b L_80245ce0
L_80245ca4:
lwz r6, 0(r6)
L_80245ca8:
cmplwi r6, 0
bne L_80245c8c
lwz r6, lbl_80368970
b L_80245cd4
L_80245cb8:
lwz r0, 0xc(r6)
cmplw r0, r7
bne L_80245cd0
lbz r6, 9(r6)
rlwimi r6, r3, 0, 0, 0
b L_80245ce0
L_80245cd0:
lwz r6, 0(r6)
L_80245cd4:
cmplwi r6, 0
bne L_80245cb8
li r6, -1
L_80245ce0:
addis r0, r6, 1
cmplwi r0, 0xffff
beq L_80245d38
rlwinm. r0, r6, 0, 0, 0
bne L_80245d10
mulli r6, r6, 0x1888
lis r3, lbl_8033F990@ha
addi r0, r3, lbl_8033F990@l
add r3, r0, r6
stw r4, 0x11c(r3)
stw r5, 0x120(r3)
b L_80245d38
L_80245d10:
clrlwi r0, r6, 1
lis r3, lbl_8033F990@ha
mulli r6, r0, 0x1888
addi r0, r3, lbl_8033F990@l
add r3, r0, r6
lbz r0, 0xefa(r3)
ori r0, r0, 0x10
stb r0, 0xefa(r3)
stw r4, 0xef0(r3)
stw r5, 0xef4(r3)
L_80245d38:
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x1a, 0x1a
beq L_80245e7c
lwz r3, 8(r31)
lhz r5, 0x24(r31)
lwz r4, lbl_80368974
clrlwi r6, r3, 1
b L_80245d74
L_80245d58:
lwz r0, 0xc(r4)
cmplw r0, r6
bne L_80245d70
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80245dac
L_80245d70:
lwz r4, 0(r4)
L_80245d74:
cmplwi r4, 0
bne L_80245d58
lwz r4, lbl_80368970
b L_80245da0
L_80245d84:
lwz r0, 0xc(r4)
cmplw r0, r6
bne L_80245d9c
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80245dac
L_80245d9c:
lwz r4, 0(r4)
L_80245da0:
cmplwi r4, 0
bne L_80245d84
li r4, -1
L_80245dac:
rlwinm. r0, r4, 0, 0, 0
bne L_80245e08
mulli r4, r4, 0x1888
lis r3, lbl_8033F990@ha
addi r0, r3, lbl_8033F990@l
add r3, r0, r4
sth r5, 0x153a(r3)
sth r5, 0x1572(r3)
sth r5, 0x15aa(r3)
sth r5, 0x15e2(r3)
sth r5, 0x161a(r3)
sth r5, 0x1652(r3)
sth r5, 0x168a(r3)
sth r5, 0x16c2(r3)
sth r5, 0x16fa(r3)
sth r5, 0x1732(r3)
sth r5, 0x176a(r3)
sth r5, 0x17a2(r3)
sth r5, 0x17da(r3)
sth r5, 0x1812(r3)
sth r5, 0x184a(r3)
sth r5, 0x1882(r3)
b L_80245e7c
L_80245e08:
clrlwi r0, r4, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r0, r3, lbl_8033F990@l
add r3, r0, r4
lbz r0, 0xefa(r3)
ori r0, r0, 0x20
stb r0, 0xefa(r3)
sth r5, 0xef8(r3)
b L_80245e7c
L_80245e30:
bl fn_8024B420
lbz r3, 0x18(r31)
li r6, 0
lhz r4, 0xc(r31)
lwz r5, 8(r31)
bl fn_8024B4B0
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x1b, 0x1b
beq L_80245e64
lwz r3, 8(r31)
lwz r4, 0x1c(r31)
lwz r5, 0x20(r31)
bl fn_8024B458
L_80245e64:
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x1a, 0x1a
beq L_80245e7c
lwz r3, 8(r31)
lhz r4, 0x24(r31)
bl fn_8024B3D8
L_80245e7c:
lwz r0, 8(r31)
stw r0, 0(r29)
b L_80246058
L_80245e88:
li r0, -1
stw r0, 0(r29)
b L_80246058
L_80245e94:
rlwinm. r0, r3, 0, 0x1c, 0x1c
li r3, 4
stw r3, 8(r1)
beq L_80245eac
ori r0, r3, 0x10
stw r0, 8(r1)
L_80245eac:
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x1a, 0x1a
beq L_80245ecc
lwz r0, 8(r1)
ori r0, r0, 2
stw r0, 8(r1)
lhz r0, 0x24(r31)
sth r0, 0x14(r1)
L_80245ecc:
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x1b, 0x1b
beq L_80245ef4
lwz r0, 8(r1)
ori r0, r0, 1
stw r0, 8(r1)
lwz r0, 0x1c(r31)
stw r0, 0xc(r1)
lwz r0, 0x20(r31)
stw r0, 0x10(r1)
L_80245ef4:
lhz r3, 0xc(r31)
clrlwi. r0, r28, 0x18
li r0, 0
sth r3, 0x16(r1)
lbz r3, 0x18(r31)
stb r3, 0x18(r1)
stb r0, 0x20(r1)
beq L_80246014
lhz r3, 0x14(r31)
addi r6, r1, 8
lhz r4, 0x16(r31)
li r7, 1
lwz r5, 0x10(r31)
lbz r8, 0x19(r31)
bl fn_80259430
addis r0, r3, 1
stw r3, 0(r29)
cmplwi r0, 0xffff
beq L_80246058
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x18, 0x18
beq L_80246058
lwz r3, 0(r29)
lwz r4, lbl_80368974
clrlwi r5, r3, 1
b L_80245f78
L_80245f5c:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80245f74
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80245fb0
L_80245f74:
lwz r4, 0(r4)
L_80245f78:
cmplwi r4, 0
bne L_80245f5c
lwz r4, lbl_80368970
b L_80245fa4
L_80245f88:
lwz r0, 0xc(r4)
cmplw r0, r5
bne L_80245fa0
lbz r4, 9(r4)
rlwimi r4, r3, 0, 0, 0
b L_80245fb0
L_80245fa0:
lwz r4, 0(r4)
L_80245fa4:
cmplwi r4, 0
bne L_80245f88
li r4, -1
L_80245fb0:
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_80246058
rlwinm. r0, r4, 0, 0, 0
bne L_80245fe4
mulli r5, r4, 0x1888
lis r3, lbl_8033F990@ha
li r4, 0
addi r0, r3, lbl_8033F990@l
add r3, r0, r5
stw r4, 0x11c(r3)
stw r4, 0x120(r3)
b L_80246058
L_80245fe4:
clrlwi r0, r4, 1
lis r3, lbl_8033F990@ha
mulli r4, r0, 0x1888
addi r3, r3, lbl_8033F990@l
li r0, 0
add r4, r3, r4
lbz r3, 0xefa(r4)
ori r3, r3, 0x10
stb r3, 0xefa(r4)
stw r0, 0xef0(r4)
stw r0, 0xef4(r4)
b L_80246058
L_80246014:
lhz r3, 0x14(r31)
addi r6, r1, 8
lhz r4, 0x16(r31)
lwz r5, 0x10(r31)
lbz r7, 0x19(r31)
bl fn_80259584
addis r0, r3, 1
stw r3, 0(r29)
cmplwi r0, 0xffff
beq L_80246058
lbz r0, 0x26(r31)
rlwinm. r0, r0, 0, 0x18, 0x18
beq L_80246058
lwz r3, 0(r29)
li r4, 0
li r5, 0
bl fn_8024B458
L_80246058:
addi r11, r1, 0x50
bl _restgpr_25
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
}

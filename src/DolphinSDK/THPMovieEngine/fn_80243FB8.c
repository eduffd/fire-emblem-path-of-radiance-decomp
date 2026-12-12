/* fn_80243FB8: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_20(void);
extern void _savegpr_20(void);
extern void fn_80244A84(void);
extern void fn_80246D48(void);
extern void fn_80247F1C(void);
extern void fn_8024A780(void);
extern void fn_8024AD04(void);
extern void fn_8025F534(void);
extern void fn_8025FB74(void);
extern void fn_8025FF6C(void);
extern u8 lbl_8033F990;
extern u8 lbl_8034BDD0;
extern unsigned char lbl_8034C924;
extern unsigned char lbl_80368958;
extern unsigned char lbl_80368960;
extern unsigned char lbl_80368968;
extern unsigned char lbl_8036896C;
extern unsigned char lbl_80368970;
extern unsigned char lbl_80368974;

asm void fn_80243FB8(void)
{
    nofralloc
stwu r1, -0x40(r1)
mflr r0
stw r0, 0x44(r1)
addi r11, r1, 0x40
bl _savegpr_20
lwz r27, lbl_8036896C
mr r29, r5
mr r28, r6
mr r25, r7
cmplwi r27, 0
bne L_80243fec
li r3, -1
b L_80244a6c
L_80243fec:
lwz r5, 0(r27)
cmplwi r5, 0
stw r5, lbl_8036896C
beq L_80244004
li r0, 0
stw r0, 4(r5)
L_80244004:
lwz r0, lbl_80368974
cmplwi r0, 0
stw r0, 0(r27)
beq L_8024401c
lwz r5, lbl_80368974
stw r27, 4(r5)
L_8024401c:
li r5, 0
li r0, 0
stw r5, 4(r27)
cmpwi r0, 0x10
li r0, 1
stw r27, lbl_80368974
stb r0, 8(r27)
bge L_8024407c
stw r5, 0x1524(r27)
stw r5, 0x155c(r27)
stw r5, 0x1594(r27)
stw r5, 0x15cc(r27)
stw r5, 0x1604(r27)
stw r5, 0x163c(r27)
stw r5, 0x1674(r27)
stw r5, 0x16ac(r27)
stw r5, 0x16e4(r27)
stw r5, 0x171c(r27)
stw r5, 0x1754(r27)
stw r5, 0x178c(r27)
stw r5, 0x17c4(r27)
stw r5, 0x17fc(r27)
stw r5, 0x1834(r27)
stw r5, 0x186c(r27)
L_8024407c:
lbz r26, 9(r27)
li r5, 0
stb r5, 0xf00(r27)
stw r3, 0x10(r27)
stw r4, 0x94(r27)
stw r28, 0x118(r27)
sth r9, 0xa(r27)
lwz r3, 0x10(r27)
b L_80244124
L_802440a0:
clrlwi r6, r5, 0x18
addi r4, r5, 1
addi r6, r6, 0x14
li r0, 0xff
clrlwi r4, r4, 0x18
stbx r0, r27, r6
addi r6, r4, 0x14
addi r4, r5, 2
stbx r0, r27, r6
clrlwi r4, r4, 0x18
addi r6, r4, 0x14
addi r4, r5, 3
stbx r0, r27, r6
clrlwi r4, r4, 0x18
addi r6, r4, 0x14
addi r4, r5, 4
stbx r0, r27, r6
clrlwi r4, r4, 0x18
addi r6, r4, 0x14
addi r4, r5, 5
stbx r0, r27, r6
clrlwi r4, r4, 0x18
addi r7, r4, 0x14
addi r4, r5, 6
stbx r0, r27, r7
clrlwi r6, r4, 0x18
addi r4, r5, 7
addi r5, r5, 8
addi r6, r6, 0x14
clrlwi r4, r4, 0x18
stbx r0, r27, r6
addi r4, r4, 0x14
stbx r0, r27, r4
L_80244124:
clrlwi r0, r5, 0x18
cmplwi r0, 0x80
blt L_802440a0
li r5, 0
b L_80244148
L_80244138:
addi r0, r4, 0x14
addi r3, r3, 6
stbx r5, r27, r0
addi r5, r5, 1
L_80244148:
lbz r4, 4(r3)
cmplwi r4, 0xff
bne L_80244138
lwz r4, 0x94(r27)
li r3, 0
b L_802441e4
L_80244160:
clrlwi r6, r3, 0x18
addi r5, r3, 1
addi r6, r6, 0x98
li r0, 0xff
clrlwi r5, r5, 0x18
stbx r0, r27, r6
addi r6, r5, 0x98
addi r5, r3, 2
stbx r0, r27, r6
clrlwi r5, r5, 0x18
addi r6, r5, 0x98
addi r5, r3, 3
stbx r0, r27, r6
clrlwi r5, r5, 0x18
addi r6, r5, 0x98
addi r5, r3, 4
stbx r0, r27, r6
clrlwi r5, r5, 0x18
addi r6, r5, 0x98
addi r5, r3, 5
stbx r0, r27, r6
clrlwi r5, r5, 0x18
addi r7, r5, 0x98
addi r5, r3, 6
stbx r0, r27, r7
clrlwi r6, r5, 0x18
addi r5, r3, 7
addi r3, r3, 8
addi r6, r6, 0x98
clrlwi r5, r5, 0x18
stbx r0, r27, r6
addi r5, r5, 0x98
stbx r0, r27, r5
L_802441e4:
clrlwi r0, r3, 0x18
cmplwi r0, 0x80
blt L_80244160
li r5, 0
b L_80244208
L_802441f8:
addi r0, r3, 0x98
addi r4, r4, 6
stbx r5, r27, r0
addi r5, r5, 1
L_80244208:
lbz r3, 4(r4)
cmplwi r3, 0xff
bne L_802441f8
li r4, 0
addi r0, r26, 0x17
cmpwi r4, 0x40
stb r0, 0xed0(r27)
bge L_802442c8
li r0, 4
mtctr r0
L_80244230:
addi r3, r4, 0x324
lbz r0, 0xed0(r27)
add r3, r27, r3
stb r0, 0(r3)
lbz r0, 0xed0(r27)
stb r0, 1(r3)
lbz r0, 0xed0(r27)
stb r0, 2(r3)
lbz r0, 0xed0(r27)
stb r0, 3(r3)
lbz r0, 0xed0(r27)
stb r0, 4(r3)
lbz r0, 0xed0(r27)
stb r0, 5(r3)
lbz r0, 0xed0(r27)
stb r0, 6(r3)
lbz r0, 0xed0(r27)
stb r0, 7(r3)
addi r3, r4, 0x32c
add r3, r27, r3
addi r4, r4, 0x10
lbz r0, 0xed0(r27)
stb r0, 0(r3)
lbz r0, 0xed0(r27)
stb r0, 1(r3)
lbz r0, 0xed0(r27)
stb r0, 2(r3)
lbz r0, 0xed0(r27)
stb r0, 3(r3)
lbz r0, 0xed0(r27)
stb r0, 4(r3)
lbz r0, 0xed0(r27)
stb r0, 5(r3)
lbz r0, 0xed0(r27)
stb r0, 6(r3)
lbz r0, 0xed0(r27)
stb r0, 7(r3)
bdnz L_80244230
L_802442c8:
cmplwi r25, 0
stb r8, 0xf01(r27)
bne L_8024434c
li r0, -1
li r3, 0
stw r0, 0x11c(r27)
cmpwi r3, 0x10
stw r0, 0x120(r27)
bge L_80244330
li r0, 0x100
sth r0, 0x153a(r27)
sth r0, 0x1572(r27)
sth r0, 0x15aa(r27)
sth r0, 0x15e2(r27)
sth r0, 0x161a(r27)
sth r0, 0x1652(r27)
sth r0, 0x168a(r27)
sth r0, 0x16c2(r27)
sth r0, 0x16fa(r27)
sth r0, 0x1732(r27)
sth r0, 0x176a(r27)
sth r0, 0x17a2(r27)
sth r0, 0x17da(r27)
sth r0, 0x1812(r27)
sth r0, 0x184a(r27)
sth r0, 0x1882(r27)
L_80244330:
lbz r5, 0xed0(r27)
li r3, 0x7f
li r4, 0
li r6, 0
li r7, -1
bl fn_8024A780
b L_80244514
L_8024434c:
lwz r0, 0(r25)
clrlwi. r0, r0, 0x1f
beq L_8024436c
lwz r0, 4(r25)
stw r0, 0x11c(r27)
lwz r0, 8(r25)
stw r0, 0x120(r27)
b L_80244378
L_8024436c:
li r0, -1
stw r0, 0x11c(r27)
stw r0, 0x120(r27)
L_80244378:
lwz r0, 0(r25)
rlwinm. r0, r0, 0, 0x1e, 0x1e
beq L_80244414
li r0, 0
cmpwi r0, 0x10
bge L_80244464
lhz r0, 0xc(r25)
sth r0, 0x153a(r27)
lhz r0, 0xc(r25)
sth r0, 0x1572(r27)
lhz r0, 0xc(r25)
sth r0, 0x15aa(r27)
lhz r0, 0xc(r25)
sth r0, 0x15e2(r27)
lhz r0, 0xc(r25)
sth r0, 0x161a(r27)
lhz r0, 0xc(r25)
sth r0, 0x1652(r27)
lhz r0, 0xc(r25)
sth r0, 0x168a(r27)
lhz r0, 0xc(r25)
sth r0, 0x16c2(r27)
lhz r0, 0xc(r25)
sth r0, 0x16fa(r27)
lhz r0, 0xc(r25)
sth r0, 0x1732(r27)
lhz r0, 0xc(r25)
sth r0, 0x176a(r27)
lhz r0, 0xc(r25)
sth r0, 0x17a2(r27)
lhz r0, 0xc(r25)
sth r0, 0x17da(r27)
lhz r0, 0xc(r25)
sth r0, 0x1812(r27)
lhz r0, 0xc(r25)
sth r0, 0x184a(r27)
lhz r0, 0xc(r25)
sth r0, 0x1882(r27)
b L_80244464
L_80244414:
li r0, 0
cmpwi r0, 0x10
bge L_80244464
li r0, 0x100
sth r0, 0x153a(r27)
sth r0, 0x1572(r27)
sth r0, 0x15aa(r27)
sth r0, 0x15e2(r27)
sth r0, 0x161a(r27)
sth r0, 0x1652(r27)
sth r0, 0x168a(r27)
sth r0, 0x16c2(r27)
sth r0, 0x16fa(r27)
sth r0, 0x1732(r27)
sth r0, 0x176a(r27)
sth r0, 0x17a2(r27)
sth r0, 0x17da(r27)
sth r0, 0x1812(r27)
sth r0, 0x184a(r27)
sth r0, 0x1882(r27)
L_80244464:
lwz r0, 0(r25)
rlwinm. r0, r0, 0, 0x1c, 0x1c
beq L_802444bc
li r21, 0
mr r24, r21
b L_802444b0
L_8024447c:
lwz r3, 0x14(r25)
addi r0, r24, 1
li r4, 0
add r5, r3, r24
lbz r3, 0(r5)
lbz r5, 1(r5)
addi r3, r3, 0x324
stbx r5, r27, r3
lwz r3, 0x14(r25)
lbzx r3, r3, r0
bl fn_8024AD04
addi r24, r24, 2
addi r21, r21, 1
L_802444b0:
lbz r0, 0x12(r25)
cmpw r21, r0
blt L_8024447c
L_802444bc:
lwz r0, 0(r25)
rlwinm. r0, r0, 0, 0x1d, 0x1d
beq L_80244514
lbz r3, 0x10(r25)
li r6, 0
lhz r4, 0xe(r25)
li r7, -1
lbz r5, 0xed0(r27)
bl fn_8024A780
li r21, 0
b L_80244508
L_802444e8:
lwz r5, 0x1c(r25)
li r6, 0
lbz r3, 0x10(r25)
li r7, -1
lhz r4, 0xe(r25)
lbzx r5, r5, r21
bl fn_8024A780
addi r21, r21, 1
L_80244508:
lbz r0, 0x18(r25)
cmpw r21, r0
blt L_802444e8
L_80244514:
lwz r0, 0x10(r28)
rlwinm. r0, r0, 0, 0, 0
beq L_80244530
lwz r0, 0x54(r28)
add r0, r0, r28
stw r0, 0x1504(r27)
b L_80244538
L_80244530:
li r0, 0
stw r0, 0x1504(r27)
L_80244538:
lwz r3, 0x10(r28)
rlwinm. r0, r3, 0, 1, 1
clrlwi r20, r3, 4
bne L_8024454c
slwi r20, r20, 0xa
L_8024454c:
li r21, 0
mr r23, r27
mr r24, r21
srwi r22, r20, 0xa
mr r31, r21
mr r30, r21
L_80244564:
stw r20, 0x1510(r23)
mr r3, r22
mr r4, r26
clrlwi r5, r21, 0x18
bl fn_80247F1C
lwz r0, 0xc(r28)
cmplwi r0, 0
beq L_80244598
add r0, r0, r28
stw r0, 0x1508(r23)
lwz r0, 0x1508(r23)
stw r0, 0x150c(r23)
b L_8024459c
L_80244598:
stw r24, 0x1508(r23)
L_8024459c:
stb r31, 0x153e(r23)
addi r21, r21, 1
cmpwi r21, 0x10
sth r30, 0x153c(r23)
addi r23, r23, 0x38
blt L_80244564
lwz r5, 0(r28)
lis r3, lbl_8034C924@ha
li r10, 0
li r0, 0x10
addi r6, r3, lbl_8034C924@l
add r8, r5, r28
mr r7, r27
mr r9, r27
mr r4, r10
mr r3, r10
li r5, 0x7f
mtctr r0
L_802445e4:
stb r5, 0(r6)
stw r4, 0x36c(r7)
lwz r0, 0(r8)
cmplwi r0, 0
beq L_80244608
add r0, r28, r0
stw r0, 0x124(r9)
stw r0, 0x128(r9)
b L_80244610
L_80244608:
stw r3, 0x124(r9)
stw r3, 0x128(r9)
L_80244610:
stbu r5, 1(r6)
stw r4, 0x398(r7)
lwz r0, 4(r8)
cmplwi r0, 0
beq L_80244634
add r0, r28, r0
stw r0, 0x12c(r9)
stw r0, 0x130(r9)
b L_8024463c
L_80244634:
stw r3, 0x12c(r9)
stw r3, 0x130(r9)
L_8024463c:
stbu r5, 1(r6)
stw r4, 0x3c4(r7)
lwz r0, 8(r8)
cmplwi r0, 0
beq L_80244660
add r0, r28, r0
stw r0, 0x134(r9)
stw r0, 0x138(r9)
b L_80244668
L_80244660:
stw r3, 0x134(r9)
stw r3, 0x138(r9)
L_80244668:
stbu r5, 1(r6)
stw r4, 0x3f0(r7)
lwz r0, 0xc(r8)
cmplwi r0, 0
beq L_8024468c
add r0, r28, r0
stw r0, 0x13c(r9)
stw r0, 0x140(r9)
b L_80244694
L_8024468c:
stw r3, 0x13c(r9)
stw r3, 0x140(r9)
L_80244694:
addi r6, r6, 1
addi r7, r7, 0xb0
addi r8, r8, 0x10
addi r9, r9, 0x20
addi r10, r10, 3
bdnz L_802445e4
li r22, 0
stw r22, 0xe64(r27)
stw r22, 0xe68(r27)
stw r22, 0xe6c(r27)
L_802446bc:
mr r4, r26
clrlwi r3, r22, 0x18
li r5, 1
bl fn_8025FB74
addi r22, r22, 1
cmpwi r22, 0x10
blt L_802446bc
li r0, 0
cmpwi r0, 0x10
bge L_8024472c
lis r3, 1
addi r0, r3, -1
sth r0, 0xe70(r27)
sth r0, 0xe76(r27)
sth r0, 0xe7c(r27)
sth r0, 0xe82(r27)
sth r0, 0xe88(r27)
sth r0, 0xe8e(r27)
sth r0, 0xe94(r27)
sth r0, 0xe9a(r27)
sth r0, 0xea0(r27)
sth r0, 0xea6(r27)
sth r0, 0xeac(r27)
sth r0, 0xeb2(r27)
sth r0, 0xeb8(r27)
sth r0, 0xebe(r27)
sth r0, 0xec4(r27)
sth r0, 0xeca(r27)
L_8024472c:
li r22, 0
L_80244730:
mr r4, r26
clrlwi r3, r22, 0x18
bl fn_8025FF6C
addi r22, r22, 1
cmpwi r22, 0x10
blt L_80244730
cmplwi r29, 0
beq L_80244884
lis r4, 1
lis r3, lbl_8034BDD0@ha
li r28, 0
addi r30, r4, -1
addi r31, r3, lbl_8034BDD0@l
L_80244764:
lwz r0, lbl_80368960
clrlwi r4, r28, 0x18
lbz r5, 4(r29)
cmplwi r4, 9
slwi r3, r0, 5
rlwinm r0, r28, 1, 0x17, 0x1e
add r3, r31, r3
sthx r30, r3, r0
beq L_802447d8
addi r0, r5, 0x14
lbzx r7, r27, r0
cmplwi r7, 0xff
beq L_80244824
mulli r6, r7, 6
lwz r3, 0x10(r27)
mulli r4, r4, 6
lhzx r5, r3, r6
addi r3, r6, 2
addi r0, r6, 3
add r6, r27, r4
sth r5, 0xe70(r6)
lwz r4, 0x10(r27)
lbzx r3, r4, r3
stb r3, 0xe72(r6)
lwz r3, 0x10(r27)
lbzx r0, r3, r0
stb r0, 0xe73(r6)
stb r7, 0xe74(r6)
b L_80244824
L_802447d8:
addi r0, r5, 0x98
lbzx r7, r27, r0
cmplwi r7, 0xff
beq L_80244824
mulli r6, r7, 6
lwz r3, 0x94(r27)
mulli r4, r4, 6
lhzx r5, r3, r6
addi r3, r6, 2
addi r0, r6, 3
add r6, r27, r4
sth r5, 0xe70(r6)
lwz r4, 0x94(r27)
lbzx r3, r4, r3
stb r3, 0xe72(r6)
lwz r3, 0x94(r27)
lbzx r0, r3, r0
stb r0, 0xe73(r6)
stb r7, 0xe74(r6)
L_80244824:
lbz r6, 5(r29)
mr r5, r26
clrlwi r4, r28, 0x18
li r3, 7
bl fn_8025F534
lbz r6, 6(r29)
mr r5, r26
clrlwi r4, r28, 0x18
li r3, 0xa
bl fn_8025F534
lbz r6, 7(r29)
mr r5, r26
clrlwi r4, r28, 0x18
li r3, 0x5b
bl fn_8025F534
lbz r6, 8(r29)
mr r5, r26
clrlwi r4, r28, 0x18
li r3, 0x5d
bl fn_8025F534
addi r28, r28, 1
addi r29, r29, 5
cmpwi r28, 0x10
blt L_80244764
L_80244884:
li r0, 0
cmpwi r0, 0x10
bge L_802448e8
lis r4, lbl_8034BDD0@ha
lis r3, 1
slwi r5, r26, 5
addi r4, r4, lbl_8034BDD0@l
addi r0, r3, -1
add r3, r4, r5
sth r0, 0(r3)
sth r0, 2(r3)
sth r0, 4(r3)
sth r0, 6(r3)
sth r0, 8(r3)
sth r0, 0xa(r3)
sth r0, 0xc(r3)
sth r0, 0xe(r3)
sth r0, 0x10(r3)
sth r0, 0x12(r3)
sth r0, 0x14(r3)
sth r0, 0x16(r3)
sth r0, 0x18(r3)
sth r0, 0x1a(r3)
sth r0, 0x1c(r3)
sth r0, 0x1e(r3)
L_802448e8:
li r0, 0
cmpwi r0, 0x10
bge L_802449ac
li r0, 2
mr r3, r27
mtctr r0
L_80244900:
li r0, 0
stw r0, 0x152c(r3)
stw r0, 0x1528(r3)
stw r0, 0x1534(r3)
stw r0, 0x1530(r3)
stb r0, 0x1538(r3)
stw r0, 0x1564(r3)
stw r0, 0x1560(r3)
stw r0, 0x156c(r3)
stw r0, 0x1568(r3)
stb r0, 0x1570(r3)
stw r0, 0x159c(r3)
stw r0, 0x1598(r3)
stw r0, 0x15a4(r3)
stw r0, 0x15a0(r3)
stb r0, 0x15a8(r3)
stw r0, 0x15d4(r3)
stw r0, 0x15d0(r3)
stw r0, 0x15dc(r3)
stw r0, 0x15d8(r3)
stb r0, 0x15e0(r3)
stw r0, 0x160c(r3)
stw r0, 0x1608(r3)
stw r0, 0x1614(r3)
stw r0, 0x1610(r3)
stb r0, 0x1618(r3)
stw r0, 0x1644(r3)
stw r0, 0x1640(r3)
stw r0, 0x164c(r3)
stw r0, 0x1648(r3)
stb r0, 0x1650(r3)
stw r0, 0x167c(r3)
stw r0, 0x1678(r3)
stw r0, 0x1684(r3)
stw r0, 0x1680(r3)
stb r0, 0x1688(r3)
stw r0, 0x16b4(r3)
stw r0, 0x16b0(r3)
stw r0, 0x16bc(r3)
stw r0, 0x16b8(r3)
stb r0, 0x16c0(r3)
addi r3, r3, 0x1c0
bdnz L_80244900
L_802449ac:
li r0, 0
cmplwi r25, 0
stb r0, 0xf02(r27)
beq L_802449d0
lwz r0, 0(r25)
rlwinm. r0, r0, 0, 0x1b, 0x1b
beq L_802449d0
mr r3, r27
bl fn_80244A84
L_802449d0:
lwz r21, lbl_80368968
stw r27, lbl_80368968
bl fn_80246D48
stw r21, lbl_80368968
lwz r5, lbl_80368974
lwz r6, lbl_80368970
L_802449e8:
lwz r3, lbl_80368958
mr r4, r5
addi r0, r3, 1
stw r0, lbl_80368958
clrlwi r0, r0, 1
stw r0, lbl_80368958
b L_80244a1c
L_80244a04:
lwz r0, 0xc(r4)
cmplw r0, r3
bne L_80244a18
li r3, -1
b L_80244a24
L_80244a18:
lwz r4, 0(r4)
L_80244a1c:
cmplwi r4, 0
bne L_80244a04
L_80244a24:
mr r4, r6
b L_80244a44
L_80244a2c:
lwz r0, 0xc(r4)
cmplw r0, r3
bne L_80244a40
li r3, -1
b L_80244a4c
L_80244a40:
lwz r4, 0(r4)
L_80244a44:
cmplwi r4, 0
bne L_80244a2c
L_80244a4c:
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_802449e8
mulli r0, r26, 0x1888
lis r4, lbl_8033F990@ha
addi r4, r4, lbl_8033F990@l
add r4, r4, r0
stw r3, 0xc(r4)
L_80244a6c:
addi r11, r1, 0x40
bl _restgpr_20
lwz r0, 0x44(r1)
mtlr r0
addi r1, r1, 0x40
blr
}

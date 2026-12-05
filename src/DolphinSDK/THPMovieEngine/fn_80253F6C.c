/* fn_80253F6C: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_25(void);
extern void _savegpr_25(void);
extern void fn_80249D6C(void);
extern void fn_80249E14(void);
extern void fn_802506A8(void);
extern void fn_80250B58(void);
extern void fn_80250E48(void);
extern void fn_80250F18(void);
extern void fn_8025106C(void);
extern void fn_802511F8(void);
extern void fn_802512D0(void);
extern void fn_802514D0(void);
extern void fn_8025164C(void);
extern void fn_802517EC(void);
extern void fn_80251A44(void);
extern void fn_80251B70(void);
extern void fn_80251DEC(void);
extern void fn_80251E88(void);
extern void fn_80251F24(void);
extern void fn_80252058(void);
extern void fn_80252188(void);
extern void fn_802522C4(void);
extern void fn_80252460(void);
extern void fn_80252564(void);
extern void fn_80252668(void);
extern void fn_8025276C(void);
extern void fn_80252870(void);
extern void fn_80252974(void);
extern void fn_80252A78(void);
extern void fn_80252B7C(void);
extern void fn_80252C80(void);
extern void fn_80252D84(void);
extern void fn_80252E88(void);
extern void fn_80252F8C(void);
extern void fn_80253090(void);
extern void fn_80253194(void);
extern void fn_80253298(void);
extern void fn_8025339C(void);
extern void fn_80253518(void);
extern void fn_80253694(void);
extern void fn_80253860(void);
extern void fn_80253A80(void);
extern void fn_80253BCC(void);
extern void fn_80253E10(void);
extern void fn_80253E90(void);
extern void fn_80255100(void);
extern void fn_80255B20(void);
extern void fn_80256054(void);
extern void fn_802567B0(void);
extern void fn_802575A0(void);
extern void fn_80257614(void);
extern void fn_8025FC64(void);
extern void fn_8025FF28(void);
extern void fn_80260174(void);
extern void fn_802601B0(void);
extern void fn_802607F4(void);
extern void fn_80260BE4(void);
extern void fn_80261014(void);
extern void fn_802611F8(void);
extern void fn_8026146C(void);
extern void fn_8026171C(void);
extern void fn_802618E4(void);
extern void fn_80261C40(void);
extern void fn_80261C6C(void);
extern void fn_802622F8(void);
extern void *memset(void *, int, unsigned long);
extern u8 jumptable_8029F430;
extern u8 lbl_8034CB74;

asm void fn_80253F6C(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_25
lwz r7, 0x118(r3)
li r0, 3
lwz r6, 0x114(r3)
li r5, 0
and r0, r7, r0
mr r31, r3
and r4, r6, r5
xor r3, r0, r5
xor r0, r4, r5
or. r0, r3, r0
beq L_802541e0
li r3, 1
xor r0, r4, r5
and r3, r7, r3
xor r3, r3, r5
or. r0, r3, r0
beq L_80253fe8
li r0, -2
li r3, -1
and r0, r7, r0
stw r0, 0x118(r31)
and r0, r6, r3
stw r0, 0x114(r31)
lwz r0, 0xf4(r31)
clrlwi r3, r0, 0x18
bl fn_802618E4
L_80253fe8:
lbz r0, 0x215(r31)
li r4, 0
mr r3, r31
slwi r0, r0, 0x10
stw r0, 0x184(r31)
stw r0, 0x174(r31)
stw r4, 0x188(r31)
stw r4, 0x178(r31)
lbz r0, 0x214(r31)
slwi r0, r0, 0x10
stw r0, 0x158(r31)
stb r4, 0x196(r31)
lwz r0, 0x158(r31)
stw r0, 0x15c(r31)
lbz r0, 0x216(r31)
stb r0, 0x121(r31)
lbz r0, 0x217(r31)
stb r0, 0x122(r31)
lbz r0, 0x218(r31)
stb r0, 0x123(r31)
lbz r0, 0x219(r31)
stb r0, 0x120(r31)
lbz r0, 0x21c(r31)
stb r0, 0x197(r31)
stb r4, 0x106(r31)
sth r4, 0x154(r31)
sth r4, 0x170(r31)
bl fn_80260BE4
lbz r3, 0x121(r31)
lbz r4, 0x122(r31)
bl fn_802601B0
clrlwi r0, r3, 0x18
cmplwi r0, 0xff
beq L_80254078
stb r3, 0x132(r31)
b L_80254080
L_80254078:
lbz r0, 0x131(r31)
stb r0, 0x132(r31)
L_80254080:
lbz r3, 0x121(r31)
lbz r4, 0x122(r31)
lbz r5, 0x131(r31)
bl fn_80260174
mr r3, r31
bl fn_80257614
lbz r4, 0x21a(r31)
li r3, 0
li r0, 0x6400
stb r4, 0x11e(r31)
lbz r4, 0x21b(r31)
stb r4, 0x11f(r31)
stw r3, 0x140(r31)
stw r0, 0x138(r31)
stb r3, 0x133(r31)
lbz r4, 0x121(r31)
cmplwi r4, 0xff
beq L_802540dc
lbz r5, 0x122(r31)
li r3, 0x41
bl fn_8025FC64
sth r3, 0x134(r31)
b L_802540e0
L_802540dc:
sth r3, 0x134(r31)
L_802540e0:
lbz r3, 0x121(r31)
lbz r4, 0x122(r31)
bl fn_8025FF28
lbz r0, 0(r3)
lis r4, 1
addi r7, r4, -1
li r11, 0x80
stb r0, 0x1da(r31)
li r10, 0
li r9, 0x7fff
li r8, -1
lbz r5, 0(r3)
li r6, 0x2000
li r0, 8
li r4, 0
stb r5, 0x1db(r31)
li r5, 0x40
lwz r12, 1(r3)
stw r12, 0x1e0(r31)
lwz r12, 5(r3)
addi r3, r31, 0xac
stw r12, 0x1e4(r31)
stb r11, 0x194(r31)
stb r10, 0x195(r31)
sth r10, 0xaa(r31)
stb r10, 0x1bc(r31)
stb r10, 0x1bd(r31)
stw r10, 0x1a4(r31)
stw r10, 0x1a8(r31)
stw r10, 0x1c4(r31)
sth r10, 0x1c8(r31)
sth r9, 0x1ca(r31)
stw r10, 0x1d0(r31)
sth r10, 0x1d4(r31)
sth r9, 0x1d6(r31)
stw r10, 0x50(r31)
stw r10, 0x54(r31)
stw r10, 0x58(r31)
stb r10, 0x68(r31)
stw r8, 0x124(r31)
stw r8, 0x128(r31)
sth r7, 0x12c(r31)
sth r6, 0x1dc(r31)
sth r10, 0x454(r31)
lwz r7, 0x118(r31)
lwz r6, 0x114(r31)
and r0, r7, r0
stw r0, 0x118(r31)
and r0, r6, r10
stw r0, 0x114(r31)
lwz r0, 0x114(r31)
ori r0, r0, 0x3000
stw r0, 0x114(r31)
	bl memset
lwz r0, -0x6378(r13)
mr r3, r31
lwz r4, -0x6374(r13)
stw r4, 0xa4(r31)
stw r0, 0xa0(r31)
lwz r0, -0x6378(r13)
lwz r4, -0x6374(r13)
stw r4, 0x94(r31)
stw r0, 0x90(r31)
bl fn_80249D6C
L_802541e0:
li r0, 0
lis r3, -0x7fcb
stb r0, -0x6368(r13)
addi r29, r3, -0x3ef0
addi r28, r13, -0x6380
L_802541f4:
lbz r3, -0x6368(r13)
addi r3, r3, 1
clrlwi r0, r3, 0x18
stb r3, -0x6368(r13)
cmplwi r0, 0x20
bgt L_80254ee8
lwz r4, 0x38(r31)
li r30, 0
lwz r3, 0(r4)
addi r0, r4, 8
stw r3, -0x6380(r13)
lwz r3, 4(r4)
stw r3, 4(r28)
stw r0, 0x38(r31)
lwz r26, -0x6380(r13)
clrlwi r0, r26, 0x19
cmplwi r0, 0x71
bgt L_80254ee0
lis r3, jumptable_8029F430@ha
slwi r0, r0, 2
addi r3, r3, jumptable_8029F430@l
lwzx r0, r3, r0
mtctr r0
bctr
mr r3, r31
bl fn_80255B20
mr r3, r31
bl fn_802567B0
li r30, 1
b L_80254ee0
mr r3, r31
bl fn_80255B20
mr r3, r31
bl fn_802567B0
li r30, 1
b L_80254ee0
lhz r3, 0x12e(r31)
rlwinm r0, r26, 0x18, 0x18, 0x1f
cmpw r3, r0
blt L_80254ee0
srwi r3, r26, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80254ee0
stw r3, 0x34(r31)
lwz r0, 4(r28)
rlwinm r0, r0, 3, 0xd, 0x1c
add r0, r3, r0
stw r0, 0x38(r31)
b L_80254ee0
lwz r3, 0x158(r31)
rlwinm r0, r26, 0x18, 0x18, 0x1f
rlwinm r3, r3, 0x10, 0x18, 0x1f
cmplw r3, r0
blt L_80254ee0
srwi r3, r26, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80254ee0
stw r3, 0x34(r31)
lwz r0, 4(r28)
rlwinm r0, r0, 3, 0xd, 0x1c
add r0, r3, r0
stw r0, 0x38(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80250B58
mr r30, r3
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80250F18
b L_80254ee0
srwi r3, r26, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80254348
stw r3, 0x34(r31)
li r4, 0
lwz r0, 4(r28)
rlwinm r0, r0, 3, 0xd, 0x1c
add r0, r3, r0
stw r0, 0x38(r31)
b L_8025435c
L_80254348:
mr r3, r31
bl fn_80255B20
mr r3, r31
bl fn_802567B0
li r4, 1
L_8025435c:
mr r30, r4
b L_80254ee0
li r0, 1
mr r3, r31
stb r0, 6(r28)
addi r4, r13, -0x6380
bl fn_80250B58
mr r30, r3
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_8025106C
b L_80254ee0
lbz r4, 0x131(r31)
rlwinm r3, r26, 0x18, 0x18, 0x1f
li r27, 0
rlwinm r0, r26, 0, 0, 0xf
add r3, r4, r3
slwi r26, r3, 8
mr r25, r27
or r26, r26, r0
b L_802543fc
L_802543b4:
lwz r3, -0x63f8(r13)
addi r0, r25, 0xf4
or r4, r26, r27
lwzx r0, r3, r0
cmplw r0, r4
bne L_802543f4
addis r0, r4, 1
cmplwi r0, 0xffff
beq L_802543f4
clrlwi r0, r4, 0x18
mulli r0, r0, 0x458
add r3, r3, r0
lwz r0, 0xf4(r3)
cmplw r4, r0
bne L_802543f4
bl fn_80255100
L_802543f4:
addi r25, r25, 0x458
addi r27, r27, 1
L_802543fc:
lbz r0, 0x210(r29)
cmplw r27, r0
blt L_802543b4
b L_80254ee0
lbz r0, 0x121(r31)
cmplwi r0, 0xff
beq L_80254ee0
mr r3, r31
bl fn_802607F4
lwz r4, -0x6380(r13)
rlwinm r3, r3, 0x19, 0x18, 0x1f
rlwinm r0, r4, 0x18, 0x18, 0x1f
cmplw r3, r0
blt L_80254ee0
srwi r3, r4, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80254ee0
stw r3, 0x34(r31)
lwz r0, 4(r28)
rlwinm r0, r0, 3, 0xd, 0x1c
add r0, r3, r0
stw r0, 0x38(r31)
b L_80254ee0
lhz r4, 0x12e(r31)
rlwinm r5, r26, 0x10, 0x18, 0x1f
rlwinm r3, r26, 0x18, 0x18, 0x1f
rlwinm r0, r26, 0x18, 8, 0xf
subf r4, r5, r4
slwi r4, r4, 0x10
extsb r3, r3
mullw r3, r4, r3
srawi r3, r3, 7
add. r3, r3, r0
bge L_80254490
li r0, 0
b L_802544a0
L_80254490:
lis r0, 0x7f
cmpw r3, r0
bgt L_802544a0
mr r0, r3
L_802544a0:
stw r0, 0x184(r31)
stw r0, 0x174(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_802517EC
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80251F24
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80251DEC
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252058
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_802512D0
b L_80254ee0
lwz r0, 0xf4(r31)
clrlwi r3, r0, 0x18
bl fn_802618E4
b L_80254ee0
lwz r0, 0x118(r31)
mr r3, r31
ori r0, r0, 0x80
stw r0, 0x118(r31)
bl fn_80249E14
b L_80254ee0
bl fn_802611F8
lwz r4, -0x6380(r13)
clrlwi r3, r3, 0x18
rlwinm r0, r4, 0x18, 0x18, 0x1f
cmplw r3, r0
blt L_80254ee0
srwi r3, r4, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80254ee0
stw r3, 0x34(r31)
lwz r0, 4(r28)
rlwinm r0, r0, 3, 0xd, 0x1c
add r0, r3, r0
stw r0, 0x38(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252188
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80251E88
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80251A44
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_802522C4
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_802511F8
mr r30, r3
b L_80254ee0
rlwinm r0, r26, 0x18, 0x19, 0x1f
mr r3, r31
sth r0, 0x12e(r31)
lwz r0, -0x6380(r13)
srwi r0, r0, 0x10
stb r0, 0x130(r31)
bl fn_802575A0
cmplwi r3, 0
beq L_802545f0
lhz r0, 0x12e(r31)
lbz r3, 0x121(r31)
lbz r4, 0x122(r31)
clrlwi r5, r0, 0x18
bl fn_80260174
L_802545f0:
li r0, 4
mr r3, r31
stw r0, -0x6380(r13)
addi r4, r13, -0x6380
bl fn_80250B58
mr r30, r3
b L_80254ee0
rlwinm r0, r26, 0x18, 0x18, 0x1f
lbz r3, 0x132(r31)
extsb r0, r0
add r0, r3, r0
sth r0, 0x12e(r31)
lhz r3, 0x12e(r31)
extsh. r0, r3
bge L_80254634
li r0, 0
b L_80254644
L_80254634:
cmplwi r3, 0x7f
li r0, 0x7f
bgt L_80254644
mr r0, r3
L_80254644:
sth r0, 0x12e(r31)
lwz r0, -0x6380(r13)
srwi r0, r0, 0x10
stb r0, 0x130(r31)
lbz r3, 0x121(r31)
cmplwi r3, 0xff
beq L_80254670
lhz r0, 0x12e(r31)
lbz r4, 0x122(r31)
clrlwi r5, r0, 0x18
bl fn_80260174
L_80254670:
li r0, 4
mr r3, r31
stw r0, -0x6380(r13)
addi r4, r13, -0x6380
bl fn_80250B58
mr r30, r3
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253694
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_802514D0
b L_80254ee0
li r0, 0
stw r0, 0x1a4(r31)
lwz r0, -0x6380(r13)
rlwinm r0, r0, 0x18, 0x18, 0x1f
stb r0, 0x1bc(r31)
lbz r0, 0x1bc(r31)
slwi r0, r0, 0x10
stw r0, 0x1b4(r31)
lwz r0, -0x6380(r13)
srwi r0, r0, 0x10
extsh. r3, r0
blt L_802546e4
bl fn_802622F8
b L_802546f0
L_802546e4:
neg r3, r3
bl fn_802622F8
neg r3, r3
L_802546f0:
slwi r3, r3, 0x10
li r0, 0
stw r3, 0x1ac(r31)
mr r3, r31
addi r4, r13, -0x6380
stw r0, -0x6380(r13)
bl fn_80250B58
mr r30, r3
b L_80254ee0
li r0, 0
stw r0, 0x1a8(r31)
lwz r0, -0x6380(r13)
rlwinm r0, r0, 0x18, 0x18, 0x1f
stb r0, 0x1bd(r31)
lbz r0, 0x1bd(r31)
slwi r0, r0, 0x10
stw r0, 0x1b8(r31)
lwz r0, -0x6380(r13)
srwi r0, r0, 0x10
extsh. r3, r0
blt L_8025474c
bl fn_802622F8
b L_80254758
L_8025474c:
neg r3, r3
bl fn_802622F8
neg r3, r3
L_80254758:
slwi r3, r3, 0x10
li r0, 0
stw r3, 0x1b0(r31)
mr r3, r31
addi r4, r13, -0x6380
stw r0, -0x6380(r13)
bl fn_80250B58
mr r30, r3
b L_80254ee0
srwi r0, r26, 8
stw r0, 0x128(r31)
lwz r0, 4(r28)
lwz r3, 0x128(r31)
clrlwi r0, r0, 0x18
or r0, r3, r0
stw r0, 0x128(r31)
lwz r3, 0x124(r31)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_80254ee0
mr r3, r31
bl fn_8025164C
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80251B70
b L_80254ee0
rlwinm. r0, r26, 8, 0x18, 0x1f
rlwinm r3, r26, 0x18, 0x10, 0x1f
bne L_802547e8
lwz r0, 0x158(r31)
srwi r0, r0, 5
mullw r0, r0, r3
srwi r0, r0, 7
stw r0, 0x158(r31)
b L_802547fc
L_802547e8:
lwz r0, 0x15c(r31)
srwi r0, r0, 5
mullw r0, r0, r3
srwi r0, r0, 7
stw r0, 0x158(r31)
L_802547fc:
lwz r3, 0x158(r31)
lis r0, 0x7f
cmplw r3, r0
ble L_80254810
stw r0, 0x158(r31)
L_80254810:
lwz r0, 0x114(r31)
ori r0, r0, 0x1000
stw r0, 0x114(r31)
b L_80254ee0
srwi r0, r26, 8
extsb r0, r0
slwi r0, r0, 8
sth r0, 0x154(r31)
lha r4, 0x154(r31)
cmpwi r4, 0
blt L_80254870
lwz r0, -0x6380(r13)
lis r3, 0x51ec
addi r3, r3, -0x7ae1
srwi r0, r0, 0x10
extsb r0, r0
slwi r0, r0, 8
mulhw r0, r3, r0
srawi r0, r0, 5
srwi r3, r0, 0x1f
add r0, r0, r3
add r0, r4, r0
sth r0, 0x154(r31)
b L_80254ee0
L_80254870:
lwz r0, -0x6380(r13)
lis r3, 0x51ec
addi r3, r3, -0x7ae1
srwi r0, r0, 0x10
extsb r0, r0
slwi r0, r0, 8
mulhw r0, r3, r0
srawi r0, r0, 5
srwi r3, r0, 0x1f
add r0, r0, r3
subf r0, r0, r4
sth r0, 0x154(r31)
b L_80254ee0
rlwinm r0, r26, 0x18, 0x10, 0x1f
lfs f0, -0x48fc(r2)
sth r0, 0x170(r31)
lwz r0, 4(r28)
sth r0, 0x172(r31)
stfs f0, 0x16c(r31)
b L_80254ee0
lbz r0, 0x8c(r31)
cmplwi r0, 0
beq L_80254ee0
lbz r0, 0x8d(r31)
slwi r3, r0, 3
addi r0, r3, 0x6c
lwzx r0, r31, r0
stw r0, 0x34(r31)
lbz r0, 0x8d(r31)
slwi r3, r0, 3
addi r0, r3, 0x70
lwzx r0, r31, r0
stw r0, 0x38(r31)
lbz r3, 0x8d(r31)
addi r0, r3, -1
clrlwi r0, r0, 0x1e
stb r0, 0x8d(r31)
lbz r3, 0x8c(r31)
addi r0, r3, -1
stb r0, 0x8c(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80250E48
mr r30, r3
b L_80254ee0
srwi r3, r26, 0x10
bl fn_802506A8
cmplwi r3, 0
beq L_80254ee0
lwz r5, -0x6380(r13)
li r0, 1
rlwinm r4, r5, 0x1a, 0x16, 0x1d
rlwinm. r5, r5, 0x18, 0x18, 0x1f
add r6, r31, r4
stw r3, 0x50(r6)
lwz r4, 4(r28)
rlwinm r4, r4, 3, 0xd, 0x1c
add r3, r3, r4
stw r3, 0x5c(r6)
stb r0, 0x68(r31)
bne L_80254ee0
lwz r4, 0x114(r31)
li r6, 0x100
lwz r5, 0x118(r31)
li r7, 8
and r0, r6, r4
and r3, r7, r5
xor r3, r7, r3
xor r0, r6, r0
or. r0, r3, r0
bne L_80254ee0
stw r5, 0x118(r31)
ori r0, r4, 0x400
stw r0, 0x114(r31)
b L_80254ee0
rlwinm r3, r26, 0x1a, 0x16, 0x1d
li r4, 0
addi r0, r3, 0x50
stwx r4, r31, r0
b L_802549cc
L_802549b4:
rlwinm r3, r4, 2, 0x16, 0x1d
addi r0, r3, 0x50
lwzx r0, r31, r0
cmplwi r0, 0
bne L_80254ee0
addi r4, r4, 1
L_802549cc:
clrlwi r0, r4, 0x18
cmplwi r0, 3
blt L_802549b4
li r0, 0
stb r0, 0x68(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253BCC
b L_80254ee0
lbz r0, 0x440(r31)
li r5, 0
cmplwi r0, 0
beq L_80254a2c
lbz r4, 0x441(r31)
rlwinm r3, r4, 2, 0x16, 0x1d
addi r0, r4, 1
addi r3, r3, 0x444
lwzx r5, r31, r3
clrlwi r0, r0, 0x1e
stb r0, 0x441(r31)
lbz r3, 0x440(r31)
addi r0, r3, -1
stb r0, 0x440(r31)
L_80254a2c:
lwz r0, -0x6380(r13)
rlwinm r0, r0, 0x18, 0x1b, 0x1f
cmplwi r0, 0x10
bge L_80254a4c
rlwinm r3, r0, 2, 0x16, 0x1d
addi r0, r3, 0xac
stwx r5, r31, r0
b L_80254ee0
L_80254a4c:
lis r3, -0x7fcb
rlwinm r4, r0, 2, 0x16, 0x1d
addi r0, r3, -0x348c
add r3, r0, r4
stw r5, -0x40(r3)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253E10
b L_80254ee0
lwz r3, 0x110(r31)
srwi r0, r26, 0x10
extsh r0, r0
srwi r3, r3, 0xf
add. r4, r3, r0
bge L_80254a98
li r0, 0
stw r0, 0x110(r31)
b L_80254ac0
L_80254a98:
lis r3, 1
addi r0, r3, -1
cmpw r4, r0
ble L_80254ab8
lis r3, -0x8000
addi r0, r3, -0x8000
stw r0, 0x110(r31)
b L_80254ac0
L_80254ab8:
slwi r0, r4, 0xf
stw r0, 0x110(r31)
L_80254ac0:
lwz r0, 0x110(r31)
lwz r3, 0xf4(r31)
lbz r5, 0x10c(r31)
srwi r4, r0, 0xf
clrlwi r3, r3, 0x18
rlwimi r4, r5, 0x18, 0, 7
bl fn_8026171C
b L_80254ee0
rlwinm r0, r26, 0x1f, 1, 0x10
stw r0, 0x110(r31)
lwz r0, 0x110(r31)
lwz r3, 0xf4(r31)
lbz r5, 0x10c(r31)
srwi r4, r0, 0xf
clrlwi r3, r3, 0x18
rlwimi r4, r5, 0x18, 0, 7
bl fn_8026171C
b L_80254ee0
lis r3, lbl_8034CB74@ha
rlwinm r4, r26, 0x10, 0x18, 0x1f
rlwinm r0, r26, 0x1a, 0x16, 0x1d
addi r3, r3, lbl_8034CB74@l
stwx r4, r3, r0
b L_80254ee0
rlwinm r0, r26, 0x10, 0x18, 0x1f
stb r0, 0x1da(r31)
lwz r0, -0x6380(r13)
rlwinm r0, r0, 0x18, 0x18, 0x1f
stb r0, 0x1db(r31)
b L_80254ee0
rlwinm r0, r26, 0x18, 0x18, 0x1f
stb r0, 0x194(r31)
lwz r0, -0x6380(r13)
rlwinm r0, r0, 0x10, 0x18, 0x1f
stb r0, 0x195(r31)
b L_80254ee0
lwz r4, 0x118(r31)
lis r0, 1
or r0, r4, r0
stw r0, 0x118(r31)
b L_80254ee0
mr r3, r31
rlwinm r4, r26, 0x18, 0x18, 0x1f
bl fn_80256054
b L_80254ee0
srwi r0, r26, 0x10
lbz r4, 0x10c(r31)
extsh r0, r0
mr r3, r31
add r0, r4, r0
extsh. r4, r0
bge L_80254b98
li r0, 0
b L_80254ba8
L_80254b98:
cmpwi r4, 0xff
li r0, 0xff
bgt L_80254ba8
mr r0, r4
L_80254ba8:
clrlwi r4, r0, 0x18
bl fn_80256054
b L_80254ee0
lwz r3, 4(r28)
cmplwi r3, 0
beq L_80254bd4
lwz r0, 0x110(r31)
srwi r0, r0, 8
divwu r0, r0, r3
sth r0, 0x10e(r31)
b L_80254ee0
L_80254bd4:
li r0, 0
sth r0, 0x10e(r31)
b L_80254ee0
lwz r4, 0x158(r31)
srwi r5, r26, 0x10
lwz r3, 4(r28)
lis r0, 0x7530
rlwinm r4, r4, 0x10, 0x18, 0x1f
clrlwi r3, r3, 0x10
mullw r3, r3, r4
srawi r3, r3, 7
add r3, r5, r3
cmplwi r3, 0xea60
bgt L_80254c10
slwi r0, r3, 0xf
L_80254c10:
stw r0, 0x110(r31)
lwz r0, 0x110(r31)
lwz r3, 0xf4(r31)
lbz r5, 0x10c(r31)
srwi r4, r0, 0xf
clrlwi r3, r3, 0x18
rlwimi r4, r5, 0x18, 0, 7
bl fn_8026171C
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252460
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252564
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252668
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_8025276C
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252870
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252974
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252A78
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252E88
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252F8C
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253090
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252B7C
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252C80
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80252D84
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_8025339C
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253518
b L_80254ee0
srwi r0, r26, 0x10
addi r3, r1, 8
stw r0, 8(r1)
bl fn_8026146C
rlwinm r0, r26, 0x18, 0x18, 0x1f
mulli r0, r0, 0xc
add r25, r31, r0
lwz r0, 0x1c4(r25)
cmplwi r0, 0
beq L_80254d68
lwz r0, 4(r28)
addi r3, r1, 0xc
clrlwi r0, r0, 0x10
stw r0, 0xc(r1)
bl fn_8026146C
lwz r0, 0xc(r1)
stw r0, 0x1c0(r25)
L_80254d68:
lwz r0, 8(r1)
stw r0, 0x1c4(r25)
b L_80254ee0
rlwinm r3, r26, 0x18, 0x18, 0x1f
neg r0, r3
or r0, r0, r3
srwi r0, r0, 0x1f
stb r0, 0x196(r31)
lwz r0, -0x6380(r13)
rlwinm r0, r0, 0x10, 0x18, 0x1f
cntlzw r0, r0
rlwinm r0, r0, 0x1b, 0x18, 0x1f
stb r0, 0x197(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253E90
b L_80254ee0
lwz r0, 0xf4(r31)
rlwinm r4, r26, 0x18, 0x18, 0x1f
clrlwi r3, r0, 0x18
bl fn_80261C40
lwz r0, -0x6380(r13)
lwz r3, 0xf4(r31)
rlwinm r4, r0, 0x10, 0x18, 0x1f
clrlwi r3, r3, 0x18
bl fn_80261C6C
lwz r0, 0x114(r31)
ori r0, r0, 0x800
stw r0, 0x114(r31)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253194
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
bl fn_80253298
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 0
bl fn_80253860
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 1
bl fn_80253860
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 2
bl fn_80253860
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 3
bl fn_80253860
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 4
bl fn_80253860
b L_80254ee0
lwz r3, 4(r28)
rlwinm. r0, r26, 0x18, 0x18, 0x1f
rlwinm r4, r26, 0x10, 0x18, 0x1f
extsh r5, r3
beq L_80254e88
mr r3, r31
bl fn_80261014
b L_80254ee0
L_80254e88:
clrlwi r0, r4, 0x1b
cmplwi r0, 0x10
bge L_80254ea4
rlwinm r3, r0, 2, 0x16, 0x1d
addi r0, r3, 0xac
stwx r5, r31, r0
b L_80254ee0
L_80254ea4:
lis r3, -0x7fcb
rlwinm r4, r0, 2, 0x16, 0x1d
addi r0, r3, -0x348c
add r3, r0, r4
stw r5, -0x40(r3)
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 0
bl fn_80253A80
b L_80254ee0
mr r3, r31
addi r4, r13, -0x6380
li r5, 1
bl fn_80253A80
L_80254ee0:
cmplwi r30, 0
beq L_802541f4
L_80254ee8:
addi r11, r1, 0x30
bl _restgpr_25
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

/* fn_8025A3A4: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void DCFlushRange(void);
extern void DCFlushRangeNoSync(void);
extern void DCStoreRangeNoSync(void);
extern void _restgpr_14(void);
extern void _savegpr_14(void);
extern void fn_80257C04(void);
extern void fn_80257C2C(void);
extern void fn_80257D7C(void);
extern void fn_80257EE4(void);
extern void fn_80259BE4(void);
extern void fn_80259CD8(void);
extern void fn_80259D20(void);
extern void fn_80259D94(void);
extern void fn_80259E40(void);
extern void fn_8025A14C(void);
extern void fn_8025C99C(void);
extern void fn_8025CA80(void);
extern void *memset(void *, int, unsigned long);
extern u8 lbl_802A1BC0;
extern u8 lbl_8035BE18;
extern unsigned char lbl_80283068;
extern unsigned char lbl_80283088;
extern unsigned char lbl_802A0180;
extern unsigned char lbl_8035B838;
extern unsigned char lbl_80368A68;
extern unsigned char lbl_80368A6C;
extern unsigned char lbl_80368A70;
extern unsigned char lbl_80368A74;
extern unsigned char lbl_80368A78;
extern unsigned char lbl_80368A7C;
extern unsigned char lbl_80368A80;
extern unsigned char lbl_80368A84;
extern unsigned char lbl_80368A88;
extern unsigned char lbl_80368A8C;
extern unsigned char lbl_80368A90;
extern unsigned char lbl_80368A98;
extern unsigned char lbl_80368AD1;
extern unsigned char lbl_80368AD3;
extern unsigned char lbl_80368AD4;

asm void fn_8025A3A4(void)
{
    nofralloc
stwu r1, -0x80(r1)
mflr r0
stw r0, 0x84(r1)
addi r11, r1, 0x80
bl _savegpr_14
lwz r5, lbl_80368A88
li r0, 0
stw r0, lbl_80368A6C
cmplwi r4, 0xc8
addi r0, r5, 0x180
stw r3, 8(r1)
stw r5, lbl_80368A80
stw r5, lbl_80368A78
stw r0, lbl_80368A7C
bge L_8025a3e8
li r23, 0x28be
b L_8025a41c
L_8025a3e8:
lis r5, -0x8000
lis r3, 0x51ec
lwz r0, 0xf8(r5)
addi r5, r3, -0x7ae1
lis r3, -0x2e49
addi r4, r4, -0xc8
mulhwu r0, r5, r0
addi r3, r3, 0x1759
srwi r0, r0, 7
mulhwu r0, r3, r0
srwi r0, r0, 0xc
mullw r3, r4, r0
addi r23, r3, 0x28be
L_8025a41c:
lwz r0, lbl_80368A90
cmplwi r0, 0
beq L_8025a430
addis r23, r23, 1
addi r23, r23, -0x5038
L_8025a430:
lwz r0, lbl_80368A8C
cmplwi r0, 0
beq L_8025a440
addi r23, r23, 0xbb8
L_8025a440:
li r0, 0
lis r3, lbl_8035B838@ha
sth r0, 0x10(r1)
addi r0, r3, lbl_8035B838@l
stw r0, 0x28(r1)
li r0, 0
stb r0, 0x24(r1)
b L_8025c528
L_8025a460:
lbz r0, 0x24(r1)
mulli r3, r0, 0xbc
lwz r0, 0x28(r1)
add r16, r0, r3
lbz r0, 0x50(r16)
cmplwi r0, 1
bne L_8025c51c
lwz r14, 0x48(r16)
b L_8025a4f4
L_8025a484:
lbz r0, 0xf1(r14)
lwz r17, 0xc(r14)
cmplwi r0, 0
bne L_8025a4a0
lwz r0, 0x24(r14)
rlwinm. r0, r0, 0, 0x1a, 0x1a
beq L_8025a4f0
L_8025a4a0:
mr r3, r16
mr r4, r14
bl fn_80259E40
lwz r3, 0xec(r14)
addis r0, r3, 1
cmplwi r0, 0xffff
beq L_8025a4c8
mr r3, r14
li r4, 3
bl fn_8025C99C
L_8025a4c8:
lbz r0, 0xf0(r14)
cmplwi r0, 1
bne L_8025a4e0
lbz r0, 0xf2(r14)
cmplwi r0, 0
beq L_8025a4f0
L_8025a4e0:
mr r3, r14
bl fn_8025CA80
li r0, 0
stb r0, 0xf2(r14)
L_8025a4f0:
mr r14, r17
L_8025a4f4:
cmplwi r14, 0
bne L_8025a484
lwz r14, 0x4c(r16)
b L_8025a514
L_8025a504:
mr r3, r16
mr r4, r14
bl fn_80259E40
lwz r14, 0x14(r14)
L_8025a514:
cmplwi r14, 0
bne L_8025a504
lwz r5, lbl_80368A80
li r0, 0
lwz r3, lbl_80368A7C
addi r4, r5, 6
stw r0, 0x4c(r16)
addi r0, r3, -8
cmplw r4, r0
ble L_8025a5c4
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025a598
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025a59c
L_8025a598:
sth r14, lbl_80368A84
L_8025a59c:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025a5c4:
lwz r4, lbl_80368A80
li r0, 0
lis r3, lbl_8035B838@ha
mr r17, r16
sth r0, 0(r4)
addi r14, r3, lbl_8035B838@l
li r18, 0
addi r23, r23, 0x2c62
lwz r0, 0(r16)
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, 0(r16)
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
addi r0, r3, 6
stw r0, lbl_80368A80
b L_8025a74c
L_8025a610:
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 0xc
addi r0, r3, -8
cmplw r4, r0
ble L_8025a6b0
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r19, r0, 0, 0x10, 0x1d
beq L_8025a684
sth r19, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025a688
L_8025a684:
sth r19, lbl_80368A84
L_8025a688:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r19, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025a6b0:
lwz r3, lbl_80368A80
li r0, 1
addi r23, r23, 0x294d
addi r18, r18, 1
sth r0, 0(r3)
lbz r3, 0x58(r17)
lbz r0, lbl_80368AD4
mulli r4, r3, 0xbc
lwz r3, lbl_80368A80
xori r0, r0, 1
add r4, r14, r4
slwi r0, r0, 2
add r4, r4, r0
lwz r0, 0x28(r4)
srwi r0, r0, 0x10
sth r0, 2(r3)
lbz r3, 0x58(r17)
lbz r0, lbl_80368AD4
mulli r4, r3, 0xbc
lwz r3, lbl_80368A80
xori r0, r0, 1
add r4, r14, r4
slwi r0, r0, 2
add r4, r4, r0
lwz r0, 0x28(r4)
sth r0, 4(r3)
lhz r0, 0x5a(r17)
lwz r3, lbl_80368A80
sth r0, 6(r3)
lhz r0, 0x5c(r17)
lwz r3, lbl_80368A80
sth r0, 8(r3)
lhz r0, 0x5e(r17)
addi r17, r17, 0xc
lwz r3, lbl_80368A80
sth r0, 0xa(r3)
lwz r3, lbl_80368A80
addi r0, r3, 0xc
stw r0, lbl_80368A80
L_8025a74c:
lbz r0, 0x52(r16)
cmplw r18, r0
blt L_8025a610
lis r3, lbl_8035BE18@ha
lwz r4, 0x48(r16)
addi r3, r3, lbl_8035BE18@l
li r18, 0
li r14, 0
b L_8025a780
L_8025a770:
stw r4, 0(r3)
addi r3, r3, 4
addi r14, r14, 1
lwz r4, 0xc(r4)
L_8025a780:
cmplwi r4, 0
bne L_8025a770
lis r3, lbl_8035BE18@ha
addi r5, r14, -1
addi r3, r3, lbl_8035BE18@l
li r4, 0
bl fn_8025A14C
lis r3, lbl_8035BE18@ha
slwi r4, r14, 2
addi r0, r3, lbl_8035BE18@l
mr r28, r14
add r14, r0, r4
li r0, 0
stw r0, 0x1c(r1)
b L_8025bf10
L_8025a7bc:
lwz r29, -4(r14)
lbz r3, 0xf0(r29)
cmplwi r3, 0
beq L_8025bf08
lwz r19, 0(r29)
li r0, 0
cmplwi r3, 1
sth r0, 0x12(r1)
sth r0, 0x14(r1)
sth r0, 0x16(r1)
sth r0, 0x18(r1)
bne L_8025b078
li r0, -1
lis r3, 1
stw r0, 0xec(r29)
addi r0, r3, -0x8000
addi r3, r29, 0xa4
lwz r4, 0(r29)
sth r0, 0x66(r4)
bl fn_80257C04
cmplwi r3, 0
beq L_8025a82c
mr r3, r29
li r4, 0
bl fn_8025C99C
mr r3, r29
bl fn_8025CA80
b L_8025bf08
L_8025a82c:
li r0, -1
stw r0, 0xec(r29)
lbz r0, 0x90(r29)
cmpwi r0, 7
bge L_8025a888
cmpwi r0, 5
bge L_8025a84c
b L_8025a888
L_8025a84c:
li r0, 0
mr r3, r29
stw r0, 0x98(r29)
li r4, 2
bl fn_8025C99C
stw r3, 0xec(r29)
lwz r0, 0x98(r29)
cmplwi r0, 0
bne L_8025a888
mr r3, r29
li r4, 1
bl fn_8025C99C
mr r3, r29
bl fn_8025CA80
b L_8025bf08
L_8025a888:
li r3, 0
sth r3, 0xaa(r19)
sth r3, 0xac(r19)
sth r3, 0xae(r19)
sth r3, 0xb0(r19)
sth r3, 0xb2(r19)
lwz r0, 0xf4(r29)
rlwinm. r0, r0, 0, 0, 0
beq L_8025a8f4
lwz r3, 8(r29)
li r4, 0
li r5, 0x40
	bl memset
lwz r3, 8(r29)
li r4, 0x40
bl DCFlushRange
lhz r3, 0xd0(r29)
li r0, 1
sth r3, 0x40(r19)
lhz r3, 0xd0(r29)
sth r3, 0x3c(r19)
lhz r3, 0xd2(r29)
sth r3, 0x42(r19)
lhz r3, 0xd2(r29)
sth r3, 0x3e(r19)
sth r0, 0x36(r19)
b L_8025a8f8
L_8025a8f4:
sth r3, 0x36(r19)
L_8025a8f8:
lbz r0, 0x90(r29)
cmpwi r0, 3
beq L_8025ab30
bge L_8025a920
cmpwi r0, 1
beq L_8025aa20
bge L_8025ab9c
cmpwi r0, 0
bge L_8025a92c
b L_8025ac1c
L_8025a920:
cmpwi r0, 6
beq L_8025ab9c
bge L_8025ac1c
L_8025a92c:
li r0, 0
sth r0, 0x70(r19)
sth r0, 0x9e(r19)
lwz r3, 0x7c(r29)
sth r0, 0xa4(r19)
sth r0, 0xa2(r19)
lbz r4, 2(r3)
sth r4, 0xa0(r19)
lha r4, 8(r3)
sth r4, 0x7e(r19)
lha r4, 0xa(r3)
sth r4, 0x80(r19)
lha r4, 0xc(r3)
sth r4, 0x82(r19)
lha r4, 0xe(r3)
sth r4, 0x84(r19)
lha r4, 0x10(r3)
sth r4, 0x86(r19)
lha r4, 0x12(r3)
sth r4, 0x88(r19)
lha r4, 0x14(r3)
sth r4, 0x8a(r19)
lha r4, 0x16(r3)
sth r4, 0x8c(r19)
lha r4, 0x18(r3)
sth r4, 0x8e(r19)
lha r4, 0x1a(r3)
sth r4, 0x90(r19)
lha r4, 0x1c(r3)
sth r4, 0x92(r19)
lha r4, 0x1e(r3)
sth r4, 0x94(r19)
lha r4, 0x20(r3)
sth r4, 0x96(r19)
lha r4, 0x22(r3)
sth r4, 0x98(r19)
lha r4, 0x24(r3)
sth r4, 0x9a(r19)
lha r4, 0x26(r3)
sth r4, 0x9c(r19)
lwz r4, 0x78(r29)
stw r0, 0xe0(r29)
slwi r24, r4, 1
addi r25, r24, 2
stw r0, 0xdc(r29)
lbz r4, 0x90(r29)
cmplwi r4, 4
beq L_8025a9f4
cmplwi r4, 5
bne L_8025aa00
L_8025a9f4:
li r0, 1
sth r0, 0x10(r19)
b L_8025ac1c
L_8025aa00:
lha r4, 4(r3)
sth r4, 0xb8(r19)
lha r4, 6(r3)
sth r4, 0xb6(r19)
lbz r3, 3(r3)
sth r3, 0xb4(r19)
sth r0, 0x10(r19)
b L_8025ac1c
L_8025aa20:
li r0, 0
lis r3, 0x2492
sth r0, 0x70(r19)
addi r5, r3, 0x4925
sth r0, 0x9e(r19)
lwz r4, 0x80(r29)
lwz r3, 0x7c(r29)
addi r4, r4, 0xd
mulhwu r5, r5, r4
subf r4, r5, r4
srwi r4, r4, 1
add r4, r4, r5
srwi r7, r4, 3
mulli r5, r7, 6
rlwinm r4, r4, 1, 0, 0x1b
addi r25, r4, 2
add r6, r3, r5
lha r5, 0x28(r6)
mulli r4, r7, 0xe
sth r5, 0xa4(r19)
lha r5, 0x2a(r6)
sth r5, 0xa2(r19)
lbz r5, 0x2c(r6)
sth r5, 0xa0(r19)
lha r5, 4(r3)
sth r5, 0xb8(r19)
lha r5, 6(r3)
sth r5, 0xb6(r19)
lbz r5, 3(r3)
sth r5, 0xb4(r19)
lha r5, 8(r3)
sth r5, 0x7e(r19)
lha r5, 0xa(r3)
sth r5, 0x80(r19)
lha r5, 0xc(r3)
sth r5, 0x82(r19)
lha r5, 0xe(r3)
sth r5, 0x84(r19)
lha r5, 0x10(r3)
sth r5, 0x86(r19)
lha r5, 0x12(r3)
sth r5, 0x88(r19)
lha r5, 0x14(r3)
sth r5, 0x8a(r19)
lha r5, 0x16(r3)
sth r5, 0x8c(r19)
lha r5, 0x18(r3)
sth r5, 0x8e(r19)
lha r5, 0x1a(r3)
sth r5, 0x90(r19)
lha r5, 0x1c(r3)
sth r5, 0x92(r19)
lha r5, 0x1e(r3)
sth r5, 0x94(r19)
lha r5, 0x20(r3)
sth r5, 0x96(r19)
lha r5, 0x22(r3)
sth r5, 0x98(r19)
lha r5, 0x24(r3)
sth r5, 0x9a(r19)
lha r3, 0x26(r3)
sth r3, 0x9c(r19)
lwz r3, 0x78(r29)
stw r4, 0xdc(r29)
slwi r24, r3, 1
add r25, r24, r25
stw r0, 0xe0(r29)
b L_8025ac1c
L_8025ab30:
li r0, 0x19
li r3, 0x100
sth r0, 0x70(r19)
li r0, 0
sth r3, 0x9e(r19)
sth r0, 0x7e(r19)
sth r0, 0x80(r19)
sth r0, 0x82(r19)
sth r0, 0x84(r19)
sth r0, 0x86(r19)
sth r0, 0x88(r19)
sth r0, 0x8a(r19)
sth r0, 0x8c(r19)
sth r0, 0x8e(r19)
sth r0, 0x90(r19)
sth r0, 0x92(r19)
sth r0, 0x94(r19)
sth r0, 0x96(r19)
sth r0, 0x98(r19)
sth r0, 0x9a(r19)
sth r0, 0x9c(r19)
lwz r3, 0x80(r29)
lwz r24, 0x78(r29)
stw r3, 0xdc(r29)
add r25, r3, r24
stw r0, 0xe0(r29)
b L_8025ac1c
L_8025ab9c:
li r3, 0xa
li r0, 0x800
sth r3, 0x70(r19)
li r3, 0
sth r0, 0x9e(r19)
sth r3, 0x7e(r19)
sth r3, 0x80(r19)
sth r3, 0x82(r19)
sth r3, 0x84(r19)
sth r3, 0x86(r19)
sth r3, 0x88(r19)
sth r3, 0x8a(r19)
sth r3, 0x8c(r19)
sth r3, 0x8e(r19)
sth r3, 0x90(r19)
sth r3, 0x92(r19)
sth r3, 0x94(r19)
sth r3, 0x96(r19)
sth r3, 0x98(r19)
sth r3, 0x9a(r19)
sth r3, 0x9c(r19)
lwz r0, 0x78(r29)
lwz r4, 0x80(r29)
srwi r24, r0, 1
stw r4, 0xdc(r29)
add r25, r4, r24
stw r3, 0xe0(r29)
lbz r0, 0x90(r29)
cmplwi r0, 6
bne L_8025ac1c
li r0, 1
sth r0, 0x10(r19)
L_8025ac1c:
srwi r0, r25, 0x10
sth r0, 0x7a(r19)
sth r25, 0x7c(r19)
stw r25, 0x20(r29)
lwz r0, 0x8c(r29)
cmplwi r0, 0
beq L_8025ada8
li r0, 1
sth r0, 0x6e(r19)
lbz r0, 0x90(r29)
cmpwi r0, 4
beq L_8025ac74
bge L_8025ac64
cmpwi r0, 2
bge L_8025ad6c
cmpwi r0, 0
bge L_8025ac74
b L_8025ad6c
L_8025ac64:
cmpwi r0, 6
beq L_8025ad44
bge L_8025ad6c
b L_8025ace8
L_8025ac74:
lwz r3, 0x8c(r29)
lis r4, 0x2492
lwz r0, 0x88(r29)
addi r4, r4, 0x4925
addi r3, r3, -1
mulhwu r6, r4, r0
add r3, r0, r3
mulhwu r5, r4, r3
subf r4, r6, r0
srwi r4, r4, 1
add r6, r4, r6
subf r4, r5, r3
srwi r4, r4, 1
srwi r7, r6, 3
add r4, r4, r5
rlwinm r5, r6, 1, 0, 0x1b
mulli r6, r7, 0xe
srwi r7, r4, 3
rlwinm r4, r4, 1, 0, 0x1b
addi r4, r4, 2
addi r5, r5, 2
subf r0, r6, r0
add r0, r5, r0
add r4, r24, r4
mulli r5, r7, 0xe
add r0, r24, r0
subf r4, r5, r4
add r7, r3, r4
b L_8025ad84
L_8025ace8:
lwz r4, 0x8c(r29)
lis r3, 0x2492
lwz r0, 0x88(r29)
addi r3, r3, 0x4925
addi r6, r4, -1
lwz r5, 0x94(r29)
add r6, r0, r6
li r0, 0
mulhwu r4, r3, r6
slwi r3, r5, 1
stb r0, 0x9c(r29)
addi r0, r3, 2
subf r3, r4, r6
srwi r3, r3, 1
add r3, r3, r4
srwi r4, r3, 3
rlwinm r3, r3, 1, 0, 0x1b
addi r3, r3, 2
mulli r4, r4, 0xe
add r3, r24, r3
subf r3, r4, r3
add r7, r6, r3
b L_8025ad84
L_8025ad44:
lwz r0, 0x8c(r29)
li r3, 0
lwz r6, 0x94(r29)
lwz r5, 0x88(r29)
add r4, r0, r24
addi r7, r4, -1
srwi r0, r6, 1
stb r3, 0x9c(r29)
add r7, r5, r7
b L_8025ad84
L_8025ad6c:
lwz r0, 0x88(r29)
lwz r3, 0x8c(r29)
add r4, r24, r0
addi r7, r4, -1
mr r0, r4
add r7, r3, r7
L_8025ad84:
srwi r3, r0, 0x10
srwi r4, r7, 0x10
sth r3, 0x72(r19)
li r3, 0
sth r0, 0x74(r19)
sth r4, 0x76(r19)
sth r7, 0x78(r19)
sth r3, 0xc2(r19)
b L_8025ae6c
L_8025ada8:
li r0, 0
sth r0, 0x6e(r19)
lbz r0, 0x90(r29)
cmpwi r0, 3
beq L_8025ae2c
bge L_8025add4
cmpwi r0, 2
bge L_8025ae40
cmpwi r0, 0
bge L_8025ade0
b L_8025ae54
L_8025add4:
cmpwi r0, 6
beq L_8025ae40
bge L_8025ae54
L_8025ade0:
lwz r4, 0x84(r29)
lis r3, 0x2492
lwz r0, lbl_80368A68
addi r3, r3, 0x4925
addi r5, r4, -1
mulhwu r4, r3, r5
slwi r3, r0, 1
addi r15, r3, 2
subf r0, r4, r5
srwi r0, r0, 1
add r0, r0, r4
srwi r3, r0, 3
mulli r4, r3, 0xe
rlwinm r3, r0, 1, 0, 0x1b
addi r0, r3, 2
subf r3, r4, r5
add r26, r0, r3
add r26, r24, r26
b L_8025ae54
L_8025ae2c:
lwz r3, 0x84(r29)
lwz r15, lbl_80368A68
addi r26, r3, -1
add r26, r24, r26
b L_8025ae54
L_8025ae40:
lwz r3, 0x84(r29)
lwz r0, lbl_80368A68
addi r26, r3, -1
add r26, r24, r26
srwi r15, r0, 1
L_8025ae54:
srwi r3, r15, 0x10
srwi r0, r26, 0x10
sth r3, 0x72(r19)
sth r15, 0x74(r19)
sth r0, 0x76(r19)
sth r26, 0x78(r19)
L_8025ae6c:
lhz r0, 0xcc(r29)
sth r0, 8(r19)
lhz r0, 0xce(r29)
sth r0, 0xa(r19)
lbz r3, 0xd4(r29)
neg r0, r3
or r0, r0, r3
srwi r0, r0, 0x1f
sth r0, 0xba(r19)
lbz r0, 0xd4(r29)
cmplwi r0, 0
beq L_8025aeb4
lhz r3, 0xd6(r29)
li r0, 0
sth r3, 0xbe(r19)
lhz r3, 0xd8(r29)
sth r3, 0xc0(r19)
sth r0, 0xbc(r19)
L_8025aeb4:
lbz r27, 0xda(r29)
li r0, 0
cntlzw r3, r27
rlwinm r3, r3, 0x1b, 0x10, 0x1f
sth r3, 0xe(r19)
lhz r3, 0x4c(r29)
sth r3, 0x5e(r29)
sth r3, 0x12(r19)
lhz r3, 0x4e(r29)
sth r3, 0x60(r29)
sth r3, 0x16(r19)
lhz r3, 0x50(r29)
sth r3, 0x62(r29)
sth r3, 0x2e(r19)
lhz r3, 0x52(r29)
sth r3, 0x64(r29)
sth r3, 0x1a(r19)
lhz r3, 0x54(r29)
sth r3, 0x66(r29)
sth r3, 0x1e(r19)
lhz r3, 0x56(r29)
sth r3, 0x68(r29)
sth r3, 0x32(r19)
sth r0, 0xc(r19)
lhz r3, 0x12(r19)
lhz r0, 0x16(r19)
or. r0, r3, r0
beq L_8025af30
lhz r0, 0xc(r19)
ori r0, r0, 3
sth r0, 0xc(r19)
L_8025af30:
lhz r3, 0x1a(r19)
lhz r0, 0x1e(r19)
or. r0, r3, r0
beq L_8025af4c
lhz r0, 0xc(r19)
ori r0, r0, 0x30
sth r0, 0xc(r19)
L_8025af4c:
lhz r0, 0x32(r19)
cmplwi r0, 0
beq L_8025af64
lhz r0, 0xc(r19)
ori r0, r0, 0x80
sth r0, 0xc(r19)
L_8025af64:
lhz r3, 0x58(r29)
li r0, 0
sth r3, 0x6a(r29)
sth r3, 0x22(r19)
lhz r3, 0x5a(r29)
sth r3, 0x6c(r29)
sth r3, 0x26(r19)
lhz r3, 0x5c(r29)
sth r3, 0x6e(r29)
sth r3, 0x2a(r19)
sth r0, 0x14(r19)
sth r0, 0x18(r19)
sth r0, 0x30(r19)
sth r0, 0x1c(r19)
sth r0, 0x20(r19)
sth r0, 0x34(r19)
sth r0, 0x24(r19)
sth r0, 0x28(r19)
sth r0, 0x2c(r19)
lwz r0, 0x54(r16)
cmpwi r0, 0
bne L_8025b024
lhz r3, 0x22(r19)
lhz r0, 0x26(r19)
or. r0, r3, r0
beq L_8025afd8
lhz r0, 0xc(r19)
ori r0, r0, 0x600
sth r0, 0xc(r19)
L_8025afd8:
lhz r0, 0x2e(r19)
cmplwi r0, 0
beq L_8025aff0
lhz r0, 0xc(r19)
ori r0, r0, 4
sth r0, 0xc(r19)
L_8025aff0:
lhz r0, 0x32(r19)
cmplwi r0, 0
beq L_8025b008
lhz r0, 0xc(r19)
ori r0, r0, 0x80
sth r0, 0xc(r19)
L_8025b008:
lhz r0, 0x2a(r19)
cmplwi r0, 0
beq L_8025b064
lhz r0, 0xc(r19)
ori r0, r0, 0x1000
sth r0, 0xc(r19)
b L_8025b064
L_8025b024:
lhz r0, 0xc(r19)
ori r0, r0, 0x4000
sth r0, 0xc(r19)
lhz r3, 0x22(r19)
lhz r0, 0x26(r19)
or. r0, r3, r0
beq L_8025b04c
lhz r0, 0xc(r19)
ori r0, r0, 0x600
sth r0, 0xc(r19)
L_8025b04c:
lhz r0, 0x32(r19)
cmplwi r0, 0
beq L_8025b064
lhz r0, 0xc(r19)
ori r0, r0, 0x80
sth r0, 0xc(r19)
L_8025b064:
li r3, 2
li r0, 1
stw r0, 0x20(r1)
stb r3, 0xf0(r29)
b L_8025b914
L_8025b078:
lbz r0, 0x90(r29)
cmplwi r0, 4
beq L_8025b08c
cmplwi r0, 5
bne L_8025b118
L_8025b08c:
lbz r0, 0xa0(r29)
sth r0, 0xb4(r19)
lbz r0, 0x90(r29)
cmplwi r0, 5
bne L_8025b164
lbz r0, 0x9c(r29)
cmplwi r0, 0
bne L_8025b164
lhz r0, 0xc2(r19)
cmplwi r0, 0
beq L_8025b164
lwz r4, 0x98(r29)
lis r3, 0x2492
lwz r7, 0x94(r29)
addi r3, r3, 0x4925
addi r6, r4, -1
li r0, 1
mulhwu r5, r3, r6
slwi r4, r7, 1
stw r7, 0x78(r29)
subf r3, r5, r6
srwi r3, r3, 1
add r3, r3, r5
srwi r5, r3, 3
mulli r5, r5, 0xe
rlwinm r3, r3, 1, 0, 0x1b
addi r3, r3, 2
subf r5, r5, r6
add r26, r3, r5
add r26, r4, r26
srwi r3, r26, 0x10
sth r3, 0x76(r19)
sth r26, 0x78(r19)
stb r0, 0x9c(r29)
b L_8025b164
L_8025b118:
cmplwi r0, 6
bne L_8025b164
lbz r0, 0x9c(r29)
cmplwi r0, 0
bne L_8025b164
lhz r0, 0xc2(r19)
cmplwi r0, 0
beq L_8025b164
lwz r5, 0x94(r29)
li r0, 1
lwz r3, 0x98(r29)
srwi r4, r5, 1
add r26, r3, r4
stw r5, 0x78(r29)
addi r26, r26, -1
srwi r3, r26, 0x10
sth r3, 0x76(r19)
sth r26, 0x78(r19)
stb r0, 0x9c(r29)
L_8025b164:
lwz r0, 0x8c(r29)
cmplwi r0, 0
bne L_8025b198
lwz r3, 0xdc(r29)
lwz r0, 0x84(r29)
cmplw r3, r0
blt L_8025b198
mr r3, r29
li r4, 0
bl fn_8025C99C
mr r3, r29
bl fn_8025CA80
b L_8025bf08
L_8025b198:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x1b, 0x1b
beq L_8025b1cc
addi r3, r29, 0xa4
bl fn_80257C04
cmplwi r3, 0
beq L_8025b1cc
mr r3, r29
li r4, 0
bl fn_8025C99C
mr r3, r29
bl fn_8025CA80
b L_8025bf08
L_8025b1cc:
lwz r0, 0x24(r29)
clrlwi. r0, r0, 0x1f
beq L_8025b2b8
lhz r5, 0x4c(r29)
addi r3, r19, 0x14
addi r4, r29, 0x5e
bl fn_80259CD8
lhz r5, 0x4e(r29)
addi r3, r19, 0x18
addi r4, r29, 0x60
bl fn_80259CD8
lhz r5, 0x50(r29)
addi r3, r19, 0x30
addi r4, r29, 0x62
bl fn_80259CD8
lhz r3, 0x14(r19)
lhz r0, 0x18(r19)
or. r0, r3, r0
beq L_8025b228
lhz r0, 0xc(r19)
ori r0, r0, 0xb
sth r0, 0xc(r19)
b L_8025b254
L_8025b228:
lhz r3, 0x12(r19)
lhz r0, 0x16(r19)
or. r0, r3, r0
beq L_8025b248
lhz r0, 0xc(r19)
ori r0, r0, 3
sth r0, 0xc(r19)
b L_8025b254
L_8025b248:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x10, 0x1d
sth r0, 0xc(r19)
L_8025b254:
lwz r0, 0x54(r16)
cmpwi r0, 0
bne L_8025b2a8
lhz r0, 0x30(r19)
cmplwi r0, 0
beq L_8025b27c
lhz r0, 0xc(r19)
ori r0, r0, 0xc
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b27c:
lhz r0, 0x2e(r19)
cmplwi r0, 0
beq L_8025b298
lhz r0, 0xc(r19)
ori r0, r0, 4
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b298:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x1e, 0x1c
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b2a8:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x1e, 0x1c
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b2b8:
lhz r0, 0xc(r19)
clrlwi. r0, r0, 0x1e
beq L_8025b338
lhz r6, 0x4c(r29)
addi r3, r19, 0x12
addi r4, r19, 0x14
addi r5, r29, 0x5e
addi r7, r1, 0x10
li r8, 1
bl fn_80259BE4
lhz r6, 0x4e(r29)
mr r17, r3
addi r3, r19, 0x16
addi r4, r19, 0x18
addi r5, r29, 0x60
addi r7, r1, 0x10
li r8, 2
bl fn_80259BE4
lhz r4, 0x12(r19)
or r3, r17, r3
lhz r0, 0x16(r19)
or r0, r4, r0
or. r0, r3, r0
bne L_8025b328
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x10, 0x1d
sth r0, 0xc(r19)
b L_8025b344
L_8025b328:
lhz r0, 0xc(r19)
ori r0, r0, 8
sth r0, 0xc(r19)
b L_8025b344
L_8025b338:
li r0, 0
sth r0, 0x14(r19)
sth r0, 0x18(r19)
L_8025b344:
lhz r3, 0xc(r19)
rlwinm. r0, r3, 0, 0x1d, 0x1d
beq L_8025b3b0
lwz r0, 0x54(r16)
cmpwi r0, 0
bne L_8025b3a4
lhz r6, 0x50(r29)
addi r3, r19, 0x2e
addi r4, r19, 0x30
addi r5, r29, 0x62
addi r7, r1, 0x10
li r8, 4
bl fn_80259BE4
lhz r0, 0x2e(r19)
or. r0, r0, r3
bne L_8025b394
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x1e, 0x1c
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b394:
lhz r0, 0xc(r19)
ori r0, r0, 8
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b3a4:
rlwinm r0, r3, 0, 0x1e, 0x1c
sth r0, 0xc(r19)
b L_8025b3b8
L_8025b3b0:
li r0, 0
sth r0, 0x30(r19)
L_8025b3b8:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x1e, 0x1e
beq L_8025b488
lhz r5, 0x52(r29)
addi r3, r19, 0x1c
addi r4, r29, 0x64
bl fn_80259CD8
lhz r5, 0x54(r29)
addi r3, r19, 0x20
addi r4, r29, 0x66
bl fn_80259CD8
lhz r5, 0x56(r29)
addi r3, r19, 0x34
addi r4, r29, 0x68
bl fn_80259CD8
lhz r3, 0x1c(r19)
lhz r0, 0x20(r19)
or. r0, r3, r0
beq L_8025b414
lhz r0, 0xc(r19)
ori r0, r0, 0x70
sth r0, 0xc(r19)
b L_8025b440
L_8025b414:
lhz r3, 0x1a(r19)
lhz r0, 0x1e(r19)
or. r0, r3, r0
beq L_8025b434
lhz r0, 0xc(r19)
ori r0, r0, 0x30
sth r0, 0xc(r19)
b L_8025b440
L_8025b434:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x1c, 0x19
sth r0, 0xc(r19)
L_8025b440:
lhz r0, 0x34(r19)
cmplwi r0, 0
beq L_8025b45c
lhz r0, 0xc(r19)
ori r0, r0, 0x180
sth r0, 0xc(r19)
b L_8025b570
L_8025b45c:
lhz r0, 0x32(r19)
cmplwi r0, 0
beq L_8025b478
lhz r0, 0xc(r19)
ori r0, r0, 0x80
sth r0, 0xc(r19)
b L_8025b570
L_8025b478:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x19, 0x17
sth r0, 0xc(r19)
b L_8025b570
L_8025b488:
lhz r0, 0xc(r19)
rlwinm. r0, r0, 0, 0x1a, 0x1b
beq L_8025b508
lhz r6, 0x52(r29)
addi r3, r19, 0x1a
addi r4, r19, 0x1c
addi r5, r29, 0x64
addi r7, r1, 0x10
li r8, 8
bl fn_80259BE4
lhz r6, 0x54(r29)
mr r17, r3
addi r3, r19, 0x1e
addi r4, r19, 0x20
addi r5, r29, 0x66
addi r7, r1, 0x10
li r8, 0x10
bl fn_80259BE4
lhz r4, 0x1a(r19)
or r3, r17, r3
lhz r0, 0x1e(r19)
or r0, r4, r0
or. r0, r3, r0
bne L_8025b4f8
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x1c, 0x19
sth r0, 0xc(r19)
b L_8025b514
L_8025b4f8:
lhz r0, 0xc(r19)
ori r0, r0, 0x40
sth r0, 0xc(r19)
b L_8025b514
L_8025b508:
li r0, 0
sth r0, 0x1c(r19)
sth r0, 0x20(r19)
L_8025b514:
lhz r0, 0xc(r19)
rlwinm. r0, r0, 0, 0x18, 0x18
beq L_8025b568
lhz r6, 0x56(r29)
addi r3, r19, 0x32
addi r4, r19, 0x34
addi r5, r29, 0x68
addi r7, r1, 0x10
li r8, 0x20
bl fn_80259BE4
lhz r0, 0x32(r19)
or. r0, r0, r3
bne L_8025b558
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x19, 0x17
sth r0, 0xc(r19)
b L_8025b570
L_8025b558:
lhz r0, 0xc(r19)
ori r0, r0, 0x100
sth r0, 0xc(r19)
b L_8025b570
L_8025b568:
li r0, 0
sth r0, 0x34(r19)
L_8025b570:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x1d, 0x1d
beq L_8025b6d0
lwz r0, 0x54(r16)
cmpwi r0, 0
bne L_8025b64c
lhz r5, 0x58(r29)
addi r3, r19, 0x24
addi r4, r29, 0x6a
bl fn_80259CD8
lhz r5, 0x5a(r29)
addi r3, r19, 0x28
addi r4, r29, 0x6c
bl fn_80259CD8
lhz r5, 0x5c(r29)
addi r3, r19, 0x2c
addi r4, r29, 0x6e
bl fn_80259CD8
lhz r3, 0x24(r19)
lhz r0, 0x28(r19)
or. r0, r3, r0
beq L_8025b5d8
lhz r0, 0xc(r19)
ori r0, r0, 0xe00
sth r0, 0xc(r19)
b L_8025b604
L_8025b5d8:
lhz r3, 0x22(r19)
lhz r0, 0x26(r19)
or. r0, r3, r0
beq L_8025b5f8
lhz r0, 0xc(r19)
ori r0, r0, 0x600
sth r0, 0xc(r19)
b L_8025b604
L_8025b5f8:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x17, 0x14
sth r0, 0xc(r19)
L_8025b604:
lhz r0, 0x2c(r19)
cmplwi r0, 0
beq L_8025b620
lhz r0, 0xc(r19)
ori r0, r0, 0x3000
sth r0, 0xc(r19)
b L_8025b864
L_8025b620:
lhz r0, 0x2a(r19)
cmplwi r0, 0
beq L_8025b63c
lhz r0, 0xc(r19)
ori r0, r0, 0x1000
sth r0, 0xc(r19)
b L_8025b864
L_8025b63c:
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x14, 0x12
sth r0, 0xc(r19)
b L_8025b864
L_8025b64c:
lhz r5, 0x58(r29)
addi r3, r19, 0x24
addi r4, r29, 0x6a
bl fn_80259CD8
lhz r5, 0x5a(r29)
addi r3, r19, 0x28
addi r4, r29, 0x6c
bl fn_80259CD8
lhz r3, 0x24(r19)
lhz r0, 0x28(r19)
or. r0, r3, r0
beq L_8025b68c
lhz r0, 0xc(r19)
ori r0, r0, 0x4e00
sth r0, 0xc(r19)
b L_8025b864
L_8025b68c:
lhz r3, 0x22(r19)
lhz r0, 0x26(r19)
lhz r4, 0x32(r19)
or r0, r3, r0
lhz r3, 0x34(r19)
or r0, r4, r0
or. r0, r3, r0
beq L_8025b6bc
lhz r0, 0xc(r19)
ori r0, r0, 0x4600
sth r0, 0xc(r19)
b L_8025b864
L_8025b6bc:
lhz r3, 0xc(r19)
li r0, -0x4601
and r0, r3, r0
sth r0, 0xc(r19)
b L_8025b864
L_8025b6d0:
lwz r0, 0x54(r16)
cmpwi r0, 0
bne L_8025b7c8
lhz r0, 0xc(r19)
rlwinm. r0, r0, 0, 0x15, 0x16
beq L_8025b75c
lhz r6, 0x58(r29)
addi r3, r19, 0x22
addi r4, r19, 0x24
addi r5, r29, 0x6a
addi r7, r1, 0x10
li r8, 0x40
bl fn_80259BE4
lhz r6, 0x5a(r29)
mr r17, r3
addi r3, r19, 0x26
addi r4, r19, 0x28
addi r5, r29, 0x6c
addi r7, r1, 0x10
li r8, 0x80
bl fn_80259BE4
lhz r4, 0x22(r19)
or r3, r17, r3
lhz r0, 0x26(r19)
or r0, r4, r0
or. r0, r3, r0
bne L_8025b74c
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x17, 0x14
sth r0, 0xc(r19)
b L_8025b768
L_8025b74c:
lhz r0, 0xc(r19)
ori r0, r0, 0x800
sth r0, 0xc(r19)
b L_8025b768
L_8025b75c:
li r0, 0
sth r0, 0x24(r19)
sth r0, 0x28(r19)
L_8025b768:
lhz r0, 0xc(r19)
rlwinm. r0, r0, 0, 0x13, 0x13
beq L_8025b7bc
lhz r6, 0x5c(r29)
addi r3, r19, 0x2a
addi r4, r19, 0x2c
addi r5, r29, 0x6e
addi r7, r1, 0x10
li r8, 0x100
bl fn_80259BE4
lhz r0, 0x2a(r19)
or. r0, r0, r3
bne L_8025b7ac
lhz r0, 0xc(r19)
rlwinm r0, r0, 0, 0x14, 0x12
sth r0, 0xc(r19)
b L_8025b864
L_8025b7ac:
lhz r0, 0xc(r19)
ori r0, r0, 0x2000
sth r0, 0xc(r19)
b L_8025b864
L_8025b7bc:
li r0, 0
sth r0, 0x2c(r19)
b L_8025b864
L_8025b7c8:
lhz r0, 0xc(r19)
andi. r0, r0, 0x4600
beq L_8025b84c
lhz r6, 0x58(r29)
addi r3, r19, 0x22
addi r4, r19, 0x24
addi r5, r29, 0x6a
addi r7, r1, 0x10
li r8, 0x40
bl fn_80259BE4
lhz r6, 0x5a(r29)
mr r17, r3
addi r3, r19, 0x26
addi r4, r19, 0x28
addi r5, r29, 0x6c
addi r7, r1, 0x10
li r8, 0x80
bl fn_80259BE4
lhz r4, 0x22(r19)
or r3, r17, r3
lhz r0, 0x26(r19)
or r0, r4, r0
or. r0, r3, r0
bne L_8025b83c
lhz r3, 0xc(r19)
li r0, -0x4601
and r0, r3, r0
sth r0, 0xc(r19)
b L_8025b864
L_8025b83c:
lhz r0, 0xc(r19)
ori r0, r0, 0x800
sth r0, 0xc(r19)
b L_8025b864
L_8025b84c:
li r0, 0
sth r0, 0x24(r19)
sth r0, 0x28(r19)
lhz r0, 0xc(r19)
ori r0, r0, 0x4600
sth r0, 0xc(r19)
L_8025b864:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x16, 0x16
beq L_8025b880
lhz r0, 0xd0(r29)
sth r0, 0x40(r19)
lhz r0, 0xd2(r29)
sth r0, 0x42(r19)
L_8025b880:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x17, 0x17
beq L_8025b894
lhz r0, 0xcc(r29)
sth r0, 8(r19)
L_8025b894:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x18, 0x18
beq L_8025b8a8
lhz r0, 0xce(r29)
sth r0, 0xa(r19)
L_8025b8a8:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x15, 0x15
beq L_8025b8d0
lbz r4, 0xd4(r29)
li r0, 0
neg r3, r4
or r3, r3, r4
srwi r3, r3, 0x1f
sth r3, 0xba(r19)
sth r0, 0xbc(r19)
L_8025b8d0:
lwz r0, 0x24(r29)
rlwinm. r0, r0, 0, 0x14, 0x14
beq L_8025b8f8
lbz r0, 0xd4(r29)
cmplwi r0, 0
beq L_8025b8f8
lhz r0, 0xd6(r29)
sth r0, 0xbe(r19)
lhz r0, 0xd8(r29)
sth r0, 0xc0(r19)
L_8025b8f8:
lhz r4, 0x7a(r19)
li r0, 0
lhz r3, 0x7c(r19)
li r27, 0
rlwimi r3, r4, 0x10, 0, 0xf
stw r0, 0x20(r1)
stw r3, 0x20(r29)
L_8025b914:
rlwinm r0, r27, 2, 0x16, 0x1d
clrlwi r20, r27, 0x18
add r17, r29, r0
lwz r0, 0x24(r17)
rlwinm. r0, r0, 0, 0x19, 0x19
beq L_8025b934
addi r3, r29, 0xa4
bl fn_80257D7C
L_8025b934:
lwz r0, 0x24(r17)
rlwinm. r0, r0, 0, 0x1c, 0x1c
beq L_8025b95c
lwz r0, 0x38(r17)
srwi r0, r0, 0x10
sth r0, 0xa6(r19)
lwz r0, 0x38(r17)
sth r0, 0xa8(r19)
lwz r0, 0x38(r17)
stw r0, 0xe4(r29)
L_8025b95c:
addi r3, r29, 0xa4
addi r4, r19, 0x64
addi r5, r19, 0x66
bl fn_80257EE4
lhz r21, 0x66(r19)
li r4, 0
clrlwi. r0, r27, 0x18
mr r17, r3
sth r4, 0x44(r19)
sth r4, 0x46(r19)
sth r4, 0x48(r19)
sth r4, 0x4a(r19)
sth r4, 0x4c(r19)
lwz r22, 4(r29)
beq L_8025b9c0
li r0, 7
slwi r3, r20, 1
sth r0, 0(r22)
li r0, 1
addi r4, r3, 0x44
sth r0, 2(r22)
addi r22, r22, 4
lhzx r3, r19, r4
addi r0, r3, 1
sthx r0, r19, r4
L_8025b9c0:
mr r3, r29
bl fn_80259D20
addi r0, r27, 1
addi r31, r1, 0x10
clrlwi r27, r0, 0x18
b L_8025bbc4
L_8025b9d8:
cmplwi r17, 0
beq L_8025ba20
li r0, 7
rlwinm r3, r27, 1, 0x17, 0x1e
sth r0, 0(r22)
li r0, 0
addi r6, r3, 0x44
mr r3, r29
sth r0, 2(r22)
li r4, 0
addi r22, r22, 4
lhzx r5, r19, r6
addi r0, r5, 1
sthx r0, r19, r6
bl fn_8025C99C
mr r3, r29
bl fn_8025CA80
b L_8025bbd0
L_8025ba20:
rlwinm r30, r27, 1, 0x17, 0x1e
clrlwi r4, r27, 0x18
lhzx r0, r31, r30
cmplwi r0, 0
beq L_8025ba94
lis r5, lbl_80283088@ha
addi r3, r30, 0x44
addi r8, r5, lbl_80283088@l
li r5, 0
li r0, 1
li r7, 0
b L_8025ba88
L_8025ba50:
clrlwi r9, r5, 0x18
lhzx r6, r31, r30
slw r9, r0, r9
and. r6, r9, r6
beq L_8025ba84
rlwinm r6, r5, 1, 0x17, 0x1e
lhzx r6, r8, r6
sth r6, 0(r22)
sth r7, 2(r22)
addi r22, r22, 4
lhzx r6, r19, r3
addi r6, r6, 1
sthx r6, r19, r3
L_8025ba84:
addi r5, r5, 1
L_8025ba88:
clrlwi r6, r5, 0x18
cmplwi r6, 9
blt L_8025ba50
L_8025ba94:
slwi r0, r4, 2
add r17, r29, r0
lwz r3, 0x24(r17)
rlwinm. r0, r3, 0, 0x1a, 0x1a
beq L_8025bac0
addi r3, r29, 0xa4
li r4, 0xa
bl fn_80257C2C
li r0, 1
stb r0, 0xf1(r29)
b L_8025bb28
L_8025bac0:
lbz r0, 0xf1(r29)
cmplwi r0, 0
bne L_8025bb28
rlwinm. r0, r3, 0, 0x19, 0x19
beq L_8025badc
addi r3, r29, 0xa4
bl fn_80257D7C
L_8025badc:
lwz r0, 0x24(r17)
rlwinm. r0, r0, 0, 0x1c, 0x1c
beq L_8025bb28
li r3, 0x53
li r0, 0x54
sth r3, 0(r22)
addi r4, r30, 0x44
lwz r3, 0x38(r17)
srwi r3, r3, 0x10
sth r3, 2(r22)
sth r0, 4(r22)
lwz r0, 0x38(r17)
sth r0, 6(r22)
addi r22, r22, 8
lhzx r3, r19, r4
addi r0, r3, 2
sthx r0, r19, r4
lwz r0, 0x38(r17)
stw r0, 0xe4(r29)
L_8025bb28:
lwz r20, 0xb4(r29)
addi r3, r29, 0xa4
addi r4, r1, 0xe
addi r5, r1, 0xc
bl fn_80257EE4
lhz r0, 0xc(r1)
clrlwi r4, r21, 0x10
mr r17, r3
cmplw r4, r0
bne L_8025bb80
cmpwi r20, 0
beq L_8025bbb8
li r0, 0x32
addi r4, r30, 0x44
sth r0, 0(r22)
lhz r0, 0xe(r1)
sth r0, 2(r22)
addi r22, r22, 4
lhzx r3, r19, r4
addi r0, r3, 1
sthx r0, r19, r4
b L_8025bbb8
L_8025bb80:
li r3, 0x32
li r0, 0x33
sth r3, 0(r22)
addi r4, r30, 0x44
lhz r3, 0xe(r1)
sth r3, 2(r22)
sth r0, 4(r22)
lhz r0, 0xc(r1)
sth r0, 6(r22)
addi r22, r22, 8
lhzx r3, r19, r4
addi r0, r3, 2
sthx r0, r19, r4
lhz r21, 0xc(r1)
L_8025bbb8:
mr r3, r29
bl fn_80259D20
addi r27, r27, 1
L_8025bbc4:
clrlwi r0, r27, 0x18
cmplwi r0, 5
blt L_8025b9d8
L_8025bbd0:
cmplwi r17, 0
beq L_8025bbec
mr r3, r29
li r4, 0
bl fn_8025C99C
mr r3, r29
bl fn_8025CA80
L_8025bbec:
lwz r3, 4(r29)
subf r4, r3, r22
bl DCStoreRangeNoSync
lhz r7, 0xc(r19)
lis r3, lbl_80283068@ha
addi r6, r3, lbl_80283068@l
lhz r0, 0xba(r19)
rlwinm r3, r7, 1, 0x1b, 0x1e
rlwinm r4, r7, 0x1d, 0x1a, 0x1e
lhzx r5, r6, r3
addi r23, r23, 0x4fe
rlwinm r3, r7, 0x18, 0x1a, 0x1e
lhzx r4, r6, r4
add r23, r23, r5
cmplwi r0, 1
lhzx r0, r6, r3
add r23, r23, r4
add r23, r23, r0
bne L_8025bc3c
addi r23, r23, 0x229
L_8025bc3c:
lhz r0, 0xa6(r19)
cmpwi r0, 2
bge L_8025bc78
cmpwi r0, 0
bge L_8025bc54
b L_8025bc78
L_8025bc54:
mulli r4, r0, 6
lhz r0, 8(r19)
lis r3, lbl_802A1BC0@ha
slwi r0, r0, 1
addi r3, r3, lbl_802A1BC0@l
add r3, r3, r4
lhzx r0, r3, r0
add r23, r23, r0
b L_8025bc94
L_8025bc78:
lhz r4, 8(r19)
lis r3, lbl_802A1BC0@ha
addi r0, r3, lbl_802A1BC0@l
slwi r3, r4, 1
add r3, r0, r3
lhz r0, 0xc(r3)
add r23, r23, r0
L_8025bc94:
lis r4, -0x8000
lis r3, 0x51ec
lwz r0, 0xf8(r4)
addi r3, r3, -0x7ae1
lhz r4, 0x44(r19)
mulhwu r0, r3, r0
lhz r3, 0x46(r19)
slwi r7, r4, 2
lhz r5, 0x48(r19)
lhz r4, 0x4a(r19)
slwi r6, r3, 2
add r23, r23, r7
lhz r3, 0x4c(r19)
add r23, r23, r6
slwi r5, r5, 2
add r23, r23, r5
slwi r4, r4, 2
add r23, r23, r4
slwi r3, r3, 2
add r23, r23, r3
srwi r0, r0, 7
cmplw r23, r0
ble L_8025be04
lwz r0, 0x20(r1)
cmplwi r0, 0
bne L_8025bd10
cmplwi r17, 0
bne L_8025bd10
mr r3, r16
mr r4, r29
bl fn_80259E40
L_8025bd10:
mr r3, r29
bl fn_8025CA80
mr r3, r29
li r4, 1
bl fn_8025C99C
lis r3, lbl_8035BE18@ha
addi r28, r28, -1
slwi r4, r28, 2
addi r0, r3, lbl_8035BE18@l
add r14, r0, r4
b L_8025bd70
L_8025bd3c:
lwz r4, -4(r14)
lbz r0, 0xf0(r4)
cmplwi r0, 2
bne L_8025bd54
mr r3, r16
bl fn_80259E40
L_8025bd54:
lwz r3, -4(r14)
bl fn_8025CA80
lwz r3, -4(r14)
li r4, 1
bl fn_8025C99C
addi r14, r14, -4
addi r28, r28, -1
L_8025bd70:
cmpwi r28, 0
bgt L_8025bd3c
lbz r3, 0x24(r1)
addi r0, r3, 1
lis r3, lbl_8035B838@ha
clrlwi r14, r0, 0x18
addi r17, r3, lbl_8035B838@l
b L_8025bdf0
L_8025bd90:
clrlwi r0, r14, 0x18
mulli r0, r0, 0xbc
add r19, r17, r0
lbz r0, 0x50(r19)
cmplwi r0, 1
bne L_8025bdec
lwz r20, 0x48(r19)
b L_8025bde4
L_8025bdb0:
lbz r0, 0xf0(r20)
lwz r21, 0xc(r20)
cmplwi r0, 2
bne L_8025bdcc
mr r3, r19
mr r4, r20
bl fn_80259E40
L_8025bdcc:
mr r3, r20
bl fn_8025CA80
mr r3, r20
li r4, 1
bl fn_8025C99C
mr r20, r21
L_8025bde4:
cmplwi r20, 0
bne L_8025bdb0
L_8025bdec:
addi r14, r14, 1
L_8025bdf0:
lbz r0, lbl_80368AD1
clrlwi r3, r14, 0x18
cmplw r3, r0
blt L_8025bd90
b L_8025bf18
L_8025be04:
cmplwi r18, 0
bne L_8025bee4
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 6
addi r0, r3, -8
cmplw r4, r0
ble L_8025beac
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r17, r0, 0, 0x10, 0x1d
beq L_8025be80
sth r17, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025be84
L_8025be80:
sth r17, lbl_80368A84
L_8025be84:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r17, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025beac:
lwz r3, lbl_80368A80
li r0, 2
srwi r4, r19, 0x10
sth r0, 0(r3)
li r0, 1
lwz r3, lbl_80368A80
stw r0, 0x1c(r1)
sth r4, 2(r3)
lwz r3, lbl_80368A80
sth r19, 4(r3)
lwz r3, lbl_80368A80
addi r0, r3, 6
stw r0, lbl_80368A80
b L_8025bf04
L_8025bee4:
srwi r0, r19, 0x10
mr r3, r18
sth r0, 0(r18)
li r0, 1
li r4, 0xc4
stw r0, 0x1c(r1)
sth r19, 2(r18)
bl DCFlushRangeNoSync
L_8025bf04:
mr r18, r19
L_8025bf08:
addi r14, r14, -4
addi r28, r28, -1
L_8025bf10:
cmpwi r28, 0
bgt L_8025a7bc
L_8025bf18:
lwz r0, 0x1c(r1)
cmplwi r0, 0
beq L_8025bfd8
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 2
addi r0, r3, -8
cmplw r4, r0
ble L_8025bfc4
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025bf98
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025bf9c
L_8025bf98:
sth r14, lbl_80368A84
L_8025bf9c:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025bfc4:
lwz r3, lbl_80368A80
li r4, 3
addi r0, r3, 2
stw r0, lbl_80368A80
sth r4, 0(r3)
L_8025bfd8:
cmplwi r18, 0
beq L_8025bff8
li r0, 0
mr r3, r18
sth r0, 0(r18)
li r4, 0xc4
sth r0, 2(r18)
bl DCFlushRangeNoSync
L_8025bff8:
lbz r4, lbl_80368AD3
lis r3, 0x5555
lwz r0, 0xac(r16)
addi r3, r3, 0x5556
addi r4, r4, 1
mulhw r3, r3, r4
cmplwi r0, 0
srwi r0, r3, 0x1f
add r0, r3, r0
mulli r0, r0, 3
subf r0, r0, r4
clrlwi r14, r0, 0x18
beq L_8025c13c
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 0xa
addi r0, r3, -8
cmplw r4, r0
ble L_8025c0cc
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r17, r0, 0, 0x10, 0x1d
beq L_8025c0a0
sth r17, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c0a4
L_8025c0a0:
sth r17, lbl_80368A84
L_8025c0a4:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r17, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c0cc:
lwz r4, lbl_80368A80
li r0, 4
rlwinm r3, r14, 2, 0x16, 0x1d
sth r0, 0(r4)
addi r5, r3, 0x30
lbz r0, lbl_80368AD3
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x30
lwzx r0, r16, r0
srwi r0, r0, 0x10
sth r0, 2(r3)
lbz r0, lbl_80368AD3
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x30
lwzx r0, r16, r0
sth r0, 4(r3)
lwzx r0, r16, r5
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 6(r3)
lwzx r0, r16, r5
lwz r3, lbl_80368A80
sth r0, 8(r3)
lwz r3, lbl_80368A80
addi r0, r3, 0xa
stw r0, lbl_80368A80
L_8025c13c:
lwz r0, 0x54(r16)
cmpwi r0, 0
bne L_8025c268
lwz r0, 0xb0(r16)
cmplwi r0, 0
beq L_8025c390
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 0xa
addi r0, r3, -8
cmplw r4, r0
ble L_8025c1f4
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r17, r0, 0, 0x10, 0x1d
beq L_8025c1c8
sth r17, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c1cc
L_8025c1c8:
sth r17, lbl_80368A84
L_8025c1cc:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r17, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c1f4:
lwz r4, lbl_80368A80
li r0, 5
rlwinm r3, r14, 2, 0x16, 0x1d
sth r0, 0(r4)
addi r5, r3, 0x3c
lbz r0, lbl_80368AD3
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x3c
lwzx r0, r16, r0
srwi r0, r0, 0x10
sth r0, 2(r3)
lbz r0, lbl_80368AD3
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x3c
lwzx r0, r16, r0
sth r0, 4(r3)
lwzx r0, r16, r5
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 6(r3)
lwzx r0, r16, r5
lwz r3, lbl_80368A80
sth r0, 8(r3)
lwz r3, lbl_80368A80
addi r0, r3, 0xa
stw r0, lbl_80368A80
b L_8025c390
L_8025c268:
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 0xa
addi r0, r3, -8
cmplw r4, r0
ble L_8025c308
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025c2dc
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c2e0
L_8025c2dc:
sth r14, lbl_80368A84
L_8025c2e0:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c308:
lwz r3, lbl_80368A80
li r0, 0x10
sth r0, 0(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x3c
lwzx r0, r16, r0
srwi r0, r0, 0x10
sth r0, 2(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x3c
lwzx r0, r16, r0
sth r0, 4(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
xori r0, r0, 1
slwi r4, r0, 2
addi r0, r4, 0x3c
lwzx r0, r16, r0
srwi r0, r0, 0x10
sth r0, 6(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
xori r0, r0, 1
slwi r4, r0, 2
addi r0, r4, 0x3c
lwzx r0, r16, r0
sth r0, 8(r3)
lwz r3, lbl_80368A80
addi r0, r3, 0xa
stw r0, lbl_80368A80
L_8025c390:
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 6
addi r0, r3, -8
cmplw r4, r0
ble L_8025c430
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025c404
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c408
L_8025c404:
sth r14, lbl_80368A84
L_8025c408:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c430:
lwz r3, lbl_80368A80
li r0, 6
addi r5, r16, 4
sth r0, 0(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x28
lwzx r0, r16, r0
srwi r0, r0, 0x10
sth r0, 2(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x28
lwzx r0, r16, r0
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r14, 0(r16)
addi r0, r3, 6
stw r0, lbl_80368A80
mr r3, r14
addi r4, r14, 4
bl fn_80259D94
addi r3, r14, 6
addi r4, r14, 0xa
addi r5, r16, 8
bl fn_80259D94
addi r3, r14, 0xc
addi r4, r14, 0x10
addi r5, r16, 0xc
bl fn_80259D94
addi r3, r14, 0x12
addi r4, r14, 0x16
addi r5, r16, 0x10
bl fn_80259D94
addi r3, r14, 0x18
addi r4, r14, 0x1c
addi r5, r16, 0x14
bl fn_80259D94
addi r3, r14, 0x1e
addi r4, r14, 0x22
addi r5, r16, 0x18
bl fn_80259D94
addi r3, r14, 0x24
addi r4, r14, 0x28
addi r5, r16, 0x1c
bl fn_80259D94
addi r3, r14, 0x2a
addi r4, r14, 0x2e
addi r5, r16, 0x20
bl fn_80259D94
addi r3, r14, 0x30
addi r4, r14, 0x34
addi r5, r16, 0x24
bl fn_80259D94
mr r3, r14
li r4, 0x36
bl DCFlushRangeNoSync
L_8025c51c:
lbz r3, 0x24(r1)
addi r3, r3, 1
stb r3, 0x24(r1)
L_8025c528:
lbz r3, lbl_80368AD1
lbz r0, 0x24(r1)
cmplw r0, r3
blt L_8025a460
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 6
addi r0, r3, -8
cmplw r4, r0
ble L_8025c5d8
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025c5ac
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c5b0
L_8025c5ac:
sth r14, lbl_80368A84
L_8025c5b0:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c5d8:
lwz r4, lbl_80368A80
li r0, 0x11
lis r3, lbl_8035B838@ha
li r16, 0
sth r0, 0(r4)
addi r14, r3, lbl_8035B838@l
lwz r0, lbl_80368A98
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A98
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
addi r0, r3, 6
stw r0, lbl_80368A80
b L_8025c730
L_8025c61c:
clrlwi r0, r16, 0x18
mulli r0, r0, 0xbc
add r15, r14, r0
lbz r0, 0x50(r15)
cmplwi r0, 1
bne L_8025c72c
lbz r0, 0x51(r15)
cmplwi r0, 0
beq L_8025c72c
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 6
addi r0, r3, -8
cmplw r4, r0
ble L_8025c6e0
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r17, r0, 0, 0x10, 0x1d
beq L_8025c6b4
sth r17, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c6b8
L_8025c6b4:
sth r17, lbl_80368A84
L_8025c6b8:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r17, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c6e0:
lwz r3, lbl_80368A80
li r0, 9
sth r0, 0(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x28
lwzx r0, r15, r0
srwi r0, r0, 0x10
sth r0, 2(r3)
lbz r0, lbl_80368AD4
lwz r3, lbl_80368A80
slwi r4, r0, 2
addi r0, r4, 0x28
lwzx r0, r15, r0
sth r0, 4(r3)
lwz r3, lbl_80368A80
addi r0, r3, 6
stw r0, lbl_80368A80
L_8025c72c:
addi r16, r16, 1
L_8025c730:
lbz r0, lbl_80368AD1
clrlwi r3, r16, 0x18
cmplw r3, r0
blt L_8025c61c
lwz r0, lbl_80368A8C
cmplwi r0, 0
beq L_8025c83c
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 0xa
addi r0, r3, -8
cmplw r4, r0
ble L_8025c7ec
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025c7c0
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c7c4
L_8025c7c0:
sth r14, lbl_80368A84
L_8025c7c4:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c7ec:
lwz r4, lbl_80368A80
li r0, 0x12
lis r5, 1
lis r3, lbl_802A0180@ha
sth r0, 0(r4)
addi r4, r3, lbl_802A0180@l
addi r6, r5, -0x8000
li r5, 0xa
lwz r3, lbl_80368A80
srwi r0, r4, 0x10
sth r6, 2(r3)
lwz r3, lbl_80368A80
sth r5, 4(r3)
lwz r3, lbl_80368A80
sth r0, 6(r3)
lwz r3, lbl_80368A80
sth r4, 8(r3)
lwz r3, lbl_80368A80
addi r0, r3, 0xa
stw r0, lbl_80368A80
L_8025c83c:
lwz r5, lbl_80368A80
lwz r3, lbl_80368A7C
addi r4, r5, 0xa
addi r0, r3, -8
cmplw r4, r0
ble L_8025c8dc
li r0, 0xd
sth r0, 0(r5)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
srwi r0, r0, 0x10
sth r0, 2(r3)
lwz r0, lbl_80368A7C
lwz r3, lbl_80368A80
sth r0, 4(r3)
lwz r3, lbl_80368A80
lwz r5, lbl_80368A6C
lwz r4, lbl_80368A78
addi r0, r3, 8
cmplwi r5, 0
subf r3, r4, r0
addi r0, r3, 3
rlwinm r14, r0, 0, 0x10, 0x1d
beq L_8025c8b0
sth r14, 6(r5)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c8b4
L_8025c8b0:
sth r14, lbl_80368A84
L_8025c8b4:
lwz r3, lbl_80368A7C
lwz r5, lbl_80368A80
lwz r4, lbl_80368A78
addi r0, r3, 0x180
stw r5, lbl_80368A6C
sth r14, lbl_80368A74
stw r4, lbl_80368A70
stw r3, lbl_80368A80
stw r3, lbl_80368A78
stw r0, lbl_80368A7C
L_8025c8dc:
lwz r4, lbl_80368A80
li r5, 0xe
lwz r0, 8(r1)
li r3, 0xf
sth r5, 0(r4)
srwi r0, r0, 0x10
lwz r5, lbl_80368A98
lwz r4, lbl_80368A80
srwi r5, r5, 0x10
sth r5, 2(r4)
lwz r5, lbl_80368A98
lwz r4, lbl_80368A80
sth r5, 4(r4)
lwz r4, lbl_80368A80
sth r0, 6(r4)
lwz r0, 8(r1)
lwz r4, lbl_80368A80
sth r0, 8(r4)
lwz r4, lbl_80368A80
addi r4, r4, 0xa
stw r4, lbl_80368A80
addi r0, r4, 2
stw r0, lbl_80368A80
sth r3, 0(r4)
lwz r4, lbl_80368A6C
lwz r3, lbl_80368A78
lwz r0, lbl_80368A80
cmplwi r4, 0
subf r3, r3, r0
addi r0, r3, 3
rlwinm r0, r0, 0, 0x10, 0x1d
beq L_8025c970
sth r0, 6(r4)
lwz r3, lbl_80368A70
lhz r4, lbl_80368A74
bl DCStoreRangeNoSync
b L_8025c974
L_8025c970:
sth r0, lbl_80368A84
L_8025c974:
lwz r3, lbl_80368A78
lwz r0, lbl_80368A80
subf r4, r3, r0
bl DCStoreRangeNoSync
addi r11, r1, 0x80
bl _restgpr_14
lwz r0, 0x84(r1)
mtlr r0
addi r1, r1, 0x80
blr
}

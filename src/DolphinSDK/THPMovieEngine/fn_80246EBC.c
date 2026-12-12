/* fn_80246EBC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _savegpr_25(void);
extern void fn_80247F1C(void);
extern void fmod(void);
extern void __cvt_fp2unsigned(void);
extern void floor(void);
extern void fn_80246070(void);
extern void fn_80246288(void);
extern void _restgpr_25(void);
extern unsigned char lbl_80368960;
extern unsigned char lbl_80368968;
extern unsigned char lbl_8036C1B0;
extern unsigned char lbl_8036C1B4;
extern unsigned char lbl_8036C1B8;
extern unsigned char lbl_8036C1C0;
extern unsigned char lbl_8036C1C8;

asm void fn_80246EBC(void)
{
    nofralloc
stwu r1, -0x60(r1)
mflr r0
stw r0, 0x64(r1)
stfd f31, 0x50(r1)
psq_st f31, 0x58(r1), 0, 0
addi r11, r1, 0x50
bl _savegpr_25
mr r26, r3
li r0, 0
clrlwi r5, r3, 0x18
lwz r3, lbl_80368968
mulli r29, r5, 0x38
stw r0, 8(r1)
mr r27, r4
rlwinm r30, r26, 2, 0x16, 0x1d
addi r28, r29, 0x1508
add r28, r3, r28
b L_80247304
L_80246f04:
cmplwi r3, 0
beq L_80246f28
lwz r0, 0(r3)
cmplwi r0, 0
stw r0, 0x1c(r28)
beq L_80246f28
lwz r4, 0x1c(r28)
li r0, 0
stw r0, 4(r4)
L_80246f28:
cmplwi r3, 0
bne L_80247280
lwz r0, 8(r1)
cmplwi r0, 0
bne L_80246f44
li r3, 0
b L_80247338
L_80246f44:
li r0, 0
stw r0, 8(r1)
lbz r0, 0x30(r28)
xori r0, r0, 1
stb r0, 0x30(r28)
lwz r3, lbl_80368968
lbz r0, 0x30(r28)
lwz r4, 0x118(r3)
slwi r3, r0, 3
addi r0, r4, 0x14
lwzx r4, r30, r0
addi r0, r3, 0x24
stwx r4, r28, r0
lbz r3, 0x30(r28)
xori r0, r3, 1
rlwinm r3, r3, 3, 0x15, 0x1c
slwi r4, r0, 3
addi r4, r4, 0x20
addi r0, r3, 0x20
lwzx r3, r28, r4
stwx r3, r28, r0
lwz r0, lbl_80368968
add r3, r29, r0
lwz r0, 0x1508(r3)
cmplwi r0, 0
beq L_80247114
stw r0, 0x150c(r3)
addi r31, r29, 0x1508
lwz r0, lbl_80368968
add r31, r0, r31
lwz r0, 0(r31)
cmplwi r0, 0
beq L_80247060
b L_8024704c
L_80246fcc:
lbz r0, 0x30(r31)
lwz r4, 0(r6)
slwi r3, r0, 3
addi r0, r3, 0x24
lwzx r0, r31, r0
cmplw r4, r0
bgt L_80247060
lwz r3, lbl_80368968
lwz r3, 0x118(r3)
lwz r0, 0x10(r3)
rlwinm. r0, r0, 0, 1, 1
beq L_8024701c
lwz r0, 4(r6)
mr r5, r26
stw r0, 8(r31)
srwi r3, r0, 0xa
lwz r0, lbl_80368960
clrlwi r4, r0, 0x18
bl fn_80247F1C
b L_80247040
L_8024701c:
lwz r0, lbl_80368960
mr r5, r26
lwz r3, 4(r6)
clrlwi r4, r0, 0x18
bl fn_80247F1C
lwz r3, 4(r31)
lwz r0, 4(r3)
slwi r0, r0, 0xa
stw r0, 8(r31)
L_80247040:
lwz r3, 4(r31)
addi r0, r3, 8
stw r0, 4(r31)
L_8024704c:
lwz r6, 4(r31)
lwz r3, 0(r6)
addis r0, r3, 1
cmplwi r0, 0xffff
bne L_80246fcc
L_80247060:
lwz r0, lbl_80368968
lis r3, 0x4330
addi r31, r29, 0x1508
stw r3, 0x10(r1)
add r31, r0, r31
lfd f6, lbl_8036C1C8
lwz r4, 8(r31)
lhz r0, 0x32(r31)
stw r4, 0x14(r1)
lfs f7, lbl_8036C1B0
lfd f0, 0x10(r1)
stw r27, 0x1c(r1)
fsubs f5, f0, f6
lfs f3, lbl_8036C1B4
stw r3, 0x18(r1)
lfs f0, lbl_8036C1B8
lfd f1, 0x18(r1)
stw r0, 0x24(r1)
fsubs f4, f1, f6
lfd f2, lbl_8036C1C0
stw r3, 0x20(r1)
lfd f1, 0x20(r1)
fmuls f4, f5, f4
fsubs f1, f1, f6
fmuls f31, f7, f4
fmuls f1, f3, f1
fmuls f31, f31, f1
fmuls f1, f0, f31
bl fmod
frsp f1, f1
bl __cvt_fp2unsigned
lbz r0, 0x30(r31)
fmr f1, f31
slwi r4, r0, 3
addi r0, r4, 0xc
stwx r3, r31, r0
bl floor
frsp f0, f1
lbz r0, 0x30(r31)
slwi r3, r0, 3
fctiwz f0, f0
addi r0, r3, 0x10
stfd f0, 0x28(r1)
lwz r3, 0x2c(r1)
stwx r3, r31, r0
L_80247114:
lhz r3, 0x34(r28)
addi r0, r3, 1
sth r0, 0x34(r28)
lwz r3, lbl_80368968
lwz r0, 0x1504(r3)
cmplwi r0, 0
bne L_802471c8
li r31, 0
L_80247134:
clrlwi r3, r31, 0x18
bl fn_80246070
cmplwi r3, 0
beq L_802471b8
lwz r5, lbl_80368968
li r6, 0
lwz r7, 0x1524(r5)
b L_80247190
L_80247154:
lwz r4, 8(r7)
lwz r0, 8(r3)
cmplw r4, r0
ble L_80247188
stw r7, 0(r3)
cmplwi r6, 0
stw r6, 4(r3)
beq L_8024717c
stw r3, 0(r6)
b L_80247180
L_8024717c:
stw r3, 0x1524(r5)
L_80247180:
stw r3, 4(r7)
b L_802471b8
L_80247188:
mr r6, r7
lwz r7, 0(r7)
L_80247190:
cmplwi r7, 0
bne L_80247154
cmplwi r6, 0
stw r6, 4(r3)
beq L_802471ac
stw r3, 0(r6)
b L_802471b0
L_802471ac:
stw r3, 0x1524(r5)
L_802471b0:
li r0, 0
stw r0, 0(r3)
L_802471b8:
addi r31, r31, 1
cmplwi r31, 0x40
blt L_80247134
b L_80247304
L_802471c8:
li r25, 0
clrlwi r31, r26, 0x18
L_802471d0:
lwz r3, lbl_80368968
lwz r3, 0x1504(r3)
lbzx r0, r3, r25
cmplw r31, r0
bne L_80247270
clrlwi r3, r25, 0x18
bl fn_80246070
cmplwi r3, 0
beq L_80247270
lwz r0, lbl_80368968
addi r7, r29, 0x1508
li r5, 0
add r7, r0, r7
lwz r6, 0x1c(r7)
b L_80247248
L_8024720c:
lwz r4, 8(r6)
lwz r0, 8(r3)
cmplw r4, r0
ble L_80247240
stw r6, 0(r3)
cmplwi r5, 0
stw r5, 4(r3)
beq L_80247234
stw r3, 0(r5)
b L_80247238
L_80247234:
stw r3, 0x1c(r7)
L_80247238:
stw r3, 4(r6)
b L_80247270
L_80247240:
mr r5, r6
lwz r6, 0(r6)
L_80247248:
cmplwi r6, 0
bne L_8024720c
cmplwi r5, 0
stw r5, 4(r3)
beq L_80247264
stw r3, 0(r5)
b L_80247268
L_80247264:
stw r3, 0x1c(r7)
L_80247268:
li r0, 0
stw r0, 0(r3)
L_80247270:
addi r25, r25, 1
cmplwi r25, 0x40
blt L_802471d0
b L_80247304
L_80247280:
mr r4, r26
addi r5, r1, 8
bl fn_80246288
cmplwi r3, 0
beq L_80247304
lwz r6, 0x1c(r28)
li r5, 0
b L_802472dc
L_802472a0:
lwz r4, 8(r6)
lwz r0, 8(r3)
cmplw r4, r0
ble L_802472d4
stw r6, 0(r3)
cmplwi r5, 0
stw r5, 4(r3)
beq L_802472c8
stw r3, 0(r5)
b L_802472cc
L_802472c8:
stw r3, 0x1c(r28)
L_802472cc:
stw r3, 4(r6)
b L_80247304
L_802472d4:
mr r5, r6
lwz r6, 0(r6)
L_802472dc:
cmplwi r6, 0
bne L_802472a0
cmplwi r5, 0
stw r5, 4(r3)
beq L_802472f8
stw r3, 0(r5)
b L_802472fc
L_802472f8:
stw r3, 0x1c(r28)
L_802472fc:
li r0, 0
stw r0, 0(r3)
L_80247304:
lwz r3, 0x1c(r28)
cmplwi r3, 0
bne L_80247318
li r5, 0
b L_8024731c
L_80247318:
lwz r5, 8(r3)
L_8024731c:
lbz r0, 0x30(r28)
slwi r4, r0, 3
addi r0, r4, 0x24
lwzx r0, r28, r0
cmplw r5, r0
ble L_80246f04
li r3, 1
L_80247338:
psq_l f31, 0x58(r1), 0, 0
addi r11, r1, 0x50
lfd f31, 0x50(r1)
bl _restgpr_25
lwz r0, 0x64(r1)
mtlr r0
addi r1, r1, 0x60
blr
}

/* fn_80248D28: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_27(void);
extern void _savegpr_27(void);
extern void fn_80249C1C(void);
extern void fn_80257820(void);
extern void fn_8025785C(void);
extern void fn_8025807C(void);
extern void fn_8025FC64(void);
extern void fn_80260764(void);
extern void fn_802607AC(void);
extern void fn_802607F4(void);
extern void fn_80261214(void);
extern void fn_802616F4(void);
extern void fn_80261BC8(void);
extern unsigned char lbl_803689A8;
extern unsigned char lbl_803689B8;
extern unsigned char lbl_803689BC;

asm void fn_80248D28(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_27
mr r27, r3
lwz r4, lbl_803689A8
mulli r0, r27, 0x458
add r28, r4, r0
bl fn_802616F4
cmplwi r3, 0
bne L_80248d64
lwz r0, 0x34(r28)
cmplwi r0, 0
beq L_80249438
L_80248d64:
lwz r4, lbl_803689B8
mr r30, r28
lwz r5, lbl_803689BC
li r29, 0
lwz r3, 0x28(r28)
lwz r0, 0x24(r28)
subfc r31, r3, r5
stw r5, 0x28(r28)
subfe r0, r0, r4
stw r4, 0x24(r28)
L_80248d8c:
lwz r0, 0x1c4(r30)
cmplwi r0, 0
beq L_80248e08
lwz r0, 0x1c0(r30)
add r0, r0, r31
stw r0, 0x1c0(r30)
lwz r5, 0x1c4(r30)
lwz r4, 0x1c0(r30)
srwi r0, r5, 8
divwu r3, r4, r5
mullw r3, r3, r5
subf r3, r3, r4
slwi r3, r3, 4
divwu r0, r3, r0
clrlwi r3, r0, 0x10
bl fn_80261214
sth r3, 0x1c8(r30)
lha r3, 0x1c8(r30)
lha r0, 0x1ca(r30)
cmpw r3, r0
beq L_80248e08
sth r3, 0x1ca(r30)
addi r3, r29, 0x1d8
lbzx r0, r28, r3
cmplwi r0, 0
beq L_80248e08
li r0, 0
stbx r0, r28, r3
lwz r0, 0x220(r28)
ori r0, r0, 0x7fff
stw r0, 0x220(r28)
L_80248e08:
addi r29, r29, 1
addi r30, r30, 0xc
cmplwi r29, 2
blt L_80248d8c
lwz r0, 0x114(r28)
li r4, 0
lwz r5, 0x118(r28)
li r3, 0x2000
and r0, r0, r4
and r3, r5, r3
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_80248e7c
lwz r0, 0x14c(r28)
add r0, r0, r31
stw r0, 0x14c(r28)
lwz r5, 0x148(r28)
lwz r4, 0x14c(r28)
srwi r0, r5, 8
divwu r3, r4, r5
mullw r3, r3, r5
subf r3, r3, r4
slwi r3, r3, 4
divwu r0, r3, r0
clrlwi r3, r0, 0x10
bl fn_80261214
extsh r0, r3
stw r0, 0x150(r28)
L_80248e7c:
lbz r3, 0x1bc(r28)
lbz r0, 0x1bd(r28)
or. r0, r3, r0
beq L_80248f38
cmplwi r3, 0
rlwinm r4, r31, 4, 4, 0x1b
clrlwi r5, r31, 4
beq L_80248ee4
lwz r0, 0x1b4(r28)
subf r0, r4, r0
stw r0, 0x1b4(r28)
lwz r0, 0x1b4(r28)
cmpwi r0, 0
bgt L_80248ecc
lbz r3, 0x1bc(r28)
li r0, 0
slwi r3, r3, 0x10
stw r3, 0x1b4(r28)
stw r0, 0x1a4(r28)
b L_80248ee4
L_80248ecc:
lwz r0, 0x1ac(r28)
lwz r3, 0x1a4(r28)
srawi r0, r0, 0xc
mullw r0, r0, r5
add r0, r3, r0
stw r0, 0x1a4(r28)
L_80248ee4:
lbz r0, 0x1bd(r28)
cmplwi r0, 0
beq L_80248f38
lwz r0, 0x1b8(r28)
subf r0, r4, r0
stw r0, 0x1b8(r28)
lwz r0, 0x1b8(r28)
cmpwi r0, 0
bgt L_80248f20
lbz r3, 0x1bd(r28)
li r0, 0
slwi r3, r3, 0x10
stw r3, 0x1b8(r28)
stw r0, 0x1a8(r28)
b L_80248f38
L_80248f20:
lwz r0, 0x1b0(r28)
lwz r3, 0x1a8(r28)
srawi r0, r0, 0xc
mullw r0, r0, r5
add r0, r3, r0
stw r0, 0x1a8(r28)
L_80248f38:
li r0, 2
mr r5, r28
mtctr r0
L_80248f44:
lwz r3, 0x174(r5)
lwz r0, 0x184(r5)
cmplw r3, r0
beq L_80248fcc
lwz r0, 0x18c(r5)
subf r0, r31, r0
stw r0, 0x18c(r5)
lwz r0, 0x18c(r5)
cmpwi r0, 0
bgt L_80248f80
lwz r3, 0x184(r5)
li r0, 0
stw r3, 0x174(r5)
stw r0, 0x18c(r5)
b L_80248fc0
L_80248f80:
lwz r3, 0x17c(r5)
srwi r4, r0, 8
lwz r0, 0x184(r5)
mullw r3, r4, r3
subf r0, r3, r0
stw r0, 0x174(r5)
lwz r3, 0x174(r5)
cmpwi r3, 0
bge L_80248fac
li r0, 0
b L_80248fbc
L_80248fac:
lis r0, 0x7f
cmplw r3, r0
bgt L_80248fbc
mr r0, r3
L_80248fbc:
stw r0, 0x174(r5)
L_80248fc0:
lwz r0, 0x114(r28)
ori r0, r0, 0x2000
stw r0, 0x114(r28)
L_80248fcc:
addi r5, r5, 4
bdnz L_80248f44
lwz r3, 0x114(r28)
li r0, 0x200
lwz r5, 0x118(r28)
li r4, 0
and r0, r3, r0
and r3, r5, r4
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_80249034
addi r3, r28, 0x1e8
addi r4, r1, 0xa
addi r5, r1, 8
bl fn_8025807C
cmplwi r3, 0
beq L_80249034
lwz r5, 0x118(r28)
li r0, -1
lwz r4, 0x114(r28)
li r3, -0x201
and r0, r5, r0
stw r0, 0x118(r28)
and r0, r4, r3
stw r0, 0x114(r28)
L_80249034:
lbz r0, 0x130(r28)
lis r4, 0x51ec
lis r3, 1
lhz r7, 0x12e(r28)
extsb r0, r0
addi r5, r4, -0x7ae1
slwi r4, r0, 0x10
lwz r0, 0x114(r28)
mulhw r6, r5, r4
lwz r5, 0x118(r28)
li r4, 0
addi r3, r3, 0x30
and r0, r0, r4
and r3, r5, r3
srawi r5, r6, 5
xor r3, r3, r4
xor r0, r0, r4
slwi r4, r7, 0x10
or. r0, r3, r0
srwi r3, r5, 0x1f
add r3, r5, r3
add r29, r4, r3
beq L_802490b0
lbz r0, 0x121(r28)
cmplwi r0, 0xff
beq L_802490e8
mr r3, r28
bl fn_80260764
sth r3, 0x1dc(r28)
clrlwi r3, r3, 0x10
b L_802490b4
L_802490b0:
lhz r3, 0x1dc(r28)
L_802490b4:
cmpwi r3, 0x2000
beq L_802490e8
addic. r3, r3, -0x2000
bge L_802490d8
lbz r0, 0x1da(r28)
mullw r0, r0, r3
slwi r0, r0, 3
add r29, r29, r0
b L_802490e8
L_802490d8:
lbz r0, 0x1db(r28)
mullw r0, r0, r3
slwi r0, r0, 3
add r29, r29, r0
L_802490e8:
lwz r0, 0x114(r28)
li r4, 0
lwz r5, 0x118(r28)
li r3, 0x2000
and r0, r0, r4
and r3, r5, r3
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_802491b4
mr r3, r28
bl fn_802607F4
lbz r0, 0x145(r28)
lis r4, 0x51ec
lha r6, 0x154(r28)
addi r4, r4, -0x7ae1
slwi r0, r0, 8
lbz r5, 0x144(r28)
mulhw r4, r4, r0
extsh. r0, r6
slwi r5, r5, 8
srawi r0, r4, 5
srwi r4, r0, 0x1f
add r0, r0, r4
add r7, r5, r0
beq L_80249164
clrlwi r0, r3, 0x10
srawi r0, r0, 7
mullw r0, r6, r0
srawi r0, r0, 7
add r7, r7, r0
L_80249164:
lwz r0, 0x114(r28)
li r5, 0
lwz r6, 0x118(r28)
li r4, 0x4000
and r0, r0, r5
and r4, r6, r4
xor r4, r4, r5
xor r0, r0, r5
or. r0, r4, r0
beq L_802491a4
clrlwi r0, r3, 0x10
lwz r3, 0x150(r28)
srawi r0, r0, 7
mullw r0, r3, r0
srawi r0, r0, 7
b L_802491a8
L_802491a4:
lwz r0, 0x150(r28)
L_802491a8:
mullw r0, r7, r0
srawi r0, r0, 4
add r29, r29, r0
L_802491b4:
lbz r4, 0x121(r28)
cmplwi r4, 0xff
beq L_802492e0
lbz r5, 0x122(r28)
li r3, 0x41
bl fn_8025FC64
lhz r0, 0x134(r28)
clrlwi r4, r3, 0x10
cmplw r4, r0
bne L_80249208
lis r5, 2
lwz r7, 0x114(r28)
lwz r4, 0x118(r28)
addi r0, r5, 0x1000
li r6, 0
and r4, r4, r0
and r0, r7, r6
xor r4, r4, r5
xor r0, r0, r6
or. r0, r4, r0
bne L_802492e0
L_80249208:
clrlwi r0, r3, 0x10
cmplwi r0, 0x1f80
bgt L_80249238
lwz r6, 0x118(r28)
li r0, -0x401
lwz r5, 0x114(r28)
li r4, -1
and r0, r6, r0
stw r0, 0x118(r28)
and r0, r5, r4
stw r0, 0x114(r28)
b L_802492d0
L_80249238:
lwz r4, 0x114(r28)
li r6, 0
lwz r7, 0x118(r28)
li r0, 0x400
and r5, r4, r6
and r0, r7, r0
xor r4, r0, r6
xor r0, r5, r6
or. r0, r4, r0
bne L_802492c4
lis r4, 2
xor r0, r5, r6
and r4, r7, r4
xor r4, r4, r6
or. r0, r4, r0
bne L_802492c4
lbz r0, 0x133(r28)
cmplwi r0, 1
bne L_802492b0
li r4, 0x1000
xor r0, r5, r6
and r4, r7, r4
xor r4, r4, r6
or. r0, r4, r0
bne L_802492a4
stw r6, 0x140(r28)
b L_802492b8
L_802492a4:
lwz r0, 0x138(r28)
stw r0, 0x140(r28)
b L_802492b8
L_802492b0:
lwz r0, 0x138(r28)
stw r0, 0x140(r28)
L_802492b8:
lbz r0, 0x132(r28)
slwi r0, r0, 0x10
stw r0, 0x13c(r28)
L_802492c4:
lwz r0, 0x118(r28)
ori r0, r0, 0x400
stw r0, 0x118(r28)
L_802492d0:
lwz r0, 0x118(r28)
ori r0, r0, 0x1000
stw r0, 0x118(r28)
sth r3, 0x134(r28)
L_802492e0:
lwz r0, 0x114(r28)
li r4, 0
lwz r5, 0x118(r28)
li r3, 0x400
and r0, r0, r4
mr r30, r29
and r3, r5, r3
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_80249380
lwz r3, 0x140(r28)
lwz r0, 0x138(r28)
subf r0, r3, r0
rlwinm. r4, r0, 0x18, 8, 0x1f
ble L_80249380
lwz r3, 0x13c(r28)
subf r0, r3, r29
cmplw r3, r29
srawi r0, r0, 8
mullw r0, r31, r0
divw r0, r0, r4
add r0, r3, r0
stw r0, 0x13c(r28)
bge L_80249350
lwz r0, 0x13c(r28)
cmplw r0, r29
blt L_80249364
L_80249350:
cmplw r3, r29
ble L_80249378
lwz r0, 0x13c(r28)
cmplw r0, r29
ble L_80249378
L_80249364:
lwz r0, 0x140(r28)
lwz r30, 0x13c(r28)
add r0, r0, r31
stw r0, 0x140(r28)
b L_80249380
L_80249378:
lwz r0, 0x138(r28)
stw r0, 0x140(r28)
L_80249380:
lwz r3, 0x114(r28)
li r0, 0x200
lwz r5, 0x118(r28)
li r4, 0
and r0, r3, r0
and r3, r5, r4
xor r3, r3, r4
xor r0, r0, r4
or. r0, r3, r0
beq L_802493c0
lwz r0, 0x1f0(r28)
lha r3, 0x210(r28)
srawi r0, r0, 0x10
mullw r0, r3, r0
srawi r0, r0, 7
add r30, r30, r0
L_802493c0:
lwz r4, 0x124(r28)
rlwinm r3, r30, 0x10, 0x18, 0x1f
bl fn_8025785C
clrlwi. r30, r30, 0x10
slwi r29, r3, 0x10
beq L_802493f4
srwi r31, r29, 0x10
mr r3, r31
bl fn_80257820
clrlwi r0, r3, 0x10
subf r0, r31, r0
mullw r0, r30, r0
add r29, r29, r0
L_802493f4:
lwz r0, 0x1a8(r28)
mr r3, r28
lwz r4, 0x1a4(r28)
add r29, r0, r29
add r29, r4, r29
bl fn_802607AC
clrlwi r3, r3, 0x10
srwi r0, r29, 0x10
mullw r0, r0, r3
mr r3, r27
rlwinm r4, r0, 0x13, 0x10, 0x1f
sth r4, 0x212(r28)
bl fn_80261BC8
mr r3, r28
li r4, 0
li r5, 0xf00
bl fn_80249C1C
L_80249438:
lbz r0, 0xa8(r28)
cmplwi r0, 0
beq L_80249454
li r3, 0
li r0, 0x7fff
stb r3, 0xa8(r28)
stw r0, 0x220(r28)
L_80249454:
addi r11, r1, 0x30
bl _restgpr_27
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}

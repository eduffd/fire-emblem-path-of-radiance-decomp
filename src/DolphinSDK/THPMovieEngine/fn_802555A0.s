	.globl fn_802555A0
	.type fn_802555A0, @function
	.align 2
fn_802555A0:
stwu r1, -0x50(r1)
mflr r0
stw r0, 0x54(r1)
addi r11, r1, 0x50
bl _savegpr_14
lbz r22, 0x5b(r1)
mr r15, r3
lbz r23, 0x5f(r1)
mr r16, r4
lhz r24, 0x62(r1)
mr r28, r5
lhz r25, 0x66(r1)
mr r17, r6
lbz r26, 0x6b(r1)
mr r18, r7
lbz r27, 0x6f(r1)
mr r19, r8
lwz r14, 0x74(r1)
mr r20, r9
mr r21, r10
bl fn_802506A8
or. r31, r3, r3
beq L_802559bc
rlwinm. r30, r18, 0, 0x18, 0x18
bne L_80255620
mr r3, r22
mr r4, r21
bl fn_8024B594
clrlwi r0, r3, 0x10
cmplwi r0, 0xffff
beq L_80255620
clrlwi r16, r3, 0x18
L_80255620:
neg r0, r30
mr r3, r16
or r0, r0, r30
mr r4, r28
srwi r6, r0, 0x1f
mr r5, r17
bl fn_80256628
mr r29, r3
addis r0, r29, 1
cmplwi r0, 0xffff
beq L_802559bc
mulli r0, r29, 0x458
lwz r3, -0x63f8(r13)
add r28, r3, r0
mr r3, r28
bl fn_80255B20
lwz r0, 0x4c(r28)
cmpwi r0, 2
beq L_80255754
cmpwi r0, 0
bne L_802556a8
lwz r3, 0x40(r28)
cmplwi r3, 0
bne L_8025568c
lwz r0, 0x3c(r28)
stw r0, -0x636c(r13)
b L_80255694
L_8025568c:
lwz r0, 0x3c(r28)
stw r0, 0x3c(r3)
L_80255694:
lwz r3, 0x3c(r28)
cmplwi r3, 0
beq L_802556a8
lwz r0, 0x40(r28)
stw r0, 0x40(r3)
L_802556a8:
lwz r4, 0x98(r28)
li r3, 0
lwz r5, 0x9c(r28)
xor r0, r4, r3
xor r3, r5, r3
or. r0, r3, r0
beq L_8025574c
li r0, -1
xor r3, r5, r0
xor r0, r4, r0
or. r0, r3, r0
beq L_8025570c
lwz r3, 0x48(r28)
cmplwi r3, 0
bne L_802556f0
lwz r0, 0x44(r28)
stw r0, -0x6370(r13)
b L_802556f8
L_802556f0:
lwz r0, 0x44(r28)
stw r0, 0x44(r3)
L_802556f8:
lwz r3, 0x44(r28)
cmplwi r3, 0
beq L_8025570c
lwz r0, 0x48(r28)
stw r0, 0x48(r3)
L_8025570c:
li r4, 0
lis r3, -4
stw r4, 0x9c(r28)
addi r0, r3, -5
li r3, -1
stw r4, 0x98(r28)
lwz r4, -0x6378(r13)
lwz r5, -0x6374(r13)
stw r5, 0xa4(r28)
stw r4, 0xa0(r28)
lwz r5, 0x118(r28)
lwz r4, 0x114(r28)
and r0, r5, r0
stw r0, 0x118(r28)
and r0, r4, r3
stw r0, 0x114(r28)
L_8025574c:
li r0, 2
stw r0, 0x4c(r28)
L_80255754:
lwz r3, 0x118(r28)
li r0, 0x10
lwz r5, 0x114(r28)
li r4, 0
and r0, r3, r0
mr r3, r29
ori r0, r0, 2
and r4, r5, r4
stw r0, 0x118(r28)
stw r4, 0x114(r28)
bl fn_802616F4
cmplwi r3, 0
beq L_80255794
lwz r0, 0x118(r28)
ori r0, r0, 1
stw r0, 0x118(r28)
L_80255794:
li r0, 0
cmpwi r30, 0
stw r0, 0x9c(r28)
stw r0, 0x98(r28)
beq L_802557e8
li r0, 1
clrlwi r18, r18, 0x19
stb r0, 0x11d(r28)
clrlwi r3, r29, 0x18
li r4, 0xff
li r5, 1
bl fn_8025FB74
clrlwi r3, r29, 0x18
li r4, 0xff
bl fn_8025FF6C
stb r29, 0x216(r28)
li r3, 0xff
li r0, 0
stb r3, 0x217(r28)
stb r0, 0x218(r28)
b L_802557f8
L_802557e8:
stb r0, 0x11d(r28)
stb r21, 0x216(r28)
stb r22, 0x217(r28)
stb r23, 0x218(r28)
L_802557f8:
sth r15, 0x104(r28)
rlwinm r4, r24, 3, 0xd, 0x1c
add r10, r31, r4
rlwinm r0, r18, 8, 0x10, 0x17
stw r17, 0x100(r28)
lis r6, 0x7530
li r5, 0x400
clrlwi r9, r18, 0x18
stw r6, 0x110(r28)
cntlzw r3, r14
rlwinm r6, r3, 0x1b, 0x18, 0x1f
li r8, 0
sth r5, 0x10e(r28)
rlwimi r0, r15, 0x10, 0, 0xf
or r5, r29, r0
li r7, -1
stw r31, 0x34(r28)
mr r3, r28
lbz r0, 0x73(r1)
mr r4, r16
stw r10, 0x38(r28)
stb r18, 0x131(r28)
sth r9, 0x12e(r28)
stb r8, 0x130(r28)
stb r19, 0x214(r28)
stb r20, 0x215(r28)
stb r25, 0x219(r28)
stb r8, 0x8c(r28)
stb r8, 0x8d(r28)
stw r7, 0xec(r28)
stw r7, 0xf0(r28)
stw r7, 0x108(r28)
stb r27, 0x21a(r28)
stb r0, 0x21b(r28)
stb r6, 0x21c(r28)
stb r8, 0x442(r28)
stb r8, 0x441(r28)
stb r8, 0x440(r28)
stw r5, 0xf4(r28)
bl fn_80256054
mr r3, r28
mr r4, r26
bl fn_80255E9C
mr r14, r3
addis r0, r14, 1
cmplwi r0, 0xffff
beq L_8025599c
lwz r0, 0x4c(r28)
cmpwi r0, 0
beq L_80255994
lwz r4, 0x98(r28)
li r3, 0
lwz r5, 0x9c(r28)
xor r0, r4, r3
xor r3, r5, r3
or. r0, r3, r0
beq L_8025596c
li r0, -1
xor r3, r5, r0
xor r0, r4, r0
or. r0, r3, r0
beq L_80255924
lwz r3, 0x48(r28)
cmplwi r3, 0
bne L_80255908
lwz r0, 0x44(r28)
stw r0, -0x6370(r13)
b L_80255910
L_80255908:
lwz r0, 0x44(r28)
stw r0, 0x44(r3)
L_80255910:
lwz r3, 0x44(r28)
cmplwi r3, 0
beq L_80255924
lwz r0, 0x48(r28)
stw r0, 0x48(r3)
L_80255924:
mr r3, r28
bl fn_80249DD0
li r4, 0
lis r3, -4
stw r4, 0x9c(r28)
addi r0, r3, -5
li r3, -1
stw r4, 0x98(r28)
lwz r4, -0x6378(r13)
lwz r5, -0x6374(r13)
stw r5, 0xa4(r28)
stw r4, 0xa0(r28)
lwz r5, 0x118(r28)
lwz r4, 0x114(r28)
and r0, r5, r0
stw r0, 0x118(r28)
and r0, r4, r3
stw r0, 0x114(r28)
L_8025596c:
lwz r0, -0x636c(r13)
cmplwi r0, 0
stw r0, 0x3c(r28)
beq L_80255984
lwz r3, -0x636c(r13)
stw r28, 0x40(r3)
L_80255984:
li r0, 0
stw r0, 0x40(r28)
stw r28, -0x636c(r13)
stw r0, 0x4c(r28)
L_80255994:
mr r3, r14
b L_802559c0
L_8025599c:
mr r3, r29
bl fn_802616F4
cmplwi r3, 0
beq L_802559b4
mr r3, r29
bl fn_802618E4
L_802559b4:
mr r3, r28
bl fn_802567B0
L_802559bc:
li r3, -1
L_802559c0:
addi r11, r1, 0x50
bl _restgpr_14
lwz r0, 0x54(r1)
mtlr r0
addi r1, r1, 0x50
blr
	.size fn_802555A0, .-fn_802555A0

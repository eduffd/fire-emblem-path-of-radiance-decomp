/* fn_80259E40: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

asm void fn_80259E40(void)
{
    nofralloc
li r0, 0
stb r0, 0xf1(r4)
lwz r5, 0(r4)
sth r0, 0xe(r5)
lwz r4, 0(r4)
lhz r0, 0xc(r4)
clrlwi. r0, r0, 0x1f
beq L_80259ea8
lhz r0, 0x52(r4)
lis r5, 0x80
lwz r6, 4(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 4(r3)
lwz r0, 4(r3)
cmpw r0, r5
ble L_80259e8c
b L_80259ea4
L_80259e8c:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_80259ea0
b L_80259ea4
L_80259ea0:
mr r5, r0
L_80259ea4:
stw r5, 4(r3)
L_80259ea8:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x1e, 0x1e
beq L_80259efc
lhz r0, 0x58(r4)
lis r5, 0x80
lwz r6, 8(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 8(r3)
lwz r0, 8(r3)
cmpw r0, r5
ble L_80259ee0
b L_80259ef8
L_80259ee0:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_80259ef4
b L_80259ef8
L_80259ef4:
mr r5, r0
L_80259ef8:
stw r5, 8(r3)
L_80259efc:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x1d, 0x1d
beq L_80259f50
lhz r0, 0x5e(r4)
lis r5, 0x80
lwz r6, 0xc(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 0xc(r3)
lwz r0, 0xc(r3)
cmpw r0, r5
ble L_80259f34
b L_80259f4c
L_80259f34:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_80259f48
b L_80259f4c
L_80259f48:
mr r5, r0
L_80259f4c:
stw r5, 0xc(r3)
L_80259f50:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x1b, 0x1b
beq L_80259fa4
lhz r0, 0x54(r4)
lis r5, 0x80
lwz r6, 0x10(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 0x10(r3)
lwz r0, 0x10(r3)
cmpw r0, r5
ble L_80259f88
b L_80259fa0
L_80259f88:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_80259f9c
b L_80259fa0
L_80259f9c:
mr r5, r0
L_80259fa0:
stw r5, 0x10(r3)
L_80259fa4:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x1a, 0x1a
beq L_80259ff8
lhz r0, 0x5a(r4)
lis r5, 0x80
lwz r6, 0x14(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 0x14(r3)
lwz r0, 0x14(r3)
cmpw r0, r5
ble L_80259fdc
b L_80259ff4
L_80259fdc:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_80259ff0
b L_80259ff4
L_80259ff0:
mr r5, r0
L_80259ff4:
stw r5, 0x14(r3)
L_80259ff8:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x18, 0x18
beq L_8025a04c
lhz r0, 0x60(r4)
lis r5, 0x80
lwz r6, 0x18(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 0x18(r3)
lwz r0, 0x18(r3)
cmpw r0, r5
ble L_8025a030
b L_8025a048
L_8025a030:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_8025a044
b L_8025a048
L_8025a044:
mr r5, r0
L_8025a048:
stw r5, 0x18(r3)
L_8025a04c:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x16, 0x16
beq L_8025a0a0
lhz r0, 0x56(r4)
lis r5, 0x80
lwz r6, 0x1c(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 0x1c(r3)
lwz r0, 0x1c(r3)
cmpw r0, r5
ble L_8025a084
b L_8025a09c
L_8025a084:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_8025a098
b L_8025a09c
L_8025a098:
mr r5, r0
L_8025a09c:
stw r5, 0x1c(r3)
L_8025a0a0:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x15, 0x15
beq L_8025a0f4
lhz r0, 0x5c(r4)
lis r5, 0x80
lwz r6, 0x20(r3)
addi r5, r5, -1
extsh r0, r0
add r0, r6, r0
stw r0, 0x20(r3)
lwz r0, 0x20(r3)
cmpw r0, r5
ble L_8025a0d8
b L_8025a0f0
L_8025a0d8:
lis r5, -0x80
addi r5, r5, 1
cmpw r0, r5
bge L_8025a0ec
b L_8025a0f0
L_8025a0ec:
mr r5, r0
L_8025a0f0:
stw r5, 0x20(r3)
L_8025a0f4:
lhz r0, 0xc(r4)
rlwinm. r0, r0, 0, 0x13, 0x13
beqlr
lhz r0, 0x62(r4)
lis r4, 0x80
lwz r5, 0x24(r3)
addi r4, r4, -1
extsh r0, r0
add r0, r5, r0
stw r0, 0x24(r3)
lwz r0, 0x24(r3)
cmpw r0, r4
ble L_8025a12c
b L_8025a144
L_8025a12c:
lis r4, -0x80
addi r4, r4, 1
cmpw r0, r4
bge L_8025a140
b L_8025a144
L_8025a140:
mr r4, r0
L_8025a144:
stw r4, 0x24(r3)
blr
}

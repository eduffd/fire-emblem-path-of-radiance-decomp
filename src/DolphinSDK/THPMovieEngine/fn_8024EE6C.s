	.globl fn_8024EE6C
	.type fn_8024EE6C, @function
	.align 2
fn_8024EE6C:
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
stw r31, 0xc(r1)
mr r31, r4
stw r30, 8(r1)
mr r30, r3
bl fn_8026372C
lis r3, -0x7fcb
lhz r6, -0x6392(r13)
addi r4, r3, -0x1148
clrlwi r0, r30, 0x10
li r7, 0
b L_8024eeac
L_8024eea4:
addi r4, r4, 8
addi r7, r7, 1
L_8024eeac:
cmpw r7, r6
bge L_8024eec0
lhz r3, 4(r4)
cmplw r3, r0
blt L_8024eea4
L_8024eec0:
cmpw r7, r6
bge L_8024eff8
lis r3, -0x7fcb
slwi r0, r7, 3
addi r5, r3, -0x1148
clrlwi r3, r30, 0x10
add r4, r5, r0
lhz r0, 4(r4)
cmplw r3, r0
beq L_8024efe0
cmplwi r6, 0x100
bge L_8024efd4
addi r3, r6, -1
cmpw r3, r7
slwi r0, r3, 3
addi r3, r3, 1
add r5, r5, r0
subf r3, r7, r3
blt L_8024efc4
rlwinm. r0, r3, 0x1d, 3, 0x1f
mtctr r0
beq L_8024efa8
L_8024ef18:
lwz r4, 0(r5)
lwz r0, 4(r5)
stw r4, 8(r5)
stw r0, 0xc(r5)
lwz r4, -8(r5)
lwz r0, -4(r5)
stw r4, 0(r5)
stw r0, 4(r5)
lwz r4, -0x10(r5)
lwz r0, -0xc(r5)
stw r4, -8(r5)
stw r0, -4(r5)
lwz r4, -0x18(r5)
lwz r0, -0x14(r5)
stw r4, -0x10(r5)
stw r0, -0xc(r5)
lwz r4, -0x20(r5)
lwz r0, -0x1c(r5)
stw r4, -0x18(r5)
stw r0, -0x14(r5)
lwz r4, -0x28(r5)
lwz r0, -0x24(r5)
stw r4, -0x20(r5)
stw r0, -0x1c(r5)
lwz r4, -0x30(r5)
lwz r0, -0x2c(r5)
stw r4, -0x28(r5)
stw r0, -0x24(r5)
lwz r4, -0x38(r5)
lwz r0, -0x34(r5)
stw r4, -0x30(r5)
stw r0, -0x2c(r5)
addi r5, r5, -0x40
bdnz L_8024ef18
andi. r3, r3, 7
beq L_8024efc4
L_8024efa8:
mtctr r3
L_8024efac:
lwz r4, 0(r5)
lwz r0, 4(r5)
stw r4, 8(r5)
stw r0, 0xc(r5)
addi r5, r5, -8
bdnz L_8024efac
L_8024efc4:
lhz r3, -0x6392(r13)
addi r0, r3, 1
sth r0, -0x6392(r13)
b L_8024f01c
L_8024efd4:
bl fn_802636F4
li r3, 0
b L_8024f044
L_8024efe0:
lhz r3, 6(r4)
addi r0, r3, 1
sth r0, 6(r4)
bl fn_802636F4
li r3, 0
b L_8024f044
L_8024eff8:
cmplwi r6, 0x100
bge L_8024f010
lhz r3, -0x6392(r13)
addi r0, r3, 1
sth r0, -0x6392(r13)
b L_8024f01c
L_8024f010:
bl fn_802636F4
li r3, 0
b L_8024f044
L_8024f01c:
lis r3, -0x7fcb
slwi r5, r7, 3
addi r4, r3, -0x1148
li r0, 1
add r3, r4, r5
sth r30, 4(r3)
stwx r31, r4, r5
sth r0, 6(r3)
bl fn_802636F4
li r3, 1
L_8024f044:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
	.size fn_8024EE6C, .-fn_8024EE6C

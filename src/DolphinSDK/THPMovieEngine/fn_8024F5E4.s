	.globl fn_8024F5E4
	.type fn_8024F5E4, @function
	.align 2
fn_8024F5E4:
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
stw r31, 0x1c(r1)
mr r31, r4
stw r30, 0x18(r1)
mr r30, r3
stw r29, 0x14(r1)
bl fn_8026372C
lis r3, -0x7fcb
lhz r6, -0x6390(r13)
addi r4, r3, 0x2b8
clrlwi r0, r30, 0x10
li r7, 0
b L_8024f628
L_8024f620:
addi r4, r4, 8
addi r7, r7, 1
L_8024f628:
cmpw r7, r6
bge L_8024f63c
lhz r3, 4(r4)
cmplw r3, r0
blt L_8024f620
L_8024f63c:
cmpw r7, r6
bge L_8024f780
lis r3, -0x7fcb
slwi r29, r7, 3
addi r4, r3, 0x2b8
clrlwi r5, r30, 0x10
add r3, r4, r29
lhz r0, 4(r3)
cmplw r5, r0
beq L_8024f75c
cmplwi r6, 0x800
bge L_8024f750
addi r3, r6, -1
cmpw r3, r7
slwi r0, r3, 3
addi r3, r3, 1
add r5, r4, r0
subf r3, r7, r3
blt L_8024f740
rlwinm. r0, r3, 0x1d, 3, 0x1f
mtctr r0
beq L_8024f724
L_8024f694:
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
bdnz L_8024f694
andi. r3, r3, 7
beq L_8024f740
L_8024f724:
mtctr r3
L_8024f728:
lwz r4, 0(r5)
lwz r0, 4(r5)
stw r4, 8(r5)
stw r0, 0xc(r5)
addi r5, r5, -8
bdnz L_8024f728
L_8024f740:
lhz r3, -0x6390(r13)
addi r0, r3, 1
sth r0, -0x6390(r13)
b L_8024f7a4
L_8024f750:
bl fn_802636F4
li r3, 0
b L_8024f7cc
L_8024f75c:
bl fn_802636F4
lis r4, -0x7fcb
li r3, 0
addi r0, r4, 0x2b8
add r5, r0, r29
lhz r4, 6(r5)
addi r0, r4, 1
sth r0, 6(r5)
b L_8024f7cc
L_8024f780:
cmplwi r6, 0x800
bge L_8024f798
lhz r3, -0x6390(r13)
addi r0, r3, 1
sth r0, -0x6390(r13)
b L_8024f7a4
L_8024f798:
bl fn_802636F4
li r3, 0
b L_8024f7cc
L_8024f7a4:
lis r3, -0x7fcb
slwi r5, r7, 3
addi r4, r3, 0x2b8
li r0, 1
add r3, r4, r5
sth r30, 4(r3)
stwx r31, r4, r5
sth r0, 6(r3)
bl fn_802636F4
li r3, 1
L_8024f7cc:
lwz r0, 0x24(r1)
lwz r31, 0x1c(r1)
lwz r30, 0x18(r1)
lwz r29, 0x14(r1)
mtlr r0
addi r1, r1, 0x20
blr
	.size fn_8024F5E4, .-fn_8024F5E4

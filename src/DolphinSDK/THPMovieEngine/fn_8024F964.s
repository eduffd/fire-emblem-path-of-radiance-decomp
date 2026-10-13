	.globl fn_8024F964
	.type fn_8024F964, @function
	.align 2
fn_8024F964:
stwu r1, -0x10(r1)
mflr r0
lis r5, lbl_803542B8@ha
stw r0, 0x14(r1)
addi r5, r5, lbl_803542B8@l
stw r31, 0xc(r1)
mr r31, r4
stw r30, 8(r1)
mr r30, r3
li r3, 0
lhz r6, -0x6388(r13)
b L_8024f99c
L_8024f994:
addi r5, r5, 0xc
addi r3, r3, 1
L_8024f99c:
cmpw r3, r6
bge L_8024f9b0
lwz r0, 0(r5)
cmplw r0, r30
bne L_8024f994
L_8024f9b0:
cmpw r3, r6
stw r30, -0x638c(r13)
bne L_8024fab0
cmplwi r6, 0x80
bge L_8024faa8
	bl fn_8026372C
mr r3, r30
li r6, 0
b L_8024f9dc
L_8024f9d4:
addi r6, r6, 1
addi r3, r3, 0x20
L_8024f9dc:
lhz r0, 0(r3)
cmplwi r0, 0xffff
bne L_8024f9d4
clrlwi r0, r6, 0x10
li r5, 0
cmplwi r0, 0
ble L_8024fa74
cmplwi r0, 8
addi r0, r6, -8
ble L_8024fa4c
clrlwi r0, r0, 0x10
li r4, 0
b L_8024fa40
L_8024fa10:
rlwinm r3, r5, 5, 0xb, 0x1a
addi r5, r5, 8
addi r3, r3, 2
add r3, r30, r3
sth r4, 0(r3)
sth r4, 0x20(r3)
sth r4, 0x40(r3)
sth r4, 0x60(r3)
sth r4, 0x80(r3)
sth r4, 0xa0(r3)
sth r4, 0xc0(r3)
sth r4, 0xe0(r3)
L_8024fa40:
clrlwi r3, r5, 0x10
cmplw r3, r0
blt L_8024fa10
L_8024fa4c:
clrlwi r0, r6, 0x10
li r4, 0
b L_8024fa68
L_8024fa58:
rlwinm r3, r5, 5, 0xb, 0x1a
addi r5, r5, 1
addi r3, r3, 2
sthx r4, r30, r3
L_8024fa68:
clrlwi r3, r5, 0x10
cmplw r3, r0
blt L_8024fa58
L_8024fa74:
lhz r4, -0x6388(r13)
lis r3, lbl_803542B8@ha
addi r3, r3, lbl_803542B8@l
mulli r5, r4, 0xc
addi r0, r4, 1
sth r0, -0x6388(r13)
stwx r30, r3, r5
add r3, r3, r5
sth r6, 8(r3)
stw r31, 4(r3)
	bl fn_802636F4
li r3, 1
b L_8024fab4
L_8024faa8:
li r3, 0
b L_8024fab4
L_8024fab0:
li r3, 1
L_8024fab4:
lwz r0, 0x14(r1)
lwz r31, 0xc(r1)
lwz r30, 8(r1)
mtlr r0
addi r1, r1, 0x10
blr
	.size fn_8024F964, .-fn_8024F964

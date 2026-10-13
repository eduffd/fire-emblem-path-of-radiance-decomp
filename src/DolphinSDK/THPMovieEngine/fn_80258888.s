	.globl fn_80258888
	.type fn_80258888, @function
	.align 2
fn_80258888:
stwu r1, -0x20(r1)
mflr r0
stw r0, 0x24(r1)
addi r11, r1, 0x20
bl _savegpr_26
lis r3, -0x7fca
addi r31, r3, -0x5930
lwz r0, 0xb4c(r31)
cmplwi r0, 0
beq L_80258a80
li r29, 0
mr r30, r31
L_802588b8:
lbz r0, 0xb08(r30)
cmplwi r0, 0xff
beq L_80258a70
mr r3, r29
bl fn_80261B00
cmplwi r3, 0
beq L_80258a70
lbz r4, 0xb08(r30)
lis r3, -0x7fca
addi r0, r3, -0x5930
mr r3, r29
mulli r4, r4, 0x2c
add r4, r0, r4
addi r27, r4, 8
bl fn_80262154
lbz r0, 2(r27)
mr r28, r3
cmplwi r0, 5
bne L_80258928
lis r3, 0x2492
addi r0, r3, 0x4925
mulhwu r3, r0, r28
subf r0, r3, r28
srwi r0, r0, 1
add r0, r0, r3
srwi r0, r0, 3
mulli r26, r0, 0xe
b L_8025892c
L_80258928:
mr r26, r28
L_8025892c:
lbz r0, 0(r27)
cmpwi r0, 1
beq L_80258948
blt L_80258a70
cmpwi r0, 4
bge L_80258a70
b L_80258958
L_80258948:
mr r3, r27
mr r4, r26
bl fn_80258530
b L_80258a70
L_80258958:
lbz r3, 3(r27)
bl fn_80262510
lhz r4, 0x12(r27)
lbz r0, 3(r27)
rlwimi r0, r4, 8, 8, 0x17
cmplw r0, r3
bne L_80258a50
mr r3, r27
mr r4, r26
bl fn_80258530
lwz r4, 0xc(r27)
cmplw r28, r4
blt L_802589a0
lwz r0, 8(r27)
subf r3, r4, r28
subf r0, r3, r0
stw r0, 8(r27)
b L_802589b8
L_802589a0:
lwz r3, 4(r31)
subf r4, r28, r4
lwz r0, 8(r27)
subf r3, r4, r3
subf r0, r3, r0
stw r0, 8(r27)
L_802589b8:
stw r28, 0xc(r27)
lwz r5, -0x63f8(r13)
lbz r3, 3(r27)
lwz r0, 8(r27)
mulli r4, r3, 0x458
addi r4, r4, 0x212
lhzx r4, r5, r4
mulli r4, r4, 0xa0
addi r4, r4, 0xfff
srawi r4, r4, 0xc
addze r4, r4
cmpw r4, r0
ble L_80258a70
bl fn_80262538
cmplwi r3, 0
bne L_80258a2c
lbz r0, 0(r27)
cmplwi r0, 2
bne L_80258a24
lbz r3, 3(r27)
bl fn_802618E4
lbz r0, 3(r27)
lwz r3, -0x63f8(r13)
mulli r0, r0, 0x458
add r3, r3, r0
bl fn_80255054
b L_80258a2c
L_80258a24:
lbz r3, 3(r27)
bl fn_80256FF0
L_80258a2c:
li r0, 0
lis r3, -0x7fca
stb r0, 0(r27)
addi r0, r3, -0x5930
li r4, 0xff
lbz r3, 3(r27)
add r3, r0, r3
stb r4, 0xb08(r3)
b L_80258a70
L_80258a50:
li r0, 0
lis r3, -0x7fca
stb r0, 0(r27)
addi r0, r3, -0x5930
li r4, 0xff
lbz r3, 3(r27)
add r3, r0, r3
stb r4, 0xb08(r3)
L_80258a70:
addi r29, r29, 1
addi r30, r30, 1
cmplwi r29, 0x40
blt L_802588b8
L_80258a80:
addi r11, r1, 0x20
bl _restgpr_26
lwz r0, 0x24(r1)
mtlr r0
addi r1, r1, 0x20
blr
	.size fn_80258888, .-fn_80258888

	.globl fn_8026372C
	.type fn_8026372C, @function
fn_8026372C:
stwu r1, -0x10(r1)
mflr r0
stw r0, 0x14(r1)
lhz r3, lbl_80368AFC@sda21(r0)
clrlwi. r0, r3, 16
addi r3, r3, 0x1
sth r3, lbl_80368AFC@sda21(r0)
bne L_80263754
bl OSDisableInterrupts
stw r3, lbl_80368AF8@sda21(r0)
L_80263754:
lwz r0, 0x14(r1)
mtlr r0
addi r1, r1, 0x10
blr
	.size fn_8026372C, .-fn_8026372C

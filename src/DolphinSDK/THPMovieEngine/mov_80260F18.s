# Claim 0x80260F18-0x80261014 (fn_80260F18) + its switch jump table at
# 0x802A1E44-0x802A1E68. Transcribed as asm from the DOL: the C spelling
# compiles fn_80260F18 byte-exactly, but mwcc emits every data section with
# sh_addralign 8, and mwld then pads 4 bytes before a table placed at the
# 4-aligned 0x802A1E44, shifting .data5 (+32 total, cascading into .data6/
# .data7/bss). The assembler emits .data align 4, which tiles the DOL slot
# exactly. Table entries are .text labels (R_PPC_ADDR32); fn_80261014 lives
# in mov_80261014.c.

	.globl fn_80260F18
	.type fn_80260F18, @function
	.align 2
fn_80260F18:
stwu r1, -0x10(r1)
mflr r0
clrlwi r5, r4, 24
mr r6, r4
stw r0, 0x14(r1)
addi r0, r5, -0x80
cmplwi r0, 8
bgt L_80260F94
lis r5, L_jtbl@ha
slwi r0, r0, 2
addi r5, r5, L_jtbl@l
lwzx r0, r5, r0
mtctr r0
bctr
L_80260F50:
li r6, 0x80
b L_80260F94
L_80260F58:
li r6, 0x82
b L_80260F94
L_80260F60:
li r6, 0xa0
b L_80260F94
L_80260F68:
li r6, 0xa1
b L_80260F94
L_80260F70:
li r6, 0x83
b L_80260F94
L_80260F78:
li r6, 0x84
b L_80260F94
L_80260F80:
li r6, 0xa2
b L_80260F94
L_80260F88:
li r6, 0xa3
b L_80260F94
L_80260F90:
li r6, 0xa4
L_80260F94:
clrlwi r0, r6, 24
cmpwi r0, 0xa1
beq L_80260FC4
bge L_80260FD8
cmpwi r0, 0xa0
bge L_80260FB0
b L_80260FD8
L_80260FB0:
lha r0, 0x1c8(r3)
slwi r3, r0, 1
addi r0, r3, 0x2000
clrlwi r3, r0, 16
b L_80261004
L_80260FC4:
lha r0, 0x1d4(r3)
slwi r3, r0, 1
addi r0, r3, 0x2000
clrlwi r3, r0, 16
b L_80261004
L_80260FD8:
lbz r0, 0x121(r3)
cmplwi r0, 0xff
beq L_80260FFC
lbz r5, 0x122(r3)
mr r3, r4
mr r4, r0
bl fn_8025FC64
clrlwi r0, r3, 16
b L_80261000
L_80260FFC:
li r0, 0
L_80261000:
clrlwi r3, r0, 16
L_80261004:
lwz r0, 0x14(r1)
mtlr r0
addi r1, r1, 0x10
blr
	.size fn_80260F18, .-fn_80260F18

	.section .data
	.align 2
L_jtbl:
	.4byte L_80260F50
	.4byte L_80260F58
	.4byte L_80260F60
	.4byte L_80260F68
	.4byte L_80260F70
	.4byte L_80260F78
	.4byte L_80260F80
	.4byte L_80260F88
	.4byte L_80260F90

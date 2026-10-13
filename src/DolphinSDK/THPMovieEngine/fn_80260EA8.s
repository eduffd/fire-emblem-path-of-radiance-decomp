	.globl fn_80260EA8
	.type fn_80260EA8, @function
	.align 2
fn_80260EA8:
clrlwi r4, r3, 0x18
addi r0, r4, -0x80
cmplwi r0, 8
bgtlr
lis r4, jumptable_802A1E20@ha
slwi r0, r0, 2
addi r4, r4, jumptable_802A1E20@l
lwzx r0, r4, r0
mtctr r0
bctr
li r3, 0x80
blr
li r3, 0x82
blr
li r3, 0xa0
blr
li r3, 0xa1
blr
li r3, 0x83
blr
li r3, 0x84
blr
li r3, 0xa2
blr
li r3, 0xa3
blr
li r3, 0xa4
blr
	.size fn_80260EA8, .-fn_80260EA8

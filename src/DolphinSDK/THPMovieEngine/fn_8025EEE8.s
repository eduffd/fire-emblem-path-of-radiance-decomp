	.globl fn_8025EEE8
	.type fn_8025EEE8, @function
	.align 2
fn_8025EEE8:
lis r6, -0x7fca
rlwinm r4, r4, 6, 0x12, 0x19
addi r0, r6, -0x2ee8
rlwinm r3, r3, 2, 0x16, 0x1d
add r4, r0, r4
lwzx r0, r4, r3
or r0, r0, r5
stwx r0, r4, r3
blr
	.size fn_8025EEE8, .-fn_8025EEE8

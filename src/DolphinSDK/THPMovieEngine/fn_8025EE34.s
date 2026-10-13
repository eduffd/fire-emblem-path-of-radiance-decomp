	.globl fn_8025EE34
	.type fn_8025EE34, @function
	.align 2
fn_8025EE34:
stwu r1, -0x10(r1)
lfs f1, 0(r3)
lfs f0, 4(r3)
fmuls f2, f1, f1
lfs f3, 8(r3)
fmuls f1, f0, f0
lfs f0, -0x4830(r2)
fmuls f3, f3, f3
fadds f1, f2, f1
fadds f1, f3, f1
	.4byte 0xfc010040  /* undecoded (psq_l f0, 0x40(r1), 0, 0) */
ble L_8025eebc
frsqrte f2, f1
lfd f4, -0x4828(r2)
lfd f3, -0x4820(r2)
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f1, f0
fsub f0, f3, f0
fmul f2, f2, f0
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f1, f0
fsub f0, f3, f0
fmul f2, f2, f0
fmul f0, f2, f2
fmul f2, f4, f2
fmul f0, f1, f0
fsub f0, f3, f0
fmul f0, f2, f0
fmul f0, f1, f0
frsp f0, f0
stfs f0, 8(r1)
lfs f1, 8(r1)
L_8025eebc:
lfs f0, 0(r3)
fdivs f0, f0, f1
stfs f0, 0(r3)
lfs f0, 4(r3)
fdivs f0, f0, f1
stfs f0, 4(r3)
lfs f0, 8(r3)
fdivs f0, f0, f1
stfs f0, 8(r3)
addi r1, r1, 0x10
blr
	.size fn_8025EE34, .-fn_8025EE34

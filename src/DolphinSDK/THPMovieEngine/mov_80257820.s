	.globl fn_80257820
	.type fn_80257820, @function
fn_80257820:
stwu r1, -0x20(r1)
clrlwi r3, r3, 16
lis r0, 0x4330
lfd f1, lbl_8036C270@sda21(r0)
stw r3, 0xc(r1)
lfs f2, lbl_8036C268@sda21(r0)
stw r0, 0x8(r1)
lfd f0, 0x8(r1)
fsubs f0, f0, f1
fmuls f0, f2, f0
fctiwz f0, f0
stfd f0, 0x10(r1)
lwz r3, 0x14(r1)
addi r1, r1, 0x20
blr
	.size fn_80257820, .-fn_80257820

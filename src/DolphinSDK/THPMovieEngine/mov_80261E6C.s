# Claim 0x80261E6C-0x8026212C (fn_80261E6C) + its 1.0f literal at
# 0x8036C35C-0x8036C360. Transcribed as asm from the DOL: the C spelling
# compiles fn_80261E6C byte-exactly, but mwcc emits every data section with
# sh_addralign 8, and mwld then pads 4 bytes before the literal placed at the
# 4-aligned 0x8036C35C, shifting .sdata2 (~160 cascading SDA21/const diffs).
# The assembler emits .sdata2 align 4, which tiles the DOL slot exactly.
# Same rationale as mov_80260F18.s.

	.globl fn_80261E6C
	.type fn_80261E6C, @function
	.align 2
fn_80261E6C:
stwu r1, -0x50(r1)
mflr r0
lfs f0, lbl_8036C35C@sda21(r0)
stw r0, 0x54(r1)
mulli r0, r3, 0xf8
fcmpo cr0, f1, f0
stw r31, 0x4c(r1)
stw r30, 0x48(r1)
mr r30, r5
lwz r3, lbl_80368AA0@sda21(r0)
add r31, r3, r0
cror 2, 1, 2
bne L_80261EA4
fmr f1, f0
L_80261EA4:
lfs f0, lbl_8036C35C@sda21(r0)
fcmpo cr0, f2, f0
cror 2, 1, 2
bne L_80261EB8
fmr f2, f0
L_80261EB8:
lfs f0, lbl_8036C35C@sda21(r0)
fcmpo cr0, f3, f0
cror 2, 1, 2
bne L_80261ECC
fmr f3, f0
L_80261ECC:
lbz r0, 0xf3(r31)
lis r3, lbl_8035B838@ha
addi r7, r3, lbl_8035B838@l
lwz r8, 0xf4(r31)
mulli r0, r0, 0xbc
mr r3, r4
mr r5, r30
add r4, r7, r0
srwi r7, r8, 0x1f
lwz r0, 0x54(r4)
addi r4, r1, 8
subfic r0, r0, 1
cntlzw r0, r0
srwi r8, r0, 5
bl fn_8025CC38
lfs f3, lbl_8036C370@sda21(r0)
lfs f2, 8(r1)
lfs f1, 0xc(r1)
lfs f0, 0x10(r1)
fmuls f2, f3, f2
fmuls f1, f3, f1
lbz r0, 0xe9(r31)
fmuls f0, f3, f0
fctiwz f2, f2
cmplwi r0, 0xff
fctiwz f1, f1
fctiwz f0, f0
stfd f2, 0x30(r1)
stfd f1, 0x38(r1)
lwz r4, 0x34(r1)
stfd f0, 0x40(r1)
lwz r5, 0x3c(r1)
lwz r6, 0x44(r1)
beq L_80261F84
lhz r3, 0x4c(r31)
clrlwi r0, r4, 0x10
cmplw r3, r0
bne L_80261F84
lhz r3, 0x4e(r31)
clrlwi r0, r5, 0x10
cmplw r3, r0
bne L_80261F84
lhz r3, 0x50(r31)
clrlwi r0, r6, 0x10
cmplw r3, r0
beq L_80261FA4
L_80261F84:
sth r4, 0x4c(r31)
li r0, 0
sth r5, 0x4e(r31)
sth r6, 0x50(r31)
lwz r3, 0x24(r31)
ori r3, r3, 1
stw r3, 0x24(r31)
stb r0, 0xe9(r31)
L_80261FA4:
lfs f3, lbl_8036C370@sda21(r0)
lfs f2, 0x14(r1)
lfs f1, 0x18(r1)
lfs f0, 0x1c(r1)
fmuls f2, f3, f2
fmuls f1, f3, f1
lbz r0, 0xea(r31)
fmuls f0, f3, f0
fctiwz f2, f2
cmplwi r0, 0xff
fctiwz f1, f1
fctiwz f0, f0
stfd f2, 0x40(r1)
stfd f1, 0x38(r1)
lwz r4, 0x44(r1)
stfd f0, 0x30(r1)
lwz r5, 0x3c(r1)
lwz r6, 0x34(r1)
beq L_80262020
lhz r3, 0x52(r31)
clrlwi r0, r4, 0x10
cmplw r3, r0
bne L_80262020
lhz r3, 0x54(r31)
clrlwi r0, r5, 0x10
cmplw r3, r0
bne L_80262020
lhz r3, 0x56(r31)
clrlwi r0, r6, 0x10
cmplw r3, r0
beq L_80262040
L_80262020:
sth r4, 0x52(r31)
li r0, 0
sth r5, 0x54(r31)
sth r6, 0x56(r31)
lwz r3, 0x24(r31)
ori r3, r3, 2
stw r3, 0x24(r31)
stb r0, 0xea(r31)
L_80262040:
lfs f3, lbl_8036C370@sda21(r0)
lfs f2, 0x20(r1)
lfs f1, 0x24(r1)
lfs f0, 0x28(r1)
fmuls f2, f3, f2
fmuls f1, f3, f1
lbz r0, 0xeb(r31)
fmuls f0, f3, f0
fctiwz f2, f2
cmplwi r0, 0xff
fctiwz f1, f1
fctiwz f0, f0
stfd f2, 0x40(r1)
stfd f1, 0x38(r1)
lwz r4, 0x44(r1)
stfd f0, 0x30(r1)
lwz r5, 0x3c(r1)
lwz r6, 0x34(r1)
beq L_802620BC
lhz r3, 0x58(r31)
clrlwi r0, r4, 0x10
cmplw r3, r0
bne L_802620BC
lhz r3, 0x5a(r31)
clrlwi r0, r5, 0x10
cmplw r3, r0
bne L_802620BC
lhz r3, 0x5c(r31)
clrlwi r0, r6, 0x10
cmplw r3, r0
beq L_802620DC
L_802620BC:
sth r4, 0x58(r31)
li r0, 0
sth r5, 0x5a(r31)
sth r6, 0x5c(r31)
lwz r3, 0x24(r31)
ori r3, r3, 4
stw r3, 0x24(r31)
stb r0, 0xeb(r31)
L_802620DC:
lwz r0, 0xf4(r31)
rlwinm. r0, r0, 0, 0, 0
beq L_80262114
lis r3, lbl_802831E0@ha
rlwinm r0, r30, 0x11, 0x17, 0x1e
addi r4, r3, lbl_802831E0@l
lhzx r3, r4, r0
lhzx r0, r4, r0
sth r3, 0xd0(r31)
subfic r0, r0, 0x20
sth r0, 0xd2(r31)
lwz r0, 0x24(r31)
ori r0, r0, 0x200
stw r0, 0x24(r31)
L_80262114:
lwz r0, 0x54(r1)
lwz r31, 0x4c(r1)
lwz r30, 0x48(r1)
mtlr r0
addi r1, r1, 0x50
blr
	.size fn_80261E6C, .-fn_80261E6C

	.section .sdata2
	.align 2
	.globl lbl_8036C35C
lbl_8036C35C:
	.4byte 0x3f800000

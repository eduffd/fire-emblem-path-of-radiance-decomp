	.globl fn_8025CC38
	.type fn_8025CC38, @function
	.align 2
fn_8025CC38:
stwu r1, -0x110(r1)
mflr r0
stw r0, 0x114(r1)
stfd f31, 0x100(r1)
	.4byte 0xf3e10108  /* undecoded (psq_l f31, 0x108(r1), 0, 0) */
stfd f30, 0xf0(r1)
	.4byte 0xf3c100f8  /* undecoded (psq_l f30, 0xf8(r1), 0, 0) */
stfd f29, 0xe0(r1)
	.4byte 0xf3a100e8  /* undecoded (psq_l f29, 0xe8(r1), 0, 0) */
stfd f28, 0xd0(r1)
	.4byte 0xf38100d8  /* undecoded (psq_l f28, 0xd8(r1), 0, 0) */
stfd f27, 0xc0(r1)
	.4byte 0xf36100c8  /* undecoded (psq_l f27, 0xc8(r1), 0, 0) */
stfd f26, 0xb0(r1)
	.4byte 0xf34100b8  /* undecoded (psq_l f26, 0xb8(r1), 0, 0) */
stfd f25, 0xa0(r1)
	.4byte 0xf32100a8  /* undecoded (psq_l f25, 0xa8(r1), 0, 0) */
stfd f24, 0x90(r1)
	.4byte 0xf3010098  /* undecoded (psq_l f24, 0x98(r1), 0, 0) */
stfd f23, 0x80(r1)
	.4byte 0xf2e10088  /* undecoded (psq_l f23, 0x88(r1), 0, 0) */
stfd f22, 0x70(r1)
	.4byte 0xf2c10078  /* undecoded (psq_l f22, 0x78(r1), 0, 0) */
stfd f21, 0x60(r1)
	.4byte 0xf2a10068  /* undecoded (psq_l f21, 0x68(r1), 0, 0) */
stfd f20, 0x50(r1)
	.4byte 0xf2810058  /* undecoded (psq_l f20, 0x58(r1), 0, 0) */
addi r11, r1, 0x50
bl _savegpr_21
clrlwi. r0, r3, 0x18
lis r3, -0x7fd6
addi r31, r3, -0x84
fmr f22, f1
lis r3, -0x7fd6
fmr f31, f2
fmr f21, f3
mr r25, r4
mr r26, r7
mr r27, r8
addi r30, r3, 0x1bd8
bne L_8025cce0
addi r31, r30, 0
L_8025cce0:
addis r0, r5, -0x80
cmplwi r0, 0
bne L_8025ccf4
li r5, 0
lis r6, 0x7f
L_8025ccf4:
lis r4, 1
lis r0, 0x4330
subfc r3, r5, r4
addis r7, r5, -1
addze r8, r5
addis r3, r6, -1
subfc r4, r6, r4
stw r0, 8(r1)
addze r4, r6
subf r5, r8, r5
subf r4, r4, r6
stw r0, 0x10(r1)
andc r0, r7, r5
lfd f2, -0x48a8(r2)
andc r3, r3, r4
stw r0, 0xc(r1)
lfs f3, -0x48a0(r2)
cmplwi r27, 0
stw r3, 0x14(r1)
lfd f1, 8(r1)
lfd f0, 0x10(r1)
fsubs f1, f1, f2
fsubs f0, f0, f2
fmuls f24, f3, f1
fmuls f20, f3, f0
beq L_8025cd9c
fmr f1, f24
lfd f2, -0x4898(r2)
bl fmod
frsp f26, f1
fmr f1, f24
bl __cvt_fp2unsigned
lfs f0, -0x4890(r2)
mr r29, r3
lfd f2, -0x4898(r2)
fsubs f23, f0, f24
fmr f1, f23
bl fmod
frsp f25, f1
fmr f1, f23
bl __cvt_fp2unsigned
mr r28, r3
L_8025cd9c:
cmplwi r26, 0
beq L_8025cdb8
lfs f2, -0x48b4(r2)
lfs f1, -0x488c(r2)
fsubs f0, f24, f2
fmuls f0, f1, f0
fadds f24, f2, f0
L_8025cdb8:
fmr f1, f24
lfd f2, -0x4898(r2)
bl fmod
frsp f30, f1
fmr f1, f24
bl __cvt_fp2unsigned
fmr f1, f20
lfd f2, -0x4898(r2)
mr r22, r3
bl fmod
frsp f29, f1
fmr f1, f20
bl __cvt_fp2unsigned
lfs f0, -0x4890(r2)
mr r23, r3
lfd f2, -0x4898(r2)
fsubs f23, f0, f24
fsubs f20, f0, f20
fmr f1, f23
bl fmod
frsp f28, f1
fmr f1, f23
bl __cvt_fp2unsigned
fmr f1, f20
lfd f2, -0x4898(r2)
mr r24, r3
bl fmod
frsp f27, f1
fmr f1, f20
bl __cvt_fp2unsigned
cmplwi r27, 0
mr r26, r3
bne L_8025d0b4
lfs f0, -0x48b8(r2)
fmuls f20, f0, f22
fmr f1, f20
bl __cvt_fp2unsigned
lis r0, 0x4330
lfs f7, -0x48b4(r2)
stw r3, 0x14(r1)
slwi r4, r3, 2
addi r28, r30, 0x204
slwi r23, r23, 2
stw r0, 0x10(r1)
add r3, r31, r4
lfd f1, -0x48a8(r2)
addi r27, r28, 4
lfd f0, 0x10(r1)
fsubs f26, f7, f29
lfsx f2, r28, r23
slwi r26, r26, 2
fsubs f3, f0, f1
lfsx f1, r27, r23
lfs f0, -0x48b8(r2)
lfsx f5, r31, r4
fmuls f2, f26, f2
fsubs f8, f20, f3
lfs f4, 4(r3)
fmuls f1, f29, f1
fmuls f25, f0, f31
lfs f3, -0x48b0(r2)
fsubs f6, f7, f8
fmuls f0, f8, f4
slwi r22, r22, 2
fadds f2, f2, f1
fmuls f1, f6, f5
slwi r24, r24, 2
fsubs f31, f7, f27
fsubs f24, f7, f30
fadds f0, f1, f0
fsubs f23, f7, f28
fmr f1, f25
fmuls f2, f0, f2
fmuls f2, f3, f2
stfs f2, 8(r25)
lfsx f4, r28, r26
lfsx f2, r27, r26
lfsx f3, r28, r22
fmuls f5, f31, f4
fmuls f4, f27, f2
lfsx f2, r27, r22
fmuls f3, f24, f3
fmuls f2, f30, f2
fadds f4, f5, f4
fadds f2, f3, f2
fmuls f0, f0, f4
fmuls f2, f0, f2
stfs f2, 4(r25)
lfsx f3, r28, r24
lfsx f2, r27, r24
fmuls f3, f23, f3
fmuls f2, f28, f2
fadds f2, f3, f2
fmuls f0, f0, f2
stfs f0, 0(r25)
bl __cvt_fp2unsigned
lis r0, 0x4330
slwi r4, r3, 2
stw r3, 0xc(r1)
add r3, r31, r4
lfsx f0, r28, r23
stw r0, 8(r1)
lfd f3, -0x48a8(r2)
fmuls f2, f26, f0
lfd f0, 8(r1)
lfsx f1, r27, r23
fsubs f3, f0, f3
lfs f0, -0x48b8(r2)
fmuls f1, f29, f1
lfs f5, -0x48b4(r2)
fmuls f22, f0, f21
lfsx f4, r31, r4
fsubs f6, f25, f3
lfs f3, 4(r3)
fadds f0, f2, f1
lfs f2, -0x48b0(r2)
fmr f1, f22
fsubs f5, f5, f6
fmuls f3, f6, f3
fmuls f4, f5, f4
fadds f5, f4, f3
fmuls f0, f5, f0
fmuls f0, f2, f0
stfs f0, 0x14(r25)
lfsx f3, r28, r26
lfsx f0, r27, r26
lfsx f2, r28, r22
fmuls f4, f31, f3
fmuls f3, f27, f0
lfsx f0, r27, r22
fmuls f2, f24, f2
fmuls f0, f30, f0
fadds f3, f4, f3
fadds f0, f2, f0
fmuls f5, f5, f3
fmuls f0, f5, f0
stfs f0, 0x10(r25)
lfsx f2, r28, r24
lfsx f0, r27, r24
fmuls f2, f23, f2
fmuls f0, f28, f0
fadds f0, f2, f0
fmuls f0, f5, f0
stfs f0, 0xc(r25)
bl __cvt_fp2unsigned
lis r0, 0x4330
slwi r4, r3, 2
stw r3, 0x1c(r1)
add r3, r31, r4
lfsx f0, r28, r23
stw r0, 0x18(r1)
lfd f3, -0x48a8(r2)
fmuls f1, f26, f0
lfd f2, 0x18(r1)
lfsx f0, r27, r23
fsubs f5, f2, f3
lfs f4, -0x48b4(r2)
fmuls f0, f29, f0
lfsx f3, r31, r4
lfs f2, 4(r3)
fsubs f5, f22, f5
fadds f0, f1, f0
lfs f1, -0x48b0(r2)
fsubs f4, f4, f5
fmuls f2, f5, f2
fmuls f3, f4, f3
fadds f4, f3, f2
fmuls f0, f4, f0
fmuls f0, f1, f0
stfs f0, 0x20(r25)
lfsx f2, r28, r26
lfsx f0, r27, r26
lfsx f1, r28, r22
fmuls f3, f31, f2
fmuls f2, f27, f0
lfsx f0, r27, r22
fmuls f1, f24, f1
fmuls f0, f30, f0
fadds f2, f3, f2
fadds f0, f1, f0
fmuls f4, f4, f2
fmuls f0, f4, f0
stfs f0, 0x1c(r25)
lfsx f1, r28, r24
lfsx f0, r27, r24
fmuls f1, f23, f1
fmuls f0, f28, f0
fadds f0, f1, f0
fmuls f0, f4, f0
stfs f0, 0x18(r25)
b L_8025d2b0
L_8025d0b4:
lfs f0, -0x48b8(r2)
fmuls f20, f0, f22
fmr f1, f20
bl __cvt_fp2unsigned
lis r0, 0x4330
lfs f0, -0x48b4(r2)
stw r3, 0x1c(r1)
slwi r4, r3, 2
addi r27, r30, 0x204
slwi r23, r23, 2
stw r0, 0x18(r1)
add r3, r31, r4
lfd f3, -0x48a8(r2)
addi r21, r27, 4
lfd f2, 0x18(r1)
slwi r26, r26, 2
slwi r22, r22, 2
lfsx f1, r21, r23
fsubs f5, f2, f3
lfsx f3, r21, r26
lfsx f2, r21, r22
fsubs f23, f0, f29
lfsx f4, r27, r23
fsubs f24, f0, f27
fsubs f9, f20, f5
lfs f6, 4(r3)
lfsx f5, r27, r26
fmuls f8, f23, f4
lfsx f10, r31, r4
fmuls f7, f29, f1
fsubs f11, f0, f9
lfsx f4, r27, r22
fsubs f21, f0, f30
lfs f1, -0x48b8(r2)
fmuls f9, f9, f6
slwi r24, r24, 2
fmuls f10, f11, f10
slwi r0, r29, 2
fmuls f6, f24, f5
addi r3, r30, 0x214
fmuls f5, f27, f3
slwi r4, r28, 2
fadds f3, f10, f9
fadds f7, f8, f7
fadds f6, f6, f5
fmuls f5, f21, f4
fmuls f4, f30, f2
fmuls f2, f3, f7
fmuls f3, f3, f6
fadds f4, f5, f4
fsubs f20, f0, f28
fmuls f22, f1, f31
fmuls f1, f3, f4
fsubs f5, f0, f26
fsubs f4, f0, f25
stfs f1, 4(r25)
fmr f1, f22
lfsx f6, r27, r24
lfsx f0, r21, r24
fmuls f6, f20, f6
fmuls f0, f28, f0
fadds f0, f6, f0
fmuls f0, f3, f0
stfs f0, 0(r25)
lfsx f3, r3, r0
lfsx f0, r21, r0
fmuls f3, f5, f3
fmuls f0, f26, f0
fadds f0, f3, f0
fmuls f0, f2, f0
stfs f0, 0x1c(r25)
lfsx f3, r3, r4
lfsx f0, r21, r4
fmuls f3, f4, f3
fmuls f0, f25, f0
fadds f0, f3, f0
fmuls f0, f2, f0
stfs f0, 0x18(r25)
bl __cvt_fp2unsigned
lis r0, 0x4330
slwi r4, r3, 2
stw r3, 0x14(r1)
add r3, r31, r4
lfsx f0, r27, r23
stw r0, 0x10(r1)
lfd f3, -0x48a8(r2)
fmuls f1, f23, f0
lfd f2, 0x10(r1)
lfsx f0, r21, r23
fsubs f2, f2, f3
lfs f5, -0x48b4(r2)
fmuls f0, f29, f0
lfsx f4, r31, r4
lfs f3, 4(r3)
fsubs f6, f22, f2
fadds f1, f1, f0
lfs f2, -0x48b0(r2)
lfs f0, -0x4888(r2)
fsubs f5, f5, f6
fmuls f3, f6, f3
fmuls f4, f5, f4
fadds f5, f4, f3
fmuls f1, f5, f1
fmuls f1, f2, f1
stfs f1, 0x14(r25)
lfsx f3, r27, r26
lfsx f1, r21, r26
lfsx f2, r27, r22
fmuls f4, f24, f3
fmuls f3, f27, f1
lfsx f1, r21, r22
fmuls f2, f21, f2
fmuls f1, f30, f1
fadds f3, f4, f3
fadds f1, f2, f1
fmuls f5, f5, f3
fmuls f1, f5, f1
stfs f1, 0x10(r25)
lfsx f2, r27, r24
lfsx f1, r21, r24
fmuls f2, f20, f2
fmuls f1, f28, f1
fadds f1, f2, f1
fmuls f1, f5, f1
stfs f1, 0xc(r25)
stfs f0, 8(r25)
stfs f0, 0x20(r25)
L_8025d2b0:
	.4byte 0xe3e10108  /* undecoded (psq_l f31, 0x108(r1), 0, 0) */
lfd f31, 0x100(r1)
	.4byte 0xe3c100f8  /* undecoded (psq_l f30, 0xf8(r1), 0, 0) */
lfd f30, 0xf0(r1)
	.4byte 0xe3a100e8  /* undecoded (psq_l f29, 0xe8(r1), 0, 0) */
lfd f29, 0xe0(r1)
	.4byte 0xe38100d8  /* undecoded (psq_l f28, 0xd8(r1), 0, 0) */
lfd f28, 0xd0(r1)
	.4byte 0xe36100c8  /* undecoded (psq_l f27, 0xc8(r1), 0, 0) */
lfd f27, 0xc0(r1)
	.4byte 0xe34100b8  /* undecoded (psq_l f26, 0xb8(r1), 0, 0) */
lfd f26, 0xb0(r1)
	.4byte 0xe32100a8  /* undecoded (psq_l f25, 0xa8(r1), 0, 0) */
lfd f25, 0xa0(r1)
	.4byte 0xe3010098  /* undecoded (psq_l f24, 0x98(r1), 0, 0) */
lfd f24, 0x90(r1)
	.4byte 0xe2e10088  /* undecoded (psq_l f23, 0x88(r1), 0, 0) */
lfd f23, 0x80(r1)
	.4byte 0xe2c10078  /* undecoded (psq_l f22, 0x78(r1), 0, 0) */
lfd f22, 0x70(r1)
	.4byte 0xe2a10068  /* undecoded (psq_l f21, 0x68(r1), 0, 0) */
lfd f21, 0x60(r1)
	.4byte 0xe2810058  /* undecoded (psq_l f20, 0x58(r1), 0, 0) */
addi r11, r1, 0x50
lfd f20, 0x50(r1)
bl _restgpr_21
lwz r0, 0x114(r1)
mtlr r0
addi r1, r1, 0x110
blr
	.size fn_8025CC38, .-fn_8025CC38

#include "thpmovie.h"


/* ---- fn_8026423C (fn_8026423C.c) ---- */

extern const double lbl_8036C3D8;

asm void fn_8026423C(u32* a, u32* b, f32 c, f32 d)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu    r1, -0x30(r1)
	stfd    f14, 0x28(r1)
	lis     r5, lbl_8036C3D8@ha
	lfd     f0, lbl_8036C3D8@l(r5)
	lis     r5, 0x4330
	stw     r5, 0x8(r1)
	stw     r5, 0x10(r1)
	stw     r5, 0x18(r1)
	stw     r5, 0x20(r1)
	ps_merge00 f3, f2, f1
	ps_merge00 f4, f1, f2
	li      r5, 0x4f
	mtctr   r5
	li      r10, -0x8
	li      r11, -0x4
	lwz     r6, 0x0(r3)
	lwz     r7, 0x0(r4)
	xoris   r6, r6, 0x8000
	lwz     r8, 0x4(r3)
	xoris   r7, r7, 0x8000
	lwz     r9, 0x4(r4)
	xoris   r8, r8, 0x8000
	stw     r6, 0xc(r1)
	xoris   r9, r9, 0x8000
	stw     r7, 0x14(r1)
	stw     r8, 0x1c(r1)
	stw     r9, 0x24(r1)
	lfd     f5, 0x8(r1)
	lfd     f6, 0x10(r1)
	fsubs   f5, f5, f0
	lfd     f7, 0x18(r1)
	fsubs   f6, f6, f0
	lfd     f8, 0x20(r1)
	fsubs   f7, f7, f0
	fsubs   f8, f8, f0
loop:
	ps_merge00 f9, f5, f6
	lwzu    r6, 0x8(r3)
	ps_merge00 f10, f7, f8
	lwzu    r7, 0x8(r4)
	xoris   r6, r6, 0x8000
	lwz     r8, 0x4(r3)
	ps_mul  f11, f9, f3
	xoris   r7, r7, 0x8000
	ps_mul  f12, f9, f4
	lwz     r9, 0x4(r4)
	ps_mul  f13, f10, f3
	xoris   r8, r8, 0x8000
	ps_mul  f14, f10, f4
	stw     r6, 0xc(r1)
	ps_sum0 f11, f11, f11, f11
	xoris   r9, r9, 0x8000
	ps_sum0 f12, f12, f12, f12
	stw     r7, 0x14(r1)
	ps_sum0 f13, f13, f13, f13
	stw     r8, 0x1c(r1)
	ps_sum0 f14, f14, f14, f14
	stw     r9, 0x24(r1)
	fctiw   f11, f11
	lfd     f5, 0x8(r1)
	fctiw   f12, f12
	lfd     f6, 0x10(r1)
	fctiw   f13, f13
	fsubs   f5, f5, f0
	fctiw   f14, f14
	lfd     f7, 0x18(r1)
	stfiwx  f11, r10, r3
	fsubs   f6, f6, f0
	stfiwx  f12, r10, r4
	lfd     f8, 0x20(r1)
	stfiwx  f13, r11, r3
	fsubs   f7, f7, f0
	stfiwx  f14, r11, r4
	fsubs   f8, f8, f0
	bdnz    loop
	ps_merge00 f9, f5, f6
	addi    r3, r3, 0x8
	ps_merge00 f10, f7, f8
	addi    r4, r4, 0x8
	ps_mul  f11, f9, f3
	ps_mul  f12, f9, f4
	ps_mul  f13, f10, f3
	ps_mul  f14, f10, f4
	ps_sum0 f11, f11, f11, f11
	ps_sum0 f12, f12, f12, f12
	ps_sum0 f13, f13, f13, f13
	ps_sum0 f14, f14, f14, f14
	fctiw   f11, f11
	fctiw   f12, f12
	fctiw   f13, f13
	fctiw   f14, f14
	stfiwx  f11, r10, r3
	stfiwx  f12, r10, r4
	stfiwx  f13, r11, r3
	stfiwx  f14, r11, r4
	lfd     f14, 0x28(r1)
	addi    r1, r1, 0x30
	blr
#endif // clang-format on
}


/* ---- fn_802643C0 (fn_802643C0.c) ---- */

extern const f32 lbl_8036C3E0;
extern const f32 lbl_8036C3E4;
extern const double lbl_8036C3D8;

asm void fn_802643C0(u32* buf, u8* st, s32 ch)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu r1, -0xc0(r1)
	stmw r14, 0x8(r1)
	stfd f14, 0x60(r1)
	stfd f15, 0x68(r1)
	stfd f16, 0x70(r1)
	stfd f17, 0x78(r1)
	stfd f18, 0x80(r1)
	stfd f19, 0x88(r1)
	stfd f20, 0x90(r1)
	stfd f21, 0x98(r1)
	stfd f22, 0xa0(r1)
	stfd f23, 0xa8(r1)
	stfd f24, 0xb0(r1)
	stfd f25, 0xb8(r1)
	stw r5, 0x50(r1)
	stw r4, 0x54(r1)
	lis r31, lbl_8036C3E0@ha
	lfs f6, lbl_8036C3E0@l(r31)
	lis r31, lbl_8036C3E4@ha
	lfs f9, lbl_8036C3E4@l(r31)
	lis r31, lbl_8036C3D8@ha
	lfd f5, lbl_8036C3D8@l(r31)
	lfs f2, 0x168(r4)
	lfs f15, 0x1a0(r4)
	lfs f8, 0x19c(r4)
	fmuls f3, f8, f9
	fsubs f4, f9, f3
	slwi r30, r5, 1
	add r30, r30, r5
	mulli r31, r30, 0x14
	addi r29, r4, 0xb4
	add r29, r29, r31
	addi r27, r4, 0x0
	add r27, r27, r31
	slwi r31, r30, 2
	add r31, r31, r4
	lfs f22, 0x16c(r31)
	lfs f23, 0x170(r31)
	lfs f24, 0x174(r31)
	slwi r31, r5, 2
	add r31, r31, r4
	lfs f25, 0x190(r31)
	lwz r31, 0x1a4(r4)
	lis r30, 0x4330
	stw r30, 0x58(r1)
	subi r22, r31, 0x1
	slwi r22, r22, 2
	slwi r28, r5, 2
	add r28, r28, r4
	cmpwi cr7, r31, 0x0
	lwz r21, 0x0(r29)
	lwz r20, 0x4(r29)
	lwz r19, 0x14(r29)
	lwz r18, 0x18(r29)
	lwz r17, 0x28(r29)
	lwz r16, 0x2c(r29)
	lfs f16, 0x10(r29)
	lfs f17, 0x24(r29)
	lfs f18, 0x38(r29)
	lwz r25, 0x8(r29)
	lwz r24, 0x1c(r29)
	lwz r23, 0x30(r29)
	lwz r4, 0xc(r29)
	lwz r5, 0x20(r29)
	lwz r6, 0x34(r29)
	lwz r12, 0x0(r27)
	lwz r11, 0x4(r27)
	lwz r10, 0x14(r27)
	lwz r9, 0x18(r27)
	lwz r8, 0x28(r27)
	lwz r7, 0x2c(r27)
	lfs f19, 0x10(r27)
	lfs f20, 0x24(r27)
	lfs f21, 0x38(r27)
	lwz r15, 0x8(r27)
	lwz r14, 0x1c(r27)
	lwz r30, 0x0(r3)
	xoris r30, r30, 0x8000
	stw r30, 0x5c(r1)
	lfd f12, 0x58(r1)
	fsubs f12, f12, f5
	li r31, 0x9f
	mtctr r31
	L_8026450C:
	fmr f13, f12
	beq cr7, L_8026453C
	lwz r30, 0x1ac(r28)
	lwz r29, 0x1b8(r28)
	add r31, r22, r30
	addi r29, r29, 0x4
	lfs f13, -0x4(r29)
	cmpw r29, r31
	stfs f12, -0x4(r29)
	bne+ L_80264538
	mr r29, r30
	L_80264538:
	stw r29, 0x1b8(r30)
	L_8026453C:
	fmadds f8, f22, f16, f13
	lwzu r29, 0x4(r3)
	fmadds f9, f23, f17, f13
	stfsx f8, r4, r21
	addi r21, r21, 0x4
	stfsx f9, r5, r19
	lfsx f14, r4, r20
	addi r20, r20, 0x4
	lfsx f17, r5, r18
	cmpw r21, r25
	cmpw cr1, r20, r25
	addi r19, r19, 0x4
	addi r18, r18, 0x4
	fmr f16, f14
	cmpw cr5, r19, r24
	fadds f14, f14, f17
	cmpw cr6, r18, r24
	bne+ L_80264588
	li r21, 0x0
	L_80264588:
	fmadds f8, f24, f18, f13
	bne+ cr1, L_80264594
	li r20, 0x0
	L_80264594:
	stfsx f8, r6, r17
	addi r17, r17, 0x4
	bne+ cr5, L_802645A4
	li r19, 0x0
	L_802645A4:
	lfsx f18, r6, r16
	addi r16, r16, 0x4
	cmpw r17, r23
	bne+ cr6, L_802645B8
	li r18, 0x0
	L_802645B8:
	fadds f14, f14, f18
	cmpw cr1, r16, r23
	lwz r26, 0xc(r27)
	fmadds f9, f2, f19, f14
	bne+ L_802645D0
	li r17, 0x0
	L_802645D0:
	bne+ cr1, L_802645D8
	li r16, 0x0
	L_802645D8:
	xoris r29, r29, 0x8000
	stfsx f9, r26, r12
	fnmsubs f14, f2, f9, f19
	addi r12, r12, 0x4
	lfsx f19, r26, r11
	cmpw cr5, r12, r15
	addi r11, r11, 0x4
	lwz r26, 0x20(r27)
	cmpw cr6, r11, r15
	fmadds f8, f2, f20, f14
	bne+ cr5, L_80264608
	li r12, 0x0
	L_80264608:
	stw r29, 0x5c(r1)
	stfsx f8, r26, r10
	fnmsubs f14, f2, f8, f20
	addi r10, r10, 0x4
	bne+ cr6, L_80264620
	li r11, 0x0
	L_80264620:
	lfsx f20, r26, r9
	cmpw r10, r14
	fmuls f14, f14, f6
	addi r9, r9, 0x4
	cmpw cr1, r9, r14
	lfd f10, 0x58(r1)
	fmadds f14, f15, f25, f14
	bne+ L_80264644
	li r10, 0x0
	L_80264644:
	lwz r26, 0x34(r27)
	fmadds f9, f2, f21, f14
	fmr f25, f14
	bne+ cr1, L_80264658
	li r9, 0x0
	L_80264658:
	stfsx f9, r26, r8
	fnmsubs f14, f2, f9, f21
	lwz r31, 0x30(r27)
	fmuls f8, f4, f12
	lfsx f21, r26, r7
	addi r8, r8, 0x4
	addi r7, r7, 0x4
	fmadds f14, f3, f14, f8
	cmpw cr5, r8, r31
	cmpw cr6, r7, r31
	fctiwz f14, f14
	bne+ cr5, L_8026468C
	li r8, 0x0
	L_8026468C:
	bne+ cr6, L_80264694
	li r7, 0x0
	L_80264694:
	li r31, -0x4
	fsubs f12, f10, f5
	stfiwx f14, r3, r31
	bdnz L_8026450C
	fmr f13, f12
	beq cr7, L_802646D4
	lwz r30, 0x1ac(r28)
	lwz r29, 0x1b8(r28)
	add r31, r22, r30
	addi r29, r29, 0x4
	lfs f13, -0x4(r29)
	cmpw r29, r31
	stfs f12, -0x4(r29)
	bne+ L_802646D0
	mr r29, r30
	L_802646D0:
	stw r29, 0x1b8(r30)
	L_802646D4:
	fmadds f8, f22, f16, f13
	fmadds f9, f23, f17, f13
	stfsx f8, r4, r21
	addi r21, r21, 0x4
	stfsx f9, r5, r19
	lfsx f14, r4, r20
	addi r20, r20, 0x4
	lfsx f17, r5, r18
	cmpw r21, r25
	cmpw cr1, r20, r25
	addi r19, r19, 0x4
	addi r18, r18, 0x4
	fmr f16, f14
	cmpw cr5, r19, r24
	fadds f14, f14, f17
	cmpw cr6, r18, r24
	bne+ L_8026471C
	li r21, 0x0
	L_8026471C:
	fmadds f8, f24, f18, f13
	bne+ cr1, L_80264728
	li r20, 0x0
	L_80264728:
	stfsx f8, r6, r17
	addi r17, r17, 0x4
	bne+ cr5, L_80264738
	li r19, 0x0
	L_80264738:
	lfsx f18, r6, r16
	addi r16, r16, 0x4
	cmpw r17, r23
	bne+ cr6, L_8026474C
	li r18, 0x0
	L_8026474C:
	fadds f14, f14, f18
	cmpw cr1, r16, r23
	lwz r26, 0xc(r27)
	fmadds f9, f2, f19, f14
	bne+ L_80264764
	li r17, 0x0
	L_80264764:
	bne+ cr1, L_8026476C
	li r16, 0x0
	L_8026476C:
	stfsx f9, r26, r12
	fnmsubs f14, f2, f9, f19
	addi r12, r12, 0x4
	lfsx f19, r26, r11
	cmpw cr5, r12, r15
	addi r11, r11, 0x4
	lwz r26, 0x20(r27)
	cmpw cr6, r11, r15
	fmadds f8, f2, f20, f14
	bne+ cr5, L_80264798
	li r12, 0x0
	L_80264798:
	stfsx f8, r26, r10
	fnmsubs f14, f2, f8, f20
	addi r10, r10, 0x4
	bne+ cr6, L_802647AC
	li r11, 0x0
	L_802647AC:
	lfsx f20, r26, r9
	cmpw r10, r14
	fmuls f14, f14, f6
	addi r9, r9, 0x4
	cmpw cr1, r9, r14
	fmadds f14, f15, f25, f14
	bne+ L_802647CC
	li r10, 0x0
	L_802647CC:
	lwz r26, 0x34(r27)
	lwz r5, 0x50(r1)
	lwz r4, 0x54(r1)
	fmadds f9, f2, f21, f14
	fmr f25, f14
	bne+ cr1, L_802647E8
	li r9, 0x0
	L_802647E8:
	stfsx f9, r26, r8
	fnmsubs f14, f2, f9, f21
	lwz r29, 0x30(r27)
	fmuls f8, f4, f12
	lfsx f21, r26, r7
	addi r8, r8, 0x4
	addi r7, r7, 0x4
	fmadds f14, f3, f14, f8
	cmpw cr5, r8, r29
	cmpw cr6, r7, r29
	fctiwz f14, f14
	bne+ cr5, L_8026481C
	li r8, 0x0
	L_8026481C:
	bne+ cr6, L_80264824
	li r7, 0x0
	L_80264824:
	slwi r30, r5, 1
	add r30, r30, r5
	mulli r31, r30, 0x14
	stfiwx f14, r0, r3
	addi r29, r4, 0xb4
	add r29, r29, r31
	stw r21, 0x0(r29)
	stw r20, 0x4(r29)
	stw r19, 0x14(r29)
	stw r18, 0x18(r29)
	stw r17, 0x28(r29)
	stw r16, 0x2c(r29)
	stfs f16, 0x10(r29)
	stfs f17, 0x24(r29)
	stfs f18, 0x38(r29)
	stw r12, 0x0(r27)
	stw r11, 0x4(r27)
	stw r10, 0x14(r27)
	stw r9, 0x18(r27)
	stw r8, 0x28(r27)
	stw r7, 0x2c(r27)
	stfs f19, 0x10(r27)
	stfs f20, 0x24(r27)
	stfs f21, 0x38(r27)
	slwi r31, r5, 2
	add r31, r31, r4
	stfs f25, 0x190(r31)
	lfd f14, 0x60(r1)
	lfd f15, 0x68(r1)
	lfd f16, 0x70(r1)
	lfd f17, 0x78(r1)
	lfd f18, 0x80(r1)
	lfd f19, 0x88(r1)
	lfd f20, 0x90(r1)
	lfd f21, 0x98(r1)
	lfd f22, 0xa0(r1)
	lfd f23, 0xa8(r1)
	lfd f24, 0xb0(r1)
	lfd f25, 0xb8(r1)
	lmw r14, 0x8(r1)
	addi r1, r1, 0xc0
	blr
#endif
}


/* ---- fn_802648CC (fn_802648CC.c) ---- */

extern void fn_8026423C(u32* a, u32* b, f32 c, f32 d);
extern void fn_802643C0(u32* buf, u8* st, s32 ch);

extern const f32 lbl_8036C3A8;
extern const f32 lbl_8036C3AC;
extern const f32 lbl_8036C3E8;

void fn_802648CC(u32* a, u32* b, u32* c, u8* st)
{
    u8 i;
    f32 v;

    for (i = 0; i < 3; i++) {
        switch (i) {
        case 0:
            if (lbl_8036C3A8 != *(f32*)(st + 0x1A8)) {
                fn_8026423C(a, b, lbl_8036C3E8 * *(f32*)(st + 0x1A8), lbl_8036C3AC - lbl_8036C3E8 * *(f32*)(st + 0x1A8));
            }
            fn_802643C0(a, st, 0);
            break;
        case 1:
            fn_802643C0(b, st, 1);
            break;
        case 2:
            fn_802643C0(c, st, 2);
            break;
        }
    }
}


/* ---- fn_802649AC (fn_802649AC.c) ---- */

extern u32 fn_802637A4(u32 size);
extern s32 fn_80264BA4(u32* st);

s32 fn_802649AC(u32* st)
{
    s32 i;
    u32* p0;
    u32* p1;
    u32* p2;

    fn_80264BA4(st);
    st[0x0] = ((st[0xF] - 5) * 32 + 159) / 160;
    st[0x3] = 0;
    st[0x6] = st[0x12] * 128 / 100;
    st[0x9] = st[0x15] * 128 / 100;
    st[0x1] = ((st[0x10] - 5) * 32 + 159) / 160;
    st[0x4] = 0;
    st[0x7] = st[0x13] * 128 / 100;
    st[0xA] = st[0x16] * 128 / 100;
    st[0x2] = ((st[0x11] - 5) * 32 + 159) / 160;
    st[0x5] = 0;
    st[0x8] = st[0x14] * 128 / 100;
    st[0xB] = st[0x17] * 128 / 100;
    st[0xC] = fn_802637A4(st[0] * 0x280);
    st[0xD] = fn_802637A4(st[0x1] * 0x280);
    st[0xE] = fn_802637A4(st[0x2] * 0x280);

    p0 = (u32*)st[0xC];
    p1 = (u32*)st[0xD];
    p2 = (u32*)st[0xE];
    for (i = 0; i < st[0] * 0xA0; i++) {
        *p0++ = 0;
    }
    for (i = 0; i < st[0x1] * 0xA0; i++) {
        *p1++ = 0;
    }
    for (i = 0; i < st[0x2] * 0xA0; i++) {
        *p2++ = 0;
    }
    return 1;
}


/* ---- fn_80264B7C (fn_80264B7C.c) ---- */

extern s32 fn_802649AC(u32* st);

void fn_80264B7C(u32* st)
{
    st[0xC] = 0;
    fn_802649AC(st);
}


/* ---- fn_80264BA4 (fn_80264BA4.c) ---- */

extern void fn_80263800(u32 p);

s32 fn_80264BA4(u32* st)
{
    if (st[0xC] != 0) {
        fn_80263800(st[0xC]);
        fn_80263800(st[0xD]);
        fn_80263800(st[0xE]);
    }
    return 1;
}


/* ---- fn_80264BF0 (fn_80264BF0.c) ---- */

extern const f32 lbl_802A4590[];
extern const double lbl_8036C3F0;

asm void fn_80264BF0(u32* src)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu    r1, -0x40(r1)
	stmw    r26, 0x28(r1)
	lwz     r4, 0xc(r3)
	lwz     r5, 0x10(r3)
	lwz     r6, 0x14(r3)
	lwz     r8, 0x1c(r3)
	lwz     r7, 0x20(r3)
	lwz     r31, 0x4(r3)
	lwz     r30, 0x0(r3)
	lwz     r9, 0x8(r3)
	lis     r10, 0x4330
	stw     r10, 0x8(r1)
	stw     r10, 0x10(r1)
	stw     r10, 0x18(r1)
	stw     r10, 0x20(r1)
	lis     r10, lbl_8036C3F0@ha
	lfd     f9, lbl_8036C3F0@l(r10)
	slwi    r10, r5, 2
	lwz     r11, 0x0(r9)
	lwz     r29, 0x4(r9)
	lwz     r28, 0x8(r9)
	lwzx    r27, r31, r10
	xoris   r11, r11, 0x8000
	xoris   r29, r29, 0x8000
	stw     r11, 0xc(r1)
	xoris   r28, r28, 0x8000
	stw     r29, 0x14(r1)
	xoris   r27, r27, 0x8000
	stw     r28, 0x1c(r1)
	lfd     f1, 0x8(r1)
	stw     r27, 0x24(r1)
	lfd     f2, 0x10(r1)
	fsubs   f1, f1, f9
	lfd     f3, 0x18(r1)
	fsubs   f2, f2, f9
	lfd     f4, 0x20(r1)
	fsubs   f3, f3, f9
	fsubs   f4, f4, f9
	li      r26, -0x4
	lis     r12, lbl_802A4590@ha
	addi    r12, r12, lbl_802A4590@l
	li      r9, 0xa0
	mtctr   r9
L_80264C9C:
	rlwinm  r10, r4, 7, 21, 27
	addc    r4, r4, r6
	add     r10, r10, r12
	mcrxr   cr0
	lfs     f5, 0x0(r10)
	beq     L_80264CE4
	lfs     f6, 0x4(r10)
	fmuls   f10, f1, f5
	lfs     f7, 0x8(r10)
	fmadds  f10, f2, f6, f10
	lfs     f8, 0xc(r10)
	fmadds  f10, f3, f7, f10
	addi    r30, r30, 0x4
	fmadds  f10, f4, f8, f10
	fctiwz  f10, f10
	stfiwx  f10, r26, r30
	bdnz    L_80264C9C
	b       L_80264D50
L_80264CE4:
	addi    r5, r5, 0x1
	lfs     f6, 0x4(r10)
	fmuls   f10, f1, f5
	cmpw    r5, r8
	fmr     f1, f2
	lfs     f7, 0x8(r10)
	fmadds  f10, f2, f6, f10
	fmr     f2, f3
	lfs     f8, 0xc(r10)
	fmadds  f10, f3, f7, f10
	addi    r30, r30, 0x4
	fmr     f3, f4
	bne+    L_80264D1C
	mr      r5, r7
L_80264D1C:
	fmadds  f10, f4, f8, f10
	slwi    r9, r5, 2
	bdz     L_80264D48
	lwzx    r10, r9, r31
	fctiwz  f10, f10
	xoris   r10, r10, 0x8000
	stw     r10, 0xc(r1)
	stfiwx  f10, r26, r30
	lfd     f4, 0x8(r1)
	fsubs   f4, f4, f9
	b       L_80264C9C
L_80264D48:
	fctiwz  f10, f10
	stfiwx  f10, r26, r30
L_80264D50:
	lwz     r9, 0x8(r3)
	fctiwz  f1, f1
	fctiwz  f2, f2
	fctiwz  f3, f3
	stfiwx  f1, r0, r9
	addi    r10, r9, 0x4
	stfiwx  f2, r0, r10
	addi    r10, r9, 0x8
	stfiwx  f3, r0, r10
	stw     r4, 0xc(r3)
	stw     r5, 0x10(r3)
	lmw     r26, 0x28(r1)
	addi    r1, r1, 0x40
	blr
#endif
}


/* ---- fn_80264D88 (fn_80264D88.c) ---- */

extern const f32 lbl_802A4590[];
extern const double lbl_8036C3F0;

asm void fn_80264D88(u32* src)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu    r1, -0x40(r1)
	stmw    r26, 0x28(r1)
	lwz     r4, 0xc(r3)
	lwz     r5, 0x10(r3)
	lwz     r6, 0x14(r3)
	lwz     r8, 0x1c(r3)
	lwz     r7, 0x20(r3)
	lwz     r31, 0x4(r3)
	lwz     r30, 0x0(r3)
	lwz     r9, 0x8(r3)
	lis     r10, 0x4330
	stw     r10, 0x8(r1)
	stw     r10, 0x10(r1)
	stw     r10, 0x18(r1)
	stw     r10, 0x20(r1)
	lis     r10, lbl_8036C3F0@ha
	lfd     f9, lbl_8036C3F0@l(r10)
	slwi    r10, r5, 2
	lwz     r11, 0x0(r9)
	lwz     r29, 0x4(r9)
	lwz     r28, 0x8(r9)
	lwzx    r27, r31, r10
	xoris   r11, r11, 0x8000
	xoris   r29, r29, 0x8000
	stw     r11, 0xc(r1)
	xoris   r28, r28, 0x8000
	stw     r29, 0x14(r1)
	xoris   r27, r27, 0x8000
	stw     r28, 0x1c(r1)
	lfd     f1, 0x8(r1)
	stw     r27, 0x24(r1)
	lfd     f2, 0x10(r1)
	fsubs   f1, f1, f9
	lfd     f3, 0x18(r1)
	fsubs   f2, f2, f9
	lfd     f4, 0x20(r1)
	fsubs   f3, f3, f9
	fsubs   f4, f4, f9
	li      r26, -0x4
	lis     r12, lbl_802A4590@ha
	addi    r12, r12, lbl_802A4590@l
	li      r9, 0xa0
	mtctr   r9
L_80264E34:
	rlwinm  r10, r4, 7, 21, 27
	addc    r4, r4, r6
	add     r10, r10, r12
	mcrxr   cr0
	addi    r5, r5, 0x1
	lfs     f5, 0x0(r10)
	beq     L_80264EB0
	lfs     f6, 0x4(r10)
	fmuls   f10, f1, f5
	cmpw    r5, r8
	fmr     f1, f2
	lfs     f7, 0x8(r10)
	fmadds  f10, f2, f6, f10
	fmr     f2, f3
	lfs     f8, 0xc(r10)
	fmadds  f10, f3, f7, f10
	addi    r30, r30, 0x4
	fmr     f3, f4
	bne+    L_80264E84
	mr      r5, r7
L_80264E84:
	fmadds  f10, f4, f8, f10
	slwi    r9, r5, 2
	bdz     L_80264F34
	lwzx    r10, r9, r31
	fctiwz  f10, f10
	xoris   r10, r10, 0x8000
	stw     r10, 0xc(r1)
	stfiwx  f10, r26, r30
	lfd     f4, 0x8(r1)
	fsubs   f4, f4, f9
	b       L_80264E34
L_80264EB0:
	cmpw    r5, r8
	lfs     f6, 0x4(r10)
	bne+    L_80264EC0
	mr      r5, r7
L_80264EC0:
	slwi    r11, r5, 2
	addi    r5, r5, 0x1
	lwzx    r29, r11, r31
	fmuls   f10, f1, f5
	cmpw    r5, r8
	xoris   r29, r29, 0x8000
	fmr     f1, f3
	lfs     f7, 0x8(r10)
	stw     r29, 0xc(r1)
	fmadds  f10, f2, f6, f10
	lfs     f8, 0xc(r10)
	fmadds  f10, f3, f7, f10
	lfd     f3, 0x8(r1)
	fmr     f2, f4
	addi    r30, r30, 0x4
	fsubs   f3, f3, f9
	bne+    L_80264F08
	mr      r5, r7
L_80264F08:
	fmadds  f10, f4, f8, f10
	slwi    r9, r5, 2
	bdz     L_80264F34
	lwzx    r10, r9, r31
	fctiwz  f10, f10
	xoris   r10, r10, 0x8000
	stw     r10, 0xc(r1)
	stfiwx  f10, r26, r30
	lfd     f4, 0x8(r1)
	fsubs   f4, f4, f9
	b       L_80264E34
L_80264F34:
	fctiwz  f10, f10
	stfiwx  f10, r26, r30
	lwz     r9, 0x8(r3)
	fctiwz  f1, f1
	fctiwz  f2, f2
	fctiwz  f3, f3
	stfiwx  f1, r0, r9
	addi    r10, r9, 0x4
	stfiwx  f2, r0, r10
	addi    r10, r9, 0x8
	stfiwx  f3, r0, r10
	stw     r4, 0xc(r3)
	stw     r5, 0x10(r3)
	lmw     r26, 0x28(r1)
	addi    r1, r1, 0x40
	blr
#endif
}


/* ---- fn_80264F74 (fn_80264F74.c) ---- */

typedef struct S S;
struct S {
    u32 X[3];
    u32 Y[3];
    u32 Z[3];
    u8 idx;
    u8 pad[3];
    u32 work0[4];
    u32 work1[4];
    u32 work2[4];
    s32 f58;
    u32 f5C;
    s32 f60;
    s32 f64;
    s32 f68;
    u32 f6C;
    u32 f70;
    volatile u32 f74;
    s32 f78;
    u32 f7C;
    s32 f80;
    s32 f84;
};

extern void fn_80264BF0(u32* sub);
extern void fn_80264D88(u32* sub);

void fn_80264F74(u8 ch, u32* srcs, S* st)
{
    switch (ch) {
    case 0: {
        u8 i;
        s32 n;
        u32 m;
        u32* d0;
        u32* d1;
        u32* d2;
        u32* s0;
        u32* s1;
        u32* s2;

        i = (st->idx + 1) % 3;
        d0 = (u32*)st->X[i];
        d1 = (u32*)st->Y[i];
        d2 = (u32*)st->Z[i];
        s0 = (u32*)srcs[0];
        s1 = (u32*)srcs[1];
        s2 = (u32*)srcs[2];
        for (n = 0; n < 20; n++) {
            d0[0] = s0[0];
            d1[0] = s1[0];
            d2[0] = s2[0];
            d0[1] = s0[1];
            d1[1] = s1[1];
            d2[1] = s2[1];
            d0[2] = s0[2];
            d1[2] = s1[2];
            d2[2] = s2[2];
            d0[3] = s0[3];
            d1[3] = s1[3];
            d2[3] = s2[3];
            d0[4] = s0[4];
            d1[4] = s1[4];
            d2[4] = s2[4];
            d0[5] = s0[5];
            d1[5] = s1[5];
            d2[5] = s2[5];
            d0[6] = s0[6];
            d1[6] = s1[6];
            d2[6] = s2[6];
            d0[7] = s0[7];
            d1[7] = s1[7];
            d2[7] = s2[7];
            d0 += 8;
            d1 += 8;
            d2 += 8;
            s0 += 8;
            s1 += 8;
            s2 += 8;
        }
        st->f84 = (st->f60 >> 16) + 1;
        st->f80 = st->f60 << 16;
        if (--st->f64 == 0) {
            st->f64 = st->f68;
            st->f60 = -st->f60;
        }
        for (m = 0; m < 3; m++) {
            st->f7C = st->f5C;
            st->f78 = st->f58;
            switch (m) {
            case 0:
                st->f70 = st->X[0];
                st->f6C = srcs[0];
                st->f74 = (u32)st->work0;
                break;
            case 1:
                st->f70 = st->Y[0];
                st->f6C = srcs[1];
                st->f74 = (u32)st->work1;
                break;
            case 2:
                st->f70 = st->Z[0];
                st->f6C = srcs[2];
                st->f74 = (u32)st->work2;
                break;
            }
            switch (st->f84) {
            case 0:
                fn_80264BF0(&st->f6C);
                break;
            case 1:
                fn_80264D88(&st->f6C);
                break;
            }
        }
        st->f5C = st->f7C % 480;
        st->f58 = st->f78;
        st->idx = i;
        break;
    }
    case 1:
        break;
    }
}


/* ---- fn_80265230 (fn_80265230.c) ---- */

typedef struct S_b S_b;
struct S_b {
    u32 f0[9];
    u8 idx;
    u8 pad[3];
    u32 work[3][4];
    s32 f58;
    u32 f5C;
    s32 f60;
    s32 f64;
    u32 f68;
    u32 f6C;
    u32 f70;
    volatile u32 f74;
    s32 f78;
    u32 f7C;
    s32 f80;
    s32 f84;
    u32 f88;
    u32 f8C;
    u32 f90;
    u32 f94;
    u32 f98;
};

extern u32 fn_802637A4(u32 size);

s32 fn_80265230(S_b* st)
{
    u32* p0;
    u32* p1;
    u32* p2;
    u32 i;

    st->f0[0] = fn_802637A4(0x1680);
    if (st->f0[0] != 0) {
    st->f0[3] = st->f0[0] + 0x780;
    st->f0[6] = st->f0[3] + 0x780;
    st->f0[1] = st->f0[0] + 0x280;
    st->f0[4] = st->f0[3] + 0x280;
    st->f0[7] = st->f0[6] + 0x280;
    st->f0[2] = st->f0[0] + 0x500;
    st->f0[5] = st->f0[3] + 0x500;
    st->f0[8] = st->f0[6] + 0x500;

    p0 = (u32*)st->f0[0];
    p1 = (u32*)st->f0[3];
    p2 = (u32*)st->f0[6];
    for (i = 0; i < 40; i++) {
        p0[0] = 0;
        p1[0] = 0;
        p2[0] = 0;
        p0[1] = 0;
        p1[1] = 0;
        p2[1] = 0;
        p0[2] = 0;
        p1[2] = 0;
        p2[2] = 0;
        p0[3] = 0;
        p1[3] = 0;
        p2[3] = 0;
        p0[4] = 0;
        p1[4] = 0;
        p2[4] = 0;
        p0[5] = 0;
        p1[5] = 0;
        p2[5] = 0;
        p0[6] = 0;
        p1[6] = 0;
        p2[6] = 0;
        p0[7] = 0;
        p1[7] = 0;
        p2[7] = 0;
        p0 += 8;
        p1 += 8;
        p2 += 8;
    }

    st->idx = 1;
    st->work[0][0] = st->work[0][1] = st->work[0][2] = st->work[0][3] = 0;
    st->work[1][0] = st->work[1][1] = st->work[1][2] = st->work[1][3] = 0;
    st->work[2][0] = st->work[2][1] = st->work[2][2] = st->work[2][3] = 0;
    st->f88 = 480;
    st->f8C = 0;
    st->f5C = 320 - ((st->f90 - 5) << 5);
    st->f58 = 0;
    st->f5C = (st->f5C + (st->idx - 1) * 160) % 480;
    st->f68 = (st->f98 / 5 + 1) & ~1;
    st->f64 = st->f68 >> 1;
    st->f60 = (st->f94 << 16) / (st->f68 * 5);
    return 1;
    }
    return 0;
}

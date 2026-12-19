/* game/render_80007870.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80008C24; 249 instructions; 2 local label(s).
   claim: .text       start:0x80008C24 end:0x80009008
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXInitTexObj(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void fn_80005C40(...);
extern void fn_80011010(...);
extern void fn_801047DC(...);
extern void fn_801049E0(...);
extern void fn_802025C0(...);
extern float lbl_80368B94;
extern float lbl_80368BB8;
extern double lbl_80368B88;
extern double lbl_80368BC0;

asm void fn_80008C24(...) {
    nofralloc
    stwu r1, -0x1d0(r1)
    mflr r0
    stw r0, 0x1d4(r1)
    stfd f31, 0x1c0(r1)
    psq_st f31, 0x1c8(r1), 0, 0
    stfd f30, 0x1b0(r1)
    psq_st f30, 0x1b8(r1), 0, 0
    stfd f29, 0x1a0(r1)
    psq_st f29, 0x1a8(r1), 0, 0
    stfd f28, 0x190(r1)
    psq_st f28, 0x198(r1), 0, 0
    stfd f27, 0x180(r1)
    psq_st f27, 0x188(r1), 0, 0
    stfd f26, 0x170(r1)
    psq_st f26, 0x178(r1), 0, 0
    stfd f25, 0x160(r1)
    psq_st f25, 0x168(r1), 0, 0
    stfd f24, 0x150(r1)
    psq_st f24, 0x158(r1), 0, 0
    stfd f23, 0x140(r1)
    psq_st f23, 0x148(r1), 0, 0
    stfd f22, 0x130(r1)
    psq_st f22, 0x138(r1), 0, 0
    stfd f21, 0x120(r1)
    psq_st f21, 0x128(r1), 0, 0
    stfd f20, 0x110(r1)
    psq_st f20, 0x118(r1), 0, 0
    stfd f19, 0x100(r1)
    psq_st f19, 0x108(r1), 0, 0
    stfd f18, 0xf0(r1)
    psq_st f18, 0xf8(r1), 0, 0
    stfd f17, 0xe0(r1)
    psq_st f17, 0xe8(r1), 0, 0
    stmw r25, 0xc4(r1)
    fmr f19, f1
    mr r25, r3
    fmr f20, f2
    mr r26, r4
    fmr f21, f3
    mr r27, r5
    fmr f22, f4
    li r3, -0x1
    bl fn_80011010
    mr r28, r3
    bl fn_80005C40
    lhz r5, 0x1e(r3)
    mr r29, r3
    lis r4, 0x4330
    lhz r0, 0x20(r29)
    stw r5, 0x74(r1)
    addi r3, r1, 0x3c
    lfd f2, lbl_80368BC0(r0)
    stw r4, 0x70(r1)
    lfs f3, lbl_80368B94(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f1, f0, f2
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x3c
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    lfd f30, lbl_80368BC0(r0)
    lis r30, 0x4330
    lfd f31, lbl_80368B88(r0)
    lis r31, 0xcc01
    lfs f18, lbl_80368BB8(r0)
    b L08F68
    L08D48:
    mr r3, r27
    bl fn_801047DC
    lhz r0, 0x8(r29)
    addi r4, r1, 0x18
    lbz r8, 0xa(r3)
    addi r5, r1, 0x14
    lbz r7, 0xb(r3)
    addi r6, r1, 0x10
    extsb r8, r8
    stw r0, 0x94(r1)
    extsb r0, r7
    lbz r10, 0x8(r3)
    stw r30, 0x90(r1)
    xoris r7, r8, 0x8000
    lbz r9, 0x9(r3)
    xoris r0, r0, 0x8000
    lfd f0, 0x90(r1)
    mr r3, r27
    stw r7, 0x84(r1)
    addi r7, r1, 0xc
    fsubs f0, f0, f30
    addi r8, r1, 0x8
    stw r30, 0x80(r1)
    lfd f1, 0x80(r1)
    fmadds f0, f0, f22, f20
    stw r0, 0x8c(r1)
    fsubs f2, f1, f31
    stw r30, 0x88(r1)
    lfd f1, 0x88(r1)
    fmadds f24, f2, f22, f19
    stw r10, 0x7c(r1)
    fsubs f1, f1, f31
    stw r30, 0x78(r1)
    lfd f2, 0x78(r1)
    fnmsubs f23, f1, f22, f0
    stw r9, 0x74(r1)
    fsubs f26, f2, f30
    stw r30, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f25, f0, f30
    bl fn_801049E0
    lwz r0, 0x14(r1)
    mr r27, r3
    lwz r4, 0x10(r1)
    li r8, 0x0
    xoris r5, r0, 0x8000
    lwz r3, 0xc(r1)
    stw r5, 0x9c(r1)
    xoris r6, r4, 0x8000
    xoris r11, r3, 0x8000
    lwz r0, 0x8(r1)
    stw r30, 0x98(r1)
    addi r3, r1, 0x1c
    xoris r0, r0, 0x8000
    lwz r4, 0x18(r1)
    lfd f0, 0x98(r1)
    li r9, 0x0
    stw r6, 0xa4(r1)
    li r10, 0x0
    fsubs f29, f0, f31
    lhz r5, 0x1e(r29)
    stw r30, 0xa0(r1)
    lhz r6, 0x20(r29)
    lfd f0, 0xa0(r1)
    stw r11, 0xac(r1)
    fsubs f28, f0, f31
    lhz r7, 0x18(r29)
    stw r30, 0xa8(r1)
    lfd f0, 0xa8(r1)
    stw r0, 0xb4(r1)
    fsubs f17, f0, f31
    stw r30, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fsubs f27, f0, f31
    bl GXInitTexObj
    addi r3, r1, 0x1c
    li r4, 0x0
    bl GXLoadTexObj
    fsubs f0, f27, f17
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    fmuls f0, f18, f0
    fmadds f24, f22, f0, f24
    bl GXBegin
    stfs f24, -0x8000(r31)
    fmuls f1, f26, f22
    fmuls f0, f25, f22
    lbz r6, 0x0(r25)
    stfs f23, -0x8000(r31)
    fadds f2, f29, f26
    lbz r7, 0x1(r25)
    stfs f21, -0x8000(r31)
    lbz r8, 0x2(r25)
    fadds f1, f24, f1
    stb r6, -0x8000(r31)
    fadds f0, f23, f0
    lbz r9, 0x3(r25)
    fadds f3, f28, f25
    stb r7, -0x8000(r31)
    lbz r0, 0x0(r26)
    fmadds f19, f27, f22, f19
    stb r8, -0x8000(r31)
    lbz r3, 0x1(r26)
    stb r9, -0x8000(r31)
    lbz r4, 0x2(r26)
    stfs f29, -0x8000(r31)
    lbz r5, 0x3(r26)
    stfs f28, -0x8000(r31)
    stfs f1, -0x8000(r31)
    stfs f23, -0x8000(r31)
    stfs f21, -0x8000(r31)
    stb r6, -0x8000(r31)
    stb r7, -0x8000(r31)
    stb r8, -0x8000(r31)
    stb r9, -0x8000(r31)
    stfs f2, -0x8000(r31)
    stfs f28, -0x8000(r31)
    stfs f1, -0x8000(r31)
    stfs f0, -0x8000(r31)
    stfs f21, -0x8000(r31)
    stb r0, -0x8000(r31)
    stb r3, -0x8000(r31)
    stb r4, -0x8000(r31)
    stb r5, -0x8000(r31)
    stfs f2, -0x8000(r31)
    stfs f3, -0x8000(r31)
    stfs f24, -0x8000(r31)
    stfs f0, -0x8000(r31)
    stfs f21, -0x8000(r31)
    stb r0, -0x8000(r31)
    stb r3, -0x8000(r31)
    stb r4, -0x8000(r31)
    stb r5, -0x8000(r31)
    stfs f29, -0x8000(r31)
    stfs f3, -0x8000(r31)
    L08F68:
    lbz r0, 0x0(r27)
    extsb. r0, r0
    bne L08D48
    mr r3, r28
    bl fn_80011010
    psq_l f31, 0x1c8(r1), 0, 0
    lfd f31, 0x1c0(r1)
    psq_l f30, 0x1b8(r1), 0, 0
    lfd f30, 0x1b0(r1)
    psq_l f29, 0x1a8(r1), 0, 0
    lfd f29, 0x1a0(r1)
    psq_l f28, 0x198(r1), 0, 0
    lfd f28, 0x190(r1)
    psq_l f27, 0x188(r1), 0, 0
    lfd f27, 0x180(r1)
    psq_l f26, 0x178(r1), 0, 0
    lfd f26, 0x170(r1)
    psq_l f25, 0x168(r1), 0, 0
    lfd f25, 0x160(r1)
    psq_l f24, 0x158(r1), 0, 0
    lfd f24, 0x150(r1)
    psq_l f23, 0x148(r1), 0, 0
    lfd f23, 0x140(r1)
    psq_l f22, 0x138(r1), 0, 0
    lfd f22, 0x130(r1)
    psq_l f21, 0x128(r1), 0, 0
    lfd f21, 0x120(r1)
    psq_l f20, 0x118(r1), 0, 0
    lfd f20, 0x110(r1)
    psq_l f19, 0x108(r1), 0, 0
    lfd f19, 0x100(r1)
    psq_l f18, 0xf8(r1), 0, 0
    lfd f18, 0xf0(r1)
    psq_l f17, 0xe8(r1), 0, 0
    lfd f17, 0xe0(r1)
    lmw r25, 0xc4(r1)
    lwz r0, 0x1d4(r1)
    mtlr r0
    addi r1, r1, 0x1d0
    blr
}

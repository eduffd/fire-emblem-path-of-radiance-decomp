/* game/monster_8014A25C_fn_8014B388.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8014B388, fn_8014BB58; 546 instructions; 4 local label(s).
   claim: .text       start:0x8014B388 end:0x8014BC10
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetBlendMode(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_802025C0(...);
extern unsigned char lbl_80292F60[];
extern float lbl_8036A7D0;
extern float lbl_8036A7D4;
extern float lbl_8036A7D8;
extern float lbl_8036A7DC;
extern float lbl_8036A7E0;
extern double lbl_8036A7E8;

asm void fn_8014B388(...) {
    nofralloc
    stwu r1, -0x230(r1)
    mflr r0
    stw r0, 0x234(r1)
    stfd f31, 0x220(r1)
    psq_st f31, 0x228(r1), 0, 0
    stfd f30, 0x210(r1)
    psq_st f30, 0x218(r1), 0, 0
    stfd f29, 0x200(r1)
    psq_st f29, 0x208(r1), 0, 0
    stfd f28, 0x1f0(r1)
    psq_st f28, 0x1f8(r1), 0, 0
    stfd f27, 0x1e0(r1)
    psq_st f27, 0x1e8(r1), 0, 0
    stfd f26, 0x1d0(r1)
    psq_st f26, 0x1d8(r1), 0, 0
    stfd f25, 0x1c0(r1)
    psq_st f25, 0x1c8(r1), 0, 0
    stfd f24, 0x1b0(r1)
    psq_st f24, 0x1b8(r1), 0, 0
    stw r31, 0x1ac(r1)
    stw r30, 0x1a8(r1)
    stw r29, 0x1a4(r1)
    stw r28, 0x1a0(r1)
    lis r5, lbl_80292F60@ha
    fmr f24, f1
    fmr f25, f2
    addi r0, r5, lbl_80292F60@l
    mr r30, r3
    mr r31, r4
    fmr f26, f3
    mr r4, r0
    addi r3, r1, 0x8
    li r5, 0x80
    li r6, 0x20
    li r7, 0x0
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_8036A7D0(r0)
    addi r3, r1, 0x8
    li r4, 0x0
    li r5, 0x0
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadTexObj
    lfs f1, lbl_8036A7D4(r0)
    addi r3, r1, 0x28
    lfs f2, lbl_8036A7D8(r0)
    lfs f3, lbl_8036A7DC(r0)
    bl fn_802025C0
    addi r3, r1, 0x28
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    lfs f1, lbl_8036A7DC(r0)
    lfs f31, lbl_8036A7E0(r0)
    fsubs f0, f25, f1
    fadds f27, f1, f25
    fadds f30, f31, f25
    fadds f29, f31, f0
    fadds f28, f31, f27
    b L4BAEC
    L4B4E0:
    extsb r3, r3
    cmpwi r3, 0x20
    ble L4BAE4
    cmpwi r3, 0x80
    bge L4BAE4
    subi r3, r3, 0x20
    srawi r0, r3, 4
    addze r28, r0
    clrlwi r29, r3, 28
    slwi r28, r28, 3
    cmpwi r28, 0x20
    blt L4B514
    subi r28, r28, 0x10
    L4B514:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x14
    bl GXBegin
    lfs f2, lbl_8036A7DC(r0)
    lis r8, 0x4330
    slwi r3, r29, 3
    xoris r7, r28, 0x8000
    fsubs f6, f24, f2
    lis r12, 0xcc01
    xoris r9, r3, 0x8000
    lfs f0, lbl_8036A7E0(r0)
    addi r0, r3, 0x8
    li r10, 0x0
    stfs f6, -0x8000(r12)
    xoris r6, r0, 0x8000
    lfd f1, lbl_8036A7E8(r0)
    fadds f5, f0, f6
    stfs f25, -0x8000(r12)
    lbz r11, 0x3(r30)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r9, 0x5c(r1)
    stw r8, 0x58(r1)
    lfd f3, 0x58(r1)
    stw r7, 0x64(r1)
    fsubs f4, f3, f1
    stw r8, 0x60(r1)
    lfd f3, 0x60(r1)
    stb r11, -0x8000(r12)
    fsubs f3, f3, f1
    stfs f4, -0x8000(r12)
    stfs f3, -0x8000(r12)
    stfs f5, -0x8000(r12)
    stfs f25, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r6, 0x6c(r1)
    stw r8, 0x68(r1)
    lfd f3, 0x68(r1)
    stw r7, 0x74(r1)
    fsubs f4, f3, f1
    stw r8, 0x70(r1)
    lfd f3, 0x70(r1)
    stb r11, -0x8000(r12)
    fsubs f3, f3, f1
    stfs f4, -0x8000(r12)
    stfs f3, -0x8000(r12)
    stfs f5, -0x8000(r12)
    stfs f30, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r11, -0x8000(r12)
    addi r0, r28, 0x8
    stw r6, 0x7c(r1)
    xoris r5, r0, 0x8000
    fadds f3, f2, f24
    stw r8, 0x78(r1)
    lfd f4, 0x78(r1)
    fadds f7, f0, f3
    stw r5, 0x84(r1)
    fsubs f5, f4, f1
    stw r8, 0x80(r1)
    lfd f4, 0x80(r1)
    stfs f5, -0x8000(r12)
    fsubs f4, f4, f1
    stw r9, 0x8c(r1)
    stfs f4, -0x8000(r12)
    stfs f6, -0x8000(r12)
    stfs f30, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0x88(r1)
    stb r10, -0x8000(r12)
    lfd f4, 0x88(r1)
    stb r10, -0x8000(r12)
    fsubs f5, f4, f1
    stb r11, -0x8000(r12)
    stw r5, 0x94(r1)
    stw r8, 0x90(r1)
    lfd f4, 0x90(r1)
    stfs f5, -0x8000(r12)
    fsubs f4, f4, f1
    stw r9, 0x9c(r1)
    stfs f4, -0x8000(r12)
    stfs f3, -0x8000(r12)
    stfs f25, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0x98(r1)
    stb r10, -0x8000(r12)
    lfd f4, 0x98(r1)
    stb r10, -0x8000(r12)
    fsubs f5, f4, f1
    stb r11, -0x8000(r12)
    stw r7, 0xa4(r1)
    stw r8, 0xa0(r1)
    lfd f4, 0xa0(r1)
    stfs f5, -0x8000(r12)
    fsubs f4, f4, f1
    stw r6, 0xac(r1)
    stfs f4, -0x8000(r12)
    stfs f7, -0x8000(r12)
    stfs f25, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0xa8(r1)
    stb r10, -0x8000(r12)
    lfd f4, 0xa8(r1)
    stb r10, -0x8000(r12)
    fsubs f5, f4, f1
    stb r11, -0x8000(r12)
    stw r7, 0xb4(r1)
    stw r8, 0xb0(r1)
    lfd f4, 0xb0(r1)
    stfs f5, -0x8000(r12)
    fsubs f4, f4, f1
    stw r6, 0xbc(r1)
    stfs f4, -0x8000(r12)
    stfs f7, -0x8000(r12)
    stfs f30, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0xb8(r1)
    stb r10, -0x8000(r12)
    lfd f4, 0xb8(r1)
    stb r10, -0x8000(r12)
    fsubs f5, f4, f1
    stb r11, -0x8000(r12)
    stw r5, 0xc4(r1)
    stw r8, 0xc0(r1)
    lfd f4, 0xc0(r1)
    stfs f5, -0x8000(r12)
    fsubs f4, f4, f1
    stw r9, 0xcc(r1)
    stfs f4, -0x8000(r12)
    stfs f3, -0x8000(r12)
    stfs f30, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0xc8(r1)
    stb r10, -0x8000(r12)
    lfd f3, 0xc8(r1)
    stb r10, -0x8000(r12)
    fsubs f3, f3, f1
    stb r11, -0x8000(r12)
    stfs f3, -0x8000(r12)
    stw r5, 0xd4(r1)
    fsubs f4, f25, f2
    fadds f0, f0, f24
    stw r8, 0xd0(r1)
    lfd f2, 0xd0(r1)
    stw r9, 0xdc(r1)
    fsubs f2, f2, f1
    stw r8, 0xd8(r1)
    stfs f2, -0x8000(r12)
    lfd f2, 0xd8(r1)
    stfs f24, -0x8000(r12)
    fsubs f3, f2, f1
    stfs f4, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r11, -0x8000(r12)
    stw r7, 0xe4(r1)
    stw r8, 0xe0(r1)
    lfd f2, 0xe0(r1)
    stfs f3, -0x8000(r12)
    fsubs f2, f2, f1
    stw r6, 0xec(r1)
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    stfs f4, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0xe8(r1)
    stb r10, -0x8000(r12)
    lfd f2, 0xe8(r1)
    stb r10, -0x8000(r12)
    fsubs f3, f2, f1
    stb r11, -0x8000(r12)
    stw r7, 0xf4(r1)
    stw r8, 0xf0(r1)
    lfd f2, 0xf0(r1)
    stfs f3, -0x8000(r12)
    fsubs f2, f2, f1
    stw r6, 0xfc(r1)
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    stfs f29, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0xf8(r1)
    stb r10, -0x8000(r12)
    lfd f2, 0xf8(r1)
    stb r10, -0x8000(r12)
    fsubs f3, f2, f1
    stb r11, -0x8000(r12)
    stw r5, 0x104(r1)
    stw r8, 0x100(r1)
    lfd f2, 0x100(r1)
    stfs f3, -0x8000(r12)
    fsubs f2, f2, f1
    stw r9, 0x10c(r1)
    stfs f2, -0x8000(r12)
    stfs f24, -0x8000(r12)
    stfs f29, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0x108(r1)
    stb r10, -0x8000(r12)
    lfd f2, 0x108(r1)
    stb r10, -0x8000(r12)
    fsubs f3, f2, f1
    stb r11, -0x8000(r12)
    stw r5, 0x114(r1)
    stw r8, 0x110(r1)
    lfd f2, 0x110(r1)
    stfs f3, -0x8000(r12)
    fsubs f2, f2, f1
    stw r9, 0x11c(r1)
    stfs f2, -0x8000(r12)
    stfs f24, -0x8000(r12)
    stfs f27, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r8, 0x118(r1)
    stb r10, -0x8000(r12)
    lfd f2, 0x118(r1)
    stb r10, -0x8000(r12)
    fsubs f3, f2, f1
    stb r11, -0x8000(r12)
    stw r7, 0x124(r1)
    stw r8, 0x120(r1)
    lfd f2, 0x120(r1)
    stfs f3, -0x8000(r12)
    fsubs f2, f2, f1
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    lbz r0, 0x0(r30)
    stfs f27, -0x8000(r12)
    lbz r3, 0x1(r30)
    stfs f26, -0x8000(r12)
    lbz r4, 0x2(r30)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r6, 0x12c(r1)
    stw r8, 0x128(r1)
    lfd f2, 0x128(r1)
    stw r7, 0x134(r1)
    fsubs f3, f2, f1
    stw r8, 0x130(r1)
    lfd f2, 0x130(r1)
    stb r11, -0x8000(r12)
    fsubs f2, f2, f1
    stfs f3, -0x8000(r12)
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    stfs f28, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r6, 0x13c(r1)
    stw r8, 0x138(r1)
    lfd f2, 0x138(r1)
    stw r5, 0x144(r1)
    fsubs f3, f2, f1
    stw r8, 0x140(r1)
    lfd f2, 0x140(r1)
    stb r11, -0x8000(r12)
    fsubs f2, f2, f1
    stfs f3, -0x8000(r12)
    stfs f2, -0x8000(r12)
    stfs f24, -0x8000(r12)
    stfs f28, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stb r10, -0x8000(r12)
    stw r9, 0x14c(r1)
    stw r8, 0x148(r1)
    lfd f2, 0x148(r1)
    stw r5, 0x154(r1)
    fsubs f3, f2, f1
    stw r8, 0x150(r1)
    lfd f2, 0x150(r1)
    stb r11, -0x8000(r12)
    fsubs f2, f2, f1
    stfs f3, -0x8000(r12)
    stfs f2, -0x8000(r12)
    stfs f24, -0x8000(r12)
    stfs f25, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r0, -0x8000(r12)
    stb r3, -0x8000(r12)
    stb r4, -0x8000(r12)
    stw r9, 0x15c(r1)
    stw r8, 0x158(r1)
    lfd f2, 0x158(r1)
    stw r7, 0x164(r1)
    fsubs f3, f2, f1
    stw r8, 0x160(r1)
    lfd f2, 0x160(r1)
    stb r11, -0x8000(r12)
    fsubs f2, f2, f1
    stfs f3, -0x8000(r12)
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    stfs f25, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r0, -0x8000(r12)
    stb r3, -0x8000(r12)
    stb r4, -0x8000(r12)
    stw r6, 0x16c(r1)
    stw r8, 0x168(r1)
    lfd f2, 0x168(r1)
    stw r7, 0x174(r1)
    fsubs f3, f2, f1
    stw r8, 0x170(r1)
    lfd f2, 0x170(r1)
    stb r11, -0x8000(r12)
    fsubs f2, f2, f1
    stfs f3, -0x8000(r12)
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    stfs f30, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r0, -0x8000(r12)
    stb r3, -0x8000(r12)
    stb r4, -0x8000(r12)
    stw r6, 0x17c(r1)
    stw r8, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r5, 0x184(r1)
    fsubs f2, f0, f1
    stw r8, 0x180(r1)
    lfd f0, 0x180(r1)
    stb r11, -0x8000(r12)
    fsubs f0, f0, f1
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    stfs f24, -0x8000(r12)
    stfs f30, -0x8000(r12)
    stfs f26, -0x8000(r12)
    stb r0, -0x8000(r12)
    stb r3, -0x8000(r12)
    stb r4, -0x8000(r12)
    stw r9, 0x18c(r1)
    stw r8, 0x188(r1)
    lfd f0, 0x188(r1)
    stw r5, 0x194(r1)
    fsubs f2, f0, f1
    stw r8, 0x190(r1)
    lfd f0, 0x190(r1)
    stb r11, -0x8000(r12)
    fsubs f0, f0, f1
    stfs f2, -0x8000(r12)
    stfs f0, -0x8000(r12)
    L4BAE4:
    fadds f24, f24, f31
    addi r31, r31, 0x1
    L4BAEC:
    lbz r3, 0x0(r31)
    extsb. r0, r3
    bne L4B4E0
    psq_l f31, 0x228(r1), 0, 0
    lfd f31, 0x220(r1)
    psq_l f30, 0x218(r1), 0, 0
    lfd f30, 0x210(r1)
    psq_l f29, 0x208(r1), 0, 0
    lfd f29, 0x200(r1)
    psq_l f28, 0x1f8(r1), 0, 0
    lfd f28, 0x1f0(r1)
    psq_l f27, 0x1e8(r1), 0, 0
    lfd f27, 0x1e0(r1)
    psq_l f26, 0x1d8(r1), 0, 0
    lfd f26, 0x1d0(r1)
    psq_l f25, 0x1c8(r1), 0, 0
    lfd f25, 0x1c0(r1)
    psq_l f24, 0x1b8(r1), 0, 0
    lfd f24, 0x1b0(r1)
    lwz r31, 0x1ac(r1)
    lwz r30, 0x1a8(r1)
    lwz r29, 0x1a4(r1)
    lwz r0, 0x234(r1)
    lwz r28, 0x1a0(r1)
    mtlr r0
    addi r1, r1, 0x230
    blr
}

asm void fn_8014BB58(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r6
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    stw r28, 0x20(r1)
    mr r28, r3
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x23
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0xa
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r28, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_8036A7E8(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    lwz r0, 0x0(r30)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r31
    bl fn_80007124
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

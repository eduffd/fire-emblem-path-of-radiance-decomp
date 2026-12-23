
extern void fn_80006298(...);
extern void fn_8006EBC4(...);
extern void GXInitTexObjFromEntry(...);
extern void fn_80201FF0(...);
extern void MatrixMultiply(...);
extern void BuildAxisRotationMatrix(...);
extern void BuildTranslationMatrix(...);
extern void BuildScaleMatrix(...);

extern int lbl_80367140;
extern float lbl_80368B94;
extern float lbl_80368B98;
extern float lbl_80368B9C;

asm void fn_80009C20(...) {
    nofralloc
    stwu r1, -0x190(r1)
    mflr r0
    stw r0, 0x194(r1)
    stfd f31, 0x180(r1)
    psq_st f31, 0x188(r1), 0, 0
    stfd f30, 0x170(r1)
    psq_st f30, 0x178(r1), 0, 0
    stfd f29, 0x160(r1)
    psq_st f29, 0x168(r1), 0, 0
    stfd f28, 0x150(r1)
    psq_st f28, 0x158(r1), 0, 0
    stfd f27, 0x140(r1)
    psq_st f27, 0x148(r1), 0, 0
    stfd f26, 0x130(r1)
    psq_st f26, 0x138(r1), 0, 0
    fmr f26, f3
    addi r3, r1, 0xc8
    fmr f27, f4
    fmr f28, f5
    fmr f29, f6
    fmr f30, f7
    fmr f31, f8
    bl BuildTranslationMatrix
    fmr f1, f29
    lfs f3, lbl_80368B94(r0)
    fmr f2, f30
    addi r3, r1, 0xf8
    bl BuildScaleMatrix
    lfs f0, lbl_80368B9C(r0)
    addi r3, r1, 0x98
    li r4, 0x5a
    fmuls f1, f0, f31
    bl BuildAxisRotationMatrix
    fneg f1, f27
    lfs f3, lbl_80368B98(r0)
    fneg f2, f28
    addi r3, r1, 0x38
    bl BuildTranslationMatrix
    fmr f1, f27
    lfs f3, lbl_80368B98(r0)
    fmr f2, f28
    addi r3, r1, 0x68
    bl BuildTranslationMatrix
    addi r3, r1, 0xf8
    addi r4, r1, 0x38
    addi r5, r1, 0x8
    bl MatrixMultiply
    addi r4, r1, 0x8
    addi r3, r1, 0x98
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x8
    addi r3, r1, 0x68
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x8
    addi r3, r1, 0xc8
    mr r5, r4
    bl MatrixMultiply
    lwz r4, lbl_80367140(r0)
    addi r3, r1, 0x8
    addi r4, r4, 0x60
    bl fn_80201FF0
    lwz r3, lbl_80367140(r0)
    stfs f26, 0x28(r3)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    rlwinm r0, r0, 0, 21, 19
    sth r0, 0x20(r3)
    psq_l f31, 0x188(r1), 0, 0
    lfd f31, 0x180(r1)
    psq_l f30, 0x178(r1), 0, 0
    lfd f30, 0x170(r1)
    psq_l f29, 0x168(r1), 0, 0
    lfd f29, 0x160(r1)
    psq_l f28, 0x158(r1), 0, 0
    lfd f28, 0x150(r1)
    psq_l f27, 0x148(r1), 0, 0
    lfd f27, 0x140(r1)
    psq_l f26, 0x138(r1), 0, 0
    lwz r0, 0x194(r1)
    lfd f26, 0x130(r1)
    mtlr r0
    addi r1, r1, 0x190
    blr
}

asm void Prim2DSetStateTransform(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    lfs f0, lbl_80368B94(r0)
    fmr f29, f1
    fmr f30, f2
    fmr f31, f3
    fcmpu cr0, f0, f4
    bne L09DBC
    addi r3, r1, 0x8
    bl BuildTranslationMatrix
    b L09DF4
    L09DBC:
    fmr f1, f4
    addi r3, r1, 0x38
    fmr f2, f4
    fmr f3, f0
    bl BuildScaleMatrix
    fmr f1, f29
    addi r3, r1, 0x8
    fmr f2, f30
    fmr f3, f31
    bl BuildTranslationMatrix
    addi r3, r1, 0x8
    addi r4, r1, 0x38
    mr r5, r3
    bl MatrixMultiply
    L09DF4:
    lwz r4, lbl_80367140(r0)
    addi r3, r1, 0x8
    addi r4, r4, 0x60
    bl fn_80201FF0
    lwz r3, lbl_80367140(r0)
    stfs f31, 0x28(r3)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    rlwinm r0, r0, 0, 21, 19
    sth r0, 0x20(r3)
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lwz r0, 0xa4(r1)
    lfd f29, 0x70(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80009E44(...) {
    nofralloc
    cmplwi r3, 0x0
    beq L09E58
    lwz r4, lbl_80367140(r0)
    lfs f0, 0x28(r4)
    stfs f0, 0x0(r3)
    L09E58:
    lwz r3, lbl_80367140(r0)
    addi r3, r3, 0x60
    blr
}

asm void fn_80009E64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stfd f31, 0x8(r1)
    fmr f31, f1
    lwz r4, lbl_80367140(r0)
    addi r4, r4, 0x60
    bl fn_80201FF0
    lwz r3, lbl_80367140(r0)
    stfs f31, 0x28(r3)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    rlwinm r0, r0, 0, 21, 19
    sth r0, 0x20(r3)
    lwz r0, 0x14(r1)
    lfd f31, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80009EB0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    mr r7, r4
    stw r0, 0x44(r1)
    addi r4, r1, 0x14
    stw r31, 0x3c(r1)
    mr r31, r5
    addi r5, r1, 0x8
    stw r30, 0x38(r1)
    mr r30, r6
    mr r6, r31
    bl fn_8006EBC4
    lwz r7, lbl_80367140(r0)
    lis r3, 0xffff
    lwz r6, 0x14(r1)
    ori r4, r30, 0x8000
    lwz r5, 0x18(r1)
    addi r0, r3, 0x7b0c
    clrlwi r8, r4, 16
    stw r6, 0x34(r7)
    stw r5, 0x38(r7)
    lwz r4, 0x1c(r1)
    lwz r3, 0x20(r1)
    stw r4, 0x3c(r7)
    stw r3, 0x40(r7)
    lwz r4, 0x24(r1)
    lwz r3, 0x28(r1)
    stw r4, 0x44(r7)
    stw r3, 0x48(r7)
    lwz r4, 0x2c(r1)
    lwz r3, 0x30(r1)
    stw r4, 0x4c(r7)
    stw r3, 0x50(r7)
    lwz r5, lbl_80367140(r0)
    lwz r4, 0x8(r1)
    lwz r3, 0xc(r1)
    stw r4, 0x54(r5)
    stw r3, 0x58(r5)
    lwz r3, 0x10(r1)
    stw r3, 0x5c(r5)
    lwz r3, lbl_80367140(r0)
    stb r31, 0x22(r3)
    lwz r4, lbl_80367140(r0)
    lhz r3, 0x20(r4)
    and r0, r3, r0
    sth r0, 0x20(r4)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    or r0, r0, r8
    sth r0, 0x20(r3)
    lwz r31, 0x3c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void Prim2DLoadTexture(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    mr r5, r4
    addi r4, r1, 0x8
    bl GXInitTexObjFromEntry
    lwz r7, lbl_80367140(r0)
    lis r3, 0xffff
    lwz r6, 0x8(r1)
    addi r0, r3, 0x7b0c
    lwz r5, 0xc(r1)
    li r4, 0xff
    stw r6, 0x34(r7)
    stw r5, 0x38(r7)
    lwz r5, 0x10(r1)
    lwz r3, 0x14(r1)
    stw r5, 0x3c(r7)
    stw r3, 0x40(r7)
    lwz r5, 0x18(r1)
    lwz r3, 0x1c(r1)
    stw r5, 0x44(r7)
    stw r3, 0x48(r7)
    lwz r5, 0x20(r1)
    lwz r3, 0x24(r1)
    stw r5, 0x4c(r7)
    stw r3, 0x50(r7)
    lwz r3, lbl_80367140(r0)
    stb r4, 0x22(r3)
    lwz r4, lbl_80367140(r0)
    lhz r3, 0x20(r4)
    and r0, r3, r0
    sth r0, 0x20(r4)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    or r0, r0, r31
    sth r0, 0x20(r3)
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8000A03C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r4
    beq L0A0B0
    lwz r5, lbl_80367140(r0)
    lwz r4, 0x0(r3)
    lwz r0, 0x4(r3)
    stw r4, 0x34(r5)
    stw r0, 0x38(r5)
    lwz r4, 0x8(r3)
    lwz r0, 0xc(r3)
    stw r4, 0x3c(r5)
    stw r0, 0x40(r5)
    lwz r4, 0x10(r3)
    lwz r0, 0x14(r3)
    stw r4, 0x44(r5)
    stw r0, 0x48(r5)
    lwz r4, 0x18(r3)
    lwz r0, 0x1c(r3)
    stw r4, 0x4c(r5)
    stw r0, 0x50(r5)
    b L0A0D8
    L0A0B0:
    lwz r3, lbl_80367140(r0)
    li r4, 0x0
    li r5, 0x20
    addi r3, r3, 0x34
    bl fn_80006298
    clrlwi. r0, r31, 30
    bne L0A0D8
    rlwinm r31, r31, 0, 16, 29
    ori r0, r31, 0x2
    clrlwi r31, r0, 16
    L0A0D8:
    cmplwi r29, 0x0
    beq L0A110
    lwz r5, lbl_80367140(r0)
    ori r0, r31, 0x8000
    lwz r4, 0x0(r29)
    clrlwi r31, r0, 16
    lwz r3, 0x4(r29)
    stw r4, 0x54(r5)
    stw r3, 0x58(r5)
    lwz r0, 0x8(r29)
    stw r0, 0x5c(r5)
    lwz r3, lbl_80367140(r0)
    stb r30, 0x22(r3)
    b L0A130
    L0A110:
    lwz r3, lbl_80367140(r0)
    li r4, 0x0
    li r5, 0xc
    addi r3, r3, 0x54
    bl fn_80006298
    lwz r3, lbl_80367140(r0)
    li r0, 0xff
    stb r0, 0x22(r3)
    L0A130:
    lwz r4, lbl_80367140(r0)
    lis r3, 0xffff
    addi r0, r3, 0x7b0c
    lhz r3, 0x20(r4)
    and r0, r3, r0
    sth r0, 0x20(r4)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    or r0, r0, r31
    sth r0, 0x20(r3)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void Prim2DSetTextureObject(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    beq L0A1D8
    lwz r5, lbl_80367140(r0)
    lwz r4, 0x0(r3)
    lwz r0, 0x4(r3)
    stw r4, 0x34(r5)
    stw r0, 0x38(r5)
    lwz r4, 0x8(r3)
    lwz r0, 0xc(r3)
    stw r4, 0x3c(r5)
    stw r0, 0x40(r5)
    lwz r4, 0x10(r3)
    lwz r0, 0x14(r3)
    stw r4, 0x44(r5)
    stw r0, 0x48(r5)
    lwz r4, 0x18(r3)
    lwz r0, 0x1c(r3)
    stw r4, 0x4c(r5)
    stw r0, 0x50(r5)
    b L0A200
    L0A1D8:
    lwz r3, lbl_80367140(r0)
    li r4, 0x0
    li r5, 0x2c
    addi r3, r3, 0x34
    bl fn_80006298
    clrlwi. r0, r31, 30
    bne L0A200
    rlwinm r31, r31, 0, 16, 29
    ori r0, r31, 0x2
    clrlwi r31, r0, 16
    L0A200:
    lwz r4, lbl_80367140(r0)
    li r0, 0xff
    lis r3, 0xffff
    stb r0, 0x22(r4)
    addi r0, r3, 0x7b0c
    lwz r4, lbl_80367140(r0)
    lhz r3, 0x20(r4)
    and r0, r3, r0
    sth r0, 0x20(r4)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    or r0, r0, r31
    sth r0, 0x20(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

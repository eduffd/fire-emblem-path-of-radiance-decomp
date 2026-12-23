
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXCopyTex(...);
extern void GXDrawDone(...);
extern void GXInvalidateTexAll(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXPixModeSync(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetTexCopyDst(...);
extern void GXSetTexCopySrc(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void fn_80067EDC(...);
extern void MatrixMultiply(...);
extern void BuildAxisRotationMatrix(...);
extern void BuildTranslationMatrix(...);
extern void BuildScaleMatrix(...);

extern float lbl_80369D24;
extern float lbl_80369D28;
extern float lbl_80369D2C;
extern float lbl_80369D30;
extern float lbl_80369D34;
extern float lbl_80369D38;
extern float lbl_80369D3C;
extern float lbl_80369D40;

asm void fn_800C0CDC(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stw r31, 0xfc(r1)
    mr r31, r3
    bl GXDrawDone
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1e0
    bl GXSetTexCopySrc
    li r3, 0x260
    li r4, 0x1e0
    li r5, 0x4
    li r6, 0x0
    bl GXSetTexCopyDst
    lwz r3, 0x50(r31)
    li r4, 0x1
    bl GXCopyTex
    bl GXPixModeSync
    bl GXInvalidateTexAll
    li r3, 0x0
    bl fn_80067EDC
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x0
    bl GXSetNumChans
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x3
    bl GXSetTevOp
    lfs f1, lbl_80369D24(r0)
    addi r3, r1, 0x98
    lfs f3, lbl_80369D28(r0)
    fmr f2, f1
    bl BuildTranslationMatrix
    lfs f1, lbl_80369D2C(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_80369D30(r0)
    lfs f3, lbl_80369D28(r0)
    bl BuildTranslationMatrix
    lfs f1, lbl_80369D34(r0)
    addi r3, r1, 0xc8
    li r4, 0x5a
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369D38(r0)
    addi r3, r1, 0x38
    lfs f2, lbl_80369D3C(r0)
    lfs f3, lbl_80369D40(r0)
    bl BuildScaleMatrix
    addi r3, r1, 0x38
    addi r4, r1, 0x98
    addi r5, r1, 0x8
    bl MatrixMultiply
    addi r4, r1, 0x8
    addi r3, r1, 0xc8
    mr r5, r4
    bl MatrixMultiply
    addi r4, r1, 0x8
    addi r3, r1, 0x68
    mr r5, r4
    bl MatrixMultiply
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r31, 0x30
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f1, lbl_80369D28(r0)
    lis r3, 0xcc01
    lfs f0, lbl_80369D40(r0)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f0, -0x8000(r3)
    lwz r31, 0xfc(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

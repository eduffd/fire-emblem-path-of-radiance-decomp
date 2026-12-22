
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXCopyTex(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXInvalidateTexAll(...);
extern void GXLoadTexObj(...);
extern void GXPixModeSync(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevKColor(...);
extern void GXSetTevKColorSel(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetTexCopyDst(...);
extern void GXSetTexCopySrc(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_80066D00(...);
extern void GXSetFogFromParam(...);
extern void fn_80067984(...);
extern void fn_80067EDC(...);

extern int lbl_8036AF60;
extern float lbl_8036AF84;
extern float lbl_8036AF8C;
extern float lbl_8036AF90;
extern float lbl_8036AF94;

asm void fn_801A27F8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_80067EDC
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    beq LA2AA0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x260
    li r6, 0x1c0
    bl GXSetTexCopySrc
    li r3, 0x260
    li r4, 0x1c0
    li r5, 0x4
    li r6, 0x0
    bl GXSetTexCopyDst
    lwz r3, 0x30(r31)
    li r4, 0x0
    bl GXCopyTex
    bl GXPixModeSync
    bl GXInvalidateTexAll
    lwz r4, 0x30(r31)
    addi r3, r1, 0xc
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x4
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_8036AF84(r0)
    addi r3, r1, 0xc
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTexGens
    addi r3, r1, 0xc
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    bl GXSetNumTevStages
    lwz r0, lbl_8036AF60(r0)
    addi r4, r1, 0x8
    li r3, 0x3
    stw r0, 0x8(r1)
    bl GXSetTevKColor
    li r3, 0x0
    li r4, 0xf
    bl GXSetTevKColorSel
    li r3, 0x0
    li r4, 0xf
    li r5, 0xe
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x6
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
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
    li r3, 0x0
    bl GXSetFogFromParam
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f3, lbl_8036AF84(r0)
    lis r4, 0xcc01
    lfs f2, lbl_8036AF8C(r0)
    li r3, -0x1
    stfs f3, -0x8000(r4)
    lfs f1, lbl_8036AF90(r0)
    stfs f3, -0x8000(r4)
    lfs f0, lbl_8036AF94(r0)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    bl fn_80066D00
    li r3, 0x0
    bl fn_80067984
    LA2AA0:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}
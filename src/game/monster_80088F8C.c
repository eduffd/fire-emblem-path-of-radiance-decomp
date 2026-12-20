/* game/monster_80088F8C.s whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80088F8C, fn_80088FFC, fn_800892E8; 277 instructions; 1 local label(s).
   claim: .text       start:0x80088F8C end:0x800893E0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DCInvalidateRange(...);
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXDrawDone(...);
extern void GXGetTexBufferSize(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetProjection(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetViewport(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_800067BC(...);
extern void fn_8000C60C(...);
extern void fn_8000CAF0(...);
extern void fn_800C45B8(...);
extern void fn_80202540(...);
extern void fn_80202B3C(...);
extern unsigned char lbl_8026CC58[];
extern unsigned char lbl_80289998[];
extern float lbl_80369680;
extern float lbl_80369690;
extern float lbl_80369694;
extern float lbl_80369698;
extern float lbl_8036969C;
extern float lbl_803696A0;
extern float lbl_803696A4;
extern float lbl_803696A8;
extern float lbl_803696AC;
extern double lbl_80369688;

asm void fn_80088F8C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lfd f3, lbl_80369688(r0)
    stw r0, 0x24(r1)
    lis r0, 0x4330
    lfs f4, lbl_80369680(r0)
    stw r31, 0x1c(r1)
    mr r31, r3
    lha r4, 0x28(r3)
    li r3, 0x0
    stw r0, 0x8(r1)
    subfic r0, r4, 0x6
    lfs f1, 0x38(r31)
    xoris r0, r0, 0x8000
    lfs f2, 0x3c(r31)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f3, f0, f3
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x34(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80088FFC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lfs f1, lbl_80369690(r0)
    stw r0, 0x54(r1)
    fmr f3, f1
    lfs f2, lbl_80369694(r0)
    stw r31, 0x4c(r1)
    fmr f5, f1
    lfs f4, lbl_80369698(r0)
    stw r30, 0x48(r1)
    mr r30, r3
    lfs f6, lbl_8036969C(r0)
    addi r3, r1, 0x8
    bl fn_80202B3C
    addi r3, r1, 0x8
    li r4, 0x1
    bl GXSetProjection
    lfs f1, lbl_80369690(r0)
    addi r3, r1, 0x8
    lfs f3, lbl_803696A0(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lfs f1, lbl_80369690(r0)
    lfs f3, lbl_80369698(r0)
    fmr f2, f1
    lfs f4, lbl_80369694(r0)
    fmr f5, f1
    lfs f6, lbl_803696A4(r0)
    bl GXSetViewport
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xb
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xf
    li r5, 0xa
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
    li r7, 0x5
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    addi r3, r30, 0x4c
    li r4, 0x0
    bl GXLoadTexObj
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    bl GXSetNumTevStages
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
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    lhz r0, 0x34(r30)
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    clrlwi r31, r0, 24
    bl GXBegin
    li r8, 0x0
    lis r7, 0xcc01
    sth r8, -0x8000(r7)
    li r6, 0x3dd
    li r5, 0xff
    li r4, 0x260
    sth r8, -0x8000(r7)
    li r3, 0x1
    li r0, 0x1c0
    sth r6, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r31, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r6, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r31, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r0, -0x8000(r7)
    sth r6, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r31, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r0, -0x8000(r7)
    sth r6, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r31, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r3, -0x8000(r7)
    lbz r0, 0x30(r30)
    cmplwi r0, 0x7b
    bne L892D0
    bl GXDrawDone
    mr r3, r30
    bl fn_8000C60C
    L892D0:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800892E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1c0
    li r5, 0x4
    stw r0, 0x14(r1)
    li r0, 0x0
    li r6, 0x0
    li r7, 0x0
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    stw r0, 0x48(r3)
    li r3, 0x260
    bl GXGetTexBufferSize
    lis r4, lbl_8026CC58@ha
    mr r31, r3
    addi r4, r4, lbl_8026CC58@l
    li r5, 0x0
    neg r3, r31
    addi r4, r4, 0x2a
    bl fn_800C45B8
    stw r3, 0x48(r30)
    mr r4, r31
    lwz r3, 0x48(r30)
    bl DCInvalidateRange
    lwz r4, 0x48(r30)
    addi r3, r30, 0x4c
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x4
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369690(r0)
    addi r3, r30, 0x4c
    li r4, 0x0
    li r5, 0x0
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    lis r3, lbl_80289998@ha
    li r4, 0x6
    addi r3, r3, lbl_80289998@l
    bl fn_8000CAF0
    stw r30, 0x54(r3)
    li r0, 0x0
    lfs f1, lbl_803696A8(r0)
    lfs f0, lbl_803696AC(r0)
    stfs f1, 0x38(r30)
    stfs f0, 0x3c(r30)
    sth r0, 0x34(r30)
    stb r0, 0x30(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

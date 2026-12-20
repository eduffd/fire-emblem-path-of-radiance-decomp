/* game/render_80009728.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80009728; 256 instructions; 21 local label(s).
   claim: .text       start:0x80009728 end:0x80009B28
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXGetTexObjFmt(...);
extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXLoadTlut(...);
extern void GXSetBlendMode(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void fn_802025C0(...);
extern float lbl_80368B94;
extern double lbl_80368BC0;

asm void fn_80009728(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    clrlwi r0, r3, 30
    mr r29, r4
    cmpwi r0, 0x2
    clrlwi r31, r3, 16
    li r30, 0x1
    beq L09780
    bge L09774
    cmpwi r0, 0x0
    beq L097A4
    bge L09800
    b L09908
    L09774:
    cmpwi r0, 0x4
    bge L09908
    b L098D0
    L09780:
    li r30, 0x0
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    b L09908
    L097A4:
    rlwinm. r0, r31, 0, 16, 16
    beq L097B8
    mr r3, r5
    mr r4, r6
    bl GXLoadTlut
    L097B8:
    mr r3, r29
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
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    b L09908
    L09800:
    rlwinm. r0, r31, 0, 16, 16
    beq L09814
    mr r3, r5
    mr r4, r6
    bl GXLoadTlut
    L09814:
    mr r3, r29
    li r4, 0x0
    bl GXLoadTexObj
    mr r3, r29
    bl GXGetTexObjHeight
    clrlwi r3, r3, 16
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    mr r3, r29
    lfd f2, lbl_80368BC0(r0)
    stw r0, 0x38(r1)
    lfs f0, lbl_80368B94(r0)
    lfd f1, 0x38(r1)
    fsubs f1, f1, f2
    fdivs f31, f0, f1
    bl GXGetTexObjWidth
    clrlwi r3, r3, 16
    lis r0, 0x4330
    stw r3, 0x44(r1)
    fmr f2, f31
    lfd f1, lbl_80368BC0(r0)
    addi r3, r1, 0x8
    stw r0, 0x40(r1)
    lfs f3, lbl_80368B94(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f1
    fdivs f1, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x8
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    b L09908
    L098D0:
    li r3, 0x1
    bl GXSetNumTexGens
    li r3, 0x0
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    L09908:
    rlwinm r0, r31, 0, 24, 27
    cmpwi r0, 0x20
    beq L09A3C
    bge L09930
    cmpwi r0, 0x10
    beq L09978
    bge L09B04
    cmpwi r0, 0x0
    beq L09948
    b L09B04
    L09930:
    cmpwi r0, 0x40
    beq L09A9C
    bge L09B04
    cmpwi r0, 0x30
    beq L09A6C
    b L09B04
    L09948:
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    bl GXSetBlendMode
    clrlwi. r0, r30, 24
    li r3, 0x0
    li r4, 0x4
    beq L09970
    li r4, 0x0
    L09970:
    bl GXSetTevOp
    b L09B04
    L09978:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    clrlwi. r0, r30, 24
    beq L09A2C
    mr r3, r29
    bl GXGetTexObjFmt
    cmpwi r3, 0x2
    bge L09A1C
    cmpwi r3, 0x0
    bge L099B0
    b L09A1C
    L099B0:
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xa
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
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    b L09B04
    L09A1C:
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    b L09B04
    L09A2C:
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    b L09B04
    L09A3C:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    clrlwi. r0, r30, 24
    li r3, 0x0
    li r4, 0x4
    beq L09A64
    li r4, 0x0
    L09A64:
    bl GXSetTevOp
    b L09B04
    L09A6C:
    li r3, 0x3
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    clrlwi. r0, r30, 24
    li r3, 0x0
    li r4, 0x4
    beq L09A94
    li r4, 0x0
    L09A94:
    bl GXSetTevOp
    b L09B04
    L09A9C:
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xa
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
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    L09B04:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

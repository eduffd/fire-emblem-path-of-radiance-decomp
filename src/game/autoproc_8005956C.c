/* game/autoproc_8005956C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8005956C; 281 instructions; 0 local label(s).
   claim: .text       start:0x8005956C end:0x800599D0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjLOD(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetAlphaCompare(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_80059C2C(...);
extern void fn_80066D00(...);
extern void fn_80201FC4(...);
extern float lbl_80369108;
extern float lbl_80369128;
extern float lbl_8036912C;
extern double lbl_80369110;

asm void fn_8005956C(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    stfd f31, 0x110(r1)
    psq_st f31, 0x118(r1), 0, 0
    stfd f30, 0x100(r1)
    psq_st f30, 0x108(r1), 0, 0
    stmw r26, 0xe8(r1)
    fmr f31, f1
    mr r30, r7
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r31, r9
    mr r7, r8
    bl fn_80059C2C
    mr r4, r31
    addi r3, r1, 0x8
    clrlwi r5, r28, 16
    clrlwi r6, r29, 16
    li r7, 0x11
    li r8, 0x0
    li r9, 0x0
    li r10, 0x0
    bl GXInitTexObj
    lfs f1, lbl_80369108(r0)
    addi r3, r1, 0x8
    li r4, 0x1
    li r5, 0x1
    fmr f2, f1
    li r6, 0x0
    fmr f3, f1
    li r7, 0x0
    li r8, 0x0
    bl GXInitTexObjLOD
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0x8
    li r4, 0x1
    bl GXLoadTexObj
    addi r3, r1, 0x58
    bl fn_80201FC4
    lis r4, 0x4330
    xoris r0, r30, 0x8000
    stw r0, 0x8c(r1)
    xoris r0, r28, 0x8000
    lfd f2, lbl_80369110+8(r0)
    addi r3, r1, 0x28
    stw r4, 0x88(r1)
    lfs f3, lbl_80369128(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f1, f0, f2
    stw r4, 0x90(r1)
    lfd f0, 0x90(r1)
    fmuls f30, f3, f1
    fsubs f0, f0, f2
    fdivs f0, f30, f0
    stfs f0, 0x64(r1)
    bl fn_80201FC4
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    li r3, 0x2
    lfd f1, lbl_80369110+8(r0)
    stw r0, 0x98(r1)
    lfd f0, 0x98(r1)
    fsubs f0, f0, f1
    fdivs f0, f30, f0
    stfs f0, 0x44(r1)
    bl GXSetNumTexGens
    li r3, 0x2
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
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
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
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x7
    bl GXSetTevAlphaIn
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x1
    li r4, 0x1
    li r5, 0x1
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x1
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0x0
    bl GXSetTevColorIn
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x1
    li r4, 0x4
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    li r3, 0x1
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    bl GXSetTevAlphaOp
    addi r3, r1, 0x58
    li r4, 0x1e
    li r5, 0x1
    bl GXLoadTexMtxImm
    addi r3, r1, 0x28
    li r4, 0x21
    li r5, 0x1
    bl GXLoadTexMtxImm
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
    li r4, 0x1
    li r5, 0x4
    li r6, 0x1e
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x1
    li r4, 0x1
    li r5, 0x4
    li r6, 0x21
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    li r3, 0x6
    li r4, 0x1
    li r5, 0x0
    li r6, 0x3
    li r7, 0xff
    bl GXSetAlphaCompare
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    li r4, 0x6
    li r5, 0x7
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lis r7, 0x4330
    xoris r8, r26, 0x8000
    stw r8, 0xa4(r1)
    xoris r5, r27, 0x8000
    add r0, r26, r28
    add r3, r27, r29
    stw r7, 0xa0(r1)
    xoris r4, r0, 0x8000
    lfd f4, lbl_80369110+8(r0)
    xoris r0, r3, 0x8000
    lfd f0, 0xa0(r1)
    lis r6, 0xcc01
    stw r5, 0xac(r1)
    li r3, -0x1
    fsubs f1, f0, f4
    lfs f3, lbl_80369108(r0)
    stw r7, 0xa8(r1)
    lfs f2, lbl_8036912C(r0)
    lfd f0, 0xa8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stw r4, 0xb4(r1)
    stfs f0, -0x8000(r6)
    stw r7, 0xb0(r1)
    stfs f31, -0x8000(r6)
    lfd f0, 0xb0(r1)
    stfs f3, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f3, -0x8000(r6)
    stw r5, 0xbc(r1)
    stw r7, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stw r4, 0xc4(r1)
    stfs f0, -0x8000(r6)
    stw r7, 0xc0(r1)
    stfs f31, -0x8000(r6)
    lfd f0, 0xc0(r1)
    stfs f2, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f3, -0x8000(r6)
    stw r0, 0xcc(r1)
    stw r7, 0xc8(r1)
    lfd f0, 0xc8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stw r8, 0xd4(r1)
    stfs f0, -0x8000(r6)
    stw r7, 0xd0(r1)
    stfs f31, -0x8000(r6)
    lfd f0, 0xd0(r1)
    stfs f2, -0x8000(r6)
    fsubs f1, f0, f4
    stfs f2, -0x8000(r6)
    stw r0, 0xdc(r1)
    stw r7, 0xd8(r1)
    lfd f0, 0xd8(r1)
    stfs f1, -0x8000(r6)
    fsubs f0, f0, f4
    stfs f0, -0x8000(r6)
    stfs f31, -0x8000(r6)
    stfs f3, -0x8000(r6)
    stfs f2, -0x8000(r6)
    bl fn_80066D00
    psq_l f31, 0x118(r1), 0, 0
    lfd f31, 0x110(r1)
    psq_l f30, 0x108(r1), 0, 0
    lfd f30, 0x100(r1)
    lmw r26, 0xe8(r1)
    lwz r0, 0x124(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

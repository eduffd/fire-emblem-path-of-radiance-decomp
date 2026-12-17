/* game/autoproc_800566D4.s whole-unit conversion (FIED-22 wave-63 lane Q234,
   COORDINATION row FIED-22-Q234).
   The single fn is a nofralloc register-asm function (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. 1 fn, .text 0x800566D4-0x80056A04 816B /
   204 instrs (sliced from game/autoproc_800565B8.s; the fn_80056A04 tail
   slice lives in its own TU). Dance-free per census (0 xoris 0x8000 /
   0 lis 0x4330 stack-packs / 0 lfd bias reads / 0 fsubs), so standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain: every
   register/float op transcribes verbatim. The 5 lfs sda21 reads spell
   named-external float scalars (lbl_80369108/12C/138/13C, all tree-defined
   in game/data_80369098.s and game/data_80369120.c), so this TU emits no
   .sdata2 of its own, shifts no pool and needs no home grant. The 31 bl
   sites go 27 extern void decls (3 tree fns + 24 GX). The 2 .L_ branch
   labels become Lxxxxx local labels (last-5-hex; L569a4/L569e8). 0
   unconditional b sites in the census, so no b-to-next scheduler fillers
   and no extra_cflags (gutil_800618E4.c default-flags precedent).
*/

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
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetTexCopyDst(...);
extern void GXSetTexCopySrc(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_80066D00(...);
extern void fn_80067984(...);
extern void fn_80067EDC(...);

extern float lbl_80369108;
extern float lbl_8036912C;
extern float lbl_80369138;
extern float lbl_8036913C;

asm void fn_800566D4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    lwz r31, 0x30(r3)
    cmplwi r31, 0x0
    beq L569e8
    lbz r30, 0x34(r29)
    beq L569e8
    lbz r0, 0x37(r29)
    cmplwi r0, 0x0
    bne L569a4
    cmpwi r30, 0x0
    ble L569a4
    li r3, 0x0
    bl fn_80067EDC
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
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0x8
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
    li r3, 0x1
    bl GXSetNumTexGens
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
    mr r4, r31
    addi r3, r1, 0x8
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x4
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
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x7
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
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
    li r4, 0xb
    li r5, 0x1
    li r6, 0x5
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x4
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f3, lbl_80369108(r0)
    lis r4, 0xcc01
    li r0, 0xff
    lfs f2, lbl_80369138(r0)
    stfs f3, -0x8000(r4)
    li r3, -0x1
    lfs f1, lbl_8036912C(r0)
    stfs f3, -0x8000(r4)
    lfs f0, lbl_8036913C(r0)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r30, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r30, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f2, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r30, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f1, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f0, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r30, -0x8000(r4)
    stfs f3, -0x8000(r4)
    stfs f1, -0x8000(r4)
    bl fn_80066D00
    li r3, 0x0
    bl fn_80067984
    L569a4:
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
    mr r3, r31
    li r4, 0x0
    bl GXCopyTex
    bl GXPixModeSync
    bl GXInvalidateTexAll
    li r0, 0x0
    stb r0, 0x37(r29)
    L569e8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

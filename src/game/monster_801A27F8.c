/* game/monster_801A27F8.s whole-unit conversion (FIED-22 wave-68
   lane Q255, COORDINATION row FIED-22-Q255).
   The single fn is a nofralloc register-asm function (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. 1 fn fn_801A27F8, .text 0x801A27F8-0x801A2AB4
   700B / 175 instrs (sliced from game/monster_801A2300.s per the .s header;
   the fn_801A2AB4 tail slice lives in its own TU game/fn_801A2AB4.c).
   Dance-free per census (0 fsubs, 0 lfd, 0 xoris 0x8000 / 0 lis 0x4330
   stack-packs), so standing order 22 dissolves per the LANE-SPECIFIC
   CONTEXT and the Q4/Q8/Q48-Q76 precedent chain: every register/float op
   transcribes verbatim. The 6 sda21 sites over tree-owned .sdata2 words
   spell named-external width-typed scalars in plain (r0) form - lbl_8036AF60
   x1 (lwz, extern int) and lbl_8036AF84 x2 / lbl_8036AF8C / lbl_8036AF90 /
   lbl_8036AF94 (lfs, extern float; strtold.c row 2287 recipe, all five
   defined in game/data_8036AEF0.c, 8019E8B0_band.c precedent on
   lbl_8036AF84) - this TU emits no .sdata2 of its own, shifts no pool,
   needs no home grant (row 2176). The 32 bl sites over 30 out-of-unit
   targets read extern void decls (26 GX + fn_80066D00/fn_80067490/
   fn_80067984/fn_80067EDC; row 1661 names fn_801A27F8 only as a callback
   arg needing a plain extern decl in neighbor recipes). The 20 stfs FIFO
   sites keep -0x8000(r4) with the raw lis r4, 0xcc01 verbatim
   (autoproc_800566D4.c exact sibling). The 1 .L_ label spells
   L+last-5-hex (LA2AA0), collision-free. Zero lis@ha pairs, zero crclr/
   crset, zero mtctr/bctrl, zero stmw/lmw, zero lwzu, zero psq quantizers,
   zero scheduler fillers (48 00 00 04 absent; row-2334/2338 peephole wall
   not hit, -opt level=0 not needed). Label census scanned all symbol forms
   (only fn_/lbl_/.L_/GX names; Q5 lesson). splits.txt + configure.py
   rename .s->.c, ranges untouched.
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
extern void fn_80067490(...);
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
    bl fn_80067490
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
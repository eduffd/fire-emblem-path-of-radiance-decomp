/* game/monster_800C0CDC.s whole-unit conversion (FIED-22 wave 78 lane Q295).
   1 fn fn_800C0CDC 528B, 132 insns, 0 local labels, .text
   0x800C0CDC-0x800C0EEC (sliced from game/monster_800BE968.s per the .s
   header; the adjacent 0x800C0EEC-0x800C0F94 band is game/monster_800C0EEC_band.c
   per the .s tail comment; splits.txt + configure.py rename .s->.c, one TU,
   range untouched). Whole-unit nofralloc register-asm transcription verbatim
   in written DOL order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   asm-function bodies. Dance census clean (standing order 22 dissolved per
   LANE-SPECIFIC CONTEXT, Q4/Q8/Q48-Q76 precedent chain): 0 fsubs, 0 xoris
   0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals - the unit carries no
   dance sites at all, so every register/float instruction transcribes verbatim
   as a register op. The 11 sda21 lfs float reads over 8 symbols (lbl_80369D24,
   lbl_80369D28 x3, lbl_80369D2C/30/34/38/3C x1 each, lbl_80369D40 x2) are
   .sdata2 data:float per symbols.txt and spell named-external float scalars
   with @sda21 dropped and (r0) kept (strtold.c row-2287 recipe;
   monster_800C15A8.c / monster_800C79FC.c precedent; the emitted object
   carries the same type-109 sda21 reloc as the .s spelling, dumped from
   build/GFEE01/obj/game/monster_800C15A8.o); the TU emits no .sdata2 of its
   own, shifts no pool, needs no home grant. The 28 bl sites over 23
   out-of-unit targets read extern void decls: 20 GX API sites (GXBegin,
   GXClearVtxDesc, GXCopyTex, GXDrawDone, GXInvalidateTexAll, GXLoadPosMtxImm,
   GXLoadTexObj, GXPixModeSync, GXSetNumChans, GXSetNumTevStages,
   GXSetNumTexGens, GXSetTevOp, GXSetTevOrder, GXSetTexCoordGen2,
   GXSetTexCopyDst, GXSetTexCopySrc, GXSetVtxAttrFmt x2, GXSetVtxDesc x2 -
   unprototyped, Q255/Q267/Q259 precedent) plus fn_80067EDC x1, fn_80202024
   x3, fn_80202300 x1, fn_80202540 x2, fn_802025C0 x1. Zero lis@ha/addi@l
   pairs, zero crclr/crset, zero mtctr/bctrl, zero stmw/lmw, zero lwzu/psq/
   addic/float sites, zero scheduler fillers (48 00 00 04 absent; rows
   2334/2338 peephole wall not hit, default flags, no -opt level=0). The lone
   lis r3, 0xcc01 is a numeric immediate feeding the 20 stfs -0x8000(r3)
   stores (negative displacements verbatim, autoproc_800566D4.c /
   btlanm_80051564.c precedent), not a label site. Label census (Q5 lesson):
   every non-lbl_ operand identifier scanned - the vocabulary is only GX* and
   fn_ names (all declared extern), no jumptable_*, no __files form, no other
   libc/OS/CARD names. */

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
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);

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
    bl fn_80202540
    lfs f1, lbl_80369D2C(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_80369D30(r0)
    lfs f3, lbl_80369D28(r0)
    bl fn_80202540
    lfs f1, lbl_80369D34(r0)
    addi r3, r1, 0xc8
    li r4, 0x5a
    bl fn_80202300
    lfs f1, lbl_80369D38(r0)
    addi r3, r1, 0x38
    lfs f2, lbl_80369D3C(r0)
    lfs f3, lbl_80369D40(r0)
    bl fn_802025C0
    addi r3, r1, 0x38
    addi r4, r1, 0x98
    addi r5, r1, 0x8
    bl fn_80202024
    addi r4, r1, 0x8
    addi r3, r1, 0xc8
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x8
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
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

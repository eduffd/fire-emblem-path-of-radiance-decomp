/* game/monster_800C6008.s whole-unit conversion (FIED-22 wave-31 lane Q106,
   COORDINATION row FIED-22-Q106).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 2 fns / 1,266 instructions /
   10 local labels, .text 0x800C6028-0x800C73F0 (5,064B): fn_800C6028
   (0xE1C) and fn_800C6E44 (0x5AC).
   The unit is dance-bearing (register-op-only class): 8 lis 0x4330 stack-pack
   sites (four per fn on the GX quad paths), 0 xoris 0x8000, 8 lfd bias reads
   lbl_80369DB0 (sdata2 double 2^52), 14 stack lfd restores, 14 fsubs, 14
   fdivs, 2 fmuls and 2 fctiwz + 2 stfd. Every dance site is a register op,
   so standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): dance sites
   transcribe verbatim (lis 0x4330 numeric). The 95 sda21 sites spell
   named-external width-typed scalars from symbols.txt: 68 lfs floats
   (lbl_80369D8C x15, D90 x10, D94 x10, D98 x5, D9C x11, DA0 x3, DA4 x5,
   DA8 x5, DB8 x2, DBC x2), 8 lfd doubles (lbl_80369DB0 dance bias) and 19
   lwz ints (lbl_80369D70/D74/D78/D7C/D80/D84/D88 + sbss2 flags
   lbl_8036C498..C4C4). All sdata2 words are owned by tree-owned fragments
   data_80369D70.c (D70-DA8), data_80369DB0.c (DB0) and data_80369DB8.c
   (DB8/DBC), and sbss2 needs no definition (row 2176 rule): this TU emits no
   .sdata2/.sdata of its own, shifts no pool and needs no home grant
   (strtold.c row 2287 recipe; Q55/Q56 width-typed scalar correction).
   The 39 distinct bl targets (215 bl sites: 34 GX* SDK calls + fn_8006ECCC /
   fn_80201FC4 / fn_802025C0 / fn_80202B3C out-of-unit + same-TU fn_800C6E44
   defined later in this TU, row-2206 precedent) go extern void decls.
   Zero bctrl/bctr, zero jumptables, zero mtctr/bdnz, zero psq, zero lwzu,
   zero addic, zero li-immediate-sda21, zero @ha/@l far-global labels, zero
   cr ops, zero 48 00 00 04 scheduler fillers (row-2334/2338 wall not hit, no
   extra_cflags). All 10 .L_ labels are defined in-unit and spell L +
   last-5-hex lowercase (collision-free: c6068..c73d4).
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void GXLoadNrmMtxImm(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetAlphaCompare(...);
extern void GXSetAlphaUpdate(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetColorUpdate(...);
extern void GXSetCopyClear(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetFog(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetProjection(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColor(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetViewport(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZCompLoc(...);
extern void GXSetZMode(...);
extern void fn_8006ECCC(...);
extern void fn_800C6E44(...);
extern void fn_80201FC4(...);
extern void fn_802025C0(...);
extern void fn_80202B3C(...);

extern int lbl_80369D70;
extern int lbl_80369D74;
extern int lbl_80369D78;
extern int lbl_80369D7C;
extern int lbl_80369D80;
extern int lbl_80369D84;
extern int lbl_80369D88;
extern float lbl_80369D8C;
extern float lbl_80369D90;
extern float lbl_80369D94;
extern float lbl_80369D98;
extern float lbl_80369D9C;
extern float lbl_80369DA0;
extern float lbl_80369DA4;
extern float lbl_80369DA8;
extern double lbl_80369DB0;
extern float lbl_80369DB8;
extern float lbl_80369DBC;
extern int lbl_8036C498;
extern int lbl_8036C49C;
extern int lbl_8036C4A0;
extern int lbl_8036C4A4;
extern int lbl_8036C4A8;
extern int lbl_8036C4AC;
extern int lbl_8036C4B0;
extern int lbl_8036C4B4;
extern int lbl_8036C4B8;
extern int lbl_8036C4BC;
extern int lbl_8036C4C0;
extern int lbl_8036C4C4;

asm void fn_800C6028(...) {
    nofralloc
    stwu r1, -0x2a0(r1)
    mflr r0
    stw r0, 0x2a4(r1)
    stw r31, 0x29c(r1)
    mr r31, r3
    stw r30, 0x298(r1)
    lwz r0, 0x34(r3)
    cmpwi r0, 0x3
    beq Lc63fc
    bge Lc6068
    cmpwi r0, 0x1
    beq Lc6e2c
    bge Lc6080
    cmpwi r0, 0x0
    bge Lc6078
    b Lc6e2c
    Lc6068:
    cmpwi r0, 0x5
    beq Lc6ac4
    bge Lc6e2c
    b Lc6764
    Lc6078:
    bl fn_800C6E44
    b Lc6e2c
    Lc6080:
    lfs f1, lbl_80369D8C(r0)
    lfs f3, lbl_80369D90(r0)
    fmr f2, f1
    lfs f4, lbl_80369D94(r0)
    lfs f5, lbl_80369D98(r0)
    lfs f6, lbl_80369D9C(r0)
    bl GXSetViewport
    lwz r0, lbl_8036C4A8(r0)
    lis r4, 0x100
    addi r3, r1, 0x30
    stw r0, 0x30(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    lfs f1, lbl_80369D8C(r0)
    addi r4, r1, 0x34
    lwz r0, lbl_8036C4AC(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x34(r1)
    fmr f4, f1
    bl GXSetFog
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    lfs f1, lbl_80369DA0(r0)
    addi r3, r1, 0x210
    lfs f2, lbl_80369D94(r0)
    lfs f3, lbl_80369D8C(r0)
    lfs f4, lbl_80369D90(r0)
    lfs f5, lbl_80369DA4(r0)
    lfs f6, lbl_80369DA8(r0)
    bl fn_80202B3C
    addi r3, r1, 0x210
    li r4, 0x1
    bl GXSetProjection
    li r3, 0x0
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x2
    li r5, 0x4
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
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
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lwz r0, lbl_8036C4B0(r0)
    addi r4, r1, 0x38
    li r3, 0x1
    stw r0, 0x38(r1)
    bl GXSetTevColor
    lwz r0, lbl_80369D78(r0)
    addi r4, r1, 0x3c
    li r3, 0x2
    stw r0, 0x3c(r1)
    bl GXSetTevColor
    lwz r3, 0x30(r31)
    addi r4, r1, 0xa0
    lwz r5, 0x34(r31)
    bl fn_8006ECCC
    addi r3, r1, 0xa0
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0xa0
    bl GXGetTexObjWidth
    mr r31, r3
    addi r3, r1, 0xa0
    bl GXGetTexObjHeight
    mr r30, r3
    li r3, 0x1
    bl GXSetNumTexGens
    lis r4, 0x4330
    clrlwi r3, r31, 16
    stw r3, 0x284(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_80369DB0(r0)
    addi r3, r1, 0x250
    stw r4, 0x280(r1)
    lfs f3, lbl_80369D9C(r0)
    lfd f0, 0x280(r1)
    stw r0, 0x28c(r1)
    fsubs f1, f0, f2
    stw r4, 0x288(r1)
    lfd f0, 0x288(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x250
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
    addi r3, r1, 0x250
    bl fn_80201FC4
    addi r3, r1, 0x250
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r1, 0x250
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r10, 0x75
    lis r9, 0xcc01
    sth r10, -0x8000(r9)
    li r8, 0x9a
    li r7, -0x64
    li r6, 0x0
    sth r8, -0x8000(r9)
    li r5, 0x1ed
    li r4, 0x178
    li r3, 0x102
    sth r7, -0x8000(r9)
    li r0, 0x68
    sth r6, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r8, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r0, -0x8000(r9)
    sth r10, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r0, -0x8000(r9)
    b Lc6e2c
    Lc63fc:
    lfs f1, lbl_80369D8C(r0)
    lfs f3, lbl_80369D90(r0)
    fmr f2, f1
    lfs f4, lbl_80369D94(r0)
    lfs f5, lbl_80369D98(r0)
    lfs f6, lbl_80369D9C(r0)
    bl GXSetViewport
    lwz r0, lbl_8036C4A0(r0)
    lis r4, 0x100
    addi r3, r1, 0x24
    stw r0, 0x24(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    lfs f1, lbl_80369D8C(r0)
    addi r4, r1, 0x28
    lwz r0, lbl_8036C4A4(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x28(r1)
    fmr f4, f1
    bl GXSetFog
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    lfs f1, lbl_80369D8C(r0)
    addi r3, r1, 0x1a0
    lfs f2, lbl_80369D94(r0)
    fmr f3, f1
    lfs f4, lbl_80369D90(r0)
    lfs f5, lbl_80369DA4(r0)
    lfs f6, lbl_80369DA8(r0)
    bl fn_80202B3C
    addi r3, r1, 0x1a0
    li r4, 0x1
    bl GXSetProjection
    li r3, 0x0
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0xa
    li r5, 0xf
    li r6, 0xf
    li r7, 0xf
    bl GXSetTevColorIn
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
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lwz r0, lbl_80369D74(r0)
    addi r4, r1, 0x2c
    li r3, 0x0
    stw r0, 0x2c(r1)
    bl GXSetChanMatColor
    lwz r3, 0x30(r31)
    addi r4, r1, 0x80
    lwz r5, 0x34(r31)
    bl fn_8006ECCC
    addi r3, r1, 0x80
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0x80
    bl GXGetTexObjWidth
    mr r31, r3
    addi r3, r1, 0x80
    bl GXGetTexObjHeight
    mr r30, r3
    li r3, 0x1
    bl GXSetNumTexGens
    lis r4, 0x4330
    clrlwi r3, r31, 16
    stw r3, 0x28c(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_80369DB0(r0)
    addi r3, r1, 0x1e0
    stw r4, 0x288(r1)
    lfs f3, lbl_80369D9C(r0)
    lfd f0, 0x288(r1)
    stw r0, 0x284(r1)
    fsubs f1, f0, f2
    stw r4, 0x280(r1)
    lfd f0, 0x280(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x1e0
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
    addi r3, r1, 0x1e0
    bl fn_80201FC4
    addi r3, r1, 0x1e0
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r1, 0x1e0
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r10, 0xb4
    lis r9, 0xcc01
    sth r10, -0x8000(r9)
    li r8, 0x96
    li r7, -0x64
    li r6, 0x0
    sth r8, -0x8000(r9)
    li r5, 0x19c
    li r4, 0xe8
    li r3, 0x106
    sth r7, -0x8000(r9)
    li r0, 0x70
    sth r6, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r8, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r5, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r4, -0x8000(r9)
    sth r0, -0x8000(r9)
    sth r10, -0x8000(r9)
    sth r3, -0x8000(r9)
    sth r7, -0x8000(r9)
    sth r6, -0x8000(r9)
    sth r0, -0x8000(r9)
    b Lc6e2c
    Lc6764:
    lfs f1, lbl_80369D8C(r0)
    lfs f3, lbl_80369D90(r0)
    fmr f2, f1
    lfs f4, lbl_80369D94(r0)
    lfs f5, lbl_80369D98(r0)
    lfs f6, lbl_80369D9C(r0)
    bl GXSetViewport
    lwz r0, lbl_8036C498(r0)
    lis r4, 0x100
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    lfs f1, lbl_80369D8C(r0)
    addi r4, r1, 0x1c
    lwz r0, lbl_8036C49C(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x1c(r1)
    fmr f4, f1
    bl GXSetFog
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    lfs f1, lbl_80369D8C(r0)
    addi r3, r1, 0x130
    lfs f2, lbl_80369D94(r0)
    fmr f3, f1
    lfs f4, lbl_80369D90(r0)
    lfs f5, lbl_80369DA4(r0)
    lfs f6, lbl_80369DA8(r0)
    bl fn_80202B3C
    addi r3, r1, 0x130
    li r4, 0x1
    bl GXSetProjection
    li r3, 0x0
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0xa
    li r5, 0xf
    li r6, 0xf
    li r7, 0xf
    bl GXSetTevColorIn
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
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lwz r0, lbl_80369D70(r0)
    addi r4, r1, 0x20
    li r3, 0x0
    stw r0, 0x20(r1)
    bl GXSetChanMatColor
    lwz r3, 0x30(r31)
    addi r4, r1, 0x60
    lwz r5, 0x34(r31)
    bl fn_8006ECCC
    addi r3, r1, 0x60
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0x60
    bl GXGetTexObjWidth
    mr r31, r3
    addi r3, r1, 0x60
    bl GXGetTexObjHeight
    mr r30, r3
    li r3, 0x1
    bl GXSetNumTexGens
    lis r4, 0x4330
    clrlwi r3, r31, 16
    stw r3, 0x28c(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_80369DB0(r0)
    addi r3, r1, 0x170
    stw r4, 0x288(r1)
    lfs f3, lbl_80369D9C(r0)
    lfd f0, 0x288(r1)
    stw r0, 0x284(r1)
    fsubs f1, f0, f2
    stw r4, 0x280(r1)
    lfd f0, 0x280(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x170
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
    addi r3, r1, 0x170
    bl fn_80201FC4
    addi r3, r1, 0x170
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r1, 0x170
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r8, 0x0
    lis r7, 0xcc01
    sth r8, -0x8000(r7)
    li r6, 0xb0
    li r5, -0x64
    li r4, 0x260
    sth r6, -0x8000(r7)
    li r3, 0x110
    li r0, 0x60
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r6, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r0, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r0, -0x8000(r7)
    b Lc6e2c
    Lc6ac4:
    lfs f1, lbl_80369D8C(r0)
    lfs f3, lbl_80369D90(r0)
    fmr f2, f1
    lfs f4, lbl_80369D94(r0)
    lfs f5, lbl_80369D98(r0)
    lfs f6, lbl_80369D9C(r0)
    bl GXSetViewport
    lwz r0, lbl_8036C4C0(r0)
    lis r4, 0x100
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    lfs f1, lbl_80369D8C(r0)
    addi r4, r1, 0xc
    lwz r0, lbl_8036C4C4(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0xc(r1)
    fmr f4, f1
    bl GXSetFog
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    lfs f1, lbl_80369DA0(r0)
    addi r3, r1, 0xc0
    lfs f2, lbl_80369D94(r0)
    lfs f3, lbl_80369D8C(r0)
    lfs f4, lbl_80369D90(r0)
    lfs f5, lbl_80369DA4(r0)
    lfs f6, lbl_80369DA8(r0)
    bl fn_80202B3C
    addi r3, r1, 0xc0
    li r4, 0x1
    bl GXSetProjection
    li r3, 0x0
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x2
    li r5, 0x4
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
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
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lwz r0, lbl_80369D84(r0)
    addi r4, r1, 0x10
    li r3, 0x1
    stw r0, 0x10(r1)
    bl GXSetTevColor
    lwz r0, lbl_80369D88(r0)
    addi r4, r1, 0x14
    li r3, 0x2
    stw r0, 0x14(r1)
    bl GXSetTevColor
    lwz r3, 0x30(r31)
    addi r4, r1, 0x40
    lwz r5, 0x34(r31)
    bl fn_8006ECCC
    addi r3, r1, 0x40
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0x40
    bl GXGetTexObjWidth
    mr r30, r3
    addi r3, r1, 0x40
    bl GXGetTexObjHeight
    mr r31, r3
    li r3, 0x1
    bl GXSetNumTexGens
    lis r4, 0x4330
    clrlwi r3, r30, 16
    stw r3, 0x28c(r1)
    clrlwi r0, r31, 16
    lfd f2, lbl_80369DB0(r0)
    addi r3, r1, 0x100
    stw r4, 0x288(r1)
    lfs f3, lbl_80369D9C(r0)
    lfd f0, 0x288(r1)
    stw r0, 0x284(r1)
    fsubs f1, f0, f2
    stw r4, 0x280(r1)
    lfd f0, 0x280(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x100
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
    addi r3, r1, 0x100
    bl fn_80201FC4
    addi r3, r1, 0x100
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r1, 0x100
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r6, 0x0
    lis r5, 0xcc01
    sth r6, -0x8000(r5)
    li r4, -0x64
    li r3, 0x260
    li r0, 0x1c0
    sth r6, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r0, -0x8000(r5)
    Lc6e2c:
    lwz r0, 0x2a4(r1)
    lwz r31, 0x29c(r1)
    lwz r30, 0x298(r1)
    mtlr r0
    addi r1, r1, 0x2a0
    blr
}

asm void fn_800C6E44(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    lfs f1, lbl_80369D8C(r0)
    stw r0, 0x124(r1)
    fmr f2, f1
    lfs f3, lbl_80369D90(r0)
    stw r31, 0x11c(r1)
    mr r31, r3
    lfs f4, lbl_80369D94(r0)
    stw r30, 0x118(r1)
    lfs f5, lbl_80369D98(r0)
    stw r29, 0x114(r1)
    lfs f6, lbl_80369D9C(r0)
    bl GXSetViewport
    lwz r0, lbl_8036C4B4(r0)
    lis r4, 0x100
    addi r3, r1, 0x1c
    stw r0, 0x1c(r1)
    subi r4, r4, 0x1
    bl GXSetCopyClear
    lfs f1, lbl_80369D8C(r0)
    addi r4, r1, 0x18
    lwz r0, lbl_8036C4B8(r0)
    li r3, 0x0
    fmr f2, f1
    fmr f3, f1
    stw r0, 0x18(r1)
    fmr f4, f1
    bl GXSetFog
    li r3, 0x1
    bl GXSetColorUpdate
    li r3, 0x1
    bl GXSetAlphaUpdate
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    lfs f1, lbl_80369DA0(r0)
    addi r3, r1, 0xa0
    lfs f2, lbl_80369D94(r0)
    lfs f3, lbl_80369D8C(r0)
    lfs f4, lbl_80369D90(r0)
    lfs f5, lbl_80369DA4(r0)
    lfs f6, lbl_80369DA8(r0)
    bl fn_80202B3C
    addi r3, r1, 0xa0
    li r4, 0x1
    bl GXSetProjection
    li r3, 0x0
    bl GXSetCullMode
    bl GXClearVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0xd
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    li r3, 0xd
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x5
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x2
    li r5, 0x4
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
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
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    lwz r0, lbl_80369D7C(r0)
    addi r4, r1, 0x14
    li r3, 0x1
    stw r0, 0x14(r1)
    bl GXSetTevColor
    lwz r0, lbl_80369D80(r0)
    addi r4, r1, 0x10
    li r3, 0x2
    stw r0, 0x10(r1)
    bl GXSetTevColor
    lwz r3, 0x30(r31)
    addi r4, r1, 0x20
    lwz r5, 0x34(r31)
    bl fn_8006ECCC
    addi r3, r1, 0x20
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0x20
    bl GXGetTexObjWidth
    mr r29, r3
    addi r3, r1, 0x20
    bl GXGetTexObjHeight
    mr r30, r3
    li r3, 0x1
    bl GXSetNumTexGens
    lis r4, 0x4330
    clrlwi r3, r29, 16
    stw r3, 0xe4(r1)
    clrlwi r0, r30, 16
    lfd f2, lbl_80369DB0(r0)
    addi r3, r1, 0x70
    stw r4, 0xe0(r1)
    lfs f3, lbl_80369D9C(r0)
    lfd f0, 0xe0(r1)
    stw r0, 0xec(r1)
    fsubs f1, f0, f2
    stw r4, 0xe8(r1)
    lfd f0, 0xe8(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x70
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
    addi r3, r1, 0x70
    bl fn_80201FC4
    addi r3, r1, 0x70
    li r4, 0x0
    bl GXLoadPosMtxImm
    addi r3, r1, 0x70
    li r4, 0x0
    bl GXLoadNrmMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r6, 0x0
    lis r5, 0xcc01
    sth r6, -0x8000(r5)
    li r4, -0x64
    li r3, 0x260
    li r0, 0x1c0
    sth r6, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r3, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r0, -0x8000(r5)
    sth r4, -0x8000(r5)
    sth r6, -0x8000(r5)
    sth r0, -0x8000(r5)
    lbz r0, 0x38(r31)
    cmplwi r0, 0x0
    beq Lc73d4
    lis r3, 0x8889
    lwz r4, 0x3c(r31)
    subi r0, r3, 0x7777
    mulhwu r0, r0, r4
    srwi r0, r0, 5
    mulli r0, r0, 0x3c
    subf r3, r0, r4
    cmplwi r3, 0x1e
    bge Lc7230
    lis r0, 0x4330
    stw r3, 0xec(r1)
    lfd f2, lbl_80369DB0(r0)
    stw r0, 0xe8(r1)
    lfs f0, lbl_80369DBC(r0)
    lfd f1, 0xe8(r1)
    lfs f3, lbl_80369DB8(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xe0(r1)
    lwz r29, 0xe4(r1)
    b Lc7270
    Lc7230:
    subi r3, r3, 0x1e
    lis r0, 0x4330
    stw r3, 0xf4(r1)
    lfd f2, lbl_80369DB0(r0)
    stw r0, 0xf0(r1)
    lfs f0, lbl_80369DBC(r0)
    lfd f1, 0xf0(r1)
    lfs f3, lbl_80369DB8(r0)
    fsubs f1, f1, f2
    fdivs f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0xf8(r1)
    lwz r0, 0xfc(r1)
    subfic r0, r0, 0xff
    clrlwi r29, r0, 24
    Lc7270:
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x1
    li r7, 0x7
    bl GXSetTevAlphaIn
    lwz r0, lbl_8036C4BC(r0)
    addi r4, r1, 0xc
    li r3, 0x1
    stw r0, 0x8(r1)
    stb r29, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl GXSetTevColor
    lwz r5, 0x34(r31)
    addi r4, r1, 0x20
    lwz r3, 0x30(r31)
    addi r5, r5, 0x1
    bl fn_8006ECCC
    addi r3, r1, 0x20
    li r4, 0x0
    bl GXLoadTexObj
    addi r3, r1, 0x20
    bl GXGetTexObjWidth
    mr r30, r3
    addi r3, r1, 0x20
    bl GXGetTexObjHeight
    mr r31, r3
    li r3, 0x1
    bl GXSetNumTexGens
    lis r4, 0x4330
    clrlwi r3, r30, 16
    stw r3, 0x104(r1)
    clrlwi r0, r31, 16
    lfd f2, lbl_80369DB0(r0)
    addi r3, r1, 0x40
    stw r4, 0x100(r1)
    lfs f3, lbl_80369D9C(r0)
    lfd f0, 0x100(r1)
    stw r0, 0x10c(r1)
    fsubs f1, f0, f2
    stw r4, 0x108(r1)
    lfd f0, 0x108(r1)
    fdivs f1, f3, f1
    fsubs f0, f0, f2
    fdivs f2, f3, f0
    bl fn_802025C0
    addi r3, r1, 0x40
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
    li r3, 0x80
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r8, 0x0
    lis r7, 0xcc01
    sth r8, -0x8000(r7)
    li r6, 0x167
    li r5, -0x64
    li r4, 0x260
    sth r6, -0x8000(r7)
    li r3, 0x197
    li r0, 0x30
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r6, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r4, -0x8000(r7)
    sth r0, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r3, -0x8000(r7)
    sth r5, -0x8000(r7)
    sth r8, -0x8000(r7)
    sth r0, -0x8000(r7)
    Lc73d4:
    lwz r0, 0x124(r1)
    lwz r31, 0x11c(r1)
    lwz r30, 0x118(r1)
    lwz r29, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

/* game/autoproc_80058C6C.s whole-unit conversion (FIED-22 wave-69 lane Q259,
   COORDINATION row FIED-22-Q259).
   The single fn is a nofralloc register-asm function (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-allocation
   products match by construction. 1 fn, .text 0x80058D84-0x8005902C 680B /
   170 instrs (autoproc_setup_draw_state; the fn_80058C6C head slice and the
   fn_8005902C/fn_8005906C/fn_800590CC tail slices each live in their own
   TUs). Previously re-parked after 11 failed idiomatic-C variants (DECISIONS
   row 266: register-allocation wall - identical instruction stream, FIFO
   const r4 vs DOL r7/r6, byte loads shifted one); the asm transcription
   bypasses the scheduler entirely, first-try landing, 0 variants burned.
   Dance-free per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals; the lfs/stfs sites are plain GX-FIFO vertex moves and
   transcribe verbatim), so standing order 22 dissolves per the
   Q4/Q8/Q48-Q76 precedent chain: every register op transcribes verbatim.
   Zero sda21 reads, zero lbl_ refs, zero lis@ha/addi@l pairs, so this TU
   emits no .sdata2/.sdata of its own, shifts no pool and needs no home
   grant. The 20 bl sites over 16 distinct out-of-unit targets (14 GX API
   decls + fn_80066D00 + fn_80067FDC) read extern void decls. The lis
   r7/r6, 0xcc01 sites are plain GX-register immediates and transcribe
   verbatim (autoproc_800566D4.c precedent, not label loads); li r3, -0x1
   verbatim (same precedent); clrlwi. keeps its dot suffix and clrlslwi
   r5, r6, 17, 1 transcribes verbatim (btlanm_8003A1E0.c precedent). The 3
   unconditional b sites skip real blocks (the blend-mode else, the
   first-vertex-loop body, the second-vertex-loop body), so no b-to-next
   scheduler fillers (rows 2334/2338 wall not hit; default flags, no -opt
   level=0). All 7 .L_ branch labels become Lxxxxx local labels
   (last-5-hex lowercase; collision-free - every address shares the 0x8005
   prefix). Label census scanned all symbol forms (GX, fn_, .L_ forms; no
   __files-form externs, no libc/GX data names; Q5 lesson). */

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void fn_80066D00(...);
extern void fn_80067FDC(...);

asm void autoproc_setup_draw_state(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lhz r0, 0x4c(r3)
    cmplwi r0, 0x2
    blt L59014
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x1
    bl GXSetVtxDesc
    li r3, 0xb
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
    lhz r0, 0x54(r30)
    clrlwi. r0, r0, 31
    beq L58e18
    li r3, 0x1
    li r4, 0x4
    li r5, 0x1
    li r6, 0x0
    bl GXSetBlendMode
    b L58e2c
    L58e18:
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    L58e2c:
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
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x0
    bl GXSetCullMode
    bl fn_80067FDC
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lhz r5, 0x4c(r30)
    li r3, 0x98
    lbz r0, 0x51(r30)
    li r4, 0x0
    lhz r6, 0x4a(r30)
    mullw r0, r5, r0
    clrlslwi r5, r6, 17, 1
    subf r31, r6, r0
    bl GXBegin
    li r8, 0x0
    lis r7, 0xcc01
    b L58f54
    L58ed0:
    add r0, r8, r31
    lwz r4, 0x44(r30)
    mulli r3, r0, 0x28
    li r0, 0x0
    addi r8, r8, 0x1
    add r9, r4, r3
    lfs f2, 0x20(r9)
    lfs f1, 0x1c(r9)
    lfs f0, 0x18(r9)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stfs f2, -0x8000(r7)
    lbz r6, 0x24(r9)
    lbz r5, 0x3a(r30)
    lbz r4, 0x39(r30)
    lbz r3, 0x38(r30)
    stb r3, -0x8000(r7)
    stb r4, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r6, -0x8000(r7)
    lfs f2, 0x14(r9)
    lfs f1, 0x10(r9)
    lfs f0, 0xc(r9)
    stfs f0, -0x8000(r7)
    stfs f1, -0x8000(r7)
    stfs f2, -0x8000(r7)
    lbz r5, 0x3a(r30)
    lbz r4, 0x39(r30)
    lbz r3, 0x38(r30)
    stb r3, -0x8000(r7)
    stb r4, -0x8000(r7)
    stb r5, -0x8000(r7)
    stb r0, -0x8000(r7)
    L58f54:
    lhz r0, 0x4a(r30)
    cmpw r8, r0
    blt L58ed0
    clrlslwi r5, r0, 17, 1
    li r3, 0x98
    li r4, 0x0
    bl GXBegin
    li r7, 0x0
    lis r6, 0xcc01
    b L59000
    L58f7c:
    add r0, r7, r31
    lwz r4, 0x44(r30)
    mulli r3, r0, 0x28
    addi r7, r7, 0x1
    li r0, 0x0
    add r8, r4, r3
    lfs f2, 0x8(r8)
    lfs f1, 0x4(r8)
    lfs f0, 0x0(r8)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f2, -0x8000(r6)
    lbz r5, 0x3a(r30)
    lbz r4, 0x39(r30)
    lbz r3, 0x38(r30)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    stb r0, -0x8000(r6)
    lfs f2, 0x20(r8)
    lfs f1, 0x1c(r8)
    lfs f0, 0x18(r8)
    stfs f0, -0x8000(r6)
    stfs f1, -0x8000(r6)
    stfs f2, -0x8000(r6)
    lbz r5, 0x24(r8)
    lbz r4, 0x3a(r30)
    lbz r3, 0x39(r30)
    lbz r0, 0x38(r30)
    stb r0, -0x8000(r6)
    stb r3, -0x8000(r6)
    stb r4, -0x8000(r6)
    stb r5, -0x8000(r6)
    L59000:
    lhz r0, 0x4a(r30)
    cmpw r7, r0
    blt L58f7c
    li r3, -0x1
    bl fn_80066D00
    L59014:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

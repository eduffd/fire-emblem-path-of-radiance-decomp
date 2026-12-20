/* game/monster_80089680.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80089680; 153 instructions; 3 local label(s).
   claim: .text       start:0x80089680 end:0x800898E4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetBlendMode(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetProjection(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetViewport(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_80202540(...);
extern void fn_80202B3C(...);
extern float lbl_80369690;
extern float lbl_80369694;
extern float lbl_80369698;
extern float lbl_8036969C;
extern float lbl_803696A0;
extern float lbl_803696A4;
extern double lbl_803696BC;

asm void fn_80089680(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stw r31, 0x6c(r1)
    mr r31, r3
    lhz r3, 0x34(r3)
    lhz r0, 0x36(r31)
    cmplw r3, r0
    blt L896D8
    lhz r0, 0x32(r31)
    lfs f1, lbl_803696BC(r0)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x32(r31)
    lhz r0, 0x32(r31)
    ori r0, r0, 0x2
    sth r0, 0x32(r31)
    lfs f0, 0x3c(r31)
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    stb r0, 0x43(r31)
    L896D8:
    lhz r0, 0x32(r31)
    clrlwi. r0, r0, 31
    beq L8974C
    lhz r4, 0x34(r31)
    lis r3, 0x4330
    stw r3, 0x50(r1)
    addi r0, r4, 0x1
    lfd f3, lbl_803696BC+4(r0)
    sth r0, 0x34(r31)
    lfs f4, lbl_803696BC(r0)
    lhz r4, 0x34(r31)
    lhz r0, 0x36(r31)
    stw r4, 0x54(r1)
    lfs f5, 0x38(r31)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f2, f0, f3
    lfs f0, 0x3c(r31)
    stw r3, 0x58(r1)
    fsubs f0, f0, f5
    lfd f1, 0x58(r1)
    fsubs f1, f1, f3
    fdivs f1, f2, f1
    fmadds f0, f1, f0, f5
    fmuls f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    stb r0, 0x43(r31)
    L8974C:
    lbz r0, 0x43(r31)
    cmplwi r0, 0x0
    beq L898D0
    lfs f1, lbl_80369690(r0)
    addi r3, r1, 0xc
    lfs f2, lbl_80369694(r0)
    fmr f3, f1
    lfs f4, lbl_80369698(r0)
    fmr f5, f1
    lfs f6, lbl_8036969C(r0)
    bl fn_80202B3C
    addi r3, r1, 0xc
    li r4, 0x1
    bl GXSetProjection
    lfs f1, lbl_80369690(r0)
    addi r3, r1, 0xc
    lfs f3, lbl_803696A0(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0xc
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
    lwz r0, 0x40(r31)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl GXSetChanMatColor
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
    li r3, 0x1
    bl GXSetNumTevStages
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
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x0
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    li r5, 0x0
    lis r4, 0xcc01
    sth r5, -0x8000(r4)
    li r3, 0x260
    li r0, 0x1c0
    sth r5, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r0, -0x8000(r4)
    sth r5, -0x8000(r4)
    sth r3, -0x8000(r4)
    sth r0, -0x8000(r4)
    sth r5, -0x8000(r4)
    L898D0:
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

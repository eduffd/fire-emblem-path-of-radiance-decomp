/* game/monster_8019588C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801959FC; 391 instructions; 5 local label(s).
   claim: .text       start:0x801959FC end:0x80196018
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void fn_80059F64(...);
extern void fn_80067FDC(...);
extern void fn_8006D948(...);
extern void fn_80202024(...);
extern void fn_80202540(...);
extern unsigned char lbl_8027A598[];
extern int lbl_80368210;
extern int lbl_8036AE48;
extern float lbl_8036AE50;
extern float lbl_8036AE68;
extern float lbl_8036AE6C;
extern float lbl_8036AE70;
extern float lbl_8036AE74;
extern float lbl_8036AE78;
extern double lbl_8036AE60;
extern double lbl_8036AE80;

asm void fn_801959FC(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stfd f30, 0xe0(r1)
    psq_st f30, 0xe8(r1), 0, 0
    stfd f29, 0xd0(r1)
    psq_st f29, 0xd8(r1), 0, 0
    stmw r22, 0xa8(r1)
    mr r26, r3
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L95FEC
    lfs f1, lbl_8036AE50(r0)
    lfs f0, 0xc(r26)
    fcmpu cr0, f1, f0
    beq L95FEC
    lha r0, 0xa(r26)
    cmpwi r0, 0x0
    beq L95FEC
    lwz r0, lbl_80368210(r0)
    cmplwi r0, 0x0
    bne L95A70
    lis r3, lbl_8027A598@ha
    addi r3, r3, lbl_8027A598@l
    addi r3, r3, 0xe2
    bl fn_8006D948
    stw r3, lbl_80368210(r0)
    L95A70:
    li r3, 0x0
    bl GXSetCullMode
    lfs f1, lbl_8036AE50(r0)
    addi r3, r1, 0xc
    lfs f3, lbl_8036AE68(r0)
    fmr f2, f1
    bl fn_80202540
    bl fn_80067FDC
    addi r4, r1, 0xc
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0xc
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    lwz r0, lbl_8036AE48(r0)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl GXSetChanMatColor
    li r3, 0x4
    li r4, 0x0
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumChans
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    li r3, 0x0
    bl GXSetNumTexGens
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
    lha r3, 0x6(r26)
    addi r30, r26, 0x220
    lbz r28, 0x3(r26)
    addi r29, r26, 0x1a38
    extsh. r0, r3
    ble L95BE0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x44(r1)
    lfd f3, lbl_8036AE60(r0)
    stw r0, 0x40(r1)
    lfs f1, lbl_8036AE6C(r0)
    lfd f0, 0x40(r1)
    lfs f2, lbl_8036AE50(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_8036AE70(r0)
    bl fn_80059F64
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    lfd f3, lbl_8036AE60(r0)
    stw r0, 0x48(r1)
    lfs f0, lbl_8036AE6C(r0)
    lfd f2, 0x48(r1)
    fsubs f2, f2, f3
    fmuls f1, f2, f1
    fdivs f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r28, 0x54(r1)
    L95BE0:
    lha r0, 0xa(r26)
    li r3, 0x98
    li r4, 0x0
    clrlslwi r5, r0, 17, 1
    bl GXBegin
    lfd f30, lbl_8036AE80(r0)
    clrlwi r25, r28, 24
    lfd f31, lbl_8036AE60(r0)
    li r27, 0x0
    lfs f29, lbl_8036AE74(r0)
    lis r31, 0x4330
    lis r24, 0xcc01
    b L95D94
    L95C14:
    subi r0, r3, 0x1
    lbz r4, 0x0(r26)
    xoris r3, r0, 0x8000
    xoris r0, r27, 0x8000
    stw r4, 0x54(r1)
    lfs f2, lbl_8036AE6C(r0)
    stw r31, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r3, 0x4c(r1)
    fsubs f1, f0, f30
    stw r31, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f3, f0, f31
    stw r31, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f31
    bl fn_80059F64
    lha r3, 0xa(r26)
    xoris r0, r27, 0x8000
    lbz r4, 0x1(r26)
    fctiwz f1, f1
    subi r3, r3, 0x1
    stw r31, 0x60(r1)
    xoris r3, r3, 0x8000
    lfs f2, lbl_8036AE6C(r0)
    stw r4, 0x64(r1)
    lfd f0, 0x60(r1)
    stfd f1, 0x58(r1)
    fsubs f1, f0, f30
    stw r3, 0x6c(r1)
    lwz r23, 0x5c(r1)
    stw r31, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f31
    stw r31, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f31
    bl fn_80059F64
    lha r3, 0xa(r26)
    xoris r0, r27, 0x8000
    lbz r4, 0x2(r26)
    fctiwz f1, f1
    subi r3, r3, 0x1
    stw r31, 0x80(r1)
    xoris r3, r3, 0x8000
    lfs f2, lbl_8036AE6C(r0)
    stw r4, 0x84(r1)
    lfd f0, 0x80(r1)
    stfd f1, 0x78(r1)
    fsubs f1, f0, f30
    stw r3, 0x8c(r1)
    lwz r22, 0x7c(r1)
    stw r31, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f0, f31
    stw r31, 0x90(r1)
    lfd f0, 0x90(r1)
    fsubs f4, f0, f31
    bl fn_80059F64
    lfs f2, 0x0(r29)
    fctiwz f4, f1
    lfs f0, 0x0(r30)
    addi r27, r27, 0x1
    lfs f3, 0x4(r29)
    lfs f1, 0x4(r30)
    fmadds f0, f2, f29, f0
    lfs f2, 0x8(r30)
    fmadds f1, f3, f29, f1
    stfd f4, 0x98(r1)
    stfs f0, -0x8000(r24)
    lwz r0, 0x9c(r1)
    stfs f1, -0x8000(r24)
    stfs f2, -0x8000(r24)
    stb r23, -0x8000(r24)
    stb r22, -0x8000(r24)
    stb r0, -0x8000(r24)
    stb r25, -0x8000(r24)
    lfs f1, 0x0(r29)
    lfs f0, 0x0(r30)
    lfs f3, 0x4(r29)
    addi r29, r29, 0xc
    lfs f2, 0x4(r30)
    fnmsubs f0, f1, f29, f0
    lfs f4, 0x8(r30)
    addi r30, r30, 0xc
    fnmsubs f1, f3, f29, f2
    stfs f0, -0x8000(r24)
    stfs f1, -0x8000(r24)
    stfs f4, -0x8000(r24)
    stb r23, -0x8000(r24)
    stb r22, -0x8000(r24)
    stb r0, -0x8000(r24)
    stb r25, -0x8000(r24)
    L95D94:
    lha r3, 0xa(r26)
    cmpw r27, r3
    blt L95C14
    subi r0, r3, 0x1
    li r3, 0x90
    mulli r0, r0, 0xc
    li r4, 0x0
    li r5, 0x9
    add r22, r26, r0
    bl GXBegin
    lfs f1, lbl_8036AE74(r0)
    lis r3, 0xcc01
    lfs f2, 0x1a38(r22)
    li r0, 0xff
    lfs f0, 0x220(r22)
    lfs f4, 0x1a3c(r22)
    lfs f3, 0x224(r22)
    fmadds f2, f2, f1, f0
    lfs f5, 0x228(r22)
    fmadds f3, f4, f1, f3
    lfs f0, lbl_8036AE78(r0)
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f5, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f3, 0x1a38(r22)
    lfs f2, 0x220(r22)
    lfs f5, 0x1a3c(r22)
    lfs f4, 0x224(r22)
    fnmsubs f2, f3, f1, f2
    lfs f6, 0x228(r22)
    fnmsubs f3, f5, f1, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f2, 0x1a3c(r22)
    lfs f4, 0x1a38(r22)
    fmuls f3, f2, f1
    lfs f2, 0x220(r22)
    fmuls f5, f4, f1
    lfs f4, 0x224(r22)
    lfs f6, 0x228(r22)
    fmadds f2, f0, f3, f2
    fnmsubs f3, f0, f5, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f3, 0x1a38(r22)
    lfs f2, 0x220(r22)
    lfs f5, 0x1a3c(r22)
    lfs f4, 0x224(r22)
    fnmsubs f2, f3, f1, f2
    lfs f6, 0x228(r22)
    fnmsubs f3, f5, f1, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f2, 0x1a38(r22)
    lfs f4, 0x1a3c(r22)
    fmuls f3, f2, f1
    lfs f2, 0x220(r22)
    fmuls f5, f4, f1
    lfs f4, 0x224(r22)
    lfs f6, 0x228(r22)
    fnmsubs f2, f0, f3, f2
    fnmsubs f3, f0, f5, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f2, 0x1a3c(r22)
    lfs f4, 0x1a38(r22)
    fmuls f3, f2, f1
    lfs f2, 0x220(r22)
    fmuls f5, f4, f1
    lfs f4, 0x224(r22)
    lfs f6, 0x228(r22)
    fmadds f2, f0, f3, f2
    fnmsubs f3, f0, f5, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f3, 0x1a38(r22)
    lfs f2, 0x220(r22)
    lfs f5, 0x1a3c(r22)
    lfs f4, 0x224(r22)
    fmadds f2, f3, f1, f2
    lfs f6, 0x228(r22)
    fmadds f3, f5, f1, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f2, 0x1a3c(r22)
    lfs f4, 0x1a38(r22)
    fmuls f3, f2, f1
    lfs f2, 0x220(r22)
    fmuls f5, f4, f1
    lfs f4, 0x224(r22)
    lfs f6, 0x228(r22)
    fmadds f2, f0, f3, f2
    fnmsubs f3, f0, f5, f4
    stfs f2, -0x8000(r3)
    stfs f3, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    lfs f2, 0x1a38(r22)
    lfs f4, 0x1a3c(r22)
    fmuls f3, f2, f1
    lfs f2, 0x220(r22)
    fmuls f5, f4, f1
    lfs f4, 0x224(r22)
    lfs f6, 0x228(r22)
    fmadds f1, f0, f3, f2
    fmadds f0, f0, f5, f4
    stfs f1, -0x8000(r3)
    stfs f0, -0x8000(r3)
    stfs f6, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r0, -0x8000(r3)
    stb r28, -0x8000(r3)
    L95FEC:
    psq_l f31, 0xf8(r1), 0, 0
    lfd f31, 0xf0(r1)
    psq_l f30, 0xe8(r1), 0, 0
    lfd f30, 0xe0(r1)
    psq_l f29, 0xd8(r1), 0, 0
    lfd f29, 0xd0(r1)
    lmw r22, 0xa8(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

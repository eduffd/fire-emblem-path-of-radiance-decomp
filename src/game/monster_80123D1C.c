/* game/monster_80123D1C.s whole-unit conversion (wave-9 lane fied22-d).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2176/2185/2189/2195/2196 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Zero indirect sites (no bctrl/
   bctr, no jumptables): the 6 mtctr sites drive counted bdnz loops and
   transcribe free (row 2236 precedent). The dance sites (lis 0x4330 / xoris
   0x8000 / fctiwz compose) are register ops and transcribe verbatim; the 14
   lfd bias/dance reads (lbl_8036A320/A330/A3A0/A3A8/A3B8) spell named-
   external scalars typed from symbols.txt, so this TU emits no .sdata2/.sdata
   of its own, shifts no pool, needs no home grant (rows 2195/2232 dance
   recipe; the dance-magic placeholder homes lbl_8036A320/A330 read
   named-external addend 0 and keep their granted ownership in
   data_8036A320.c / data_8036A330.c). The 72 lfs floats and the two lwz-read
   sdata2 words (lbl_8036A300/A304 typed int) go named-external scalars; the
   nine far-global lis/addi @ha/@l labels (lbl_80274EE0-802CA518) and the
   lwzu lbl_80274F10@l(r5) keep their @ha/@l relocs verbatim on array externs
   (rows 2185/2198). The fn-address lis@ha/addi@l pairs (fn_80125388/
   fn_801258E4/fn_80125BB0 in-unit, fn_8012600C out-of-unit) read extern void
   decls (monster_8009A67C.c precedent). All other labels read named-external
   through dtk's auto bands.
*/

extern void DCFlushRange(...);
extern void GXBegin(...);
extern void GXClearVtxDesc(...);
extern void GXEnableTexOffsets(...);
extern void GXLoadPosMtxImm(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXSetArray(...);
extern void GXSetBlendMode(...);
extern void GXSetChanAmbColor(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetCullMode(...);
extern void GXSetCurrentMtx(...);
extern void GXSetLineWidth(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetPointSize(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZMode(...);
extern void fn_800067B4(...);
extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8000CD60(...);
extern void fn_800233D0(...);
extern void fn_80040844(...);
extern void fn_800462FC(...);
extern void fn_80046360(...);
extern void fn_80059F64(...);
extern void fn_8005A1E8(...);
extern void fn_80066D00(...);
extern void fn_80067708(...);
extern void fn_80067FDC(...);
extern void fn_80068548(...);
extern void fn_80069D58(...);
extern void fn_80069DBC(...);
extern void fn_80069E18(...);
extern void fn_80069EA8(...);
extern void fn_8006A384(...);
extern void fn_8006D8E8(...);
extern void fn_8006D948(...);
extern void fn_8006ECCC(...);
extern void fn_800AA188(...);
extern void fn_800C426C(...);
extern void fn_800C428C(...);
extern void fn_800C42AC(...);
extern void fn_800C42D8(...);
extern void fn_80124E58(...);
extern void fn_80125388(...);
extern void fn_801258E4(...);
extern void fn_80125BB0(...);
extern void fn_8012600C(...);
extern void fn_801479C4(...);
extern void fn_80147B9C(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void fn_802026E4(...);
extern void fn_8020293C(...);
extern void fn_802031CC(...);
extern void fn_8020322C(...);
extern void fn_8022C414(...);
extern void sin(...);

extern unsigned char lbl_80274EE0[];
extern unsigned char lbl_80274F10[];
extern unsigned char lbl_80274F40[];
extern unsigned char lbl_80274F50[];
extern unsigned char lbl_80274F5C[];
extern unsigned char lbl_80274F74[];
extern unsigned char lbl_80290328[];
extern unsigned char lbl_80290388[];
extern unsigned char lbl_802CA518[];
extern int lbl_8036A300;
extern int lbl_8036A304;
extern float lbl_8036A308;
extern float lbl_8036A30C;
extern float lbl_8036A310;
extern float lbl_8036A314;
extern float lbl_8036A318;
extern float lbl_8036A31C;
extern double lbl_8036A320;
extern float lbl_8036A328;
extern float lbl_8036A32C;
extern double lbl_8036A330;
extern float lbl_8036A338;
extern float lbl_8036A33C;
extern float lbl_8036A340;
extern float lbl_8036A344;
extern float lbl_8036A348;
extern float lbl_8036A34C;
extern float lbl_8036A350;
extern float lbl_8036A354;
extern float lbl_8036A358;
extern float lbl_8036A35C;
extern float lbl_8036A360;
extern float lbl_8036A364;
extern float lbl_8036A368;
extern float lbl_8036A36C;
extern float lbl_8036A370;
extern float lbl_8036A374;
extern float lbl_8036A378;
extern float lbl_8036A37C;
extern float lbl_8036A380;
extern float lbl_8036A384;
extern float lbl_8036A388;
extern float lbl_8036A38C;
extern float lbl_8036A390;
extern float lbl_8036A394;
extern float lbl_8036A398;
extern float lbl_8036A39C;
extern double lbl_8036A3A0;
extern double lbl_8036A3A8;
extern float lbl_8036A3B0;
extern float lbl_8036A3B4;
extern double lbl_8036A3B8;

asm void fn_80123D1C(...) {
    nofralloc
    stwu r1, -0x1e0(r1)
    mflr r0
    stw r0, 0x1e4(r1)
    stfd f31, 0x1d0(r1)
    psq_st f31, 0x1d8(r1), 0, 0
    stmw r23, 0x1ac(r1)
    mr r26, r3
    addi r4, r1, 0x18
    lwz r3, 0x58(r3)
    li r5, 0x8
    bl fn_8006ECCC
    bl fn_800067B4
    lbz r4, 0x4e(r26)
    lis r0, 0x4330
    lbz r27, 0x4f(r26)
    clrlwi r31, r3, 29
    extsb r3, r4
    stw r0, 0x188(r1)
    xoris r4, r3, 0x8000
    lfd f3, lbl_8036A320(r0)
    stw r4, 0x18c(r1)
    extsb r27, r27
    lhz r30, 0x54(r26)
    addi r3, r1, 0x158
    lfd f0, 0x188(r1)
    stw r4, 0x194(r1)
    fsubs f1, f0, f3
    lhz r29, 0x56(r26)
    stw r0, 0x190(r1)
    lbz r28, 0x52(r26)
    lfd f0, 0x190(r1)
    stw r4, 0x19c(r1)
    fsubs f2, f0, f3
    stw r0, 0x198(r1)
    lfd f0, 0x198(r1)
    fsubs f3, f0, f3
    bl fn_802025C0
    bl fn_80040844
    addi r4, r1, 0x158
    addi r3, r3, 0x70
    mr r5, r4
    bl fn_80202024
    bl fn_80067FDC
    addi r4, r1, 0x158
    mr r5, r4
    bl fn_80202024
    lfs f1, lbl_8036A310(r0)
    addi r3, r1, 0xf8
    lfs f2, lbl_8036A314(r0)
    fmr f3, f1
    bl fn_802025C0
    lfs f1, lbl_8036A30C(r0)
    addi r3, r1, 0xc8
    lfs f2, lbl_8036A318(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0xf8
    addi r4, r1, 0xc8
    addi r5, r1, 0x128
    bl fn_80202024
    addi r4, r1, 0x128
    addi r3, r1, 0x158
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x128
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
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
    li r6, 0x3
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
    li r6, 0x0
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
    addi r3, r1, 0x18
    li r4, 0x0
    bl GXLoadTexObj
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
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x0
    bl GXSetCullMode
    clrlslwi r5, r30, 21, 5
    li r3, 0x80
    li r4, 0x0
    bl GXBegin
    lis r3, 0x51ec
    li r11, 0x7
    subi r6, r3, 0x7ae1
    li r7, 0xd9
    lis r4, 0xcc01
    L23f70:
    subfic r0, r7, 0xff
    subi r9, r30, 0x1
    clrlwi r3, r0, 24
    addi r0, r11, 0x1
    mullw r8, r3, r27
    lwz r10, 0x5c(r26)
    slwi r3, r0, 2
    addi r0, r9, 0x1
    extsh r5, r3
    mulhw r8, r6, r8
    mullw r3, r30, r31
    srawi r8, r8, 5
    srwi r12, r8, 31
    mulli r3, r3, 0x6
    add r8, r8, r12
    clrlwi r8, r8, 24
    add r10, r10, r3
    mtctr r0
    cmpwi r9, 0x0
    blt L240b8
    L23fc0:
    lha r12, 0x0(r10)
    li r3, 0xff
    lha r23, 0x2(r10)
    li r0, 0x0
    lha r24, 0x4(r10)
    subf r12, r5, r12
    subf r25, r5, r23
    li r23, 0x1
    sth r12, -0x8000(r4)
    subi r9, r9, 0x1
    sth r24, -0x8000(r4)
    sth r25, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r0, -0x8000(r4)
    lha r12, 0x0(r10)
    lha r25, 0x2(r10)
    lha r24, 0x4(r10)
    add r12, r12, r5
    subf r25, r5, r25
    sth r12, -0x8000(r4)
    sth r24, -0x8000(r4)
    sth r25, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r23, -0x8000(r4)
    stb r0, -0x8000(r4)
    lha r12, 0x0(r10)
    lha r25, 0x2(r10)
    lha r24, 0x4(r10)
    add r12, r12, r5
    add r25, r25, r5
    sth r12, -0x8000(r4)
    sth r24, -0x8000(r4)
    sth r25, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r23, -0x8000(r4)
    stb r23, -0x8000(r4)
    lha r12, 0x0(r10)
    lha r24, 0x2(r10)
    lha r25, 0x4(r10)
    subf r12, r5, r12
    add r24, r24, r5
    addi r10, r10, 0x6
    sth r12, -0x8000(r4)
    sth r25, -0x8000(r4)
    sth r24, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r3, -0x8000(r4)
    stb r8, -0x8000(r4)
    stb r0, -0x8000(r4)
    stb r23, -0x8000(r4)
    bdnz L23fc0
    L240b8:
    subic. r11, r11, 0x1
    addi r0, r31, 0x1
    clrlwi r31, r0, 29
    subi r7, r7, 0x1f
    bge L23f70
    bl GXClearVtxDesc
    li r3, 0x9
    li r4, 0x3
    bl GXSetVtxDesc
    li r3, 0x0
    li r4, 0x9
    li r5, 0x1
    li r6, 0x3
    li r7, 0x0
    bl GXSetVtxAttrFmt
    lwz r4, 0x60(r26)
    li r3, 0x9
    li r5, 0x6
    bl GXSetArray
    li r3, 0x1
    bl GXSetNumChans
    lis r3, 0x51ec
    lwz r5, lbl_8036A300(r0)
    slwi r0, r27, 5
    addi r4, r1, 0x14
    subi r3, r3, 0x7ae1
    stw r5, 0x10(r1)
    mulhw r0, r3, r0
    li r3, 0x4
    srawi r0, r0, 5
    srwi r5, r0, 31
    add r23, r0, r5
    stb r23, 0x13(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x14(r1)
    bl GXSetChanMatColor
    lwz r0, lbl_8036A304(r0)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0x8(r1)
    stb r23, 0xb(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    bl GXSetChanAmbColor
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x0
    bl GXSetNumTexGens
    li r3, 0x1
    bl GXSetNumTevStages
    li r3, 0x0
    li r4, 0x0
    li r5, 0xff
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x4
    bl GXSetTevOp
    lbz r4, 0x50(r26)
    lis r5, 0x4330
    lbz r0, 0x51(r26)
    addi r3, r1, 0x68
    extsb r7, r4
    stw r5, 0x198(r1)
    srwi r6, r7, 31
    extsb r4, r0
    add r6, r6, r7
    stw r5, 0x190(r1)
    srwi r0, r4, 31
    lfd f3, lbl_8036A320(r0)
    srawi r5, r6, 1
    lwz r27, 0x64(r26)
    add r0, r0, r4
    lfs f2, lbl_8036A30C(r0)
    srawi r0, r0, 1
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x19c(r1)
    stw r0, 0x194(r1)
    lfd f1, 0x198(r1)
    lfd f0, 0x190(r1)
    fsubs f1, f1, f3
    fsubs f3, f0, f3
    bl fn_80202540
    lbz r5, 0x50(r26)
    lis r4, 0x4330
    lbz r0, 0x51(r26)
    addi r3, r1, 0x38
    extsb r5, r5
    stw r4, 0x188(r1)
    neg r6, r5
    extsb r0, r0
    srwi r5, r6, 31
    stw r4, 0x1a0(r1)
    neg r4, r0
    lfd f3, lbl_8036A320(r0)
    add r5, r5, r6
    lfs f2, lbl_8036A30C(r0)
    srwi r0, r4, 31
    srawi r5, r5, 1
    add r0, r0, r4
    srawi r0, r0, 1
    xoris r4, r5, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x18c(r1)
    stw r0, 0x1a4(r1)
    lfd f1, 0x188(r1)
    lfd f0, 0x1a0(r1)
    fsubs f1, f1, f3
    fsubs f3, f0, f3
    bl fn_80202540
    lfs f1, lbl_8036A310(r0)
    addi r3, r1, 0xf8
    lfs f2, lbl_8036A314(r0)
    fmr f3, f1
    bl fn_802025C0
    li r3, 0x6
    li r4, 0x0
    bl GXSetLineWidth
    slwi r25, r29, 1
    lfs f31, lbl_8036A30C(r0)
    mr r23, r27
    li r26, 0x0
    subi r24, r25, 0x1
    b L24400
    L242c4:
    lfs f2, 0x4(r23)
    fcmpo cr0, f2, f31
    blt L243f8
    fmr f1, f31
    addi r3, r1, 0xc8
    fmr f3, f31
    bl fn_80202540
    lfs f1, lbl_8036A31C(r0)
    addi r3, r1, 0x98
    lfs f0, 0x0(r23)
    li r4, 0x59
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0xc8
    addi r4, r1, 0xf8
    addi r5, r1, 0x128
    bl fn_80202024
    addi r4, r1, 0x128
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x128
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x128
    addi r3, r1, 0x68
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x128
    addi r3, r1, 0x158
    mr r5, r4
    bl fn_80202024
    addi r3, r1, 0x128
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    clrlwi r5, r25, 16
    li r3, 0xa8
    li r4, 0x0
    bl GXBegin
    cmpwi r24, 0x0
    mr r5, r24
    addi r3, r24, 0x1
    lis r4, 0xcc01
    blt L243e8
    srwi. r0, r3, 3
    mtctr r0
    beq L243d8
    L2438c:
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    bdnz L2438c
    andi. r3, r3, 0x7
    beq L243e8
    L243d8:
    mtctr r3
    L243dc:
    sth r5, -0x8000(r4)
    subi r5, r5, 0x1
    bdnz L243dc
    L243e8:
    lfs f1, 0x4(r23)
    lfs f0, lbl_8036A308(r0)
    fsubs f0, f1, f0
    stfs f0, 0x4(r23)
    L243f8:
    addi r23, r23, 0x8
    addi r26, r26, 0x1
    L24400:
    cmpw r26, r28
    blt L242c4
    psq_l f31, 0x1d8(r1), 0, 0
    lfd f31, 0x1d0(r1)
    lmw r23, 0x1ac(r1)
    lwz r0, 0x1e4(r1)
    mtlr r0
    addi r1, r1, 0x1e0
    blr
}

asm void fn_80124424(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stmw r26, 0x18(r1)
    mr r27, r3
    lbz r3, 0x50(r3)
    lbz r0, 0x51(r27)
    extsb r4, r3
    extsb r3, r0
    addi r4, r4, 0x10
    addi r0, r3, 0x10
    slwi r30, r4, 8
    slwi r31, r0, 8
    bl fn_800067B4
    lhz r4, 0x54(r27)
    clrlwi r3, r3, 29
    lbz r0, 0x4d(r27)
    mullw r3, r4, r3
    lwz r4, 0x5c(r27)
    cmplwi r0, 0x0
    mulli r0, r3, 0x6
    add r28, r4, r0
    beq L244e0
    li r29, 0x0
    li r26, 0x0
    b L244d0
    L24494:
    bl fn_8000CD60
    divwu r0, r3, r30
    mullw r0, r0, r30
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x0(r28)
    bl fn_8000CD60
    divwu r0, r3, r31
    addi r29, r29, 0x1
    mullw r0, r0, r31
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x2(r28)
    sth r26, 0x4(r28)
    addi r28, r28, 0x6
    L244d0:
    lhz r0, 0x54(r27)
    cmpw r29, r0
    blt L24494
    b L24570
    L244e0:
    lis r3, lbl_802CA518@ha
    lfs f31, lbl_8036A328(r0)
    addi r26, r3, lbl_802CA518@l
    li r29, 0x0
    b L24564
    L244f4:
    bl fn_8000CD60
    divwu r0, r3, r30
    mullw r0, r0, r30
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x0(r28)
    bl fn_8000CD60
    divwu r0, r3, r31
    li r6, 0x0
    mullw r0, r0, r31
    subf r4, r0, r3
    mr r3, r26
    subi r0, r4, 0x800
    sth r0, 0x2(r28)
    lha r4, 0x0(r28)
    lha r0, 0x2(r28)
    srawi r4, r4, 8
    srawi r0, r0, 8
    extsb r4, r4
    extsb r5, r0
    bl fn_800233D0
    fmuls f0, f31, f1
    addi r29, r29, 0x1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0x4(r28)
    addi r28, r28, 0x6
    L24564:
    lhz r0, 0x54(r27)
    cmpw r29, r0
    blt L244f4
    L24570:
    lbz r0, 0x4c(r27)
    cmplwi r0, 0x0
    beq L24638
    li r29, 0x0
    lfs f31, lbl_8036A30C(r0)
    mr r31, r29
    mr r30, r29
    b L24620
    L24590:
    lwz r4, 0x64(r27)
    addi r5, r31, 0x4
    lfsx f0, r4, r5
    fcmpo cr0, f0, f31
    cror eq, gt, eq
    beq L24614
    divw r3, r30, r0
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A320(r0)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfsx f0, r4, r5
    bl fn_8000CD60
    lis r4, 0x6c17
    lis r0, 0x4330
    subi r4, r4, 0x3e93
    stw r0, 0x10(r1)
    mulhwu r5, r4, r3
    lfd f1, lbl_8036A330(r0)
    lwz r4, 0x64(r27)
    subf r0, r5, r3
    srwi r0, r0, 1
    add r0, r0, r5
    srwi r0, r0, 8
    mulli r0, r0, 0x168
    subf r0, r0, r3
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfsx f0, r4, r31
    L24614:
    addi r31, r31, 0x8
    addi r30, r30, 0x28
    addi r29, r29, 0x1
    L24620:
    lbz r0, 0x52(r27)
    cmpw r29, r0
    blt L24590
    li r0, 0x0
    stb r0, 0x4c(r27)
    b L246e0
    L24638:
    bl fn_800067B4
    clrlwi. r0, r3, 30
    bne L246e0
    lbz r0, 0x52(r27)
    li r5, 0x0
    mr r3, r5
    lfs f0, lbl_8036A30C(r0)
    mtctr r0
    cmpwi r0, 0x0
    ble L246e0
    L24660:
    lwz r4, 0x64(r27)
    addi r0, r3, 0x4
    lfsx f1, r4, r0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    beq L246d4
    slwi r26, r5, 3
    lfs f0, lbl_8036A32C(r0)
    add r3, r4, r26
    stfs f0, 0x4(r3)
    bl fn_8000CD60
    lis r4, 0x6c17
    lis r0, 0x4330
    subi r4, r4, 0x3e93
    stw r0, 0x10(r1)
    mulhwu r5, r4, r3
    lfd f1, lbl_8036A330(r0)
    lwz r4, 0x64(r27)
    subf r0, r5, r3
    srwi r0, r0, 1
    add r0, r0, r5
    srwi r0, r0, 8
    mulli r0, r0, 0x168
    subf r0, r0, r3
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    stfsx f0, r4, r26
    b L246e0
    L246d4:
    addi r3, r3, 0x8
    addi r5, r5, 0x1
    bdnz L24660
    L246e0:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    lmw r26, 0x18(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801246FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x1
    stmw r26, 0x8(r1)
    mr r27, r3
    stb r0, 0x4c(r3)
    li r3, 0x100
    li r0, 0x10
    sth r3, 0x56(r27)
    sth r3, 0x54(r27)
    stb r0, 0x52(r27)
    bl fn_80040844
    lbz r0, 0x68(r3)
    cmplwi r0, 0x1
    bne L24760
    li r0, 0x1
    li r4, 0x20
    stb r0, 0x4d(r27)
    li r3, 0x18
    li r0, 0x5
    stb r4, 0x50(r27)
    stb r3, 0x51(r27)
    stb r0, 0x4e(r27)
    b L24788
    L24760:
    li r0, 0x0
    lis r3, lbl_802CA518@ha
    stb r0, 0x4d(r27)
    addi r4, r3, lbl_802CA518@l
    li r0, 0x1
    lwz r3, 0x0(r4)
    stb r3, 0x50(r27)
    lwz r3, 0x4(r4)
    stb r3, 0x51(r27)
    stb r0, 0x4e(r27)
    L24788:
    lis r3, lbl_80274F74@ha
    addi r3, r3, lbl_80274F74@l
    addi r3, r3, 0x84
    bl fn_8006D948
    stw r3, 0x58(r27)
    lhz r0, 0x54(r27)
    slwi r0, r0, 3
    mulli r3, r0, 0x6
    bl fn_800C42AC
    stw r3, 0x5c(r27)
    lhz r0, 0x56(r27)
    slwi r0, r0, 1
    mulli r3, r0, 0x6
    bl fn_800C42AC
    stw r3, 0x60(r27)
    lis r3, 0xaaab
    subi r26, r3, 0x5555
    li r28, 0x0
    lbz r3, 0x50(r27)
    lbz r0, 0x51(r27)
    extsb r4, r3
    lwz r31, 0x60(r27)
    extsb r3, r0
    addi r4, r4, 0x10
    addi r0, r3, 0x10
    slwi r30, r4, 8
    slwi r29, r0, 8
    b L2485c
    L247f8:
    bl fn_8000CD60
    divwu r0, r3, r30
    mullw r0, r0, r30
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0x6(r31)
    sth r0, 0x0(r31)
    bl fn_8000CD60
    divwu r0, r3, r29
    mullw r0, r0, r29
    subf r3, r0, r3
    subi r0, r3, 0x800
    sth r0, 0xa(r31)
    sth r0, 0x4(r31)
    bl fn_8000CD60
    mulhwu r0, r26, r3
    addi r28, r28, 0x2
    srwi r0, r0, 9
    mulli r0, r0, 0x300
    subf r0, r0, r3
    sth r0, 0x2(r31)
    lha r3, 0x2(r31)
    addi r0, r3, 0x100
    sth r0, 0x8(r31)
    addi r31, r31, 0xc
    L2485c:
    lhz r3, 0x56(r27)
    slwi r0, r3, 1
    cmpw r28, r0
    blt L247f8
    mulli r4, r3, 0xc
    lwz r3, 0x60(r27)
    bl DCFlushRange
    lbz r0, 0x52(r27)
    slwi r3, r0, 3
    bl fn_800C42AC
    stw r3, 0x64(r27)
    li r5, 0x0
    lfs f0, lbl_8036A338(r0)
    li r4, 0x0
    b L248ac
    L24898:
    lwz r3, 0x64(r27)
    addi r0, r4, 0x4
    addi r4, r4, 0x8
    addi r5, r5, 0x1
    stfsx f0, r3, r0
    L248ac:
    lbz r0, 0x52(r27)
    cmpw r5, r0
    blt L24898
    lis r3, lbl_80274F74@ha
    li r4, 0x32
    addi r3, r3, lbl_80274F74@l
    li r5, 0x1
    addi r3, r3, 0x72
    bl fn_80147B9C
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801248E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x58(r3)
    cmplwi r31, 0x0
    beq L24948
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L24928
    beq L24920
    subi r3, r3, 0x10
    bl fn_800C426C
    L24920:
    li r0, 0x0
    stw r0, 0x0(r31)
    L24928:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L24940
    bl fn_800C426C
    li r0, 0x0
    stw r0, 0x4(r31)
    L24940:
    mr r3, r31
    bl fn_800C428C
    L24948:
    lis r3, lbl_80274F74@ha
    li r4, 0xfa
    addi r3, r3, lbl_80274F74@l
    addi r3, r3, 0x94
    bl fn_801479C4
    lwz r3, 0x54(r30)
    bl fn_8006D8E8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012497C(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stmw r20, 0x80(r1)
    mr r26, r3
    li r3, 0x4
    li r28, 0x1
    oris r3, r3, 0x4
    mtspr GQR2, r3
    li r3, 0x5
    oris r3, r3, 0x5
    mtspr GQR3, r3
    li r3, 0x6
    oris r3, r3, 0x6
    mtspr GQR4, r3
    li r3, 0x7
    oris r3, r3, 0x7
    mtspr GQR5, r3
    lbz r0, 0x4e(r26)
    cmplwi r0, 0x0
    beq L249d4
    li r28, 0x3c
    L249d4:
    li r0, 0x0
    addi r3, r26, 0x38
    stb r0, 0x4e(r26)
    bl fn_8020322C
    lfs f0, 0x50(r26)
    lfs f2, lbl_8036A33C(r0)
    fdivs f4, f1, f0
    lfs f1, lbl_8036A30C(r0)
    lfs f3, lbl_8036A308(r0)
    bl fn_80059F64
    lfs f2, lbl_8036A33C(r0)
    lfs f0, lbl_8036A340(r0)
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L24a18
    fmr f1, f0
    L24a18:
    lfs f0, lbl_8036A33C(r0)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L24a2c
    fmr f1, f0
    L24a2c:
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    stb r0, 0x4d(r26)
    bl fn_80040844
    lis r4, 0x807
    mr r31, r3
    addi r30, r4, 0x807
    li r27, 0x0
    b L24e24
    L24a54:
    lbz r0, 0x68(r31)
    cmpwi r0, 0x1
    beq L24b44
    bge L24be8
    cmpwi r0, 0x0
    bge L24a70
    b L24be8
    L24a70:
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L24e44
    lha r6, 0x0(r31)
    lis r5, 0x4330
    lha r4, 0x2(r31)
    li r29, 0x0
    addi r6, r6, 0x8
    lfs f5, lbl_8036A344(r0)
    addi r0, r4, 0x8
    stw r5, 0x60(r1)
    xoris r4, r6, 0x8000
    lfd f4, lbl_8036A320(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x64(r1)
    lfs f1, lbl_8036A348(r0)
    lfd f3, 0x60(r1)
    lfs f2, 0x50(r26)
    lfs f0, lbl_8036A32C(r0)
    fsubs f3, f3, f4
    fmuls f1, f1, f2
    stw r0, 0x6c(r1)
    fmuls f0, f0, f2
    stw r5, 0x68(r1)
    lfd f2, 0x68(r1)
    stfs f5, 0x50(r1)
    fsubs f2, f2, f4
    stfs f5, 0x54(r1)
    lwz r23, 0x50(r1)
    stfs f3, 0x44(r1)
    lwz r22, 0x54(r1)
    stfs f2, 0x48(r1)
    lwz r20, 0x44(r1)
    stfs f1, 0x58(r1)
    lwz r25, 0x48(r1)
    stfs f0, 0x4c(r1)
    lwz r21, 0x58(r1)
    lwz r24, 0x4c(r1)
    b L24b38
    L24b0c:
    stw r20, 0x2c(r1)
    mr r3, r26
    addi r4, r1, 0x38
    addi r5, r1, 0x2c
    stw r25, 0x30(r1)
    stw r24, 0x34(r1)
    stw r23, 0x38(r1)
    stw r22, 0x3c(r1)
    stw r21, 0x40(r1)
    bl fn_80124E58
    addi r29, r29, 0x1
    L24b38:
    lbz r0, 0x48(r26)
    cmpw r29, r0
    blt L24b0c
    L24b44:
    lfs f2, lbl_8036A34C(r0)
    li r20, 0x0
    lfs f6, 0x50(r26)
    lfs f1, lbl_8036A350(r0)
    lfs f0, lbl_8036A354(r0)
    fmuls f5, f2, f6
    lfs f2, lbl_8036A358(r0)
    fmuls f4, f1, f6
    lfs f1, lbl_8036A340(r0)
    fmuls f3, f0, f6
    lfs f0, lbl_8036A32C(r0)
    fmuls f2, f2, f6
    stfs f5, 0x50(r1)
    fmuls f1, f1, f6
    fmuls f0, f0, f6
    stfs f4, 0x54(r1)
    lwz r24, 0x50(r1)
    stfs f3, 0x44(r1)
    lwz r25, 0x54(r1)
    stfs f2, 0x48(r1)
    lwz r21, 0x44(r1)
    stfs f1, 0x58(r1)
    lwz r22, 0x48(r1)
    stfs f0, 0x4c(r1)
    lwz r29, 0x58(r1)
    lwz r23, 0x4c(r1)
    b L24bdc
    L24bb0:
    stw r21, 0x14(r1)
    mr r3, r26
    addi r4, r1, 0x20
    addi r5, r1, 0x14
    stw r22, 0x18(r1)
    stw r23, 0x1c(r1)
    stw r24, 0x20(r1)
    stw r25, 0x24(r1)
    stw r29, 0x28(r1)
    bl fn_80124E58
    addi r20, r20, 0x1
    L24bdc:
    lbz r0, 0x48(r26)
    cmpw r20, r0
    blt L24bb0
    L24be8:
    li r29, 0x0
    b L24e00
    L24bf0:
    lbz r6, 0x49(r26)
    mtspr GQR5, r30
    psq_l f0, 0xe(r29), 1, 5
    stfs f0, 0x8(r1)
    psq_l f1, 0x10(r29), 1, 5
    stfs f1, 0xc(r1)
    psq_l f6, 0x12(r29), 1, 5
    frsp f5, f0
    lha r4, 0x8(r29)
    frsp f3, f1
    lfs f4, 0x38(r26)
    frsp f1, f6
    lfs f2, 0x3c(r26)
    lfs f0, 0x40(r26)
    addi r0, r4, 0x1
    fadds f4, f5, f4
    stfs f6, 0x10(r1)
    fadds f2, f3, f2
    sth r0, 0x8(r29)
    fadds f0, f1, f0
    lha r7, 0x8(r29)
    lha r5, 0xa(r29)
    stfs f4, 0x8(r1)
    cmpw r7, r5
    stfs f2, 0xc(r1)
    stfs f0, 0x10(r1)
    blt L24c64
    li r0, 0x0
    b L24d7c
    L24c64:
    lis r4, 0x6666
    addi r0, r4, 0x6667
    mulhw r0, r0, r5
    srawi r0, r0, 1
    srwi r4, r0, 31
    add r0, r0, r4
    cmpw r7, r0
    bge L24ce4
    lis r5, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r7, 0x8000
    stw r6, 0x6c(r1)
    lfd f1, lbl_8036A330(r0)
    stw r5, 0x68(r1)
    lfd f4, lbl_8036A320(r0)
    lfd f0, 0x68(r1)
    stw r4, 0x64(r1)
    fsubs f2, f0, f1
    lfs f1, lbl_8036A30C(r0)
    stw r5, 0x60(r1)
    lfd f0, 0x60(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    stw r5, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x78(r1)
    lwz r0, 0x7c(r1)
    stb r0, 0xc(r29)
    b L24d48
    L24ce4:
    subf r4, r0, r5
    subf r0, r0, r7
    lis r5, 0x4330
    stw r6, 0x7c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r5, 0x78(r1)
    lfd f1, lbl_8036A330(r0)
    lfd f0, 0x78(r1)
    stw r4, 0x74(r1)
    lfd f4, lbl_8036A320(r0)
    fsubs f1, f0, f1
    stw r5, 0x70(r1)
    lfs f2, lbl_8036A30C(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x6c(r1)
    fsubs f3, f0, f4
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f4, f0, f4
    bl fn_80059F64
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    stb r0, 0xc(r29)
    L24d48:
    lfs f2, 0x14(r29)
    li r0, 0x1
    lfs f0, 0x8(r1)
    lfs f1, 0xc(r1)
    fadds f2, f2, f0
    lfs f0, 0x10(r1)
    stfs f2, 0x14(r29)
    lfs f2, 0x18(r29)
    fadds f1, f2, f1
    stfs f1, 0x18(r29)
    lfs f1, 0x1c(r29)
    fadds f0, f1, f0
    stfs f0, 0x1c(r29)
    L24d7c:
    clrlwi. r0, r0, 24
    bne L24e00
    cmplwi r29, 0x0
    lwz r5, 0x58(r26)
    beq L24e00
    lwz r4, 0x0(r29)
    cmplwi r4, 0x0
    beq L24da4
    lwz r0, 0x4(r29)
    stw r0, 0x4(r4)
    L24da4:
    lwz r4, 0x4(r29)
    cmplwi r4, 0x0
    beq L24db8
    lwz r0, 0x0(r29)
    stw r0, 0x0(r4)
    L24db8:
    lwz r0, 0xc(r5)
    cmplw r29, r0
    bne L24dcc
    lwz r0, 0x0(r29)
    stw r0, 0xc(r5)
    L24dcc:
    lwz r0, 0x10(r5)
    cmplw r29, r0
    bne L24de0
    lwz r0, 0x4(r29)
    stw r0, 0x10(r5)
    L24de0:
    lwz r4, 0x8(r5)
    subi r0, r4, 0x4
    stw r0, 0x8(r5)
    lwz r4, 0x14(r5)
    subi r0, r4, 0x1
    stw r0, 0x14(r5)
    lwz r4, 0x8(r5)
    stw r29, 0x0(r4)
    L24e00:
    cmplwi r29, 0x0
    lwz r4, 0x58(r26)
    bne L24e14
    lwz r29, 0xc(r4)
    b L24e18
    L24e14:
    lwz r29, 0x0(r29)
    L24e18:
    cmplwi r29, 0x0
    bne L24bf0
    addi r27, r27, 0x1
    L24e24:
    cmpw r27, r28
    blt L24a54
    lis r4, fn_80125388@ha
    mr r6, r26
    addi r5, r4, fn_80125388@l
    li r3, 0x2
    li r4, 0x3
    bl fn_80067708
    L24e44:
    lmw r20, 0x80(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80124E58(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stfd f31, 0xb0(r1)
    psq_st f31, 0xb8(r1), 0, 0
    stfd f30, 0xa0(r1)
    psq_st f30, 0xa8(r1), 0, 0
    stfd f29, 0x90(r1)
    psq_st f29, 0x98(r1), 0, 0
    stfd f28, 0x80(r1)
    psq_st f28, 0x88(r1), 0, 0
    stfd f27, 0x70(r1)
    psq_st f27, 0x78(r1), 0, 0
    stfd f26, 0x60(r1)
    psq_st f26, 0x68(r1), 0, 0
    stfd f25, 0x50(r1)
    psq_st f25, 0x58(r1), 0, 0
    stfd f24, 0x40(r1)
    psq_st f24, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr r30, r3
    mr r28, r4
    lwz r4, 0x58(r3)
    mr r29, r5
    lwz r3, 0x8(r4)
    lwz r31, 0x0(r3)
    cmplwi r31, 0x0
    bne L24edc
    li r31, 0x0
    b L24f28
    L24edc:
    lwz r3, 0x10(r4)
    li r0, 0x0
    stw r3, 0x4(r31)
    stw r0, 0x0(r31)
    lwz r3, 0x10(r4)
    cmplwi r3, 0x0
    beq L24efc
    stw r31, 0x0(r3)
    L24efc:
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne L24f0c
    stw r31, 0xc(r4)
    L24f0c:
    stw r31, 0x10(r4)
    lwz r3, 0x8(r4)
    addi r0, r3, 0x4
    stw r0, 0x8(r4)
    lwz r3, 0x14(r4)
    addi r0, r3, 0x1
    stw r0, 0x14(r4)
    L24f28:
    cmplwi r31, 0x0
    beq L250d0
    bl fn_8000CD60
    lis r5, 0x51ec
    lis r4, 0x7
    subi r5, r5, 0x7ae1
    lbz r0, 0x4d(r30)
    mulhwu r6, r5, r3
    addi r7, r4, 0x7
    srwi r6, r6, 6
    mulli r4, r6, 0xc8
    subf r3, r4, r3
    addi r3, r3, 0xc8
    mullw r0, r0, r3
    mulhwu r0, r5, r0
    srwi r30, r0, 5
    mtspr GQR5, r7
    lfs f1, 0x0(r29)
    lfs f0, 0x0(r28)
    lfs f3, 0x4(r29)
    lfs f2, 0x4(r28)
    fsubs f28, f1, f0
    lfs f1, 0x8(r29)
    lfs f0, 0x8(r28)
    fsubs f24, f3, f2
    fsubs f27, f1, f0
    psq_st f28, 0x24(r1), 1, 5
    lha r0, 0x24(r1)
    sth r0, 0xc(r1)
    psq_st f24, 0x20(r1), 1, 5
    lha r0, 0x20(r1)
    sth r0, 0xa(r1)
    psq_st f27, 0x1c(r1), 1, 5
    lha r0, 0x1c(r1)
    sth r0, 0x8(r1)
    bl fn_8000CD60
    lha r0, 0xc(r1)
    mulli r4, r0, 0xa
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    sth r0, 0xc(r1)
    bl fn_8000CD60
    lha r0, 0xa(r1)
    mulli r4, r0, 0xa
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    sth r0, 0xa(r1)
    bl fn_8000CD60
    lha r0, 0x8(r1)
    mulli r4, r0, 0xa
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    sth r0, 0x8(r1)
    psq_l f4, 0xc(r1), 1, 5
    psq_l f5, 0xa(r1), 1, 5
    psq_l f6, 0x8(r1), 1, 5
    lfs f3, lbl_8036A35C(r0)
    lfs f2, 0x0(r28)
    lfs f1, 0x8(r28)
    lfs f0, 0x4(r28)
    fmadds f26, f3, f4, f2
    fmadds f25, f3, f6, f1
    fmadds f24, f3, f5, f0
    bl fn_8000CD60
    lis r4, 0x51ec
    subi r0, r4, 0x7ae1
    mulhwu r0, r0, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x64
    subf r0, r0, r3
    sth r0, 0xc(r1)
    bl fn_8000CD60
    lis r4, 0x51ec
    subi r0, r4, 0x7ae1
    mulhwu r0, r0, r3
    srwi r0, r0, 5
    mulli r0, r0, 0x64
    subf r0, r0, r3
    sth r0, 0x8(r1)
    psq_l f1, 0xc(r1), 1, 5
    psq_l f2, 0x8(r1), 1, 5
    lis r3, 0x807
    lfs f0, lbl_8036A360(r0)
    addi r0, r3, 0x807
    stfs f26, 0x14(r31)
    fmuls f31, f0, f1
    lfs f30, lbl_8036A30C(r0)
    stfs f25, 0x18(r31)
    fmuls f29, f0, f2
    stfs f24, 0x1c(r31)
    mtspr GQR5, r0
    psq_st f31, 0x18(r1), 1, 5
    lha r0, 0x18(r1)
    sth r0, 0xe(r31)
    psq_st f30, 0x14(r1), 1, 5
    lha r0, 0x14(r1)
    sth r0, 0x10(r31)
    psq_st f29, 0x10(r1), 1, 5
    li r0, 0x0
    lha r3, 0x10(r1)
    sth r3, 0x12(r31)
    sth r30, 0xa(r31)
    sth r0, 0x8(r31)
    L250d0:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    psq_l f27, 0x78(r1), 0, 0
    lfd f27, 0x70(r1)
    psq_l f26, 0x68(r1), 0, 0
    lfd f26, 0x60(r1)
    psq_l f25, 0x58(r1), 0, 0
    lfd f25, 0x50(r1)
    psq_l f24, 0x48(r1), 0, 0
    lfd f24, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0xc4(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80125130(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x4c(r3)
    cmpwi r0, 0x6
    beq L25178
    bge L2516c
    cmpwi r0, 0x5
    bge L25198
    b L25220
    L2516c:
    cmpwi r0, 0x8
    bge L25220
    b L251d0
    L25178:
    li r0, 0x1
    lfs f1, lbl_8036A364(r0)
    stb r0, 0x48(r30)
    lfs f0, lbl_8036A368(r0)
    stfs f1, 0x38(r30)
    stfs f0, 0x3c(r30)
    stfs f1, 0x40(r30)
    b L25220
    L25198:
    li r0, 0x2
    lis r3, lbl_80274F74@ha
    stb r0, 0x48(r30)
    addi r3, r3, lbl_80274F74@l
    lfs f1, lbl_8036A36C(r0)
    addi r3, r3, 0x94
    lfs f0, lbl_8036A370(r0)
    li r4, 0x32
    stfs f1, 0x38(r30)
    li r5, 0x1
    stfs f0, 0x3c(r30)
    stfs f1, 0x40(r30)
    bl fn_80147B9C
    b L25220
    L251d0:
    li r0, 0x32
    lis r3, lbl_80290388@ha
    stb r0, 0x48(r30)
    addi r3, r3, lbl_80290388@l
    lfs f0, lbl_8036A308(r0)
    mr r4, r30
    lfs f1, lbl_8036A374(r0)
    stfs f0, 0x38(r30)
    lfs f0, lbl_8036A378(r0)
    stfs f1, 0x3c(r30)
    stfs f0, 0x40(r30)
    bl fn_8000CAF0
    li r0, 0x1
    lis r4, lbl_80274F74@ha
    stb r0, 0x4c(r3)
    addi r3, r4, lbl_80274F74@l
    addi r3, r3, 0xa6
    li r4, 0x32
    li r5, 0x1
    bl fn_80147B9C
    L25220:
    bl fn_80040844
    lfs f0, 0x6c(r3)
    addi r3, r30, 0x38
    mr r4, r3
    stfs f0, 0x50(r30)
    lfs f1, 0x50(r30)
    bl fn_802031CC
    lfs f0, lbl_8036A30C(r0)
    lis r3, lbl_80274F74@ha
    addi r3, r3, lbl_80274F74@l
    li r0, 0xc0
    stfs f0, 0x34(r30)
    addi r3, r3, 0x84
    stb r0, 0x49(r30)
    bl fn_8006D948
    stw r3, 0x54(r30)
    li r3, 0x1c
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L2528c
    li r0, 0x0
    stw r0, 0x0(r3)
    stw r0, 0x4(r3)
    stw r0, 0x8(r3)
    stw r0, 0x14(r3)
    stw r0, 0xc(r3)
    stw r0, 0x10(r3)
    L2528c:
    stw r3, 0x58(r30)
    li r0, 0x7d0
    lwz r31, 0x58(r30)
    stw r0, 0x18(r31)
    lwz r28, 0x18(r31)
    slwi r29, r28, 5
    addi r3, r29, 0x10
    bl fn_800C42AC
    lis r4, fn_8012600C@ha
    mr r7, r28
    addi r4, r4, fn_8012600C@l
    li r5, 0x0
    li r6, 0x20
    bl fn_8022C414
    stw r3, 0x0(r31)
    lwz r3, 0x18(r31)
    addi r0, r3, 0x1
    slwi r3, r0, 2
    bl fn_800C42AC
    stw r3, 0x4(r31)
    mr r4, r29
    lwz r3, 0x0(r31)
    bl DCFlushRange
    lwz r4, 0x18(r31)
    lwz r3, 0x4(r31)
    addi r0, r4, 0x1
    slwi r4, r0, 2
    bl DCFlushRange
    li r4, 0x0
    stw r4, 0x14(r31)
    mr r5, r4
    mr r6, r4
    b L2532c
    L25310:
    lwz r0, 0x0(r31)
    addi r4, r4, 0x1
    lwz r3, 0x4(r31)
    add r0, r0, r5
    addi r5, r5, 0x20
    stwx r0, r3, r6
    addi r6, r6, 0x4
    L2532c:
    lwz r0, 0x18(r31)
    cmpw r4, r0
    blt L25310
    lwz r4, 0x4(r31)
    slwi r0, r0, 2
    li r5, 0x0
    li r3, 0x1
    stwx r5, r4, r0
    li r0, 0x64
    lwz r4, 0x4(r31)
    stw r4, 0x8(r31)
    stw r5, 0xc(r31)
    stw r5, 0x10(r31)
    stb r3, 0x4e(r30)
    stb r0, 0x4d(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80125388(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    mr r29, r3
    addi r4, r1, 0x8
    lwz r3, 0x54(r3)
    li r5, 0x7
    bl fn_8006ECCC
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadTexObj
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
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl GXSetTevOrder
    li r3, 0x0
    li r4, 0x0
    bl GXSetTevOp
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl GXSetBlendMode
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x2
    bl GXSetCullMode
    bl fn_80040844
    mr r31, r3
    bl fn_80067FDC
    addi r4, r31, 0x70
    addi r5, r1, 0x28
    bl fn_80202024
    addi r3, r1, 0x28
    li r4, 0x0
    bl GXLoadPosMtxImm
    li r3, 0x0
    bl GXSetCurrentMtx
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    bl GXEnableTexOffsets
    li r3, 0x30
    li r4, 0x5
    bl GXSetPointSize
    lfs f31, lbl_8036A30C(r0)
    li r30, 0x0
    lis r31, 0xcc01
    b L25578
    L25530:
    li r3, 0xb8
    li r4, 0x0
    li r5, 0x1
    bl GXBegin
    lfs f2, 0x1c(r30)
    li r0, 0xff
    lfs f1, 0x18(r30)
    lfs f0, 0x14(r30)
    stfs f0, -0x8000(r31)
    stfs f1, -0x8000(r31)
    stfs f2, -0x8000(r31)
    lbz r3, 0xc(r30)
    stb r0, -0x8000(r31)
    stb r0, -0x8000(r31)
    stb r0, -0x8000(r31)
    stb r3, -0x8000(r31)
    stfs f31, -0x8000(r31)
    stfs f31, -0x8000(r31)
    L25578:
    cmplwi r30, 0x0
    lwz r3, 0x58(r29)
    bne L2558c
    lwz r30, 0xc(r3)
    b L25590
    L2558c:
    lwz r30, 0x0(r30)
    L25590:
    cmplwi r30, 0x0
    bne L25530
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl GXEnableTexOffsets
    li r3, -0x1
    bl fn_80066D00
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801255D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x4c(r3)
    cmplwi r0, 0x0
    bne L25608
    lis r3, lbl_80274F74@ha
    li r4, 0xfa
    addi r3, r3, lbl_80274F74@l
    addi r3, r3, 0xbb
    bl fn_801479C4
    L25608:
    lwz r3, 0x6c(r31)
    bl fn_8006D8E8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80125624(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_80274F50@ha
    lis r4, lbl_80274F5C@ha
    stw r0, 0x54(r1)
    addi r6, r5, lbl_80274F50@l
    addi r5, r4, lbl_80274F5C@l
    stw r31, 0x4c(r1)
    mr r31, r3
    stw r30, 0x48(r1)
    lwz r8, 0x0(r6)
    lwz r7, 0x4(r6)
    lwz r6, 0x8(r6)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r8, 0x14(r1)
    stw r7, 0x18(r1)
    stw r6, 0x1c(r1)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x4d(r31)
    cmplwi r0, 0x0
    bne L256f4
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L25800
    bl fn_80068548
    mr r30, r3
    addi r5, r1, 0x14
    addi r4, r30, 0xe0
    li r3, 0x0
    bl fn_8005A1E8
    addi r4, r31, 0x60
    addi r5, r1, 0x8
    li r3, 0x0
    bl fn_8005A1E8
    lfs f3, 0x14(r1)
    lfs f2, 0x8(r1)
    lfs f1, 0x18(r1)
    lfs f0, 0xc(r1)
    fsubs f2, f3, f2
    fsubs f0, f1, f0
    stfs f2, 0x14(r1)
    stfs f0, 0x18(r1)
    lfs f0, 0xe0(r30)
    stfs f0, 0x60(r31)
    lfs f0, 0xe4(r30)
    stfs f0, 0x64(r31)
    lfs f0, 0xe8(r30)
    stfs f0, 0x68(r31)
    L256f4:
    li r0, 0x2
    mr r4, r31
    lfs f6, lbl_8036A308(r0)
    lis r3, 0x4330
    lfs f3, lbl_8036A37C(r0)
    lfd f2, lbl_8036A320(r0)
    lfs f0, lbl_8036A380(r0)
    mtctr r0
    L25714:
    lfs f4, 0x38(r31)
    lfs f1, 0x14(r1)
    lfs f5, 0x50(r4)
    fmsubs f1, f4, f6, f1
    stw r3, 0x28(r1)
    stw r3, 0x38(r1)
    fadds f1, f5, f1
    stfs f1, 0x50(r4)
    lfs f4, 0x3c(r31)
    lfs f1, 0x18(r1)
    lfs f5, 0x58(r4)
    fmsubs f1, f4, f6, f1
    fmuls f6, f6, f0
    fadds f1, f5, f1
    stfs f1, 0x58(r4)
    lfs f4, 0x50(r4)
    fmuls f1, f4, f3
    fctiwz f1, f1
    stfd f1, 0x20(r1)
    lwz r0, 0x24(r1)
    slwi r0, r0, 7
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fsubs f1, f4, f1
    stfs f1, 0x50(r4)
    lfs f4, 0x58(r4)
    fmuls f1, f4, f3
    fctiwz f1, f1
    stfd f1, 0x30(r1)
    lwz r0, 0x34(r1)
    slwi r0, r0, 7
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f1, 0x38(r1)
    fsubs f1, f1, f2
    fsubs f1, f4, f1
    stfs f1, 0x58(r4)
    addi r4, r4, 0x4
    bdnz L25714
    bl fn_8000A258
    lfs f1, lbl_8036A30C(r0)
    lfs f3, lbl_8036A384(r0)
    fmr f2, f1
    lfs f4, lbl_8036A308(r0)
    bl fn_80009D74
    lwz r3, 0x6c(r31)
    li r4, 0x6
    li r5, 0x411
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801258E4@ha
    mr r4, r31
    addi r3, r3, fn_801258E4@l
    bl fn_80007340
    bl fn_80007884
    L25800:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80125818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80274F74@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80274F74@l
    addi r3, r3, 0x84
    bl fn_8006D948
    stw r3, 0x6c(r31)
    li r0, 0x40
    lfs f0, lbl_8036A30C(r0)
    stb r0, 0x49(r31)
    stfs f0, 0x60(r31)
    stfs f0, 0x64(r31)
    stfs f0, 0x68(r31)
    stfs f0, 0x50(r31)
    stfs f0, 0x58(r31)
    stfs f0, 0x54(r31)
    stfs f0, 0x5c(r31)
    lbz r0, 0x4c(r31)
    cmplwi r0, 0x0
    bne L2588c
    lis r3, lbl_80274F74@ha
    li r4, 0x32
    addi r3, r3, lbl_80274F74@l
    li r5, 0x1
    addi r3, r3, 0xbb
    bl fn_80147B9C
    L2588c:
    bl fn_80040844
    lbz r0, 0x68(r3)
    cmplwi r0, 0x1
    bne L258b8
    li r0, 0x1
    lfs f1, lbl_8036A388(r0)
    stb r0, 0x4d(r31)
    lfs f0, lbl_8036A378(r0)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    b L258d0
    L258b8:
    li r0, 0x0
    lfs f1, lbl_8036A38C(r0)
    stb r0, 0x4d(r31)
    lfs f0, lbl_8036A308(r0)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    L258d0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801258E4(...) {
    nofralloc
    stwu r1, -0xd0(r1)
    mflr r0
    stw r0, 0xd4(r1)
    stfd f31, 0xc0(r1)
    psq_st f31, 0xc8(r1), 0, 0
    stfd f30, 0xb0(r1)
    psq_st f30, 0xb8(r1), 0, 0
    stfd f29, 0xa0(r1)
    psq_st f29, 0xa8(r1), 0, 0
    stmw r23, 0x7c(r1)
    lis r5, lbl_80274F10@ha
    lwzu r23, lbl_80274F10@l(r5)
    lis r4, lbl_80274F40@ha
    mr r31, r3
    addi r6, r4, lbl_80274F40@l
    lwz r24, 0x4(r5)
    lwz r25, 0x8(r5)
    li r30, 0x0
    lwz r26, 0xc(r5)
    lis r29, 0xcc01
    lwz r27, 0x10(r5)
    lwz r28, 0x14(r5)
    lwz r12, 0x18(r5)
    lwz r11, 0x1c(r5)
    lwz r10, 0x20(r5)
    lwz r9, 0x24(r5)
    lwz r8, 0x28(r5)
    lwz r7, 0x2c(r5)
    lwz r5, 0x0(r6)
    lwz r4, 0x4(r6)
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r23, 0x48(r1)
    lfs f31, lbl_8036A30C(r0)
    stw r24, 0x4c(r1)
    lfs f29, lbl_8036A390(r0)
    stw r25, 0x50(r1)
    lfs f30, lbl_8036A394(r0)
    stw r26, 0x54(r1)
    stw r27, 0x58(r1)
    stw r28, 0x5c(r1)
    stw r12, 0x60(r1)
    stw r11, 0x64(r1)
    stw r10, 0x68(r1)
    stw r9, 0x6c(r1)
    stw r8, 0x70(r1)
    stw r7, 0x74(r1)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    L259b0:
    lfs f1, 0x50(r31)
    addi r25, r1, 0x8
    lfs f0, 0x58(r31)
    addi r24, r1, 0x18
    fneg f2, f1
    addi r23, r1, 0x48
    fneg f3, f0
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    fadds f1, f2, f29
    stfs f2, 0x18(r1)
    fadds f0, f3, f30
    stfs f3, 0x1c(r1)
    stfs f1, 0x24(r1)
    stfs f3, 0x28(r1)
    stfs f2, 0x30(r1)
    stfs f0, 0x34(r1)
    stfs f1, 0x3c(r1)
    stfs f0, 0x40(r1)
    bl GXBegin
    li r0, 0x2
    mtctr r0
    L25a0c:
    lfs f1, 0x0(r23)
    lfs f0, 0x4(r23)
    stfs f1, -0x8000(r29)
    lbz r0, 0x0(r25)
    stfs f0, -0x8000(r29)
    lbz r3, 0x1(r25)
    stfs f31, -0x8000(r29)
    lbz r4, 0x2(r25)
    stb r0, -0x8000(r29)
    lbz r5, 0x3(r25)
    stb r3, -0x8000(r29)
    lfs f0, 0x0(r24)
    stb r4, -0x8000(r29)
    lfs f2, 0x4(r24)
    stb r5, -0x8000(r29)
    lfs f1, 0xc(r23)
    stfs f0, -0x8000(r29)
    lfs f0, 0x10(r23)
    addi r23, r23, 0x18
    stfs f2, -0x8000(r29)
    lbz r0, 0x4(r25)
    stfs f1, -0x8000(r29)
    lbz r3, 0x5(r25)
    stfs f0, -0x8000(r29)
    lbz r4, 0x6(r25)
    stfs f31, -0x8000(r29)
    lbz r5, 0x7(r25)
    addi r25, r25, 0x8
    stb r0, -0x8000(r29)
    lfs f0, 0xc(r24)
    stb r3, -0x8000(r29)
    lfs f2, 0x10(r24)
    addi r24, r24, 0x18
    stb r4, -0x8000(r29)
    stb r5, -0x8000(r29)
    stfs f0, -0x8000(r29)
    stfs f2, -0x8000(r29)
    bdnz L25a0c
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    cmpwi r30, 0x2
    blt L259b0
    psq_l f31, 0xc8(r1), 0, 0
    lfd f31, 0xc0(r1)
    psq_l f30, 0xb8(r1), 0, 0
    lfd f30, 0xb0(r1)
    psq_l f29, 0xa8(r1), 0, 0
    lfd f29, 0xa0(r1)
    lmw r23, 0x7c(r1)
    lwz r0, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xd0
    blr
}

asm void fn_80125AE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L25b78
    lfs f2, 0x4c(r31)
    lfs f1, 0x34(r31)
    lfs f0, lbl_8036A398(r0)
    fadds f1, f2, f1
    stfs f1, 0x4c(r31)
    lfs f1, 0x4c(r31)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L25b34
    fsubs f0, f1, f0
    stfs f0, 0x4c(r31)
    L25b34:
    lfs f1, lbl_8036A30C(r0)
    lfs f2, lbl_8036A39C(r0)
    lfs f3, lbl_8036A398(r0)
    lfs f4, 0x4c(r31)
    bl fn_80059F64
    bl sin
    frsp f3, f1
    lfd f1, lbl_8036A3A0(r0)
    lfs f2, 0x30(r31)
    lfd f0, lbl_8036A3A8(r0)
    fadd f1, f1, f3
    fmul f1, f2, f1
    fmul f31, f1, f0
    frsp f31, f31
    bl fn_80040844
    lwz r3, 0x30(r3)
    stfs f31, 0x48(r3)
    L25b78:
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80125B94(...) {
    nofralloc
    lfs f0, lbl_8036A30C(r0)
    lfs f1, lbl_8036A3B0(r0)
    stfs f0, 0x4c(r3)
    lfs f0, lbl_8036A35C(r0)
    stfs f1, 0x34(r3)
    stfs f0, 0x30(r3)
    blr
}

asm void fn_80125BB0(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    lis r3, lbl_80290328@ha
    lis r4, lbl_80274EE0@ha
    stw r0, 0x154(r1)
    addi r3, r3, lbl_80290328@l
    stmw r25, 0x134(r1)
    addi r30, r4, lbl_80274EE0@l
    bl fn_8000C0C0
    mr. r31, r3
    bne L25be4
    li r3, 0x1
    b L25dc4
    L25be4:
    addi r3, r1, 0x64
    bl fn_8006A384
    bl fn_80069DBC
    mr r28, r3
    bl fn_80069EA8
    mr r29, r3
    bl fn_80069E18
    mr r27, r3
    bl fn_80069D58
    lfs f2, lbl_8036A3B4(r0)
    mr r26, r3
    lfs f1, 0x4c(r31)
    addi r3, r1, 0x94
    lfs f0, 0x50(r31)
    addi r4, r1, 0x2c
    lwz r8, 0xc(r30)
    fadds f1, f2, f1
    lwz r7, 0x10(r30)
    fadds f0, f2, f0
    stw r8, 0x14(r1)
    addi r5, r1, 0x20
    lwz r0, 0x18(r30)
    stw r7, 0x18(r1)
    addi r6, r1, 0x38
    lwz r25, 0x14(r30)
    stw r0, 0x8(r1)
    lwz r11, 0x20(r30)
    lwz r9, 0x1c(r30)
    stfs f0, 0x18(r1)
    lwz r8, 0x24(r30)
    stw r9, 0xc(r1)
    lwz r7, 0x28(r30)
    stfs f1, 0x8(r1)
    lwz r0, 0x2c(r30)
    stfs f1, 0x14(r1)
    lwz r12, 0x18(r1)
    stfs f0, 0xc(r1)
    lwz r30, 0x14(r1)
    lwz r10, 0x8(r1)
    lwz r9, 0xc(r1)
    stw r25, 0x1c(r1)
    stw r30, 0x38(r1)
    stw r12, 0x3c(r1)
    stw r25, 0x40(r1)
    stw r11, 0x10(r1)
    stw r10, 0x2c(r1)
    stw r9, 0x30(r1)
    stw r11, 0x34(r1)
    stw r8, 0x20(r1)
    stw r7, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_802026E4
    lfs f2, lbl_8036A3B4(r0)
    addi r3, r1, 0xc4
    lfs f5, lbl_8036A378(r0)
    fneg f1, f2
    fmr f4, f2
    fmr f6, f5
    fmr f3, f1
    fmr f7, f5
    fmr f8, f5
    bl fn_8020293C
    addi r3, r1, 0x94
    addi r4, r1, 0x64
    mr r5, r3
    bl fn_80202024
    addi r3, r1, 0xc4
    addi r4, r1, 0x94
    addi r5, r1, 0xf4
    bl fn_80202024
    mr r4, r26
    addi r3, r1, 0xf4
    li r5, 0x0
    bl GXLoadTexMtxImm
    lwz r3, 0x54(r31)
    addi r4, r1, 0x44
    li r5, 0x5
    bl fn_8006ECCC
    mr r4, r27
    addi r3, r1, 0x44
    bl GXLoadTexObj
    mr r3, r28
    mr r6, r26
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    mr r3, r29
    mr r4, r28
    mr r5, r27
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r29
    li r4, 0xf
    li r5, 0x0
    li r6, 0x8
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r29
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r29
    li r4, 0x1
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    li r3, 0x1
    L25dc4:
    lmw r25, 0x134(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

asm void fn_80125DD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L25e48
    lbz r3, 0x49(r31)
    subi r0, r3, 0x1
    stb r0, 0x49(r31)
    lbz r0, 0x49(r31)
    cmplwi r0, 0x0
    bne L25e20
    li r0, 0x0
    mr r3, r31
    stb r0, 0x49(r31)
    bl fn_8000C188
    L25e20:
    lfs f2, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x4c(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x4c(r31)
    lfs f2, 0x3c(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x50(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x50(r31)
    L25e48:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80125E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L25ea4
    lfs f2, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x4c(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x4c(r31)
    lfs f2, 0x3c(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x50(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x50(r31)
    L25ea4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80125EB8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800AA188
    clrlwi. r0, r3, 24
    beq L25f28
    lbz r3, 0x49(r31)
    addi r0, r3, 0x1
    stb r0, 0x49(r31)
    lbz r0, 0x49(r31)
    cmplwi r0, 0x80
    blt L25f00
    li r0, 0x80
    mr r3, r31
    stb r0, 0x49(r31)
    bl fn_8000C188
    L25f00:
    lfs f2, 0x38(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x4c(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x4c(r31)
    lfs f2, 0x3c(r31)
    lfs f1, 0x34(r31)
    lfs f0, 0x50(r31)
    fmadds f0, f2, f1, f0
    stfs f0, 0x50(r31)
    L25f28:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80125F3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f2, lbl_8036A30C(r0)
    stw r0, 0x14(r1)
    li r0, 0x0
    lfs f1, lbl_8036A35C(r0)
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_80274F74@ha
    lfs f0, lbl_8036A3B8(r0)
    stfs f2, 0x4c(r31)
    addi r3, r3, lbl_80274F74@l
    addi r3, r3, 0x84
    stfs f2, 0x50(r31)
    stfs f1, 0x34(r31)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    stfs f2, 0x40(r31)
    stb r0, 0x49(r31)
    bl fn_8006D948
    stw r3, 0x54(r31)
    bl fn_80040844
    lis r4, fn_80125BB0@ha
    lis r6, 0x1
    addi r5, r4, fn_80125BB0@l
    li r7, 0x80
    addi r8, r6, -0x8000
    li r4, 0x0
    li r6, 0x0
    bl fn_80046360
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80125FC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80040844
    lis r5, fn_80125BB0@ha
    li r4, 0x0
    addi r5, r5, fn_80125BB0@l
    bl fn_800462FC
    lwz r3, 0x54(r31)
    bl fn_8006D8E8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

/* game/gutil_8006DA64.s whole-unit conversion (FIED-22 wave-31 lane Q107,
   COORDINATION row FIED-22-Q107).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198/2334 exemplars) transcribed verbatim from
   the DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 15 fns / 1,231 instructions /
   69 local labels, .text 0x8006DA64-0x8006EDA0 (4,924B).
   The unit is dance-bearing (register-op-only class): fn_8006DA98 /
   fn_8006DFD8 / fn_8006E748 / fn_8006E838 / fn_8006EBC4 / fn_8006ECCC each
   compose a lis 0x4330 stack-pack word, lfs lbl_803692C8/CC scale reads,
   lfd lbl_803692D0 bias read and fsubs pairs (7 lis 0x4330, 14 fsubs, 21
   lfd, 12 lfs, zero xoris 0x8000, zero fctiwz) - standing order 22
   dissolves per the Q4/Q8/Q48-Q76 precedent chain (gutil_80068550 row 2371
   / monster_80135084 row 2370 newest): all dance sites transcribe verbatim
   as register ops. The 21 sda21 reads spell named-external scalars
   width-typed from symbols.txt: lbl_80366DE0 (data:byte -> char, Q59/Q75
   vocabulary) and lbl_8036733C/344 (char), the twelve lbl_80367310-37340
   and lbl_803682A0/A4 words (data:4byte -> int, store-only labels stay
   scalar per row 2175), lbl_803692C8/CC (data:float -> float) and
   lbl_803692D0/D8 (data:double -> double), the floats/doubles owned by
   tree-owned game/data_80369298.c (strtold.c row 2287 recipe), so this TU
   emits no .sdata2/.sdata of its own, shifts no pool and needs no home
   grant. The 3 lbl_ + 4 GX* lis@ha/addi@l pairs take the address of
   lbl_8026B980 / lbl_8026B990 (rodata string bases), lbl_80311C68 (.bss)
   and GXNtsc480IntDf / GXPal528IntDf / GXEurgb60Hz480IntDf /
   GXMpal480IntDf (.data, defined in src/DolphinSDK/GXFrameBuf.c) and keep
   their @ha/@l relocs verbatim on unsigned char array externs; the
   fn_8006E478@ha/@l address pair reads an extern void decl (in-unit
   fn, monster_8009A67C.c / Q104 fn-address precedent). The 13 crclr cr1eq
   sites spell crxor 6, 6, 6. Zero bctrl/bctr, zero mtctr, zero jumptables,
   zero lwzu, zero addic, zero psq, zero 48 00 00 04 scheduler fillers
   (row-2334/2338 wall not hit, no extra_cflags). The 149 bl sites over 60
   distinct targets (in-unit defined later in this TU: fn_8006DDDC /
   fn_8006DFD8; out-of-unit fn_ and GX/OS/VI/CARD/DVD SDK calls) go extern
   void decls. clrlwi. / rlwinm. / extsb. dot-suffixed pseudo-ops, stmw/lmw
   frame pairs and the subi/clrrwi/cntlzw/extrwi/srwi forms transcribe
   verbatim.
*/

extern void CARDInit(...);
extern void DVDInit(...);
extern void GXAbortFrame(...);
extern void GXAdjustForOverscan(...);
extern void GXClearGPMetric(...);
extern void GXCopyDisp(...);
extern void GXDrawDone(...);
extern void GXGetCPUFifo(...);
extern void GXGetFifoBase(...);
extern void GXGetFifoSize(...);
extern void GXGetGPStatus(...);
extern void GXGetOverflowCount(...);
extern void GXGetYScaleFactor(...);
extern void GXInit(...);
extern void GXInitFifoBase(...);
extern void GXInitTexObj(...);
extern void GXInitTexObjCI(...);
extern void GXInitTexObjLOD(...);
extern void GXInitTlutObj(...);
extern void GXInvalidateTexAll(...);
extern void GXInvalidateVtxCache(...);
extern void GXReadDrawSync(...);
extern void GXReadXfRasMetric(...);
extern void GXSetCPUFifo(...);
extern void GXSetColorUpdate(...);
extern void GXSetCopyFilter(...);
extern void GXSetDispCopyDst(...);
extern void GXSetDispCopyGamma(...);
extern void GXSetDispCopySrc(...);
extern void GXSetDispCopyYScale(...);
extern void GXSetDrawSync(...);
extern void GXSetGPFifo(...);
extern void GXSetGPMetric(...);
extern void GXSetPixelFmt(...);
extern void GXSetScissor(...);
extern void GXSetViewport(...);
extern void GXSetViewportJitter(...);
extern void GXSetZMode(...);
extern void OSGetArenaHi(...);
extern void OSGetArenaLo(...);
extern void OSInit(...);
extern void OSPanic(...);
extern void OSReport(...);
extern void OSSetArenaLo(...);
extern void VIConfigure(...);
extern void VIFlush(...);
extern void VIGetNextField(...);
extern void VIGetRetraceCount(...);
extern void VIGetTvFormat(...);
extern void VIInit(...);
extern void VISetBlack(...);
extern void VISetNextFrameBuffer(...);
extern void VISetPreRetraceCallback(...);
extern void VIWaitForRetrace(...);
extern void fn_8005B010(...);
extern void fn_8006DDDC(...);
extern void fn_8006DFD8(...);
extern void fn_8006E478(...);
extern void fn_8009E870(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_800C50FC(...);
extern void fn_800C5300(...);
extern void fn_8022C1B8(...);

extern unsigned char GXEurgb60Hz480IntDf[];
extern unsigned char GXMpal480IntDf[];
extern unsigned char GXNtsc480IntDf[];
extern unsigned char GXPal528IntDf[];
extern unsigned char lbl_8026B980[];
extern unsigned char lbl_8026B990[];
extern unsigned char lbl_80311C68[];
extern char lbl_80366DE0;
extern int lbl_80367310;
extern int lbl_80367314;
extern int lbl_80367318;
extern int lbl_8036731C;
extern int lbl_80367320;
extern int lbl_80367324;
extern int lbl_80367328;
extern int lbl_8036732C;
extern int lbl_80367330;
extern int lbl_80367334;
extern int lbl_80367338;
extern char lbl_8036733C;
extern int lbl_80367340;
extern char lbl_80367344;
extern int lbl_803682A0;
extern int lbl_803682A4;
extern float lbl_803692C8;
extern float lbl_803692CC;
extern double lbl_803692D0;
extern double lbl_803692D8;

asm void fn_8006DA64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, lbl_8026B980@ha
    mr r6, r5
    stw r0, 0x14(r1)
    addi r5, r7, lbl_8026B980@l
    crxor 6, 6, 6
    bl fn_8005B010
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006DA98(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    lis r4, lbl_8026B990@ha
    li r5, 0x0
    stw r0, 0xb4(r1)
    addi r4, r4, lbl_8026B990@l
    stw r31, 0xac(r1)
    stw r30, 0xa8(r1)
    stw r29, 0xa4(r1)
    stw r28, 0xa0(r1)
    mr r28, r3
    lis r3, 0x1
    bl fn_800C4638
    mr r31, r3
    bl GXGetCPUFifo
    mr r29, r3
    bl GXGetFifoBase
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl GXGetFifoSize
    mr r29, r3
    bl GXAbortFrame
    mr r4, r31
    addi r3, r1, 0x8
    lis r5, 0x1
    bl GXInitFifoBase
    addi r3, r1, 0x8
    bl GXSetCPUFifo
    addi r3, r1, 0x8
    bl GXSetGPFifo
    cmplwi r28, 0x0
    beq L6dbcc
    lis r3, lbl_80311C68@ha
    lwz r0, 0x0(r28)
    addi r7, r3, lbl_80311C68@l
    addi r4, r28, 0x32
    stw r0, 0x0(r7)
    addi r3, r7, 0x32
    li r5, 0x7
    lhz r0, 0x4(r28)
    sth r0, 0x4(r7)
    lhz r0, 0x6(r28)
    sth r0, 0x6(r7)
    lhz r0, 0x8(r28)
    sth r0, 0x8(r7)
    lhz r0, 0xa(r28)
    sth r0, 0xa(r7)
    lhz r0, 0xc(r28)
    sth r0, 0xc(r7)
    lhz r0, 0xe(r28)
    sth r0, 0xe(r7)
    lhz r0, 0x10(r28)
    sth r0, 0x10(r7)
    lwz r0, 0x14(r28)
    stw r0, 0x14(r7)
    lbz r0, 0x18(r28)
    stb r0, 0x18(r7)
    lbz r0, 0x19(r28)
    stb r0, 0x19(r7)
    lwz r6, 0x1a(r28)
    lwz r0, 0x1e(r28)
    stw r6, 0x1a(r7)
    stw r0, 0x1e(r7)
    lwz r6, 0x22(r28)
    lwz r0, 0x26(r28)
    stw r6, 0x22(r7)
    stw r0, 0x26(r7)
    lwz r6, 0x2a(r28)
    lwz r0, 0x2e(r28)
    stw r6, 0x2a(r7)
    stw r0, 0x2e(r7)
    bl fn_8022C1B8
    lis r3, lbl_80311C68@ha
    addi r0, r3, lbl_80311C68@l
    stw r0, lbl_80367324(r0)
    b L6dc78
    L6dbcc:
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L6dc28
    bge L6dbec
    cmpwi r3, 0x0
    beq L6dbf8
    bge L6dc08
    b L6dc38
    L6dbec:
    cmpwi r3, 0x5
    beq L6dc18
    b L6dc38
    L6dbf8:
    lis r3, GXNtsc480IntDf@ha
    addi r0, r3, GXNtsc480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6dc54
    L6dc08:
    lis r3, GXPal528IntDf@ha
    addi r0, r3, GXPal528IntDf@l
    stw r0, lbl_80367324(r0)
    b L6dc54
    L6dc18:
    lis r3, GXEurgb60Hz480IntDf@ha
    addi r0, r3, GXEurgb60Hz480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6dc54
    L6dc28:
    lis r3, GXMpal480IntDf@ha
    addi r0, r3, GXMpal480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6dc54
    L6dc38:
    lis r3, lbl_8026B990@ha
    li r4, 0xdf
    addi r5, r3, lbl_8026B990@l
    addi r3, r5, 0x1
    addi r5, r5, 0xc
    crxor 6, 6, 6
    bl OSPanic
    L6dc54:
    lis r4, lbl_80311C68@ha
    lwz r3, lbl_80367324(r0)
    addi r4, r4, lbl_80311C68@l
    li r5, 0x0
    li r6, 0x10
    bl GXAdjustForOverscan
    lis r3, lbl_80311C68@ha
    addi r0, r3, lbl_80311C68@l
    stw r0, lbl_80367324(r0)
    L6dc78:
    mr r3, r30
    mr r4, r29
    bl GXInit
    stw r3, lbl_80367320(r0)
    lis r3, 0x4330
    lwz r5, lbl_80367324(r0)
    lfs f1, lbl_803692C8(r0)
    lhz r4, 0x4(r5)
    lhz r0, 0x6(r5)
    fmr f2, f1
    stw r4, 0x8c(r1)
    fmr f5, f1
    lfd f4, lbl_803692D0(r0)
    stw r3, 0x88(r1)
    lfs f6, lbl_803692CC(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f0, f4
    stw r3, 0x90(r1)
    lfd f0, 0x90(r1)
    fsubs f4, f0, f4
    bl GXSetViewport
    lwz r6, lbl_80367324(r0)
    li r3, 0x0
    li r4, 0x0
    lhz r5, 0x4(r6)
    lhz r6, 0x6(r6)
    bl GXSetScissor
    lwz r4, lbl_80367324(r0)
    lhz r3, 0x6(r4)
    lhz r4, 0x8(r4)
    bl GXGetYScaleFactor
    bl GXSetDispCopyYScale
    lwz r6, lbl_80367324(r0)
    clrlwi r28, r3, 16
    li r3, 0x0
    li r4, 0x0
    lhz r5, 0x4(r6)
    lhz r6, 0x6(r6)
    bl GXSetDispCopySrc
    lwz r3, lbl_80367324(r0)
    mr r4, r28
    lhz r3, 0x4(r3)
    bl GXSetDispCopyDst
    lwz r6, lbl_80367324(r0)
    li r5, 0x1
    lbz r3, 0x19(r6)
    addi r4, r6, 0x1a
    addi r6, r6, 0x32
    bl GXSetCopyFilter
    lwz r3, lbl_80367324(r0)
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L6dd60
    li r3, 0x2
    li r4, 0x0
    bl GXSetPixelFmt
    b L6dd6c
    L6dd60:
    li r3, 0x1
    li r4, 0x0
    bl GXSetPixelFmt
    L6dd6c:
    lwz r3, lbl_80367318(r0)
    li r4, 0x1
    bl GXCopyDisp
    li r3, 0x0
    bl GXSetDispCopyGamma
    lwz r3, lbl_80367324(r0)
    bl VIConfigure
    lwz r3, lbl_80367310(r0)
    bl VISetNextFrameBuffer
    lwz r0, lbl_80367314(r0)
    stw r0, lbl_80367318(r0)
    bl VIFlush
    bl VIWaitForRetrace
    lwz r3, lbl_80367324(r0)
    lwz r0, 0x0(r3)
    clrlwi. r0, r0, 31
    beq L6ddb4
    bl VIWaitForRetrace
    L6ddb4:
    mr r3, r31
    bl fn_800C4588
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_8006DDDC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    addi r3, r1, 0x24
    addi r4, r1, 0x28
    addi r5, r1, 0x1c
    stw r31, 0x3c(r1)
    addi r6, r1, 0x20
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    bl GXReadXfRasMetric
    addi r3, r1, 0x14
    addi r4, r1, 0x18
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    bl GXReadXfRasMetric
    lwz r8, 0x20(r1)
    addi r3, r1, 0x8
    lwz r6, 0x10(r1)
    mr r4, r3
    lwz r10, 0x28(r1)
    mr r7, r3
    subf r8, r8, r6
    lwz r9, 0x18(r1)
    neg r6, r8
    lwz r5, 0x1c(r1)
    lwz r0, 0xc(r1)
    or r6, r6, r8
    subf r8, r10, r9
    lwz r9, 0x24(r1)
    cntlzw r10, r8
    subf r5, r5, r0
    neg r0, r5
    lwz r8, 0x14(r1)
    or r0, r0, r5
    srwi r5, r6, 31
    subf r6, r9, r8
    extrwi r31, r10, 8, 19
    cntlzw r6, r6
    srwi r0, r0, 31
    mr r29, r5
    addi r5, r1, 0xa
    extrwi r30, r6, 8, 19
    mr r28, r0
    addi r6, r1, 0x9
    bl GXGetGPStatus
    lis r3, lbl_8026B990@ha
    lbz r4, 0xa(r1)
    addi r3, r3, lbl_8026B990@l
    lbz r5, 0x9(r1)
    mr r6, r31
    mr r7, r30
    mr r8, r29
    mr r9, r28
    addi r3, r3, 0x29
    crxor 6, 6, 6
    bl OSReport
    cmplwi r30, 0x0
    bne L6deec
    cmplwi r29, 0x0
    beq L6deec
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0x45
    crxor 6, 6, 6
    bl OSReport
    b L6dfb8
    L6deec:
    cmplwi r31, 0x0
    bne L6df1c
    cmplwi r30, 0x0
    beq L6df1c
    cmplwi r29, 0x0
    beq L6df1c
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0x63
    crxor 6, 6, 6
    bl OSReport
    b L6dfb8
    L6df1c:
    lbz r3, 0x9(r1)
    cmplwi r3, 0x0
    bne L6df58
    cmplwi r31, 0x0
    beq L6df58
    cmplwi r30, 0x0
    beq L6df58
    cmplwi r29, 0x0
    beq L6df58
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0x8b
    crxor 6, 6, 6
    bl OSReport
    b L6dfb8
    L6df58:
    lbz r0, 0xa(r1)
    cmplwi r0, 0x0
    beq L6dfa4
    cmplwi r3, 0x0
    beq L6dfa4
    cmplwi r31, 0x0
    beq L6dfa4
    cmplwi r30, 0x0
    beq L6dfa4
    cmplwi r29, 0x0
    beq L6dfa4
    cmplwi r28, 0x0
    beq L6dfa4
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0xb0
    crxor 6, 6, 6
    bl OSReport
    b L6dfb8
    L6dfa4:
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0xe0
    crxor 6, 6, 6
    bl OSReport
    L6dfb8:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8006DFD8(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    li r3, 0x1
    li r4, 0x3
    stw r0, 0xc4(r1)
    li r5, 0x1
    stmw r25, 0xa4(r1)
    li r25, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    lwz r3, lbl_80367318(r0)
    li r4, 0x1
    bl GXCopyDisp
    lis r3, 0x1
    subi r3, r3, 0x4ff5
    bl GXSetDrawSync
    li r0, 0x0
    lis r3, lbl_80311C68@ha
    addi r31, r3, lbl_80311C68@l
    stw r0, lbl_80367330(r0)
    addi r26, r31, 0x32
    b L6e3bc
    L6e034:
    lwz r3, lbl_80367330(r0)
    lwz r0, lbl_80367334(r0)
    cmplw r3, r0
    blt L6e3bc
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0xf9
    crxor 6, 6, 6
    bl OSReport
    li r25, 0x1
    bl fn_8006DDDC
    lis r3, lbl_8026B990@ha
    lwz r27, lbl_80367324(r0)
    addi r4, r3, lbl_8026B990@l
    li r5, 0x0
    lis r3, 0x1
    bl fn_800C4638
    mr r28, r3
    bl GXGetCPUFifo
    mr r30, r3
    bl GXGetFifoBase
    mr r29, r3
    mr r3, r30
    bl GXGetFifoSize
    mr r30, r3
    bl GXAbortFrame
    mr r4, r28
    addi r3, r1, 0x8
    lis r5, 0x1
    bl GXInitFifoBase
    addi r3, r1, 0x8
    bl GXSetCPUFifo
    addi r3, r1, 0x8
    bl GXSetGPFifo
    cmplwi r27, 0x0
    beq L6e174
    lis r3, lbl_80311C68@ha
    lwz r0, 0x0(r27)
    addi r4, r3, lbl_80311C68@l
    mr r3, r26
    stw r0, 0x0(r4)
    addi r4, r27, 0x32
    li r5, 0x7
    lhz r0, 0x4(r27)
    sth r0, 0x4(r31)
    lhz r0, 0x6(r27)
    sth r0, 0x6(r31)
    lhz r0, 0x8(r27)
    sth r0, 0x8(r31)
    lhz r0, 0xa(r27)
    sth r0, 0xa(r31)
    lhz r0, 0xc(r27)
    sth r0, 0xc(r31)
    lhz r0, 0xe(r27)
    sth r0, 0xe(r31)
    lhz r0, 0x10(r27)
    sth r0, 0x10(r31)
    lwz r0, 0x14(r27)
    stw r0, 0x14(r31)
    lbz r0, 0x18(r27)
    stb r0, 0x18(r31)
    lbz r0, 0x19(r27)
    stb r0, 0x19(r31)
    lwz r6, 0x1a(r27)
    lwz r0, 0x1e(r27)
    stw r6, 0x1a(r31)
    stw r0, 0x1e(r31)
    lwz r6, 0x22(r27)
    lwz r0, 0x26(r27)
    stw r6, 0x22(r31)
    stw r0, 0x26(r31)
    lwz r6, 0x2a(r27)
    lwz r0, 0x2e(r27)
    stw r6, 0x2a(r31)
    stw r0, 0x2e(r31)
    bl fn_8022C1B8
    lis r3, lbl_80311C68@ha
    addi r0, r3, lbl_80311C68@l
    stw r0, lbl_80367324(r0)
    b L6e220
    L6e174:
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L6e1d0
    bge L6e194
    cmpwi r3, 0x0
    beq L6e1a0
    bge L6e1b0
    b L6e1e0
    L6e194:
    cmpwi r3, 0x5
    beq L6e1c0
    b L6e1e0
    L6e1a0:
    lis r3, GXNtsc480IntDf@ha
    addi r0, r3, GXNtsc480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e1fc
    L6e1b0:
    lis r3, GXPal528IntDf@ha
    addi r0, r3, GXPal528IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e1fc
    L6e1c0:
    lis r3, GXEurgb60Hz480IntDf@ha
    addi r0, r3, GXEurgb60Hz480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e1fc
    L6e1d0:
    lis r3, GXMpal480IntDf@ha
    addi r0, r3, GXMpal480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e1fc
    L6e1e0:
    lis r3, lbl_8026B990@ha
    li r4, 0xdf
    addi r5, r3, lbl_8026B990@l
    addi r3, r5, 0x1
    addi r5, r5, 0xc
    crxor 6, 6, 6
    bl OSPanic
    L6e1fc:
    lis r4, lbl_80311C68@ha
    lwz r3, lbl_80367324(r0)
    addi r4, r4, lbl_80311C68@l
    li r5, 0x0
    li r6, 0x10
    bl GXAdjustForOverscan
    lis r3, lbl_80311C68@ha
    addi r0, r3, lbl_80311C68@l
    stw r0, lbl_80367324(r0)
    L6e220:
    mr r3, r29
    mr r4, r30
    bl GXInit
    stw r3, lbl_80367320(r0)
    lis r3, 0x4330
    lwz r5, lbl_80367324(r0)
    lfs f1, lbl_803692C8(r0)
    lhz r4, 0x4(r5)
    lhz r0, 0x6(r5)
    fmr f2, f1
    stw r4, 0x8c(r1)
    fmr f5, f1
    lfd f4, lbl_803692D0(r0)
    stw r3, 0x88(r1)
    lfs f6, lbl_803692CC(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x94(r1)
    fsubs f3, f0, f4
    stw r3, 0x90(r1)
    lfd f0, 0x90(r1)
    fsubs f4, f0, f4
    bl GXSetViewport
    lwz r6, lbl_80367324(r0)
    li r3, 0x0
    li r4, 0x0
    lhz r5, 0x4(r6)
    lhz r6, 0x6(r6)
    bl GXSetScissor
    lwz r4, lbl_80367324(r0)
    lhz r3, 0x6(r4)
    lhz r4, 0x8(r4)
    bl GXGetYScaleFactor
    bl GXSetDispCopyYScale
    lwz r6, lbl_80367324(r0)
    clrlwi r27, r3, 16
    li r3, 0x0
    li r4, 0x0
    lhz r5, 0x4(r6)
    lhz r6, 0x6(r6)
    bl GXSetDispCopySrc
    lwz r3, lbl_80367324(r0)
    mr r4, r27
    lhz r3, 0x4(r3)
    bl GXSetDispCopyDst
    lwz r6, lbl_80367324(r0)
    li r5, 0x1
    lbz r3, 0x19(r6)
    addi r4, r6, 0x1a
    addi r6, r6, 0x32
    bl GXSetCopyFilter
    lwz r3, lbl_80367324(r0)
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L6e308
    li r3, 0x2
    li r4, 0x0
    bl GXSetPixelFmt
    b L6e314
    L6e308:
    li r3, 0x1
    li r4, 0x0
    bl GXSetPixelFmt
    L6e314:
    lwz r3, lbl_80367318(r0)
    li r4, 0x1
    bl GXCopyDisp
    li r3, 0x0
    bl GXSetDispCopyGamma
    lwz r3, lbl_80367324(r0)
    bl VIConfigure
    lwz r3, lbl_80367310(r0)
    bl VISetNextFrameBuffer
    lwz r0, lbl_80367314(r0)
    stw r0, lbl_80367318(r0)
    bl VIFlush
    bl VIWaitForRetrace
    lwz r3, lbl_80367324(r0)
    lwz r0, 0x0(r3)
    clrlwi. r0, r0, 31
    beq L6e35c
    bl VIWaitForRetrace
    L6e35c:
    mr r3, r28
    bl fn_800C4588
    li r3, 0x23
    li r4, 0x16
    bl GXSetGPMetric
    li r5, 0x61
    lis r8, 0xcc01
    lis r3, 0x2403
    stb r5, -0x8000(r8)
    subi r0, r3, 0x3ffc
    lis r4, 0x2300
    stw r0, -0x8000(r8)
    lis r3, 0x8
    addi r7, r4, 0x20
    li r6, 0x10
    stb r5, -0x8000(r8)
    li r5, 0x0
    li r4, 0x1006
    addi r0, r3, 0x4400
    stw r7, -0x8000(r8)
    stb r6, -0x8000(r8)
    sth r5, -0x8000(r8)
    sth r4, -0x8000(r8)
    stw r0, -0x8000(r8)
    L6e3bc:
    bl GXReadDrawSync
    clrlwi r0, r3, 16
    cmplwi r0, 0xb00b
    beq L6e3d4
    cmpwi r25, 0x0
    beq L6e034
    L6e3d4:
    bl fn_8009E870
    bl VIGetRetraceCount
    lwz r0, lbl_803682A0(r0)
    cmplw r0, r3
    beq L6e3fc
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 28, 28
    bne L6e3fc
    ori r0, r3, 0x4
    stw r0, lbl_803682A4(r0)
    L6e3fc:
    lwz r3, lbl_80367318(r0)
    bl VISetNextFrameBuffer
    lbz r0, lbl_80366DE0(r0)
    cmplwi r0, 0x0
    beq L6e420
    li r3, 0x0
    bl VISetBlack
    li r0, 0x0
    stb r0, lbl_80366DE0(r0)
    L6e420:
    bl VIFlush
    lwz r3, lbl_803682A4(r0)
    clrlwi. r0, r3, 31
    beq L6e448
    rlwinm. r0, r3, 0, 29, 29
    bne L6e43c
    bl VIWaitForRetrace
    L6e43c:
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 30, 28
    stw r0, lbl_803682A4(r0)
    L6e448:
    bl VIWaitForRetrace
    lwz r0, lbl_80367318(r0)
    lwz r3, lbl_80367310(r0)
    cmplw r0, r3
    bne L6e460
    lwz r3, lbl_80367314(r0)
    L6e460:
    stw r3, lbl_80367318(r0)
    lmw r25, 0xa4(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8006E478(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_8036733C(r0)
    extsb. r0, r0
    bne L6e4a0
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80367338(r0)
    stb r0, lbl_8036733C(r0)
    L6e4a0:
    lbz r0, lbl_80367344(r0)
    extsb. r0, r0
    bne L6e4bc
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80367340(r0)
    stb r0, lbl_80367344(r0)
    L6e4bc:
    lwz r6, lbl_80367330(r0)
    addi r4, r1, 0x8
    mr r5, r4
    addi r3, r1, 0x9
    addi r0, r6, 0x1
    mr r6, r4
    stw r0, lbl_80367330(r0)
    mr r7, r4
    bl GXGetGPStatus
    bl GXGetOverflowCount
    lbz r0, 0x9(r1)
    cmplwi r0, 0x0
    beq L6e54c
    lwz r0, lbl_80367340(r0)
    cmplw r3, r0
    bne L6e54c
    lwz r3, lbl_80367338(r0)
    lwz r0, lbl_80367334(r0)
    addi r3, r3, 0x1
    cmplw r3, r0
    stw r3, lbl_80367338(r0)
    blt L6e558
    lis r3, lbl_8026B990@ha
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0x126
    crxor 6, 6, 6
    bl OSReport
    bl fn_8006DDDC
    lis r3, lbl_8026B990@ha
    li r4, 0x326
    addi r5, r3, lbl_8026B990@l
    addi r3, r5, 0x1
    addi r5, r5, 0x15b
    crxor 6, 6, 6
    bl OSPanic
    b L6e558
    L6e54c:
    li r0, 0x0
    stw r3, lbl_80367340(r0)
    stw r0, lbl_80367338(r0)
    L6e558:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E568(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L6e5f4
    li r0, 0x1
    lis r4, fn_8006E478@ha
    stw r0, lbl_8036732C(r0)
    addi r0, r4, fn_8006E478@l
    stw r3, lbl_80367334(r0)
    mr r3, r0
    bl VISetPreRetraceCallback
    li r3, 0x23
    li r4, 0x16
    bl GXSetGPMetric
    li r5, 0x61
    lis r8, 0xcc01
    lis r3, 0x2403
    stb r5, -0x8000(r8)
    subi r0, r3, 0x3ffc
    lis r4, 0x2300
    stw r0, -0x8000(r8)
    lis r3, 0x8
    addi r7, r4, 0x20
    li r6, 0x10
    stb r5, -0x8000(r8)
    li r5, 0x0
    li r4, 0x1006
    addi r0, r3, 0x4400
    stw r7, -0x8000(r8)
    stb r6, -0x8000(r8)
    sth r5, -0x8000(r8)
    sth r4, -0x8000(r8)
    stw r0, -0x8000(r8)
    b L6e640
    L6e5f4:
    li r9, 0x0
    li r8, 0x61
    stw r9, lbl_8036732C(r0)
    lis r7, 0xcc01
    lis r6, 0x2400
    lis r5, 0x2300
    stw r9, lbl_80367334(r0)
    li r4, 0x10
    li r0, 0x1006
    li r3, 0x0
    stb r8, -0x8000(r7)
    stw r6, -0x8000(r7)
    stb r8, -0x8000(r7)
    stw r5, -0x8000(r7)
    stb r4, -0x8000(r7)
    sth r9, -0x8000(r7)
    sth r0, -0x8000(r7)
    stw r9, -0x8000(r7)
    bl VISetPreRetraceCallback
    L6e640:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E650(...) {
    nofralloc
    lwz r3, lbl_80367318(r0)
    blr
}

asm void fn_8006E658(...) {
    nofralloc
    lwz r3, lbl_80367324(r0)
    blr
}

asm void fn_8006E660(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, lbl_8036732C(r0)
    cmpwi r0, 0x0
    beq L6e680
    bl fn_8006DFD8
    b L6e738
    L6e680:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x1
    bl GXSetColorUpdate
    lwz r3, lbl_80367318(r0)
    li r4, 0x1
    bl GXCopyDisp
    bl GXDrawDone
    bl fn_8009E870
    bl VIGetRetraceCount
    lwz r0, lbl_803682A0(r0)
    cmplw r0, r3
    beq L6e6d0
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 28, 28
    bne L6e6d0
    ori r0, r3, 0x4
    stw r0, lbl_803682A4(r0)
    L6e6d0:
    lwz r3, lbl_80367318(r0)
    bl VISetNextFrameBuffer
    lbz r0, lbl_80366DE0(r0)
    cmplwi r0, 0x0
    beq L6e6f4
    li r3, 0x0
    bl VISetBlack
    li r0, 0x0
    stb r0, lbl_80366DE0(r0)
    L6e6f4:
    bl VIFlush
    lwz r3, lbl_803682A4(r0)
    clrlwi. r0, r3, 31
    beq L6e71c
    rlwinm. r0, r3, 0, 29, 29
    bne L6e710
    bl VIWaitForRetrace
    L6e710:
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 30, 28
    stw r0, lbl_803682A4(r0)
    L6e71c:
    bl VIWaitForRetrace
    lwz r0, lbl_80367318(r0)
    lwz r3, lbl_80367310(r0)
    cmplw r0, r3
    bne L6e734
    lwz r3, lbl_80367314(r0)
    L6e734:
    stw r3, lbl_80367318(r0)
    L6e738:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8006E748(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    bl VIGetRetraceCount
    lwz r0, lbl_8036732C(r0)
    stw r3, lbl_803682A0(r0)
    cmpwi r0, 0x0
    beq L6e77c
    lis r3, 0x1
    subi r3, r3, 0x115
    bl GXSetDrawSync
    bl GXClearGPMetric
    L6e77c:
    lwz r31, lbl_80367324(r0)
    lbz r0, 0x18(r31)
    cmplwi r0, 0x0
    beq L6e7d8
    bl VIGetNextField
    lhz r5, 0x4(r31)
    lis r4, 0x4330
    lhz r0, 0x6(r31)
    stw r5, 0xc(r1)
    lfs f1, lbl_803692C8(r0)
    stw r4, 0x8(r1)
    lfd f4, lbl_803692D0(r0)
    fmr f2, f1
    lfd f0, 0x8(r1)
    fmr f5, f1
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    lfs f6, lbl_803692CC(r0)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl GXSetViewportJitter
    b L6e81c
    L6e7d8:
    lhz r4, 0x4(r31)
    lis r3, 0x4330
    lhz r0, 0x6(r31)
    stw r4, 0x14(r1)
    lfs f1, lbl_803692C8(r0)
    stw r3, 0x10(r1)
    lfd f4, lbl_803692D0(r0)
    fmr f2, f1
    lfd f0, 0x10(r1)
    fmr f5, f1
    stw r0, 0xc(r1)
    fsubs f3, f0, f4
    lfs f6, lbl_803692CC(r0)
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f4, f0, f4
    bl GXSetViewport
    L6e81c:
    bl GXInvalidateVtxCache
    bl GXInvalidateTexAll
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006E838(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    bl OSInit
    bl DVDInit
    bl VIInit
    bl CARDInit
    cmplwi r31, 0x0
    beq L6e914
    lis r3, lbl_80311C68@ha
    lwz r0, 0x0(r31)
    addi r7, r3, lbl_80311C68@l
    addi r4, r31, 0x32
    stw r0, 0x0(r7)
    addi r3, r7, 0x32
    li r5, 0x7
    lhz r0, 0x4(r31)
    sth r0, 0x4(r7)
    lhz r0, 0x6(r31)
    sth r0, 0x6(r7)
    lhz r0, 0x8(r31)
    sth r0, 0x8(r7)
    lhz r0, 0xa(r31)
    sth r0, 0xa(r7)
    lhz r0, 0xc(r31)
    sth r0, 0xc(r7)
    lhz r0, 0xe(r31)
    sth r0, 0xe(r7)
    lhz r0, 0x10(r31)
    sth r0, 0x10(r7)
    lwz r0, 0x14(r31)
    stw r0, 0x14(r7)
    lbz r0, 0x18(r31)
    stb r0, 0x18(r7)
    lbz r0, 0x19(r31)
    stb r0, 0x19(r7)
    lwz r6, 0x1a(r31)
    lwz r0, 0x1e(r31)
    stw r6, 0x1a(r7)
    stw r0, 0x1e(r7)
    lwz r6, 0x22(r31)
    lwz r0, 0x26(r31)
    stw r6, 0x22(r7)
    stw r0, 0x26(r7)
    lwz r6, 0x2a(r31)
    lwz r0, 0x2e(r31)
    stw r6, 0x2a(r7)
    stw r0, 0x2e(r7)
    bl fn_8022C1B8
    lis r3, lbl_80311C68@ha
    addi r0, r3, lbl_80311C68@l
    stw r0, lbl_80367324(r0)
    b L6e9c0
    L6e914:
    bl VIGetTvFormat
    cmpwi r3, 0x2
    beq L6e970
    bge L6e934
    cmpwi r3, 0x0
    beq L6e940
    bge L6e950
    b L6e980
    L6e934:
    cmpwi r3, 0x5
    beq L6e960
    b L6e980
    L6e940:
    lis r3, GXNtsc480IntDf@ha
    addi r0, r3, GXNtsc480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e99c
    L6e950:
    lis r3, GXPal528IntDf@ha
    addi r0, r3, GXPal528IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e99c
    L6e960:
    lis r3, GXEurgb60Hz480IntDf@ha
    addi r0, r3, GXEurgb60Hz480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e99c
    L6e970:
    lis r3, GXMpal480IntDf@ha
    addi r0, r3, GXMpal480IntDf@l
    stw r0, lbl_80367324(r0)
    b L6e99c
    L6e980:
    lis r3, lbl_8026B990@ha
    li r4, 0xdf
    addi r5, r3, lbl_8026B990@l
    addi r3, r5, 0x1
    addi r5, r5, 0xc
    crxor 6, 6, 6
    bl OSPanic
    L6e99c:
    lis r4, lbl_80311C68@ha
    lwz r3, lbl_80367324(r0)
    addi r4, r4, lbl_80311C68@l
    li r5, 0x0
    li r6, 0x10
    bl GXAdjustForOverscan
    lis r3, lbl_80311C68@ha
    addi r0, r3, lbl_80311C68@l
    stw r0, lbl_80367324(r0)
    L6e9c0:
    bl OSGetArenaLo
    mr r31, r3
    bl OSGetArenaHi
    lwz r3, lbl_80367324(r0)
    addi r0, r31, 0x1f
    clrrwi r0, r0, 5
    lhz r4, 0x4(r3)
    lhz r3, 0x8(r3)
    addi r4, r4, 0xf
    rlwinm r4, r4, 0, 16, 27
    stw r0, lbl_80367310(r0)
    mullw r3, r4, r3
    slwi r4, r3, 1
    addi r3, r4, 0x1f
    stw r4, lbl_80367328(r0)
    add r0, r0, r3
    clrrwi r4, r0, 5
    add r0, r4, r3
    stw r4, lbl_80367314(r0)
    clrrwi r3, r0, 5
    stw r4, lbl_80367318(r0)
    bl OSSetArenaLo
    bl fn_800C5300
    lis r3, lbl_8026B990@ha
    lis r4, 0x53
    addi r3, r3, lbl_8026B990@l
    addi r3, r3, 0x16b
    addi r4, r4, 0x3333
    bl fn_800C50FC
    lwz r3, lbl_80367324(r0)
    bl VIConfigure
    lis r4, lbl_8026B990@ha
    lis r3, 0x8
    addi r4, r4, lbl_8026B990@l
    lis r5, 0x8
    addi r4, r4, 0x170
    bl fn_800C4638
    stw r3, lbl_8036731C(r0)
    lis r4, 0x8
    bl GXInit
    stw r3, lbl_80367320(r0)
    lis r3, 0x4330
    lwz r5, lbl_80367324(r0)
    lfs f1, lbl_803692C8(r0)
    lhz r4, 0x4(r5)
    lhz r0, 0x6(r5)
    fmr f2, f1
    stw r4, 0xc(r1)
    fmr f5, f1
    lfd f4, lbl_803692D0(r0)
    stw r3, 0x8(r1)
    lfs f6, lbl_803692CC(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl GXSetViewport
    lwz r6, lbl_80367324(r0)
    li r3, 0x0
    li r4, 0x0
    lhz r5, 0x4(r6)
    lhz r6, 0x6(r6)
    bl GXSetScissor
    lwz r4, lbl_80367324(r0)
    lhz r3, 0x6(r4)
    lhz r4, 0x8(r4)
    bl GXGetYScaleFactor
    bl GXSetDispCopyYScale
    lwz r6, lbl_80367324(r0)
    clrlwi r31, r3, 16
    li r3, 0x0
    li r4, 0x0
    lhz r5, 0x4(r6)
    lhz r6, 0x6(r6)
    bl GXSetDispCopySrc
    lwz r3, lbl_80367324(r0)
    mr r4, r31
    lhz r3, 0x4(r3)
    bl GXSetDispCopyDst
    lwz r6, lbl_80367324(r0)
    li r5, 0x1
    lbz r3, 0x19(r6)
    addi r4, r6, 0x1a
    addi r6, r6, 0x32
    bl GXSetCopyFilter
    lwz r3, lbl_80367324(r0)
    lbz r0, 0x19(r3)
    cmplwi r0, 0x0
    beq L6eb3c
    li r3, 0x2
    li r4, 0x0
    bl GXSetPixelFmt
    b L6eb48
    L6eb3c:
    li r3, 0x1
    li r4, 0x0
    bl GXSetPixelFmt
    L6eb48:
    lwz r3, lbl_80367318(r0)
    li r4, 0x1
    bl GXCopyDisp
    li r3, 0x0
    bl GXSetDispCopyGamma
    lwz r3, lbl_80367310(r0)
    bl VISetNextFrameBuffer
    lwz r0, lbl_80367314(r0)
    stw r0, lbl_80367318(r0)
    bl VIFlush
    bl VIWaitForRetrace
    lwz r3, lbl_80367324(r0)
    lwz r0, 0x0(r3)
    clrlwi. r0, r0, 31
    beq L6eb88
    bl VIWaitForRetrace
    L6eb88:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8006EB9C(...) {
    nofralloc
    lwz r3, lbl_80367320(r0)
    blr
}

asm void fn_8006EBA4(...) {
    nofralloc
    slwi r4, r4, 3
    lwz r3, 0x8(r3)
    addi r0, r4, 0x4
    lwzx r3, r3, r0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8006EBC4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    slwi r0, r7, 3
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r6
    stw r28, 0x20(r1)
    mr r28, r4
    lwz r3, 0x8(r3)
    add r31, r3, r0
    lwz r4, 0x0(r31)
    lbz r3, 0x21(r4)
    lbz r0, 0x22(r4)
    cmplw r3, r0
    bne L6ec10
    li r30, 0x0
    b L6ec14
    L6ec10:
    li r30, 0x1
    L6ec14:
    lwz r6, 0x4(r31)
    mr r3, r5
    lwz r4, 0x8(r6)
    lwz r5, 0x4(r6)
    lhz r6, 0x0(r6)
    bl GXInitTlutObj
    lwz r9, 0x0(r31)
    mr r3, r28
    mr r10, r30
    stw r29, 0x8(r1)
    lwz r4, 0x8(r9)
    lhz r5, 0x2(r9)
    lhz r6, 0x0(r9)
    lwz r7, 0x4(r9)
    lwz r8, 0xc(r9)
    lwz r9, 0x10(r9)
    bl GXInitTexObjCI
    lwz r7, 0x0(r31)
    lis r5, 0x4330
    stw r5, 0x10(r1)
    mr r3, r28
    lbz r4, 0x21(r7)
    li r6, 0x0
    lbz r0, 0x22(r7)
    li r8, 0x0
    stw r4, 0x14(r1)
    lfd f2, lbl_803692D8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lwz r4, 0x14(r7)
    stw r5, 0x18(r1)
    lwz r5, 0x18(r7)
    lfd f0, 0x18(r1)
    lfs f3, 0x1c(r7)
    fsubs f2, f0, f2
    lbz r7, 0x20(r7)
    bl GXInitTexObjLOD
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8006ECCC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    slwi r31, r5, 3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r4
    lwz r30, 0x8(r3)
    lwzx r9, r30, r31
    lbz r3, 0x21(r9)
    lbz r0, 0x22(r9)
    cmplw r3, r0
    bne L6ed0c
    li r10, 0x0
    b L6ed10
    L6ed0c:
    li r10, 0x1
    L6ed10:
    lwz r4, 0x8(r9)
    mr r3, r29
    lhz r5, 0x2(r9)
    lhz r6, 0x0(r9)
    lwz r7, 0x4(r9)
    lwz r8, 0xc(r9)
    lwz r9, 0x10(r9)
    bl GXInitTexObj
    lwzx r7, r30, r31
    lis r5, 0x4330
    stw r5, 0x8(r1)
    mr r3, r29
    lbz r4, 0x21(r7)
    li r6, 0x0
    lbz r0, 0x22(r7)
    li r8, 0x0
    stw r4, 0xc(r1)
    lfd f2, lbl_803692D8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lwz r4, 0x14(r7)
    stw r5, 0x10(r1)
    lwz r5, 0x18(r7)
    lfd f0, 0x10(r1)
    lfs f3, 0x1c(r7)
    fsubs f2, f0, f2
    lbz r7, 0x20(r7)
    bl GXInitTexObjLOD
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

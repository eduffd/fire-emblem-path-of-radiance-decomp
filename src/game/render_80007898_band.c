/* game/render_80007870.s carve: fn_80007898 + fn_80007B04 + fn_80008B94
   (.text 0x80007898-0x80008C24, 5,004B). Dance-free head band of the
   dance-bearing unit (standing order 22, row 346): the two dance cores
   fn_80008C24/fn_80009728 carry the (float)(int) cast expansion (lis 0x4330
   stack-pack + xoris 0x8000 + lfd bias words lbl_80368BC0/B88 + fsubs) and
   stay .s; this band reads no bias word. nofralloc register-asm
   transcription (rows 2175/2185 recipe): every fn verbatim from the DOL
   slice in written order, prologue/epilogue/blr included, so the scheduler
   never runs over asm-function bodies. The 13 mtctr / 12 bctrl / 1 bctr
   indirect sites transcribe verbatim (rows 2236/2245 precedent); crclr
   cr1eq spells crxor 6, 6, 6 (landed-bank form). lbl_80367140 (sbss 4byte)
   and the eight sdata2 floats lbl_80368B94/98/BA0/BA4/BA8/BAC/BB0/BB4 read
   named-external width-typed scalars (row 2175); lbl_80267C70,
   lbl_802837B0 and jumptable_802837C4 keep their lis@ha/addi@l pairs
   verbatim on array externs (rows 2185/2198; the jumptable char-array
   spelling follows monster_8011DCDC.c). */

extern void GXClearVtxDesc(...);
extern void GXGetScissor(...);
extern void GXLoadPosMtxImm(...);
extern void GXSetAlphaCompare(...);
extern void GXSetChanCtrl(...);
extern void GXSetCurrentMtx(...);
extern void GXSetNumChans(...);
extern void GXSetNumTevStages(...);
extern void GXSetProjection(...);
extern void GXSetScissor(...);
extern void GXSetViewport(...);
extern void GXSetVtxAttrFmt(...);
extern void GXSetVtxDesc(...);
extern void GXSetZCompLoc(...);
extern void GXSetZMode(...);
extern void OSGetTick(...);
extern void OSPanic(...);
extern void fn_800062CC(...);
extern void fn_80006AF4(...);
extern void fn_80009008(...);
extern void fn_80009728(...);
extern void fn_8018D900(...);
extern void fn_80201FC4(...);
extern void fn_80202B3C(...);
extern void word_array_compare(...);

extern char jumptable_802837C4[];
extern unsigned char lbl_80267C70[];
extern unsigned char lbl_802837B0[];
extern int lbl_80367140;
extern float lbl_80368B94;
extern float lbl_80368B98;
extern float lbl_80368BA0;
extern float lbl_80368BA4;
extern float lbl_80368BA8;
extern float lbl_80368BAC;
extern float lbl_80368BB0;
extern float lbl_80368BB4;

asm void fn_80007898(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    lwz r4, lbl_80367140(r0)
    lbz r0, 0xa8(r4)
    cmplwi r0, 0x2
    bne L079cc
    addi r3, r4, 0x20
    bl fn_80006AF4
    lwz r4, lbl_80367140(r0)
    li r29, 0x0
    stw r3, 0x18(r4)
    lwz r27, lbl_80367140(r0)
    lwz r28, 0xc(r27)
    b L07948
    L078dc:
    lwz r3, 0x8(r28)
    lwz r0, 0x18(r27)
    cmplw r3, r0
    bne L07940
    addi r3, r28, 0x10
    addi r4, r27, 0x20
    li r5, 0x70
    bl word_array_compare
    cmpwi r3, 0x0
    bne L07940
    lwz r3, lbl_80367140(r0)
    lwz r0, 0xc(r3)
    cmplw r0, r28
    bne L07918
    b L07954
    L07918:
    cmplwi r29, 0x0
    beq L07928
    lwz r0, 0x0(r28)
    stw r0, 0x0(r29)
    L07928:
    lwz r3, lbl_80367140(r0)
    lwz r0, 0xc(r3)
    stw r0, 0x0(r28)
    lwz r3, lbl_80367140(r0)
    stw r28, 0xc(r3)
    b L07954
    L07940:
    mr r29, r28
    lwz r28, 0x0(r28)
    L07948:
    cmplwi r28, 0x0
    bne L078dc
    li r28, 0x0
    L07954:
    cmplwi r28, 0x0
    bne L079c0
    lwz r7, lbl_80367140(r0)
    li r4, 0x0
    li r0, -0x1
    li r5, 0x70
    lwz r8, 0x8(r7)
    addi r6, r8, 0x80
    addi r3, r8, 0x10
    stw r6, 0x8(r7)
    lwz r6, lbl_80367140(r0)
    lwz r6, 0xc(r6)
    stw r6, 0x0(r8)
    lwz r6, lbl_80367140(r0)
    stw r8, 0xc(r6)
    stw r4, 0x4(r8)
    sth r0, 0xc(r8)
    lwz r4, lbl_80367140(r0)
    lwz r0, 0x18(r4)
    stw r0, 0x8(r8)
    lwz r4, lbl_80367140(r0)
    addi r4, r4, 0x20
    bl fn_800062CC
    lwz r4, lbl_80367140(r0)
    lha r3, 0x90(r4)
    addi r0, r3, 0x1
    sth r0, 0x90(r4)
    L079c0:
    lwz r3, lbl_80367140(r0)
    li r0, 0x3
    stb r0, 0xa8(r3)
    L079cc:
    clrlwi r27, r30, 24
    cmplwi r27, 0xb
    bgt L07a20
    lis r3, jumptable_802837C4@ha
    slwi r0, r27, 2
    addi r3, r3, jumptable_802837C4@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r31, 0x30
    b L07a3c
    li r31, 0x50
    b L07a3c
    li r31, 0x5c
    b L07a3c
    li r31, 0x28
    b L07a3c
    li r31, 0x38
    b L07a3c
    li r31, 0x18
    b L07a3c
    L07a20:
    lis r3, lbl_80267C70@ha
    li r4, 0x54b
    addi r5, r3, lbl_80267C70@l
    addi r3, r5, 0x1a
    addi r5, r5, 0x23
    crxor 6, 6, 6
    bl OSPanic
    L07a3c:
    lwz r4, lbl_80367140(r0)
    li r0, -0x1
    lfs f0, lbl_80368B98(r0)
    cmpwi r27, 0xa
    lwz r5, 0x8(r4)
    add r3, r5, r31
    stw r3, 0x8(r4)
    stb r30, 0x4(r5)
    stb r31, 0x5(r5)
    stfs f0, 0x8(r5)
    stw r0, 0xc(r5)
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r5)
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    stw r5, 0x4(r3)
    beq L07aa0
    bge L07af0
    cmpwi r27, 0x8
    bge L07af0
    cmpwi r27, 0x5
    bge L07aa0
    b L07af0
    L07aa0:
    lwz r4, lbl_80367140(r0)
    li r0, 0x0
    lfs f1, lbl_80368B94(r0)
    li r3, 0x1
    lwz r4, 0xc(r4)
    lfs f0, lbl_80368B98(r0)
    lwz r28, 0x4(r4)
    stfs f1, 0x1c(r28)
    stfs f0, 0x20(r28)
    sth r0, 0x24(r28)
    sth r0, 0x26(r28)
    bl fn_8018D900
    lbz r0, 0x0(r3)
    stb r0, 0x18(r28)
    lbz r0, 0x1(r3)
    stb r0, 0x19(r28)
    lbz r0, 0x2(r3)
    stb r0, 0x1a(r28)
    lbz r0, 0x3(r3)
    stb r0, 0x1b(r28)
    L07af0:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80007B04(...) {
    nofralloc
    stwu r1, -0x180(r1)
    mflr r0
    stw r0, 0x184(r1)
    stw r31, 0x17c(r1)
    stw r30, 0x178(r1)
    stw r29, 0x174(r1)
    stw r28, 0x170(r1)
    bl OSGetTick
    lfs f1, lbl_80368B98(r0)
    lwz r4, lbl_80367140(r0)
    fmr f3, f1
    lfs f2, lbl_80368BAC(r0)
    stw r3, 0xa4(r4)
    fmr f5, f1
    lfs f4, lbl_80368BB0(r0)
    addi r3, r1, 0x128
    lfs f6, lbl_80368BB4(r0)
    bl fn_80202B3C
    addi r3, r1, 0x128
    li r4, 0x1
    bl GXSetProjection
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
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    lwz r4, lbl_80367140(r0)
    li r5, 0x1
    lfs f3, lbl_80368BA0(r0)
    lha r3, 0x90(r4)
    lwz r8, 0x8(r4)
    addi r0, r3, 0x1
    lfs f2, lbl_80368BA4(r0)
    slwi r0, r0, 2
    lfs f1, lbl_80368BA8(r0)
    add r0, r8, r0
    stw r0, 0x8(r4)
    mr r4, r8
    lwz r3, lbl_80367140(r0)
    lwz r3, 0xc(r3)
    b L07c78
    L07c34:
    stw r3, 0x0(r4)
    addi r4, r4, 0x4
    lhz r6, 0x10(r3)
    rlwinm. r0, r6, 0, 24, 27
    bne L07c60
    rlwinm. r0, r6, 0, 20, 20
    beq L07c58
    stfs f3, 0x18(r3)
    b L07c74
    L07c58:
    stfs f2, 0x18(r3)
    b L07c74
    L07c60:
    rlwinm. r0, r6, 0, 20, 20
    beq L07c74
    lfs f0, 0x18(r3)
    fadds f0, f0, f1
    stfs f0, 0x18(r3)
    L07c74:
    lwz r3, 0x0(r3)
    L07c78:
    cmplwi r3, 0x0
    bne L07c34
    b L07cd4
    L07c84:
    li r5, 0x0
    mr r6, r8
    mr r4, r5
    b L07cc0
    L07c94:
    lwz r3, 0x0(r6)
    lwz r7, 0x4(r6)
    lfs f1, 0x18(r3)
    lfs f0, 0x18(r7)
    fcmpo cr0, f1, f0
    bge L07cb8
    stw r7, 0x0(r6)
    li r5, 0x1
    stw r3, 0x4(r6)
    L07cb8:
    addi r6, r6, 0x4
    addi r4, r4, 0x1
    L07cc0:
    lwz r3, lbl_80367140(r0)
    lha r3, 0x90(r3)
    subi r0, r3, 0x1
    cmpw r4, r0
    blt L07c94
    L07cd4:
    clrlwi. r0, r5, 24
    bne L07c84
    lwz r4, lbl_80367140(r0)
    li r7, 0x0
    mr r31, r8
    addi r3, r1, 0x24
    lha r0, 0x90(r4)
    addi r4, r1, 0x20
    addi r5, r1, 0x1c
    addi r6, r1, 0x18
    slwi r0, r0, 2
    stwx r7, r8, r0
    bl GXGetScissor
    lfs f1, lbl_80368B98(r0)
    lwz r3, lbl_80367140(r0)
    fmr f2, f1
    lfs f3, lbl_80368BB0(r0)
    lfs f4, lbl_80368BAC(r0)
    lfs f5, 0x9c(r3)
    lfs f6, 0xa0(r3)
    bl GXSetViewport
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    b L080b0
    L07d5c:
    lhz r3, 0x10(r3)
    rlwinm. r0, r3, 0, 24, 27
    bne L08438
    rlwinm. r0, r3, 0, 20, 20
    bne L080bc
    addi r3, r1, 0x14
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl GXGetScissor
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    cmplw r3, r0
    bne L07dc4
    lwz r4, 0x20(r1)
    lwz r0, 0x10(r1)
    cmplw r4, r0
    bne L07dc4
    lwz r4, 0x1c(r1)
    lwz r0, 0xc(r1)
    cmplw r4, r0
    bne L07dc4
    lwz r4, 0x18(r1)
    lwz r0, 0x8(r1)
    cmplw r4, r0
    beq L07dd4
    L07dc4:
    lwz r4, 0x20(r1)
    lwz r5, 0x1c(r1)
    lwz r6, 0x18(r1)
    bl GXSetScissor
    L07dd4:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 19, 19
    beq L07e04
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    b L07e14
    L07e04:
    lbz r6, 0x12(r7)
    addi r4, r7, 0x24
    addi r5, r7, 0x44
    bl fn_80009728
    L07e14:
    lwz r3, 0x0(r31)
    lha r0, 0xc(r3)
    cmpwi r0, 0x0
    bge L07ea4
    lis r3, lbl_802837B0@ha
    mr r29, r31
    addi r28, r3, lbl_802837B0@l
    li r30, 0x0
    b L07e90
    L07e38:
    lhz r0, 0x10(r6)
    rlwinm. r0, r0, 0, 21, 21
    beq L07e6c
    lis r3, lbl_802837B0@ha
    slwi r5, r30, 1
    addi r4, r3, lbl_802837B0@l
    lhax r0, r4, r5
    sth r0, 0xc(r6)
    lwz r3, 0x0(r29)
    lhax r4, r4, r5
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    b L07ea4
    L07e6c:
    lha r0, 0x0(r28)
    sth r0, 0xc(r6)
    lwz r3, 0x0(r29)
    lha r4, 0x0(r28)
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    addi r29, r29, 0x4
    addi r28, r28, 0x2
    addi r30, r30, 0x1
    L07e90:
    lwz r6, 0x0(r29)
    cmplwi r6, 0x0
    beq L07ea4
    cmpwi r30, 0xa
    blt L07e38
    L07ea4:
    lwz r3, 0x0(r31)
    lha r3, 0xc(r3)
    bl GXSetCurrentMtx
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 18, 18
    beq L07edc
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L07edc:
    lwz r3, lbl_80367140(r0)
    lbz r4, 0xa9(r3)
    cmplwi r4, 0xff
    beq L07efc
    lwz r5, 0x0(r31)
    lhz r0, 0x10(r5)
    rlwinm. r0, r0, 0, 21, 21
    beq L07f14
    L07efc:
    lwz r5, 0x0(r31)
    lwz r3, 0x4(r5)
    lbz r4, 0x13(r5)
    lbz r5, 0x14(r5)
    bl fn_80009008
    b L07f38
    L07f14:
    cmplwi r4, 0x0
    beq L07f38
    lbz r0, 0x13(r5)
    lwz r3, 0x4(r5)
    mullw r0, r4, r0
    lbz r5, 0x14(r5)
    srawi r0, r0, 8
    clrlwi r4, r0, 24
    bl fn_80009008
    L07f38:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 17, 17
    beq L07f64
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L07f64:
    lwz r3, 0x0(r31)
    lhz r3, 0x10(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L080ac
    rlwinm. r0, r3, 0, 24, 27
    bne L07fb0
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    b L07fe0
    L07fb0:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    L07fe0:
    lfs f1, lbl_80368B98(r0)
    addi r3, r1, 0xe8
    lfs f2, lbl_80368BAC(r0)
    fmr f3, f1
    lfs f4, lbl_80368BB0(r0)
    fmr f5, f1
    lfs f6, lbl_80368BB4(r0)
    bl fn_80202B3C
    addi r3, r1, 0xe8
    li r4, 0x1
    bl GXSetProjection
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
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    L080ac:
    addi r31, r31, 0x4
    L080b0:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne L07d5c
    L080bc:
    lfs f1, lbl_80368B98(r0)
    lwz r3, lbl_80367140(r0)
    fmr f2, f1
    lfs f3, lbl_80368BB0(r0)
    lfs f4, lbl_80368BAC(r0)
    lfs f5, 0x94(r3)
    lfs f6, 0x98(r3)
    bl GXSetViewport
    b L0842c
    L080e0:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 24, 27
    bne L08438
    addi r3, r1, 0x14
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl GXGetScissor
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    cmplw r3, r0
    bne L08140
    lwz r4, 0x20(r1)
    lwz r0, 0x10(r1)
    cmplw r4, r0
    bne L08140
    lwz r4, 0x1c(r1)
    lwz r0, 0xc(r1)
    cmplw r4, r0
    bne L08140
    lwz r4, 0x18(r1)
    lwz r0, 0x8(r1)
    cmplw r4, r0
    beq L08150
    L08140:
    lwz r4, 0x20(r1)
    lwz r5, 0x1c(r1)
    lwz r6, 0x18(r1)
    bl GXSetScissor
    L08150:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 19, 19
    beq L08180
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    b L08190
    L08180:
    lbz r6, 0x12(r7)
    addi r4, r7, 0x24
    addi r5, r7, 0x44
    bl fn_80009728
    L08190:
    lwz r3, 0x0(r31)
    lha r0, 0xc(r3)
    cmpwi r0, 0x0
    bge L08220
    lis r3, lbl_802837B0@ha
    mr r30, r31
    addi r28, r3, lbl_802837B0@l
    li r29, 0x0
    b L0820c
    L081b4:
    lhz r0, 0x10(r6)
    rlwinm. r0, r0, 0, 21, 21
    beq L081e8
    lis r3, lbl_802837B0@ha
    slwi r5, r29, 1
    addi r4, r3, lbl_802837B0@l
    lhax r0, r4, r5
    sth r0, 0xc(r6)
    lwz r3, 0x0(r30)
    lhax r4, r4, r5
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    b L08220
    L081e8:
    lha r0, 0x0(r28)
    sth r0, 0xc(r6)
    lwz r3, 0x0(r30)
    lha r4, 0x0(r28)
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    addi r30, r30, 0x4
    addi r28, r28, 0x2
    addi r29, r29, 0x1
    L0820c:
    lwz r6, 0x0(r30)
    cmplwi r6, 0x0
    beq L08220
    cmpwi r29, 0xa
    blt L081b4
    L08220:
    lwz r3, 0x0(r31)
    lha r3, 0xc(r3)
    bl GXSetCurrentMtx
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 18, 18
    beq L08258
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L08258:
    lwz r3, lbl_80367140(r0)
    lbz r4, 0xa9(r3)
    cmplwi r4, 0xff
    beq L08278
    lwz r5, 0x0(r31)
    lhz r0, 0x10(r5)
    rlwinm. r0, r0, 0, 21, 21
    beq L08290
    L08278:
    lwz r5, 0x0(r31)
    lwz r3, 0x4(r5)
    lbz r4, 0x13(r5)
    lbz r5, 0x14(r5)
    bl fn_80009008
    b L082b4
    L08290:
    cmplwi r4, 0x0
    beq L082b4
    lbz r0, 0x13(r5)
    lwz r3, 0x4(r5)
    mullw r0, r4, r0
    lbz r5, 0x14(r5)
    srawi r0, r0, 8
    clrlwi r4, r0, 24
    bl fn_80009008
    L082b4:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 17, 17
    beq L082e0
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L082e0:
    lwz r3, 0x0(r31)
    lhz r3, 0x10(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L08428
    rlwinm. r0, r3, 0, 24, 27
    bne L0832c
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    b L0835c
    L0832c:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    L0835c:
    lfs f1, lbl_80368B98(r0)
    addi r3, r1, 0xa8
    lfs f2, lbl_80368BAC(r0)
    fmr f3, f1
    lfs f4, lbl_80368BB0(r0)
    fmr f5, f1
    lfs f6, lbl_80368BB4(r0)
    bl fn_80202B3C
    addi r3, r1, 0xa8
    li r4, 0x1
    bl GXSetProjection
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
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    L08428:
    addi r31, r31, 0x4
    L0842c:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne L080e0
    L08438:
    lfs f1, lbl_80368B98(r0)
    lwz r3, lbl_80367140(r0)
    fmr f2, f1
    lfs f3, lbl_80368BB0(r0)
    lfs f4, lbl_80368BAC(r0)
    lfs f5, 0x94(r3)
    lfs f6, 0x98(r3)
    bl GXSetViewport
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    b L087d8
    L0848c:
    lhz r0, 0x10(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L087e4
    addi r3, r1, 0x14
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl GXGetScissor
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    cmplw r3, r0
    bne L084ec
    lwz r4, 0x20(r1)
    lwz r0, 0x10(r1)
    cmplw r4, r0
    bne L084ec
    lwz r4, 0x1c(r1)
    lwz r0, 0xc(r1)
    cmplw r4, r0
    bne L084ec
    lwz r4, 0x18(r1)
    lwz r0, 0x8(r1)
    cmplw r4, r0
    beq L084fc
    L084ec:
    lwz r4, 0x20(r1)
    lwz r5, 0x1c(r1)
    lwz r6, 0x18(r1)
    bl GXSetScissor
    L084fc:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 19, 19
    beq L0852c
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    b L0853c
    L0852c:
    lbz r6, 0x12(r7)
    addi r4, r7, 0x24
    addi r5, r7, 0x44
    bl fn_80009728
    L0853c:
    lwz r3, 0x0(r31)
    lha r0, 0xc(r3)
    cmpwi r0, 0x0
    bge L085cc
    lis r3, lbl_802837B0@ha
    mr r30, r31
    addi r28, r3, lbl_802837B0@l
    li r29, 0x0
    b L085b8
    L08560:
    lhz r0, 0x10(r6)
    rlwinm. r0, r0, 0, 21, 21
    beq L08594
    lis r3, lbl_802837B0@ha
    slwi r5, r29, 1
    addi r4, r3, lbl_802837B0@l
    lhax r0, r4, r5
    sth r0, 0xc(r6)
    lwz r3, 0x0(r30)
    lhax r4, r4, r5
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    b L085cc
    L08594:
    lha r0, 0x0(r28)
    sth r0, 0xc(r6)
    lwz r3, 0x0(r30)
    lha r4, 0x0(r28)
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    addi r30, r30, 0x4
    addi r28, r28, 0x2
    addi r29, r29, 0x1
    L085b8:
    lwz r6, 0x0(r30)
    cmplwi r6, 0x0
    beq L085cc
    cmpwi r29, 0xa
    blt L08560
    L085cc:
    lwz r3, 0x0(r31)
    lha r3, 0xc(r3)
    bl GXSetCurrentMtx
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 18, 18
    beq L08604
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L08604:
    lwz r3, lbl_80367140(r0)
    lbz r4, 0xa9(r3)
    cmplwi r4, 0xff
    beq L08624
    lwz r5, 0x0(r31)
    lhz r0, 0x10(r5)
    rlwinm. r0, r0, 0, 21, 21
    beq L0863c
    L08624:
    lwz r5, 0x0(r31)
    lwz r3, 0x4(r5)
    lbz r4, 0x13(r5)
    lbz r5, 0x14(r5)
    bl fn_80009008
    b L08660
    L0863c:
    cmplwi r4, 0x0
    beq L08660
    lbz r0, 0x13(r5)
    lwz r3, 0x4(r5)
    mullw r0, r4, r0
    lbz r5, 0x14(r5)
    srawi r0, r0, 8
    clrlwi r4, r0, 24
    bl fn_80009008
    L08660:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 17, 17
    beq L0868c
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L0868c:
    lwz r3, 0x0(r31)
    lhz r3, 0x10(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L087d4
    rlwinm. r0, r3, 0, 24, 27
    bne L086d8
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    b L08708
    L086d8:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    L08708:
    lfs f1, lbl_80368B98(r0)
    addi r3, r1, 0x68
    lfs f2, lbl_80368BAC(r0)
    fmr f3, f1
    lfs f4, lbl_80368BB0(r0)
    fmr f5, f1
    lfs f6, lbl_80368BB4(r0)
    bl fn_80202B3C
    addi r3, r1, 0x68
    li r4, 0x1
    bl GXSetProjection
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
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    L087d4:
    addi r31, r31, 0x4
    L087d8:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    bne L0848c
    L087e4:
    lfs f1, lbl_80368B98(r0)
    lwz r3, lbl_80367140(r0)
    fmr f2, f1
    lfs f3, lbl_80368BB0(r0)
    lfs f4, lbl_80368BAC(r0)
    lfs f5, 0x9c(r3)
    lfs f6, 0xa0(r3)
    bl GXSetViewport
    b L08b48
    L08808:
    addi r3, r1, 0x14
    addi r4, r1, 0x10
    addi r5, r1, 0xc
    addi r6, r1, 0x8
    bl GXGetScissor
    lwz r3, 0x24(r1)
    lwz r0, 0x14(r1)
    cmplw r3, r0
    bne L0885c
    lwz r4, 0x20(r1)
    lwz r0, 0x10(r1)
    cmplw r4, r0
    bne L0885c
    lwz r4, 0x1c(r1)
    lwz r0, 0xc(r1)
    cmplw r4, r0
    bne L0885c
    lwz r4, 0x18(r1)
    lwz r0, 0x8(r1)
    cmplw r4, r0
    beq L0886c
    L0885c:
    lwz r4, 0x20(r1)
    lwz r5, 0x1c(r1)
    lwz r6, 0x18(r1)
    bl GXSetScissor
    L0886c:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 19, 19
    beq L0889c
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    b L088ac
    L0889c:
    lbz r6, 0x12(r7)
    addi r4, r7, 0x24
    addi r5, r7, 0x44
    bl fn_80009728
    L088ac:
    lwz r3, 0x0(r31)
    lha r0, 0xc(r3)
    cmpwi r0, 0x0
    bge L0893c
    lis r3, lbl_802837B0@ha
    mr r30, r31
    addi r28, r3, lbl_802837B0@l
    li r29, 0x0
    b L08928
    L088d0:
    lhz r0, 0x10(r6)
    rlwinm. r0, r0, 0, 21, 21
    beq L08904
    lis r3, lbl_802837B0@ha
    slwi r5, r29, 1
    addi r4, r3, lbl_802837B0@l
    lhax r0, r4, r5
    sth r0, 0xc(r6)
    lwz r3, 0x0(r30)
    lhax r4, r4, r5
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    b L0893c
    L08904:
    lha r0, 0x0(r28)
    sth r0, 0xc(r6)
    lwz r3, 0x0(r30)
    lha r4, 0x0(r28)
    addi r3, r3, 0x50
    bl GXLoadPosMtxImm
    addi r30, r30, 0x4
    addi r28, r28, 0x2
    addi r29, r29, 0x1
    L08928:
    lwz r6, 0x0(r30)
    cmplwi r6, 0x0
    beq L0893c
    cmpwi r29, 0xa
    blt L088d0
    L0893c:
    lwz r3, 0x0(r31)
    lha r3, 0xc(r3)
    bl GXSetCurrentMtx
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 18, 18
    beq L08974
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L08974:
    lwz r3, lbl_80367140(r0)
    lbz r4, 0xa9(r3)
    cmplwi r4, 0xff
    beq L08994
    lwz r5, 0x0(r31)
    lhz r0, 0x10(r5)
    rlwinm. r0, r0, 0, 21, 21
    beq L089ac
    L08994:
    lwz r5, 0x0(r31)
    lwz r3, 0x4(r5)
    lbz r4, 0x13(r5)
    lbz r5, 0x14(r5)
    bl fn_80009008
    b L089d0
    L089ac:
    cmplwi r4, 0x0
    beq L089d0
    lbz r0, 0x13(r5)
    lwz r3, 0x4(r5)
    mullw r0, r4, r0
    lbz r5, 0x14(r5)
    srawi r0, r0, 8
    clrlwi r4, r0, 24
    bl fn_80009008
    L089d0:
    lwz r7, 0x0(r31)
    lhz r3, 0x10(r7)
    rlwinm. r0, r3, 0, 17, 17
    beq L089fc
    lwz r12, 0x1c(r7)
    addi r5, r7, 0x24
    addi r6, r7, 0x44
    lwz r4, 0x20(r7)
    lbz r7, 0x12(r7)
    mtctr r12
    bctrl
    L089fc:
    lwz r3, 0x0(r31)
    lhz r3, 0x10(r3)
    rlwinm. r0, r3, 0, 21, 21
    beq L08b44
    rlwinm. r0, r3, 0, 24, 27
    bne L08a48
    li r3, 0x1
    li r4, 0x3
    li r5, 0x1
    bl GXSetZMode
    li r3, 0x0
    bl GXSetZCompLoc
    li r3, 0x6
    li r4, 0x80
    li r5, 0x1
    li r6, 0x0
    li r7, 0x0
    bl GXSetAlphaCompare
    b L08a78
    L08a48:
    li r3, 0x1
    li r4, 0x3
    li r5, 0x0
    bl GXSetZMode
    li r3, 0x1
    bl GXSetZCompLoc
    li r3, 0x7
    li r4, 0x0
    li r5, 0x1
    li r6, 0x7
    li r7, 0x0
    bl GXSetAlphaCompare
    L08a78:
    lfs f1, lbl_80368B98(r0)
    addi r3, r1, 0x28
    lfs f2, lbl_80368BAC(r0)
    fmr f3, f1
    lfs f4, lbl_80368BB0(r0)
    fmr f5, f1
    lfs f6, lbl_80368BB4(r0)
    bl fn_80202B3C
    addi r3, r1, 0x28
    li r4, 0x1
    bl GXSetProjection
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
    bl GXSetNumChans
    li r3, 0x4
    li r4, 0x0
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    li r3, 0x1
    bl GXSetNumTevStages
    L08b44:
    addi r31, r31, 0x4
    L08b48:
    lwz r0, 0x0(r31)
    cmplwi r0, 0x0
    bne L08808
    lwz r31, lbl_80367140(r0)
    bl OSGetTick
    lwz r4, 0xa4(r31)
    li r0, 0xff
    subf r3, r4, r3
    stw r3, 0xa4(r31)
    lwz r3, lbl_80367140(r0)
    stb r0, 0xa9(r3)
    lwz r31, 0x17c(r1)
    lwz r30, 0x178(r1)
    lwz r29, 0x174(r1)
    lwz r28, 0x170(r1)
    lwz r0, 0x184(r1)
    mtlr r0
    addi r1, r1, 0x180
    blr
}

asm void fn_80008B94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    lwz r4, lbl_80367140(r0)
    lwz r3, 0x0(r4)
    addi r3, r3, 0xac
    stw r3, 0x8(r4)
    lwz r3, lbl_80367140(r0)
    stw r0, 0xc(r3)
    lwz r3, lbl_80367140(r0)
    sth r0, 0x92(r3)
    lwz r3, lbl_80367140(r0)
    sth r0, 0x90(r3)
    lwz r3, lbl_80367140(r0)
    addi r3, r3, 0x60
    bl fn_80201FC4
    lwz r3, lbl_80367140(r0)
    li r5, 0x0
    li r4, 0xff
    li r0, 0x80
    stw r5, 0x2c(r3)
    lwz r3, lbl_80367140(r0)
    stw r5, 0x30(r3)
    lwz r3, lbl_80367140(r0)
    stb r4, 0x23(r3)
    lwz r3, lbl_80367140(r0)
    stb r0, 0x24(r3)
    lwz r3, lbl_80367140(r0)
    sth r5, 0x20(r3)
    lwz r3, lbl_80367140(r0)
    stb r5, 0xa8(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

/* game/getters_8005A2A8.c whole-unit asm->C conversion (predicate campaign).
   5 fn(s): fn_8005A310, fn_8005A388, fn_8005A584, fn_8005A79C, fn_8005AABC; 581 instructions; 19 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void DCFlushRange(...);
extern void GXGetTlutObjData(...);
extern void GXGetTlutObjNumEntries(...);
extern void OSGetTime(...);
extern void __div2i(...);
extern void fn_800067BC(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_8000770C(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_8000A03C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void memcpy(...);
extern unsigned char jumptable_80285C60[];
extern int lbl_80369180;
extern float lbl_80369184;
extern float lbl_80369188;
extern float lbl_80369198;
extern float lbl_8036919C;
extern double lbl_80369190;
extern double lbl_803691A0;

asm void fn_8005A310(...) {
    nofralloc
    clrlwi r0, r4, 24
    cmplwi r0, 0x8
    bgt L5A380
    lis r3, jumptable_80285C60@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80285C60@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r3, 0x10
    blr
    li r3, 0x11
    blr
    li r3, 0x12
    blr
    li r3, 0x13
    blr
    li r3, 0x15
    blr
    li r3, 0x17
    blr
    li r3, 0x16
    blr
    clrlwi. r0, r5, 24
    li r3, 0x14
    beqlr
    li r3, 0x18
    blr
    L5A380:
    li r3, 0x0
    blr
}

asm void fn_8005A388(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr. r28, r6
    fmr f31, f1
    fmr f30, f2
    mr r30, r3
    fmr f29, f3
    mr r31, r4
    mr r29, r5
    beq L5A54C
    bl fn_8000A258
    fmr f1, f31
    lfs f4, lbl_80369184(r0)
    fmr f2, f30
    fmr f3, f29
    bl fn_80009D74
    mr r4, r29
    addi r3, r30, 0x4
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r29, r3
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    subi r5, r28, 0x1
    lis r0, 0x4330
    divw r4, r5, r3
    stw r0, 0x8(r1)
    lfd f1, lbl_80369190(r0)
    mullw r0, r4, r3
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x44(r12)
    subf r0, r0, r5
    mullw r0, r0, r29
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    mr r29, r3
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    subi r4, r28, 0x1
    lis r0, 0x4330
    divw r4, r4, r3
    stw r0, 0x10(r1)
    lfd f1, lbl_80369190(r0)
    li r3, 0x1
    mullw r0, r4, r29
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f29, f0, f1
    bl fn_80007898
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x1c(r1)
    lwz r12, 0x44(r30)
    stw r0, 0x18(r1)
    lfd f1, lbl_80369190(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x40(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    fmr f3, f30
    lfs f1, lbl_80369188(r0)
    fmr f4, f29
    stw r0, 0x20(r1)
    fmr f6, f31
    lfd f5, lbl_80369190(r0)
    lfd f0, 0x20(r1)
    fmr f2, f1
    fsubs f5, f0, f5
    bl fn_8000770C
    mr r6, r31
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    bl fn_800076AC
    bl fn_80007884
    L5A54C:
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x74(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8005A584(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stfd f28, 0x50(r1)
    psq_st f28, 0x58(r1), 0, 0
    stfd f27, 0x40(r1)
    psq_st f27, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    mr. r28, r5
    fmr f27, f1
    fmr f28, f2
    mr r30, r3
    mr r31, r4
    beq L5A754
    bl fn_8000A258
    lbz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L5A608
    addi r3, r30, 0x4
    addi r4, r30, 0x24
    li r5, 0x0
    li r6, 0x11
    bl fn_8000A03C
    b L5A614
    L5A608:
    addi r3, r30, 0x4
    li r4, 0x11
    bl fn_8000A174
    L5A614:
    bl fn_8000A248
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r29, r3
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    subi r5, r28, 0x1
    lis r0, 0x4330
    divw r4, r5, r3
    stw r0, 0x8(r1)
    lfd f1, lbl_80369190(r0)
    mullw r0, r4, r3
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x44(r12)
    subf r0, r0, r5
    mullw r0, r0, r29
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    mr r29, r3
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    subi r4, r28, 0x1
    lis r0, 0x4330
    divw r4, r4, r3
    stw r0, 0x10(r1)
    lfd f1, lbl_80369190(r0)
    li r3, 0x1
    mullw r0, r4, r29
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f29, f0, f1
    bl fn_80007898
    mr r3, r30
    lwz r12, 0x44(r30)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r30
    stw r4, 0x1c(r1)
    lwz r12, 0x44(r30)
    stw r0, 0x18(r1)
    lfd f1, lbl_80369190(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x40(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    fmr f1, f27
    lfd f5, lbl_80369190(r0)
    fmr f2, f28
    stw r0, 0x20(r1)
    fmr f3, f30
    fmr f4, f29
    lfd f0, 0x20(r1)
    fmr f6, f31
    fsubs f5, f0, f5
    bl fn_8000770C
    mr r3, r31
    bl fn_80007698
    bl fn_80007884
    L5A754:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    psq_l f28, 0x58(r1), 0, 0
    lfd f28, 0x50(r1)
    psq_l f27, 0x48(r1), 0, 0
    lfd f27, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r0, 0x94(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_8005A79C(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stmw r25, 0x44(r1)
    mr. r29, r6
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r30, r7
    beq L5AA90
    bl fn_8000A258
    lbz r0, 0x40(r26)
    cmplwi r0, 0x0
    beq L5A92C
    lbz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L5A828
    lbz r0, 0x1(r30)
    cmplwi r0, 0x0
    bne L5A828
    lbz r0, 0x2(r30)
    cmplwi r0, 0x0
    bne L5A828
    addi r3, r26, 0x4
    addi r4, r26, 0x24
    li r5, 0x0
    li r6, 0x11
    bl fn_8000A03C
    b L5A938
    L5A828:
    addi r3, r26, 0x24
    bl GXGetTlutObjData
    mr r31, r3
    addi r3, r26, 0x24
    bl GXGetTlutObjNumEntries
    mr r0, r3
    addis r4, r31, 0x8000
    clrlslwi r31, r3, 16, 1
    lwz r3, 0x3c(r26)
    clrlwi r25, r0, 16
    mr r5, r31
    bl memcpy
    li r4, 0x0
    mtctr r25
    cmpwi r25, 0x0
    ble L5A908
    L5A868:
    lwz r3, 0x3c(r26)
    lhzx r8, r3, r4
    rlwinm. r0, r8, 0, 16, 16
    beq L5A900
    rlwinm r0, r8, 0, 17, 21
    rlwinm r5, r8, 0, 22, 26
    srawi r7, r0, 10
    lbz r0, 0x0(r30)
    srawi r6, r5, 5
    clrlwi r5, r8, 27
    clrlwi r7, r7, 16
    srawi r0, r0, 3
    add r0, r7, r0
    clrlwi r6, r6, 16
    clrlwi r7, r0, 16
    cmplwi r7, 0x1f
    ble L5A8B0
    li r7, 0x1f
    L5A8B0:
    lbz r0, 0x1(r30)
    srawi r0, r0, 3
    add r0, r6, r0
    clrlwi r6, r0, 16
    cmplwi r6, 0x1f
    ble L5A8CC
    li r6, 0x1f
    L5A8CC:
    lbz r0, 0x2(r30)
    srawi r0, r0, 3
    add r0, r5, r0
    clrlwi r8, r0, 16
    cmplwi r8, 0x1f
    ble L5A8E8
    li r8, 0x1f
    L5A8E8:
    clrlslwi r5, r7, 16, 10
    clrlslwi r0, r6, 16, 5
    ori r5, r5, 0x8000
    or r0, r5, r0
    or r0, r8, r0
    sthx r0, r3, r4
    L5A900:
    addi r4, r4, 0x2
    bdnz L5A868
    L5A908:
    lwz r3, 0x3c(r26)
    mr r4, r31
    bl DCFlushRange
    addi r3, r26, 0x4
    addi r4, r26, 0x30
    li r5, 0x0
    li r6, 0x11
    bl fn_8000A03C
    b L5A938
    L5A92C:
    addi r3, r26, 0x4
    li r4, 0x11
    bl fn_8000A174
    L5A938:
    bl fn_8000A248
    mr r3, r26
    lwz r12, 0x44(r26)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r26
    lwz r12, 0x44(r26)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    subi r5, r29, 0x1
    lis r0, 0x4330
    divw r4, r5, r3
    stw r0, 0x8(r1)
    lfd f1, lbl_80369190(r0)
    mullw r0, r4, r3
    mr r3, r26
    lwz r12, 0x44(r26)
    lwz r12, 0x44(r12)
    subf r0, r0, r5
    mullw r0, r0, r30
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r26
    lwz r12, 0x44(r26)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    subi r4, r29, 0x1
    lis r0, 0x4330
    divw r4, r4, r3
    stw r0, 0x10(r1)
    lfd f1, lbl_80369190(r0)
    li r3, 0x1
    mullw r0, r4, r30
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f29, f0, f1
    bl fn_80007898
    mr r3, r26
    lwz r12, 0x44(r26)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r26
    stw r4, 0x1c(r1)
    lwz r12, 0x44(r26)
    stw r0, 0x18(r1)
    lfd f1, lbl_80369190(r0)
    lfd f0, 0x18(r1)
    lwz r12, 0x40(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lis r4, 0x4330
    xoris r0, r3, 0x8000
    stw r0, 0x24(r1)
    xoris r3, r27, 0x8000
    xoris r0, r28, 0x8000
    lfd f2, lbl_80369190(r0)
    stw r4, 0x20(r1)
    fmr f3, f30
    fmr f4, f29
    lfd f0, 0x20(r1)
    fmr f6, f31
    stw r3, 0x2c(r1)
    fsubs f5, f0, f2
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_8000770C
    bl fn_80007884
    L5AA90:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    lmw r25, 0x44(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_8005AABC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    clrlwi. r0, r7, 24
    stw r31, 0x3c(r1)
    mr r31, r6
    stw r30, 0x38(r1)
    mr r30, r5
    stw r29, 0x34(r1)
    mr r29, r4
    stw r28, 0x30(r1)
    mr r28, r3
    bne L5AB04
    lwz r12, 0x44(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    b L5AC04
    L5AB04:
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl __div2i
    lis r3, 0x1b4f
    subi r0, r3, 0x7e4b
    mulhwu r0, r0, r4
    srwi r0, r0, 6
    mulli r0, r0, 0x258
    subf r3, r0, r4
    cmplwi r3, 0x12c
    bge L5AB88
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f3, lbl_803691A0(r0)
    li r3, 0x0
    stw r0, 0x10(r1)
    lfs f1, lbl_80369188(r0)
    lfd f0, 0x10(r1)
    lfs f2, lbl_80369198(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036919C(r0)
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r8, 0x1c(r1)
    b L5ABC4
    L5AB88:
    subi r3, r3, 0x12c
    lis r0, 0x4330
    stw r3, 0x24(r1)
    li r3, 0x0
    lfd f3, lbl_803691A0(r0)
    stw r0, 0x20(r1)
    lfs f1, lbl_80369198(r0)
    lfd f0, 0x20(r1)
    lfs f2, lbl_80369188(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_8036919C(r0)
    bl fn_800067BC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r8, 0x2c(r1)
    L5ABC4:
    lwz r0, lbl_80369180(r0)
    mr r3, r28
    mr r4, r29
    mr r5, r30
    stw r0, 0x8(r1)
    mr r6, r31
    addi r7, r1, 0xc
    stb r8, 0x8(r1)
    stb r8, 0x9(r1)
    stb r8, 0xa(r1)
    lwz r0, 0x8(r1)
    stw r0, 0xc(r1)
    lwz r12, 0x44(r28)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    L5AC04:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

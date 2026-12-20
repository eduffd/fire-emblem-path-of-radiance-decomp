/* game/btlanm_8003FFD8.c whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_80040028, fn_8004022C, fn_800404DC; 511 instructions; 36 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80044450(...);
extern void fn_800449C8(...);
extern void fn_80047B00(...);
extern void fn_80048518(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_8006785C(...);
extern void fn_8006CAD4(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern char lbl_803672A4;
extern int lbl_803672A0;
extern int lbl_803672AC;
extern int lbl_803682A4;
extern float lbl_80368EE4;
extern float lbl_80368EE8;
extern float lbl_80368EEC;
extern float lbl_80368EF0;
extern float lbl_80368EF4;

asm void fn_80040028(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stw r31, 0x10c(r1)
    lwz r3, lbl_803672AC(r0)
    cmplwi r3, 0x0
    beq L40218
    li r6, 0x0
    li r31, 0x0
    mr r9, r6
    li r5, 0x0
    b L40114
    L40058:
    lwz r0, 0x14(r3)
    add r8, r0, r9
    lwz r7, 0x10(r8)
    lwz r7, 0xbc(r7)
    rlwinm. r10, r7, 0, 27, 27
    beq L40078
    li r0, 0x0
    b L4009C
    L40078:
    rlwinm. r0, r7, 0, 20, 20
    beq L40088
    li r0, 0x1
    b L4009C
    L40088:
    rlwinm. r0, r7, 0, 19, 19
    beq L40098
    li r0, 0x1
    b L4009C
    L40098:
    li r0, 0x0
    L4009C:
    clrlwi. r0, r0, 24
    beq L4010C
    cmplwi r10, 0x0
    beq L400B4
    li r0, 0x0
    b L400C8
    L400B4:
    rlwinm. r0, r7, 0, 11, 11
    beq L400C4
    li r0, 0x1
    b L400C8
    L400C4:
    li r0, 0x0
    L400C8:
    clrlwi. r0, r0, 24
    bne L4010C
    clrlwi. r0, r4, 24
    bne L400E0
    rlwinm. r0, r7, 0, 19, 19
    bne L4010C
    L400E0:
    lbz r7, 0x2(r8)
    clrlwi r0, r7, 30
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    beq L4010C
    ori r0, r7, 0x2
    addi r7, r1, 0x8
    stwx r8, r7, r6
    addi r31, r31, 0x1
    addi r6, r6, 0x4
    stb r0, 0x2(r8)
    L4010C:
    addi r9, r9, 0xb4
    addi r5, r5, 0x1
    L40114:
    lha r0, 0x6(r3)
    cmpw r5, r0
    blt L40058
    li r4, 0x0
    bl fn_80044450
    cmpwi r31, 0x0
    li r4, 0x0
    ble L40218
    cmpwi r31, 0x8
    subi r5, r31, 0x8
    ble L401E4
    addi r0, r5, 0x7
    addi r3, r1, 0x8
    srwi r0, r0, 3
    mtctr r0
    cmpwi r5, 0x0
    ble L401E4
    L40158:
    lwz r6, 0x0(r3)
    addi r4, r4, 0x8
    lwz r5, 0x4(r3)
    lbz r0, 0x2(r6)
    lwz r10, 0x8(r3)
    rlwinm r0, r0, 0, 31, 29
    lwz r9, 0xc(r3)
    stb r0, 0x2(r6)
    lwz r8, 0x10(r3)
    lbz r0, 0x2(r5)
    lwz r7, 0x14(r3)
    rlwinm r0, r0, 0, 31, 29
    lwz r6, 0x18(r3)
    stb r0, 0x2(r5)
    lwz r5, 0x1c(r3)
    addi r3, r3, 0x20
    lbz r0, 0x2(r10)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r10)
    lbz r0, 0x2(r9)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r9)
    lbz r0, 0x2(r8)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r8)
    lbz r0, 0x2(r7)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r7)
    lbz r0, 0x2(r6)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r6)
    lbz r0, 0x2(r5)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r5)
    bdnz L40158
    L401E4:
    slwi r3, r4, 2
    addi r5, r1, 0x8
    subf r0, r4, r31
    add r5, r5, r3
    mtctr r0
    cmpw r4, r31
    bge L40218
    L40200:
    lwz r3, 0x0(r5)
    addi r5, r5, 0x4
    lbz r0, 0x2(r3)
    rlwinm r0, r0, 0, 31, 29
    stb r0, 0x2(r3)
    bdnz L40200
    L40218:
    lwz r0, 0x114(r1)
    lwz r31, 0x10c(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_8004022C(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stfd f29, 0x100(r1)
    psq_st f29, 0x108(r1), 0, 0
    stfd f28, 0xf0(r1)
    psq_st f28, 0xf8(r1), 0, 0
    stmw r26, 0xd8(r1)
    lwz r27, lbl_803672AC(r0)
    cmplwi r27, 0x0
    beq L404A8
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne L404A8
    lwz r3, 0x64(r27)
    clrrwi. r0, r3, 31
    bne L404A8
    rlwinm. r0, r3, 0, 1, 1
    beq L404A8
    lwz r30, 0x14(r27)
    li r29, 0x0
    b L4049C
    L40294:
    lwz r3, 0x10(r30)
    addi r28, r30, 0x14
    lbz r26, 0x2(r30)
    lwz r31, 0xbc(r3)
    clrlwi r0, r31, 31
    cmplwi r0, 0x1
    bne L40494
    clrlwi. r0, r26, 31
    bne L40494
    rlwinm. r0, r31, 0, 21, 21
    beq L402C8
    mr r3, r28
    bl fn_80060060
    L402C8:
    rlwinm. r0, r26, 0, 24, 24
    bne L40494
    rlwinm. r0, r31, 0, 24, 24
    beq L40468
    lbz r3, 0x0(r30)
    lis r5, 0x4330
    lbz r0, 0x1(r30)
    extsb r6, r3
    lwz r4, lbl_803672AC(r0)
    extsb r3, r0
    lbz r0, 0x68(r27)
    xoris r6, r6, 0x8000
    lwz r4, 0x30(r4)
    xoris r3, r3, 0x8000
    stw r6, 0xcc(r1)
    lfd f5, lbl_80368EF0+8(r0)
    cmplwi r0, 0x1
    stw r5, 0xc8(r1)
    lfs f1, 0xc(r30)
    lfd f2, 0xc8(r1)
    lfs f0, 0x48(r4)
    stw r3, 0xd4(r1)
    fsubs f4, f2, f5
    fadds f2, f1, f0
    lfs f3, lbl_80368EE4(r0)
    stw r5, 0xd0(r1)
    lfs f0, 0x8(r30)
    fadds f28, f4, f3
    lfd f1, 0xd0(r1)
    fneg f29, f2
    fsubs f1, f1, f5
    fadds f31, f0, f3
    fadds f30, f1, f3
    bne L403A0
    lha r4, 0x0(r27)
    lha r3, 0x2(r27)
    srwi r0, r4, 31
    stw r5, 0xd0(r1)
    add r4, r0, r4
    srwi r0, r3, 31
    srawi r4, r4, 1
    stw r5, 0xc8(r1)
    add r0, r0, r3
    srawi r0, r0, 1
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0xd4(r1)
    stw r0, 0xcc(r1)
    lfd f1, 0xd0(r1)
    lfd f0, 0xc8(r1)
    fsubs f1, f1, f5
    fsubs f0, f0, f5
    fsubs f28, f28, f1
    fsubs f30, f30, f0
    L403A0:
    lfs f1, lbl_80368EE8(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    lfs f0, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    li r4, 0x59
    fmuls f1, f0, f31
    bl fn_80202300
    addi r3, r1, 0x68
    addi r4, r1, 0x98
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368EF0(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x98
    addi r4, r1, 0x68
    addi r5, r1, 0x8
    bl fn_80202024
    lfs f1, 0x6c(r27)
    addi r3, r1, 0x38
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    lfs f0, 0x6c(r27)
    addi r3, r1, 0x98
    lfs f3, lbl_80368EF4(r0)
    fmuls f1, f28, f0
    fmuls f2, f29, f0
    fmuls f0, f30, f0
    fmuls f1, f3, f1
    fmuls f2, f3, f2
    fmuls f3, f3, f0
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r3, r27, 0x70
    addi r4, r1, 0x8
    addi r5, r30, 0x24
    bl fn_80202024
    L40468:
    rlwinm. r0, r31, 0, 15, 15
    beq L40484
    lis r3, fn_80048518@ha
    mr r5, r30
    addi r4, r3, fn_80048518@l
    li r3, 0x2
    bl fn_8006785C
    L40484:
    mr r3, r28
    bl fn_800609DC
    mr r3, r28
    bl fn_8006CAD4
    L40494:
    addi r29, r29, 0x1
    addi r30, r30, 0xb4
    L4049C:
    lha r0, 0x6(r27)
    cmpw r29, r0
    blt L40294
    L404A8:
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    psq_l f29, 0x108(r1), 0, 0
    lfd f29, 0x100(r1)
    psq_l f28, 0xf8(r1), 0, 0
    lfd f28, 0xf0(r1)
    lmw r26, 0xd8(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_800404DC(...) {
    nofralloc
    stwu r1, -0x130(r1)
    mflr r0
    stw r0, 0x134(r1)
    stfd f31, 0x120(r1)
    psq_st f31, 0x128(r1), 0, 0
    stfd f30, 0x110(r1)
    psq_st f30, 0x118(r1), 0, 0
    stfd f29, 0x100(r1)
    psq_st f29, 0x108(r1), 0, 0
    stfd f28, 0xf0(r1)
    psq_st f28, 0xf8(r1), 0, 0
    stmw r26, 0xd8(r1)
    lwz r3, lbl_803672AC(r0)
    cmplwi r3, 0x0
    beq L407F0
    lwz r0, lbl_803682A4(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne L407F0
    lwz r0, 0xc(r3)
    cmplwi r0, 0x0
    beq L40590
    lbz r0, lbl_803672A4(r0)
    extsb. r0, r0
    bne L4054C
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_803672A0(r0)
    stb r0, lbl_803672A4(r0)
    L4054C:
    lwz r0, lbl_803672A0(r0)
    clrlwi. r0, r0, 31
    beq L40570
    lha r5, 0x6(r3)
    li r4, 0x0
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r5, r0, 1
    b L40580
    L40570:
    lha r5, 0x6(r3)
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r4, r0, 1
    L40580:
    lwz r6, lbl_803672A0(r0)
    addi r0, r6, 0x1
    stw r0, lbl_803672A0(r0)
    bl fn_80047B00
    L40590:
    lwz r27, lbl_803672AC(r0)
    lwz r3, 0x64(r27)
    clrrwi. r0, r3, 31
    bne L407C4
    rlwinm. r0, r3, 0, 1, 1
    beq L407C4
    lwz r30, 0x14(r27)
    li r29, 0x0
    b L407B8
    L405B4:
    lwz r3, 0x10(r30)
    addi r28, r30, 0x14
    lbz r26, 0x2(r30)
    lwz r31, 0xbc(r3)
    clrlwi. r0, r31, 31
    bne L407B0
    clrlwi. r0, r26, 31
    bne L407B0
    rlwinm. r0, r31, 0, 21, 21
    beq L405E4
    mr r3, r28
    bl fn_80060060
    L405E4:
    rlwinm. r0, r26, 0, 24, 24
    bne L407B0
    rlwinm. r0, r31, 0, 24, 24
    beq L40784
    lbz r3, 0x0(r30)
    lis r5, 0x4330
    lbz r0, 0x1(r30)
    extsb r6, r3
    lwz r4, lbl_803672AC(r0)
    extsb r3, r0
    lbz r0, 0x68(r27)
    xoris r6, r6, 0x8000
    lwz r4, 0x30(r4)
    xoris r3, r3, 0x8000
    stw r6, 0xcc(r1)
    lfd f5, lbl_80368EF0+8(r0)
    cmplwi r0, 0x1
    stw r5, 0xc8(r1)
    lfs f1, 0xc(r30)
    lfd f2, 0xc8(r1)
    lfs f0, 0x48(r4)
    stw r3, 0xd4(r1)
    fsubs f4, f2, f5
    fadds f2, f1, f0
    lfs f3, lbl_80368EE4(r0)
    stw r5, 0xd0(r1)
    lfs f0, 0x8(r30)
    fadds f28, f4, f3
    lfd f1, 0xd0(r1)
    fneg f29, f2
    fsubs f1, f1, f5
    fadds f31, f0, f3
    fadds f30, f1, f3
    bne L406BC
    lha r4, 0x0(r27)
    lha r3, 0x2(r27)
    srwi r0, r4, 31
    stw r5, 0xd0(r1)
    add r4, r0, r4
    srwi r0, r3, 31
    srawi r4, r4, 1
    stw r5, 0xc8(r1)
    add r0, r0, r3
    srawi r0, r0, 1
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0xd4(r1)
    stw r0, 0xcc(r1)
    lfd f1, 0xd0(r1)
    lfd f0, 0xc8(r1)
    fsubs f1, f1, f5
    fsubs f0, f0, f5
    fsubs f28, f28, f1
    fsubs f30, f30, f0
    L406BC:
    lfs f1, lbl_80368EE8(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    lfs f0, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    li r4, 0x59
    fmuls f1, f0, f31
    bl fn_80202300
    addi r3, r1, 0x68
    addi r4, r1, 0x98
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368EF0(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x98
    addi r4, r1, 0x68
    addi r5, r1, 0x8
    bl fn_80202024
    lfs f1, 0x6c(r27)
    addi r3, r1, 0x38
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    addi r4, r1, 0x8
    addi r3, r1, 0x38
    mr r5, r4
    bl fn_80202024
    lfs f0, 0x6c(r27)
    addi r3, r1, 0x98
    lfs f3, lbl_80368EF4(r0)
    fmuls f1, f28, f0
    fmuls f2, f29, f0
    fmuls f0, f30, f0
    fmuls f1, f3, f1
    fmuls f2, f3, f2
    fmuls f3, f3, f0
    bl fn_80202540
    addi r4, r1, 0x8
    addi r3, r1, 0x98
    mr r5, r4
    bl fn_80202024
    addi r3, r27, 0x70
    addi r4, r1, 0x8
    addi r5, r30, 0x24
    bl fn_80202024
    L40784:
    rlwinm. r0, r31, 0, 15, 15
    beq L407A0
    lis r3, fn_80048518@ha
    mr r5, r30
    addi r4, r3, fn_80048518@l
    li r3, 0x2
    bl fn_8006785C
    L407A0:
    mr r3, r28
    bl fn_800609DC
    mr r3, r28
    bl fn_8006CAD4
    L407B0:
    addi r29, r29, 0x1
    addi r30, r30, 0xb4
    L407B8:
    lha r0, 0x6(r27)
    cmpw r29, r0
    blt L405B4
    L407C4:
    lwz r5, lbl_803672AC(r0)
    lwz r0, 0xc(r5)
    cmplwi r0, 0x0
    beq L407F0
    lwz r0, 0x64(r5)
    clrrwi. r0, r0, 31
    bne L407F0
    lis r3, fn_800449C8@ha
    addi r4, r3, fn_800449C8@l
    li r3, 0x2
    bl fn_8006785C
    L407F0:
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    psq_l f29, 0x108(r1), 0, 0
    lfd f29, 0x100(r1)
    psq_l f28, 0xf8(r1), 0, 0
    lfd f28, 0xf0(r1)
    lmw r26, 0xd8(r1)
    lwz r0, 0x134(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

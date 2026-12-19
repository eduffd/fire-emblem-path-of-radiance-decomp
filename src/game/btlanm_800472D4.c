/* game/btlanm_800472D4.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800472D4, fn_8004781C; 521 instructions; 50 local label(s).
   claim: .text       start:0x800472D4 end:0x80047AF8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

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
extern float lbl_80368EE4;
extern float lbl_80368EE8;
extern float lbl_80368EEC;
extern float lbl_80368EF4;
extern double lbl_80368EF0;

asm void fn_800472D4(...) {
    nofralloc
    stwu r1, -0x1f0(r1)
    mflr r0
    stw r0, 0x1f4(r1)
    stfd f31, 0x1e0(r1)
    psq_st f31, 0x1e8(r1), 0, 0
    stfd f30, 0x1d0(r1)
    psq_st f30, 0x1d8(r1), 0, 0
    stfd f29, 0x1c0(r1)
    psq_st f29, 0x1c8(r1), 0, 0
    stfd f28, 0x1b0(r1)
    psq_st f28, 0x1b8(r1), 0, 0
    stmw r26, 0x198(r1)
    lwz r0, 0x64(r3)
    mr r27, r3
    rlwinm. r0, r0, 0, 1, 1
    beq L477E8
    lwz r0, 0xc(r27)
    cmplwi r0, 0x0
    beq L47384
    lbz r0, lbl_803672A4(r0)
    extsb. r0, r0
    bne L4733C
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803672A0(r0)
    stb r0, lbl_803672A4(r0)
    L4733C:
    lwz r0, lbl_803672A0(r0)
    clrlwi. r0, r0, 31
    beq L47360
    lha r3, 0x6(r27)
    li r4, 0x0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r5, r0, 1
    b L47370
    L47360:
    lha r5, 0x6(r27)
    srwi r0, r5, 31
    add r0, r0, r5
    srawi r4, r0, 1
    L47370:
    lwz r6, lbl_803672A0(r0)
    mr r3, r27
    addi r0, r6, 0x1
    stw r0, lbl_803672A0(r0)
    bl fn_80047B00
    L47384:
    lwz r3, 0x64(r27)
    clrrwi. r0, r3, 31
    bne L475B4
    rlwinm. r0, r3, 0, 1, 1
    beq L475B4
    lwz r30, 0x14(r27)
    li r29, 0x0
    b L475A8
    L473A4:
    lwz r3, 0x10(r30)
    addi r28, r30, 0x14
    lbz r26, 0x2(r30)
    lwz r31, 0xbc(r3)
    clrlwi. r0, r31, 31
    bne L475A0
    clrlwi. r0, r26, 31
    bne L475A0
    rlwinm. r0, r31, 0, 21, 21
    beq L473D4
    mr r3, r28
    bl fn_80060060
    L473D4:
    rlwinm. r0, r26, 0, 24, 24
    bne L475A0
    rlwinm. r0, r31, 0, 24, 24
    beq L47574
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
    stw r6, 0x18c(r1)
    lfd f5, lbl_80368EF0+8(r0)
    cmplwi r0, 0x1
    stw r5, 0x188(r1)
    lfs f1, 0xc(r30)
    lfd f2, 0x188(r1)
    lfs f0, 0x48(r4)
    stw r3, 0x194(r1)
    fsubs f4, f2, f5
    fadds f2, f1, f0
    lfs f3, lbl_80368EE4(r0)
    stw r5, 0x190(r1)
    lfs f0, 0x8(r30)
    fadds f28, f4, f3
    lfd f1, 0x190(r1)
    fneg f29, f2
    fsubs f1, f1, f5
    fadds f31, f0, f3
    fadds f30, f1, f3
    bne L474AC
    lha r4, 0x0(r27)
    lha r3, 0x2(r27)
    srwi r0, r4, 31
    stw r5, 0x190(r1)
    add r4, r0, r4
    srwi r0, r3, 31
    srawi r4, r4, 1
    stw r5, 0x188(r1)
    add r0, r0, r3
    srawi r0, r0, 1
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x194(r1)
    stw r0, 0x18c(r1)
    lfd f1, 0x190(r1)
    lfd f0, 0x188(r1)
    fsubs f1, f1, f5
    fsubs f0, f0, f5
    fsubs f28, f28, f1
    fsubs f30, f30, f0
    L474AC:
    lfs f1, lbl_80368EE8(r0)
    addi r3, r1, 0x158
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    lfs f0, lbl_80368EEC(r0)
    addi r3, r1, 0x128
    li r4, 0x59
    fmuls f1, f0, f31
    bl fn_80202300
    addi r3, r1, 0x128
    addi r4, r1, 0x158
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80368EF0(r0)
    addi r3, r1, 0x158
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    addi r3, r1, 0x158
    addi r4, r1, 0x128
    addi r5, r1, 0xc8
    bl fn_80202024
    lfs f1, 0x6c(r27)
    addi r3, r1, 0xf8
    fmr f2, f1
    fmr f3, f1
    bl fn_802025C0
    addi r4, r1, 0xc8
    addi r3, r1, 0xf8
    mr r5, r4
    bl fn_80202024
    lfs f0, 0x6c(r27)
    addi r3, r1, 0x158
    lfs f3, lbl_80368EF4(r0)
    fmuls f1, f28, f0
    fmuls f2, f29, f0
    fmuls f0, f30, f0
    fmuls f1, f3, f1
    fmuls f2, f3, f2
    fmuls f3, f3, f0
    bl fn_80202540
    addi r4, r1, 0xc8
    addi r3, r1, 0x158
    mr r5, r4
    bl fn_80202024
    addi r3, r27, 0x70
    addi r4, r1, 0xc8
    addi r5, r30, 0x24
    bl fn_80202024
    L47574:
    rlwinm. r0, r31, 0, 15, 15
    beq L47590
    lis r3, fn_80048518@ha
    mr r5, r30
    addi r4, r3, fn_80048518@l
    li r3, 0x2
    bl fn_8006785C
    L47590:
    mr r3, r28
    bl fn_800609DC
    mr r3, r28
    bl fn_8006CAD4
    L475A0:
    addi r29, r29, 0x1
    addi r30, r30, 0xb4
    L475A8:
    lha r0, 0x6(r27)
    cmpw r29, r0
    blt L473A4
    L475B4:
    lwz r3, 0x64(r27)
    clrrwi. r0, r3, 31
    bne L477E8
    rlwinm. r0, r3, 0, 1, 1
    beq L477E8
    lwz r30, 0x14(r27)
    li r31, 0x0
    b L477DC
    L475D4:
    lwz r3, 0x10(r30)
    addi r28, r30, 0x14
    lbz r26, 0x2(r30)
    lwz r29, 0xbc(r3)
    clrlwi r0, r29, 31
    cmplwi r0, 0x1
    bne L477D4
    clrlwi. r0, r26, 31
    bne L477D4
    rlwinm. r0, r29, 0, 21, 21
    beq L47608
    mr r3, r28
    bl fn_80060060
    L47608:
    rlwinm. r0, r26, 0, 24, 24
    bne L477D4
    rlwinm. r0, r29, 0, 24, 24
    beq L477A8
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
    stw r6, 0x194(r1)
    lfd f5, lbl_80368EF0+8(r0)
    cmplwi r0, 0x1
    stw r5, 0x190(r1)
    lfs f1, 0xc(r30)
    lfd f2, 0x190(r1)
    lfs f0, 0x48(r4)
    stw r3, 0x18c(r1)
    fsubs f4, f2, f5
    fadds f2, f1, f0
    lfs f3, lbl_80368EE4(r0)
    stw r5, 0x188(r1)
    lfs f0, 0x8(r30)
    fadds f31, f4, f3
    lfd f1, 0x188(r1)
    fneg f30, f2
    fsubs f1, f1, f5
    fadds f28, f0, f3
    fadds f29, f1, f3
    bne L476E0
    lha r4, 0x0(r27)
    lha r3, 0x2(r27)
    srwi r0, r4, 31
    stw r5, 0x190(r1)
    add r4, r0, r4
    srwi r0, r3, 31
    srawi r4, r4, 1
    stw r5, 0x188(r1)
    add r0, r0, r3
    srawi r0, r0, 1
    xoris r3, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x194(r1)
    stw r0, 0x18c(r1)
    lfd f1, 0x190(r1)
    lfd f0, 0x188(r1)
    fsubs f1, f1, f5
    fsubs f0, f0, f5
    fsubs f31, f31, f1
    fsubs f29, f29, f0
    L476E0:
    lfs f1, lbl_80368EE8(r0)
    addi r3, r1, 0x98
    lfs f2, lbl_80368EE4(r0)
    fmr f3, f1
    bl fn_80202540
    lfs f0, lbl_80368EEC(r0)
    addi r3, r1, 0x68
    li r4, 0x59
    fmuls f1, f0, f28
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
    fmuls f1, f31, f0
    fmuls f2, f30, f0
    fmuls f0, f29, f0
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
    L477A8:
    rlwinm. r0, r29, 0, 15, 15
    beq L477C4
    lis r3, fn_80048518@ha
    mr r5, r30
    addi r4, r3, fn_80048518@l
    li r3, 0x2
    bl fn_8006785C
    L477C4:
    mr r3, r28
    bl fn_800609DC
    mr r3, r28
    bl fn_8006CAD4
    L477D4:
    addi r31, r31, 0x1
    addi r30, r30, 0xb4
    L477DC:
    lha r0, 0x6(r27)
    cmpw r31, r0
    blt L475D4
    L477E8:
    psq_l f31, 0x1e8(r1), 0, 0
    lfd f31, 0x1e0(r1)
    psq_l f30, 0x1d8(r1), 0, 0
    lfd f30, 0x1d0(r1)
    psq_l f29, 0x1c8(r1), 0, 0
    lfd f29, 0x1c0(r1)
    psq_l f28, 0x1b8(r1), 0, 0
    lfd f28, 0x1b0(r1)
    lmw r26, 0x198(r1)
    lwz r0, 0x1f4(r1)
    mtlr r0
    addi r1, r1, 0x1f0
    blr
}

asm void fn_8004781C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    li r5, 0x0
    b L47A4C
    L47828:
    li r6, 0x0
    li r4, 0x0
    b L47A34
    L47834:
    lwz r0, 0x14(r3)
    li r8, 0x0
    add r10, r0, r4
    lwz r7, 0x10(r10)
    lwz r7, 0xbc(r7)
    rlwinm. r0, r7, 0, 27, 27
    beq L47854
    li r8, 0x1
    L47854:
    rlwinm. r0, r7, 0, 24, 24
    beq L47860
    addi r8, r8, 0x2
    L47860:
    rlwinm. r0, r7, 0, 14, 14
    beq L4786C
    addis r8, r8, 0x1
    L4786C:
    rlwinm. r0, r7, 0, 20, 20
    beq L47878
    addis r8, r8, 0x2
    L47878:
    rlwinm. r0, r7, 0, 18, 18
    beq L47884
    addis r8, r8, 0x4
    L47884:
    rlwinm. r0, r7, 0, 26, 26
    beq L47890
    addis r8, r8, 0x8
    L47890:
    lwz r7, 0xc4(r10)
    li r9, 0x0
    lwz r7, 0xbc(r7)
    rlwinm. r0, r7, 0, 27, 27
    beq L478A8
    li r9, 0x1
    L478A8:
    rlwinm. r0, r7, 0, 24, 24
    beq L478B4
    addi r9, r9, 0x2
    L478B4:
    rlwinm. r0, r7, 0, 14, 14
    beq L478C0
    addis r9, r9, 0x1
    L478C0:
    rlwinm. r0, r7, 0, 20, 20
    beq L478CC
    addis r9, r9, 0x2
    L478CC:
    rlwinm. r0, r7, 0, 18, 18
    beq L478D8
    addis r9, r9, 0x4
    L478D8:
    rlwinm. r0, r7, 0, 26, 26
    beq L478E4
    addis r9, r9, 0x8
    L478E4:
    cmplw r8, r9
    ble L47A2C
    li r0, 0x16
    addi r9, r1, 0x4
    subi r8, r10, 0x4
    mtctr r0
    L478FC:
    lwz r7, 0x4(r8)
    lwzu r0, 0x8(r8)
    stw r7, 0x4(r9)
    stwu r0, 0x8(r9)
    bdnz L478FC
    lwz r7, 0x4(r8)
    addi r0, r6, 0x1
    mulli r12, r0, 0xb4
    li r0, 0x14
    stw r7, 0x4(r9)
    lwz r7, 0x14(r3)
    add r11, r7, r12
    add r10, r7, r4
    lbz r7, 0x0(r11)
    addi r9, r10, 0x10
    addi r8, r11, 0x10
    stb r7, 0x0(r10)
    lbz r7, 0x1(r11)
    stb r7, 0x1(r10)
    lbz r7, 0x2(r11)
    stb r7, 0x2(r10)
    lbz r7, 0x3(r11)
    stb r7, 0x3(r10)
    lbz r7, 0x4(r11)
    stb r7, 0x4(r10)
    lbz r7, 0x5(r11)
    stb r7, 0x5(r10)
    lbz r7, 0x6(r11)
    stb r7, 0x6(r10)
    lbz r7, 0x7(r11)
    stb r7, 0x7(r10)
    lfs f0, 0x8(r11)
    stfs f0, 0x8(r10)
    lfs f0, 0xc(r11)
    stfs f0, 0xc(r10)
    lwz r7, 0x10(r11)
    stw r7, 0x10(r10)
    mtctr r0
    L47994:
    lwz r7, 0x4(r8)
    lwzu r0, 0x8(r8)
    stw r7, 0x4(r9)
    stwu r0, 0x8(r9)
    bdnz L47994
    lwz r9, 0x14(r3)
    li r0, 0x14
    lbz r7, 0x8(r1)
    addi r8, r1, 0x18
    add r10, r9, r12
    stb r7, 0x0(r10)
    addi r9, r10, 0x10
    lbz r7, 0x9(r1)
    stb r7, 0x1(r10)
    lbz r7, 0xa(r1)
    stb r7, 0x2(r10)
    lbz r7, 0xb(r1)
    stb r7, 0x3(r10)
    lbz r7, 0xc(r1)
    stb r7, 0x4(r10)
    lbz r7, 0xd(r1)
    stb r7, 0x5(r10)
    lbz r7, 0xe(r1)
    stb r7, 0x6(r10)
    lbz r7, 0xf(r1)
    stb r7, 0x7(r10)
    lfs f0, 0x10(r1)
    stfs f0, 0x8(r10)
    lfs f0, 0x14(r1)
    stfs f0, 0xc(r10)
    lwz r7, 0x18(r1)
    stw r7, 0x10(r10)
    mtctr r0
    L47A18:
    lwz r7, 0x4(r8)
    lwzu r0, 0x8(r8)
    stw r7, 0x4(r9)
    stwu r0, 0x8(r9)
    bdnz L47A18
    L47A2C:
    addi r4, r4, 0xb4
    addi r6, r6, 0x1
    L47A34:
    lha r7, 0x6(r3)
    subi r0, r7, 0x1
    subf r0, r5, r0
    cmpw r6, r0
    blt L47834
    addi r5, r5, 0x1
    L47A4C:
    lha r0, 0x6(r3)
    cmpw r5, r0
    blt L47828
    lwz r7, 0x10(r3)
    li r8, 0x0
    lis r4, 0x1
    b L47AE4
    L47A68:
    lwz r5, 0xbc(r7)
    li r6, 0x0
    rlwinm. r0, r5, 0, 27, 27
    beq L47A7C
    li r6, 0x1
    L47A7C:
    rlwinm. r0, r5, 0, 24, 24
    beq L47A88
    addi r6, r6, 0x2
    L47A88:
    rlwinm. r0, r5, 0, 14, 14
    beq L47A94
    addis r6, r6, 0x1
    L47A94:
    rlwinm. r0, r5, 0, 20, 20
    beq L47AA0
    addis r6, r6, 0x2
    L47AA0:
    rlwinm. r0, r5, 0, 18, 18
    beq L47AAC
    addis r6, r6, 0x4
    L47AAC:
    rlwinm. r0, r5, 0, 26, 26
    beq L47AB8
    addis r6, r6, 0x8
    L47AB8:
    cmplw r6, r4
    blt L47AD0
    lwz r0, 0xbc(r7)
    ori r0, r0, 0x1
    stw r0, 0xbc(r7)
    b L47ADC
    L47AD0:
    lwz r0, 0xbc(r7)
    clrrwi r0, r0, 1
    stw r0, 0xbc(r7)
    L47ADC:
    addi r8, r8, 0x1
    addi r7, r7, 0xc0
    L47AE4:
    lha r0, 0x4(r3)
    cmpw r8, r0
    blt L47A68
    addi r1, r1, 0xc0
    blr
}

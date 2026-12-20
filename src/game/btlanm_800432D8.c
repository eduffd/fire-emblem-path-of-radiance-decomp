/* game/btlanm_800432D8.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800432D8; 344 instructions; 20 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80043DEC(...);
extern void fn_80043E88(...);
extern void fn_800449C8(...);
extern void fn_80048518(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_80067708(...);
extern void fn_8006785C(...);
extern void fn_8006CAD4(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern int lbl_803672AC;
extern float lbl_80368EE4;
extern float lbl_80368EE8;
extern float lbl_80368EEC;
extern float lbl_80368EF0;
extern float lbl_80368EF4;

asm void fn_800432D8(...) {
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
    mr r27, r3
    lis r4, fn_80043E88@ha
    addi r5, r4, fn_80043E88@l
    li r3, 0x0
    mr r6, r27
    li r4, 0x1
    bl fn_80067708
    lwz r0, 0xc(r27)
    cmplwi r0, 0x0
    beq L4335C
    lwz r4, 0x14(r27)
    li r3, 0x0
    b L43350
    L4333C:
    lbz r0, 0x2(r4)
    addi r3, r3, 0x1
    clrlwi r0, r0, 25
    stb r0, 0x2(r4)
    addi r4, r4, 0xb4
    L43350:
    lha r0, 0x6(r27)
    cmpw r3, r0
    blt L4333C
    L4335C:
    lwz r3, 0x64(r27)
    clrrwi. r0, r3, 31
    bne L4358C
    rlwinm. r0, r3, 0, 1, 1
    beq L4358C
    lwz r30, 0x14(r27)
    li r29, 0x0
    b L43580
    L4337C:
    lwz r3, 0x10(r30)
    addi r28, r30, 0x14
    lbz r26, 0x2(r30)
    lwz r31, 0xbc(r3)
    clrlwi. r0, r31, 31
    bne L43578
    clrlwi. r0, r26, 31
    bne L43578
    rlwinm. r0, r31, 0, 21, 21
    beq L433AC
    mr r3, r28
    bl fn_80060060
    L433AC:
    rlwinm. r0, r26, 0, 24, 24
    bne L43578
    rlwinm. r0, r31, 0, 24, 24
    beq L4354C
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
    bne L43484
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
    L43484:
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
    L4354C:
    rlwinm. r0, r31, 0, 15, 15
    beq L43568
    lis r3, fn_80048518@ha
    mr r5, r30
    addi r4, r3, fn_80048518@l
    li r3, 0x2
    bl fn_8006785C
    L43568:
    mr r3, r28
    bl fn_800609DC
    mr r3, r28
    bl fn_8006CAD4
    L43578:
    addi r29, r29, 0x1
    addi r30, r30, 0xb4
    L43580:
    lha r0, 0x6(r27)
    cmpw r29, r0
    blt L4337C
    L4358C:
    lwz r0, 0xc(r27)
    cmplwi r0, 0x0
    beq L435B8
    lwz r0, 0x64(r27)
    clrrwi. r0, r0, 31
    bne L435B8
    lis r3, fn_800449C8@ha
    mr r5, r27
    addi r4, r3, fn_800449C8@l
    li r3, 0x2
    bl fn_8006785C
    L435B8:
    lwz r3, 0x64(r27)
    clrrwi. r0, r3, 31
    bne L437EC
    rlwinm. r0, r3, 0, 1, 1
    beq L437EC
    lwz r30, 0x14(r27)
    li r31, 0x0
    b L437E0
    L435D8:
    lwz r3, 0x10(r30)
    addi r28, r30, 0x14
    lbz r26, 0x2(r30)
    lwz r29, 0xbc(r3)
    clrlwi r0, r29, 31
    cmplwi r0, 0x1
    bne L437D8
    clrlwi. r0, r26, 31
    bne L437D8
    rlwinm. r0, r29, 0, 21, 21
    beq L4360C
    mr r3, r28
    bl fn_80060060
    L4360C:
    rlwinm. r0, r26, 0, 24, 24
    bne L437D8
    rlwinm. r0, r29, 0, 24, 24
    beq L437AC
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
    bne L436E4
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
    L436E4:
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
    L437AC:
    rlwinm. r0, r29, 0, 15, 15
    beq L437C8
    lis r3, fn_80048518@ha
    mr r5, r30
    addi r4, r3, fn_80048518@l
    li r3, 0x2
    bl fn_8006785C
    L437C8:
    mr r3, r28
    bl fn_800609DC
    mr r3, r28
    bl fn_8006CAD4
    L437D8:
    addi r31, r31, 0x1
    addi r30, r30, 0xb4
    L437E0:
    lha r0, 0x6(r27)
    cmpw r31, r0
    blt L435D8
    L437EC:
    lis r3, fn_80043DEC@ha
    mr r6, r27
    addi r5, r3, fn_80043DEC@l
    li r4, 0x3
    li r3, 0x2
    bl fn_80067708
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

/* DolphinSDK/THPMovieEngine/fn_8025DBF4.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8025DBF4; 573 instructions; 74 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void _restgpr_22(...);
extern void _savegpr_22(...);
extern void fn_8024A34C(...);
extern void fn_8024A430(...);
extern void fn_8024A4AC(...);
extern void fn_8024A590(...);
extern void fn_80257224(...);
extern unsigned char lbl_8035BF18[];
extern unsigned char lbl_8035C318[];
extern char lbl_80368AAC;
extern char lbl_80368AAE;
extern char lbl_80368AAF;
extern char lbl_80368AB0;
extern float lbl_8036C2E0;
extern float lbl_8036C2E4;
extern float lbl_8036C310;
extern float lbl_8036C314;
extern float lbl_8036C318;
extern float lbl_8036C31C;
extern float lbl_8036C320;
extern float lbl_8036C324;

asm void fn_8025DBF4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    addi r11, r1, 0x60
    bl _savegpr_22
    lbz r0, lbl_80368AAF(r0)
    cmplwi r0, 0x0
    beq L5E040
    lis r3, lbl_8035BF18@ha
    li r26, 0x0
    addi r27, r3, lbl_8035BF18@l
    b L5E030
    L5DC44:
    lwz r25, 0x4(r27)
    addi r30, r27, 0x8
    addi r29, r27, 0x4
    addi r28, r27, 0xc
    b L5E020
    L5DC58:
    lwz r5, 0x0(r30)
    cmplwi r5, 0x0
    beq L5DCEC
    lbz r0, lbl_80368AB0(r0)
    cmplwi r0, 0x0
    beq L5DC94
    lwz r0, 0x0(r27)
    clrrwi. r0, r0, 31
    beq L5DC94
    lwz r3, 0x0(r29)
    lhz r4, 0x0(r28)
    lwz r3, 0x1c(r3)
    lbz r0, 0x43(r3)
    cmpw r4, r0
    blt L5DCEC
    L5DC94:
    lfs f2, 0x4(r25)
    lfs f1, 0x4(r5)
    lfs f0, lbl_8036C320(r0)
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    beq L5E01C
    lfs f0, lbl_8036C324(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L5DCE0
    lwz r4, 0x1c(r25)
    lhz r3, 0x44(r4)
    addi r3, r3, 0x1
    clrlwi r0, r3, 16
    sth r3, 0x44(r4)
    cmplwi r0, 0x14
    blt L5E01C
    b L5DCEC
    L5DCE0:
    lwz r3, 0x1c(r25)
    li r0, 0x0
    sth r0, 0x44(r3)
    L5DCEC:
    lwz r24, 0x1c(r25)
    lwz r5, 0x8(r24)
    cmplwi r5, 0x0
    bne L5DD04
    li r4, 0xff
    b L5DD40
    L5DD04:
    lwz r3, 0x4(r5)
    li r4, 0x0
    lbz r5, 0x0(r5)
    b L5DD30
    L5DD14:
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8000
    bne L5DD28
    lbz r4, 0x2(r3)
    b L5DD40
    L5DD28:
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    L5DD30:
    clrlwi r0, r4, 24
    cmplw r0, r5
    blt L5DD14
    li r4, 0xff
    L5DD40:
    lwz r0, 0xc(r24)
    li r5, 0x7f
    lhz r3, 0x40(r24)
    li r6, 0x40
    lbz r7, 0x42(r24)
    extrwi r8, r0, 1, 27
    bl fn_8024A34C
    addis r0, r3, 0x1
    stw r3, 0x38(r24)
    cmplwi r0, 0xffff
    bne L5DD90
    lwz r3, 0xc(r24)
    rlwinm. r0, r3, 0, 30, 30
    bne L5E01C
    oris r0, r3, 0x4
    stw r0, 0xc(r24)
    lwz r0, 0xc(r24)
    rlwinm r0, r0, 0, 15, 13
    stw r0, 0xc(r24)
    b L5E01C
    L5DD90:
    lwz r3, 0xc(r24)
    rlwinm. r0, r3, 0, 26, 26
    bne L5DDB0
    oris r0, r3, 0x10
    lfs f0, lbl_8036C2E0(r0)
    stw r0, 0xc(r24)
    stfs f0, 0x48(r24)
    b L5DDB8
    L5DDB0:
    lfs f0, lbl_8036C2E4(r0)
    stfs f0, 0x48(r24)
    L5DDB8:
    lwz r0, 0xc(r24)
    lfs f30, 0x18(r25)
    rlwinm. r0, r0, 0, 11, 11
    lfs f31, 0x14(r25)
    lfs f28, 0x10(r25)
    lfs f29, 0x8(r25)
    lfs f2, 0x4(r25)
    lwz r31, 0x38(r24)
    beq L5DE1C
    lfs f0, 0x48(r24)
    mr r3, r31
    lfs f1, lbl_8036C314(r0)
    li r4, 0x7
    fmuls f0, f0, f2
    li r5, 0x7f
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r6, 0xc(r1)
    clrlwi r0, r6, 24
    cmplwi r0, 0x7f
    bgt L5DE14
    mr r5, r6
    L5DE14:
    bl fn_8024A4AC
    b L5DE54
    L5DE1C:
    lfs f0, lbl_8036C314(r0)
    li r5, 0x7f
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    clrlwi r0, r0, 24
    cmplwi r0, 0x7f
    bgt L5DE48
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    L5DE48:
    mr r3, r31
    li r4, 0x7
    bl fn_8024A4AC
    L5DE54:
    lfs f0, lbl_8036C2E4(r0)
    li r5, 0x7f
    lfs f1, lbl_8036C318(r0)
    fadds f0, f0, f29
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    clrlwi r0, r0, 24
    cmplwi r0, 0x7f
    bgt L5DE88
    stfd f0, 0x8(r1)
    lwz r5, 0xc(r1)
    L5DE88:
    mr r3, r31
    li r4, 0xa
    bl fn_8024A4AC
    lfs f0, lbl_8036C2E4(r0)
    li r5, 0x7f
    lfs f1, lbl_8036C318(r0)
    fsubs f0, f0, f28
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    cmplwi r0, 0x7f
    bgt L5DEC8
    stfd f0, 0x20(r1)
    lwz r5, 0x24(r1)
    L5DEC8:
    mr r3, r31
    li r4, 0x83
    bl fn_8024A4AC
    lfs f1, lbl_8036C31C(r0)
    lfs f0, lbl_8036C310(r0)
    fmuls f1, f1, f31
    fcmpo cr0, f1, f0
    ble L5DEF0
    li r5, 0x3fff
    b L5DEFC
    L5DEF0:
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r5, 0x2c(r1)
    L5DEFC:
    mr r3, r31
    li r4, 0x84
    bl fn_8024A590
    lwz r0, 0xc(r24)
    rlwinm. r0, r0, 0, 23, 24
    beq L5DF74
    lfs f0, lbl_8036C2E0(r0)
    fcmpu cr0, f0, f30
    beq L5DF64
    lfs f0, lbl_8036C310(r0)
    fmuls f1, f0, f30
    fcmpo cr0, f1, f0
    ble L5DF38
    li r5, 0x3fff
    b L5DF44
    L5DF38:
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r5, 0x2c(r1)
    L5DF44:
    mr r3, r31
    li r4, 0x1f
    bl fn_8024A590
    mr r3, r31
    li r4, 0x4f
    li r5, 0x7f
    bl fn_8024A4AC
    b L5DF74
    L5DF64:
    mr r3, r31
    li r4, 0x4f
    li r5, 0x0
    bl fn_8024A4AC
    L5DF74:
    lwz r3, 0x8(r24)
    cmplwi r3, 0x0
    beq L5DFF0
    lwz r23, 0x4(r3)
    li r22, 0x0
    b L5DFDC
    L5DF8C:
    lhz r4, 0x0(r23)
    rlwinm. r0, r4, 0, 16, 23
    bne L5DFD4
    cmplwi r4, 0x40
    blt L5DFB0
    cmplwi r4, 0x80
    beq L5DFB0
    cmplwi r4, 0x84
    bne L5DFC4
    L5DFB0:
    lhz r5, 0x2(r23)
    mr r3, r31
    clrlwi r4, r4, 24
    bl fn_8024A590
    b L5DFD4
    L5DFC4:
    lbz r5, 0x2(r23)
    mr r3, r31
    clrlwi r4, r4, 24
    bl fn_8024A4AC
    L5DFD4:
    addi r23, r23, 0x4
    addi r22, r22, 0x1
    L5DFDC:
    lwz r3, 0x8(r24)
    clrlwi r4, r22, 24
    lbz r0, 0x0(r3)
    cmplw r4, r0
    blt L5DF8C
    L5DFF0:
    lwz r0, 0xc(r24)
    rlwinm r0, r0, 0, 15, 13
    stw r0, 0xc(r24)
    lhz r3, 0x0(r28)
    addi r0, r3, 0x1
    sth r0, 0x0(r28)
    lwz r3, 0x0(r30)
    cmplwi r3, 0x0
    beq L5E01C
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    L5E01C:
    lwz r25, 0x0(r25)
    L5E020:
    cmplwi r25, 0x0
    bne L5DC58
    addi r27, r27, 0x10
    addi r26, r26, 0x1
    L5E030:
    lbz r0, lbl_80368AAE(r0)
    cmpw r26, r0
    blt L5DC44
    b L5E4B0
    L5E040:
    lis r3, lbl_8035BF18@ha
    li r24, 0x0
    addi r30, r3, lbl_8035BF18@l
    b L5E4A4
    L5E050:
    lwz r25, 0x4(r30)
    addi r27, r30, 0x8
    addi r28, r30, 0x4
    addi r29, r30, 0xc
    b L5E494
    L5E064:
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L5E118
    lbz r0, lbl_80368AB0(r0)
    cmplwi r0, 0x0
    beq L5E094
    lwz r3, 0x0(r28)
    lwz r3, 0x1c(r3)
    lhz r3, 0x40(r3)
    bl fn_8024A430
    cmpwi r3, 0x0
    beq L5E118
    L5E094:
    lwz r3, 0x0(r27)
    lfs f2, 0x4(r25)
    lfs f1, 0x4(r3)
    lfs f0, lbl_8036C320(r0)
    fsubs f1, f2, f1
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    beq L5E490
    lfs f0, lbl_8036C324(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L5E0E4
    lwz r4, 0x1c(r25)
    lhz r3, 0x44(r4)
    addi r3, r3, 0x1
    clrlwi r0, r3, 16
    sth r3, 0x44(r4)
    cmplwi r0, 0x14
    blt L5E490
    b L5E0F0
    L5E0E4:
    lwz r3, 0x1c(r25)
    li r0, 0x0
    sth r0, 0x44(r3)
    L5E0F0:
    lwz r3, 0x0(r27)
    lwz r3, 0x8(r3)
    lwz r3, 0x38(r3)
    bl fn_80257224
    lwz r3, 0x0(r27)
    lwz r0, 0x0(r3)
    stw r0, 0x0(r27)
    lhz r3, 0x0(r29)
    subi r0, r3, 0x1
    sth r0, 0x0(r29)
    L5E118:
    lwz r26, 0x1c(r25)
    lwz r5, 0x8(r26)
    cmplwi r5, 0x0
    bne L5E130
    li r4, 0xff
    b L5E16C
    L5E130:
    lwz r3, 0x4(r5)
    li r4, 0x0
    lbz r5, 0x0(r5)
    b L5E15C
    L5E140:
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8000
    bne L5E154
    lbz r4, 0x2(r3)
    b L5E16C
    L5E154:
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    L5E15C:
    clrlwi r0, r4, 24
    cmplw r0, r5
    blt L5E140
    li r4, 0xff
    L5E16C:
    lwz r0, 0xc(r26)
    li r5, 0x7f
    lhz r3, 0x40(r26)
    li r6, 0x40
    lbz r7, 0x42(r26)
    extrwi r8, r0, 1, 27
    bl fn_8024A34C
    addis r0, r3, 0x1
    stw r3, 0x38(r26)
    cmplwi r0, 0xffff
    bne L5E1BC
    lwz r3, 0xc(r26)
    rlwinm. r0, r3, 0, 30, 30
    bne L5E490
    oris r0, r3, 0x4
    stw r0, 0xc(r26)
    lwz r0, 0xc(r26)
    rlwinm r0, r0, 0, 15, 13
    stw r0, 0xc(r26)
    b L5E490
    L5E1BC:
    lwz r3, 0xc(r26)
    rlwinm. r0, r3, 0, 26, 26
    bne L5E1DC
    oris r0, r3, 0x10
    lfs f0, lbl_8036C2E0(r0)
    stw r0, 0xc(r26)
    stfs f0, 0x48(r26)
    b L5E1E4
    L5E1DC:
    lfs f0, lbl_8036C2E4(r0)
    stfs f0, 0x48(r26)
    L5E1E4:
    lwz r0, 0xc(r26)
    lfs f31, 0x18(r25)
    rlwinm. r0, r0, 0, 11, 11
    lfs f30, 0x14(r25)
    lfs f29, 0x10(r25)
    lfs f28, 0x8(r25)
    lfs f2, 0x4(r25)
    lwz r31, 0x38(r26)
    beq L5E248
    lfs f0, 0x48(r26)
    mr r3, r31
    lfs f1, lbl_8036C314(r0)
    li r4, 0x7
    fmuls f0, f0, f2
    li r5, 0x7f
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r6, 0x2c(r1)
    clrlwi r0, r6, 24
    cmplwi r0, 0x7f
    bgt L5E240
    mr r5, r6
    L5E240:
    bl fn_8024A4AC
    b L5E280
    L5E248:
    lfs f0, lbl_8036C314(r0)
    li r5, 0x7f
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    clrlwi r0, r0, 24
    cmplwi r0, 0x7f
    bgt L5E274
    stfd f0, 0x20(r1)
    lwz r5, 0x24(r1)
    L5E274:
    mr r3, r31
    li r4, 0x7
    bl fn_8024A4AC
    L5E280:
    lfs f0, lbl_8036C2E4(r0)
    li r5, 0x7f
    lfs f1, lbl_8036C318(r0)
    fadds f0, f0, f28
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    clrlwi r0, r0, 24
    cmplwi r0, 0x7f
    bgt L5E2B4
    stfd f0, 0x20(r1)
    lwz r5, 0x24(r1)
    L5E2B4:
    mr r3, r31
    li r4, 0xa
    bl fn_8024A4AC
    lfs f0, lbl_8036C2E4(r0)
    li r5, 0x7f
    lfs f1, lbl_8036C318(r0)
    fsubs f0, f0, f29
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    cmplwi r0, 0x7f
    bgt L5E2F4
    stfd f0, 0x10(r1)
    lwz r5, 0x14(r1)
    L5E2F4:
    mr r3, r31
    li r4, 0x83
    bl fn_8024A4AC
    lfs f1, lbl_8036C31C(r0)
    lfs f0, lbl_8036C310(r0)
    fmuls f1, f1, f30
    fcmpo cr0, f1, f0
    ble L5E31C
    li r5, 0x3fff
    b L5E328
    L5E31C:
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r5, 0xc(r1)
    L5E328:
    mr r3, r31
    li r4, 0x84
    bl fn_8024A590
    lwz r0, 0xc(r26)
    rlwinm. r0, r0, 0, 23, 24
    beq L5E3A0
    lfs f0, lbl_8036C2E0(r0)
    fcmpu cr0, f0, f31
    beq L5E390
    lfs f0, lbl_8036C310(r0)
    fmuls f1, f0, f31
    fcmpo cr0, f1, f0
    ble L5E364
    li r5, 0x3fff
    b L5E370
    L5E364:
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r5, 0x2c(r1)
    L5E370:
    mr r3, r31
    li r4, 0x1f
    bl fn_8024A590
    mr r3, r31
    li r4, 0x4f
    li r5, 0x7f
    bl fn_8024A4AC
    b L5E3A0
    L5E390:
    mr r3, r31
    li r4, 0x4f
    li r5, 0x0
    bl fn_8024A4AC
    L5E3A0:
    lwz r3, 0x8(r26)
    cmplwi r3, 0x0
    beq L5E41C
    lwz r22, 0x4(r3)
    li r23, 0x0
    b L5E408
    L5E3B8:
    lhz r4, 0x0(r22)
    rlwinm. r0, r4, 0, 16, 23
    bne L5E400
    cmplwi r4, 0x40
    blt L5E3DC
    cmplwi r4, 0x80
    beq L5E3DC
    cmplwi r4, 0x84
    bne L5E3F0
    L5E3DC:
    lhz r5, 0x2(r22)
    mr r3, r31
    clrlwi r4, r4, 24
    bl fn_8024A590
    b L5E400
    L5E3F0:
    lbz r5, 0x2(r22)
    mr r3, r31
    clrlwi r4, r4, 24
    bl fn_8024A4AC
    L5E400:
    addi r22, r22, 0x4
    addi r23, r23, 0x1
    L5E408:
    lwz r3, 0x8(r26)
    clrlwi r4, r23, 24
    lbz r0, 0x0(r3)
    cmplw r4, r0
    blt L5E3B8
    L5E41C:
    lwz r0, 0xc(r26)
    rlwinm r0, r0, 0, 15, 13
    stw r0, 0xc(r26)
    lwz r6, 0x0(r27)
    b L5E488
    L5E430:
    lfs f1, 0x4(r6)
    lfs f0, 0x4(r25)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L5E484
    lbz r5, lbl_80368AAC(r0)
    lis r3, lbl_8035C318@ha
    addi r3, r3, lbl_8035C318@l
    mulli r4, r5, 0xc
    addi r0, r5, 0x1
    add r4, r3, r4
    stw r26, 0x8(r4)
    lfs f0, 0x4(r25)
    stw r4, 0x0(r27)
    lhz r3, 0x0(r29)
    stfs f0, 0x4(r4)
    addi r3, r3, 0x1
    stw r6, 0x0(r4)
    sth r3, 0x0(r29)
    stb r0, lbl_80368AAC(r0)
    b L5E490
    L5E484:
    lwz r6, 0x0(r6)
    L5E488:
    cmplwi r6, 0x0
    bne L5E430
    L5E490:
    lwz r25, 0x0(r25)
    L5E494:
    cmplwi r25, 0x0
    bne L5E064
    addi r30, r30, 0x10
    addi r24, r24, 0x1
    L5E4A4:
    lbz r0, lbl_80368AAE(r0)
    cmpw r24, r0
    blt L5E050
    L5E4B0:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    addi r11, r1, 0x60
    lfd f28, 0x60(r1)
    bl _restgpr_22
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

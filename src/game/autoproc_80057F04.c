/* game/autoproc_80057F04.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8005806C, fn_800581A4; 544 instructions; 15 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C188(...);
extern void fn_8005E644(...);
extern void fn_8005EB5C(...);
extern int lbl_803690D4;
extern float lbl_80369104;
extern float lbl_80369108;
extern float lbl_8036912C;
extern float lbl_80369158;
extern float lbl_8036915C;
extern float lbl_80369168;
extern double lbl_80369118;
extern double lbl_80369120;
extern double lbl_80369160;

asm void fn_8005806C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lbz r4, 0x53(r3)
    addi r0, r4, 0x1
    stb r0, 0x53(r3)
    lbz r0, 0x53(r3)
    cmpwi r0, 0x14
    blt L580A4
    li r0, 0x14
    stb r0, 0x53(r31)
    bl fn_8000C188
    L580A4:
    lbz r0, 0x53(r31)
    lis r3, 0x4330
    lbz r4, 0x3f(r31)
    stw r0, 0x14(r1)
    lfs f1, lbl_80369158(r0)
    stw r3, 0x10(r1)
    lfd f5, lbl_80369120(r0)
    fmuls f6, f1, f1
    lfd f0, 0x10(r1)
    stw r4, 0xc(r1)
    fsubs f0, f0, f5
    lfs f3, lbl_80369108(r0)
    stw r3, 0x8(r1)
    lfd f2, lbl_80369118(r0)
    lfd f4, 0x8(r1)
    fsubs f0, f1, f0
    stw r3, 0x30(r1)
    fsubs f4, f4, f5
    fmuls f0, f0, f0
    stw r3, 0x20(r1)
    fsubs f3, f3, f4
    stw r3, 0x28(r1)
    fmuls f0, f3, f0
    fdivs f0, f0, f6
    fsubs f0, f3, f0
    fadds f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x3b(r31)
    lhz r4, 0x4c(r31)
    lbz r3, 0x51(r31)
    lbz r0, 0x53(r31)
    mullw r3, r4, r3
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    srwi r0, r3, 31
    fsubs f0, f0, f5
    add r0, r0, r3
    xoris r3, r3, 0x8000
    srawi r0, r0, 1
    stw r3, 0x24(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    fsubs f3, f1, f0
    lfd f1, 0x20(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f1, f2
    fsubs f0, f0, f2
    fmuls f1, f3, f3
    fsubs f2, f0, f4
    fmuls f0, f2, f1
    fdivs f0, f0, f6
    fsubs f0, f2, f0
    fadds f0, f4, f0
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    sth r0, 0x4a(r31)
    lwz r31, 0x4c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800581A4(...) {
    nofralloc
    stwu r1, -0x150(r1)
    mflr r0
    stw r0, 0x154(r1)
    stfd f31, 0x140(r1)
    psq_st f31, 0x148(r1), 0, 0
    stfd f30, 0x130(r1)
    psq_st f30, 0x138(r1), 0, 0
    stfd f29, 0x120(r1)
    psq_st f29, 0x128(r1), 0, 0
    stfd f28, 0x110(r1)
    psq_st f28, 0x118(r1), 0, 0
    stfd f27, 0x100(r1)
    psq_st f27, 0x108(r1), 0, 0
    stfd f26, 0xf0(r1)
    psq_st f26, 0xf8(r1), 0, 0
    stmw r24, 0xd0(r1)
    mr r31, r3
    li r3, 0x4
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
    li r4, 0x0
    lfd f0, lbl_80369160(r0)
    lfs f3, lbl_8036912C(r0)
    lfs f2, lbl_8036915C(r0)
    lfs f1, lbl_80369104(r0)
    b L58728
    L58230:
    cmpwi r4, 0x0
    ble L582D0
    lhz r0, 0x48(r31)
    lhz r7, 0x4e(r31)
    add r5, r0, r4
    lwz r6, 0x40(r31)
    subi r0, r5, 0x1
    add r5, r7, r0
    divw r0, r5, r7
    mullw r0, r0, r7
    subf r0, r0, r5
    mulli r0, r0, 0x28
    add r28, r6, r0
    lwz r27, 0x0(r28)
    lwz r26, 0x4(r28)
    lwz r25, 0x8(r28)
    lwz r24, 0xc(r28)
    lwz r12, 0x10(r28)
    lwz r11, 0x14(r28)
    lwz r10, 0x18(r28)
    lwz r9, 0x1c(r28)
    lwz r8, 0x20(r28)
    lbz r7, 0x24(r28)
    lbz r6, 0x25(r28)
    lbz r5, 0x26(r28)
    lbz r0, 0x27(r28)
    stw r27, 0x18(r1)
    stw r26, 0x1c(r1)
    stw r25, 0x20(r1)
    stw r24, 0x24(r1)
    stw r12, 0x28(r1)
    stw r11, 0x2c(r1)
    stw r10, 0x30(r1)
    stw r9, 0x34(r1)
    stw r8, 0x38(r1)
    stb r7, 0x3c(r1)
    stb r6, 0x3d(r1)
    stb r5, 0x3e(r1)
    stb r0, 0x3f(r1)
    b L5835C
    L582D0:
    lhz r0, 0x48(r31)
    lhz r5, 0x4e(r31)
    add r6, r0, r4
    lwz r7, 0x40(r31)
    divw r0, r6, r5
    mullw r0, r0, r5
    subf r0, r0, r6
    mulli r0, r0, 0x28
    add r28, r7, r0
    lwz r27, 0x0(r28)
    lwz r26, 0x4(r28)
    lwz r25, 0x8(r28)
    lwz r24, 0xc(r28)
    lwz r12, 0x10(r28)
    lwz r11, 0x14(r28)
    lwz r10, 0x18(r28)
    lwz r9, 0x1c(r28)
    lwz r8, 0x20(r28)
    lbz r7, 0x24(r28)
    lbz r6, 0x25(r28)
    lbz r5, 0x26(r28)
    lbz r0, 0x27(r28)
    stw r27, 0x18(r1)
    stw r26, 0x1c(r1)
    stw r25, 0x20(r1)
    stw r24, 0x24(r1)
    stw r12, 0x28(r1)
    stw r11, 0x2c(r1)
    stw r10, 0x30(r1)
    stw r9, 0x34(r1)
    stw r8, 0x38(r1)
    stb r7, 0x3c(r1)
    stb r6, 0x3d(r1)
    stb r5, 0x3e(r1)
    stb r0, 0x3f(r1)
    L5835C:
    lhz r24, 0x48(r31)
    lhz r25, 0x4e(r31)
    add r7, r24, r4
    lhz r5, 0x4c(r31)
    divw r6, r7, r25
    lwz r0, 0x40(r31)
    subi r5, r5, 0x1
    cmpw r4, r5
    mullw r5, r6, r25
    subf r5, r5, r7
    mulli r5, r5, 0x28
    add r5, r0, r5
    lwz r26, 0x0(r5)
    lwz r30, 0x4(r5)
    lwz r29, 0x8(r5)
    lwz r28, 0xc(r5)
    lwz r27, 0x10(r5)
    lwz r12, 0x14(r5)
    lwz r11, 0x18(r5)
    lwz r10, 0x1c(r5)
    lwz r9, 0x20(r5)
    lbz r8, 0x24(r5)
    lbz r7, 0x25(r5)
    lbz r6, 0x26(r5)
    lbz r5, 0x27(r5)
    stw r26, 0x40(r1)
    stw r30, 0x44(r1)
    stw r29, 0x48(r1)
    stw r28, 0x4c(r1)
    stw r27, 0x50(r1)
    stw r12, 0x54(r1)
    stw r11, 0x58(r1)
    stw r10, 0x5c(r1)
    stw r9, 0x60(r1)
    stb r8, 0x64(r1)
    stb r7, 0x65(r1)
    stb r6, 0x66(r1)
    stb r5, 0x67(r1)
    bge L58480
    addi r5, r4, 0x1
    add r6, r24, r5
    divw r5, r6, r25
    mullw r5, r5, r25
    subf r5, r5, r6
    mulli r5, r5, 0x28
    add r24, r0, r5
    lwz r30, 0x0(r24)
    lwz r29, 0x4(r24)
    lwz r28, 0x8(r24)
    lwz r27, 0xc(r24)
    lwz r12, 0x10(r24)
    lwz r11, 0x14(r24)
    lwz r10, 0x18(r24)
    lwz r9, 0x1c(r24)
    lwz r8, 0x20(r24)
    lbz r7, 0x24(r24)
    lbz r6, 0x25(r24)
    lbz r5, 0x26(r24)
    lbz r0, 0x27(r24)
    stw r30, 0x68(r1)
    stw r29, 0x6c(r1)
    stw r28, 0x70(r1)
    stw r27, 0x74(r1)
    stw r12, 0x78(r1)
    stw r11, 0x7c(r1)
    stw r10, 0x80(r1)
    stw r9, 0x84(r1)
    stw r8, 0x88(r1)
    stb r7, 0x8c(r1)
    stb r6, 0x8d(r1)
    stb r5, 0x8e(r1)
    stb r0, 0x8f(r1)
    b L584B4
    L58480:
    stw r26, 0x68(r1)
    stw r30, 0x6c(r1)
    stw r29, 0x70(r1)
    stw r28, 0x74(r1)
    stw r27, 0x78(r1)
    stw r12, 0x7c(r1)
    stw r11, 0x80(r1)
    stw r10, 0x84(r1)
    stw r9, 0x88(r1)
    stb r8, 0x8c(r1)
    stb r7, 0x8d(r1)
    stb r6, 0x8e(r1)
    stb r5, 0x8f(r1)
    L584B4:
    lhz r5, 0x4c(r31)
    subi r0, r5, 0x2
    cmpw r4, r0
    bge L58558
    lhz r6, 0x48(r31)
    addi r0, r4, 0x2
    lhz r5, 0x4e(r31)
    add r6, r6, r0
    lwz r7, 0x40(r31)
    divw r0, r6, r5
    mullw r0, r0, r5
    subf r0, r0, r6
    mulli r0, r0, 0x28
    add r24, r7, r0
    lwz r30, 0x0(r24)
    lwz r29, 0x4(r24)
    lwz r28, 0x8(r24)
    lwz r27, 0xc(r24)
    lwz r12, 0x10(r24)
    lwz r11, 0x14(r24)
    lwz r10, 0x18(r24)
    lwz r9, 0x1c(r24)
    lwz r8, 0x20(r24)
    lbz r7, 0x24(r24)
    lbz r6, 0x25(r24)
    lbz r5, 0x26(r24)
    lbz r0, 0x27(r24)
    stw r30, 0x90(r1)
    stw r29, 0x94(r1)
    stw r28, 0x98(r1)
    stw r27, 0x9c(r1)
    stw r12, 0xa0(r1)
    stw r11, 0xa4(r1)
    stw r10, 0xa8(r1)
    stw r9, 0xac(r1)
    stw r8, 0xb0(r1)
    stb r7, 0xb4(r1)
    stb r6, 0xb5(r1)
    stb r5, 0xb6(r1)
    stb r0, 0xb7(r1)
    b L585C0
    L58558:
    lwz r27, 0x68(r1)
    lwz r28, 0x6c(r1)
    lwz r29, 0x70(r1)
    lwz r30, 0x74(r1)
    lwz r12, 0x78(r1)
    lwz r11, 0x7c(r1)
    lwz r10, 0x80(r1)
    lwz r9, 0x84(r1)
    lwz r8, 0x88(r1)
    lbz r7, 0x8c(r1)
    lbz r6, 0x8d(r1)
    lbz r5, 0x8e(r1)
    lbz r0, 0x8f(r1)
    stw r27, 0x90(r1)
    stw r28, 0x94(r1)
    stw r29, 0x98(r1)
    stw r30, 0x9c(r1)
    stw r12, 0xa0(r1)
    stw r11, 0xa4(r1)
    stw r10, 0xa8(r1)
    stw r9, 0xac(r1)
    stw r8, 0xb0(r1)
    stb r7, 0xb4(r1)
    stb r6, 0xb5(r1)
    stb r5, 0xb6(r1)
    stb r0, 0xb7(r1)
    L585C0:
    li r0, 0x0
    stb r0, 0x8(r1)
    b L58714
    L585CC:
    psq_l f5, 0x8(r1), 1, 2
    psq_l f6, 0x51(r31), 1, 2
    addi r6, r1, 0x18
    fadds f5, f3, f5
    lbz r0, 0x51(r31)
    lbz r5, 0x8(r1)
    li r7, 0x0
    mullw r0, r4, r0
    fdivs f12, f5, f6
    add r0, r5, r0
    mulli r8, r0, 0x28
    fmuls f9, f1, f12
    fsubs f5, f12, f3
    fsubs f6, f3, f12
    fsubs f11, f2, f9
    fmuls f7, f12, f12
    fmuls f6, f6, f6
    fmuls f8, f5, f12
    fadds f10, f3, f9
    fmuls f9, f5, f5
    fmuls f5, f11, f7
    fmuls f7, f12, f6
    fmuls f6, f10, f9
    fmuls f8, f12, f8
    li r0, 0x2
    mtctr r0
    L58634:
    lfs f10, 0x50(r6)
    lfs f9, 0x0(r6)
    fmuls f11, f5, f10
    lfs f31, 0x28(r6)
    fsubs f10, f10, f9
    lfs f13, 0x78(r6)
    lfs f27, 0x54(r6)
    fsubs f29, f13, f31
    fmul f30, f0, f10
    lfs f9, 0x4(r6)
    lwz r0, 0x44(r31)
    fsubs f13, f27, f9
    lfs f28, 0x2c(r6)
    fmuls f12, f5, f27
    fmadds f11, f6, f31, f11
    lfs f10, 0x7c(r6)
    fmul f29, f0, f29
    lfs f26, 0x58(r6)
    lfs f9, 0x8(r6)
    add r0, r0, r7
    fmadd f30, f7, f30, f11
    lfs f27, 0x30(r6)
    fsubs f31, f10, f28
    lfs f11, 0x80(r6)
    fsubs f10, f26, f9
    addi r6, r6, 0xc
    fmadd f30, f8, f29, f30
    fmuls f9, f5, f26
    fsubs f11, f11, f27
    frsp f30, f30
    fmul f13, f0, f13
    fmadds f12, f6, f28, f12
    stfsx f30, r8, r0
    fmul f31, f0, f31
    lwz r0, 0x44(r31)
    fmadd f12, f7, f13, f12
    add r5, r0, r7
    fmul f10, f0, f10
    addi r0, r5, 0x4
    fmadds f9, f6, f27, f9
    fmadd f12, f8, f31, f12
    fmadd f9, f7, f10, f9
    fmul f11, f0, f11
    frsp f10, f12
    fmadd f9, f8, f11, f9
    stfsx f10, r8, r0
    lwz r0, 0x44(r31)
    frsp f9, f9
    add r5, r0, r7
    addi r7, r7, 0xc
    addi r0, r5, 0x8
    stfsx f9, r8, r0
    bdnz L58634
    lbz r5, 0x8(r1)
    addi r0, r5, 0x1
    stb r0, 0x8(r1)
    L58714:
    lbz r5, 0x8(r1)
    lbz r0, 0x51(r31)
    cmplw r5, r0
    blt L585CC
    addi r4, r4, 0x1
    L58728:
    lhz r9, 0x4c(r31)
    cmpw r4, r9
    blt L58230
    lbz r0, 0x3b(r31)
    lis r4, 0x8081
    lis r7, 0x4330
    lbz r6, 0x51(r31)
    mulli r0, r0, 0x60
    subi r5, r4, 0x7f7f
    stw r7, 0xb8(r1)
    li r4, 0x0
    lfd f7, lbl_80369118(r0)
    mulhw r5, r5, r0
    lfs f6, lbl_80369108(r0)
    lhz r8, 0x4a(r31)
    lfs f2, lbl_80369168(r0)
    lfs f1, lbl_8036912C(r0)
    add r0, r5, r0
    srawi r0, r0, 7
    srwi r5, r0, 31
    add r0, r0, r5
    xoris r0, r0, 0x8000
    stw r0, 0xbc(r1)
    mullw r0, r9, r6
    lfd f0, 0xb8(r1)
    fsubs f0, f0, f7
    subf r9, r8, r0
    fsubs f5, f0, f6
    b L58860
    L5879C:
    xoris r5, r4, 0x8000
    subi r0, r6, 0x1
    stw r5, 0xbc(r1)
    xoris r6, r0, 0x8000
    add r0, r4, r9
    lwz r5, 0x44(r31)
    stw r7, 0xb8(r1)
    mulli r8, r0, 0x28
    lfd f0, 0xb8(r1)
    stw r6, 0xc4(r1)
    addi r0, r8, 0x24
    fsubs f3, f0, f7
    stw r7, 0xc0(r1)
    lfd f0, 0xc0(r1)
    fmuls f3, f3, f5
    fsubs f0, f0, f7
    fdivs f0, f3, f0
    fadds f4, f6, f0
    psq_st f4, 0xc(r1), 1, 2
    addi r4, r4, 0x1
    lbz r6, 0xc(r1)
    stbx r6, r5, r0
    lwz r0, 0x44(r31)
    add r5, r0, r8
    lfs f3, 0x0(r5)
    lfs f0, 0xc(r5)
    fsubs f0, f0, f3
    fmuls f0, f2, f0
    fdivs f0, f0, f1
    fadds f0, f3, f0
    stfs f0, 0x18(r5)
    lwz r0, 0x44(r31)
    add r5, r0, r8
    lfs f3, 0x4(r5)
    lfs f0, 0x10(r5)
    fsubs f0, f0, f3
    fmuls f0, f2, f0
    fdivs f0, f0, f1
    fadds f0, f3, f0
    stfs f0, 0x1c(r5)
    lwz r0, 0x44(r31)
    add r5, r0, r8
    lfs f3, 0x8(r5)
    lfs f0, 0x14(r5)
    fsubs f0, f0, f3
    fmuls f0, f2, f0
    fdivs f0, f0, f1
    fadds f0, f3, f0
    stfs f0, 0x20(r5)
    L58860:
    lhz r6, 0x4a(r31)
    cmpw r4, r6
    blt L5879C
    lhz r0, 0x54(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L588A8
    lwz r5, lbl_803690D4(r0)
    addi r4, r1, 0x14
    lbz r0, 0x3b(r31)
    stw r5, 0x10(r1)
    extrwi r0, r0, 8, 23
    stb r0, 0x13(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r3, 0x34(r31)
    bl fn_8005EB5C
    lwz r3, 0x34(r31)
    bl fn_8005E644
    L588A8:
    psq_l f31, 0x148(r1), 0, 0
    lfd f31, 0x140(r1)
    psq_l f30, 0x138(r1), 0, 0
    lfd f30, 0x130(r1)
    psq_l f29, 0x128(r1), 0, 0
    lfd f29, 0x120(r1)
    psq_l f28, 0x118(r1), 0, 0
    lfd f28, 0x110(r1)
    psq_l f27, 0x108(r1), 0, 0
    lfd f27, 0x100(r1)
    psq_l f26, 0xf8(r1), 0, 0
    lfd f26, 0xf0(r1)
    lmw r24, 0xd0(r1)
    lwz r0, 0x154(r1)
    mtlr r0
    addi r1, r1, 0x150
    blr
}

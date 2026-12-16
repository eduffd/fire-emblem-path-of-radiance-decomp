/* game/monster_801FCC68.s whole-unit conversion (FIED-22-Q124 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 2 fns, 858
   instructions, 50 .L_ labels, .text 0x801FCCA0-0x801FDA08 3,432B
   (fn_801FCCA0 0x714B + fn_801FD3B4 0x654B). The unit is dance-bearing
   (5 xoris 0x8000, 10 lis 0x4330 stack-packs, 23 fsubs / 9 fadds / 25
   fmuls / 2 fdivs / 11 fmr) but every dance site is a register op, so
   standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (Q118 btlanm_80040844.c row 2458): dance sites transcribe verbatim,
   no .s band carve-out. All 65 sda21 reads dissolve to named-external
   scalars typed from symbols.txt (54 lfs float, 10 lfd double -
   lbl_8036BAF8 x4 / lbl_8036BB40 x6, 1 lwz lbl_80368418 int; Q59/Q75
   data:4byte->int, data:float->float, data:double->double): the 23
   sdata2 words are owned by game/data_8036BAC8.c, the sbss word by the
   dtk auto band (fn_801FCC44/fn_801FDE64/801FDA08_band precedent); this
   TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. Zero filler branches (48 00 00 04), zero crset/crclr, zero
   bctrl, zero lwzu, zero @ha/@l pairs, zero li-lbl immediates; the 24
   psq qr0 quantizers spell numeric 0 (Q118 precedent); 3 mtctr / 3 bdnz
   transcribe free. All 50 .L_ branch labels spell L + last-5-hex (unique
   in this 0x801Fxxxx range). The 56 bl sites (17 distinct targets:
   libc atan/cos/sin plus 14 tree fns) read extern void decls. */

extern void atan(...);
extern void cos(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_80007790(...);
extern void fn_800077B0(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D74(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000CD60(...);
extern void fn_800C42AC(...);
extern void sin(...);

extern int lbl_80368418;
extern float lbl_8036BAD8;
extern float lbl_8036BADC;
extern float lbl_8036BAE0;
extern float lbl_8036BAE4;
extern float lbl_8036BAE8;
extern float lbl_8036BAEC;
extern double lbl_8036BAF8;
extern float lbl_8036BB04;
extern float lbl_8036BB08;
extern float lbl_8036BB0C;
extern float lbl_8036BB10;
extern float lbl_8036BB14;
extern float lbl_8036BB18;
extern float lbl_8036BB1C;
extern float lbl_8036BB20;
extern float lbl_8036BB24;
extern float lbl_8036BB28;
extern float lbl_8036BB2C;
extern float lbl_8036BB30;
extern float lbl_8036BB34;
extern float lbl_8036BB38;
extern double lbl_8036BB40;
extern float lbl_8036BB48;

asm void fn_801FCCA0(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stfd f29, 0xc0(r1)
    psq_st f29, 0xc8(r1), 0, 0
    stfd f28, 0xb0(r1)
    psq_st f28, 0xb8(r1), 0, 0
    stfd f27, 0xa0(r1)
    psq_st f27, 0xa8(r1), 0, 0
    stfd f26, 0x90(r1)
    psq_st f26, 0x98(r1), 0, 0
    stfd f25, 0x80(r1)
    psq_st f25, 0x88(r1), 0, 0
    stfd f24, 0x70(r1)
    psq_st f24, 0x78(r1), 0, 0
    stfd f23, 0x60(r1)
    psq_st f23, 0x68(r1), 0, 0
    stfd f22, 0x50(r1)
    psq_st f22, 0x58(r1), 0, 0
    stmw r25, 0x34(r1)
    mr r25, r3
    li r3, 0x4000
    bl fn_800C42AC
    li r0, 0x40
    stw r3, 0x30(r25)
    li r12, 0x0
    mtctr r0
LFCD1C:
    lwz r3, 0x30(r25)
    addi r10, r12, 0xc
    li r11, 0x0
    addi r9, r12, 0x1c
    sthx r11, r3, r10
    addi r8, r12, 0x2c
    addi r7, r12, 0x3c
    addi r6, r12, 0x4c
    lwz r3, 0x30(r25)
    addi r5, r12, 0x5c
    addi r4, r12, 0x6c
    addi r0, r12, 0x7c
    sthx r11, r3, r9
    addi r10, r12, 0x8c
    addi r9, r12, 0x9c
    lwz r3, 0x30(r25)
    sthx r11, r3, r8
    addi r8, r12, 0xac
    lwz r3, 0x30(r25)
    sthx r11, r3, r7
    addi r7, r12, 0xbc
    lwz r3, 0x30(r25)
    sthx r11, r3, r6
    addi r6, r12, 0xcc
    lwz r3, 0x30(r25)
    sthx r11, r3, r5
    addi r5, r12, 0xdc
    lwz r3, 0x30(r25)
    sthx r11, r3, r4
    addi r4, r12, 0xec
    lwz r3, 0x30(r25)
    sthx r11, r3, r0
    addi r0, r12, 0xfc
    addi r12, r12, 0x100
    lwz r3, 0x30(r25)
    sthx r11, r3, r10
    lwz r3, 0x30(r25)
    sthx r11, r3, r9
    lwz r3, 0x30(r25)
    sthx r11, r3, r8
    lwz r3, 0x30(r25)
    sthx r11, r3, r7
    lwz r3, 0x30(r25)
    sthx r11, r3, r6
    lwz r3, 0x30(r25)
    sthx r11, r3, r5
    lwz r3, 0x30(r25)
    sthx r11, r3, r4
    lwz r3, 0x30(r25)
    sthx r11, r3, r0
    bdnz LFCD1C
    li r7, 0x35
    lis r3, 0x51ec
    stb r7, 0x48(r25)
    li r0, 0x40
    li r6, 0x1
    li r5, 0xa
    stb r0, 0x49(r25)
    li r4, -0x4
    li r0, 0x9
    lfs f24, lbl_8036BB0C(r0)
    sth r11, 0x44(r25)
    subi r31, r3, 0x7ae1
    lfd f25, lbl_8036BAF8(r0)
    li r26, 0x0
    sth r11, 0x46(r25)
    lis r30, 0x4330
    lfs f26, lbl_8036BAE8(r0)
    stb r11, 0x4a(r25)
    lfs f27, lbl_8036BAEC(r0)
    stb r6, 0x4b(r25)
    lfs f28, lbl_8036BB14(r0)
    stb r5, 0x4c(r25)
    lfs f29, lbl_8036BB10(r0)
    stb r7, 0x4d(r25)
    lfs f30, lbl_8036BB18(r0)
    stb r4, 0x4e(r25)
    lfs f31, lbl_8036BADC(r0)
    stb r0, 0x4f(r25)
LFCE58:
    lfs f0, 0x34(r25)
    stw r30, 0x8(r1)
    stfs f0, 0x3c(r25)
    lfs f0, 0x38(r25)
    stfs f0, 0x40(r25)
    lha r0, 0x44(r25)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f25
    fmuls f1, f24, f0
    bl cos
    frsp f0, f1
    stw r30, 0x10(r1)
    fmadds f0, f26, f0, f27
    stfs f0, 0x34(r25)
    lha r0, 0x46(r25)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f25
    fmuls f1, f24, f0
    bl sin
    frsp f0, f1
    fmadds f0, f28, f0, f29
    stfs f0, 0x38(r25)
    lbz r0, 0x48(r25)
    lha r3, 0x44(r25)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x44(r25)
    lbz r0, 0x49(r25)
    lha r3, 0x46(r25)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x46(r25)
    lha r3, 0x44(r25)
    cmpwi r3, 0x4000
    blt LFCEFC
    subi r0, r3, 0x4000
    sth r0, 0x44(r25)
LFCEFC:
    lha r3, 0x46(r25)
    cmpwi r3, 0x4000
    blt LFCF10
    subi r0, r3, 0x4000
    sth r0, 0x46(r25)
LFCF10:
    lfs f3, 0x34(r25)
    lfs f2, 0x3c(r25)
    lfs f1, 0x38(r25)
    lfs f0, 0x40(r25)
    fsubs f22, f3, f2
    fsubs f0, f1, f0
    fdivs f1, f0, f22
    bl atan
    frsp f0, f1
    fcmpo cr0, f22, f31
    fmuls f22, f0, f30
    bge LFCF48
    lfs f0, lbl_8036BB1C(r0)
    fadds f22, f22, f0
LFCF48:
    fctiwz f23, f22
    li r29, 0x0
    b LFD0F4
LFCF54:
    li r3, 0x0
    li r0, 0x80
    mr r4, r3
    mtctr r0
LFCF64:
    lwz r5, 0x30(r25)
    addi r0, r4, 0xc
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFCF84
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFCF84:
    addi r0, r4, 0x1c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFCFA4
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFCFA4:
    addi r0, r4, 0x2c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFCFC4
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFCFC4:
    addi r0, r4, 0x3c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFCFE4
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFCFE4:
    addi r0, r4, 0x4c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD004
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFD004:
    addi r0, r4, 0x5c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD024
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFD024:
    addi r0, r4, 0x6c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD044
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFD044:
    addi r0, r4, 0x7c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD064
    slwi r0, r3, 4
    add r28, r5, r0
    b LFD074
LFD064:
    addi r4, r4, 0x80
    addi r3, r3, 0x1
    bdnz LFCF64
    li r28, 0x0
LFD074:
    cmplwi r28, 0x0
    beq LFD100
    bl fn_8000CD60
    mulhwu r0, r31, r3
    srwi r0, r0, 6
    mulli r0, r0, 0xc8
    subf r3, r0, r3
    addi r0, r3, 0x190
    extsh r27, r0
    bl fn_8000CD60
    lbz r4, 0x4d(r25)
    lbz r0, 0x4c(r25)
    extsb r6, r4
    lfs f1, 0x38(r25)
    divwu r5, r3, r6
    lfs f0, 0x34(r25)
    stfd f23, 0x10(r1)
    extsb r4, r0
    stfs f0, 0x0(r28)
    lwz r0, 0x14(r1)
    mullw r5, r5, r6
    stfs f1, 0x4(r28)
    stb r0, 0x8(r28)
    subf r0, r5, r3
    add r0, r4, r0
    stb r0, 0x9(r28)
    bl fn_8000CD60
    stb r3, 0xb(r28)
    li r0, 0x0
    addi r29, r29, 0x1
    sth r27, 0xc(r28)
    sth r0, 0xe(r28)
LFD0F4:
    lbz r0, 0x4b(r25)
    cmpw r29, r0
    blt LFCF54
LFD100:
    lbz r0, 0x4a(r25)
    cmplwi r0, 0x0
    beq LFD1CC
    lfs f0, lbl_8036BB20(r0)
    fmuls f23, f0, f22
    fmr f1, f23
    bl cos
    frsp f22, f1
    fmr f1, f23
    bl sin
    frsp f23, f1
    bl fn_8000A258
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BB24(r0)
    fmr f2, f1
    lfs f4, lbl_8036BAE0(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x0
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036BB2C(r0)
    lfs f1, 0x34(r25)
    lfs f2, lbl_8036BB28(r0)
    fmr f4, f3
    lfs f0, 0x38(r25)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_800077D8
    li r3, 0xff
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_8036BB30(r0)
    lfs f1, 0x34(r25)
    fmuls f3, f0, f22
    lfs f2, 0x38(r25)
    fmuls f4, f0, f23
    bl fn_800077D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
LFD1CC:
    li r29, 0x0
    mr r28, r29
LFD1D4:
    lwz r0, 0x30(r25)
    add r27, r0, r28
    lha r0, 0xc(r27)
    cmpwi r0, 0x0
    beq LFD334
    beq LFD334
    lha r3, 0xe(r27)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    addi r0, r3, 0x1
    lfd f1, lbl_8036BB40(r0)
    sth r0, 0xe(r27)
    lfs f2, lbl_8036BB20(r0)
    lha r3, 0xc(r27)
    subi r0, r3, 0x1
    sth r0, 0xc(r27)
    lbz r0, 0x8(r27)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    bl cos
    lbz r4, 0x9(r27)
    lis r3, 0x4330
    lbz r0, 0x8(r27)
    frsp f5, f1
    stw r4, 0xc(r1)
    lfd f4, lbl_8036BB40(r0)
    stw r3, 0x8(r1)
    lfs f2, lbl_8036BB34(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    lfs f1, lbl_8036BB20(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f3, f3, f5
    fsubs f0, f0, f4
    fmuls f22, f3, f2
    fmuls f1, f1, f0
    bl sin
    lbz r3, 0x9(r27)
    lis r0, 0x4330
    lfs f0, 0x0(r27)
    frsp f4, f1
    stw r3, 0x24(r1)
    fadds f0, f0, f22
    lfd f3, lbl_8036BB40(r0)
    stw r0, 0x20(r1)
    lfs f1, lbl_8036BB34(r0)
    lfd f2, 0x20(r1)
    stfs f0, 0x0(r27)
    fsubs f2, f2, f3
    lfs f0, 0x4(r27)
    fmuls f2, f2, f4
    fmuls f1, f2, f1
    fadds f0, f0, f1
    stfs f0, 0x4(r27)
    bl fn_8000CD60
    lis r4, 0x38e4
    lbz r0, 0x8(r27)
    subi r4, r4, 0x71c7
    lfs f0, lbl_8036BB38(r0)
    mulhwu r4, r4, r3
    srwi r4, r4, 1
    mulli r4, r4, 0x9
    subf r3, r4, r3
    subi r3, r3, 0x4
    extsb r3, r3
    add r0, r0, r3
    stb r0, 0x8(r27)
    lfs f1, 0x0(r27)
    fcmpo cr0, f1, f0
    blt LFD308
    lfs f0, lbl_8036BAE4(r0)
    fcmpo cr0, f1, f0
    ble LFD310
LFD308:
    li r0, 0x0
    sth r0, 0xc(r27)
LFD310:
    lfs f1, 0x4(r27)
    lfs f0, lbl_8036BB38(r0)
    fcmpo cr0, f1, f0
    blt LFD32C
    lfs f0, lbl_8036BB04(r0)
    fcmpo cr0, f1, f0
    ble LFD334
LFD32C:
    li r0, 0x0
    sth r0, 0xc(r27)
LFD334:
    addi r29, r29, 0x1
    addi r28, r28, 0x10
    cmpwi r29, 0x400
    blt LFD1D4
    addi r26, r26, 0x1
    cmpwi r26, 0x1f4
    blt LFCE58
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    psq_l f27, 0xa8(r1), 0, 0
    lfd f27, 0xa0(r1)
    psq_l f26, 0x98(r1), 0, 0
    lfd f26, 0x90(r1)
    psq_l f25, 0x88(r1), 0, 0
    lfd f25, 0x80(r1)
    psq_l f24, 0x78(r1), 0, 0
    lfd f24, 0x70(r1)
    psq_l f23, 0x68(r1), 0, 0
    lfd f23, 0x60(r1)
    psq_l f22, 0x58(r1), 0, 0
    lfd f22, 0x50(r1)
    lmw r25, 0x34(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801FD3B4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stmw r27, 0x2c(r1)
    mr r28, r3
    lis r0, 0x4330
    lfs f0, 0x34(r3)
    stw r0, 0x8(r1)
    lfd f1, lbl_8036BAF8(r0)
    stfs f0, 0x3c(r3)
    lfs f2, lbl_8036BB0C(r0)
    lfs f0, 0x38(r3)
    stfs f0, 0x40(r3)
    lha r0, 0x44(r3)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    bl cos
    frsp f2, f1
    lis r0, 0x4330
    lfs f1, lbl_8036BAE8(r0)
    lfs f0, lbl_8036BAEC(r0)
    stw r0, 0x10(r1)
    fmadds f0, f1, f2, f0
    lfd f1, lbl_8036BAF8(r0)
    lfs f2, lbl_8036BB0C(r0)
    stfs f0, 0x34(r28)
    lha r0, 0x46(r28)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    bl sin
    frsp f2, f1
    lfs f1, lbl_8036BB14(r0)
    lfs f0, lbl_8036BB10(r0)
    fmadds f0, f1, f2, f0
    stfs f0, 0x38(r28)
    lbz r0, 0x48(r28)
    lha r3, 0x44(r28)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x44(r28)
    lbz r0, 0x49(r28)
    lha r3, 0x46(r28)
    extsb r0, r0
    add r0, r3, r0
    sth r0, 0x46(r28)
    lha r3, 0x44(r28)
    cmpwi r3, 0x4000
    blt LFD4A4
    subi r0, r3, 0x4000
    sth r0, 0x44(r28)
LFD4A4:
    lha r3, 0x46(r28)
    cmpwi r3, 0x4000
    blt LFD4B8
    subi r0, r3, 0x4000
    sth r0, 0x46(r28)
LFD4B8:
    lfs f3, 0x34(r28)
    lfs f2, 0x3c(r28)
    lfs f1, 0x38(r28)
    lfs f0, 0x40(r28)
    fsubs f30, f3, f2
    fsubs f0, f1, f0
    fdivs f1, f0, f30
    bl atan
    frsp f2, f1
    lfs f1, lbl_8036BB18(r0)
    lfs f0, lbl_8036BADC(r0)
    fcmpo cr0, f30, f0
    fmuls f30, f2, f1
    bge LFD4F8
    lfs f0, lbl_8036BB1C(r0)
    fadds f30, f30, f0
LFD4F8:
    fctiwz f31, f30
    lis r3, 0x51ec
    subi r31, r3, 0x7ae1
    li r30, 0x0
    b LFD6AC
LFD50C:
    li r3, 0x0
    li r0, 0x80
    mr r4, r3
    mtctr r0
LFD51C:
    lwz r5, 0x30(r28)
    addi r0, r4, 0xc
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD53C
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD53C:
    addi r0, r4, 0x1c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD55C
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD55C:
    addi r0, r4, 0x2c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD57C
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD57C:
    addi r0, r4, 0x3c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD59C
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD59C:
    addi r0, r4, 0x4c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD5BC
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD5BC:
    addi r0, r4, 0x5c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD5DC
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD5DC:
    addi r0, r4, 0x6c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD5FC
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD5FC:
    addi r0, r4, 0x7c
    addi r3, r3, 0x1
    lhax r0, r5, r0
    cmpwi r0, 0x0
    bne LFD61C
    slwi r0, r3, 4
    add r29, r5, r0
    b LFD62C
LFD61C:
    addi r4, r4, 0x80
    addi r3, r3, 0x1
    bdnz LFD51C
    li r29, 0x0
LFD62C:
    cmplwi r29, 0x0
    beq LFD6B8
    bl fn_8000CD60
    mulhwu r0, r31, r3
    srwi r0, r0, 6
    mulli r0, r0, 0xc8
    subf r3, r0, r3
    addi r0, r3, 0x190
    extsh r27, r0
    bl fn_8000CD60
    lbz r4, 0x4d(r28)
    lbz r0, 0x4c(r28)
    extsb r6, r4
    lfs f1, 0x38(r28)
    divwu r5, r3, r6
    lfs f0, 0x34(r28)
    stfd f31, 0x10(r1)
    extsb r4, r0
    stfs f0, 0x0(r29)
    lwz r0, 0x14(r1)
    mullw r5, r5, r6
    stfs f1, 0x4(r29)
    stb r0, 0x8(r29)
    subf r0, r5, r3
    add r0, r4, r0
    stb r0, 0x9(r29)
    bl fn_8000CD60
    stb r3, 0xb(r29)
    li r0, 0x0
    addi r30, r30, 0x1
    sth r27, 0xc(r29)
    sth r0, 0xe(r29)
LFD6AC:
    lbz r0, 0x4b(r28)
    cmpw r30, r0
    blt LFD50C
LFD6B8:
    lbz r0, 0x4a(r28)
    cmplwi r0, 0x0
    beq LFD784
    lfs f0, lbl_8036BB20(r0)
    fmuls f31, f0, f30
    fmr f1, f31
    bl cos
    frsp f30, f1
    fmr f1, f31
    bl sin
    frsp f31, f1
    bl fn_8000A258
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BB24(r0)
    fmr f2, f1
    lfs f4, lbl_8036BAE0(r0)
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x0
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f3, lbl_8036BB2C(r0)
    lfs f1, 0x34(r28)
    lfs f2, lbl_8036BB28(r0)
    fmr f4, f3
    lfs f0, 0x38(r28)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_800077D8
    li r3, 0xff
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
    li r3, 0x4
    bl fn_80007898
    lfs f0, lbl_8036BB30(r0)
    lfs f1, 0x34(r28)
    fmuls f3, f0, f30
    lfs f2, 0x38(r28)
    fmuls f4, f0, f31
    bl fn_800077D8
    li r3, 0xff
    li r4, 0xff
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    bl fn_80007884
LFD784:
    li r30, 0x0
    mr r29, r30
LFD78C:
    lwz r0, 0x30(r28)
    add r31, r0, r29
    lha r0, 0xc(r31)
    cmpwi r0, 0x0
    beq LFD9D4
    beq LFD8EC
    lha r3, 0xe(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    addi r0, r3, 0x1
    lfd f1, lbl_8036BB40(r0)
    sth r0, 0xe(r31)
    lfs f2, lbl_8036BB20(r0)
    lha r3, 0xc(r31)
    subi r0, r3, 0x1
    sth r0, 0xc(r31)
    lbz r0, 0x8(r31)
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    bl cos
    lbz r4, 0x9(r31)
    lis r3, 0x4330
    lbz r0, 0x8(r31)
    frsp f5, f1
    stw r4, 0xc(r1)
    lfd f4, lbl_8036BB40(r0)
    stw r3, 0x8(r1)
    lfs f2, lbl_8036BB34(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    lfs f1, lbl_8036BB20(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fmuls f3, f3, f5
    fsubs f0, f0, f4
    fmuls f30, f3, f2
    fmuls f1, f1, f0
    bl sin
    lbz r3, 0x9(r31)
    lis r0, 0x4330
    lfs f0, 0x0(r31)
    frsp f4, f1
    stw r3, 0x24(r1)
    fadds f0, f0, f30
    lfd f3, lbl_8036BB40(r0)
    stw r0, 0x20(r1)
    lfs f1, lbl_8036BB34(r0)
    lfd f2, 0x20(r1)
    stfs f0, 0x0(r31)
    fsubs f2, f2, f3
    lfs f0, 0x4(r31)
    fmuls f2, f2, f4
    fmuls f1, f2, f1
    fadds f0, f0, f1
    stfs f0, 0x4(r31)
    bl fn_8000CD60
    lis r4, 0x38e4
    lbz r0, 0x8(r31)
    subi r4, r4, 0x71c7
    lfs f0, lbl_8036BB38(r0)
    mulhwu r4, r4, r3
    srwi r4, r4, 1
    mulli r4, r4, 0x9
    subf r3, r4, r3
    subi r3, r3, 0x4
    extsb r3, r3
    add r0, r0, r3
    stb r0, 0x8(r31)
    lfs f1, 0x0(r31)
    fcmpo cr0, f1, f0
    blt LFD8C0
    lfs f0, lbl_8036BAE4(r0)
    fcmpo cr0, f1, f0
    ble LFD8C8
LFD8C0:
    li r0, 0x0
    sth r0, 0xc(r31)
LFD8C8:
    lfs f1, 0x4(r31)
    lfs f0, lbl_8036BB38(r0)
    fcmpo cr0, f1, f0
    blt LFD8E4
    lfs f0, lbl_8036BB04(r0)
    fcmpo cr0, f1, f0
    ble LFD8EC
LFD8E4:
    li r0, 0x0
    sth r0, 0xc(r31)
LFD8EC:
    lwz r0, 0x30(r28)
    add r27, r0, r29
    lha r0, 0xc(r27)
    cmpwi r0, 0x0
    beq LFD9D4
    bl fn_8000A258
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BAD8(r0)
    fmr f2, f1
    lfs f4, lbl_8036BAE0(r0)
    bl fn_80009D74
    lwz r3, lbl_80368418(r0)
    li r4, 0xa
    li r5, 0x20
    bl fn_80009F90
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lha r3, 0xc(r27)
    lbz r0, 0x9(r27)
    cmpw r0, r3
    bge LFD948
    mr r3, r0
LFD948:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f3, lbl_8036BAF8(r0)
    stw r0, 0x20(r1)
    lfs f1, lbl_8036BB08(r0)
    lfd f2, 0x20(r1)
    lfs f0, lbl_8036BB48(r0)
    fsubs f4, f2, f3
    lfs f5, 0x4(r27)
    lfs f3, 0x0(r27)
    fmuls f4, f4, f1
    fadds f4, f4, f0
    fsubs f1, f3, f4
    fsubs f2, f5, f4
    fadds f3, f3, f4
    fadds f4, f5, f4
    bl fn_80007790
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BAE0(r0)
    fmr f2, f1
    fmr f4, f3
    bl fn_800077B0
    lha r3, 0xe(r27)
    subi r0, r3, 0x3c
    extsh r3, r0
    cmpwi r3, 0xff
    ble LFD9BC
    li r3, 0xff
LFD9BC:
    extsh. r0, r3
    bge LFD9C8
    li r3, 0x0
LFD9C8:
    clrlwi r3, r3, 24
    bl fn_80007698
    bl fn_80007884
LFD9D4:
    addi r30, r30, 0x1
    addi r29, r29, 0x10
    cmpwi r30, 0x400
    blt LFD78C
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lmw r27, 0x2c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

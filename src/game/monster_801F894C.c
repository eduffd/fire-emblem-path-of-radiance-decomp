/* game/monster_801F894C.s whole-unit conversion (wave-8 lane d50-w8a).
   .text 0x801F894C-0x801FB410, 31 fns / 10948B. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; monster_801660C4.c /
   monster_80154C04.c row-2185/2195 precedents) transcribed verbatim from the
   DOL slice in written DOL order: prologue, body, epilogue, blr -- the
   scheduler never runs over asm-function bodies, so no scheduling or
   register-allocation product can drift.

   Small-data spellings (rows 2185/2189/2195): every small-data label is
   declared a SCALAR extern (extern float/double/int lbl_XXXX;) so the (r0)
   operand form emits R_PPC_EMB_SDA21 -- an ARRAY extern emits R_PPC_ADDR16
   instead and relinks wrong. The 42 sdata labels (126 lfs float, 28 lfd
   double, 5 lwz int) are defined in the tree sdata2 bands game/data_8036B9A8.c
   (lbl_8036BA00/04), data_8036BA08.c, data_8036BA10.c and data_8036BA18.c
   (lbl_8036BA18-BA B8); the dance-magic placeholder homes
   lbl_8036BA08/BA10 read named-external addend 0 (row-2195 precedent) and the
   .sbss words lbl_80367110/lbl_80367240 need no definitions (row 2176), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The eight lis/addi @ha/@l labels (rodata strings, .data objects, two
   .bss words) keep verbatim lis@ha/addi@l spellings behind ARRAY externs. The
   fn-address pair lis/addi fn_801F8D38@ha/@l reads the function extern defined
   later in this same TU. The one indirect site (0x801FA908 bctrl behind
   mtctr r12) is a computed function-pointer (vtable) call with no jumptable
   payload and transcribes as written (wave-3d row-2188 proof); the mtctr/bdnz
   loop-counter sites transcribe as written. */


extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void fn_80007340(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_8000C60C(...);
extern void fn_8000CAA0(...);
extern void fn_8000CAF0(...);
extern void fn_8000D2BC(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_800152F8(...);
extern void fn_8002D548(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8004BD1C(...);
extern void fn_8004DDB8(...);
extern void fn_800506E0(...);
extern void fn_80059C2C(...);
extern void fn_8005F780(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_80069F04(...);
extern void fn_8006ECCC(...);
extern void fn_8006EDA0(...);
extern void fn_8006EEFC(...);
extern void fn_800A8978(...);
extern void fn_800A8A00(...);
extern void fn_800A8A88(...);
extern void fn_800C08AC(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_80108FA8(...);
extern void fn_80109020(...);
extern void fn_80109180(...);
extern void fn_80109448(...);
extern void fn_801099A0(...);
extern void fn_80109C1C(...);
extern void fn_80109C80(...);
extern void fn_8014D2B0(...);
extern void fn_8014DBE0(...);
extern void fn_8014DC04(...);
extern void fn_801F8D38(...);
extern void fn_801F9464(...);
extern void fn_801F9D50(...);
extern void fn_801FA8B4(...);
extern void fn_801FAA9C(...);
extern void fn_801FB048(...);
extern void fn_801FB1C0(...);
extern void fn_801FB220(...);
extern void fn_801FB2EC(...);
extern void fn_801FB410(...);
extern void fn_801FB428(...);
extern void fn_801FB548(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202574(...);
extern void fn_802025E8(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memset(...);
extern void pow(...);
extern void sprintf(...);

extern char __files[];
extern unsigned char lbl_80281028[];
extern unsigned char lbl_8029B2D8[];
extern unsigned char lbl_8029B2F4[];
extern unsigned char lbl_8029B32C[];
extern unsigned char lbl_8029B378[];
extern unsigned char lbl_8029B394[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036BA00;
extern float lbl_8036BA04;
extern double lbl_8036BA08;
extern double lbl_8036BA10;
extern float lbl_8036BA18;
extern float lbl_8036BA1C;
extern float lbl_8036BA20;
extern double lbl_8036BA28;
extern double lbl_8036BA30;
extern float lbl_8036BA38;
extern float lbl_8036BA3C;
extern float lbl_8036BA40;
extern float lbl_8036BA44;
extern float lbl_8036BA48;
extern float lbl_8036BA4C;
extern float lbl_8036BA50;
extern float lbl_8036BA54;
extern float lbl_8036BA58;
extern float lbl_8036BA5C;
extern float lbl_8036BA60;
extern float lbl_8036BA64;
extern float lbl_8036BA68;
extern float lbl_8036BA6C;
extern float lbl_8036BA70;
extern float lbl_8036BA74;
extern float lbl_8036BA78;
extern float lbl_8036BA7C;
extern float lbl_8036BA80;
extern float lbl_8036BA84;
extern float lbl_8036BA88;
extern float lbl_8036BA8C;
extern float lbl_8036BA90;
extern float lbl_8036BA94;
extern float lbl_8036BA98;
extern float lbl_8036BA9C;
extern float lbl_8036BAA0;
extern float lbl_8036BAA4;
extern float lbl_8036BAA8;
extern float lbl_8036BAAC;
extern float lbl_8036BAB0;


asm void fn_801F894C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80281028@ha
    addi r5, r4, lbl_80281028@l
    stw r0, 0x14(r1)
    mr r4, r3
    addi r3, r5, 0x24d
    bl fn_800C08AC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F897C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    li r4, 0x1f
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330708@l
    bl fn_8014D2B0
    bl fn_8002D548
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F89AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029B394@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8029B394@l
    bl fn_8000CAA0
    mr. r31, r3
    beq L801F89FC
    addi r3, r31, 0x30
    bl fn_801FB410
    lfs f0, lbl_8036BA00(r0)
    li r3, 0x0
    li r0, 0x5
    stfs f0, 0x3c(r31)
    stw r3, 0x4c(r31)
    stw r3, 0x50(r31)
    stb r0, 0x54(r31)
    L801F89FC:
    stw r30, 0x48(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F8A18(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lwz r0, 0x50(r3)
    cmplwi r0, 0x0
    beq L801F8A40
    addi r3, r31, 0x50
    bl fn_8006EDA0
    L801F8A40:
    cmplwi r31, 0x0
    beq L801F8A84
    addic. r0, r31, 0x30
    beq L801F8A84
    addic. r0, r31, 0x30
    beq L801F8A84
    addic. r0, r31, 0x30
    beq L801F8A84
    addi r7, r31, 0x34
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x30
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x38(r31)
    stw r0, 0xc(r1)
    bl fn_801FB220
    L801F8A84:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F8A98(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x0
    stw r0, 0x84(r1)
    addi r0, r1, 0x20
    li r6, 0x0
    li r7, 0x0
    stmw r27, 0x6c(r1)
    mr r29, r3
    li r3, 0x1
    li r8, 0x1
    li r9, 0x1
    li r10, 0x0
    stw r0, 0x8(r1)
    bl fn_800152F8
    li r30, 0x1
    addi r31, r29, 0x34
    L801F8AE0:
    clrlwi. r3, r30, 24
    beq L801F8B00
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r28, r0, r4
    b L801F8B04
    L801F8B00:
    li r28, 0x0
    L801F8B04:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq L801F8BA8
    lwz r4, 0x190(r28)
    addi r3, r1, 0x20
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L801F8BA8
    li r0, 0x0
    stw r28, 0x18(r1)
    stw r0, 0x1c(r1)
    b L801F8B3C
    bl fn_800616A0
    L801F8B3C:
    bl fn_80061870
    stw r3, 0x1c(r1)
    addi r0, r28, 0x1c
    li r4, 0x0
    stw r0, 0x4(r3)
    mr r3, r28
    lwz r5, 0x1c(r1)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x1c(r1)
    stw r3, 0x44(r4)
    lwz r3, 0x1c(r1)
    bl fn_8006140C
    stw r31, 0x14(r1)
    addi r3, r1, 0x10
    addi r4, r29, 0x30
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    bl fn_801FB2EC
    lwz r3, 0x1c(r1)
    cmplwi r3, 0x0
    beq L801F8BA8
    bl fn_800616A0
    L801F8BA8:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble L801F8AE0
    lis r4, fn_801F8D38@ha
    addi r3, r29, 0x30
    addi r4, r4, fn_801F8D38@l
    bl fn_801FA8B4
    lwz r28, 0x0(r31)
    lis r3, lbl_80281028@ha
    addi r30, r3, lbl_80281028@l
    lwz r28, 0x0(r28)
    addi r27, r30, 0x259
    lwz r28, 0x0(r28)
    lwz r28, 0x0(r28)
    lwz r28, 0x0(r28)
    b L801F8C34
    L801F8BE8:
    lwz r3, 0x8(r28)
    lwz r3, 0x188(r3)
    bl fn_800A8A00
    mr r5, r3
    addi r3, r1, 0x28
    addi r4, r30, 0x268
    crxor 6,6,6
    bl sprintf
    lbz r5, 0x54(r29)
    mr r3, r27
    addi r4, r30, 0x273
    extsb r5, r5
    crxor 6,6,6
    bl sprintf
    addi r3, r1, 0x28
    bl fn_80108FA8
    mr r3, r27
    bl fn_80108FA8
    lwz r28, 0x4(r28)
    L801F8C34:
    cmplw r28, r31
    bne L801F8BE8
    addi r3, r29, 0x58
    li r4, 0x0
    li r5, 0x10
    bl memset
    lwz r4, 0x30(r29)
    lis r0, 0x4330
    lis r3, lbl_80281028@ha
    stw r0, 0x48(r1)
    subi r4, r4, 0x5
    lfs f1, lbl_8036BA04(r0)
    mulli r4, r4, 0x50
    lfs f0, 0x3c(r29)
    addi r3, r3, lbl_80281028@l
    lfd f3, lbl_8036BA08(r0)
    fadds f4, f1, f0
    lfs f0, lbl_8036BA00(r0)
    stw r4, 0x4c(r1)
    mr r4, r29
    lfd f2, lbl_8036BA10(r0)
    addi r3, r3, 0x284
    lfd f1, 0x48(r1)
    stw r0, 0x50(r1)
    fsubs f1, f1, f3
    stw r0, 0x60(r1)
    fadds f1, f4, f1
    stfs f1, 0x40(r29)
    lfs f1, 0x40(r29)
    lwz r0, 0x48(r29)
    fdivs f1, f1, f0
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r0, 0x5c(r1)
    stw r0, 0x48(r29)
    lwz r0, 0x48(r29)
    lfs f1, 0x40(r29)
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0x44(r29)
    bl fn_80109180
    lis r3, lbl_80281028@ha
    mr r4, r29
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x293
    bl fn_80109180
    stw r3, 0x4c(r29)
    lis r3, lbl_8029B378@ha
    addi r4, r3, lbl_8029B378@l
    addi r3, r29, 0x50
    lwz r4, 0x4(r4)
    bl fn_8006EEFC
    lmw r27, 0x6c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801F8D38(...) {
    nofralloc
    lwz r5, 0x0(r3)
    lwz r6, 0x0(r4)
    lwz r4, 0x190(r5)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x6
    bne L801F8D68
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    beq L801F8D68
    li r3, 0x1
    blr
    L801F8D68:
    lbz r4, 0x8(r4)
    cmplwi r4, 0x6
    beq L801F8D8C
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L801F8D8C
    li r3, 0x0
    blr
    L801F8D8C:
    cmplwi r4, 0x6
    bne L801F8DF8
    lwz r3, 0x190(r6)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    bne L801F8DF8
    lbz r3, 0x234(r5)
    lbz r0, 0x234(r6)
    cmplw r3, r0
    bne L801F8DEC
    lhz r3, 0x22a(r5)
    lhz r0, 0x22a(r6)
    cmplw r3, r0
    bne L801F8DE0
    lwz r4, 0x188(r5)
    lwz r3, 0x188(r6)
    lhz r4, 0x5a(r4)
    lhz r0, 0x5a(r3)
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
    L801F8DE0:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
    L801F8DEC:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
    L801F8DF8:
    lhz r3, 0x22a(r5)
    lhz r0, 0x22a(r6)
    cmplw r3, r0
    bne L801F8E24
    lwz r4, 0x188(r5)
    lwz r3, 0x188(r6)
    lhz r4, 0x5a(r4)
    lhz r0, 0x5a(r3)
    subf r0, r0, r4
    srwi r3, r0, 31
    blr
    L801F8E24:
    subf r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_801F8E30(...) {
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
    stfd f27, 0xe0(r1)
    psq_st f27, 0xe8(r1), 0, 0
    stfd f26, 0xd0(r1)
    psq_st f26, 0xd8(r1), 0, 0
    stw r31, 0xcc(r1)
    stw r30, 0xc8(r1)
    stw r29, 0xc4(r1)
    stw r28, 0xc0(r1)
    lwz r0, lbl_80367110(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L801F8E98
    li r4, 0x3
    bl fn_8000C070
    b L801F9414
    L801F8E98:
    bl fn_8000A258
    lfs f1, lbl_8036BA18(r0)
    lfs f3, lbl_8036BA1C(r0)
    fmr f2, f1
    lfs f4, lbl_8036BA20(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lfs f29, 0x3c(r29)
    lfd f1, lbl_8036BA28(r0)
    lfd f2, lbl_8036BA30(r0)
    bl pow
    frsp f2, f1
    lfs f0, lbl_8036BA38(r0)
    lis r0, 0x4330
    lwz r3, 0x4c(r29)
    stw r0, 0xa0(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_8036BA10(r0)
    cmplwi r3, 0x0
    fadds f0, f29, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x98(r1)
    lwz r0, 0x9c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0xa4(r1)
    lfd f0, 0xa0(r1)
    fsubs f0, f0, f1
    fdivs f27, f0, f2
    beq L801F8F64
    lfs f0, lbl_8036BA00(r0)
    li r0, 0x0
    fcmpo cr0, f27, f0
    cror eq, lt, eq
    bne L801F8F4C
    lfs f0, lbl_8036BA04(r0)
    lfs f1, lbl_8036BA18(r0)
    fadds f0, f27, f0
    fcmpo cr0, f1, f0
    bge L801F8F4C
    li r0, 0x1
    L801F8F4C:
    clrlwi. r0, r0, 24
    beq L801F8F64
    lfs f0, lbl_8036BA3C(r0)
    stfs f0, 0x40(r3)
    stfs f27, 0x44(r3)
    b L801F8F7C
    L801F8F64:
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x293
    bl fn_80109020
    li r0, 0x0
    stw r0, 0x4c(r29)
    L801F8F7C:
    lfs f0, lbl_8036BA04(r0)
    li r3, -0x1
    lfs f1, lbl_8036BA20(r0)
    fadds f30, f27, f0
    bl fn_800102BC
    subfic r3, r3, 0x50
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    lwz r30, 0x34(r29)
    stw r3, 0xa4(r1)
    lwz r30, 0x0(r30)
    stw r0, 0xa0(r1)
    lfd f2, lbl_8036BA10(r0)
    lfd f1, 0xa0(r1)
    lfs f0, lbl_8036BA38(r0)
    fsubs f1, f1, f2
    lwz r30, 0x0(r30)
    lwz r31, 0x38(r29)
    lwz r30, 0x0(r30)
    fmuls f0, f0, f1
    lfs f31, lbl_8036BA00(r0)
    lwz r30, 0x0(r30)
    lfs f29, lbl_8036BA40(r0)
    fadds f30, f30, f0
    b L801F925C
    L801F8FE0:
    fcmpo cr0, f30, f31
    li r0, 0x0
    cror eq, lt, eq
    bne L801F9008
    lfs f0, lbl_8036BA40(r0)
    lfs f1, lbl_8036BA18(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L801F9008
    li r0, 0x1
    L801F9008:
    clrlwi. r0, r0, 24
    beq L801F9254
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x8(r31)
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    lfs f1, lbl_8036BA44(r0)
    fctiwz f0, f30
    mr r6, r3
    li r5, 0x2
    fctiwz f1, f1
    stfd f0, 0x98(r1)
    stfd f1, 0xa0(r1)
    lwz r4, 0x9c(r1)
    lwz r3, 0xa4(r1)
    crxor 6,6,6
    bl fn_8001019C
    lwz r3, 0x8(r31)
    lwz r3, 0x18c(r3)
    bl fn_800A8978
    lfs f1, lbl_8036BA48(r0)
    fctiwz f0, f30
    mr r6, r3
    li r5, 0x2
    fctiwz f1, f1
    stfd f0, 0xb0(r1)
    stfd f1, 0xa8(r1)
    lwz r4, 0xb4(r1)
    lwz r3, 0xac(r1)
    crxor 6,6,6
    bl fn_8001019C
    lwz r28, 0x8(r31)
    lwz r3, 0x190(r28)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x6
    beq L801F9150
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x2a6
    bl fn_8000E0E4
    lfs f1, lbl_8036BA4C(r0)
    fctiwz f0, f30
    lbz r8, 0x19a(r28)
    lis r4, lbl_80281028@ha
    fctiwz f1, f1
    addi r5, r4, lbl_80281028@l
    stfd f0, 0xa8(r1)
    addi r6, r5, 0x29f
    mr r7, r3
    stfd f1, 0xb0(r1)
    lwz r4, 0xac(r1)
    extsb r8, r8
    lwz r3, 0xb4(r1)
    li r5, 0x2
    crxor 6,6,6
    bl fn_8001019C
    lwz r4, 0x8(r31)
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    lhz r28, 0x22a(r4)
    addi r3, r3, 0x2b8
    bl fn_8000E0E4
    lfs f1, lbl_8036BA50(r0)
    fctiwz f0, f30
    lis r4, lbl_80281028@ha
    mr r8, r3
    fctiwz f1, f1
    addi r5, r4, lbl_80281028@l
    stfd f0, 0x98(r1)
    addi r6, r5, 0x2b1
    mr r7, r28
    stfd f1, 0xa0(r1)
    lwz r4, 0x9c(r1)
    li r5, 0x2
    lwz r3, 0xa4(r1)
    crxor 6,6,6
    bl fn_8001019C
    b L801F91A4
    L801F9150:
    lis r3, lbl_80281028@ha
    lbz r5, 0x234(r28)
    addi r4, r3, lbl_80281028@l
    addi r28, r4, 0x2c4
    mr r3, r28
    addi r4, r4, 0x2d4
    crxor 6,6,6
    bl sprintf
    mr r3, r28
    bl fn_8000E0E4
    lfs f1, lbl_8036BA4C(r0)
    fctiwz f0, f30
    mr r6, r3
    li r5, 0x2
    fctiwz f1, f1
    stfd f0, 0xa8(r1)
    stfd f1, 0xb0(r1)
    lwz r4, 0xac(r1)
    lwz r3, 0xb4(r1)
    crxor 6,6,6
    bl fn_8001019C
    L801F91A4:
    lfs f1, lbl_8036BA20(r0)
    li r3, -0x1
    bl fn_800102BC
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xb4(r1)
    addi r4, r1, 0x74
    lfd f1, lbl_8036BA10(r0)
    li r5, 0x2
    stw r0, 0xb0(r1)
    lwz r3, 0x50(r29)
    lfd f0, 0xb0(r1)
    fsubs f0, f0, f1
    fadds f28, f30, f0
    bl fn_8006ECCC
    addi r3, r1, 0x74
    bl GXGetTexObjWidth
    sth r3, 0x94(r1)
    addi r3, r1, 0x74
    bl GXGetTexObjHeight
    sth r3, 0x96(r1)
    bl fn_8000A258
    addi r3, r1, 0x74
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x94(r1)
    lis r3, 0x4330
    lhz r0, 0x96(r1)
    fmr f2, f28
    stw r4, 0xac(r1)
    lfd f4, lbl_8036BA08(r0)
    stw r3, 0xa8(r1)
    lfs f1, lbl_8036BA54(r0)
    lfd f0, 0xa8(r1)
    stw r0, 0xa4(r1)
    fsubs f3, f0, f4
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    L801F9254:
    lwz r31, 0x4(r31)
    fadds f30, f30, f29
    L801F925C:
    cmplw r31, r30
    bne L801F8FE0
    lfs f1, lbl_8036BA04(r0)
    lfs f0, 0x3c(r29)
    fadds f26, f1, f0
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801F9464@ha
    li r4, 0x0
    addi r3, r3, fn_801F9464@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036BA58(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r30, 0x34(r29)
    lwz r29, 0x38(r29)
    lwz r30, 0x0(r30)
    lfs f29, lbl_8036BA5C(r0)
    lwz r30, 0x0(r30)
    lfs f31, lbl_8036BA00(r0)
    lwz r30, 0x0(r30)
    lfs f30, lbl_8036BA40(r0)
    lwz r30, 0x0(r30)
    b L801F9404
    L801F92E0:
    fsubs f2, f26, f29
    li r0, 0x0
    fcmpo cr0, f2, f31
    cror eq, lt, eq
    bne L801F930C
    lfs f0, lbl_8036BA60(r0)
    lfs f1, lbl_8036BA18(r0)
    fadds f0, f2, f0
    fcmpo cr0, f1, f0
    bge L801F930C
    li r0, 0x1
    L801F930C:
    clrlwi. r0, r0, 24
    beq L801F93FC
    lfs f1, lbl_8036BA64(r0)
    addi r3, r1, 0x44
    li r4, 0x79
    bl fn_80202300
    lfs f1, lbl_8036BA68(r0)
    addi r3, r1, 0x14
    li r4, 0x78
    bl fn_80202300
    addi r3, r1, 0x14
    addi r4, r1, 0x44
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036BA6C(r0)
    addi r3, r1, 0x14
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_802025E8
    lfs f0, lbl_8036BA40(r0)
    addi r4, r1, 0x8
    lwz r28, 0xc(r29)
    fadds f28, f0, f26
    lfs f27, lbl_8036BA70(r0)
    lwz r3, 0x8(r29)
    lfs f1, lbl_8036BA6C(r0)
    bl fn_8004BD1C
    lfs f1, 0x8(r1)
    addi r3, r1, 0x14
    lfs f0, 0xc(r1)
    addi r4, r28, 0x10
    fadds f27, f27, f1
    lfs f3, lbl_8036BA1C(r0)
    fadds f28, f28, f0
    fmr f1, f27
    fmr f2, f28
    bl fn_80202574
    mr r3, r28
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F7E0
    mr r3, r28
    li r4, 0xff
    bl fn_8005F7B0
    mr r3, r28
    li r4, 0xff
    bl fn_8005F780
    mr r3, r28
    bl fn_80060060
    mr r3, r28
    bl fn_800609DC
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069F04@ha
    mr r4, r28
    addi r3, r3, fn_80069F04@l
    bl fn_80007340
    bl fn_80007884
    L801F93FC:
    lwz r29, 0x4(r29)
    fadds f26, f26, f30
    L801F9404:
    cmplw r29, r30
    bne L801F92E0
    li r3, 0x63
    bl fn_8004DDB8
    L801F9414:
    psq_l f31, 0x128(r1), 0, 0
    lfd f31, 0x120(r1)
    psq_l f30, 0x118(r1), 0, 0
    lfd f30, 0x110(r1)
    psq_l f29, 0x108(r1), 0, 0
    lfd f29, 0x100(r1)
    psq_l f28, 0xf8(r1), 0, 0
    lfd f28, 0xf0(r1)
    psq_l f27, 0xe8(r1), 0, 0
    lfd f27, 0xe0(r1)
    psq_l f26, 0xd8(r1), 0, 0
    lfd f26, 0xd0(r1)
    lwz r31, 0xcc(r1)
    lwz r30, 0xc8(r1)
    lwz r29, 0xc4(r1)
    lwz r0, 0x134(r1)
    lwz r28, 0xc0(r1)
    mtlr r0
    addi r1, r1, 0x130
    blr
}

asm void fn_801F9464(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x14(r1)
    li r5, 0x260
    li r6, 0x1c0
    li r7, 0x0
    bl fn_80059C2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9498(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x44(r3)
    fsubs f0, f1, f0
    stfs f0, 0x3c(r3)
    lwz r4, 0x48(r3)
    subic. r0, r4, 0x1
    stw r0, 0x48(r3)
    bge L801F94C8
    bl fn_8000C188
    L801F94C8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F94D8(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    stw r0, 0x104(r1)
    stfd f31, 0xf0(r1)
    psq_st f31, 0xf8(r1), 0, 0
    stfd f30, 0xe0(r1)
    psq_st f30, 0xe8(r1), 0, 0
    stmw r26, 0xc8(r1)
    lwz r0, lbl_80367110(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L801F9514
    li r4, 0x3
    bl fn_8000C070
    b L801F99A0
    L801F9514:
    bl fn_8000A258
    lfs f1, lbl_8036BA18(r0)
    lfs f3, lbl_8036BA74(r0)
    fmr f2, f1
    lfs f4, lbl_8036BA20(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lbz r26, 0x54(r29)
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    extsb r30, r26
    lis r0, 0x4330
    slwi r3, r30, 1
    stw r0, 0x88(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036BA10(r0)
    stw r0, 0x8c(r1)
    lfd f0, 0x88(r1)
    fsubs f1, f0, f1
    bl fn_80009C0C
    bl fn_8000A248
    neg. r3, r30
    addi r31, r29, 0x34
    blt L801F95DC
    cmpwi r3, 0x0
    ble L801F962C
    srwi. r0, r3, 3
    mtctr r0
    beq L801F95CC
    L801F95A0:
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    lwz r31, 0x4(r31)
    bdnz L801F95A0
    andi. r3, r3, 0x7
    beq L801F962C
    L801F95CC:
    mtctr r3
    L801F95D0:
    lwz r31, 0x4(r31)
    bdnz L801F95D0
    b L801F962C
    L801F95DC:
    cmpwi r3, 0x0
    neg r3, r3
    bge L801F962C
    srwi. r0, r3, 3
    mtctr r0
    beq L801F9620
    L801F95F4:
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    lwz r31, 0x0(r31)
    bdnz L801F95F4
    andi. r3, r3, 0x7
    beq L801F962C
    L801F9620:
    mtctr r3
    L801F9624:
    lwz r31, 0x0(r31)
    bdnz L801F9624
    L801F962C:
    extsb. r0, r26
    ble L801F97D8
    clrlslwi r0, r30, 31, 3
    add r3, r29, r0
    lwz r26, 0x58(r3)
    cmplwi r26, 0x0
    beq L801F97D8
    bl fn_8000A258
    mr r3, r26
    li r4, 0x9
    bl fn_801099A0
    fctiwz f0, f1
    stfd f0, 0x88(r1)
    lwz r3, 0x8c(r1)
    bl fn_80009B8C
    bl fn_8000A248
    mr r3, r26
    li r4, 0x1
    bl fn_801099A0
    lwz r3, 0x8(r31)
    fmr f31, f1
    lfs f30, lbl_8036BA78(r0)
    lwz r3, 0x18c(r3)
    bl fn_800A8978
    lfs f1, lbl_8036BA20(r0)
    mr r26, r3
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_8036BA7C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x90(r1)
    fadds f0, f0, f31
    lfd f4, lbl_8036BA10(r0)
    stw r3, 0x94(r1)
    mr r8, r26
    lfs f1, lbl_8036BA20(r0)
    li r5, 0x1
    lfd f3, 0x90(r1)
    fctiwz f0, f0
    lfs f2, lbl_8036BA18(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0xa0(r1)
    fsubs f30, f30, f3
    lwz r4, 0xa4(r1)
    fctiwz f0, f30
    stfd f0, 0x98(r1)
    lwz r3, 0x9c(r1)
    creqv 6,6,6
    bl fn_8001003C
    lwz r4, 0x8(r31)
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    lhz r27, 0x22a(r4)
    addi r3, r3, 0x2b8
    lbz r26, 0x19a(r4)
    bl fn_8000E0E4
    lis r4, lbl_80281028@ha
    mr r28, r3
    addi r3, r4, lbl_80281028@l
    addi r3, r3, 0x2a6
    bl fn_8000E0E4
    lis r4, lbl_80281028@ha
    mr r5, r3
    addi r4, r4, lbl_80281028@l
    mr r7, r27
    mr r8, r28
    addi r3, r1, 0x8
    addi r4, r4, 0x2e6
    extsb r6, r26
    crxor 6,6,6
    bl sprintf
    lfs f30, lbl_8036BA78(r0)
    addi r3, r1, 0x8
    lfs f1, lbl_8036BA20(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_8036BA80(r0)
    xoris r3, r3, 0x8000
    stw r0, 0xa8(r1)
    fadds f0, f0, f31
    lfd f4, lbl_8036BA10(r0)
    stw r3, 0xac(r1)
    addi r8, r1, 0x8
    lfs f1, lbl_8036BA20(r0)
    li r5, 0x1
    lfd f3, 0xa8(r1)
    fctiwz f0, f0
    lfs f2, lbl_8036BA18(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0xb8(r1)
    fsubs f30, f30, f3
    lwz r4, 0xbc(r1)
    fctiwz f0, f30
    stfd f0, 0xb0(r1)
    lwz r3, 0xb4(r1)
    creqv 6,6,6
    bl fn_8001003C
    L801F97D8:
    bl fn_8000A258
    lfs f1, lbl_8036BA84(r0)
    bl fn_80009C0C
    bl fn_8000A248
    addi r0, r30, 0x1
    lwz r27, 0x0(r31)
    extsb r0, r0
    cmpwi r0, 0x5
    bge L801F99A0
    clrlslwi r0, r0, 31, 3
    add r3, r29, r0
    lwz r26, 0x58(r3)
    cmplwi r26, 0x0
    beq L801F99A0
    bl fn_8000A258
    mr r3, r26
    li r4, 0x9
    bl fn_801099A0
    fctiwz f0, f1
    stfd f0, 0xb8(r1)
    lwz r3, 0xbc(r1)
    bl fn_80009B8C
    bl fn_8000A248
    mr r3, r26
    li r4, 0x1
    bl fn_801099A0
    lwz r3, 0x8(r27)
    fmr f31, f1
    lfs f30, lbl_8036BA78(r0)
    lwz r3, 0x18c(r3)
    bl fn_800A8978
    lfs f1, lbl_8036BA20(r0)
    mr r26, r3
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_8036BA7C(r0)
    xoris r3, r3, 0x8000
    stw r0, 0xb0(r1)
    fadds f0, f0, f31
    lfd f4, lbl_8036BA10(r0)
    stw r3, 0xb4(r1)
    mr r8, r26
    lfs f1, lbl_8036BA20(r0)
    li r5, 0x1
    lfd f3, 0xb0(r1)
    fctiwz f0, f0
    lfs f2, lbl_8036BA18(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0xa0(r1)
    fsubs f30, f30, f3
    lwz r4, 0xa4(r1)
    fctiwz f0, f30
    stfd f0, 0xa8(r1)
    lwz r3, 0xac(r1)
    creqv 6,6,6
    bl fn_8001003C
    lwz r4, 0x8(r27)
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    lhz r26, 0x22a(r4)
    addi r3, r3, 0x2b8
    lbz r27, 0x19a(r4)
    bl fn_8000E0E4
    lis r4, lbl_80281028@ha
    mr r29, r3
    addi r3, r4, lbl_80281028@l
    addi r3, r3, 0x2a6
    bl fn_8000E0E4
    lis r4, lbl_80281028@ha
    mr r5, r3
    addi r4, r4, lbl_80281028@l
    mr r7, r26
    mr r8, r29
    addi r3, r1, 0x8
    addi r4, r4, 0x2e6
    extsb r6, r27
    crxor 6,6,6
    bl sprintf
    lfs f30, lbl_8036BA78(r0)
    addi r3, r1, 0x8
    lfs f1, lbl_8036BA20(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    lfs f0, lbl_8036BA80(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x98(r1)
    fadds f0, f0, f31
    lfd f4, lbl_8036BA10(r0)
    stw r3, 0x9c(r1)
    addi r8, r1, 0x8
    lfs f1, lbl_8036BA20(r0)
    li r5, 0x1
    lfd f3, 0x98(r1)
    fctiwz f0, f0
    lfs f2, lbl_8036BA18(r0)
    li r6, 0x1
    fsubs f3, f3, f4
    li r7, 0x0
    stfd f0, 0x88(r1)
    fsubs f30, f30, f3
    lwz r4, 0x8c(r1)
    fctiwz f0, f30
    stfd f0, 0x90(r1)
    lwz r3, 0x94(r1)
    creqv 6,6,6
    bl fn_8001003C
    L801F99A0:
    psq_l f31, 0xf8(r1), 0, 0
    lfd f31, 0xf0(r1)
    psq_l f30, 0xe8(r1), 0, 0
    lfd f30, 0xe0(r1)
    lmw r26, 0xc8(r1)
    lwz r0, 0x104(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

asm void fn_801F99C4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    mr r29, r3
    addi r4, r29, 0x34
    stw r28, 0x40(r1)
    lbz r0, 0x54(r3)
    extsb r30, r0
    neg. r3, r30
    clrlslwi r0, r30, 31, 3
    add r31, r29, r0
    blt L801F9A4C
    ble L801F9A98
    srwi. r0, r3, 3
    mtctr r0
    beq L801F9A3C
    L801F9A10:
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    lwz r4, 0x4(r4)
    bdnz L801F9A10
    andi. r3, r3, 0x7
    beq L801F9A98
    L801F9A3C:
    mtctr r3
    L801F9A40:
    lwz r4, 0x4(r4)
    bdnz L801F9A40
    b L801F9A98
    L801F9A4C:
    neg r3, r3
    bge L801F9A98
    srwi. r0, r3, 3
    mtctr r0
    beq L801F9A8C
    L801F9A60:
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    lwz r4, 0x0(r4)
    bdnz L801F9A60
    andi. r3, r3, 0x7
    beq L801F9A98
    L801F9A8C:
    mtctr r3
    L801F9A90:
    lwz r4, 0x0(r4)
    bdnz L801F9A90
    L801F9A98:
    lwz r3, 0x8(r4)
    lis r4, lbl_80281028@ha
    addi r4, r4, lbl_80281028@l
    lwz r3, 0x188(r3)
    addi r28, r4, 0x259
    bl fn_800A8A00
    lis r4, lbl_80281028@ha
    mr r5, r3
    addi r4, r4, lbl_80281028@l
    addi r3, r1, 0x8
    addi r4, r4, 0x268
    crxor 6,6,6
    bl sprintf
    lbz r5, 0x54(r29)
    lis r3, lbl_80281028@ha
    addi r4, r3, lbl_80281028@l
    mr r3, r28
    addi r4, r4, 0x273
    extsb r5, r5
    crxor 6,6,6
    bl sprintf
    mr r4, r29
    addi r3, r1, 0x8
    bl fn_80109180
    stw r3, 0x58(r31)
    mr r3, r28
    lwz r4, 0x58(r31)
    bl fn_80109180
    slwi r4, r30, 1
    lis r0, 0x4330
    xoris r5, r4, 0x8000
    stw r3, 0x5c(r31)
    lfs f2, lbl_8036BA18(r0)
    li r4, 0x18
    lwz r3, 0x58(r31)
    stw r5, 0x2c(r1)
    lfd f1, lbl_8036BA10(r0)
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    stfs f2, 0x40(r3)
    fsubs f0, f0, f1
    stfs f2, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r3, 0x5c(r31)
    stw r5, 0x34(r1)
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    stfs f2, 0x40(r3)
    fsubs f0, f0, f1
    stfs f2, 0x44(r3)
    stfs f0, 0x48(r3)
    lwz r3, 0x58(r31)
    bl fn_80109C80
    lwz r3, 0x58(r31)
    li r4, 0x1
    lfs f1, lbl_8036BA88(r0)
    li r5, 0x5
    lfs f2, lbl_8036BA18(r0)
    lfs f3, lbl_8036BA8C(r0)
    bl fn_80109448
    lwz r3, 0x5c(r31)
    li r4, 0x18
    bl fn_80109C80
    lwz r3, 0x5c(r31)
    li r4, 0x1
    lfs f1, lbl_8036BA88(r0)
    li r5, 0x5
    lfs f2, lbl_8036BA18(r0)
    lfs f3, lbl_8036BA8C(r0)
    bl fn_80109448
    li r0, 0xf0
    sth r0, 0x28(r29)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801F9BD8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lbz r0, 0x54(r3)
    extsb r0, r0
    cmpwi r0, 0x1
    ble L801F9C68
    clrlslwi r31, r0, 31, 3
    li r4, 0x18
    add r3, r29, r31
    lwz r30, 0x58(r3)
    mr r3, r30
    bl fn_80109C1C
    lfs f1, lbl_8036BA18(r0)
    mr r3, r30
    lfs f2, lbl_8036BA90(r0)
    li r4, 0x1
    lfs f3, lbl_8036BA8C(r0)
    li r5, 0x2
    bl fn_80109448
    add r3, r29, r31
    li r4, 0x18
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_80109C1C
    lfs f1, lbl_8036BA18(r0)
    mr r3, r31
    lfs f2, lbl_8036BA90(r0)
    li r4, 0x1
    lfs f3, lbl_8036BA8C(r0)
    li r5, 0x2
    bl fn_80109448
    L801F9C68:
    li r0, 0x18
    sth r0, 0x28(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801F9C8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, 0x54(r3)
    subi r4, r4, 0x1
    extsb. r0, r4
    stb r4, 0x54(r3)
    bne L801F9CB8
    li r4, 0x2
    bl fn_8000C070
    b L801F9CD0
    L801F9CB8:
    clrlslwi r0, r4, 31, 3
    add r3, r3, r0
    lwz r3, 0x58(r3)
    cmplwi r3, 0x0
    beq L801F9CD0
    bl fn_8000C60C
    L801F9CD0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9CE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_80367240(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x1f70
    beq L801F9D0C
    bl fn_8000C188
    L801F9D0C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9D1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r4
    bl fn_801F9D50
    stw r31, 0x48(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9D50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029B32C@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8029B32C@l
    stw r31, 0xc(r1)
    bl fn_8000CAA0
    mr r31, r3
    mr. r4, r31
    beq L801F9DA8
    li r0, 0x0
    addi r3, r4, 0x30
    stw r0, 0x30(r4)
    mr r5, r4
    lfs f0, lbl_8036BA00(r0)
    stw r0, 0x34(r4)
    li r4, 0x28
    stw r0, 0x8(r3)
    stfs f0, 0x3c(r5)
    stw r0, 0x4c(r5)
    bl fn_801FB048
    L801F9DA8:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9DC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    beq L801F9DF0
    addic. r0, r3, 0x30
    beq L801F9DF0
    addic. r0, r3, 0x30
    beq L801F9DF0
    addi r3, r3, 0x30
    li r4, 0x0
    bl fn_801FB1C0
    L801F9DF0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801F9E00(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x64(r1)
    addi r5, r4, lbl_80330708@l
    li r0, 0x0
    li r4, 0xff
    stmw r25, 0x44(r1)
    addi r28, r5, 0x3c4
    mr r25, r3
    li r27, 0x0
    mr r3, r28
    stb r4, 0x10(r1)
    stw r0, 0x14(r1)
    sth r0, 0x12(r1)
    bl fn_8014DC04
    mr r31, r3
    addi r30, r1, 0xc
    addi r29, r1, 0xa
    li r26, 0x0
    b L801F9F04
    L801F9E54:
    mr r3, r28
    mr r4, r26
    mr r6, r29
    mr r7, r30
    addi r5, r1, 0x8
    bl fn_8014DBE0
    lbz r0, 0x10(r1)
    lbz r3, 0x8(r1)
    cmplw r0, r3
    beq L801F9E8C
    cmplwi r0, 0x1c
    bne L801F9EB8
    cmplwi r3, 0x1d
    bne L801F9EB8
    L801F9E8C:
    lwz r3, 0xc(r1)
    lhz r6, 0x12(r1)
    lhz r5, 0xa(r1)
    subf r0, r27, r3
    lwz r4, 0x14(r1)
    mr r27, r3
    add r3, r6, r5
    add r0, r4, r0
    sth r3, 0x12(r1)
    stw r0, 0x14(r1)
    b L801F9F00
    L801F9EB8:
    cmplwi r0, 0xff
    beq L801F9EE0
    lwz r0, 0x34(r25)
    addi r3, r25, 0x30
    lwz r4, 0x38(r25)
    addi r6, r1, 0x10
    slwi r0, r0, 3
    li r5, 0x1
    add r4, r4, r0
    bl fn_801FAA9C
    L801F9EE0:
    lwz r3, 0xc(r1)
    lbz r5, 0x8(r1)
    subf r0, r27, r3
    lhz r4, 0xa(r1)
    stb r5, 0x10(r1)
    mr r27, r3
    sth r4, 0x12(r1)
    stw r0, 0x14(r1)
    L801F9F00:
    addi r26, r26, 0x1
    L801F9F04:
    cmpw r26, r31
    blt L801F9E54
    lbz r0, 0x10(r1)
    cmplwi r0, 0xff
    beq L801F9F38
    lwz r0, 0x34(r25)
    addi r3, r25, 0x30
    lwz r4, 0x38(r25)
    addi r6, r1, 0x10
    slwi r0, r0, 3
    li r5, 0x1
    add r4, r4, r0
    bl fn_801FAA9C
    L801F9F38:
    lwz r4, 0x34(r25)
    lis r0, 0x4330
    lis r3, lbl_80281028@ha
    stw r0, 0x18(r1)
    slwi r4, r4, 6
    lfs f3, lbl_8036BA04(r0)
    stw r4, 0x1c(r1)
    addi r3, r3, lbl_80281028@l
    lfs f0, 0x3c(r25)
    mr r4, r25
    lfd f2, lbl_8036BA08(r0)
    addi r3, r3, 0x2f3
    lfd f1, 0x18(r1)
    fadds f3, f3, f0
    lfs f0, lbl_8036BA00(r0)
    fsubs f1, f1, f2
    stw r0, 0x20(r1)
    lfd f2, lbl_8036BA10(r0)
    stw r0, 0x30(r1)
    fadds f1, f3, f1
    stfs f1, 0x40(r25)
    lfs f1, 0x40(r25)
    lwz r0, 0x48(r25)
    fdivs f1, f1, f0
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stw r0, 0x48(r25)
    lwz r0, 0x48(r25)
    lfs f1, 0x40(r25)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f2
    fdivs f0, f1, f0
    stfs f0, 0x44(r25)
    bl fn_80109180
    lis r3, lbl_80281028@ha
    mr r4, r25
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x301
    bl fn_80109180
    stw r3, 0x4c(r25)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801FA00C(...) {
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
    stw r31, 0x7c(r1)
    stw r30, 0x78(r1)
    stw r29, 0x74(r1)
    stw r28, 0x70(r1)
    lwz r0, lbl_80367110(r0)
    mr r28, r3
    clrlwi. r0, r0, 31
    beq L801FA064
    li r4, 0x1
    bl fn_8000C070
    b L801FA438
    L801FA064:
    bl fn_8000A258
    lfs f1, lbl_8036BA18(r0)
    lfs f3, lbl_8036BA1C(r0)
    fmr f2, f1
    lfs f4, lbl_8036BA20(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lfs f29, 0x3c(r28)
    lfd f1, lbl_8036BA28(r0)
    lfd f2, lbl_8036BA30(r0)
    bl pow
    frsp f2, f1
    lfs f0, lbl_8036BA38(r0)
    lis r0, 0x4330
    lwz r3, 0x4c(r28)
    stw r0, 0x18(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_8036BA10(r0)
    cmplwi r3, 0x0
    fadds f0, f29, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fdivs f29, f0, f2
    beq L801FA130
    lfs f0, lbl_8036BA00(r0)
    li r0, 0x0
    fcmpo cr0, f29, f0
    cror eq, lt, eq
    bne L801FA118
    lfs f0, lbl_8036BA04(r0)
    lfs f1, lbl_8036BA18(r0)
    fadds f0, f29, f0
    fcmpo cr0, f1, f0
    bge L801FA118
    li r0, 0x1
    L801FA118:
    clrlwi. r0, r0, 24
    beq L801FA130
    lfs f0, lbl_8036BA94(r0)
    stfs f0, 0x40(r3)
    stfs f29, 0x44(r3)
    b L801FA148
    L801FA130:
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x301
    bl fn_80109020
    li r0, 0x0
    stw r0, 0x4c(r28)
    L801FA148:
    lfs f0, lbl_8036BA04(r0)
    li r3, -0x1
    lfs f1, lbl_8036BA20(r0)
    fadds f30, f29, f0
    bl fn_800102BC
    subfic r0, r3, 0x40
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    lwz r0, 0x34(r28)
    stw r4, 0x1c(r1)
    lwz r4, 0x38(r28)
    slwi r0, r0, 3
    stw r3, 0x18(r1)
    lfd f2, lbl_8036BA10(r0)
    mr r30, r4
    lfd f1, 0x18(r1)
    add r31, r4, r0
    lfs f0, lbl_8036BA38(r0)
    fsubs f1, f1, f2
    lfs f31, lbl_8036BA00(r0)
    lfs f29, lbl_8036BA88(r0)
    fmuls f0, f0, f1
    fadds f30, f30, f0
    b L801FA430
    L801FA1A8:
    fcmpo cr0, f30, f31
    li r0, 0x0
    cror eq, lt, eq
    bne L801FA1D0
    lfs f0, lbl_8036BA88(r0)
    lfs f1, lbl_8036BA18(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L801FA1D0
    li r0, 0x1
    L801FA1D0:
    clrlwi. r0, r0, 24
    beq L801FA428
    lis r3, lbl_80281028@ha
    lbz r5, 0x0(r30)
    addi r4, r3, lbl_80281028@l
    addi r29, r4, 0x30c
    mr r3, r29
    addi r28, r4, 0x31b
    addi r4, r4, 0x32c
    crxor 6,6,6
    bl sprintf
    lis r3, lbl_80281028@ha
    lbz r5, 0x0(r30)
    addi r4, r3, lbl_80281028@l
    mr r3, r28
    addi r4, r4, 0x33d
    crxor 6,6,6
    bl sprintf
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r29
    bl fn_8000E0E4
    lfs f1, lbl_8036BA20(r0)
    mr r29, r3
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    fctiwz f0, f30
    subfic r3, r3, 0x80
    stw r0, 0x18(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036BA10(r0)
    stw r0, 0x1c(r1)
    lfs f3, lbl_8036BA98(r0)
    mr r8, r29
    lfd f1, 0x18(r1)
    li r5, 0x1
    stfd f0, 0x20(r1)
    li r6, 0x1
    fsubs f0, f1, f2
    lfs f1, lbl_8036BA20(r0)
    lwz r4, 0x24(r1)
    li r7, 0x0
    lfs f2, lbl_8036BA18(r0)
    fsubs f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    creqv 6,6,6
    bl fn_8001003C
    mr r3, r28
    bl fn_8000E0E4
    lfs f3, lbl_8036BA9C(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036BA98(r0)
    mr r8, r3
    lfs f1, lbl_8036BA20(r0)
    li r5, 0x1
    fadds f3, f3, f2
    stfd f0, 0x30(r1)
    li r6, 0x1
    lfs f2, lbl_8036BA18(r0)
    li r7, 0x0
    fctiwz f0, f3
    lwz r4, 0x34(r1)
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    creqv 6,6,6
    bl fn_8001003C
    lfs f28, lbl_8036BAA0(r0)
    fctiwz f0, f30
    lfs f2, lbl_8036BA98(r0)
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    lfs f1, lbl_8036BA20(r0)
    fadds f28, f28, f2
    stfd f0, 0x40(r1)
    addi r8, r3, 0x350
    lfs f2, lbl_8036BA18(r0)
    li r5, 0x1
    fctiwz f0, f28
    lwz r4, 0x44(r1)
    li r6, 0x1
    lhz r9, 0x2(r30)
    li r7, 0x0
    stfd f0, 0x38(r1)
    lwz r3, 0x3c(r1)
    creqv 6,6,6
    bl fn_8001003C
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    addi r3, r3, 0x357
    bl fn_8000E0E4
    lfs f1, lbl_8036BAA4(r0)
    fctiwz f0, f30
    lis r4, lbl_80281028@ha
    mr r9, r3
    fadds f2, f1, f28
    addi r5, r4, lbl_80281028@l
    stfd f0, 0x50(r1)
    addi r8, r5, 0x354
    lfs f1, lbl_8036BA20(r0)
    fctiwz f0, f2
    lwz r4, 0x54(r1)
    li r5, 0x20
    lfs f2, lbl_8036BA18(r0)
    li r6, 0x1
    stfd f0, 0x48(r1)
    li r7, 0x0
    lwz r3, 0x4c(r1)
    creqv 6,6,6
    bl fn_8001003C
    lis r3, 0x91a3
    lwz r5, 0x4(r30)
    subi r0, r3, 0x4c3b
    lis r4, 0x8889
    mulhwu r0, r0, r5
    fctiwz f0, f30
    lis r3, lbl_80281028@ha
    lfs f2, lbl_8036BAA8(r0)
    lfs f1, lbl_8036BA98(r0)
    subi r4, r4, 0x7777
    srwi r9, r0, 11
    fadds f2, f2, f1
    mulli r0, r9, 0xe10
    stfd f0, 0x60(r1)
    addi r3, r3, lbl_80281028@l
    lfs f1, lbl_8036BA20(r0)
    fctiwz f0, f2
    subf r7, r0, r5
    mulhwu r0, r4, r7
    lwz r4, 0x64(r1)
    stfd f0, 0x58(r1)
    addi r8, r3, 0x364
    lfs f2, lbl_8036BA18(r0)
    li r5, 0x21
    srwi r10, r0, 5
    lwz r3, 0x5c(r1)
    mulli r0, r10, 0x3c
    li r6, 0x1
    subf r0, r0, r7
    li r7, 0x0
    stw r0, 0x8(r1)
    creqv 6,6,6
    bl fn_8001003C
    L801FA428:
    fadds f30, f30, f29
    addi r30, r30, 0x8
    L801FA430:
    cmplw r30, r31
    bne L801FA1A8
    L801FA438:
    psq_l f31, 0xb8(r1), 0, 0
    lfd f31, 0xb0(r1)
    psq_l f30, 0xa8(r1), 0, 0
    lfd f30, 0xa0(r1)
    psq_l f29, 0x98(r1), 0, 0
    lfd f29, 0x90(r1)
    psq_l f28, 0x88(r1), 0, 0
    lfd f28, 0x80(r1)
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    lwz r0, 0xc4(r1)
    lwz r28, 0x70(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_801FA478(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x3c(r3)
    lfs f0, 0x44(r3)
    fsubs f0, f1, f0
    stfs f0, 0x3c(r3)
    lwz r4, 0x48(r3)
    subic. r0, r4, 0x1
    stw r0, 0x48(r3)
    bge L801FA4A8
    bl fn_8000C188
    L801FA4A8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FA4B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8029B2F4@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_8029B2F4@l
    bl fn_8000CAF0
    cmplwi r3, 0x0
    beq L801FA4F0
    li r0, 0x0
    lfs f0, lbl_8036BA00(r0)
    stw r0, 0x30(r3)
    stfs f0, 0x38(r3)
    L801FA4F0:
    stw r31, 0x44(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FA508(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x30(r3)
    cmplwi r3, 0x0
    beq L801FA524
    bl fn_8003F670
    L801FA524:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FA534(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8029B2D8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8029B2D8@l
    lwz r3, 0x4(r3)
    bl fn_8003FCCC
    lis r4, lbl_80281028@ha
    stw r3, 0x30(r31)
    addi r3, r4, lbl_80281028@l
    addi r3, r3, 0x373
    bl fn_8000D2BC
    lwz r3, 0x0(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f2, lbl_8036BA08(r0)
    stw r3, 0x34(r31)
    lfd f1, lbl_8036BA10(r0)
    lwz r3, 0x34(r31)
    lfs f3, 0x38(r31)
    mulli r3, r3, 0x30
    stw r0, 0x10(r1)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f2
    fadds f0, f3, f0
    stfs f0, 0x3c(r31)
    lwz r0, 0x44(r31)
    lfs f2, 0x3c(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f0, f2, f0
    stfs f0, 0x40(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FA5DC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stfd f29, 0x30(r1)
    psq_st f29, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, lbl_80367110(r0)
    mr r29, r3
    clrlwi. r0, r0, 31
    beq L801FA628
    li r4, 0x1
    bl fn_8000C070
    b L801FA840
    L801FA628:
    bl fn_8000A258
    lfs f1, lbl_8036BA18(r0)
    lfs f3, lbl_8036BA1C(r0)
    fmr f2, f1
    lfs f4, lbl_8036BA20(r0)
    bl fn_80009D74
    li r3, 0xff
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lfs f29, 0x38(r29)
    lfd f1, lbl_8036BA28(r0)
    lfd f2, lbl_8036BA30(r0)
    bl pow
    frsp f2, f1
    lfs f0, lbl_8036BA38(r0)
    lis r0, 0x4330
    lis r3, lbl_80281028@ha
    addi r3, r3, lbl_80281028@l
    stw r0, 0x10(r1)
    fdivs f0, f0, f2
    lfd f1, lbl_8036BA10(r0)
    addi r3, r3, 0x387
    fadds f0, f29, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fdivs f30, f0, f2
    bl fn_8000D2BC
    lfs f31, lbl_8036BA00(r0)
    mr r31, r3
    lfs f29, lbl_8036BAAC(r0)
    li r30, 0x0
    b L801FA834
    L801FA6C8:
    fcmpo cr0, f30, f31
    li r0, 0x0
    cror eq, lt, eq
    bne L801FA6F0
    lfs f0, lbl_8036BAAC(r0)
    lfs f1, lbl_8036BA18(r0)
    fadds f0, f30, f0
    fcmpo cr0, f1, f0
    bge L801FA6F0
    li r0, 0x1
    L801FA6F0:
    clrlwi. r0, r0, 24
    beq L801FA828
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L801FA770
    lfs f1, lbl_8036BA20(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    subfic r3, r3, 0x120
    fctiwz f0, f30
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_8036BA10(r0)
    li r5, 0x1
    stw r3, 0x14(r1)
    lwz r6, 0x0(r31)
    lfd f1, 0x10(r1)
    stfd f0, 0x18(r1)
    fsubs f0, f1, f2
    lwz r4, 0x1c(r1)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    crxor 6,6,6
    bl fn_8001019C
    L801FA770:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq L801FA7D8
    lfs f1, lbl_8036BA20(r0)
    li r4, -0x1
    bl fn_80010B78
    extsh r3, r3
    lis r0, 0x4330
    srawi r3, r3, 1
    fctiwz f0, f30
    subfic r3, r3, 0x130
    stw r0, 0x18(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_8036BA10(r0)
    stw r0, 0x1c(r1)
    lwz r6, 0x4(r31)
    li r5, 0x1
    lfd f1, 0x18(r1)
    stfd f0, 0x8(r1)
    fsubs f0, f1, f2
    lwz r4, 0xc(r1)
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    crxor 6,6,6
    bl fn_8001019C
    L801FA7D8:
    lwz r3, 0x8(r31)
    cmplwi r3, 0x0
    beq L801FA828
    lfs f1, lbl_8036BA20(r0)
    li r4, -0x1
    bl fn_80010B78
    lfs f1, lbl_8036BAB0(r0)
    fctiwz f0, f30
    lis r3, lbl_80281028@ha
    lwz r7, 0x8(r31)
    fctiwz f1, f1
    addi r3, r3, lbl_80281028@l
    stfd f0, 0x10(r1)
    addi r6, r3, 0x39a
    li r5, 0x1
    stfd f1, 0x18(r1)
    lwz r4, 0x14(r1)
    lwz r3, 0x1c(r1)
    crxor 6,6,6
    bl fn_8001019C
    L801FA828:
    fadds f30, f30, f29
    addi r31, r31, 0xc
    addi r30, r30, 0x1
    L801FA834:
    lwz r0, 0x34(r29)
    cmplw r30, r0
    blt L801FA6C8
    L801FA840:
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    psq_l f29, 0x38(r1), 0, 0
    lfd f29, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x64(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801FA874(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lfs f1, 0x38(r3)
    lfs f0, 0x40(r3)
    fsubs f0, f1, f0
    stfs f0, 0x38(r3)
    lwz r4, 0x44(r3)
    subic. r0, r4, 0x1
    stw r0, 0x44(r3)
    bge L801FA8A4
    bl fn_8000C188
    L801FA8A4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FA8B4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L801FA8F0
    bge L801FA948
    cmpwi r0, 0x0
    bge L801FAA80
    b L801FA948
    L801FA8F0:
    lwz r31, 0x8(r29)
    mr r12, r30
    lwz r30, 0x4(r31)
    addi r4, r31, 0x8
    addi r3, r30, 0x8
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L801FAA80
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r0, 0x0(r31)
    stw r3, 0x4(r31)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r30)
    stw r0, 0x0(r30)
    stw r3, 0x4(r30)
    lwz r3, 0x4(r29)
    lwz r0, 0x8(r29)
    stw r0, 0x4(r29)
    stw r3, 0x8(r29)
    b L801FAA80
    L801FA948:
    srwi. r7, r0, 1
    lwz r6, 0x8(r29)
    mr r3, r7
    beq L801FA99C
    srwi. r0, r7, 3
    mtctr r0
    beq L801FA990
    L801FA964:
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    lwz r6, 0x4(r6)
    bdnz L801FA964
    andi. r3, r3, 0x7
    beq L801FA99C
    L801FA990:
    mtctr r3
    L801FA994:
    lwz r6, 0x4(r6)
    bdnz L801FA994
    L801FA99C:
    addi r31, r1, 0xc
    li r0, 0x0
    stw r0, 0x8(r1)
    mr r3, r29
    mr r4, r30
    stw r31, 0x10(r1)
    stw r31, 0xc(r1)
    lwz r8, 0x4(r29)
    lwz r5, 0x0(r6)
    lwz r0, 0x4(r8)
    stw r0, 0x4(r5)
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r8)
    stw r0, 0x0(r5)
    lwz r5, 0xc(r1)
    stw r6, 0x4(r5)
    lwz r0, 0xc(r1)
    stw r0, 0x0(r6)
    stw r8, 0xc(r1)
    stw r31, 0x4(r8)
    lwz r0, 0x0(r29)
    subf r0, r7, r0
    stw r0, 0x8(r1)
    stw r7, 0x0(r29)
    bl fn_801FA8B4
    mr r4, r30
    addi r3, r1, 0x8
    bl fn_801FA8B4
    mr r3, r29
    mr r5, r30
    addi r4, r1, 0x8
    bl fn_801FB428
    lwz r29, 0x10(r1)
    cmplw r29, r31
    beq L801FAA80
    lwz r4, 0xc(r1)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L801FAA78
    L801FAA48:
    addic. r3, r29, 0x8
    beq L801FAA60
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L801FAA60
    bl fn_800616A0
    L801FAA60:
    mr r3, r29
    lwz r29, 0x4(r29)
    bl fn_800C428C
    lwz r3, 0x8(r1)
    subi r0, r3, 0x1
    stw r0, 0x8(r1)
    L801FAA78:
    cmplw r29, r31
    bne L801FAA48
    L801FAA80:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FAA9C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr. r30, r5
    mr r28, r3
    mr r29, r4
    mr r31, r6
    beq L801FB034
    lis r3, 0x2000
    subi r0, r3, 0x1
    cmplw r30, r0
    bgt L801FAAE0
    lwz r3, 0x4(r28)
    subf r0, r30, r0
    cmplw r3, r0
    ble L801FAB04
    L801FAAE0:
    lis r4, __files@ha
    lis r3, lbl_80281028@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281028@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3a1
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L801FAB04:
    lwz r3, 0x4(r28)
    lwz r0, 0x0(r28)
    add r4, r3, r30
    cmplw r4, r0
    bgt L801FAE74
    lwz r4, 0x8(r28)
    slwi r0, r3, 3
    mr r3, r31
    add r6, r4, r0
    subf r0, r29, r6
    srawi r0, r0, 3
    addze r7, r0
    cmplw r30, r7
    ble L801FABCC
    subf r0, r7, r30
    mr r5, r6
    mtctr r0
    ble L801FAB7C
    L801FAB4C:
    cmplwi r5, 0x0
    beq L801FAB64
    lwz r4, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    L801FAB64:
    lwz r4, 0x4(r28)
    addi r5, r5, 0x8
    subi r30, r30, 0x1
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L801FAB4C
    L801FAB7C:
    addi r0, r6, 0x7
    mr r7, r29
    subf r0, r29, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r29, r6
    bge L801FAD60
    L801FAB98:
    cmplwi r5, 0x0
    beq L801FABB0
    lwz r4, 0x0(r7)
    lwz r0, 0x4(r7)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    L801FABB0:
    lwz r4, 0x4(r28)
    addi r7, r7, 0x8
    addi r5, r5, 0x8
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L801FAB98
    b L801FAD60
    L801FABCC:
    slwi r5, r30, 3
    addi r0, r6, 0x7
    subf r8, r5, r6
    mr r9, r6
    subf r0, r8, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r8, r6
    bge L801FAC20
    L801FABF0:
    cmplwi r9, 0x0
    beq L801FAC08
    lwz r4, 0x0(r8)
    lwz r0, 0x4(r8)
    stw r4, 0x0(r9)
    stw r0, 0x4(r9)
    L801FAC08:
    lwz r4, 0x4(r28)
    addi r8, r8, 0x8
    addi r9, r9, 0x8
    addi r0, r4, 0x1
    stw r0, 0x4(r28)
    bdnz L801FABF0
    L801FAC20:
    subf r0, r30, r7
    slwi r4, r0, 3
    subf r0, r4, r6
    cmplw r0, r31
    bgt L801FAC40
    cmplw r31, r6
    bge L801FAC40
    add r3, r3, r5
    L801FAC40:
    add r5, r29, r4
    addi r4, r5, 0x7
    subf r4, r29, r4
    cmplw r5, r29
    srwi r4, r4, 3
    ble L801FAD60
    srwi. r0, r4, 3
    mtctr r0
    beq L801FAD38
    L801FAC64:
    lbz r0, -0x8(r5)
    stb r0, -0x8(r6)
    lhz r0, -0x6(r5)
    sth r0, -0x6(r6)
    lwz r0, -0x4(r5)
    stw r0, -0x4(r6)
    lbz r0, -0x10(r5)
    stb r0, -0x10(r6)
    lhz r0, -0xe(r5)
    sth r0, -0xe(r6)
    lwz r0, -0xc(r5)
    stw r0, -0xc(r6)
    lbz r0, -0x18(r5)
    stb r0, -0x18(r6)
    lhz r0, -0x16(r5)
    sth r0, -0x16(r6)
    lwz r0, -0x14(r5)
    stw r0, -0x14(r6)
    lbz r0, -0x20(r5)
    stb r0, -0x20(r6)
    lhz r0, -0x1e(r5)
    sth r0, -0x1e(r6)
    lwz r0, -0x1c(r5)
    stw r0, -0x1c(r6)
    lbz r0, -0x28(r5)
    stb r0, -0x28(r6)
    lhz r0, -0x26(r5)
    sth r0, -0x26(r6)
    lwz r0, -0x24(r5)
    stw r0, -0x24(r6)
    lbz r0, -0x30(r5)
    stb r0, -0x30(r6)
    lhz r0, -0x2e(r5)
    sth r0, -0x2e(r6)
    lwz r0, -0x2c(r5)
    stw r0, -0x2c(r6)
    lbz r0, -0x38(r5)
    stb r0, -0x38(r6)
    lhz r0, -0x36(r5)
    sth r0, -0x36(r6)
    lwz r0, -0x34(r5)
    stw r0, -0x34(r6)
    lbz r0, -0x40(r5)
    stb r0, -0x40(r6)
    lhz r0, -0x3e(r5)
    sth r0, -0x3e(r6)
    lwz r0, -0x3c(r5)
    subi r5, r5, 0x40
    stw r0, -0x3c(r6)
    subi r6, r6, 0x40
    bdnz L801FAC64
    andi. r4, r4, 0x7
    beq L801FAD60
    L801FAD38:
    mtctr r4
    L801FAD3C:
    lbz r0, -0x8(r5)
    stb r0, -0x8(r6)
    lhz r0, -0x6(r5)
    sth r0, -0x6(r6)
    lwz r0, -0x4(r5)
    subi r5, r5, 0x8
    stw r0, -0x4(r6)
    subi r6, r6, 0x8
    bdnz L801FAD3C
    L801FAD60:
    cmplwi r30, 0x0
    mr r5, r29
    mr r4, r30
    beq L801FB034
    srwi. r0, r30, 3
    mtctr r0
    beq L801FAE4C
    L801FAD7C:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x8(r5)
    lhz r0, 0x2(r3)
    sth r0, 0xa(r5)
    lwz r0, 0x4(r3)
    stw r0, 0xc(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x10(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x12(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x14(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x18(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x1a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x1c(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x20(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x22(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x24(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x28(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x2c(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x30(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x32(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x34(r5)
    lbz r0, 0x0(r3)
    stb r0, 0x38(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x3a(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x3c(r5)
    addi r5, r5, 0x40
    bdnz L801FAD7C
    andi. r4, r4, 0x7
    beq L801FB034
    L801FAE4C:
    mtctr r4
    L801FAE50:
    lbz r0, 0x0(r3)
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x2(r5)
    lwz r0, 0x4(r3)
    stw r0, 0x4(r5)
    addi r5, r5, 0x8
    bdnz L801FAE50
    b L801FB034
    L801FAE74:
    li r3, 0x0
    li r0, 0x1
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    stw r3, 0x10(r1)
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L801FAE98
    mr r0, r3
    L801FAE98:
    lis r3, 0x1000
    mr r26, r0
    subi r0, r3, 0x1
    lis r3, 0x2000
    b L801FAEC0
    L801FAEAC:
    cmplw r26, r0
    bge L801FAEBC
    slwi r26, r26, 1
    b L801FAEC0
    L801FAEBC:
    subi r26, r3, 0x1
    L801FAEC0:
    cmplw r4, r26
    bgt L801FAEAC
    slwi r3, r26, 3
    bl fn_800C42D8
    mr. r27, r3
    bne L801FAEFC
    lis r4, __files@ha
    lis r3, lbl_80281028@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281028@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3be
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L801FAEFC:
    stw r27, 0x10(r1)
    addi r0, r29, 0x7
    mr r6, r27
    stw r26, 0x8(r1)
    lwz r5, 0x8(r28)
    lwz r3, 0x4(r28)
    subf r0, r5, r0
    slwi r3, r3, 3
    srwi r0, r0, 3
    add r4, r5, r3
    mtctr r0
    cmplw r5, r29
    bge L801FAF60
    L801FAF30:
    cmplwi r6, 0x0
    beq L801FAF48
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L801FAF48:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x8
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L801FAF30
    L801FAF60:
    mtctr r30
    cmplwi r30, 0x0
    beq L801FAF98
    L801FAF6C:
    cmplwi r6, 0x0
    beq L801FAF84
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L801FAF84:
    lwz r3, 0xc(r1)
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L801FAF6C
    L801FAF98:
    addi r0, r4, 0x7
    subf r0, r5, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r5, r4
    bge L801FAFE0
    L801FAFB0:
    cmplwi r6, 0x0
    beq L801FAFC8
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r3, 0x0(r6)
    stw r0, 0x4(r6)
    L801FAFC8:
    lwz r3, 0xc(r1)
    addi r5, r5, 0x8
    addi r6, r6, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L801FAFB0
    L801FAFE0:
    addi r0, r1, 0x8
    cmplw r0, r28
    beq L801FB01C
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r28)
    stw r0, 0x8(r1)
    stw r3, 0x0(r28)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r28)
    stw r0, 0x10(r1)
    stw r3, 0x8(r28)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r28)
    stw r0, 0xc(r1)
    stw r3, 0x4(r28)
    L801FB01C:
    addi r3, r1, 0x8
    bl fn_801FB548
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq L801FB034
    bl fn_800C428C
    L801FB034:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FB048(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    mr r29, r4
    lwz r0, 0x0(r3)
    cmplw r29, r0
    ble L801FB1A4
    lis r3, 0x2000
    subi r0, r3, 0x1
    cmplw r29, r0
    ble L801FB0A8
    lis r4, __files@ha
    lis r3, lbl_80281028@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281028@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3d8
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L801FB0A8:
    li r0, 0x0
    slwi r3, r29, 3
    stw r0, 0x8(r1)
    stw r0, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_800C42D8
    mr. r30, r3
    bne L801FB0EC
    lis r4, __files@ha
    lis r3, lbl_80281028@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281028@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3be
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L801FB0EC:
    stw r30, 0x10(r1)
    mr r5, r30
    stw r29, 0x8(r1)
    lwz r0, 0x4(r31)
    lwz r4, 0x8(r31)
    slwi r0, r0, 3
    add r3, r4, r0
    addi r0, r3, 0x7
    subf r0, r4, r0
    srwi r0, r0, 3
    mtctr r0
    cmplw r4, r3
    bge L801FB150
    L801FB120:
    cmplwi r5, 0x0
    beq L801FB138
    lwz r3, 0x0(r4)
    lwz r0, 0x4(r4)
    stw r3, 0x0(r5)
    stw r0, 0x4(r5)
    L801FB138:
    lwz r3, 0xc(r1)
    addi r4, r4, 0x8
    addi r5, r5, 0x8
    addi r0, r3, 0x1
    stw r0, 0xc(r1)
    bdnz L801FB120
    L801FB150:
    addi r0, r1, 0x8
    cmplw r0, r31
    beq L801FB18C
    lwz r3, 0x8(r1)
    lwz r0, 0x0(r31)
    stw r0, 0x8(r1)
    stw r3, 0x0(r31)
    lwz r3, 0x10(r1)
    lwz r0, 0x8(r31)
    stw r0, 0x10(r1)
    stw r3, 0x8(r31)
    lwz r3, 0xc(r1)
    lwz r0, 0x4(r31)
    stw r0, 0xc(r1)
    stw r3, 0x4(r31)
    L801FB18C:
    addi r3, r1, 0x8
    bl fn_801FB548
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq L801FB1A4
    bl fn_800C428C
    L801FB1A4:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801FB1C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L801FB204
    bl fn_801FB548
    lwz r3, 0x8(r30)
    cmplwi r3, 0x0
    beq L801FB1F4
    bl fn_800C428C
    L801FB1F4:
    extsh. r0, r31
    ble L801FB204
    mr r3, r30
    bl fn_800C428C
    L801FB204:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801FB220(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r6
    stw r30, 0x18(r1)
    mr r30, r5
    lwz r5, 0x0(r5)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x0(r6)
    cmplw r5, r3
    bne L801FB264
    stw r3, 0x0(r28)
    b L801FB2CC
    L801FB264:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L801FB2B8
    L801FB284:
    addic. r3, r3, 0x8
    beq L801FB29C
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L801FB29C
    bl fn_800616A0
    L801FB29C:
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C428C
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L801FB2B8:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L801FB284
    stw r0, 0x0(r28)
    L801FB2CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FB2EC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r30, r4
    mr r29, r3
    mr r31, r5
    mr r25, r6
    addi r26, r30, 0x4
    li r3, 0x10
    bl fn_800C42D8
    mr. r28, r3
    bne L801FB344
    lis r4, __files@ha
    lis r3, lbl_80281028@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80281028@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x3be
    crxor 6,6,6
    bl fprintf
    bl fn_8022CF78
    L801FB344:
    addic. r27, r28, 0x8
    stw r26, 0x8(r1)
    stw r28, 0xc(r1)
    beq L801FB3BC
    lwz r28, 0x0(r25)
    li r0, 0x0
    stw r28, 0x0(r27)
    stw r0, 0x4(r27)
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq L801FB374
    bl fn_800616A0
    L801FB374:
    bl fn_80061870
    stw r3, 0x4(r27)
    addi r0, r28, 0x1c
    mr r3, r28
    li r4, 0x0
    lwz r5, 0x4(r27)
    stw r0, 0x4(r5)
    lwz r5, 0x4(r27)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x4(r27)
    stw r3, 0x44(r4)
    lwz r3, 0x4(r27)
    bl fn_8006140C
    L801FB3BC:
    lwz r4, 0x0(r31)
    li r0, 0x0
    lwz r5, 0xc(r1)
    lwz r3, 0x0(r4)
    stw r0, 0xc(r1)
    stw r5, 0x4(r3)
    lwz r0, 0x0(r4)
    stw r0, 0x0(r5)
    stw r5, 0x0(r4)
    stw r4, 0x4(r5)
    lwz r3, 0x0(r30)
    addi r0, r3, 0x1
    stw r0, 0x0(r30)
    stw r5, 0x0(r29)
    b L801FB3FC
    bl fn_800C428C
    L801FB3FC:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

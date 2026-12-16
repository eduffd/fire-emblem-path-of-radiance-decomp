/* game/gutil_80070EE0.s whole-unit conversion (FIED-22 wave-36 lane Q128,
   COORDINATION row FIED-22-Q128).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 16 fns / 1,130 instructions /
   30 local labels, .text 0x80070EE0-0x80072088 (4,520B).
   The unit is dance-bearing: 7 fns carry dance sites - fn_80070F54
   (3 stack-pack blocks, 11 fsubs), fn_8007149C (5 blocks, 5 fsubs),
   fn_800717EC (2 blocks, 4 fsubs), fn_800719E4 (1, 1), fn_80071BC0
   (1, 2), fn_80071E0C (1, 1), fn_80071F5C (1, 4) - 14 lis 0x4330,
   19 xoris 0x8000, 28 fsubs, 19 fadds, 3 fmuls, 14 fctiwz total. Every
   dance site is a register op or a named-external read, so standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain (gutil_8006F54C
   Q99 newest): dance sites transcribe verbatim, no carve-out. The 14 lfd
   bias reads spell named-external double scalars lbl_803692E8 x12 /
   lbl_80369358 x2 from the tree-owned sdata2 words in data_80369298.c
   (strtold.c row 2287 recipe), so this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The 56 sda21 sites spell
   named-external width-typed scalars from symbols.txt: 35 lfs floats
   (15 distinct words), 14 lfd doubles, 3 stw + 1 lwz int lbl_80367348
   and 1 lwz int lbl_803674F4 (data:4byte), and 2 lbz/stb byte
   lbl_8036734C typed char by width so store-only labels stay scalar
   (Q59/Q75 byte-vocabulary fix). The 9 lis@ha + 9 @l sites over
   lbl_8026BB08/802EF4C8/802F0308/80330708/80330EAC keep relocs verbatim
   on unsigned char[] externs (rows 2185/2198), including the bare
   lwz lbl_802EF4C8@l(r4) load in fn_80070F3C (item_80026F5C precedent
   on the same word); the jumptable_80286048 pair spells char[]
   (btlanm Q41 precedent). The 78 bl sites over 39 distinct targets go
   extern void decls, including in-unit fn_800717EC x4 which declares
   extern and defines in-TU (gutil_800618E4 Q54 pattern). All 20 mtctr
   sites drive 19 bctrl vtable calls + 1 bctr jumptable dispatch; zero
   bdnz counted loops. The 38 psq_l/psq_st operands are spelled
   numerically; the dot-suffixed addic./extsb./clrlwi./mr./rlwinm.
   pseudo-ops transcribe verbatim. No lwzu/lwbrx, no
   b-to-next-instruction scheduler fillers and no b-to-blr sites in the
   slice (row-2334/2338 peephole wall not hit, no extra_cflags needed).
   All 30 local .L_ labels are defined in-unit and spell L+last-5-hex;
   the label census scanned all symbol forms (only fn_/lbl_/jumptable_/
   .L_ present, no __files-form externs, Q5 miss guarded).
*/extern void fn_800067BC(...);
extern void fn_80007124(...);
extern void fn_800075D8(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_80007818(...);
extern void fn_80007838(...);
extern void fn_80007858(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009C20(...);
extern void fn_80009D74(...);
extern void fn_80009EB0(...);
extern void fn_80009F90(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8001CB64(...);
extern void fn_80023EE0(...);
extern void fn_8005AC24(...);
extern void fn_8006EDD8(...);
extern void fn_800717EC(...);
extern void fn_8007CFB8(...);
extern void fn_8008AB7C(...);
extern void fn_8008B464(...);
extern void fn_8008BBF8(...);
extern void fn_8008BF68(...);
extern void fn_8008C1D8(...);
extern void fn_8018D900(...);
extern void fn_8018DAD4(...);
extern void fn_8018DB10(...);
extern void fn_8018DBD8(...);
extern void fn_801A6FB4(...);

extern unsigned char lbl_8026BB08[];
extern char jumptable_80286048[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802F0308[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367348;
extern char lbl_8036734C;
extern int lbl_803674F4;
extern float lbl_803692E0;
extern double lbl_803692E8;
extern float lbl_803692F0;
extern float lbl_803692F8;
extern float lbl_80369300;
extern float lbl_80369314;
extern float lbl_80369320;
extern float lbl_80369324;
extern float lbl_80369328;
extern float lbl_8036933C;
extern float lbl_80369340;
extern float lbl_80369344;
extern float lbl_80369348;
extern float lbl_8036934C;
extern float lbl_80369350;
extern float lbl_80369354;
extern double lbl_80369358;

asm void fn_80070EE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r6, r4, lbl_802EF4C8@l
    mr r4, r5
    stw r31, 0xc(r1)
    lwz r12, 0x0(r3)
    lwz r31, 0x0(r6)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    lis r4, lbl_80330EAC@ha
    mr r5, r3
    addi r3, r4, lbl_80330EAC@l
    mr r4, r31
    bl fn_801A6FB4
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80070F3C(...) {
    nofralloc
    lis r4, lbl_802EF4C8@ha
    lwz r0, lbl_802EF4C8@l(r4)
    stw r0, 0xc(r3)
    lwz r0, lbl_803674F4(r0)
    stw r0, 0x8(r3)
    blr
}

asm void fn_80070F54(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stmw r21, 0xc4(r1)
    lis r5, lbl_8026BB08@ha
    fmr f30, f1
    addi r31, r5, lbl_8026BB08@l
    fmr f31, f2
    lwz r8, 0x1c(r31)
    cmplwi r4, 0x0
    lwz r7, 0x20(r31)
    lwz r6, 0x24(r31)
    mr r28, r3
    lwz r5, 0x28(r31)
    li r30, -0x1
    lwz r3, 0x2c(r31)
    li r29, 0x0
    lwz r0, 0x30(r31)
    stw r8, 0x8(r1)
    stw r7, 0xc(r1)
    stw r6, 0x10(r1)
    stw r5, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    beq L713ec
    addic. r3, r4, 0x28c
    beq L713ec
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L70fe4
    lbz r0, 0x13(r3)
    b L70fe8
    L70fe4:
    li r0, 0xc
    L70fe8:
    clrlwi r0, r0, 24
    extsb r0, r0
    cmplwi r0, 0x6
    bgt L71054
    lis r3, jumptable_80286048@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80286048@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r30, 0x0
    li r29, 0x0
    b L71054
    li r30, 0x0
    li r29, 0x1
    b L71054
    li r30, 0x0
    li r29, 0x2
    b L71054
    li r30, 0x1
    li r29, 0x0
    b L71054
    li r30, 0x1
    li r29, 0x1
    b L71054
    li r30, 0x1
    li r29, 0x2
    L71054:
    extsb r0, r30
    cmpwi r0, -0x1
    beq L713ec
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    mr r3, r28
    fmr f1, f30
    li r4, 0x1
    fmr f2, f31
    li r5, 0xff
    li r6, 0x39
    li r7, 0x0
    bl fn_800717EC
    lbz r0, lbl_8036734C(r0)
    lwz r21, 0x34(r31)
    lwz r22, 0x38(r31)
    extsb. r0, r0
    lwz r23, 0x3c(r31)
    lwz r24, 0x40(r31)
    lwz r25, 0x44(r31)
    lwz r26, 0x48(r31)
    lwz r27, 0x4c(r31)
    lwz r12, 0x50(r31)
    lwz r11, 0x54(r31)
    lwz r10, 0x58(r31)
    lwz r9, 0x5c(r31)
    lwz r8, 0x60(r31)
    lwz r7, 0x64(r31)
    lwz r6, 0x68(r31)
    lwz r5, 0x6c(r31)
    lwz r4, 0x70(r31)
    lwz r3, 0x74(r31)
    lwz r0, 0x78(r31)
    stw r21, 0x44(r1)
    stw r22, 0x48(r1)
    stw r23, 0x4c(r1)
    stw r24, 0x50(r1)
    stw r25, 0x54(r1)
    stw r26, 0x58(r1)
    stw r27, 0x5c(r1)
    stw r12, 0x60(r1)
    stw r11, 0x64(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r8, 0x28(r1)
    stw r7, 0x2c(r1)
    stw r6, 0x30(r1)
    stw r5, 0x34(r1)
    stw r4, 0x38(r1)
    stw r3, 0x3c(r1)
    stw r0, 0x40(r1)
    bne L71144
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80367348(r0)
    stb r0, lbl_8036734C(r0)
    L71144:
    lwz r4, lbl_80367348(r0)
    lis r3, 0x2aab
    subi r0, r3, 0x5555
    mr r3, r28
    addi r5, r4, 0x1
    mulhw r0, r0, r5
    stw r5, lbl_80367348(r0)
    srawi r0, r0, 2
    srwi r4, r0, 31
    add r0, r0, r4
    mulli r0, r0, 0x18
    subf r0, r0, r5
    stw r0, lbl_80367348(r0)
    srawi r0, r0, 3
    addze r0, r0
    lwz r12, 0x4(r28)
    slwi r31, r0, 2
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    addi r4, r1, 0x44
    lis r8, 0x4330
    lwzx r4, r4, r31
    addi r3, r1, 0x20
    lwzx r0, r3, r31
    mr r3, r28
    xoris r4, r4, 0x8000
    lfs f0, lbl_803692E0(r0)
    stw r4, 0x6c(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_803692E8(r0)
    stw r8, 0x68(r1)
    li r4, 0x1
    li r5, 0xff
    li r6, 0x3a
    lfd f0, 0x68(r1)
    li r7, 0x0
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r8, 0x70(r1)
    lfd f0, 0x70(r1)
    fadds f1, f30, f1
    fsubs f0, f0, f2
    fadds f2, f31, f0
    bl fn_800717EC
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    addi r4, r1, 0x50
    lis r8, 0x4330
    lwzx r4, r4, r31
    addi r3, r1, 0x2c
    lwzx r0, r3, r31
    mr r3, r28
    xoris r4, r4, 0x8000
    lfs f0, lbl_803692E0(r0)
    stw r4, 0x7c(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_803692E8(r0)
    stw r8, 0x78(r1)
    li r4, 0x1
    li r5, 0xff
    li r6, 0x3b
    lfd f0, 0x78(r1)
    li r7, 0x0
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r8, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f1, f30, f1
    fsubs f0, f0, f2
    fadds f2, f31, f0
    bl fn_800717EC
    mr r3, r28
    lwz r12, 0x4(r28)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    addi r4, r1, 0x5c
    lis r8, 0x4330
    lwzx r4, r4, r31
    addi r3, r1, 0x38
    lwzx r0, r3, r31
    mr r3, r28
    xoris r4, r4, 0x8000
    lfs f0, lbl_803692E0(r0)
    stw r4, 0x8c(r1)
    xoris r0, r0, 0x8000
    fsubs f3, f1, f0
    lfd f2, lbl_803692E8(r0)
    stw r8, 0x88(r1)
    li r4, 0x1
    li r5, 0xff
    li r6, 0x3c
    lfd f0, 0x88(r1)
    li r7, 0x0
    stw r0, 0x94(r1)
    fsubs f1, f0, f2
    stw r8, 0x90(r1)
    lfd f0, 0x90(r1)
    fadds f1, f30, f1
    fsubs f0, f0, f2
    fadds f2, f31, f0
    bl fn_800717EC
    lfs f1, lbl_8036933C(r0)
    extsb r0, r30
    lfs f0, lbl_80369340(r0)
    lis r3, lbl_802F0308@ha
    fadds f1, f1, f30
    mulli r0, r0, 0xc
    fsubs f0, f31, f0
    addi r31, r1, 0x8
    addi r3, r3, lbl_802F0308@l
    fctiwz f1, f1
    fctiwz f0, f0
    add r31, r31, r0
    slwi r0, r29, 2
    stfd f1, 0x98(r1)
    lwzx r6, r31, r0
    stfd f0, 0xa0(r1)
    lwz r4, 0x9c(r1)
    lwz r5, 0xa4(r1)
    bl fn_8005AC24
    lis r3, 0x5555
    lfs f0, lbl_80369348(r0)
    addi r0, r3, 0x5556
    addi r5, r29, 0x1
    mulhw r4, r0, r5
    lfs f1, lbl_80369344(r0)
    fadds f0, f0, f31
    lis r3, lbl_802F0308@ha
    fadds f1, f1, f30
    addi r3, r3, lbl_802F0308@l
    srwi r0, r4, 31
    fctiwz f0, f0
    add r0, r4, r0
    fctiwz f1, f1
    mulli r0, r0, 0x3
    stfd f0, 0xb0(r1)
    stfd f1, 0xa8(r1)
    subf r0, r0, r5
    lwz r21, 0xb4(r1)
    slwi r0, r0, 2
    lwz r4, 0xac(r1)
    lwzx r6, r31, r0
    mr r5, r21
    bl fn_8005AC24
    lis r3, 0x5555
    lfs f0, lbl_8036934C(r0)
    addi r6, r29, 0x2
    lis r5, lbl_802F0308@ha
    addi r0, r3, 0x5556
    fsubs f0, f30, f0
    mulhw r4, r0, r6
    addi r3, r5, lbl_802F0308@l
    mr r5, r21
    fctiwz f0, f0
    srwi r0, r4, 31
    stfd f0, 0xb8(r1)
    add r0, r4, r0
    mulli r0, r0, 0x3
    lwz r4, 0xbc(r1)
    subf r0, r0, r6
    slwi r0, r0, 2
    lwzx r6, r31, r0
    bl fn_8005AC24
    L713ec:
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    lmw r21, 0xc4(r1)
    lwz r0, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_80071410(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f2
    stfd f30, 0x10(r1)
    fmr f30, f1
    stw r31, 0xc(r1)
    mr. r31, r4
    beq L71480
    addic. r3, r31, 0x28c
    beq L71480
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L71480
    fmr f1, f30
    mr r3, r31
    fmr f2, f31
    li r4, 0x0
    bl fn_8007CFB8
    L71480:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lfd f30, 0x10(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8007149C(...) {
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
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stfd f26, 0x40(r1)
    psq_st f26, 0x48(r1), 0, 0
    stfd f25, 0x30(r1)
    psq_st f25, 0x38(r1), 0, 0
    stmw r26, 0x18(r1)
    fmr f26, f1
    lfs f3, lbl_80369348(r0)
    fmr f27, f2
    lfs f1, lbl_80369350(r0)
    lfs f0, lbl_80369354(r0)
    mr r29, r6
    fadds f31, f3, f26
    mr r26, r3
    fadds f30, f1, f27
    mr r27, r4
    fadds f29, f0, f27
    mr r28, r5
    clrlwi r31, r6, 24
    li r30, 0x0
    b L71658
    L71520:
    addi r0, r30, 0x40
    lbzx r3, r27, r0
    bl fn_8000B908
    cmplwi r31, 0x2
    lbz r5, 0x3a(r3)
    bne L7153c
    addi r5, r5, 0x4
    L7153c:
    cmplwi r31, 0x0
    bne L715a0
    fmr f28, f31
    cmpwi r5, 0x4
    bge L71578
    mulli r4, r5, 0x1c
    lis r0, 0x4330
    stw r0, 0x8(r1)
    lfd f1, lbl_803692E8(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f25, f30, f0
    b L715a0
    L71578:
    subi r4, r5, 0x4
    lis r0, 0x4330
    mulli r4, r4, 0x1c
    stw r0, 0x8(r1)
    lfd f1, lbl_803692E8(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f25, f29, f0
    L715a0:
    cmplwi r31, 0x1
    bne L715d0
    mulli r4, r5, 0x1c
    lis r0, 0x4330
    stw r0, 0x8(r1)
    fmr f28, f31
    lfd f1, lbl_803692E8(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f25, f30, f0
    L715d0:
    cmplwi r31, 0x2
    bne L71604
    subi r4, r5, 0x4
    lis r0, 0x4330
    mulli r4, r4, 0x1c
    stw r0, 0x8(r1)
    lfd f1, lbl_803692E8(r0)
    fmr f28, f31
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f25, f30, f0
    L71604:
    cmplwi r31, 0x3
    bne L71634
    mulli r4, r5, 0x1c
    lis r0, 0x4330
    stw r0, 0x8(r1)
    fmr f28, f31
    lfd f1, lbl_803692E8(r0)
    xoris r0, r4, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fadds f25, f30, f0
    L71634:
    fctiwz f1, f28
    addi r30, r30, 0x1
    fctiwz f0, f25
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    sth r4, 0x30(r3)
    sth r0, 0x32(r3)
    L71658:
    lbz r0, 0x60(r27)
    extsb r0, r0
    cmpw r30, r0
    blt L71520
    clrlwi. r0, r29, 24
    beq L71680
    blt L716f4
    cmpwi r0, 0x3
    bge L716f4
    b L71688
    L71680:
    li r27, 0x110
    b L71694
    L71688:
    li r27, 0x88
    b L71694
    b L716f4
    L71694:
    bl fn_8000A258
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80369314(r0)
    lfs f4, lbl_803692E0(r0)
    fmr f2, f1
    bl fn_80009D74
    bl fn_8000A248
    fctiwz f1, f26
    lwz r3, 0x190(r28)
    fctiwz f0, f27
    clrlwi r6, r27, 16
    lbz r7, 0x8(r3)
    li r5, 0x108
    stfd f1, 0x10(r1)
    li r8, 0x9a
    stfd f0, 0x8(r1)
    lwz r3, 0x14(r1)
    lwz r4, 0xc(r1)
    bl fn_8008BBF8
    L716f4:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    psq_l f26, 0x48(r1), 0, 0
    lfd f26, 0x40(r1)
    psq_l f25, 0x38(r1), 0, 0
    lfd f25, 0x30(r1)
    lmw r26, 0x18(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80071740(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    fmr f30, f1
    mr r30, r3
    fmr f31, f2
    mr r31, r4
    bl fn_8000A258
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    fmr f3, f1
    lfs f1, lbl_80369314(r0)
    lfs f4, lbl_803692E0(r0)
    fmr f2, f1
    bl fn_80009D74
    bl fn_8000A248
    fctiwz f1, f30
    mr r3, r31
    fctiwz f0, f31
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r5, 0x14(r1)
    bl fn_8008B464
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800717EC(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stfd f28, 0x70(r1)
    psq_st f28, 0x78(r1), 0, 0
    stfd f27, 0x60(r1)
    psq_st f27, 0x68(r1), 0, 0
    stfd f26, 0x50(r1)
    psq_st f26, 0x58(r1), 0, 0
    stfd f25, 0x40(r1)
    psq_st f25, 0x48(r1), 0, 0
    stmw r25, 0x24(r1)
    fmr f25, f1
    mr r25, r3
    fmr f26, f2
    mr r26, r5
    fmr f27, f3
    mr r27, r6
    mr r28, r7
    mr r3, r4
    bl fn_8018D900
    lwz r0, 0x0(r3)
    clrlwi r4, r27, 16
    lwz r3, 0x8(r25)
    stw r0, 0x8(r1)
    bl fn_8006EDD8
    mr r31, r3
    lis r3, 0x4330
    lwz r4, 0x0(r31)
    clrlwi. r0, r28, 31
    lfs f31, lbl_80369314(r0)
    lhz r30, 0x2(r4)
    lhz r29, 0x0(r4)
    fmr f29, f31
    stw r30, 0x14(r1)
    lfd f1, lbl_80369358(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r29, 0x1c(r1)
    fsubs f30, f0, f1
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f28, f0, f1
    beq L718bc
    fmr f31, f30
    fmr f30, f29
    L718bc:
    rlwinm. r0, r28, 0, 30, 30
    beq L718cc
    fmr f29, f28
    lfs f28, lbl_80369314(r0)
    L718cc:
    bl fn_8000A258
    lfs f1, lbl_80369314(r0)
    fmr f3, f27
    lfs f4, lbl_803692E0(r0)
    fmr f2, f1
    bl fn_80009D74
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq L71908
    lwz r3, 0x8(r25)
    clrlwi r4, r27, 16
    li r5, 0x0
    li r6, 0x11
    bl fn_80009EB0
    b L71918
    L71908:
    lwz r3, 0x8(r25)
    clrlwi r4, r27, 16
    li r5, 0x11
    bl fn_80009F90
    L71918:
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80369314(r0)
    bl fn_80007870
    fmr f1, f25
    fmr f2, f26
    fmr f3, f31
    fmr f4, f29
    bl fn_80007838
    lis r0, 0x4330
    stw r30, 0x1c(r1)
    lfd f2, lbl_80369358(r0)
    fmr f3, f30
    stw r0, 0x18(r1)
    fmr f4, f28
    lfd f0, 0x18(r1)
    stw r29, 0x14(r1)
    fsubs f1, f0, f2
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f1, f25, f1
    fsubs f0, f0, f2
    fadds f2, f26, f0
    bl fn_80007818
    lbz r3, 0x8(r1)
    mr r6, r26
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800076AC
    bl fn_800075D8
    bl fn_80007884
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    psq_l f28, 0x78(r1), 0, 0
    lfd f28, 0x70(r1)
    psq_l f27, 0x68(r1), 0, 0
    lfd f27, 0x60(r1)
    psq_l f26, 0x58(r1), 0, 0
    lfd f26, 0x50(r1)
    psq_l f25, 0x48(r1), 0, 0
    lfd f25, 0x40(r1)
    lmw r25, 0x24(r1)
    lwz r0, 0xb4(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_800719E4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r30, r4
    mr r27, r3
    lwz r12, 0x4(r3)
    lbz r28, 0x60(r4)
    lwz r12, 0x7c(r12)
    extsb r28, r28
    mtctr r12
    bctrl
    slwi r4, r28, 5
    li r3, 0x0
    addi r6, r4, 0x20
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    bl fn_8008C1D8
    lha r0, 0x3a(r30)
    cmpwi r0, 0x5
    blt L71b20
    bl fn_8000A258
    lfs f1, lbl_80369320(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r30)
    li r28, 0x0
    cmplwi r0, 0x0
    bne L71a6c
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L71a6c
    li r28, 0x1
    L71a6c:
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_803692E8(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80369324(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_803692E0(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r31, 0x3a(r30)
    add r0, r0, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    srawi r30, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r29
    srwi r0, r3, 31
    mr r9, r28
    add r0, r0, r3
    add r4, r31, r30
    srawi r3, r0, 1
    li r6, 0x17
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_80369328(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L71b20:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80071B34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8018DAD4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071B54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x14(r1)
    li r0, 0xf
    addi r3, r3, lbl_80330708@l
    stb r0, 0x51d(r3)
    bl fn_8018DBD8
    bl fn_8018DB10
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071B88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000A258
    lfs f1, lbl_80369300(r0)
    bl fn_80009C0C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071BC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r5
    stw r29, 0x24(r1)
    mr r29, r4
    mr r4, r30
    stw r28, 0x20(r1)
    mr r28, r3
    lwz r3, 0x34(r5)
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_803692E0(r0)
    li r4, -0x1
    bl fn_80010B78
    mr r31, r3
    lwz r3, 0x3c(r29)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r28
    lwz r12, 0x0(r28)
    subf r5, r31, r0
    srwi r0, r5, 31
    mr r4, r29
    lwz r12, 0x4c(r12)
    add r0, r0, r5
    srawi r31, r0, 1
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    lha r0, 0x32(r30)
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    stw r3, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803692E8(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r28
    mr r4, r30
    lwz r12, 0x0(r28)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lwz r3, 0x34(r30)
    mr r4, r30
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80071CE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, 0x39(r4)
    cmplwi r0, 0x2
    bne L71d18
    li r3, 0x0
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    L71d18:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071D28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x62(r31)
    lha r30, 0x30(r3)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r0, 0x3a(r31)
    lha r4, 0x32(r3)
    cmpwi r0, 0x0
    bge L71d88
    sth r30, 0x38(r31)
    sth r4, 0x3a(r31)
    b L71db8
    L71d88:
    lha r0, 0x38(r31)
    add r3, r0, r30
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x38(r31)
    lha r0, 0x3a(r31)
    add r3, r0, r4
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L71db8:
    bl fn_8000A258
    lfs f1, lbl_803692F0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r31)
    li r5, 0x0
    lha r3, 0x38(r31)
    cmplwi r0, 0x0
    lha r4, 0x3a(r31)
    bne L71df0
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L71df0
    li r5, 0x1
    L71df0:
    bl fn_8008BF68
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80071E0C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r30, r4
    mr r27, r3
    lwz r12, 0x4(r3)
    lbz r28, 0x60(r4)
    lwz r12, 0x7c(r12)
    extsb r28, r28
    mtctr r12
    bctrl
    slwi r4, r28, 5
    li r3, 0x0
    addi r6, r4, 0x20
    li r4, 0x0
    li r5, 0x90
    li r7, 0x1
    bl fn_8008C1D8
    lha r0, 0x3a(r30)
    cmpwi r0, 0x5
    blt L71f48
    bl fn_8000A258
    lfs f1, lbl_80369320(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r30)
    li r28, 0x0
    cmplwi r0, 0x0
    bne L71e94
    lbz r0, 0x2e(r30)
    cmplwi r0, 0x0
    bne L71e94
    li r28, 0x1
    L71e94:
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_803692E8(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_80369324(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_803692E0(r0)
    fsubs f2, f2, f3
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r29, 0x14(r1)
    bl fn_800102BC
    srwi r0, r3, 31
    lha r31, 0x3a(r30)
    add r0, r0, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    srawi r30, r0, 1
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    mr r5, r29
    srwi r0, r3, 31
    mr r9, r28
    add r0, r0, r3
    add r4, r31, r30
    srawi r3, r0, 1
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4b
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_80369328(r0)
    bl fn_80009C0C
    bl fn_8000A248
    L71f48:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80071F5C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    mr r31, r4
    mr r3, r31
    bl fn_80023EE0
    lfs f2, lbl_803692E0(r0)
    fmr f3, f1
    lfs f1, lbl_80369314(r0)
    li r3, 0x5
    fmr f4, f2
    bl fn_800067BC
    fmr f31, f1
    bl fn_8000A258
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x34(r31)
    lis r6, 0x4330
    lha r3, 0x36(r31)
    fmr f3, f1
    srwi r0, r4, 31
    lha r5, 0x30(r31)
    add r4, r0, r4
    stw r6, 0x8(r1)
    srwi r0, r3, 31
    add r0, r0, r3
    xoris r7, r5, 0x8000
    lha r3, 0x32(r31)
    srawi r4, r4, 1
    stw r7, 0xc(r1)
    srawi r0, r0, 1
    xoris r5, r3, 0x8000
    xoris r3, r4, 0x8000
    lfd f5, lbl_803692E8(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    fmr f6, f31
    stw r5, 0x14(r1)
    fmr f7, f31
    fsubs f1, f0, f5
    lfs f8, lbl_80369314(r0)
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r3, 0x1c(r1)
    fsubs f2, f0, f5
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f4, f0, f5
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f5, f0, f5
    bl fn_80009C20
    mr r3, r31
    bl fn_80023EE0
    lfs f0, lbl_803692F8(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    bl fn_80009B8C
    bl fn_8000A248
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

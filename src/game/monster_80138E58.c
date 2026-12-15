/* game/monster_80138E58.s whole-unit conversion (FIED-22 wave-25 lane Q88,
   COORDINATION row FIED-22-Q88).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 14 fns / 1,794 instructions /
   110 local labels / 1 nop, .text 0x80138E58-0x8013AA60 (7,176B).
   The unit is dance-bearing across 3 fns (fn_80139084: 4 xoris 0x8000,
   2 lis 0x4330, 2 fctiwz, 5 stfd incl. 3 callee-saved, 9 lfd, 4 fsubs,
   3 psq_st + 3 psq_l frame pairs; fn_80139E88: 2 xoris, 2 lis 0x4330,
   2 fctiwz, 2 stfd, 4 lfd, 2 fsubs; fn_8013A5A0: 2 xoris, 2 lis 0x4330,
   1 fctiwz, 1 stfd, 4 lfd, 2 fsubs) but every dance site is a register op,
   so standing order 22 dissolves per the Q4/Q8/Q48-Q87 precedent chain
   (monster_80135084 row 2370 / monster_801985F8 row 2393 newest): dance
   sites transcribe verbatim (lis 0x4330 numeric, xoris 0x8000 verbatim).
   The 6 bias reads (lfd lbl_8036A690@sda21) spell a named-external double
   scalar from the tree-owned sdata2 word (data_8036A5D0.c, strtold.c row
   2287 recipe), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 47 sda21 sites spell named-external
   width-typed scalars from symbols.txt (37 lfs floats over 16 sdata2 words
   lbl_8036A668/66C/670/674/678/67C/680/684/688/68C/698/69C/6A0/6A4/6A8/6AC
   in data_8036A5D0.c, 6 lfd doubles lbl_8036A690, 4 lwz sbss int reads
   lbl_80367110/7240, scalar externs with no definition per row 2176).
   The 9 lis@ha + @l pairs over 5 far-global labels (lbl_802768A0 x4,
   lbl_80367098 x2 keeping @l on lfs f0, lbl_80367098@l(r5) per row 2198,
   lbl_80291A68, lbl_803200AC, lbl_80330708) keep relocs verbatim on
   unsigned char[] externs (rows 2185/2198). The 4 fn-address
   lis@ha/addi@l pairs (fn_8013F920 x2, fn_8013B120, fn_80069F04) read
   extern void decls (monster_8009A67C.c precedent). The 39 mtctr/bctrl
   vtable-call sites transcribe free (row 2236); no counted loops, no
   jumptables, no lwzu, no 48 00 00 04 scheduler fillers (row-2338 wall not
   hit, extra_cflags not needed). The 1 crclr cr1eq site spells crxor 6, 6,
   6; the 2 cror sites pass through; 1 nop passes through. The 132 bl sites
   over 40 distinct targets go extern void decls, including in-unit
   fn_80139E88, fn_8013A39C, fn_8013A5A0 (extern decl + asm def in the same
   TU, monster_8009A67C.c/monster_801181F8.c precedent). All 110 local .L_
   labels are defined in-unit and spell L + last-5-hex; label census scanned
   all symbol forms (only fn_/lbl_/.L_ present, no __files-form externs; Q5
   lesson).
*/

extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_80009D74(...);
extern void fn_80009E44(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_8004BD1C(...);
extern void fn_8004DDB8(...);
extern void fn_8005F780(...);
extern void fn_8005F7B0(...);
extern void fn_8005F7E0(...);
extern void fn_80060060(...);
extern void fn_800609DC(...);
extern void fn_80069F04(...);
extern void fn_8008BF68(...);
extern void fn_800C3D48(...);
extern void fn_80139E88(...);
extern void fn_8013A39C(...);
extern void fn_8013A5A0(...);
extern void fn_8013B120(...);
extern void fn_8013ED84(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801475FC(...);
extern void fn_8014D8DC(...);
extern void fn_8015547C(...);
extern void fn_80155F20(...);
extern void fn_80161AA8(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202574(...);
extern void fn_802025E8(...);
extern void fn_8022C518(...);

extern unsigned char lbl_802768A0[];
extern unsigned char lbl_80291A68[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80367098[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A668;
extern float lbl_8036A66C;
extern float lbl_8036A670;
extern float lbl_8036A674;
extern float lbl_8036A678;
extern float lbl_8036A67C;
extern float lbl_8036A680;
extern float lbl_8036A684;
extern float lbl_8036A688;
extern float lbl_8036A68C;
extern double lbl_8036A690;
extern float lbl_8036A698;
extern float lbl_8036A69C;
extern float lbl_8036A6A0;
extern float lbl_8036A6A4;
extern float lbl_8036A6A8;
extern float lbl_8036A6AC;

asm void fn_80138E58(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    addi r3, r1, 0x8
    bl fn_80009E44
    lfs f1, lbl_8036A668(r0)
    mr r4, r3
    lfs f3, lbl_8036A66C(r0)
    fmr f2, f1
    bl fn_80202574
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r8, 0x4e(r25)
    mr r29, r3
    lha r4, 0x58(r25)
    lha r3, 0x62(r25)
    divw r0, r8, r4
    lha r9, 0x52(r25)
    subi r6, r3, 0x20
    lha r5, 0x56(r25)
    lha r31, 0x5a(r25)
    lha r3, 0x64(r25)
    mullw r7, r0, r4
    extsh r4, r0
    extsh. r0, r9
    subf r0, r5, r4
    subf r4, r7, r8
    extsh r0, r0
    extsh r4, r4
    mullw r4, r29, r4
    mullw r0, r31, r0
    add r4, r4, r6
    extsh r28, r4
    add r0, r0, r3
    extsh r27, r0
    blt L38f1c
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L38f28
    L38f1c:
    sth r28, 0x52(r25)
    sth r27, 0x54(r25)
    b L38f4c
    L38f28:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r9, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L38f4c:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L39044
    lwz r0, 0x70(r25)
    cmplwi r0, 0x0
    beq L39044
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L38f88
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L38f88
    li r3, 0x1
    L38f88:
    clrlwi. r0, r3, 24
    beq L38fb8
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L38fa8
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L38fac
    L38fa8:
    li r0, 0x0
    L38fac:
    cmplw r0, r25
    bne L38fb8
    li r30, 0x1
    L38fb8:
    bl fn_8000A258
    lfs f1, lbl_8036A670(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r24, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_8036A674(r0)
    bl fn_800102BC
    extsh r0, r24
    lha r4, 0x52(r25)
    subf r3, r3, r0
    lha r0, 0x54(r25)
    srawi r3, r3, 1
    mr r5, r30
    extsh r6, r3
    addi r3, r4, 0x20
    add r4, r0, r6
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A678(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r4, r0, r28
    mr r6, r29
    lwz r12, 0x48(r12)
    addi r0, r4, 0x20
    mr r7, r31
    mr r8, r30
    extsh r4, r0
    mtctr r12
    bctrl
    L39044:
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80139084(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stmw r16, 0xa0(r1)
    lwz r5, 0x12(r3)
    mr r30, r3
    lwz r0, 0x16(r3)
    mr r19, r4
    stw r5, 0x8(r1)
    lha r5, 0x8(r1)
    stw r0, 0xc(r1)
    addi r0, r5, 0x20
    lha r16, 0xa(r1)
    sth r0, 0x12(r3)
    lha r17, 0xc(r1)
    sth r16, 0x14(r3)
    lha r18, 0xe(r1)
    sth r17, 0x16(r3)
    sth r18, 0x18(r3)
    bl fn_8013A5A0
    lha r0, 0x8(r1)
    mr r3, r30
    mr r4, r19
    sth r0, 0x12(r30)
    sth r16, 0x14(r30)
    sth r17, 0x16(r30)
    sth r18, 0x18(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r30)
    li r0, 0x0
    lha r5, 0x18(r30)
    addi r4, r30, 0x66
    lha r7, 0x12(r30)
    mr r3, r30
    lha r6, 0x16(r30)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x66(r30)
    subf r6, r7, r6
    sth r0, 0x68(r30)
    sth r6, 0x6a(r30)
    sth r8, 0x6c(r30)
    bl fn_8013F748
    addi r4, r30, 0x6a
    mr r3, r30
    mr r5, r4
    bl fn_8013F748
    mr r3, r30
    lha r26, 0x58(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r4, 0x56(r30)
    mr r29, r3
    lha r0, 0x58(r30)
    mr r3, r30
    lwz r12, 0x0(r30)
    mullw r0, r0, r4
    lwz r12, 0x34(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    lfs f0, 0x5c(r30)
    mr r28, r3
    lha r27, 0x5a(r30)
    fctiwz f0, f0
    stfd f0, 0x80(r1)
    lwz r25, 0x84(r1)
    extsh. r0, r25
    bge L391cc
    li r0, -0x1
    b L391dc
    L391cc:
    extsh r3, r25
    neg r0, r3
    andc r0, r0, r3
    srwi r0, r0, 31
    L391dc:
    extsh. r20, r0
    ble L391f4
    extsh r0, r26
    subf. r0, r0, r31
    blt L391f4
    subf r31, r26, r31
    L391f4:
    extsh. r0, r31
    lwz r24, 0x78(r30)
    mr r3, r31
    blt L39228
    b L39210
    L39208:
    lwz r24, 0x4(r24)
    subi r3, r3, 0x1
    L39210:
    extsh. r0, r3
    bgt L39208
    b L39230
    b L39228
    L39220:
    lwz r24, 0x0(r24)
    addi r3, r3, 0x1
    L39228:
    extsh. r0, r3
    blt L39220
    L39230:
    lfs f1, lbl_8036A67C(r0)
    addi r3, r1, 0x1c
    li r4, 0x79
    bl fn_80202300
    lfs f1, lbl_8036A680(r0)
    addi r3, r1, 0x4c
    li r4, 0x78
    bl fn_80202300
    addi r3, r1, 0x4c
    addi r4, r1, 0x1c
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A684(r0)
    addi r3, r1, 0x4c
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_802025E8
    bl fn_8000A258
    lha r3, 0x22(r30)
    lis r0, 0x4330
    lfs f1, lbl_8036A668(r0)
    xoris r3, r3, 0x8000
    stw r0, 0x80(r1)
    lfd f3, lbl_8036A690(r0)
    fmr f2, f1
    stw r3, 0x84(r1)
    lfs f5, lbl_8036A688(r0)
    lfd f0, 0x80(r1)
    lfs f4, lbl_8036A674(r0)
    fsubs f0, f0, f3
    fadds f3, f5, f0
    bl fn_80009D74
    li r3, 0x0
    li r4, 0x410
    bl fn_8000A174
    li r3, 0xff
    bl fn_80009B8C
    lfs f0, 0x5c(r30)
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r0, 0x8c(r1)
    extsh. r0, r0
    beq L392f0
    lis r3, fn_8013F920@ha
    addi r4, r30, 0x66
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    L392f0:
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_8013B120@ha
    li r4, 0x0
    addi r3, r3, fn_8013B120@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036A68C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    neg r3, r20
    extsh. r0, r20
    andc r0, r3, r20
    extsh r4, r29
    srawi r0, r0, 31
    extsh r19, r0
    bge L39340
    addi r4, r4, 0x1
    L39340:
    extsh r20, r27
    lis r3, fn_80069F04@ha
    mullw r23, r19, r20
    lfd f31, lbl_8036A690(r0)
    extsh r18, r4
    extsh r22, r25
    extsh r21, r28
    addi r29, r3, fn_80069F04@l
    extsh r16, r26
    lis r28, 0x4330
    b L394e8
    L3936c:
    lha r3, 0x64(r30)
    li r17, 0x0
    lha r0, 0x5a(r30)
    li r26, 0x0
    add r3, r23, r3
    add r0, r3, r0
    add r0, r22, r0
    extsh r27, r0
    b L394d4
    L39390:
    lwz r0, 0x70(r30)
    extsh r3, r31
    cmplw r3, r0
    bge L394f4
    lha r3, 0x62(r30)
    addi r4, r1, 0x10
    lha r0, 0xc(r30)
    addi r5, r3, 0x10
    lha r3, 0xa(r30)
    add r5, r26, r5
    add r0, r27, r0
    extsh r5, r5
    stw r28, 0x88(r1)
    add r3, r5, r3
    xoris r0, r0, 0x8000
    xoris r3, r3, 0x8000
    stw r0, 0x84(r1)
    lwz r25, 0xc(r24)
    stw r3, 0x8c(r1)
    lwz r3, 0x8(r24)
    stw r28, 0x80(r1)
    lfd f1, 0x88(r1)
    lfd f0, 0x80(r1)
    fsubs f30, f1, f31
    lfs f1, lbl_8036A684(r0)
    fsubs f29, f0, f31
    bl fn_8004BD1C
    lha r0, 0x22(r30)
    addi r3, r1, 0x4c
    lfs f1, 0x10(r1)
    addi r4, r25, 0x10
    xoris r0, r0, 0x8000
    lfs f0, 0x14(r1)
    stw r0, 0x94(r1)
    fadds f30, f30, f1
    fadds f29, f29, f0
    stw r28, 0x90(r1)
    fmr f1, f30
    lfd f0, 0x90(r1)
    fmr f2, f29
    fsubs f3, f0, f31
    bl fn_80202574
    mr r3, r30
    lwz r4, 0x8(r24)
    lwz r12, 0x0(r30)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L39470
    mr r3, r25
    li r4, 0x80
    li r5, 0x80
    li r6, 0x80
    bl fn_8005F7E0
    b L39484
    L39470:
    mr r3, r25
    li r4, 0x40
    li r5, 0x40
    li r6, 0x40
    bl fn_8005F7E0
    L39484:
    mr r3, r25
    li r4, 0xff
    bl fn_8005F7B0
    mr r3, r25
    li r4, 0xff
    bl fn_8005F780
    mr r3, r25
    bl fn_80060060
    mr r3, r25
    bl fn_800609DC
    li r3, 0xb
    bl fn_80007898
    mr r3, r29
    mr r4, r25
    bl fn_80007340
    bl fn_80007884
    lwz r24, 0x4(r24)
    add r26, r26, r21
    addi r17, r17, 0x1
    addi r31, r31, 0x1
    L394d4:
    extsh r0, r17
    cmpw r0, r16
    blt L39390
    add r23, r23, r20
    addi r19, r19, 0x1
    L394e8:
    extsh r0, r19
    cmpw r0, r18
    blt L3936c
    L394f4:
    lha r3, 0x22(r30)
    subi r3, r3, 0x1
    bl fn_8004DDB8
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    lmw r16, 0xa0(r1)
    lwz r0, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_80139538(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x70(r30)
    lha r8, 0x58(r30)
    extsh r0, r0
    add r4, r8, r0
    subi r4, r4, 0x1
    extsh r0, r3
    divw r4, r4, r8
    extsh r4, r4
    cmpw r0, r4
    ble L39590
    mr r3, r4
    L39590:
    lha r7, 0x4e(r30)
    li r5, 0x0
    lwz r9, lbl_80367110(r0)
    divw r6, r7, r8
    rlwinm. r0, r9, 0, 27, 27
    extsh r10, r6
    beq L395b8
    rlwinm. r0, r9, 0, 26, 26
    bne L395b8
    li r5, 0x1
    L395b8:
    clrlwi. r0, r5, 24
    bne L3967c
    lwz r6, lbl_80367240(r0)
    extsh r0, r7
    cmpwi r0, 0x7fff
    lha r0, 0x4e(r30)
    lwz r7, 0x4(r6)
    lwz r5, 0x8(r6)
    lwz r6, 0xc(r6)
    xor r5, r5, r7
    and r7, r7, r5
    bne L39628
    subi r4, r4, 0x1
    lis r3, 0x800
    mullw r4, r4, r8
    addi r3, r3, 0x8
    and. r3, r7, r3
    beq L39608
    sth r4, 0x4e(r30)
    b L3968c
    L39608:
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r3, r7, r3
    beq L3968c
    li r3, 0x0
    sth r3, 0x4e(r30)
    sth r3, 0x56(r30)
    b L3968c
    L39628:
    subi r5, r4, 0x1
    cmpw r10, r5
    bne L39650
    lis r5, 0x400
    addi r5, r5, 0x4
    and. r5, r6, r5
    beq L39650
    li r3, 0x7fff
    sth r3, 0x4e(r30)
    b L3968c
    L39650:
    extsh. r5, r10
    bne L3967c
    lis r5, 0x800
    addi r5, r5, 0x8
    and. r5, r7, r5
    beq L3967c
    subf r4, r3, r4
    li r3, 0x7fff
    sth r4, 0x56(r30)
    sth r3, 0x4e(r30)
    b L3968c
    L3967c:
    mr r3, r30
    mr r4, r31
    bl fn_80139E88
    b L396ac
    L3968c:
    lha r3, 0x4e(r30)
    cmpw r0, r3
    beq L396ac
    lis r3, lbl_802768A0@ha
    li r4, 0x64
    addi r3, r3, lbl_802768A0@l
    addi r3, r3, 0x1d
    bl fn_801475FC
    L396ac:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801396C4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r26, r4
    lha r0, 0x4e(r3)
    cmpwi r0, 0x7fff
    beq L396f0
    bl fn_8013A39C
    b L39870
    L396f0:
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r5, 0x52(r25)
    mr r27, r3
    lha r4, 0x14(r25)
    lha r3, 0x18(r25)
    extsh. r0, r5
    lha r30, 0x5a(r25)
    subf r0, r4, r3
    lha r31, 0x62(r25)
    extsh r29, r0
    blt L39748
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L39754
    L39748:
    sth r31, 0x52(r25)
    sth r29, 0x54(r25)
    b L3977c
    L39754:
    extsh r3, r31
    addi r0, r29, 0x1
    addi r3, r3, 0x1
    add r3, r5, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L3977c:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L39860
    lbz r0, 0x2d(r26)
    li r28, 0x0
    mr r3, r28
    cmplwi r0, 0x0
    bne L397ac
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L397ac
    li r3, 0x1
    L397ac:
    clrlwi. r0, r3, 24
    beq L397dc
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L397cc
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L397d0
    L397cc:
    li r0, 0x0
    L397d0:
    cmplw r0, r25
    bne L397dc
    li r28, 0x1
    L397dc:
    bl fn_8000A258
    lfs f1, lbl_8036A670(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r26, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_8036A674(r0)
    bl fn_800102BC
    extsh r4, r26
    lha r0, 0x54(r25)
    subf r4, r3, r4
    lha r3, 0x52(r25)
    srawi r4, r4, 1
    mr r5, r28
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A678(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r29
    subf r0, r0, r31
    mr r6, r27
    lwz r12, 0x48(r12)
    mr r7, r30
    mr r8, r28
    extsh r4, r0
    mtctr r12
    bctrl
    L39860:
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    L39870:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80139884(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    mr r28, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r29)
    li r3, 0x0
    lha r5, 0xe(r29)
    li r4, 0x0
    lha r6, 0xc(r29)
    li r7, 0xff
    lha r0, 0x10(r29)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80155F20
    mr r3, r29
    mr r4, r28
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r3, 0x12(r29)
    li r5, 0xff
    lha r0, 0x16(r29)
    li r9, 0x33
    lha r31, 0x62(r29)
    addi r8, r1, 0x8
    subf r0, r3, r0
    lha r7, 0x14(r29)
    lha r6, 0x18(r29)
    slwi r4, r31, 1
    extsh r0, r0
    subf r3, r7, r6
    stb r5, 0x8(r1)
    extsh r30, r3
    subf r0, r4, r0
    extsh r0, r0
    stb r5, 0x9(r1)
    add r0, r31, r0
    mr r3, r31
    stb r5, 0xa(r1)
    mr r4, r30
    mr r6, r30
    extsh r5, r0
    stb r9, 0xb(r1)
    li r7, 0x10
    bl fn_80161AA8
    bl fn_8000A258
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036A6A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r29, 0x5a(r29)
    li r3, -0x1
    lfs f1, lbl_8036A674(r0)
    bl fn_800102BC
    extsh r0, r29
    lis r4, lbl_80330708@ha
    subf r0, r3, r0
    li r29, 0x0
    srawi r0, r0, 1
    addi r3, r4, lbl_80330708@l
    extsh r28, r0
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L399e4
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    cmpwi r3, 0x0
    bge L399e8
    L399e4:
    li r29, 0x1
    L399e8:
    clrlwi. r0, r29, 24
    li r29, 0x6
    beq L399f8
    li r29, 0x0
    L399f8:
    lis r3, lbl_802768A0@ha
    addi r3, r3, lbl_802768A0@l
    addi r3, r3, 0x3e
    bl fn_8000E0E4
    lis r4, lbl_802768A0@ha
    mr r7, r3
    addi r6, r4, lbl_802768A0@l
    add r5, r30, r28
    extsh r4, r5
    mr r3, r31
    clrlwi r5, r29, 24
    addi r6, r6, 0x39
    crxor 6, 6, 6
    bl fn_8001019C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80139A50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lha r0, 0x4e(r4)
    stw r31, 0x1c(r1)
    mr r31, r4
    cmpwi r0, 0x7fff
    stw r30, 0x18(r1)
    mr r30, r3
    beq L39af4
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r11, 0x4e(r31)
    addi r4, r1, 0x8
    lha r10, 0x58(r31)
    addi r5, r1, 0xc
    lha r8, 0x56(r31)
    divw r7, r11, r10
    lha r6, 0x5a(r31)
    lha r9, 0x62(r31)
    lha r0, 0x64(r31)
    mullw r10, r7, r10
    extsh r7, r7
    subf r7, r8, r7
    subf r8, r10, r11
    extsh r7, r7
    extsh r8, r8
    mullw r8, r3, r8
    mr r3, r31
    mullw r6, r6, r7
    add r8, r8, r9
    sth r8, 0xc(r1)
    add r0, r6, r0
    sth r0, 0xe(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    b L39b24
    L39af4:
    lha r7, 0x14(r31)
    mr r3, r31
    lha r6, 0x18(r31)
    addi r4, r1, 0x14
    lha r0, 0x62(r31)
    addi r5, r1, 0x10
    subf r6, r7, r6
    sth r0, 0x10(r1)
    sth r6, 0x12(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    L39b24:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80139B3C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r7, 0x4e(r25)
    mr r29, r3
    lha r6, 0x58(r25)
    lha r8, 0x52(r25)
    divw r3, r7, r6
    lha r4, 0x56(r25)
    extsh. r0, r8
    lha r31, 0x5a(r25)
    lha r5, 0x62(r25)
    lha r0, 0x64(r25)
    mullw r6, r3, r6
    extsh r3, r3
    subf r3, r4, r3
    extsh r3, r3
    subf r4, r6, r7
    extsh r4, r4
    mullw r4, r29, r4
    mullw r3, r31, r3
    add r4, r4, r5
    extsh r28, r4
    add r0, r3, r0
    extsh r27, r0
    blt L39be0
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L39bec
    L39be0:
    sth r28, 0x52(r25)
    sth r27, 0x54(r25)
    b L39c10
    L39bec:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r8, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L39c10:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L39d20
    lwz r0, 0x70(r25)
    cmplwi r0, 0x0
    beq L39d20
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L39c4c
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L39c4c
    li r3, 0x1
    L39c4c:
    clrlwi. r0, r3, 24
    beq L39c7c
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L39c6c
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L39c70
    L39c6c:
    li r0, 0x0
    L39c70:
    cmplw r0, r25
    bne L39c7c
    li r30, 0x1
    L39c7c:
    bl fn_8000A258
    clrlwi. r0, r30, 24
    beq L39c90
    lfs f1, lbl_8036A6A4(r0)
    b L39c94
    L39c90:
    lfs f1, lbl_8036A670(r0)
    L39c94:
    bl fn_80009C0C
    bl fn_8000A248
    lha r24, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_8036A674(r0)
    bl fn_800102BC
    extsh r4, r24
    lha r0, 0x54(r25)
    subf r4, r3, r4
    lha r3, 0x52(r25)
    srawi r4, r4, 1
    mr r5, r30
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    clrlwi. r0, r30, 24
    beq L39ce4
    lfs f1, lbl_8036A6A8(r0)
    b L39ce8
    L39ce4:
    lfs f1, lbl_8036A678(r0)
    L39ce8:
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r29
    lwz r12, 0x48(r12)
    mr r7, r31
    mr r8, r30
    extsh r4, r0
    mtctr r12
    bctrl
    L39d20:
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80139D60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r30)
    li r3, 0x0
    lha r5, 0xe(r30)
    li r4, 0x0
    lha r6, 0xc(r30)
    li r7, 0xff
    lha r0, 0x10(r30)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015547C
    lbz r0, 0x2d(r31)
    li r4, 0x0
    mr r3, r4
    cmplwi r0, 0x0
    bne L39de4
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L39de4
    li r3, 0x1
    L39de4:
    clrlwi. r0, r3, 24
    beq L39e14
    lwz r0, 0x34(r31)
    cmplwi r0, 0x0
    beq L39e04
    lwz r3, 0x38(r31)
    lwz r0, 0x8(r3)
    b L39e08
    L39e04:
    li r0, 0x0
    L39e08:
    cmplw r0, r30
    bne L39e14
    li r4, 0x1
    L39e14:
    clrlwi. r0, r4, 24
    beq L39e24
    lfs f0, lbl_8036A66C(r0)
    b L39e28
    L39e24:
    lfs f0, lbl_8036A668(r0)
    L39e28:
    clrlwi. r0, r4, 24
    stfs f0, 0xa8(r30)
    beq L39e3c
    lfs f0, lbl_8036A66C(r0)
    b L39e40
    L39e3c:
    lfs f0, lbl_8036A668(r0)
    L39e40:
    stfs f0, 0xd0(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80139E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80139E88(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r5, 0x58(r31)
    lwz r0, 0x70(r31)
    subi r7, r5, 0x1
    extsh r4, r0
    extsh r0, r3
    add r6, r4, r7
    divw r6, r6, r5
    extsh r8, r6
    cmpw r0, r8
    ble L39ee0
    mr r3, r8
    L39ee0:
    lha r11, 0x4e(r31)
    li r6, 0x0
    lwz r12, lbl_80367110(r0)
    divw r9, r11, r5
    rlwinm. r0, r12, 0, 27, 27
    mullw r0, r9, r5
    extsh r10, r9
    subf r0, r0, r11
    extsh r9, r0
    beq L39f14
    rlwinm. r0, r12, 0, 26, 26
    bne L39f14
    li r6, 0x1
    L39f14:
    clrlwi. r0, r6, 24
    bne L3a1c4
    lwz r12, lbl_80367240(r0)
    extsh r30, r5
    cmpwi r30, 0x1
    lha r11, 0x4e(r31)
    lwz r29, 0x4(r12)
    lwz r6, 0x8(r12)
    lwz r0, 0xc(r12)
    xor r6, r6, r29
    and r6, r29, r6
    ble L39fdc
    mullw r12, r10, r5
    subf r29, r12, r4
    cmpw r29, r5
    ble L39f58
    mr r29, r30
    L39f58:
    lis r12, 0x100
    addi r12, r12, 0x1
    and. r12, r0, r12
    beq L39f9c
    extsh. r9, r9
    ble L39f80
    lha r9, 0x4e(r31)
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L39fdc
    L39f80:
    cmpw r0, r6
    bne L39fdc
    lha r9, 0x4e(r31)
    add r9, r29, r9
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L39fdc
    L39f9c:
    lis r12, 0x200
    addi r12, r12, 0x2
    and. r12, r0, r12
    beq L39fdc
    subi r12, r29, 0x1
    cmpw r9, r12
    bge L39fc8
    lha r9, 0x4e(r31)
    addi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L39fdc
    L39fc8:
    cmpw r0, r6
    bne L39fdc
    lha r9, 0x4e(r31)
    subf r9, r12, r9
    sth r9, 0x4e(r31)
    L39fdc:
    lfs f0, 0x5c(r31)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r9, 0xc(r1)
    extsh. r9, r9
    bne L3a1a4
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L3a0d4
    extsh. r9, r10
    bne L3a05c
    cmpw r0, r6
    bne L3a0b8
    subi r6, r8, 0x1
    extsh r0, r3
    mullw r3, r6, r5
    lha r5, 0x4e(r31)
    subf r6, r0, r8
    subi r4, r4, 0x1
    neg r0, r6
    add r3, r5, r3
    andc r0, r0, r6
    sth r3, 0x4e(r31)
    srawi r0, r0, 31
    and r0, r6, r0
    sth r0, 0x56(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L3a0b8
    sth r4, 0x4e(r31)
    b L3a0b8
    L3a05c:
    lha r0, 0x4e(r31)
    subf r0, r5, r0
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r7
    ble L3a0b8
    divw r0, r0, r5
    lha r3, 0x56(r31)
    extsh r0, r0
    subf. r0, r3, r0
    bne L3a0b8
    subi r3, r3, 0x1
    lis r0, 0x4330
    sth r3, 0x56(r31)
    lfd f1, lbl_8036A690(r0)
    lha r3, 0x5a(r31)
    stw r0, 0x8(r1)
    neg r0, r3
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r31)
    L3a0b8:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L3a1a4
    li r0, 0x1
    sth r0, 0x9a(r31)
    stb r0, 0x91(r31)
    b L3a1a4
    L3a0d4:
    lis r7, 0x400
    addi r7, r7, 0x4
    and. r7, r0, r7
    beq L3a1a4
    subi r7, r8, 0x1
    cmpw r10, r7
    bne L3a114
    cmpw r0, r6
    bne L3a18c
    mullw r4, r7, r5
    lha r3, 0x4e(r31)
    li r0, 0x0
    subf r3, r4, r3
    sth r3, 0x4e(r31)
    sth r0, 0x56(r31)
    b L3a18c
    L3a114:
    lha r0, 0x4e(r31)
    subi r4, r4, 0x1
    add r0, r0, r5
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L3a134
    sth r4, 0x4e(r31)
    L3a134:
    lha r0, 0x4e(r31)
    divw r0, r0, r5
    extsh r0, r0
    cmpw r0, r7
    bge L3a18c
    lha r4, 0x56(r31)
    extsh r3, r3
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r3, r0
    bne L3a18c
    addi r3, r4, 0x1
    lis r0, 0x4330
    sth r3, 0x56(r31)
    lfd f1, lbl_8036A690(r0)
    lha r3, 0x5a(r31)
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x5c(r31)
    L3a18c:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L3a1a4
    li r0, 0x1
    sth r0, 0xc2(r31)
    stb r0, 0xb9(r31)
    L3a1a4:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L3a1c4
    lis r3, lbl_802768A0@ha
    li r4, 0x64
    addi r3, r3, lbl_802768A0@l
    addi r3, r3, 0x1d
    bl fn_801475FC
    L3a1c4:
    lfs f0, 0x5c(r31)
    lha r4, 0x56(r31)
    fctiwz f0, f0
    lha r0, 0x5a(r31)
    lwz r3, 0x48(r31)
    mullw r0, r0, r4
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    subf r0, r4, r0
    extsh r4, r0
    bl fn_8013ED84
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013A20C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    lbz r0, 0x4d(r3)
    cmplwi r0, 0x0
    beq L3a374
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A698(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r26
    lwz r12, 0x0(r26)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r8, 0x50(r26)
    mr r28, r3
    lha r7, 0x58(r26)
    li r3, -0x1
    lha r30, 0x5a(r26)
    divw r4, r8, r7
    lha r5, 0x56(r26)
    extsh r29, r30
    lha r6, 0x62(r26)
    lha r0, 0x64(r26)
    mr r31, r30
    mullw r7, r4, r7
    extsh r4, r4
    lfs f1, lbl_8036A674(r0)
    subf r4, r5, r4
    extsh r4, r4
    subf r5, r7, r8
    extsh r5, r5
    mullw r5, r28, r5
    mullw r4, r29, r4
    add r5, r5, r6
    extsh r27, r5
    add r0, r4, r0
    extsh r25, r0
    bl fn_800102BC
    mr r0, r29
    lha r6, 0x60(r26)
    subf r0, r3, r0
    lha r5, 0x64(r26)
    srawi r0, r0, 1
    extsh r7, r0
    add r30, r7, r6
    add r30, r25, r30
    cmpw r30, r5
    blt L3a374
    lha r4, 0x14(r26)
    add r25, r25, r6
    lha r3, 0x18(r26)
    add r0, r29, r25
    subf r0, r7, r0
    subf r3, r4, r3
    extsh r3, r3
    subf r3, r5, r3
    cmpw r3, r0
    blt L3a374
    bl fn_8000A258
    li r3, 0x40
    bl fn_80009B80
    bl fn_8000A248
    mr r3, r27
    mr r4, r30
    li r5, 0x0
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A69C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r26
    lha r0, 0x62(r26)
    lwz r12, 0x0(r26)
    mr r6, r28
    subf r0, r0, r27
    mr r7, r31
    lwz r12, 0x48(r12)
    extsh r4, r0
    extsh r5, r25
    li r8, 0x0
    mtctr r12
    bctrl
    L3a374:
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013A39C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r7, 0x4e(r25)
    mr r29, r3
    lha r6, 0x58(r25)
    lha r8, 0x52(r25)
    divw r3, r7, r6
    lha r4, 0x56(r25)
    extsh. r0, r8
    lha r31, 0x5a(r25)
    lha r5, 0x62(r25)
    lha r0, 0x64(r25)
    mullw r6, r3, r6
    extsh r3, r3
    subf r3, r4, r3
    extsh r3, r3
    subf r4, r6, r7
    extsh r4, r4
    mullw r4, r29, r4
    mullw r3, r31, r3
    add r4, r4, r5
    extsh r28, r4
    add r0, r3, r0
    extsh r27, r0
    blt L3a440
    lha r0, 0x54(r25)
    cmpwi r0, 0x0
    bge L3a44c
    L3a440:
    sth r28, 0x52(r25)
    sth r27, 0x54(r25)
    b L3a470
    L3a44c:
    addi r3, r28, 0x1
    addi r0, r27, 0x1
    add r3, r8, r3
    srawi r3, r3, 1
    sth r3, 0x52(r25)
    lha r3, 0x54(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x54(r25)
    L3a470:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L3a560
    lwz r0, 0x70(r25)
    cmplwi r0, 0x0
    beq L3a560
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L3a4ac
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L3a4ac
    li r3, 0x1
    L3a4ac:
    clrlwi. r0, r3, 24
    beq L3a4dc
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L3a4cc
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L3a4d0
    L3a4cc:
    li r0, 0x0
    L3a4d0:
    cmplw r0, r25
    bne L3a4dc
    li r30, 0x1
    L3a4dc:
    bl fn_8000A258
    lfs f1, lbl_8036A670(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r24, 0x5a(r25)
    li r3, -0x1
    lfs f1, lbl_8036A674(r0)
    bl fn_800102BC
    extsh r4, r24
    lha r0, 0x54(r25)
    subf r4, r3, r4
    lha r3, 0x52(r25)
    srawi r4, r4, 1
    mr r5, r30
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A678(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r29
    lwz r12, 0x48(r12)
    mr r7, r31
    mr r8, r30
    extsh r4, r0
    mtctr r12
    bctrl
    L3a560:
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    bl fn_80009B98
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013A5A0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stmw r14, 0x38(r1)
    mr r25, r3
    mr r15, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r25
    mr r4, r15
    lwz r12, 0x0(r25)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r25)
    li r0, 0x0
    lha r5, 0x18(r25)
    addi r4, r25, 0x66
    lha r7, 0x12(r25)
    mr r3, r25
    lha r6, 0x16(r25)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x66(r25)
    subf r6, r7, r6
    sth r0, 0x68(r25)
    sth r6, 0x6a(r25)
    sth r8, 0x6c(r25)
    bl fn_8013F748
    addi r4, r25, 0x6a
    mr r3, r25
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r25, 0x66
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    mr r3, r25
    lha r23, 0x58(r25)
    lwz r12, 0x0(r25)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r4, 0x56(r25)
    mr r14, r3
    lha r0, 0x58(r25)
    mr r3, r25
    lwz r12, 0x0(r25)
    mullw r0, r0, r4
    lwz r12, 0x34(r12)
    extsh r31, r0
    mtctr r12
    bctrl
    lfs f0, 0x5c(r25)
    lha r4, 0x5a(r25)
    fctiwz f0, f0
    lfs f3, lbl_8036A668(r0)
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x60(r25)
    lfs f4, 0x5c(r25)
    fcmpo cr0, f4, f3
    bge L3a6f8
    lha r7, 0x5a(r25)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    lis r5, lbl_80367098@ha
    xoris r6, r7, 0x8000
    lfd f2, lbl_8036A690(r0)
    stw r6, 0x2c(r1)
    lfs f0, lbl_8036A6AC(r0)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fmadds f1, f1, f0, f4
    stfs f1, 0x5c(r25)
    lfs f0, lbl_80367098@l(r5)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L3a740
    stfs f3, 0x5c(r25)
    b L3a740
    L3a6f8:
    ble L3a740
    lha r7, 0x5a(r25)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    lis r5, lbl_80367098@ha
    xoris r6, r7, 0x8000
    lfd f2, lbl_8036A690(r0)
    stw r6, 0x2c(r1)
    lfs f0, lbl_8036A6AC(r0)
    lfd f1, 0x28(r1)
    fsubs f1, f1, f2
    fnmsubs f1, f1, f0, f4
    stfs f1, 0x5c(r25)
    lfs f0, lbl_80367098@l(r5)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L3a740
    stfs f3, 0x5c(r25)
    L3a740:
    extsh. r5, r0
    bge L3a750
    li r5, -0x1
    b L3a760
    L3a750:
    extsh r6, r0
    neg r5, r6
    andc r5, r5, r6
    srwi r5, r5, 31
    L3a760:
    extsh. r7, r5
    ble L3a778
    extsh r5, r23
    subf. r5, r5, r31
    blt L3a778
    subf r31, r23, r31
    L3a778:
    extsh. r5, r31
    lwz r22, 0x78(r25)
    mr r6, r31
    blt L3a7ac
    b L3a794
    L3a78c:
    lwz r22, 0x4(r22)
    subi r6, r6, 0x1
    L3a794:
    extsh. r5, r6
    bgt L3a78c
    b L3a7b4
    b L3a7ac
    L3a7a4:
    lwz r22, 0x0(r22)
    addi r6, r6, 0x1
    L3a7ac:
    extsh. r5, r6
    blt L3a7a4
    L3a7b4:
    neg r6, r7
    extsh. r5, r7
    andc r6, r6, r7
    extsh r5, r14
    srawi r6, r6, 31
    extsh r30, r6
    bge L3a7d4
    addi r5, r5, 0x1
    L3a7d4:
    extsh r18, r4
    extsh r29, r5
    mullw r20, r30, r18
    extsh r17, r0
    extsh r19, r3
    extsh r24, r23
    b L3a890
    L3a7f0:
    lha r0, 0x64(r25)
    li r27, 0x0
    li r21, 0x0
    add r0, r20, r0
    add r0, r17, r0
    extsh r28, r0
    b L3a87c
    L3a80c:
    lwz r0, 0x70(r25)
    extsh r3, r31
    cmplw r3, r0
    bge L3a89c
    lwz r12, 0x0(r25)
    mr r3, r25
    lha r0, 0x62(r25)
    lwz r16, 0x8(r22)
    add r0, r21, r0
    lwz r12, 0x40(r12)
    mr r4, r16
    extsh r26, r0
    mtctr r12
    bctrl
    lwz r12, 0x0(r25)
    mr r8, r3
    mr r3, r25
    mr r4, r26
    lwz r12, 0x44(r12)
    mr r5, r28
    mr r7, r16
    li r6, -0x1
    mtctr r12
    bctrl
    lwz r22, 0x4(r22)
    add r21, r21, r19
    addi r27, r27, 0x1
    addi r31, r31, 0x1
    L3a87c:
    extsh r0, r27
    cmpw r0, r24
    blt L3a80c
    add r20, r20, r18
    addi r30, r30, 0x1
    L3a890:
    extsh r0, r30
    cmpw r0, r29
    blt L3a7f0
    L3a89c:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036A670(r0)
    bl fn_80009C0C
    bl fn_8000A248
    extsh r16, r23
    lwz r0, 0x70(r25)
    subi r19, r16, 0x1
    lha r4, 0x56(r25)
    add r0, r19, r0
    mr r3, r25
    divwu r5, r0, r16
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x90(r25)
    lwz r12, 0x0(r25)
    lwz r12, 0x3c(r12)
    extsh r21, r5
    lha r20, 0x56(r25)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r20
    subf r6, r3, r21
    addi r3, r25, 0x84
    xor r0, r6, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb8(r25)
    lwz r12, 0x84(r25)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r25, 0xac
    li r4, 0x10
    lwz r12, 0xac(r25)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r4, 0x70(r25)
    lis r3, lbl_80291A68@ha
    addi r5, r3, lbl_80291A68@l
    lha r6, 0x56(r25)
    add r4, r19, r4
    lwz r7, 0x48(r25)
    divwu r3, r4, r16
    stw r15, 0x24(r1)
    addi r16, r25, 0x40
    mullw r3, r18, r3
    mullw r0, r14, r18
    sth r3, 0x3c(r7)
    mullw r4, r18, r6
    sth r0, 0x3e(r7)
    subf r0, r17, r4
    sth r0, 0x40(r7)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r15, 0x14(r1)
    stw r4, 0x18(r1)
    lwz r14, 0x44(r25)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    b L3a9d8
    L3a9c0:
    lwz r3, 0x8(r14)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r14, 0x4(r14)
    L3a9d8:
    cmplw r14, r16
    bne L3a9c0
    lmw r14, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_8013A9F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80155F20
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

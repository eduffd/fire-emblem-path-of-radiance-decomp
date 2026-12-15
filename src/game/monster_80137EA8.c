/* game/monster_80137EA8.s whole-unit conversion (FIED-22 wave-28 lane Q97,
   COORDINATION row FIED-22-Q97).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 7 fns / 772 instructions /
   37 local labels, .text 0x80137EA8-0x80138AB8 (3,088B).
   The unit is dance-bearing in fn_80137F14 (10 xoris 0x8000 + 7 lis 0x4330
   stack-packs, 7 lfd lbl_8036A630 bias reads, 10 fsubs, 27 fctiwz stack
   packs) plus 1 fctiwz in fn_80138908, but every dance site is a register
   op, so standing order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_80068550 row 2371 / monster_80135084 row 2370 newest): dance
   sites transcribe verbatim (lis 0x4330 numeric). The 7 bias reads spell a
   named-external double scalar lbl_8036A630 from the tree-owned sdata2 word
   (data_8036A5D0.c, strtold.c row 2287 recipe; row 1961 shared-bias owner,
   do NOT re-cut data), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 29 lfs floats spell
   named-external width-typed scalars from symbols.txt (lbl_8036A618-660;
   lbl_8036A660 is size 0x8 data:float lfs-read and stays float). The
   address pairs (lbl_802767E0 rodata string table + lbl_80291A0C/80292230/
   8028FDB0 vtable stores in fn_80137EA8) keep @ha/@l verbatim on array
   externs (rows 2185/2198); the fn-address pairs fn_8013F920/fn_80069F04
   (out-of-unit) and fn_801388D4 (in-unit, extern decl + asm def same TU)
   read extern void decls (monster_8009A67C.c precedent). The 2 mtctr/bctrl
   vtable-call sites transcribe free (row 2236); no counted loops, no
   jumptables, no lwzu, no 48 00 00 04 scheduler fillers (row-2338 wall not
   hit). The 13 crclr cr1eq sites spell crxor 6, 6, 6; the 24 psq_st/psq_l
   sites keep numeric quantizers. The bl sites go extern void decls,
   including in-unit fn_80138908/fn_8013893C (extern decl + asm def in the
   same TU, monster_8009A67C.c/monster_801181F8.c precedent). All 37
   local .L_ labels are defined in-unit and spell L + last-5-hex.
*/

extern void fn_80007340(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B8C(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_8001019C(...);
extern void fn_8001059C(...);
extern void fn_80010B78(...);
extern void fn_800386B0(...);
extern void fn_8003B2D0(...);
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
extern void fn_800A8978(...);
extern void fn_800A8A88(...);
extern void fn_800C428C(...);
extern void fn_801388D4(...);
extern void fn_80138908(...);
extern void fn_8013893C(...);
extern void fn_80138AB8(...);
extern void fn_80138AC0(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_80160F00(...);
extern void fn_8017C3C8(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202574(...);
extern void fn_802025E8(...);

extern unsigned char lbl_802767E0[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291A0C[];
extern unsigned char lbl_80292230[];
extern float lbl_8036A618;
extern float lbl_8036A61C;
extern float lbl_8036A620;
extern float lbl_8036A628;
extern double lbl_8036A630;
extern float lbl_8036A638;
extern float lbl_8036A63C;
extern float lbl_8036A640;
extern float lbl_8036A644;
extern float lbl_8036A648;
extern float lbl_8036A64C;
extern float lbl_8036A650;
extern float lbl_8036A654;
extern float lbl_8036A658;
extern float lbl_8036A65C;
extern float lbl_8036A660;

asm void fn_80137EA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L37efc
    lis r3, lbl_80291A0C@ha
    addi r0, r3, lbl_80291A0C@l
    stw r0, 0x0(r31)
    beq L37eec
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L37eec
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L37eec:
    extsh. r0, r4
    ble L37efc
    mr r3, r31
    bl fn_800C428C
    L37efc:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80137F14(...) {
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
    stw r31, 0xdc(r1)
    stw r30, 0xd8(r1)
    stw r29, 0xd4(r1)
    stw r28, 0xd0(r1)
    lwz r12, 0x0(r3)
    mr r31, r3
    mr r28, r4
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r0, 0x4c(r31)
    li r3, 0x0
    li r4, 0x0
    li r6, 0x10
    cntlzw r0, r0
    srwi r5, r0, 5
    bl fn_80160F00
    mr r3, r31
    mr r4, r28
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lwz r30, 0x3c(r31)
    addi r4, r31, 0x44
    lha r9, 0x14(r31)
    li r0, 0x0
    lha r8, 0x18(r31)
    mr r3, r31
    lha r7, 0x12(r31)
    mr r5, r4
    lha r6, 0x16(r31)
    subf r8, r9, r8
    sth r0, 0x44(r31)
    subf r6, r7, r6
    sth r0, 0x46(r31)
    sth r6, 0x48(r31)
    sth r8, 0x4a(r31)
    bl fn_8013F748
    addi r4, r31, 0x48
    mr r3, r31
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r31, 0x44
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    lfs f1, lbl_8036A61C(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    bne L3802c
    lfs f31, lbl_8036A638(r0)
    b L38030
    L3802c:
    lfs f31, lbl_8036A63C(r0)
    L38030:
    lis r3, lbl_802767E0@ha
    lfs f30, lbl_8036A628(r0)
    addi r3, r3, lbl_802767E0@l
    lfs f1, lbl_8036A620(r0)
    addi r3, r3, 0x95
    li r4, -0x1
    bl fn_8001059C
    xoris r0, r3, 0x8000
    lis r3, 0x4330
    stw r0, 0x9c(r1)
    lwz r0, 0x40(r31)
    stw r3, 0x98(r1)
    lfd f1, lbl_8036A630(r0)
    rlwinm. r0, r0, 0, 30, 30
    lfd f0, 0x98(r1)
    fsubs f29, f0, f1
    beq L380b0
    lwz r3, 0x188(r30)
    bl fn_800A8A88
    lfs f0, lbl_8036A628(r0)
    fctiwz f1, f31
    mr r6, r3
    li r5, 0x2
    fctiwz f0, f0
    stfd f1, 0x98(r1)
    stfd f0, 0xa0(r1)
    lwz r3, 0x9c(r1)
    lwz r4, 0xa4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lfs f0, lbl_8036A640(r0)
    fadds f30, f30, f0
    L380b0:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L380f4
    lwz r3, 0x18c(r30)
    bl fn_800A8978
    fctiwz f1, f31
    mr r6, r3
    fctiwz f0, f30
    li r5, 0x2
    stfd f1, 0xa0(r1)
    stfd f0, 0x98(r1)
    lwz r3, 0xa4(r1)
    lwz r4, 0x9c(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lfs f0, lbl_8036A640(r0)
    fadds f30, f30, f0
    L380f4:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L381b0
    lis r3, lbl_802767E0@ha
    addi r3, r3, lbl_802767E0@l
    addi r3, r3, 0x97
    bl fn_8000E0E4
    lfs f1, lbl_8036A620(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010B78
    fctiwz f1, f31
    mr r29, r3
    fctiwz f0, f30
    mr r6, r28
    li r5, 0xf
    stfd f1, 0xa0(r1)
    stfd f0, 0x98(r1)
    lwz r3, 0xa4(r1)
    lwz r4, 0x9c(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xac(r1)
    fctiwz f0, f30
    lbz r7, 0x19a(r30)
    lis r3, lbl_802767E0@ha
    stw r0, 0xa8(r1)
    addi r3, r3, lbl_802767E0@l
    lfd f2, lbl_8036A630(r0)
    lfd f1, 0xa8(r1)
    addi r6, r3, 0x44
    stfd f0, 0xb8(r1)
    extsb r7, r7
    fsubs f0, f1, f2
    li r5, 0x2
    lwz r4, 0xbc(r1)
    fadds f0, f0, f29
    fadds f31, f31, f0
    fctiwz f0, f31
    stfd f0, 0xb0(r1)
    lwz r3, 0xb4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lfs f0, lbl_8036A644(r0)
    fadds f31, f31, f0
    L381b0:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L382b8
    lis r3, lbl_802767E0@ha
    addi r3, r3, lbl_802767E0@l
    addi r3, r3, 0x9e
    bl fn_8000E0E4
    lfs f1, lbl_8036A620(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010B78
    fctiwz f1, f31
    mr r29, r3
    fctiwz f0, f30
    mr r6, r28
    li r5, 0xf
    stfd f1, 0xb8(r1)
    stfd f0, 0xb0(r1)
    lwz r3, 0xbc(r1)
    lwz r4, 0xb4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xac(r1)
    mr r3, r30
    lfd f1, lbl_8036A630(r0)
    stw r0, 0xa8(r1)
    lfd f0, 0xa8(r1)
    fsubs f0, f0, f1
    fadds f0, f0, f29
    fadds f31, f31, f0
    bl fn_800386B0
    clrlwi r0, r3, 24
    cmplwi r0, 0xff
    beq L38280
    mr r3, r30
    bl fn_800386B0
    fctiwz f1, f31
    lis r4, lbl_802767E0@ha
    fctiwz f0, f30
    clrlwi r7, r3, 24
    addi r3, r4, lbl_802767E0@l
    li r5, 0x2
    stfd f0, 0xb0(r1)
    addi r6, r3, 0x44
    stfd f1, 0xb8(r1)
    lwz r4, 0xb4(r1)
    lwz r3, 0xbc(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    b L382b0
    L38280:
    fctiwz f1, f31
    lis r3, lbl_802767E0@ha
    fctiwz f0, f30
    addi r3, r3, lbl_802767E0@l
    addi r6, r3, 0xa5
    li r5, 0x2
    stfd f1, 0xb8(r1)
    stfd f0, 0xb0(r1)
    lwz r3, 0xbc(r1)
    lwz r4, 0xb4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    L382b0:
    lfs f0, lbl_8036A644(r0)
    fadds f31, f31, f0
    L382b8:
    lwz r3, 0x40(r31)
    rlwinm. r0, r3, 0, 27, 28
    beq L382e4
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    bne L382d8
    lfs f31, lbl_8036A638(r0)
    b L382dc
    L382d8:
    lfs f31, lbl_8036A63C(r0)
    L382dc:
    lfs f0, lbl_8036A640(r0)
    fadds f30, f30, f0
    L382e4:
    rlwinm. r0, r3, 0, 26, 26
    beq L383e0
    lis r3, lbl_802767E0@ha
    addi r3, r3, lbl_802767E0@l
    addi r3, r3, 0xaa
    bl fn_8000E0E4
    lfs f1, lbl_8036A620(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010B78
    fctiwz f1, f31
    mr r29, r3
    fctiwz f0, f30
    mr r6, r28
    li r5, 0xf
    stfd f1, 0xb8(r1)
    stfd f0, 0xb0(r1)
    lwz r3, 0xbc(r1)
    lwz r4, 0xb4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xac(r1)
    fctiwz f0, f30
    lbz r7, 0x1a8(r30)
    lis r3, lbl_802767E0@ha
    stw r0, 0xa8(r1)
    addi r3, r3, lbl_802767E0@l
    lfd f2, lbl_8036A630(r0)
    lfd f1, 0xa8(r1)
    addi r6, r3, 0x44
    stfd f0, 0x98(r1)
    extsb r7, r7
    fsubs f0, f1, f2
    li r5, 0x2
    lwz r4, 0x9c(r1)
    fadds f0, f0, f29
    fadds f31, f31, f0
    fctiwz f0, f31
    stfd f0, 0xa0(r1)
    lwz r3, 0xa4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    mr r3, r30
    bl fn_8003B2D0
    lfs f1, lbl_8036A640(r0)
    fctiwz f0, f30
    lis r4, lbl_802767E0@ha
    extsb r7, r3
    fadds f1, f1, f31
    addi r3, r4, lbl_802767E0@l
    stfd f0, 0xc8(r1)
    addi r6, r3, 0xb1
    li r5, 0xc
    fctiwz f0, f1
    lwz r4, 0xcc(r1)
    stfd f0, 0xc0(r1)
    lwz r3, 0xc4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lfs f0, lbl_8036A648(r0)
    fadds f31, f31, f0
    L383e0:
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 25, 25
    beq L384d8
    lis r3, lbl_802767E0@ha
    addi r3, r3, lbl_802767E0@l
    addi r3, r3, 0xb6
    bl fn_8000E0E4
    lfs f1, lbl_8036A620(r0)
    mr r28, r3
    li r4, -0x1
    bl fn_80010B78
    fctiwz f1, f31
    mr r29, r3
    fctiwz f0, f30
    mr r6, r28
    li r5, 0xf
    stfd f1, 0xc8(r1)
    stfd f0, 0xc0(r1)
    lwz r3, 0xcc(r1)
    lwz r4, 0xc4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    xoris r3, r29, 0x8000
    lis r0, 0x4330
    stw r3, 0xbc(r1)
    mr r3, r30
    lfd f1, lbl_8036A630(r0)
    stw r0, 0xb8(r1)
    lfd f0, 0xb8(r1)
    fsubs f0, f0, f1
    fadds f0, f0, f29
    fadds f31, f31, f0
    bl fn_8017C3C8
    fctiwz f1, f31
    lis r4, lbl_802767E0@ha
    fctiwz f0, f30
    clrlwi r7, r3, 16
    addi r3, r4, lbl_802767E0@l
    li r5, 0x2
    stfd f0, 0xa8(r1)
    addi r6, r3, 0x44
    stfd f1, 0xb0(r1)
    lwz r4, 0xac(r1)
    lwz r3, 0xb4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    lfs f1, lbl_8036A64C(r0)
    fctiwz f0, f30
    lwz r3, 0x18c(r30)
    lis r4, lbl_802767E0@ha
    fadds f1, f1, f31
    addi r4, r4, lbl_802767E0@l
    stfd f0, 0x98(r1)
    lbz r7, 0x40(r3)
    addi r6, r4, 0xb1
    fctiwz f0, f1
    lwz r4, 0x9c(r1)
    li r5, 0xc
    stfd f0, 0xa0(r1)
    lwz r3, 0xa4(r1)
    crxor 6, 6, 6
    bl fn_8001019C
    L384d8:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lwz r0, 0x40(r31)
    rlwinm. r0, r0, 0, 15, 15
    beq L387d0
    lwz r0, 0x4c(r31)
    cmpwi r0, 0x0
    bne L38514
    lha r3, 0x12(r31)
    lha r0, 0x16(r31)
    subf r0, r3, r0
    extsh r3, r0
    subi r3, r3, 0x38
    b L38518
    L38514:
    li r3, 0x38
    L38518:
    lha r5, 0x14(r31)
    lis r7, 0x4330
    lha r0, 0x18(r31)
    xoris r8, r3, 0x8000
    lha r4, 0xa(r31)
    mr r3, r30
    subf r5, r5, r0
    lha r0, 0xc(r31)
    extsh r6, r5
    xoris r5, r4, 0x8000
    xoris r6, r6, 0x8000
    xoris r0, r0, 0x8000
    stw r8, 0xcc(r1)
    addi r4, r1, 0x2c
    lfd f3, lbl_8036A630(r0)
    stw r7, 0xc8(r1)
    lfs f1, lbl_8036A650(r0)
    lfd f0, 0xc8(r1)
    stw r6, 0xc4(r1)
    fsubs f29, f0, f3
    stw r7, 0xc0(r1)
    lfd f0, 0xc0(r1)
    stw r5, 0xbc(r1)
    fsubs f30, f0, f3
    stw r7, 0xb8(r1)
    lfd f0, 0xb8(r1)
    stw r0, 0xb4(r1)
    fsubs f2, f0, f3
    stw r7, 0xb0(r1)
    lfd f0, 0xb0(r1)
    fadds f29, f29, f2
    fsubs f0, f0, f3
    fadds f30, f30, f0
    bl fn_8004BD1C
    lfs f0, 0x30(r1)
    addi r3, r1, 0x38
    lfs f1, 0x2c(r1)
    li r4, 0x79
    fadds f30, f30, f0
    lfs f0, lbl_8036A654(r0)
    fadds f29, f29, f1
    lfs f1, lbl_8036A658(r0)
    fadds f30, f30, f0
    bl fn_80202300
    lfs f1, lbl_8036A65C(r0)
    addi r3, r1, 0x68
    li r4, 0x78
    bl fn_80202300
    addi r3, r1, 0x68
    addi r4, r1, 0x38
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036A650(r0)
    addi r3, r1, 0x68
    mr r4, r3
    fmr f2, f1
    fmr f3, f1
    bl fn_802025E8
    lha r3, 0x22(r31)
    lis r0, 0x4330
    lwz r4, 0x50(r31)
    fmr f1, f29
    xoris r3, r3, 0x8000
    stw r0, 0xa8(r1)
    lfd f3, lbl_8036A630(r0)
    fmr f2, f30
    stw r3, 0xac(r1)
    addi r3, r1, 0x68
    addi r4, r4, 0x10
    lfd f0, 0xa8(r1)
    fsubs f3, f0, f3
    bl fn_80202574
    mr r3, r31
    bl fn_80138AC0
    lfs f0, lbl_8036A660(r0)
    li r3, 0xff
    li r0, 0x0
    stw r3, 0x20(r1)
    fmuls f0, f0, f1
    addi r3, r1, 0x24
    stw r0, 0x24(r1)
    fctiwz f0, f0
    stfd f0, 0xa0(r1)
    lwz r6, 0xa4(r1)
    cmpwi r6, 0x0
    stw r6, 0x28(r1)
    ble L38678
    addi r3, r1, 0x28
    L38678:
    lwz r0, 0x0(r3)
    cmpwi r0, 0xff
    bge L38688
    b L3868c
    L38688:
    addi r3, r1, 0x20
    L3868c:
    lwz r4, 0x0(r3)
    li r3, 0xff
    li r0, 0x0
    cmpwi r6, 0x0
    stw r3, 0x14(r1)
    clrlwi r4, r4, 24
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    stw r6, 0x1c(r1)
    ble L386b8
    addi r3, r1, 0x1c
    L386b8:
    lwz r0, 0x0(r3)
    cmpwi r0, 0xff
    bge L386c8
    b L386cc
    L386c8:
    addi r3, r1, 0x14
    L386cc:
    lwz r5, 0x0(r3)
    li r3, 0xff
    li r0, 0x0
    cmpwi r6, 0x0
    stw r3, 0x8(r1)
    clrlwi r5, r5, 24
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    stw r6, 0x10(r1)
    ble L386f8
    addi r3, r1, 0x10
    L386f8:
    lwz r0, 0x0(r3)
    cmpwi r0, 0xff
    bge L38708
    b L3870c
    L38708:
    addi r3, r1, 0x8
    L3870c:
    lwz r0, 0x0(r3)
    lwz r3, 0x50(r31)
    clrlwi r6, r0, 24
    bl fn_8005F7E0
    mr r3, r31
    bl fn_80138908
    mr r4, r3
    lwz r3, 0x50(r31)
    bl fn_8005F7B0
    lwz r3, 0x50(r31)
    li r4, 0xff
    bl fn_8005F780
    lwz r3, 0x50(r31)
    bl fn_80060060
    lwz r3, 0x50(r31)
    bl fn_800609DC
    lha r3, 0x22(r31)
    subi r3, r3, 0x2
    bl fn_8004DDB8
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x400
    clrlwi r4, r0, 16
    bl fn_8000A174
    lfs f1, lbl_8036A620(r0)
    bl fn_80009C0C
    mr r3, r31
    bl fn_80138908
    bl fn_80009B8C
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_80069F04@ha
    lwz r4, 0x50(r31)
    addi r3, r3, fn_80069F04@l
    bl fn_80007340
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036A620(r0)
    bl fn_80009C0C
    bl fn_8000A248
    li r3, 0xb
    bl fn_80007898
    lis r3, fn_801388D4@ha
    li r4, 0x0
    addi r3, r3, fn_801388D4@l
    bl fn_80007340
    bl fn_80007884
    L387d0:
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    lwz r0, 0x114(r1)
    lwz r28, 0xd0(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_80138808(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    stw r4, 0x3c(r3)
    lwz r3, 0x50(r3)
    lwz r31, 0x3c(r30)
    cmplwi r3, 0x0
    beq L38838
    bl fn_800616A0
    L38838:
    bl fn_80061870
    stw r3, 0x50(r30)
    addi r0, r31, 0x1c
    mr r3, r31
    li r4, 0x0
    lwz r5, 0x50(r30)
    stw r0, 0x4(r5)
    lwz r5, 0x50(r30)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x50(r30)
    stw r3, 0x44(r4)
    lwz r3, 0x50(r30)
    bl fn_8006140C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80138898(...) {
    nofralloc
    lha r7, 0xa(r3)
    li r6, 0x0
    li r5, 0x7
    li r4, 0x108
    addi r7, r7, 0x108
    li r0, 0x4f
    sth r7, 0xe(r3)
    lha r7, 0xc(r3)
    addi r7, r7, 0x55
    sth r7, 0x10(r3)
    sth r6, 0x12(r3)
    sth r5, 0x14(r3)
    sth r4, 0x16(r3)
    sth r0, 0x18(r3)
    blr
}

asm void fn_801388D4(...) {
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

asm void fn_80138908(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013893C
    lfs f0, lbl_8036A618(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013893C(...) {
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
    stfd f24, 0x20(r1)
    psq_st f24, 0x28(r1), 0, 0
    stfd f23, 0x10(r1)
    psq_st f23, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    lwz r4, 0x38(r3)
    lfs f23, 0x2c(r3)
    cmplwi r4, 0x0
    beq L38a58
    lwz r3, 0x38(r4)
    lfs f31, 0x2c(r4)
    cmplwi r3, 0x0
    beq L38a54
    lwz r4, 0x38(r3)
    lfs f30, 0x2c(r3)
    cmplwi r4, 0x0
    beq L38a50
    lwz r3, 0x38(r4)
    lfs f29, 0x2c(r4)
    cmplwi r3, 0x0
    beq L38a4c
    lwz r4, 0x38(r3)
    lfs f28, 0x2c(r3)
    cmplwi r4, 0x0
    beq L38a48
    lwz r3, 0x38(r4)
    lfs f27, 0x2c(r4)
    cmplwi r3, 0x0
    beq L38a44
    lwz r4, 0x38(r3)
    lfs f26, 0x2c(r3)
    cmplwi r4, 0x0
    beq L38a40
    lwz r31, 0x38(r4)
    lfs f25, 0x2c(r4)
    cmplwi r31, 0x0
    beq L38a3c
    lfs f24, 0x2c(r31)
    mr r3, r31
    bl fn_80138AB8
    cmplwi r3, 0x0
    beq L38a38
    mr r3, r31
    bl fn_80138AB8
    bl fn_8013893C
    fmuls f24, f24, f1
    L38a38:
    fmuls f25, f25, f24
    L38a3c:
    fmuls f26, f26, f25
    L38a40:
    fmuls f27, f27, f26
    L38a44:
    fmuls f28, f28, f27
    L38a48:
    fmuls f29, f29, f28
    L38a4c:
    fmuls f30, f30, f29
    L38a50:
    fmuls f31, f31, f30
    L38a54:
    fmuls f23, f23, f31
    L38a58:
    fmr f1, f23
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
    psq_l f24, 0x28(r1), 0, 0
    lfd f24, 0x20(r1)
    psq_l f23, 0x18(r1), 0, 0
    lfd f23, 0x10(r1)
    lwz r0, 0xa4(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

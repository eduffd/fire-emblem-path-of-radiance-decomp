/* game/monster_801FFF30.s whole-unit conversion (FIED-22-Q134 lane,
   COORDINATION row FIED-22-Q134).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 15 fns, 43 .L_
   labels, .text 0x801FFF30-0x80201160 4,656B. The unit is dance-bearing
   (33 xoris 0x8000, 14 lis 0x4330 stack-packs, 45 fsubs, 4 fdivs,
   1 fmuls, 1 fctiwz) but every dance site is a register op, so standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain
   (gutil_800618E4 row 2334; monster_802016EC row 2338): dance sites
   transcribe verbatim as register ops, no .s band carve-out. The 62
   @sda21 occurrences across 14 labels resolve as named-external
   width-typed scalars from tree-owned sdata2 words (strtold.c row 2287
   recipe): the 58 load/store sites are 18 lfs over 7 float labels
   (lbl_8036BBD8/BBDC/BBE0/BBE4/BBE8/BBEC/BBF8), 22 lfd over 2 double
   dance-bias labels (lbl_8036BBF0/BC00), and 18 lwz/stw over 4 int
   words (lbl_803682A4/80368440/80368448/8036BBD4); the lfs/lfd labels
   and int lbl_8036BBD4 are defined u8[] in data_8036BAC8.c, the .sbss
   int words lbl_803682A4/803682F0/80368440/80368448 are scalar externs;
   the 4 li-immediate sites (lbl_803682F0 x2, lbl_80368448 x2) spell
   la rX, LBL (rows 2185/2325); this TU emits no .sdata2/.sdata of its
   own, shifts no pool, needs no home grant. The 21 lis@ha/addi@l pairs across
   7 labels (lbl_80282008/802820A0/802820B8/8029B780/8029B7FC,
   lbl_803392E8/80339308) keep their relocs verbatim on unsigned char[]
   array externs (rows 2185/2198; .bss labels need no definition).
   146 bl sites across 40 targets (including the internal fn_80200A7C,
   declared extern then defined below; monster_8018DB10.c precedent)
   read extern void decls. The 3 mtctr/bdnz counted loops transcribe
   free; the lone crset cr1eq spells creqv 6, 6, 6 (autoproc_80056B0C
   precedent); the 2 psq_st/psq_l qr0 quantizers spell numeric 0; zero
   filler branches (48 00 00 04), zero lwzu, zero bctrl/bctr, zero
   b-to-blr sites, so default flags (no extra_cflags). All 43 .L_ branch
   labels spell L + last-5-hex lowercase (collision-free in this TU). */

extern void GXGetTexObjHeight(...);
extern void GXGetTexObjWidth(...);
extern void fn_800067BC(...);
extern void fn_80007668(...);
extern void fn_800077D8(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B8C(...);
extern void fn_80009C0C(...);
extern void fn_80009C20(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAF0(...);
extern void fn_8000D2BC(...);
extern void fn_8000E0E4(...);
extern void fn_8001003C(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_8003F670(...);
extern void fn_8003FCCC(...);
extern void fn_8005BA10(...);
extern void fn_8005C870(...);
extern void fn_8006ECCC(...);
extern void fn_8006EDA0(...);
extern void fn_8006EEFC(...);
extern void fn_800C426C(...);
extern void fn_800C4638(...);
extern void fn_801E2568(...);
extern void fn_801E2580(...);
extern void fn_801E4194(...);
extern void fn_801E4268(...);
extern void fn_80200A7C(...);
extern void memcpy(...);
extern void memset(...);
extern void strcat(...);
extern void strcpy(...);

extern unsigned char lbl_80282008[];
extern unsigned char lbl_802820A0[];
extern unsigned char lbl_802820B8[];
extern unsigned char lbl_8029B780[];
extern unsigned char lbl_8029B7FC[];
extern unsigned char lbl_803392E8[];
extern unsigned char lbl_80339308[];

extern int lbl_803682A4;
extern int lbl_803682F0;
extern int lbl_80368440;
extern int lbl_80368448;
extern int lbl_8036BBD4;
extern float lbl_8036BBD8;
extern float lbl_8036BBDC;
extern float lbl_8036BBE0;
extern float lbl_8036BBE4;
extern float lbl_8036BBE8;
extern float lbl_8036BBEC;
extern double lbl_8036BBF0;
extern float lbl_8036BBF8;
extern double lbl_8036BC00;

asm void fn_801FFF30(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    stw r0, lbl_80368440(r0)
    Lfff48:
    li r31, 0x0
    li r30, 0x0
    Lfff50:
    mr r4, r30
    la r3, lbl_803682F0
    bl fn_801E2580
    mr. r29, r3
    beq L00088
    bl fn_801E4268
    clrlwi. r0, r3, 24
    beq L00088
    lis r3, 0x2004
    lwz r4, 0x44(r29)
    addi r0, r3, 0x1216
    cmpw r4, r0
    beq Lfff88
    b L0006c
    Lfff88:
    lis r3, lbl_80282008@ha
    li r27, 0x0
    addi r4, r3, lbl_80282008@l
    li r3, 0x4000
    addi r4, r4, 0x91
    li r5, 0x0
    bl fn_800C4638
    lbz r0, 0x230(r29)
    mr r28, r3
    cmpwi r0, 0x4d
    bne L00024
    lbz r0, 0x231(r29)
    cmpwi r0, 0x44
    bne L00024
    lbz r0, 0x232(r29)
    cmpwi r0, 0x53
    bne L00024
    lbz r0, 0x233(r29)
    cmpwi r0, 0x54
    bne L00024
    mr r4, r29
    li r5, 0x170
    bl memcpy
    addi r3, r28, 0x170
    li r4, 0x0
    li r5, 0x140
    bl memset
    addi r3, r28, 0x2b0
    addi r4, r29, 0x210
    li r5, 0x3d50
    bl memcpy
    mr r3, r29
    mr r4, r28
    li r5, 0x4000
    bl memcpy
    mr r3, r29
    bl fn_801E4194
    li r27, 0x1
    b L00060
    L00024:
    lbz r0, 0x2d0(r29)
    cmpwi r0, 0x4d
    bne L00060
    lbz r0, 0x2d1(r29)
    cmpwi r0, 0x44
    bne L00060
    lbz r0, 0x2d2(r29)
    cmpwi r0, 0x53
    bne L00060
    lbz r0, 0x2d3(r29)
    cmpwi r0, 0x54
    bne L00060
    mr r3, r29
    bl fn_801E4194
    li r27, 0x1
    L00060:
    mr r3, r28
    bl fn_800C426C
    b L00070
    L0006c:
    li r27, 0x0
    L00070:
    clrlwi. r0, r27, 24
    beq L00088
    lwz r3, lbl_80368440(r0)
    addi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, lbl_80368440(r0)
    L00088:
    addi r30, r30, 0x1
    cmpwi r30, 0x6
    blt Lfff50
    li r29, 0x0
    L00098:
    mr r4, r29
    la r3, lbl_803682F0
    bl fn_801E2568
    mr. r30, r3
    beq L001d0
    bl fn_801E4268
    clrlwi. r0, r3, 24
    beq L001d0
    lis r3, 0x2004
    lwz r4, 0x44(r30)
    addi r0, r3, 0x1216
    cmpw r4, r0
    beq L000d0
    b L001b4
    L000d0:
    lis r3, lbl_80282008@ha
    li r28, 0x0
    addi r4, r3, lbl_80282008@l
    li r3, 0x6000
    addi r4, r4, 0x91
    li r5, 0x0
    bl fn_800C4638
    lbz r0, 0x230(r30)
    mr r27, r3
    cmpwi r0, 0x4d
    bne L0016c
    lbz r0, 0x231(r30)
    cmpwi r0, 0x44
    bne L0016c
    lbz r0, 0x232(r30)
    cmpwi r0, 0x53
    bne L0016c
    lbz r0, 0x233(r30)
    cmpwi r0, 0x54
    bne L0016c
    mr r4, r30
    li r5, 0x170
    bl memcpy
    addi r3, r27, 0x170
    li r4, 0x0
    li r5, 0x140
    bl memset
    addi r3, r27, 0x2b0
    addi r4, r30, 0x210
    li r5, 0x5d50
    bl memcpy
    mr r3, r30
    mr r4, r27
    li r5, 0x6000
    bl memcpy
    mr r3, r30
    bl fn_801E4194
    li r28, 0x1
    b L001a8
    L0016c:
    lbz r0, 0x2d0(r30)
    cmpwi r0, 0x4d
    bne L001a8
    lbz r0, 0x2d1(r30)
    cmpwi r0, 0x44
    bne L001a8
    lbz r0, 0x2d2(r30)
    cmpwi r0, 0x53
    bne L001a8
    lbz r0, 0x2d3(r30)
    cmpwi r0, 0x54
    bne L001a8
    mr r3, r30
    bl fn_801E4194
    li r28, 0x1
    L001a8:
    mr r3, r27
    bl fn_800C426C
    b L001b8
    L001b4:
    li r28, 0x0
    L001b8:
    clrlwi. r0, r28, 24
    beq L001d0
    lwz r3, lbl_80368440(r0)
    addi r31, r31, 0x1
    addi r0, r3, 0x1
    stw r0, lbl_80368440(r0)
    L001d0:
    addi r29, r29, 0x1
    cmpwi r29, 0x2
    blt L00098
    cmpwi r31, 0x0
    bne Lfff48
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_802001F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_803392E8@ha
    lis r5, lbl_80339308@ha
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r3
    li r27, 0x0
    addi r30, r6, lbl_803392E8@l
    addi r29, r5, lbl_80339308@l
    add r28, r26, r4
    li r31, 0x0
    L00228:
    lwz r0, 0x0(r30)
    cmplw r0, r26
    blt L00248
    cmplw r28, r0
    ble L00248
    mr r3, r30
    bl fn_8006EDA0
    stw r31, 0x0(r29)
    L00248:
    addi r27, r27, 0x1
    addi r29, r29, 0x4
    cmpwi r27, 0x8
    addi r30, r30, 0x4
    blt L00228
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80200270(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803392E8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_803392E8@l
    bl fn_8000D2BC
    li r0, 0x8
    addi r5, r31, 0x20
    li r6, 0x0
    mtctr r0
    L0029c:
    lwz r4, 0x0(r3)
    lwz r0, 0x0(r5)
    cmplw r4, r0
    bne L002d0
    slwi r6, r6, 1
    addi r5, r31, 0x50
    lhax r4, r5, r6
    addi r3, r31, 0x40
    li r0, 0x2
    subi r4, r4, 0x1
    sthx r0, r3, r6
    sthx r4, r5, r6
    b L002dc
    L002d0:
    addi r5, r5, 0x4
    addi r6, r6, 0x1
    bdnz L0029c
    L002dc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802002F0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r4, lbl_803392E8@ha
    stw r0, 0x64(r1)
    stmw r27, 0x4c(r1)
    addi r30, r4, lbl_803392E8@l
    bl fn_8000D2BC
    li r0, 0x8
    mr r31, r3
    addi r4, r30, 0x20
    li r7, 0x0
    mtctr r0
    L00320:
    lwz r3, 0x0(r31)
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne L00354
    slwi r6, r7, 1
    addi r5, r30, 0x50
    lhax r4, r5, r6
    slwi r0, r7, 2
    addi r3, r30, 0x0
    addi r4, r4, 0x1
    lwzx r3, r3, r0
    sthx r4, r5, r6
    b L003e8
    L00354:
    addi r4, r4, 0x4
    addi r7, r7, 0x1
    bdnz L00320
    li r0, 0x8
    addi r3, r30, 0x0
    li r27, 0x0
    mtctr r0
    L00370:
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L003d8
    lis r4, lbl_802820A0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_802820A0@l
    addi r4, r4, 0xb
    bl strcpy
    lwz r4, 0x8(r31)
    addi r3, r1, 0x8
    bl strcat
    slwi r29, r27, 2
    addi r28, r30, 0x0
    add r28, r28, r29
    addi r4, r1, 0x8
    mr r3, r28
    bl fn_8006EEFC
    slwi r0, r27, 1
    addi r3, r30, 0x50
    li r5, 0x1
    addi r4, r30, 0x20
    sthx r5, r3, r0
    lwz r3, 0x0(r28)
    lwz r0, 0x0(r31)
    stwx r0, r4, r29
    b L003e8
    L003d8:
    addi r3, r3, 0x4
    addi r27, r27, 0x1
    bdnz L00370
    li r3, 0x0
    L003e8:
    lmw r27, 0x4c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_802003FC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_803392E8@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_803392E8@l
    stmw r26, 0x8(r1)
    li r26, 0x0
    li r31, 0x0
    addi r30, r3, 0x0
    addi r29, r3, 0x50
    addi r28, r3, 0x40
    addi r27, r3, 0x20
    L0042c:
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L00464
    lha r0, 0x0(r29)
    cmpwi r0, 0x0
    bne L00464
    lha r3, 0x0(r28)
    subi r3, r3, 0x1
    extsh. r0, r3
    sth r3, 0x0(r28)
    bne L00464
    mr r3, r30
    bl fn_8006EDA0
    stw r31, 0x0(r27)
    L00464:
    addi r26, r26, 0x1
    addi r29, r29, 0x2
    cmpwi r26, 0x8
    addi r28, r28, 0x2
    addi r27, r27, 0x4
    addi r30, r30, 0x4
    blt L0042c
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80200494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803392E8@ha
    lis r3, lbl_8029B780@ha
    addi r9, r4, lbl_803392E8@l
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r3, r3, lbl_8029B780@l
    addi r8, r9, 0x0
    addi r7, r9, 0x20
    addi r6, r9, 0x40
    addi r5, r9, 0x50
    stw r0, 0x0(r9)
    li r4, 0x2
    stw r0, 0x20(r9)
    sth r0, 0x40(r9)
    sth r0, 0x50(r9)
    stw r0, 0x4(r8)
    stw r0, 0x4(r7)
    sth r0, 0x2(r6)
    sth r0, 0x2(r5)
    stw r0, 0x8(r8)
    stw r0, 0x8(r7)
    sth r0, 0x4(r6)
    sth r0, 0x4(r5)
    stw r0, 0xc(r8)
    stw r0, 0xc(r7)
    sth r0, 0x6(r6)
    sth r0, 0x6(r5)
    stw r0, 0x10(r8)
    stw r0, 0x10(r7)
    sth r0, 0x8(r6)
    sth r0, 0x8(r5)
    stw r0, 0x14(r8)
    stw r0, 0x14(r7)
    sth r0, 0xa(r6)
    sth r0, 0xa(r5)
    stw r0, 0x18(r8)
    stw r0, 0x18(r7)
    sth r0, 0xc(r6)
    sth r0, 0xc(r5)
    stw r0, 0x1c(r8)
    stw r0, 0x1c(r7)
    sth r0, 0xe(r6)
    sth r0, 0xe(r5)
    bl fn_8000CAF0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8020055C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029B7FC@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029B7FC@l
    bl fn_8000C0C0
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80200590(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_803682A4(r0)
    rlwinm. r0, r3, 0, 26, 26
    beq L005b0
    li r3, 0x0
    b L005fc
    L005b0:
    rlwinm. r0, r3, 0, 23, 23
    beq L005dc
    lis r3, lbl_8029B7FC@ha
    li r4, 0x3
    addi r3, r3, lbl_8029B7FC@l
    bl fn_8000CAF0
    lis r4, lbl_802820B8@ha
    addi r4, r4, lbl_802820B8@l
    addi r0, r4, 0x2b
    stw r0, 0x34(r3)
    b L005fc
    L005dc:
    lis r3, lbl_8029B7FC@ha
    li r4, 0x3
    addi r3, r3, lbl_8029B7FC@l
    bl fn_8000CAF0
    lis r4, lbl_802820B8@ha
    addi r4, r4, lbl_802820B8@l
    addi r0, r4, 0x3f
    stw r0, 0x34(r3)
    L005fc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8020060C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80368448(r0)
    cmplwi r0, 0x0
    beq L00634
    la r3, lbl_80368448
    bl fn_8006EDA0
    L00634:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L0064c
    bl fn_8003F670
    li r0, 0x0
    stw r0, 0x44(r31)
    L0064c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80200660(...) {
    nofralloc
    lwz r0, lbl_803682A4(r0)
    rlwinm r0, r0, 0, 26, 26
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_80200674(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802820B8@ha
    li r4, 0x0
    addi r3, r3, lbl_802820B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x53
    bl fn_8005C870
    lis r3, lbl_802820B8@ha
    li r4, 0x0
    addi r3, r3, lbl_802820B8@l
    addi r3, r3, 0x68
    bl fn_8005C870
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802006B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802820B8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802820B8@l
    addi r3, r3, 0x53
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    beq L0073c
    lis r3, lbl_802820B8@ha
    addi r3, r3, lbl_802820B8@l
    addi r3, r3, 0x68
    bl fn_8005BA10
    clrlwi. r0, r3, 24
    bne L00700
    b L0073c
    L00700:
    lwz r0, lbl_80368448(r0)
    cmplwi r0, 0x0
    bne L00720
    lis r4, lbl_802820B8@ha
    la r3, lbl_80368448
    addi r4, r4, lbl_802820B8@l
    addi r4, r4, 0x53
    bl fn_8006EEFC
    L00720:
    lis r3, lbl_802820B8@ha
    addi r3, r3, lbl_802820B8@l
    addi r3, r3, 0x68
    bl fn_8003FCCC
    stw r3, 0x44(r31)
    mr r3, r31
    bl fn_8000C188
    L0073c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80200750(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x34(r3)
    bl fn_8000E0E4
    lfs f1, lbl_8036BBD8(r0)
    li r4, -0x1
    bl fn_80010B78
    lfs f1, lbl_8036BBD8(r0)
    extsh r31, r3
    li r3, -0x1
    bl fn_800102BC
    addi r0, r31, 0x20
    extsh r3, r3
    sth r0, 0x3e(r30)
    addi r3, r3, 0x40
    li r0, 0xa
    sth r3, 0x40(r30)
    lha r3, 0x3e(r30)
    subfic r3, r3, 0x260
    srawi r3, r3, 1
    sth r3, 0x38(r30)
    lha r3, 0x40(r30)
    subfic r3, r3, 0x1c0
    srawi r3, r3, 1
    sth r3, 0x3a(r30)
    sth r0, 0x3c(r30)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802007E0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    mr r31, r3
    lfs f3, lbl_8036BBD8(r0)
    lbz r0, 0x30(r3)
    lha r3, 0x28(r3)
    cmpwi r0, 0x1
    addi r3, r3, 0x1
    beq L00880
    bge L00824
    cmpwi r0, 0x0
    bge L00830
    b L00880
    L00824:
    cmpwi r0, 0x3
    bge L00880
    b L0085c
    L00830:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_8036BBDC(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    b L00880
    L0085c:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r0, 0x10(r1)
    lfs f0, lbl_8036BBDC(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fdivs f3, f1, f0
    L00880:
    lfs f2, lbl_8036BBD8(r0)
    li r3, 0x5
    lfs f1, lbl_8036BBE0(r0)
    fmr f4, f2
    bl fn_800067BC
    fmr f31, f1
    bl fn_8000A258
    lha r3, 0x3e(r31)
    lis r6, 0x4330
    lha r0, 0x40(r31)
    fmr f6, f31
    srawi r3, r3, 1
    lha r7, 0x38(r31)
    lha r5, 0x3a(r31)
    srawi r0, r0, 1
    lha r4, 0x3c(r31)
    xoris r7, r7, 0x8000
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r7, 0x14(r1)
    lfd f5, lbl_8036BBF0(r0)
    fmr f7, f31
    stw r6, 0x10(r1)
    lfs f8, lbl_8036BBE0(r0)
    lfd f0, 0x10(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f5
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r4, 0x24(r1)
    fsubs f2, f0, f5
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r3, 0x2c(r1)
    fsubs f3, f0, f5
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f4, f0, f5
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f5, f0, f5
    bl fn_80009C20
    lbz r0, 0x30(r31)
    lha r3, 0x28(r31)
    cmpwi r0, 0x1
    lfs f1, lbl_8036BBD8(r0)
    addi r3, r3, 0x1
    beq L009b8
    bge L0095c
    cmpwi r0, 0x0
    bge L00968
    b L009b8
    L0095c:
    cmpwi r0, 0x3
    bge L009b8
    b L00994
    L00968:
    subfic r3, r3, 0x5
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x30(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r3, 0x34(r1)
    lfs f0, lbl_8036BBDC(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    b L009b8
    L00994:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r0, 0x30(r1)
    lfs f0, lbl_8036BBDC(r0)
    lfd f1, 0x30(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    L009b8:
    lfs f0, lbl_8036BBE4(r0)
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    bl fn_80009B8C
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lwz r0, lbl_8036BBD4(r0)
    addi r7, r1, 0x8
    li r3, 0x0
    li r4, 0x0
    stw r0, 0x8(r1)
    lha r5, 0x3e(r31)
    lha r6, 0x40(r31)
    bl fn_80200A7C
    bl fn_8000A258
    lfs f1, lbl_8036BBE8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x34(r31)
    bl fn_8000E0E4
    lfs f1, lbl_8036BBD8(r0)
    mr r8, r3
    lfs f2, lbl_8036BBE0(r0)
    li r3, 0x10
    li r4, 0x20
    li r5, 0x1
    li r6, 0x1
    li r7, 0x0
    creqv 6, 6, 6
    bl fn_8001003C
    bl fn_8000A258
    lfs f1, lbl_8036BBEC(r0)
    bl fn_80009C0C
    bl fn_8000A248
    psq_l f31, 0x48(r1), 0, 0
    lwz r0, 0x54(r1)
    lfd f31, 0x40(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80200A7C(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    stw r0, 0x284(r1)
    stmw r23, 0x25c(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    mr r27, r6
    mr r26, r7
    addi r4, r1, 0x108
    li r5, 0x3
    lwz r3, lbl_80368448(r0)
    bl fn_8006ECCC
    addi r3, r1, 0x108
    bl GXGetTexObjWidth
    sth r3, 0x128(r1)
    addi r3, r1, 0x108
    bl GXGetTexObjHeight
    sth r3, 0x12a(r1)
    addi r4, r1, 0xe4
    lwz r3, lbl_80368448(r0)
    li r5, 0x4
    bl fn_8006ECCC
    addi r3, r1, 0xe4
    bl GXGetTexObjWidth
    sth r3, 0x104(r1)
    addi r3, r1, 0xe4
    bl GXGetTexObjHeight
    sth r3, 0x106(r1)
    addi r4, r1, 0xc0
    lwz r3, lbl_80368448(r0)
    li r5, 0x5
    bl fn_8006ECCC
    addi r3, r1, 0xc0
    bl GXGetTexObjWidth
    sth r3, 0xe0(r1)
    addi r3, r1, 0xc0
    bl GXGetTexObjHeight
    sth r3, 0xe2(r1)
    addi r4, r1, 0x9c
    lwz r3, lbl_80368448(r0)
    li r5, 0x6
    bl fn_8006ECCC
    addi r3, r1, 0x9c
    bl GXGetTexObjWidth
    sth r3, 0xbc(r1)
    addi r3, r1, 0x9c
    bl GXGetTexObjHeight
    sth r3, 0xbe(r1)
    addi r4, r1, 0x78
    lwz r3, lbl_80368448(r0)
    li r5, 0x7
    bl fn_8006ECCC
    addi r3, r1, 0x78
    bl GXGetTexObjWidth
    sth r3, 0x98(r1)
    addi r3, r1, 0x78
    bl GXGetTexObjHeight
    sth r3, 0x9a(r1)
    addi r4, r1, 0x54
    lwz r3, lbl_80368448(r0)
    li r5, 0x8
    bl fn_8006ECCC
    addi r3, r1, 0x54
    bl GXGetTexObjWidth
    sth r3, 0x74(r1)
    addi r3, r1, 0x54
    bl GXGetTexObjHeight
    sth r3, 0x76(r1)
    addi r4, r1, 0x30
    lwz r3, lbl_80368448(r0)
    li r5, 0x9
    bl fn_8006ECCC
    addi r3, r1, 0x30
    bl GXGetTexObjWidth
    sth r3, 0x50(r1)
    addi r3, r1, 0x30
    bl GXGetTexObjHeight
    sth r3, 0x52(r1)
    addi r4, r1, 0xc
    lwz r3, lbl_80368448(r0)
    li r5, 0xa
    bl fn_8006ECCC
    addi r3, r1, 0xc
    bl GXGetTexObjWidth
    sth r3, 0x2c(r1)
    addi r3, r1, 0xc
    bl GXGetTexObjHeight
    sth r3, 0x2e(r1)
    bl fn_8000A258
    addi r3, r1, 0x108
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    extsh r6, r23
    extsh r4, r24
    lis r5, 0x4330
    lhz r3, 0x128(r1)
    lhz r0, 0x12a(r1)
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x134(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r5, 0x130(r1)
    lfd f4, lbl_8036BC00(r0)
    lfd f0, 0x130(r1)
    stw r4, 0x13c(r1)
    fsubs f1, f0, f2
    stw r5, 0x138(r1)
    lfd f0, 0x138(r1)
    stw r3, 0x144(r1)
    fsubs f2, f0, f2
    stw r5, 0x140(r1)
    lfd f0, 0x140(r1)
    stw r0, 0x14c(r1)
    fsubs f3, f0, f4
    stw r5, 0x148(r1)
    lfd f0, 0x148(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0xe4
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x106(r1)
    lis r4, 0x4330
    extsh r31, r27
    extsh r5, r23
    extsh r30, r24
    lhz r0, 0x104(r1)
    subf r3, r6, r31
    xoris r5, r5, 0x8000
    add r3, r30, r3
    stw r5, 0x154(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036BBF0(r0)
    stw r4, 0x150(r1)
    lfd f4, lbl_8036BC00(r0)
    lfd f0, 0x150(r1)
    stw r3, 0x15c(r1)
    fsubs f1, f0, f2
    stw r4, 0x158(r1)
    lfd f0, 0x158(r1)
    stw r0, 0x164(r1)
    fsubs f2, f0, f2
    stw r4, 0x160(r1)
    lfd f0, 0x160(r1)
    stw r6, 0x16c(r1)
    fsubs f3, f0, f4
    stw r4, 0x168(r1)
    lfd f0, 0x168(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0xc0
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r7, 0x12a(r1)
    lis r5, 0x4330
    lhz r0, 0x106(r1)
    extsh r6, r23
    add r4, r30, r7
    lhz r3, 0xe0(r1)
    add r0, r7, r0
    xoris r6, r6, 0x8000
    subf r0, r0, r31
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x174(r1)
    lfd f4, lbl_8036BBF0(r0)
    stw r5, 0x170(r1)
    lfd f3, lbl_8036BC00(r0)
    lfd f0, 0x170(r1)
    stw r4, 0x17c(r1)
    fsubs f1, f0, f4
    stw r5, 0x178(r1)
    lfd f0, 0x178(r1)
    stw r3, 0x184(r1)
    fsubs f2, f0, f4
    stw r5, 0x180(r1)
    lfd f0, 0x180(r1)
    stw r0, 0x18c(r1)
    fsubs f3, f0, f3
    stw r5, 0x188(r1)
    lfd f0, 0x188(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0x9c
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r7, 0xbc(r1)
    lis r4, 0x4330
    extsh r29, r25
    lhz r6, 0x52(r1)
    lhz r0, 0x2e(r1)
    subf r5, r7, r29
    extsh r28, r23
    add r3, r30, r6
    addi r5, r5, 0x4
    add r0, r6, r0
    add r5, r28, r5
    xoris r3, r3, 0x8000
    subf r0, r0, r31
    stw r4, 0x190(r1)
    xoris r5, r5, 0x8000
    lfd f4, lbl_8036BBF0(r0)
    xoris r0, r0, 0x8000
    stw r5, 0x194(r1)
    lfd f3, lbl_8036BC00(r0)
    lfd f0, 0x190(r1)
    stw r3, 0x19c(r1)
    fsubs f1, f0, f4
    stw r4, 0x198(r1)
    lfd f0, 0x198(r1)
    stw r7, 0x1a4(r1)
    fsubs f2, f0, f4
    stw r4, 0x1a0(r1)
    lfd f0, 0x1a0(r1)
    stw r0, 0x1ac(r1)
    fsubs f3, f0, f3
    stw r4, 0x1a8(r1)
    lfd f0, 0x1a8(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0x78
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r4, 0x128(r1)
    lis r5, 0x4330
    lhz r3, 0x50(r1)
    addi r27, r30, 0x2
    add r6, r28, r4
    lhz r0, 0x9a(r1)
    add r3, r4, r3
    xoris r4, r27, 0x8000
    subf r3, r3, r29
    xoris r6, r6, 0x8000
    xoris r3, r3, 0x8000
    stw r6, 0x1b4(r1)
    lfd f3, lbl_8036BBF0(r0)
    stw r5, 0x1b0(r1)
    lfd f4, lbl_8036BC00(r0)
    lfd f0, 0x1b0(r1)
    stw r4, 0x1bc(r1)
    fsubs f1, f0, f3
    stw r5, 0x1b8(r1)
    lfd f0, 0x1b8(r1)
    stw r3, 0x1c4(r1)
    fsubs f2, f0, f3
    stw r5, 0x1c0(r1)
    lfd f0, 0x1c0(r1)
    stw r0, 0x1cc(r1)
    fsubs f3, f0, f3
    stw r5, 0x1c8(r1)
    lfd f0, 0x1c8(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0x54
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x76(r1)
    lis r4, 0x4330
    lhz r7, 0x104(r1)
    lhz r0, 0x2c(r1)
    subf r3, r6, r31
    subi r3, r3, 0x1
    add r5, r28, r7
    add r0, r7, r0
    stw r4, 0x1d0(r1)
    add r3, r30, r3
    xoris r5, r5, 0x8000
    subf r0, r0, r29
    stw r5, 0x1d4(r1)
    xoris r3, r3, 0x8000
    lfd f3, lbl_8036BBF0(r0)
    xoris r0, r0, 0x8000
    lfd f0, 0x1d0(r1)
    stw r3, 0x1dc(r1)
    lfd f4, lbl_8036BC00(r0)
    fsubs f1, f0, f3
    stw r4, 0x1d8(r1)
    lfd f0, 0x1d8(r1)
    stw r0, 0x1e4(r1)
    fsubs f2, f0, f3
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r6, 0x1ec(r1)
    fsubs f3, f0, f3
    stw r4, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0x30
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x50(r1)
    lis r4, 0x4330
    mr r3, r30
    lhz r0, 0x52(r1)
    subf r5, r6, r29
    stw r4, 0x1f0(r1)
    add r5, r28, r5
    xoris r3, r3, 0x8000
    xoris r5, r5, 0x8000
    stw r3, 0x1fc(r1)
    lfd f2, lbl_8036BBF0(r0)
    stw r5, 0x1f4(r1)
    lfd f4, lbl_8036BC00(r0)
    stw r4, 0x1f8(r1)
    lfd f1, 0x1f0(r1)
    lfd f0, 0x1f8(r1)
    fsubs f1, f1, f2
    stw r6, 0x204(r1)
    fsubs f2, f0, f2
    stw r4, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r0, 0x20c(r1)
    fsubs f3, f0, f4
    stw r4, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    addi r3, r1, 0xc
    li r4, 0x10
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    lhz r6, 0x2e(r1)
    lis r4, 0x4330
    lhz r5, 0x50(r1)
    subf r3, r6, r31
    lhz r0, 0x2c(r1)
    subf r5, r5, r29
    stw r4, 0x210(r1)
    add r5, r28, r5
    add r3, r30, r3
    xoris r5, r5, 0x8000
    stw r4, 0x218(r1)
    xoris r3, r3, 0x8000
    lfd f2, lbl_8036BBF0(r0)
    stw r5, 0x214(r1)
    lfd f4, lbl_8036BC00(r0)
    stw r3, 0x21c(r1)
    lfd f1, 0x210(r1)
    lfd f0, 0x218(r1)
    stw r0, 0x224(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    stw r4, 0x220(r1)
    lfd f0, 0x220(r1)
    stw r6, 0x22c(r1)
    fsubs f3, f0, f4
    stw r4, 0x228(r1)
    lfd f0, 0x228(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036BBD8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x1
    bl fn_80007898
    mr r4, r28
    lis r5, 0x4330
    xoris r6, r4, 0x8000
    mr r3, r29
    stw r6, 0x234(r1)
    xoris r4, r27, 0x8000
    xoris r3, r3, 0x8000
    subi r0, r31, 0x4
    stw r5, 0x230(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_8036BBF0(r0)
    lfd f0, 0x230(r1)
    stw r4, 0x23c(r1)
    fsubs f1, f0, f4
    stw r5, 0x238(r1)
    lfd f0, 0x238(r1)
    stw r3, 0x244(r1)
    fsubs f2, f0, f4
    stw r5, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r0, 0x24c(r1)
    fsubs f3, f0, f4
    stw r5, 0x248(r1)
    lfd f0, 0x248(r1)
    fsubs f4, f0, f4
    bl fn_800077D8
    lwz r0, 0x0(r26)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    bl fn_80007884
    bl fn_8000A258
    lfs f1, lbl_8036BBF8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lmw r23, 0x25c(r1)
    lwz r0, 0x284(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}

/* game/monster_8013B6A4.s whole-unit conversion (FIED-22 wave-21 lane Q79,
   COORDINATION row FIED-22-Q79).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 11 fns / 832
   instructions / 32 local labels / 0 nops, .text 0x8013B6AC-
   0x8013C3AC (3,328B).
   The unit is dance-bearing in fn_8013C194 (3 lis 0x4330 + 4 xoris 0x8000
   stack-packs, 3 lfd lbl_8036A6C8 bias reads, 5 fsubs, 1 fadds, 2 psq_st +
   2 stfd stack-packs and their 2 psq_l + 2 lfd restores) but every dance
   site is a register op, so standing order 22 dissolves per the Q4/Q8/Q48-
   Q76 precedent chain (gutil_80068550 row 2371 / monster_80135084 row 2370
   newest): dance sites transcribe verbatim (lis 0x4330 numeric). The 3
   bias reads spell a named-external double scalar lbl_8036A6C8 from the
   tree-owned sdata2 word (data_8036A5D0.c, strtold.c row 2287 recipe), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 23 sda21 sites over 11 symbols spell named-
   external width-typed scalars from symbols.txt (6 lbz/stb char pairs over
   lbl_80367AD0-AD5 .sbss, scalar externs with no definition per row 2176;
   8 lfs floats over lbl_8036A6B8/BC/C0/C4 + the 3 lfd doubles lbl_8036A6C8,
   all owned by data_8036A5D0.c). The 23 far-global lbl_ labels read through
   lis@ha/addi@l address pairs keep @ha/@l relocs verbatim on unsigned
   char[] externs (rows 2185/2198); the __files lis@ha/addi@l pair
   (fn_8013BAD4 fprintf) reads extern char __files[] (800CA018_band.c /
   monster_800DC5AC.c precedent) and the libc bl target fprintf declares
   unprototyped extern void (monster_800DC5AC.c precedent). The 8
   mtctr/8 bctrl vtable-call sites transcribe free (row 2236); no
   counted loops, no jumptables, no lwzu; the 4 psq quantizers spell
   numeric 0 (row 2185); no 48 00 00 04 scheduler fillers (row-2338 wall
   not hit, extra_cflags not needed). The 1 crclr cr1eq site spells
   crxor 6, 6, 6 (row 2195). The 39 bl sites over 28 distinct
   targets go extern void decls, including in-unit fn_8013BA08 (extern decl
   + asm def in the same TU). All 32 local .L_ labels are defined
   in-unit and spell L + last-5-hex.
*/

extern void fn_80007124(...);
extern void fn_800071D8(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000E0E4(...);
extern void fn_80010770(...);
extern void fn_80010B78(...);
extern void fn_800506E0(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_8013692C(...);
extern void fn_8013BA08(...);
extern void fn_8013F0F0(...);
extern void fn_8013F1A0(...);
extern void fn_8013F2A4(...);
extern void fn_8018D900(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern char __files[];
extern unsigned char lbl_802768A0[];
extern unsigned char lbl_80276908[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80291B70[];
extern unsigned char lbl_80291BC8[];
extern unsigned char lbl_80291BD4[];
extern unsigned char lbl_80291BE0[];
extern unsigned char lbl_80291BEC[];
extern unsigned char lbl_80291C50[];
extern unsigned char lbl_80291CF8[];
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_80291E48[];
extern unsigned char lbl_80291EAC[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_8032FEC0[];
extern unsigned char lbl_8032FECC[];
extern unsigned char lbl_8032FED8[];
extern unsigned char lbl_8032FEE4[];
extern unsigned char lbl_8032FEF0[];
extern unsigned char lbl_8032FEFC[];
extern int lbl_80367AD0;
extern int lbl_80367AD1;
extern int lbl_80367AD2;
extern int lbl_80367AD3;
extern int lbl_80367AD4;
extern int lbl_80367AD5;
extern float lbl_8036A6B8;
extern float lbl_8036A6BC;
extern float lbl_8036A6C0;
extern float lbl_8036A6C4;
extern double lbl_8036A6C8;

asm void fn_8013B6AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x20
    li r4, 0x8
    stw r0, 0x14(r1)
    li r0, 0xc
    stw r31, 0xc(r1)
    mr r31, r3
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r6, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r5, 0x12(r3)
    subf r5, r7, r6
    extsh r5, r5
    subi r6, r8, 0x8
    sth r4, 0x14(r3)
    subi r5, r5, 0x20
    sth r5, 0x16(r3)
    sth r6, 0x18(r3)
    sth r4, 0x62(r3)
    sth r0, 0x64(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L3b71c
    bl fn_8013F0F0
    L3b71c:
    li r3, 0x9c
    bl fn_800C42D8
    mr. r0, r3
    beq L3b768
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r9, 0x14(r31)
    subf r4, r4, r0
    lha r0, 0x18(r31)
    lha r7, 0x22(r31)
    extsh r4, r4
    subf r0, r9, r0
    subi r8, r7, 0x5
    addi r4, r4, 0x10
    extsh r7, r0
    bl fn_8013692C
    mr r0, r3
    L3b768:
    stw r0, 0x48(r31)
    li r0, 0x0
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013F1A0
    lha r3, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    subf r0, r3, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x92(r31)
    sth r5, 0x94(r31)
    sth r5, 0x96(r31)
    lha r3, 0x12(r31)
    lha r0, 0x16(r31)
    lha r4, 0x14(r31)
    subf r0, r3, r0
    lha r3, 0x18(r31)
    extsh r0, r0
    srawi r0, r0, 1
    subf r3, r4, r3
    sth r0, 0xba(r31)
    sth r3, 0xbc(r31)
    sth r5, 0xbe(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013B7E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L3b8bc
    lis r3, lbl_80291B70@ha
    addic. r0, r30, 0xac
    addi r0, r3, lbl_80291B70@l
    stw r0, 0x0(r30)
    beq L3b83c
    lis r4, lbl_80295478@ha
    addi r3, r30, 0xac
    addi r0, r4, lbl_80295478@l
    stw r0, 0xac(r30)
    lwz r12, 0xac(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3b83c:
    addic. r0, r30, 0x84
    beq L3b864
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x84
    addi r0, r4, lbl_80295478@l
    stw r0, 0x84(r30)
    lwz r12, 0x84(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3b864:
    addic. r0, r30, 0x70
    beq L3b8a0
    addic. r0, r30, 0x70
    beq L3b8a0
    addic. r0, r30, 0x70
    beq L3b8a0
    addi r7, r30, 0x74
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x70
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x78(r30)
    stw r0, 0xc(r1)
    bl fn_8013BA08
    L3b8a0:
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    extsh. r0, r31
    ble L3b8bc
    mr r3, r30
    bl fn_800C428C
    L3b8bc:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013B8D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x2
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0x8
    stw r31, 0xc(r1)
    mr r31, r3
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r5, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r4, 0x12(r3)
    subf r4, r7, r5
    extsh r4, r4
    subi r5, r8, 0x8
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x92(r3)
    sth r6, 0x94(r3)
    sth r6, 0x96(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xba(r3)
    sth r4, 0xbc(r3)
    sth r6, 0xbe(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L3b98c
    bl fn_8013F0F0
    L3b98c:
    li r3, 0x9c
    bl fn_800C42D8
    mr. r0, r3
    beq L3b9d8
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r9, 0x14(r31)
    subf r4, r4, r0
    lha r0, 0x18(r31)
    lha r7, 0x22(r31)
    extsh r4, r4
    subf r0, r9, r0
    subi r8, r7, 0x5
    subi r4, r4, 0xb
    extsh r7, r0
    bl fn_8013692C
    mr r0, r3
    L3b9d8:
    stw r0, 0x48(r31)
    li r0, 0x1
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013F1A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013BA08(...) {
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
    bne L3ba4c
    stw r3, 0x0(r28)
    b L3bab4
    L3ba4c:
    lwz r4, 0x0(r3)
    lwz r3, 0x0(r5)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r5)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L3baa0
    L3ba6c:
    addic. r3, r3, 0x8
    beq L3ba84
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L3ba84
    bl fn_800616A0
    L3ba84:
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r30)
    bl fn_800C428C
    lwz r3, 0x0(r29)
    subi r0, r3, 0x1
    stw r0, 0x0(r29)
    L3baa0:
    lwz r3, 0x0(r30)
    lwz r0, 0x0(r31)
    cmplw r3, r0
    bne L3ba6c
    stw r0, 0x0(r28)
    L3bab4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8013BAD4(...) {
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
    bne L3bb2c
    lis r4, __files@ha
    lis r3, lbl_802768A0@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802768A0@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x47
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    L3bb2c:
    addic. r27, r28, 0x8
    stw r26, 0x8(r1)
    stw r28, 0xc(r1)
    beq L3bba4
    lwz r28, 0x0(r25)
    li r0, 0x0
    stw r28, 0x0(r27)
    stw r0, 0x4(r27)
    lwz r3, 0x4(r27)
    cmplwi r3, 0x0
    beq L3bb5c
    bl fn_800616A0
    L3bb5c:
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
    L3bba4:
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
    b L3bbe4
    bl fn_800C428C
    L3bbe4:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013BBF8(...) {
    nofralloc
    li r0, 0x0
    addi r4, r3, 0x4
    stw r0, 0x0(r3)
    stw r4, 0x4(r4)
    stw r4, 0x0(r4)
    blr
}

asm void fn_8013BC10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367AD4(r0)
    extsb. r0, r0
    bne L3bc88
    lis r5, lbl_8028459C@ha
    lis r6, lbl_8032FEF0@ha
    addi r0, r5, lbl_8028459C@l
    lis r5, lbl_80292090@ha
    addi r10, r6, lbl_8032FEF0@l
    lis r7, lbl_80291BEC@ha
    stw r0, 0x0(r10)
    addi r0, r5, lbl_80292090@l
    lis r6, lbl_80276908@ha
    lis r5, lbl_80291EAC@ha
    stw r0, 0x0(r10)
    addi r9, r7, lbl_80291BEC@l
    addi r6, r6, lbl_80276908@l
    li r7, 0x2
    addi r8, r6, 0x46
    li r6, 0x0
    li r0, 0x1
    stw r9, 0x0(r10)
    addi r5, r5, lbl_80291EAC@l
    stw r8, 0x4(r10)
    stb r7, 0x8(r10)
    stb r6, 0x9(r10)
    stw r5, 0x0(r10)
    stb r0, lbl_80367AD4(r0)
    L3bc88:
    lbz r0, lbl_80367AD5(r0)
    extsb. r0, r0
    bne L3bcf4
    lis r5, lbl_8028459C@ha
    lis r6, lbl_8032FEFC@ha
    addi r0, r5, lbl_8028459C@l
    lis r5, lbl_80292090@ha
    addi r10, r6, lbl_8032FEFC@l
    lis r7, lbl_80291BEC@ha
    stw r0, 0x0(r10)
    addi r0, r5, lbl_80292090@l
    lis r6, lbl_80276908@ha
    lis r5, lbl_80291E48@ha
    stw r0, 0x0(r10)
    addi r9, r7, lbl_80291BEC@l
    addi r6, r6, lbl_80276908@l
    li r7, 0x2
    addi r8, r6, 0x4e
    li r6, 0x0
    li r0, 0x1
    stw r9, 0x0(r10)
    addi r5, r5, lbl_80291E48@l
    stw r8, 0x4(r10)
    stb r7, 0x8(r10)
    stb r6, 0x9(r10)
    stw r5, 0x0(r10)
    stb r0, lbl_80367AD5(r0)
    L3bcf4:
    cmplwi r3, 0x0
    beq L3bd00
    b L3bd0c
    L3bd00:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r3, r3, 0x46
    L3bd0c:
    lis r5, lbl_8032FEF0@ha
    cmplwi r4, 0x0
    addi r5, r5, lbl_8032FEF0@l
    stw r3, 0x4(r5)
    beq L3bd24
    b L3bd30
    L3bd24:
    lis r3, lbl_80276908@ha
    addi r3, r3, lbl_80276908@l
    addi r4, r3, 0x4e
    L3bd30:
    lis r5, lbl_8032FEFC@ha
    lis r3, lbl_8032FEF0@ha
    addi r8, r5, lbl_8032FEFC@l
    li r7, 0x1
    addi r6, r3, lbl_8032FEF0@l
    lbz r0, 0x9(r8)
    lbz r5, 0x9(r6)
    li r3, 0x28
    ori r0, r0, 0x1
    stw r4, 0x4(r8)
    ori r4, r5, 0x1
    stb r7, 0x8(r6)
    stb r7, 0x8(r8)
    stb r4, 0x9(r6)
    stb r0, 0x9(r8)
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L3be10
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80291BE0@ha
    addi r0, r5, lbl_802845E8@l
    lis r6, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80291BE0@l
    lis r5, lbl_80291DA0@ha
    lis r4, lbl_80291CF8@ha
    stw r0, 0x0(r3)
    addi r7, r6, lbl_802920E0@l
    li r6, 0x80
    li r0, 0x9c
    stw r7, 0x4(r3)
    li r10, 0x160
    li r9, 0x88
    li r8, 0x0
    sth r6, 0x8(r3)
    li r7, 0x20
    lfs f0, lbl_8036A6B8(r0)
    li r6, 0x4
    sth r0, 0xa(r3)
    addi r5, r5, lbl_80291DA0@l
    addi r4, r4, lbl_80291CF8@l
    li r0, 0x1c
    sth r10, 0xc(r3)
    sth r9, 0xe(r3)
    sth r8, 0x10(r3)
    sth r8, 0x12(r3)
    sth r8, 0x14(r3)
    sth r8, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r7, 0x1c(r3)
    sth r6, 0x1e(r3)
    stw r5, 0x4(r3)
    stw r8, 0x20(r3)
    stb r8, 0x24(r3)
    stw r4, 0x4(r3)
    sth r0, 0xe(r3)
    L3be10:
    li r0, 0xc8
    lfs f0, lbl_8036A6BC(r0)
    sth r0, 0xc(r3)
    li r0, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x10(r3)
    sth r0, 0x12(r3)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013BE3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80367AD2(r0)
    extsb. r0, r0
    bne L3bebc
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FED8@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FED8@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291EAC@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x46
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291EAC@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD2(r0)
    L3bebc:
    lbz r0, lbl_80367AD3(r0)
    extsb. r0, r0
    bne L3bf28
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FEE4@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FEE4@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291E48@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x4e
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291E48@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD3(r0)
    L3bf28:
    li r3, 0x28
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L3bfe4
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80291BD4@ha
    addi r0, r5, lbl_802845E8@l
    lis r6, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80291BD4@l
    lis r5, lbl_80291DA0@ha
    lis r4, lbl_80291C50@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_802920E0@l
    li r12, 0x80
    li r6, 0x9c
    stw r0, 0x4(r3)
    li r0, 0x160
    li r11, 0x88
    li r10, 0x0
    sth r12, 0x8(r3)
    li r9, 0x20
    lfs f0, lbl_8036A6B8(r0)
    li r8, 0x4
    sth r6, 0xa(r3)
    addi r7, r5, lbl_80291DA0@l
    addi r6, r4, lbl_80291C50@l
    li r5, 0x110
    sth r0, 0xc(r3)
    li r4, 0xa8
    li r0, 0xa0
    sth r11, 0xe(r3)
    sth r10, 0x10(r3)
    sth r10, 0x12(r3)
    sth r10, 0x14(r3)
    sth r10, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r9, 0x1c(r3)
    sth r8, 0x1e(r3)
    stw r7, 0x4(r3)
    stw r10, 0x20(r3)
    stb r10, 0x24(r3)
    stw r6, 0x4(r3)
    sth r5, 0xc(r3)
    sth r12, 0xe(r3)
    sth r4, 0x8(r3)
    sth r0, 0xa(r3)
    L3bfe4:
    stw r31, 0x20(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013BFFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80367AD0(r0)
    extsb. r0, r0
    bne L3c07c
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FEC0@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FEC0@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291EAC@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x46
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291EAC@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD0(r0)
    L3c07c:
    lbz r0, lbl_80367AD1(r0)
    extsb. r0, r0
    bne L3c0e8
    lis r3, lbl_8028459C@ha
    lis r4, lbl_8032FECC@ha
    addi r0, r3, lbl_8028459C@l
    lis r3, lbl_80292090@ha
    addi r8, r4, lbl_8032FECC@l
    lis r5, lbl_80291BEC@ha
    stw r0, 0x0(r8)
    addi r0, r3, lbl_80292090@l
    lis r4, lbl_80276908@ha
    lis r3, lbl_80291E48@ha
    stw r0, 0x0(r8)
    addi r7, r5, lbl_80291BEC@l
    addi r4, r4, lbl_80276908@l
    li r5, 0x2
    addi r6, r4, 0x4e
    li r4, 0x0
    li r0, 0x1
    stw r7, 0x0(r8)
    addi r3, r3, lbl_80291E48@l
    stw r6, 0x4(r8)
    stb r5, 0x8(r8)
    stb r4, 0x9(r8)
    stw r3, 0x0(r8)
    stb r0, lbl_80367AD1(r0)
    L3c0e8:
    li r3, 0x28
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L3c17c
    lis r5, lbl_802845E8@ha
    lis r4, lbl_80291BC8@ha
    addi r0, r5, lbl_802845E8@l
    lis r5, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_80291BC8@l
    lis r4, lbl_80291DA0@ha
    addi r5, r5, lbl_802920E0@l
    stw r0, 0x0(r3)
    li r0, 0x80
    li r10, 0x9c
    li r9, 0x160
    stw r5, 0x4(r3)
    li r8, 0x88
    li r7, 0x0
    lfs f0, lbl_8036A6B8(r0)
    sth r0, 0x8(r3)
    li r6, 0x20
    li r5, 0x4
    addi r0, r4, lbl_80291DA0@l
    sth r10, 0xa(r3)
    sth r9, 0xc(r3)
    sth r8, 0xe(r3)
    sth r7, 0x10(r3)
    sth r7, 0x12(r3)
    sth r7, 0x14(r3)
    sth r7, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    stw r7, 0x20(r3)
    stb r7, 0x24(r3)
    L3c17c:
    stw r31, 0x20(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013C194(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stfd f31, 0x50(r1)
    psq_st f31, 0x58(r1), 0, 0
    stfd f30, 0x40(r1)
    psq_st f30, 0x48(r1), 0, 0
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    lha r7, 0x30(r5)
    lis r6, 0x4330
    lha r0, 0x32(r5)
    mr r31, r3
    xoris r5, r7, 0x8000
    lwz r12, 0x0(r3)
    xoris r0, r0, 0x8000
    stw r5, 0x14(r1)
    lfd f1, lbl_8036A6C8(r0)
    stw r6, 0x10(r1)
    lwz r12, 0xc(r12)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f31, f0, f1
    lwz r30, 0x3c(r4)
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl fn_80010B78
    srwi r4, r3, 31
    lis r0, 0x4330
    add r4, r4, r3
    mr r3, r30
    srawi r4, r4, 1
    lwz r12, 0x4(r30)
    xoris r4, r4, 0x8000
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A6C8(r0)
    stw r4, 0x24(r1)
    lwz r12, 0xa0(r12)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f1
    fsubs f31, f31, f0
    mtctr r12
    bctrl
    extsh r30, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036A6C0(r0)
    li r4, -0x1
    bl fn_80010770
    subf r4, r3, r30
    lis r0, 0x4330
    srwi r3, r4, 31
    stw r0, 0x28(r1)
    add r0, r3, r4
    lfd f1, lbl_8036A6C8(r0)
    srawi r0, r0, 1
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fadds f30, f30, f0
    bl fn_8000A258
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A174
    bl fn_8000A248
    li r3, 0x6
    bl fn_80007898
    fmr f1, f31
    fmr f2, f30
    bl fn_80007858
    lbz r3, 0x8(r31)
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r31
    li r4, 0x1
    lwz r12, 0x0(r31)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L3c318
    lfs f1, lbl_8036A6C4(r0)
    li r3, 0x1
    bl fn_80007220
    b L3c344
    L3c318:
    mr r3, r31
    li r4, 0x2
    lwz r12, 0x0(r31)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq L3c344
    lfs f1, lbl_8036A6C0(r0)
    li r3, 0x1
    bl fn_800071D8
    L3c344:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    psq_l f31, 0x58(r1), 0, 0
    lfd f31, 0x50(r1)
    psq_l f30, 0x48(r1), 0, 0
    lfd f30, 0x40(r1)
    lwz r31, 0x3c(r1)
    lwz r0, 0x64(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013C388(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x4(r3)
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

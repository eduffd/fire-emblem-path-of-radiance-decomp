/* game/monster_800F9950.s whole-unit conversion (FIED-22-Q186 lane).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Census: 5 fns
   (fn_800F9950 260B/65 insns / fn_800F9A54 260B/65 / fn_800F9B58 188B/47 /
   fn_800F9C14 408B/102 / fn_800F9DAC 184B/46), 325 instructions, 21 .L_
   labels, .text 0x800F9950-0x800F9E64 1,300B; no prior unit history, no
   standing walls. The unit is dance-free (0 fsubs, 0 xoris 0x8000, 0 lis
   0x4330 stack-packs, 0 lfd bias literals); standing order 22 dissolved
   per the lane context, not engaged. The 9 sda21 reads (5 lwz
   lbl_803678F4 + 4 lwz lbl_803678F8, both .sbss) type int per symbols.txt
   data:4byte and read named-external with @sda21 dropped and (r0) kept
   (Q55/Q56 correction; monster_800F8350.c declares and reads the same two
   words), so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 13 far-global lis@ha/addi@l pairs (lbl_8032B3C0
   x12 .bss 0x220; lbl_802EF4C8 x1 .bss 0x18) keep their relocs verbatim on
   unsigned char[] array externs (rows 2185/2198; monster_800F8350.c
   precedent on both symbols); the 6 fn-address lis@ha/addi@l pairs
   (fn_800FB5C8/FB548/FB494 x2 each) read extern void decls (same
   precedent). The 13 bl sites over 10 distinct fn_ externs go extern void
   decls. The 4 extsb and the 10 rlwinm. / 4 clrlwi. / 4 clrlwi record
   forms transcribe verbatim. No mtctr/bctrl/bctr, no lwzu, no li-to-label
   sites, no psq, no crset/crclr, no stmw/lmw; zero 48 00 00 04 scheduler
   fillers (rows 2334/2338 did not fire; default flags, no -opt level=0).
   All 21 .L_ branch labels become last-5-hex local labels (collision-free:
   single 0x800F9___ window). Label census scanned every symbol form (Q5):
   fn_/lbl_/.L_ only, no __files-form externs; the .file directive drops
   with the asm. */


extern void fn_800FB494(...);
extern void fn_800FB548(...);
extern void fn_800FB5C8(...);
extern void fn_800FB96C(...);
extern void fn_80100104(...);
extern void fn_80101448(...);
extern void fn_801014BC(...);
extern void fn_80101D8C(...);
extern void fn_80101F0C(...);
extern void fn_8010207C(...);
extern void fn_801025BC(...);
extern void fn_80105BC0(...);
extern void fn_80129104(...);

extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_8032B3C0[];
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800F9950(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x1(r4)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne Lf9a14
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 6, 7
    bne Lf9a14
    lwz r0, 0x14(r31)
    cmplwi r0, 0x0
    bne Lf99a4
    lis r3, fn_800FB5C8@ha
    addi r3, r3, fn_800FB5C8@l
    b Lf99c0
    Lf99a4:
    lwz r0, 0x10(r31)
    lis r3, fn_800FB548@ha
    addi r3, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq Lf99c0
    lis r3, fn_800FB494@ha
    addi r3, r3, fn_800FB494@l
    Lf99c0:
    mr r4, r30
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_80101D8C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne Lf9a14
    lwz r3, 0xc(r31)
    lis r4, lbl_8032B3C0@ha
    addi r5, r4, lbl_8032B3C0@l
    lha r4, 0xa(r1)
    neg r0, r3
    lhz r7, 0x4(r5)
    or r0, r0, r3
    lha r5, 0x8(r1)
    srwi r9, r0, 31
    mr r3, r30
    li r6, 0x1
    li r8, 0x1
    li r10, -0x1
    bl fn_80101448
    Lf9a14:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lf9a30
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b Lf9a3c
    Lf9a30:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    Lf9a3c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F9A54(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x1(r4)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne Lf9b18
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 6, 7
    bne Lf9b18
    lwz r0, 0x14(r31)
    cmplwi r0, 0x0
    bne Lf9aa8
    lis r3, fn_800FB5C8@ha
    addi r3, r3, fn_800FB5C8@l
    b Lf9ac4
    Lf9aa8:
    lwz r0, 0x10(r31)
    lis r3, fn_800FB548@ha
    addi r3, r3, fn_800FB548@l
    cmpwi r0, 0x0
    beq Lf9ac4
    lis r3, fn_800FB494@ha
    addi r3, r3, fn_800FB494@l
    Lf9ac4:
    mr r4, r30
    addi r5, r1, 0xa
    addi r6, r1, 0x8
    bl fn_80101F0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne Lf9b18
    lwz r3, 0xc(r31)
    lis r4, lbl_8032B3C0@ha
    addi r5, r4, lbl_8032B3C0@l
    lha r4, 0xa(r1)
    neg r0, r3
    lhz r7, 0x4(r5)
    or r0, r0, r3
    lha r5, 0x8(r1)
    srwi r9, r0, 31
    mr r3, r30
    li r6, 0x1
    li r8, 0x1
    li r10, -0x1
    bl fn_801014BC
    Lf9b18:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lf9b34
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b Lf9b40
    Lf9b34:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    Lf9b40:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F9B58(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    rlwinm. r0, r0, 0, 30, 30
    bne Lf9bd8
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    bne Lf9bd8
    addi r4, r1, 0x12
    addi r5, r1, 0x10
    bl fn_801025BC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne Lf9bd8
    lha r4, 0x10(r1)
    li r0, 0x0
    lha r7, 0x12(r1)
    li r3, 0x1
    extsb r5, r4
    li r6, 0x0
    extsb r4, r7
    stw r0, 0x8(r1)
    mr r7, r4
    mr r8, r5
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    Lf9bd8:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lf9bf4
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b Lf9c00
    Lf9bf4:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    Lf9c00:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F9C14(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lbz r0, 0x1(r4)
    lwz r31, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne Lf9d6c
    lwz r0, 0x254(r30)
    rlwinm. r0, r0, 0, 6, 7
    bne Lf9d6c
    bl fn_80129104
    clrlwi. r0, r3, 24
    bne Lf9d34
    addi r3, r30, 0x1bc
    li r4, 0x5
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq Lf9d24
    mr r3, r30
    addi r5, r1, 0x12
    addi r6, r1, 0x10
    li r4, 0x0
    bl fn_80100104
    clrlwi. r0, r3, 24
    beq Lf9d24
    lis r3, lbl_8032B3C0@ha
    lha r4, 0x12(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x10(r1)
    lhz r7, 0x4(r3)
    mr r3, r30
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x21c(r3)
    cmplwi r0, 0x0
    beq Lf9d34
    lis r3, lbl_802EF4C8@ha
    lha r5, 0x12(r1)
    addi r8, r3, lbl_802EF4C8@l
    lbz r4, 0xd(r8)
    extsb r0, r4
    cmpw r5, r0
    bne Lf9d34
    lbz r5, 0xe(r8)
    lha r3, 0x10(r1)
    extsb r0, r5
    cmpw r3, r0
    bne Lf9d34
    li r0, 0x0
    li r3, 0x25
    stw r0, 0x8(r1)
    li r9, -0x1
    li r10, 0x0
    lwz r6, 0x4(r8)
    lbz r7, 0xf(r8)
    lbz r8, 0x10(r8)
    bl fn_800FB96C
    b Lf9d34
    Lf9d24:
    lis r3, lbl_8032B3C0@ha
    li r0, 0x9
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    Lf9d34:
    lwz r0, 0xc(r31)
    cmpwi r0, 0x0
    beq Lf9d6c
    lhz r3, 0x258(r30)
    addi r0, r3, 0x1
    sth r0, 0x258(r30)
    clrlwi r0, r0, 16
    lwz r3, 0xc(r31)
    cmpw r3, r0
    bne Lf9d6c
    lis r3, lbl_8032B3C0@ha
    li r0, 0xa
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    Lf9d6c:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lf9d88
    lbz r3, 0x250(r30)
    addi r0, r3, 0x1
    stb r0, 0x250(r30)
    b Lf9d94
    Lf9d88:
    lbz r3, 0x251(r30)
    addi r0, r3, 0x1
    stb r0, 0x251(r30)
    Lf9d94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F9DAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8032B3C0@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8032B3C0@l
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r0, 0x1(r4)
    lwz r5, lbl_803678F8(r0)
    rlwinm. r0, r0, 0, 30, 30
    bne Lf9e28
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    bne Lf9e28
    lwz r3, 0x14(r5)
    addi r4, r1, 0xa
    addi r5, r1, 0x8
    bl fn_8010207C
    clrlwi. r0, r3, 24
    beq Lf9e28
    lis r3, lbl_8032B3C0@ha
    lha r4, 0xa(r1)
    addi r3, r3, lbl_8032B3C0@l
    lha r5, 0x8(r1)
    lhz r7, 0x4(r3)
    mr r3, r31
    li r6, 0x1
    li r8, 0x1
    li r9, 0x0
    li r10, -0x1
    bl fn_801014BC
    Lf9e28:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne Lf9e44
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b Lf9e50
    Lf9e44:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    Lf9e50:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

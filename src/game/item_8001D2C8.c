/* game/item_8001D2C8.s whole-unit conversion (FIED-22-Q151 lane,
   COORDINATION row FIED-22-Q151; sliced from game/item_8001BF3C.s).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/
   register-allocation products match by construction. Census: 12 fns,
   .text 0x8001D2C8-0x8001DD04, 655 instructions (2,620B), dance-free
   (0 fsubs / 0 xoris / 0 lfd-lfs - integer only), so standing order 22
   does not fire and this TU emits no .sdata2/.sdata of its own. The 5
   sda21 sites (all in fn_8001D684) go named-external scalars typed from
   symbols.txt: the lbl_80367220 lbz/stb byte typed char (Q59/Q75
   byte->char), the lbl_80367228/22C stw words typed int, and the
   li lbl_80367228@sda21 immediate spells la r4, lbl_80367228 (row 2185
   / btlanm_80047B00.c q68 precedent). The 49 far-global lis@ha/addi@l
   pairs (lbl_803206EC x11 / lbl_802CA4BC x13 / lbl_80268820 x25) keep
   their relocs verbatim on unsigned char[] array externs (rows
   2185/2198). The 39 bl sites (8 distinct fn_ targets + strcat x12 /
   strcmp x13) read extern void decls. Zero b-to-next filler branches
   (row 2334/2338 census), zero psq, zero crset/crclr, zero lwzu, zero
   mtctr/bctrl, zero branch targets crossing fn boundaries. */

extern void fn_8000D354(...);
extern void fn_8000E0E4(...);
extern void fn_800C2ACC(...);
extern void fn_800C2BA8(...);
extern void fn_800C2C84(...);
extern void fn_800C2D60(...);
extern void fn_800C2E3C(...);
extern void fn_800C3220(...);
extern void strcat(...);
extern void strcmp(...);

extern unsigned char lbl_80268820[];
extern unsigned char lbl_802CA4BC[];
extern unsigned char lbl_803206EC[];
extern char lbl_80367220;
extern int lbl_80367228;
extern int lbl_8036722C;

asm void fn_8001D2C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D2F0
    li r3, 0x0
    b L1D368
    L1D2F0:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    beq L1D320
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2E3C
    lbz r0, 0x0(r3)
    extsb r3, r0
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    b L1D324
    L1D320:
    li r0, 0x0
    L1D324:
    clrlwi. r0, r0, 24
    bne L1D354
    lwz r31, 0x0(r31)
    lwz r3, 0x4(r31)
    bl fn_8000D354
    cmplwi r3, 0x0
    beq L1D34C
    lwz r3, 0x4(r31)
    bl fn_8000E0E4
    b L1D368
    L1D34C:
    lwz r3, 0x0(r31)
    b L1D368
    L1D354:
    lbz r0, 0x5(r31)
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    clrlwi r4, r0, 26
    bl fn_800C2E3C
    L1D368:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D37C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D3A4
    li r3, 0x0
    b L1D3E8
    L1D3A4:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D3B8
    li r0, 0x0
    b L1D3C8
    L1D3B8:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2ACC
    extsb r0, r3
    L1D3C8:
    lwz r3, 0x0(r31)
    extsb r4, r0
    lbz r0, 0x1b(r3)
    subf r0, r4, r0
    cmpwi r0, 0x1
    bge L1D3E4
    li r0, 0x1
    L1D3E4:
    clrlwi r3, r0, 24
    L1D3E8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D3FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D424
    li r3, 0x0
    b L1D468
    L1D424:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D438
    li r0, 0x0
    b L1D448
    L1D438:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2BA8
    extsb r0, r3
    L1D448:
    extsb r0, r0
    lwz r3, 0x0(r31)
    mulli r0, r0, 0x3
    lbz r3, 0x1c(r3)
    add. r0, r3, r0
    bge L1D464
    li r0, 0x0
    L1D464:
    clrlwi r3, r0, 24
    L1D468:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D47C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D4A4
    li r3, 0x0
    b L1D4EC
    L1D4A4:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D4B8
    li r0, 0x0
    b L1D4C8
    L1D4B8:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2C84
    extsb r0, r3
    L1D4C8:
    extsb r0, r0
    lwz r3, 0x0(r31)
    mulli r0, r0, 0x5
    lbz r3, 0x1a(r3)
    add r0, r3, r0
    cmpwi r0, 0x1
    bge L1D4E8
    li r0, 0x1
    L1D4E8:
    clrlwi r3, r0, 24
    L1D4EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D500(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D528
    li r3, 0x0
    b L1D56C
    L1D528:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D53C
    li r0, 0x0
    b L1D54C
    L1D53C:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2D60
    extsb r0, r3
    L1D54C:
    lwz r3, 0x0(r31)
    extsb r0, r0
    lbz r3, 0x19(r3)
    add r0, r3, r0
    cmpwi r0, 0x1
    bge L1D568
    li r0, 0x1
    L1D568:
    clrlwi r3, r0, 24
    L1D56C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D580(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    stw r3, 0x0(r31)
    stb r3, 0x4(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    beq L1D5E0
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1D5E0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D5F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stb r4, 0x4(r3)
    lbz r0, 0x4(r3)
    cmplwi r0, 0x0
    bne L1D66C
    li r3, 0x0
    stw r3, 0x0(r31)
    stb r3, 0x4(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    beq L1D664
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1D664:
    li r3, 0x1
    b L1D670
    L1D66C:
    li r3, 0x0
    L1D670:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D684(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80367220(r0)
    extsb. r0, r0
    bne L1D6B8
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_8036722C(r0)
    stw r3, lbl_80367228(r0)
    stb r0, lbl_80367220(r0)
    L1D6B8:
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq L1D6CC
    addi r4, r3, 0x38
    b L1D6D0
    L1D6CC:
    la r4, lbl_80367228
    L1D6D0:
    lwz r3, 0x0(r4)
    li r0, 0x100
    lwz r5, 0x4(r4)
    li r4, 0x0
    and r0, r3, r0
    and r3, r5, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L1D700
    li r3, 0x0
    b L1D76C
    L1D700:
    lbz r3, 0x4(r31)
    subi r0, r3, 0x1
    stb r0, 0x4(r31)
    lbz r0, 0x4(r31)
    cmplwi r0, 0x0
    bne L1D768
    stw r4, 0x0(r31)
    stb r4, 0x4(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r31)
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    beq L1D760
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r31)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1D760:
    li r3, 0x1
    b L1D76C
    L1D768:
    li r3, 0x0
    L1D76C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D780(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r4
    bl fn_8000D354
    li r4, 0x0
    mr r31, r3
    stw r4, 0x0(r30)
    stb r4, 0x4(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    clrlwi. r4, r0, 26
    beq L1D7F0
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r30)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r30)
    L1D7F0:
    stw r31, 0x0(r30)
    li r3, 0x1
    lbz r0, 0x18(r31)
    stb r0, 0x4(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    stw r3, 0x0(r30)
    stb r3, 0x4(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 7, 24, 24
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    rlwimi r0, r3, 6, 25, 25
    stb r0, 0x5(r30)
    lbz r0, 0x5(r30)
    clrlwi. r4, r0, 26
    beq L1D880
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C3220
    lbz r0, 0x5(r30)
    li r3, 0x0
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r30)
    L1D880:
    stw r31, 0x0(r30)
    li r3, 0x1
    lbz r0, 0x18(r31)
    stb r0, 0x4(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D8A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802CA4BC@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r5, r4, lbl_802CA4BC@l
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x0(r5)
    lhz r0, 0x0(r3)
    clrlwi. r0, r0, 31
    beq L1D8EC
    lis r4, lbl_80268820@ha
    mr r3, r5
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0xd4
    bl strcat
    L1D8EC:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L1D910
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xd8
    bl strcat
    L1D910:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L1D934
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xdc
    bl strcat
    L1D934:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L1D958
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xe4
    bl strcat
    L1D958:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L1D97C
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xe8
    bl strcat
    L1D97C:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 26, 26
    beq L1D9A0
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xee
    bl strcat
    L1D9A0:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 25, 25
    beq L1D9C4
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xf4
    bl strcat
    L1D9C4:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 24, 24
    beq L1D9E8
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xf8
    bl strcat
    L1D9E8:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 23, 23
    beq L1DA0C
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xfc
    bl strcat
    L1DA0C:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 22, 22
    beq L1DA30
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0x100
    bl strcat
    L1DA30:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L1DA54
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0x106
    bl strcat
    L1DA54:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L1DA78
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0x10e
    bl strcat
    L1DA78:
    lwz r0, 0x14(r1)
    lis r3, lbl_802CA4BC@ha
    addi r3, r3, lbl_802CA4BC@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001DA94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L1DCEC
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x113
    bl strcmp
    cmpwi r3, 0x0
    bne L1DAE0
    lhz r0, 0x0(r30)
    ori r0, r0, 0x1
    sth r0, 0x0(r30)
    b L1DCEC
    L1DAE0:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x118
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB0C
    lhz r0, 0x0(r30)
    ori r0, r0, 0x2
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB0C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x11c
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB38
    lhz r0, 0x0(r30)
    ori r0, r0, 0x4
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB38:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x123
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB64
    lhz r0, 0x0(r30)
    ori r0, r0, 0x8
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB64:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x129
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB90
    lhz r0, 0x0(r30)
    ori r0, r0, 0x10
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB90:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x12f
    bl strcmp
    cmpwi r3, 0x0
    bne L1DBBC
    lhz r0, 0x0(r30)
    ori r0, r0, 0x20
    sth r0, 0x0(r30)
    b L1DCEC
    L1DBBC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x135
    bl strcmp
    cmpwi r3, 0x0
    bne L1DBE8
    lhz r0, 0x0(r30)
    ori r0, r0, 0x40
    sth r0, 0x0(r30)
    b L1DCEC
    L1DBE8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x13b
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC14
    lhz r0, 0x0(r30)
    ori r0, r0, 0x80
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC14:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x142
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC40
    lhz r0, 0x0(r30)
    ori r0, r0, 0x100
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC40:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x147
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC6C
    lhz r0, 0x0(r30)
    ori r0, r0, 0x200
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC6C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x14d
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC98
    lhz r0, 0x0(r30)
    ori r0, r0, 0x400
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC98:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x152
    bl strcmp
    cmpwi r3, 0x0
    bne L1DCC4
    lhz r0, 0x0(r30)
    ori r0, r0, 0x800
    sth r0, 0x0(r30)
    b L1DCEC
    L1DCC4:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x157
    bl strcmp
    cmpwi r3, 0x0
    bne L1DCEC
    lhz r0, 0x0(r30)
    ori r0, r0, 0x1000
    sth r0, 0x0(r30)
    L1DCEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

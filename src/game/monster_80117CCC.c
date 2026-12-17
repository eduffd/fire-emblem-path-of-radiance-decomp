/* game/monster_80117CCC.s whole-unit conversion (FIED-22 wave-51 lane Q187,
   COORDINATION row FIED-22-Q187; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2287 exemplars; monster_8013AAB4.c Q173 identical-shape precedent).
   7 fns / 321 instructions / 19 local labels, .text 0x80117CCC-0x801181D0
   (1,284B). Every fn is a nofralloc register-asm function (ptmf.c row-199
   recipe) transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies. Dance census clean (standing order 22 not engaged): 0 xoris 0x8000,
   0 lis 0x4330, 0 fsubs, 0 lfd/stfd, 0 fctiwz/psq, no jumptables, no 48 00
   00 04 scheduler fillers (row-2334/2338 peephole wall not hit, no
   extra_cflags needed). The 3 @sda21 sites (2 lbz lbl_80367289 .sbss
   data:byte -> char by the Q59/Q75 byte-vocabulary fix; 1 lfs lbl_8036A1E8
   .sdata2 data:float, defined anchor u8[4] in game/data_8036A180.c) drop
   @sda21 and keep the (r0) base, spelling named-external width-typed scalars
   (row-2330 decode; monster_8013AAB4.c identical-byte precedent on
   lbl_8036A674), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 9 far-global lis@ha/addi@l pairs across
   lbl_80274508/lbl_8028FDB0/lbl_80292230/lbl_80293C58/lbl_80293C84/
   lbl_802CA518/lbl_802EF4C8/lbl_802EF4E0/lbl_80330708 keep their relocs
   verbatim on unsigned char[] array externs (rows 2185/2198). The 1
   fn-address lis@ha/addi@l pair (fn_80117D80, defined in this TU) reads an
   extern void decl (extern decl + asm def same TU, row-199 precedent;
   monster_8012601C.c Q160 route). The 34 bl sites over 29 distinct fn_
   targets plus libc strlen go extern void decls. Zero mtctr/bctrl/bdnz,
   zero cr sites, zero psq, zero lwzu, zero nops; oris/extsb/stmw/lmw/
   rlwinm/cmplwi/subfic/orc transcribe verbatim. All 19 local .L_ labels are
   defined in-unit and spell L + last-5-hex; label census scanned all symbol
   forms (only fn_/lbl_/.L_ present, no __files-form externs; Q5 lesson).
*/

extern void fn_8000A420(...);
extern void fn_8000A430(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern void fn_800138F4(...);
extern void fn_80013A90(...);
extern void fn_80016180(...);
extern void fn_800163F8(...);
extern void fn_80016BDC(...);
extern void fn_800187F0(...);
extern void fn_8002297C(...);
extern void fn_8002F658(...);
extern void fn_8003816C(...);
extern void fn_8004BE88(...);
extern void fn_80050C90(...);
extern void fn_8007D064(...);
extern void fn_800C08AC(...);
extern void fn_800C1060(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_80117D80(...);
extern void fn_8011ACFC(...);
extern void fn_8012C7C8(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_8014C798(...);
extern void fn_8014C7C0(...);
extern void strlen(...);

extern unsigned char lbl_80274508[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];
extern unsigned char lbl_80330708[];
extern char lbl_80367289;
extern float lbl_8036A1E8;

asm void fn_80117CCC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80330708@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330708@l
    bl fn_8014C798
    bl fn_800163F8
    bl fn_80016180
    lis r3, lbl_80274508@ha
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x130
    bl fn_80016BDC
    cmplwi r3, 0x0
    beq L17d10
    li r4, 0x0
    bl fn_8004BE88
    bl fn_800187F0
    L17d10:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117D20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80330708@l
    li r4, 0x0
    bl fn_8014C7C0
    lis r3, lbl_80274508@ha
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x138
    bl fn_80013A90
    bl fn_800138F4
    lis r3, lbl_80274508@ha
    mr r4, r31
    addi r3, r3, lbl_80274508@l
    addi r3, r3, 0x150
    bl fn_800C08AC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117D80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, 0x100
    stw r0, 0x24(r1)
    addi r0, r3, 0xdc
    stmw r27, 0xc(r1)
    mr r30, r4
    li r31, 0x0
    lwz r4, 0x1a0(r4)
    and. r0, r4, r0
    bne L17e18
    rlwinm. r0, r4, 0, 15, 15
    beq L17dbc
    li r3, 0x0
    b L17f08
    L17dbc:
    oris r0, r4, 0x100
    lis r3, lbl_802CA518@ha
    ori r0, r0, 0xdc
    stw r0, 0x1a0(r30)
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L17e00
    li r4, 0x0
    L17e00:
    clrlwi. r0, r4, 24
    beq L17e10
    li r3, 0x0
    bl fn_800C1060
    L17e10:
    li r31, 0x1
    b L17f04
    L17e18:
    rlwinm. r0, r4, 0, 10, 10
    beq L17e28
    li r3, 0x0
    b L17f08
    L17e28:
    lis r4, lbl_802EF4E0@ha
    lis r3, lbl_802CA518@ha
    addi r28, r4, lbl_802EF4E0@l
    li r27, 0x0
    addi r29, r3, lbl_802CA518@l
    b L17ef8
    L17e40:
    mr r3, r28
    mr r4, r27
    bl fn_8002F658
    mr r5, r3
    lbz r3, 0x0(r3)
    lbz r0, 0x1(r5)
    extsb r3, r3
    extsb r0, r0
    add r3, r29, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r0, 0xd(r3)
    cmplwi r0, 0x0
    bne L17ef4
    lis r3, 0xff00
    lwz r4, 0x1a0(r30)
    subi r0, r3, 0xdd
    mr r3, r30
    and r0, r4, r0
    stw r0, 0x1a0(r30)
    lbz r4, 0x0(r5)
    lbz r5, 0x1(r5)
    bl fn_8003816C
    mr r3, r30
    bl fn_80050C90
    lis r3, lbl_802CA518@ha
    addi r3, r3, lbl_802CA518@l
    bl fn_8002297C
    lbz r3, lbl_80367289(r0)
    li r4, 0x1
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne L17edc
    li r4, 0x0
    L17edc:
    clrlwi. r0, r4, 24
    beq L17eec
    li r3, 0x0
    bl fn_800C1060
    L17eec:
    li r31, 0x1
    b L17f04
    L17ef4:
    addi r27, r27, 0x1
    L17ef8:
    lwz r0, 0x0(r28)
    cmpw r27, r0
    blt L17e40
    L17f04:
    mr r3, r31
    L17f08:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80117F1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FEC0
    lbz r4, 0x48(r31)
    mr r3, r31
    bl fn_8000C070
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117F54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013FED0
    lis r3, lbl_802EF4C8@ha
    mr r4, r31
    addi r3, r3, lbl_802EF4C8@l
    li r5, 0x0
    lwz r3, 0x0(r3)
    bl fn_8007D064
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117F98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L17fc8
    b L17fd4
    L17fc8:
    li r4, 0x13
    bl fn_8000C070
    b L18158
    L17fd4:
    lwz r3, 0x44(r30)
    bl fn_8000A420
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L180d4
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x316
    lfs f0, lbl_8036A1E8(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L180d4:
    li r0, -0x1000
    lis r3, lbl_80274508@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80274508@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x161
    bl strlen
    lis r4, lbl_80274508@ha
    mr r5, r3
    addi r4, r4, lbl_80274508@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x161
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L1814c
    li r0, 0x0
    stw r0, 0x58(r3)
    L1814c:
    bl fn_8011ACFC
    mr r3, r30
    bl fn_8000C188
    L18158:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80118170(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_80117D80@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, fn_80117D80@l
    mr r4, r31
    bl fn_8012C7C8
    lwz r3, 0x44(r31)
    bl fn_8000A430
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq L181bc
    mr r3, r31
    bl fn_8014004C
    L181bc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

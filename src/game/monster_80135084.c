/* game/monster_80135084.s whole-unit conversion (FIED-22 wave-20 lane Q76,
   COORDINATION row FIED-22-Q76).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 26 fns / 1,853 instructions /
   88 local labels / 3 nops, .text 0x80135084-0x80136D78 (7,412B).
   The unit is dance-bearing across 4 fns (fn_8013577C: 2 fctiwz + 2 stfd
   stack-packs; fn_80135CE8: 1 fctiwz + 1 stfd stack-pack, 3 fcmpo, 1 fsubs,
   1 fadds, 1 fneg; fn_8013692C: 2 0x4330/xoris stack-pack sites + 1 extra
   xoris, 2 lfd lbl_8036A600 bias reads, 3 stack lfd restores, 3 fsubs,
   1 fmuls, 1 fnmsubs; fn_80136CD4: 1 0x4330 + 1 xoris stack-pack, 1 lfd
   lbl_8036A600 bias read, 1 stack lfd restore, 1 fsubs, 1 fmuls) but every
   dance site is a register op, so standing order 22 dissolves per the
   Q4/Q8/Q48-Q73 precedent chain (monster_80194178 row 2367 / debug_800A46E0
   row 2369 newest): dance sites transcribe verbatim (lis 0x4330
   numeric). The 3 bias reads spell a
   named-external double scalar lbl_8036A600 from the tree-owned sdata2 word
   (data_8036A5D0.c, strtold.c row 2287 recipe), so this TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The 30
   sda21 sites spell named-external width-typed scalars from symbols.txt
   (27 lfs floats over 10 sdata2 words lbl_8036A5D8/DC/E0/E4/E8/EC/F0/F4/F8/FC
   + 3 lfd double lbl_8036A600, all over data_8036A5D0.c, + 2 lwz sbss int
   reads lbl_80367110/7240, scalar externs with no definition per row 2176).
   The 15 lbl_ labels read through lis@ha/addi@l or lfs@l(r3) address pairs
   (62 sites; lbl_80367098 x2 also reads lfs f0, lbl_80367098@l(r3) keeping
   its @l reloc verbatim, row 2198) all keep @ha/@l on array externs (rows
   2185/2198). The fn-address lis@ha/addi@l pair fn_8013F920 (out-of-unit,
   2 sites) reads an extern void decl (monster_8009A67C.c precedent). The 30 mtctr/bctrl vtable-call sites
   transcribe free (row 2236); no counted loops, no jumptables, no psq/lwzu,
   no 48 00 00 04 scheduler fillers (row-2338 wall not hit). The 4 crclr
   cr1eq sites spell crxor 6, 6, 6; the 2 cror sites pass through. The 110 bl
   sites over 40 distinct targets go extern void decls, including in-unit
   fn_8013692C and fn_80136AC4 (extern decl + asm def in the same TU,
   monster_8009A67C.c/monster_801181F8.c precedent). All 88 local .L_ labels
   are defined in-unit and spell L + last-5-hex.
*/

extern void fn_80006B18(...);
extern void fn_80007220(...);
extern void fn_80007668(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001019C(...);
extern void fn_800102BC(...);
extern void fn_8005AC24(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C93EC(...);
extern void fn_800C9874(...);
extern void fn_800C9A60(...);
extern void fn_80104970(...);
extern void fn_801057BC(...);
extern void fn_8010586C(...);
extern void fn_80105BC0(...);
extern void fn_8013692C(...);
extern void fn_80136AC4(...);
extern void fn_80136F2C(...);
extern void fn_8013ED84(...);
extern void fn_8013F0F0(...);
extern void fn_8013F1A0(...);
extern void fn_8013F2A4(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801475FC(...);
extern void fn_80154A74(...);
extern void fn_80154BE4(...);
extern void fn_8015BA88(...);
extern void fn_8017C3C8(...);
extern void fn_8018D900(...);
extern void fn_8022C518(...);

extern unsigned char lbl_80276720[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291848[];
extern unsigned char lbl_80291854[];
extern unsigned char lbl_80291860[];
extern unsigned char lbl_8029186C[];
extern unsigned char lbl_802918A0[];
extern unsigned char lbl_802918E0[];
extern unsigned char lbl_80291914[];
extern unsigned char lbl_80291944[];
extern unsigned char lbl_802921B0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80295478[];
extern unsigned char lbl_802F0350[];
extern unsigned char lbl_80367098[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A5D8;
extern float lbl_8036A5DC;
extern float lbl_8036A5E0;
extern float lbl_8036A5E4;
extern float lbl_8036A5E8;
extern float lbl_8036A5EC;
extern float lbl_8036A5F0;
extern float lbl_8036A5F4;
extern float lbl_8036A5F8;
extern float lbl_8036A5FC;
extern double lbl_8036A600;

asm void fn_80135084(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r29, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r31, 0x3c(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r3, r29
    mr r4, r26
    lwz r12, 0x0(r29)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r29)
    li r0, 0x0
    lha r5, 0x18(r29)
    addi r4, r29, 0x44
    lha r7, 0x12(r29)
    mr r3, r29
    lha r6, 0x16(r29)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x44(r29)
    subf r6, r7, r6
    sth r0, 0x46(r29)
    sth r6, 0x48(r29)
    sth r8, 0x4a(r29)
    bl fn_8013F748
    addi r4, r29, 0x48
    mr r3, r29
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r29, 0x44
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    lfs f1, lbl_8036A5D8(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r12, 0x0(r29)
    mr r3, r29
    lha r30, 0x40(r29)
    mr r6, r31
    lha r28, 0x42(r29)
    lwz r12, 0x2c(r12)
    mr r4, r30
    mr r5, r28
    mtctr r12
    bctrl
    bl fn_8000A258
    lwz r0, 0x34(r29)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036A5DC(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x1a
    lfs f1, lbl_8036A5DC(r0)
    srawi r0, r0, 1
    li r3, -0x1
    extsh r29, r0
    bl fn_800102BC
    slwi r0, r3, 1
    mr r3, r31
    add r0, r0, r28
    add r0, r29, r0
    extsh r28, r0
    bl fn_801057BC
    lis r4, lbl_80276720@ha
    mr r27, r3
    addi r29, r4, lbl_80276720@l
    L351d4:
    li r0, 0x0
    li r26, 0x0
    stw r0, 0xc(r1)
    stw r0, 0x8(r1)
    stw r0, 0x10(r1)
    stw r0, 0xc(r1)
    b L35258
    L351f0:
    lbz r0, 0x0(r27)
    extsb r0, r0
    cmpwi r0, 0xa
    beq L35210
    bge L35228
    cmpwi r0, 0x0
    beq L35210
    b L35228
    L35210:
    addi r3, r1, 0x8
    li r4, 0x1
    li r5, 0x0
    bl fn_800C9874
    li r26, 0x1
    b L35258
    L35228:
    mr r3, r27
    bl fn_80104970
    mr r31, r3
    b L35250
    L35238:
    lbz r0, 0x0(r27)
    addi r3, r1, 0x8
    li r4, 0x1
    extsb r5, r0
    bl fn_800C9874
    addi r27, r27, 0x1
    L35250:
    cmplw r27, r31
    bne L35238
    L35258:
    clrlwi. r0, r26, 24
    beq L351f0
    addi r3, r1, 0x8
    bl fn_800C93EC
    mr r7, r3
    mr r3, r30
    mr r4, r28
    addi r6, r29, 0x1d
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    lbz r3, 0x0(r27)
    cmpwi r3, 0xa
    bne L352a4
    addi r3, r1, 0x8
    li r4, -0x1
    addi r28, r28, 0x1a
    bl fn_800C9A60
    b L352c8
    L352a4:
    extsb. r0, r3
    bne L352bc
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    b L352d0
    L352bc:
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    L352c8:
    addi r27, r27, 0x1
    b L351d4
    L352d0:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801352F0(...) {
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
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80154A74
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013535C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r3
    mr r31, r4
    mr r30, r5
    mr r29, r6
    bl fn_8000A258
    lwz r0, 0x34(r28)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036A5DC(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x1a
    mr r3, r29
    srawi r0, r0, 1
    extsh r27, r0
    bl fn_8010586C
    extsh r31, r31
    extsh r30, r30
    lis r4, lbl_80276720@ha
    mr r7, r3
    addi r0, r31, 0x20
    add r27, r30, r27
    addi r5, r4, lbl_80276720@l
    addi r6, r5, 0x1d
    extsh r3, r0
    extsh r4, r27
    li r5, 0x1
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    li r3, 0x1
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_8036A5E0(r0)
    li r3, 0x1
    bl fn_80007220
    lha r3, 0x12(r28)
    mr r4, r27
    lha r0, 0x16(r28)
    li r5, 0x0
    lha r8, 0x40(r28)
    li r6, 0x0
    subf r0, r3, r0
    lbz r7, 0x1a(r29)
    extsh r0, r0
    slwi r3, r8, 1
    add r0, r31, r0
    subf r3, r3, r0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802F0350@ha
    lbz r6, 0x19(r29)
    addi r3, r3, lbl_802F0350@l
    mr r4, r31
    mr r5, r30
    bl fn_8005AC24
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8013547C(...) {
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
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80154BE4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801354E8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r26, r3
    clrlwi r3, r8, 24
    mr r28, r8
    neg r0, r3
    mr r29, r4
    or r0, r0, r3
    mr r24, r5
    srwi r0, r0, 31
    mr r27, r7
    mr r25, r0
    bl fn_8000A258
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lfs f1, lbl_8036A5DC(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r0, r3, 0x20
    mr r3, r27
    srawi r0, r0, 1
    extsh r31, r0
    bl fn_8010586C
    extsh r30, r29
    extsh r29, r24
    lis r4, lbl_80276720@ha
    mr r5, r25
    addi r6, r4, lbl_80276720@l
    add r31, r29, r31
    addi r0, r30, 0x20
    mr r7, r3
    extsh r3, r0
    extsh r4, r31
    addi r6, r6, 0x1d
    crxor 6, 6, 6
    bl fn_8001019C
    clrlwi. r0, r28, 24
    lwz r3, 0xcc(r26)
    mr r24, r25
    beq L355c4
    lwz r4, 0x18c(r3)
    lbz r25, 0x1a(r27)
    lbz r28, 0x40(r4)
    bl fn_8017C3C8
    clrlwi r0, r3, 16
    subf r0, r0, r28
    cmpw r25, r0
    ble L355c4
    li r24, 0x0
    L355c4:
    li r3, 0x6
    bl fn_80007898
    mr r3, r24
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_8036A5E0(r0)
    li r3, 0x1
    bl fn_80007220
    lha r7, 0x12(r26)
    mr r4, r31
    lha r3, 0x16(r26)
    li r5, 0x0
    lha r0, 0x56(r26)
    li r6, 0x0
    subf r3, r7, r3
    lha r8, 0x5c(r26)
    extsh r3, r3
    lbz r7, 0x1a(r27)
    divw r0, r3, r0
    slwi r3, r8, 1
    extsh r0, r0
    add r0, r30, r0
    subf r3, r3, r0
    subi r3, r3, 0x18
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802F0350@ha
    lbz r6, 0x19(r27)
    addi r3, r3, lbl_802F0350@l
    mr r4, r30
    mr r5, r29
    bl fn_8005AC24
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80135664(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x74(r3)
    cmplwi r12, 0x0
    beq L356a4
    mr r3, r4
    lwz r4, 0x78(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L356c0
    L356a4:
    lwz r3, 0xcc(r5)
    lbz r4, 0x18(r4)
    addi r3, r3, 0x1bc
    bl fn_80105BC0
    clrlwi r0, r3, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    L356c0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801356D0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    mr r30, r3
    stw r29, 0x34(r1)
    mr r29, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80291860@ha
    stw r29, 0x14(r1)
    addi r5, r3, lbl_80291860@l
    addi r30, r30, 0x40
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x18(r1)
    lwz r31, 0x4(r30)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    stw r29, 0x24(r1)
    b L35758
    L35740:
    lwz r3, 0x8(r31)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r31, 0x4(r31)
    L35758:
    cmplw r31, r30
    bne L35740
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8013577C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r5, 0x56(r31)
    lwz r0, 0x68(r31)
    subi r7, r5, 0x1
    extsh r4, r0
    extsh r0, r3
    add r6, r4, r7
    divw r6, r6, r5
    extsh r8, r6
    cmpw r0, r8
    ble L357d4
    mr r3, r8
    L357d4:
    lha r11, 0x4e(r31)
    li r6, 0x0
    lwz r12, lbl_80367110(r0)
    divw r9, r11, r5
    rlwinm. r0, r12, 0, 27, 27
    mullw r0, r9, r5
    extsh r10, r9
    subf r0, r0, r11
    extsh r9, r0
    beq L35808
    rlwinm. r0, r12, 0, 26, 26
    bne L35808
    li r6, 0x1
    L35808:
    clrlwi. r0, r6, 24
    bne L35a7c
    lwz r12, lbl_80367240(r0)
    extsh r30, r5
    cmpwi r30, 0x1
    lha r11, 0x4e(r31)
    lwz r29, 0x4(r12)
    lwz r6, 0x8(r12)
    lwz r0, 0xc(r12)
    xor r6, r6, r29
    and r6, r29, r6
    ble L358d0
    mullw r12, r10, r5
    subf r29, r12, r4
    cmpw r29, r5
    ble L3584c
    mr r29, r30
    L3584c:
    lis r12, 0x100
    addi r12, r12, 0x1
    and. r12, r0, r12
    beq L35890
    extsh. r9, r9
    ble L35874
    lha r9, 0x4e(r31)
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L358d0
    L35874:
    cmpw r0, r6
    bne L358d0
    lha r9, 0x4e(r31)
    add r9, r29, r9
    subi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L358d0
    L35890:
    lis r12, 0x200
    addi r12, r12, 0x2
    and. r12, r0, r12
    beq L358d0
    subi r12, r29, 0x1
    cmpw r9, r12
    bge L358bc
    lha r9, 0x4e(r31)
    addi r9, r9, 0x1
    sth r9, 0x4e(r31)
    b L358d0
    L358bc:
    cmpw r0, r6
    bne L358d0
    lha r9, 0x4e(r31)
    subf r9, r12, r9
    sth r9, 0x4e(r31)
    L358d0:
    lfs f0, 0x58(r31)
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r9, 0xc(r1)
    extsh. r9, r9
    bne L35a5c
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L359a8
    extsh. r9, r10
    bne L35950
    cmpw r0, r6
    bne L3598c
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
    sth r0, 0x54(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L3598c
    sth r4, 0x4e(r31)
    b L3598c
    L35950:
    lha r0, 0x4e(r31)
    subf r0, r5, r0
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r7
    ble L3598c
    divw r0, r0, r5
    lha r3, 0x54(r31)
    extsh r0, r0
    subf. r0, r3, r0
    bne L3598c
    subi r0, r3, 0x1
    lfs f0, lbl_8036A5EC(r0)
    sth r0, 0x54(r31)
    stfs f0, 0x58(r31)
    L3598c:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L35a5c
    li r0, 0x1
    sth r0, 0x92(r31)
    stb r0, 0x89(r31)
    b L35a5c
    L359a8:
    lis r7, 0x400
    addi r7, r7, 0x4
    and. r7, r0, r7
    beq L35a5c
    subi r7, r8, 0x1
    cmpw r10, r7
    bne L359e8
    cmpw r0, r6
    bne L35a44
    mullw r4, r7, r5
    lha r3, 0x4e(r31)
    li r0, 0x0
    subf r3, r4, r3
    sth r3, 0x4e(r31)
    sth r0, 0x54(r31)
    b L35a44
    L359e8:
    lha r0, 0x4e(r31)
    subi r4, r4, 0x1
    add r0, r0, r5
    sth r0, 0x4e(r31)
    lha r0, 0x4e(r31)
    cmpw r0, r4
    ble L35a08
    sth r4, 0x4e(r31)
    L35a08:
    lha r0, 0x4e(r31)
    divw r0, r0, r5
    extsh r0, r0
    cmpw r0, r7
    bge L35a44
    lha r4, 0x54(r31)
    extsh r3, r3
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r3, r0
    bne L35a44
    addi r0, r4, 0x1
    lfs f0, lbl_8036A5F0(r0)
    sth r0, 0x54(r31)
    stfs f0, 0x58(r31)
    L35a44:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L35a5c
    li r0, 0x1
    sth r0, 0xba(r31)
    stb r0, 0xb1(r31)
    L35a5c:
    lha r0, 0x4e(r31)
    cmpw r11, r0
    beq L35a7c
    lis r3, lbl_80276720@ha
    li r4, 0x64
    addi r3, r3, lbl_80276720@l
    addi r3, r3, 0x22
    bl fn_801475FC
    L35a7c:
    lfs f0, 0x58(r31)
    lha r0, 0x54(r31)
    fctiwz f0, f0
    lwz r3, 0x48(r31)
    slwi r0, r0, 5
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

asm void fn_80135AC0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r26, 0x28(r1)
    mr r26, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r9, 0x56(r26)
    lha r7, 0x4e(r26)
    lha r0, 0x50(r26)
    divw r6, r7, r9
    lha r8, 0x12(r26)
    lha r5, 0x16(r26)
    extsh. r3, r0
    lha r4, 0x54(r26)
    subf r3, r8, r5
    extsh r5, r3
    extsh r3, r6
    divw r8, r5, r9
    lha r5, 0x5c(r26)
    subf r4, r4, r3
    lha r3, 0x5e(r26)
    extsh r4, r4
    slwi r4, r4, 5
    add r3, r4, r3
    extsh r30, r8
    mullw r6, r6, r9
    extsh r28, r3
    subf r3, r6, r7
    extsh r3, r3
    mullw r3, r30, r3
    add r3, r3, r5
    extsh r29, r3
    blt L35b60
    lha r3, 0x52(r26)
    cmpwi r3, 0x0
    bge L35b6c
    L35b60:
    sth r29, 0x50(r26)
    sth r28, 0x52(r26)
    b L35b90
    L35b6c:
    addi r4, r29, 0x1
    addi r3, r28, 0x1
    add r0, r0, r4
    srawi r0, r0, 1
    sth r0, 0x50(r26)
    lha r0, 0x52(r26)
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x52(r26)
    L35b90:
    lbz r0, 0x4c(r26)
    cmplwi r0, 0x0
    beq L35c74
    lwz r0, 0x68(r26)
    cmplwi r0, 0x0
    beq L35c74
    lbz r0, 0x2d(r27)
    li r31, 0x0
    mr r3, r31
    cmplwi r0, 0x0
    bne L35bcc
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L35bcc
    li r3, 0x1
    L35bcc:
    clrlwi. r0, r3, 24
    beq L35bfc
    lwz r0, 0x34(r27)
    cmplwi r0, 0x0
    beq L35bec
    lwz r3, 0x38(r27)
    lwz r0, 0x8(r3)
    b L35bf0
    L35bec:
    li r0, 0x0
    L35bf0:
    cmplw r0, r26
    bne L35bfc
    li r31, 0x1
    L35bfc:
    bl fn_8000A258
    lfs f1, lbl_8036A5F4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lfs f1, lbl_8036A5DC(r0)
    li r3, -0x1
    bl fn_800102BC
    subfic r3, r3, 0x20
    lha r0, 0x52(r26)
    srawi r4, r3, 1
    lha r3, 0x50(r26)
    extsh r4, r4
    mr r5, r31
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A5F8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r0, 0x5c(r26)
    srawi r3, r30, 1
    mr r5, r30
    mr r9, r31
    subf r0, r0, r29
    addi r4, r28, 0x10
    add r3, r3, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_8008AB7C
    L35c74:
    lis r3, lbl_80291854@ha
    stw r27, 0x14(r1)
    addi r5, r3, lbl_80291854@l
    addi r28, r26, 0x40
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r4, 0x18(r1)
    lwz r26, 0x44(r26)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    stw r27, 0x24(r1)
    b L35ccc
    L35cb4:
    lwz r3, 0x8(r26)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r26, 0x4(r26)
    L35ccc:
    cmplw r26, r28
    bne L35cb4
    lmw r26, 0x28(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80135CE8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r16, 0x30(r1)
    mr r30, r3
    mr r31, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r30)
    li r0, 0x0
    lha r5, 0x18(r30)
    addi r4, r30, 0x60
    lha r7, 0x12(r30)
    mr r3, r30
    lha r6, 0x16(r30)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x60(r30)
    subf r6, r7, r6
    sth r0, 0x62(r30)
    sth r6, 0x64(r30)
    sth r8, 0x66(r30)
    bl fn_8013F748
    addi r4, r30, 0x64
    mr r3, r30
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036A5D8(r0)
    bl fn_80009C0C
    lis r3, fn_8013F920@ha
    addi r4, r30, 0x60
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    mr r3, r30
    lha r28, 0x56(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r4, 0x12(r30)
    mr r29, r3
    lha r0, 0x16(r30)
    lha r5, 0x56(r30)
    subf r0, r4, r0
    lfs f1, 0x58(r30)
    extsh r0, r0
    lha r4, 0x54(r30)
    divw r3, r0, r5
    fctiwz f0, f1
    lfs f2, lbl_8036A5E4(r0)
    stfd f0, 0x28(r1)
    fcmpo cr0, f1, f2
    lwz r0, 0x2c(r1)
    mullw r4, r5, r4
    extsh r27, r3
    extsh r22, r4
    bge L35e24
    lfs f1, 0x58(r30)
    lis r3, lbl_80367098@ha
    lfs f0, lbl_8036A5E8(r0)
    fadds f1, f1, f0
    stfs f1, 0x58(r30)
    lfs f0, lbl_80367098@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L35e50
    stfs f2, 0x58(r30)
    b L35e50
    L35e24:
    ble L35e50
    lfs f1, 0x58(r30)
    lis r3, lbl_80367098@ha
    lfs f0, lbl_8036A5E8(r0)
    fsubs f1, f1, f0
    stfs f1, 0x58(r30)
    lfs f0, lbl_80367098@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L35e50
    stfs f2, 0x58(r30)
    L35e50:
    extsh. r3, r0
    bge L35e60
    li r3, -0x1
    b L35e70
    L35e60:
    extsh r4, r0
    neg r3, r4
    andc r3, r3, r4
    srwi r3, r3, 31
    L35e70:
    extsh. r5, r3
    ble L35e88
    extsh r3, r28
    subf. r3, r3, r22
    blt L35e88
    subf r22, r28, r22
    L35e88:
    extsh. r3, r22
    lwz r26, 0x70(r30)
    mr r4, r22
    blt L35ebc
    b L35ea4
    L35e9c:
    lwz r26, 0x4(r26)
    subi r4, r4, 0x1
    L35ea4:
    extsh. r3, r4
    bgt L35e9c
    b L35ec4
    b L35ebc
    L35eb4:
    lwz r26, 0x0(r26)
    addi r4, r4, 0x1
    L35ebc:
    extsh. r3, r4
    blt L35eb4
    L35ec4:
    neg r4, r5
    extsh. r3, r5
    andc r4, r4, r5
    extsh r3, r29
    srawi r4, r4, 31
    extsh r21, r4
    bge L35ee4
    addi r3, r3, 0x1
    L35ee4:
    extsh r23, r0
    slwi r0, r21, 5
    extsh r20, r3
    extsh r17, r28
    add r24, r23, r0
    b L35f94
    L35efc:
    lha r0, 0x5e(r30)
    li r18, 0x0
    li r25, 0x0
    add r0, r24, r0
    extsh r19, r0
    b L35f80
    L35f14:
    lwz r0, 0x68(r30)
    extsh r3, r22
    cmplw r3, r0
    bge L35fa0
    mr r3, r30
    lha r0, 0x5c(r30)
    lwz r12, 0x0(r30)
    add r0, r25, r0
    lwz r4, 0x8(r26)
    lwz r12, 0x34(r12)
    extsh r16, r0
    mtctr r12
    bctrl
    lwz r12, 0x0(r30)
    mr r8, r3
    mr r3, r30
    mr r4, r16
    lwz r12, 0x38(r12)
    mr r5, r19
    li r6, -0x1
    lwz r7, 0x8(r26)
    mtctr r12
    bctrl
    lwz r26, 0x4(r26)
    add r25, r25, r27
    addi r18, r18, 0x1
    addi r22, r22, 0x1
    L35f80:
    extsh r0, r18
    cmpw r0, r17
    blt L35f14
    addi r24, r24, 0x20
    addi r21, r21, 0x1
    L35f94:
    extsh r0, r21
    cmpw r0, r20
    blt L35efc
    L35fa0:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    bl fn_8000A258
    lfs f1, lbl_8036A5F4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    extsh r24, r28
    lwz r0, 0x68(r30)
    subi r25, r24, 0x1
    lha r4, 0x54(r30)
    add r0, r25, r0
    mr r3, r30
    divwu r5, r0, r24
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x88(r30)
    lwz r12, 0x0(r30)
    lwz r12, 0x30(r12)
    extsh r16, r5
    lha r18, 0x54(r30)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r18
    subf r6, r3, r16
    addi r3, r30, 0x7c
    xor r0, r6, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r6
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb0(r30)
    lwz r12, 0x7c(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r30, 0xa4
    li r4, 0x10
    lwz r12, 0xa4(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r3, 0x68(r30)
    extsh r0, r29
    lha r5, 0x54(r30)
    slwi r0, r0, 5
    add r4, r25, r3
    lis r3, lbl_80291848@ha
    divwu r4, r4, r24
    slwi r6, r5, 5
    addi r5, r3, lbl_80291848@l
    lwz r7, 0x48(r30)
    subf r6, r23, r6
    stw r31, 0x24(r1)
    slwi r3, r4, 5
    addi r18, r30, 0x40
    sth r3, 0x3c(r7)
    sth r0, 0x3e(r7)
    sth r6, 0x40(r7)
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    stw r31, 0x14(r1)
    stw r4, 0x18(r1)
    lwz r17, 0x44(r30)
    stw r3, 0x1c(r1)
    stw r0, 0x20(r1)
    b L360e0
    L360c8:
    lwz r3, 0x8(r17)
    addi r12, r1, 0x8
    lwz r4, 0x14(r1)
    bl fn_8022C518
    nop
    lwz r17, 0x4(r17)
    L360e0:
    cmplw r17, r18
    bne L360c8
    lmw r16, 0x30(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801360FC(...) {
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
    li r7, 0xb3
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015BA88
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80136168(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    clrlwi r6, r8, 24
    stw r0, 0x34(r1)
    neg r0, r6
    or r0, r0, r6
    stmw r27, 0x1c(r1)
    srwi r0, r0, 31
    mr r31, r3
    mr r29, r4
    mr r30, r5
    mr r27, r7
    mr r28, r0
    bl fn_8000A258
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r27
    bl fn_8010586C
    extsh r31, r30
    extsh r29, r29
    lis r4, lbl_80276720@ha
    mr r5, r28
    addi r6, r4, lbl_80276720@l
    addi r0, r31, 0x4
    addi r30, r29, 0x20
    mr r7, r3
    extsh r3, r30
    extsh r4, r0
    addi r6, r6, 0x1d
    crxor 6, 6, 6
    bl fn_8001019C
    li r3, 0x6
    bl fn_80007898
    mr r3, r28
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    lfs f1, lbl_8036A5E0(r0)
    li r3, 0x1
    bl fn_80007220
    lbz r7, 0x1a(r27)
    mr r3, r30
    addi r4, r31, 0x8
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lis r3, lbl_802F0350@ha
    lbz r6, 0x19(r27)
    addi r3, r3, lbl_802F0350@l
    mr r4, r29
    mr r5, r31
    bl fn_8005AC24
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80136268(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x74(r3)
    cmplwi r12, 0x0
    beq L362a8
    mr r3, r4
    lwz r4, 0x78(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L362b8
    L362a8:
    lbz r3, 0x19(r4)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L362b8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801362C8(...) {
    nofralloc
    lwz r0, 0x68(r3)
    cmplwi r0, 0x0
    bne L362dc
    li r3, 0x0
    blr
    L362dc:
    lha r0, 0x4e(r3)
    lwz r4, 0x70(r3)
    extsh. r3, r0
    blt L36310
    b L362f8
    L362f0:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L362f8:
    extsh. r0, r3
    bgt L362f0
    b L36318
    b L36310
    L36308:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L36310:
    extsh. r0, r3
    blt L36308
    L36318:
    lwz r3, 0x8(r4)
    blr
}

asm void fn_80136320(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lha r12, 0x56(r4)
    mr r11, r4
    lha r9, 0x4e(r4)
    addi r4, r1, 0xc
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    divw r8, r9, r12
    lha r6, 0x12(r11)
    lha r0, 0x16(r11)
    stw r31, 0x1c(r1)
    mr r31, r3
    subf r7, r6, r0
    mr r3, r11
    lha r10, 0x54(r11)
    lha r6, 0x5e(r11)
    lha r0, 0x5c(r11)
    extsh r11, r7
    extsh r7, r8
    subf r7, r10, r7
    extsh r7, r7
    slwi r7, r7, 5
    add r6, r7, r6
    divw r11, r11, r12
    sth r6, 0xa(r1)
    mullw r6, r8, r12
    extsh r7, r11
    subf r6, r6, r9
    extsh r6, r6
    mullw r6, r7, r6
    add r0, r6, r0
    sth r0, 0x8(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801363C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L36418
    lis r3, lbl_8029186C@ha
    addi r0, r3, lbl_8029186C@l
    stw r0, 0x0(r31)
    beq L36408
    lis r3, lbl_80292230@ha
    addi r0, r3, lbl_80292230@l
    stw r0, 0x0(r31)
    beq L36408
    lis r3, lbl_8028FDB0@ha
    addi r0, r3, lbl_8028FDB0@l
    stw r0, 0x0(r31)
    L36408:
    extsh. r0, r4
    ble L36418
    mr r3, r31
    bl fn_800C428C
    L36418:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80136430(...) {
    nofralloc
    lha r8, 0xc(r3)
    li r4, 0x5
    lha r7, 0x10(r3)
    li r0, 0xc
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0xc
    sth r0, 0x14(r3)
    subi r4, r4, 0x5
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_80136474(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    lha r3, 0x5e(r3)
    subf r0, r4, r0
    slwi r3, r3, 1
    extsh r0, r0
    subf r0, r3, r0
    srawi r0, r0, 5
    addze r0, r0
    extsh r3, r0
    blr
}

asm void fn_801364A0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    mr r30, r4
    beq L36584
    lis r3, lbl_802918A0@ha
    addi r0, r3, lbl_802918A0@l
    stw r0, 0x0(r31)
    beq L36574
    lis r3, lbl_80291944@ha
    addic. r0, r31, 0xa4
    addi r0, r3, lbl_80291944@l
    stw r0, 0x0(r31)
    beq L36504
    lis r4, lbl_80295478@ha
    addi r3, r31, 0xa4
    addi r0, r4, lbl_80295478@l
    stw r0, 0xa4(r31)
    lwz r12, 0xa4(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L36504:
    addic. r0, r31, 0x7c
    beq L3652c
    lis r4, lbl_80295478@ha
    addi r3, r31, 0x7c
    addi r0, r4, lbl_80295478@l
    stw r0, 0x7c(r31)
    lwz r12, 0x7c(r31)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L3652c:
    addic. r0, r31, 0x68
    beq L36568
    addic. r0, r31, 0x68
    beq L36568
    addic. r0, r31, 0x68
    beq L36568
    addi r7, r31, 0x6c
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r31, 0x68
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x70(r31)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L36568:
    mr r3, r31
    li r4, 0x0
    bl fn_8013F2A4
    L36574:
    extsh. r0, r30
    ble L36584
    mr r3, r31
    bl fn_800C428C
    L36584:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801365A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x3
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0xc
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
    subi r5, r8, 0xc
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x8a(r3)
    sth r6, 0x8c(r3)
    sth r6, 0x8e(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xb2(r3)
    sth r4, 0xb4(r3)
    sth r6, 0xb6(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L36654
    bl fn_8013F0F0
    L36654:
    li r3, 0x9c
    bl fn_800C42D8
    mr. r0, r3
    beq L366a4
    lha r4, 0x12(r31)
    li r5, 0x0
    lha r0, 0x16(r31)
    li r6, 0x9
    lha r7, 0x22(r31)
    subf r4, r4, r0
    lha r9, 0x14(r31)
    lha r0, 0x18(r31)
    extsh r4, r4
    subi r4, r4, 0x10
    subi r8, r7, 0x5
    subf r0, r9, r0
    extsh r7, r0
    subi r7, r7, 0x10
    bl fn_8013692C
    mr r0, r3
    L366a4:
    stw r0, 0x48(r31)
    li r0, 0x2
    mr r3, r31
    lwz r4, 0x48(r31)
    stw r0, 0x48(r4)
    lwz r4, 0x48(r31)
    bl fn_8013F1A0
    li r3, 0x18
    li r0, 0x8
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801366E4(...) {
    nofralloc
    lha r4, 0x14(r3)
    lha r0, 0x18(r3)
    lha r3, 0x5e(r3)
    subf r0, r4, r0
    extsh r0, r0
    subf r0, r3, r0
    srawi r0, r0, 5
    addze r0, r0
    extsh r3, r0
    blr
}

asm void fn_8013670C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L367e0
    lis r3, lbl_80291944@ha
    addic. r0, r30, 0xa4
    addi r0, r3, lbl_80291944@l
    stw r0, 0x0(r30)
    beq L36760
    lis r4, lbl_80295478@ha
    addi r3, r30, 0xa4
    addi r0, r4, lbl_80295478@l
    stw r0, 0xa4(r30)
    lwz r12, 0xa4(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L36760:
    addic. r0, r30, 0x7c
    beq L36788
    lis r4, lbl_80295478@ha
    addi r3, r30, 0x7c
    addi r0, r4, lbl_80295478@l
    stw r0, 0x7c(r30)
    lwz r12, 0x7c(r30)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L36788:
    addic. r0, r30, 0x68
    beq L367c4
    addic. r0, r30, 0x68
    beq L367c4
    addic. r0, r30, 0x68
    beq L367c4
    addi r7, r30, 0x6c
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x68
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x70(r30)
    stw r0, 0xc(r1)
    bl fn_80136F2C
    L367c4:
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    extsh. r0, r31
    ble L367e0
    mr r3, r30
    bl fn_800C428C
    L367e0:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801367FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x2
    li r6, 0x0
    stw r0, 0x14(r1)
    li r0, 0xc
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
    subi r5, r8, 0xc
    sth r0, 0x14(r3)
    subi r4, r4, 0x2
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    subf r0, r4, r0
    extsh r0, r0
    srawi r0, r0, 1
    sth r0, 0x8a(r3)
    sth r6, 0x8c(r3)
    sth r6, 0x8e(r3)
    lha r4, 0x12(r3)
    lha r0, 0x16(r3)
    lha r5, 0x14(r3)
    subf r0, r4, r0
    lha r4, 0x18(r3)
    extsh r0, r0
    srawi r0, r0, 1
    subf r4, r5, r4
    sth r0, 0xb2(r3)
    sth r4, 0xb4(r3)
    sth r6, 0xb6(r3)
    lwz r4, 0x48(r3)
    cmplwi r4, 0x0
    beq L368b0
    bl fn_8013F0F0
    L368b0:
    li r3, 0x9c
    bl fn_800C42D8
    mr. r0, r3
    beq L368fc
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
    L368fc:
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

asm void fn_8013692C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    mr r9, r8
    stw r0, 0x44(r1)
    mr r0, r5
    mr r5, r4
    li r4, 0x1
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    mr r30, r7
    mr r8, r30
    stw r29, 0x34(r1)
    mr r29, r6
    mr r6, r0
    mr r7, r29
    bl fn_80136AC4
    lis r4, lbl_802921B0@ha
    addi r3, r31, 0x74
    addi r0, r4, lbl_802921B0@l
    stw r0, 0x0(r31)
    lwz r12, 0x74(r31)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r30, 0x8000
    stw r3, 0xc(r1)
    addi r3, r31, 0x4c
    lwz r12, 0x4c(r31)
    stw r4, 0x8(r1)
    lfd f3, lbl_8036A600(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f3
    lfs f1, lbl_8036A5FC(r0)
    stw r4, 0x10(r1)
    lwz r12, 0x24(r12)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f3
    fnmsubs f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r30, 0x1c(r1)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    stw r4, 0x20(r1)
    li r0, 0x0
    lfd f2, lbl_8036A600(r0)
    stw r3, 0x24(r1)
    addi r3, r31, 0x74
    lfs f0, lbl_8036A5FC(r0)
    lfd f1, 0x20(r1)
    sth r0, 0x12(r31)
    fsubs f1, f1, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0x14(r31)
    sth r29, 0x16(r31)
    sth r30, 0x18(r31)
    lha r4, 0x12(r31)
    lha r0, 0x16(r31)
    lwz r12, 0x74(r31)
    subf r0, r4, r0
    extsh r4, r0
    lwz r12, 0x24(r12)
    addi r0, r4, 0x1
    srawi r0, r0, 1
    extsh r30, r0
    mtctr r12
    bctrl
    extsh r0, r3
    sth r30, 0x5a(r31)
    srawi r0, r0, 1
    li r5, 0x0
    extsh r6, r0
    mr r3, r31
    neg r0, r6
    sth r0, 0x5c(r31)
    sth r5, 0x5e(r31)
    lha r4, 0x14(r31)
    lha r0, 0x18(r31)
    subf r0, r4, r0
    sth r30, 0x82(r31)
    extsh r0, r0
    add r0, r6, r0
    sth r0, 0x84(r31)
    sth r5, 0x86(r31)
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80136AC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r10, lbl_8028FDB0@ha
    li r12, -0x1
    stw r0, 0x24(r1)
    addi r0, r10, lbl_8028FDB0@l
    lfs f0, lbl_8036A5DC(r0)
    lis r10, lbl_80291914@ha
    stmw r27, 0xc(r1)
    mr r30, r3
    mr r11, r30
    mr. r31, r4
    li r28, 0x0
    lis r3, lbl_80292230@ha
    mr r27, r11
    extsh r4, r6
    addi r29, r30, 0x4c
    stw r0, 0x0(r30)
    addi r0, r3, lbl_80292230@l
    lis r3, lbl_80295478@ha
    stw r28, 0x4(r11)
    addi r3, r3, lbl_80295478@l
    stw r0, 0x0(r11)
    extsh r11, r5
    extsh r0, r7
    sth r12, 0x8(r27)
    add r12, r11, r0
    extsh r0, r8
    li r11, 0xff
    sth r5, 0xa(r27)
    add r0, r4, r0
    addi r4, r10, lbl_80291914@l
    sth r6, 0xc(r27)
    sth r12, 0xe(r27)
    sth r0, 0x10(r27)
    li r0, 0x2
    sth r28, 0x12(r27)
    sth r28, 0x14(r27)
    sth r7, 0x16(r27)
    sth r8, 0x18(r27)
    sth r28, 0x1a(r27)
    sth r28, 0x1c(r27)
    stb r11, 0x1e(r27)
    stb r11, 0x1f(r27)
    stb r11, 0x20(r27)
    stb r11, 0x21(r27)
    sth r9, 0x22(r27)
    sth r28, 0x24(r27)
    stfs f0, 0x28(r27)
    stfs f0, 0x2c(r27)
    stfs f0, 0x30(r27)
    stw r28, 0x34(r27)
    stw r28, 0x38(r27)
    stw r4, 0x0(r30)
    sth r28, 0x3c(r30)
    sth r28, 0x3e(r30)
    sth r28, 0x40(r30)
    stw r31, 0x44(r30)
    stw r28, 0x48(r30)
    stw r3, 0x4c(r30)
    stw r28, 0x50(r30)
    bne L36bc0
    mr r0, r28
    L36bc0:
    stw r0, 0x8(r29)
    li r5, 0x1
    li r4, 0x0
    lfs f1, lbl_8036A5DC(r0)
    stb r5, 0xc(r29)
    li r0, 0xff
    lfs f0, lbl_8036A5E4(r0)
    mr r3, r29
    stb r5, 0xd(r29)
    sth r4, 0x14(r29)
    sth r4, 0x16(r29)
    stfs f1, 0x18(r29)
    stfs f1, 0x1c(r29)
    stb r0, 0x20(r29)
    stb r0, 0x21(r29)
    stb r0, 0x22(r29)
    stb r0, 0x23(r29)
    stfs f0, 0x24(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r4, lbl_802918E0@ha
    lis r3, lbl_80295478@ha
    addi r0, r4, lbl_802918E0@l
    li r4, 0x0
    stw r0, 0x0(r29)
    addi r27, r30, 0x74
    addi r3, r3, lbl_80295478@l
    cmpwi r31, 0x0
    stb r4, 0xd(r29)
    li r0, 0x3
    stw r3, 0x74(r30)
    stw r4, 0x78(r30)
    bne L36c50
    li r0, 0x1
    L36c50:
    stw r0, 0x8(r27)
    li r5, 0x1
    li r4, 0x0
    lfs f1, lbl_8036A5DC(r0)
    stb r5, 0xc(r27)
    li r0, 0xff
    lfs f0, lbl_8036A5E4(r0)
    mr r3, r27
    stb r5, 0xd(r27)
    sth r4, 0x14(r27)
    sth r4, 0x16(r27)
    stfs f1, 0x18(r27)
    stfs f1, 0x1c(r27)
    stb r0, 0x20(r27)
    stb r0, 0x21(r27)
    stb r0, 0x22(r27)
    stb r0, 0x23(r27)
    stfs f0, 0x24(r27)
    lwz r12, 0x0(r27)
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802918E0@ha
    li r0, 0x0
    addi r4, r3, lbl_802918E0@l
    mr r3, r30
    stw r4, 0x0(r27)
    stb r0, 0xd(r27)
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80136CD4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lwz r0, 0x8(r3)
    stw r31, 0x1c(r1)
    mr r31, r3
    cmpwi r0, 0x2
    bge L36d00
    cmpwi r0, 0x0
    bge L36d0c
    b L36d30
    L36d00:
    cmpwi r0, 0x4
    bge L36d30
    b L36d20
    L36d0c:
    lwz r12, 0x0(r3)
    lwz r12, 0x1c(r12)
    mtctr r12
    bctrl
    b L36d30
    L36d20:
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    L36d30:
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A600(r0)
    stw r3, 0xc(r1)
    lfs f2, 0x18(r31)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

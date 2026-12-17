/* game/monster_80120354.s whole-unit conversion (FIED-22 wave 57 lane Q212).
   1 fn fn_80120354, 1,032B .text 0x80120354-0x8012075C (258 insns, 41 labels,
   sliced from game/monster_8011DCDC.s) -- whole-unit nofralloc register-asm
   transcription verbatim in written DOL order, prologue/epilogue/blr included
   (recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars), so the
   scheduler never runs over asm-function bodies. Dance census: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals --
   dance-free pool, standing order 22 not engaged. The 14 sda21 sites spell
   named-external width-typed scalars from symbols.txt with @sda21 dropped:
   lbl_80367110 x2 lwz int, lbl_80367A58 x4 lhz + x3 sth short, lbl_80367240
   x1 lwz int, lbl_80367A60 x1 lwz + x1 stw int, lbl_80367A64 x1 lbz + x1
   stb char (Q59/Q75 data:byte->char fix); all .sbss, no definition needed
   (row-2176 rule), so this TU emits no .sdata2/.sdata of its own, shifts no
   pool, needs no home grant. The 8 far-global lis@ha/addi@l pairs (lbl_80330708
   x3 .bss, lbl_8028FE30 x1 .data, lbl_80274BB0 x4 .rodata) keep their relocs
   verbatim on array externs (rows 2185/2198; lbl_80274BB0 char[0x1D] per the
   monster_8011DCDC.c neighbor). The 11 bl sites over 7 targets
   (fn_8000CAA0/fn_8000C188/fn_8007ACE4/fn_8007AD30/fn_8011E12C/fn_801475FC/
   VIGetRetraceCount, all out-of-unit) read extern void decls. Zero indirect
   sites (no bctrl/bctr/bdnz, no jumptables), zero li-immediate sda21 sites,
   zero lwzu, zero psq, zero 48 00 00 04 scheduler fillers (rows 2334/2338
   wall not hit; default flags, no -opt level=0). All 41 .L_ branch labels
   become L+full-address local labels (Q209 monster_80104E58.c precedent). */

extern void VIGetRetraceCount(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8007ACE4(...);
extern void fn_8007AD30(...);
extern void fn_8011E12C(...);
extern void fn_801475FC(...);
extern int lbl_80367110;
extern int lbl_80367240;
extern short lbl_80367A58;
extern int lbl_80367A60;
extern char lbl_80367A64;
extern char lbl_80274BB0[0x1D];
extern unsigned char lbl_8028FE30[0x20];
extern unsigned char lbl_80330708[0x578];

asm void fn_80120354(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    lbz r3, 0x5f(r3)
    subi r0, r3, 0x1
    stb r0, 0x5f(r30)
    lwz r5, lbl_80367110(r0)
    rlwinm. r0, r5, 0, 18, 18
    beq L80120390
    li r3, 0x1
    b L801203B8
    L80120390:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 27
    cmplwi r0, 0x3
    bne L801203B4
    lis r3, 0x1
    subi r3, r3, 0x1
    b L801203B8
    L801203B4:
    li r3, 0x1
    L801203B8:
    lhz r0, lbl_80367A58(r0)
    mr r31, r3
    rlwinm. r0, r0, 0, 29, 29
    beq L801203F0
    clrlwi. r0, r5, 30
    bne L801203F0
    lis r3, lbl_8028FE30@ha
    mr r4, r30
    addi r3, r3, lbl_8028FE30@l
    bl fn_8000CAA0
    stw r30, 0x30(r3)
    li r0, 0x0
    stw r0, 0x34(r3)
    b L80120740
    L801203F0:
    lhz r0, lbl_80367A58(r0)
    lwz r3, lbl_80367240(r0)
    rlwinm r0, r0, 0, 22, 20
    sth r0, lbl_80367A58(r0)
    clrlwi r4, r0, 16
    lwz r6, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r6
    and r7, r6, r0
    rlwinm. r0, r7, 0, 23, 23
    bne L80120470
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r6, r0
    beq L80120434
    rlwinm. r0, r6, 0, 23, 23
    bne L80120468
    L80120434:
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 28, 28
    beq L80120450
    rlwinm. r0, r7, 0, 22, 22
    bne L80120470
    li r3, 0x0
    b L80120480
    L80120450:
    clrlwi. r0, r5, 30
    beq L80120460
    li r3, 0x1
    b L80120480
    L80120460:
    li r3, 0x0
    b L80120480
    L80120468:
    ori r0, r4, 0x400
    sth r0, lbl_80367A58(r0)
    L80120470:
    lhz r0, lbl_80367A58(r0)
    li r3, 0x1
    ori r0, r0, 0x200
    sth r0, lbl_80367A58(r0)
    L80120480:
    clrlwi. r0, r3, 24
    beq L80120498
    li r0, 0x0
    lis r3, 0x1
    stb r0, 0x5f(r30)
    subi r31, r3, 0x1
    L80120498:
    lwz r3, lbl_80367110(r0)
    clrlwi. r0, r3, 30
    beq L801204B0
    mr r3, r30
    bl fn_8000C188
    b L80120740
    L801204B0:
    lbz r0, 0x5f(r30)
    extsb. r0, r0
    bne L80120740
    rlwinm. r0, r3, 0, 18, 18
    beq L801204CC
    li r0, 0x5
    b L80120528
    L801204CC:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9c(r3)
    extrwi r0, r0, 2, 27
    cmpwi r0, 0x2
    beq L80120514
    bge L801204F8
    cmpwi r0, 0x0
    beq L80120504
    bge L8012050C
    b L80120524
    L801204F8:
    cmpwi r0, 0x4
    bge L80120524
    b L8012051C
    L80120504:
    li r0, 0xa
    b L80120528
    L8012050C:
    li r0, 0x4
    b L80120528
    L80120514:
    li r0, 0x1
    b L80120528
    L8012051C:
    li r0, 0x1
    b L80120528
    L80120524:
    li r0, -0x1
    L80120528:
    stb r0, 0x5f(r30)
    li r0, 0x0
    li r29, 0x0
    stb r0, 0x67(r30)
    b L80120554
    L8012053C:
    mr r3, r30
    bl fn_8011E12C
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bne L8012055C
    addi r29, r29, 0x1
    L80120554:
    cmpw r29, r31
    blt L8012053C
    L8012055C:
    lbz r0, 0x60(r30)
    cmplwi r0, 0x0
    beq L80120640
    lbz r0, lbl_80367A64(r0)
    extsb. r0, r0
    bne L80120584
    li r3, -0x1
    li r0, 0x1
    stw r3, lbl_80367A60(r0)
    stb r0, lbl_80367A64(r0)
    L80120584:
    bl VIGetRetraceCount
    lwz r0, lbl_80367A60(r0)
    subi r3, r3, 0x1
    cmplw r0, r3
    beq L80120640
    bl VIGetRetraceCount
    lis r4, lbl_80330708@ha
    stw r3, lbl_80367A60(r0)
    addi r3, r4, lbl_80330708@l
    lbz r0, 0x9f(r3)
    extrwi. r0, r0, 1, 26
    bne L80120640
    lbz r0, 0x66(r30)
    cmpwi r0, 0x2
    beq L801205FC
    bge L801205D4
    cmpwi r0, 0x0
    beq L80120640
    bge L801205E4
    b L80120640
    L801205D4:
    cmpwi r0, 0x4
    beq L8012062C
    bge L80120640
    b L80120614
    L801205E4:
    lis r3, lbl_80274BB0@ha
    li r4, 0x64
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0xfa
    bl fn_801475FC
    b L80120640
    L801205FC:
    lis r3, lbl_80274BB0@ha
    li r4, 0x64
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0x107
    bl fn_801475FC
    b L80120640
    L80120614:
    lis r3, lbl_80274BB0@ha
    li r4, 0x64
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0x114
    bl fn_801475FC
    b L80120640
    L8012062C:
    lis r3, lbl_80274BB0@ha
    li r4, 0x64
    addi r3, r3, lbl_80274BB0@l
    addi r3, r3, 0x121
    bl fn_801475FC
    L80120640:
    lbz r3, 0x5e(r30)
    extsb. r3, r3
    bge L80120654
    li r3, -0x1
    b L801206E8
    L80120654:
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L80120678
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L80120678
    li r3, 0x0
    b L801206E8
    L80120678:
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L8012069C
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L8012069C
    li r3, 0x1
    b L801206E8
    L8012069C:
    lwz r4, 0x50(r30)
    cmplwi r4, 0x0
    beq L801206C0
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L801206C0
    li r3, 0x2
    b L801206E8
    L801206C0:
    lwz r4, 0x54(r30)
    cmplwi r4, 0x0
    beq L801206E4
    lbz r0, 0x43(r4)
    extsb r0, r0
    cmpw r0, r3
    bne L801206E4
    li r3, 0x3
    b L801206E8
    L801206E4:
    li r3, -0x1
    L801206E8:
    extsb. r0, r3
    bge L801206F8
    li r3, 0x0
    b L80120708
    L801206F8:
    extsb r0, r3
    slwi r0, r0, 2
    add r3, r30, r0
    lwz r3, 0x48(r3)
    L80120708:
    cmplwi r3, 0x0
    beq L80120738
    lbz r4, 0x60(r30)
    lbz r0, 0x61(r30)
    cmplw r4, r0
    beq L80120738
    cmplwi r4, 0x0
    beq L80120730
    bl fn_8007ACE4
    b L80120738
    L80120730:
    li r4, 0x80
    bl fn_8007AD30
    L80120738:
    lbz r0, 0x60(r30)
    stb r0, 0x61(r30)
    L80120740:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

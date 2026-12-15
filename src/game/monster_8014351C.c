/* game/monster_8014351C.s whole-unit conversion (FIED-22 wave-26 lane Q91,
   COORDINATION row FIED-22-Q91).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 20 fns / 1,115 instructions /
   73 local labels (all defined in-unit), .text 0x8014351C-0x80144688
   (4,460B): fn_8014351C 84B, fn_80143570 112B, fn_801435E0 204B,
   fn_801436AC 216B, fn_80143784 620B, fn_801439F0 148B, fn_80143A84 160B,
   fn_80143B24 164B, fn_80143BC8 144B, fn_80143C58 68B, fn_80143C9C 368B,
   fn_80143E0C 344B, fn_80143F64 156B, fn_80144000 44B, fn_8014402C 272B,
   fn_8014413C 104B, fn_801441A4 408B, fn_8014433C 584B, fn_80144584 140B,
   fn_80144610 120B.
   The unit is dance-bearing (register-op-only class) in fn_801441A4
   (0x198B: 1 lis 0x4330, 1 xoris 0x8000, 1 fsubs, 5 fctiwz, 9 stfd,
   4 psq_st, 4 psq_l, 5 lfs, 6 lfd = 1 bias A750 + 1 stack + 4 restores) and
   fn_8014433C (0x248B: 5 lis 0x4330, 7 xoris 0x8000, 7 fsubs, 3 stfd,
   3 psq_st, 3 psq_l, 15 lfd = 5 bias A750 + 7 stack + 3 restores); 8 xoris,
   8 fsubs, 5 fctiwz, 12 stfd, 7 psq_l, 7 psq_st, 21 lfd, 5 lfs total.
   Standing order 22 dissolves per the Q4/Q8/Q48-Q90 precedent chain
   (gutil_80068550 row 2375 / monster_80135084 row 2376 /
   monster_8011660C row 2397 newest): dance sites transcribe verbatim as
   register ops (lis 0x4330 numeric), no .s band carve. The 6 bias reads
   lfd lbl_8036A750@sda21 spell a named-external double scalar from the
   tree-owned sdata2 word lbl_8036A750 (u8[8] in data_8036A750.c, strtold.c
   row 2287 recipe), so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant.
   The 19 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 6 lfd doubles lbl_8036A750 (sdata2 8B data:double,
   data_8036A750.c), 5 lfs floats lbl_8036A758 x1 / lbl_8036A75C x3 /
   lbl_8036A774 x1 (sdata2 4B data:float, data_8036A758.c), 8 lwz ints:
   lbl_8036C4E8 x3 + lbl_8036C4EC x3 (.sbss2 4B data:4byte, dtk sbss2 auto
   band) and lbl_80367110 x1 + lbl_80367240 x1 (.sbss data:4byte, scalar
   extern with no definition here per row 2176).
   The 8 lis@ha / 8 addi@l pairs over lbl_80276B3C x2, lbl_80276B10 x1,
   lbl_802922F0 x1, lbl_80292320 x1, lbl_80292358 x1 and lbl_80292488 x1
   keep their @ha/@l relocs verbatim on unsigned char[] externs (rows
   2185/2198); tree-owned definitions live in data_80267B60_rodata.s
   (lbl_80276B10/3C) and data_8028F2D0.s (lbl_802922F0/2320/2358/2488).
   The in-unit fn-address lis@ha/addi@l pair fn_80144610 reads an extern
   void decl (monster_8009A67C.c/monster_801181F8.c precedent), definition
   later in the same TU.
   The 32 bl sites (28 over 23 fn_ targets plus libc memcpy x3 / memset
   x1; 25 distinct targets) go extern void decls; no in-unit bl targets.
   The 36 mtctr sites: 33 drive r12 vtable bctrl calls (row 2236
   precedent), 3 drive counted bdnz loops. The 7 psq_l and 7 psq_st
   operands spell quantizers numerically (qr0 -> 0). The stmw/lmw r24 and
   r25 save-restore pairs (fn_80143784, fn_8014433C), the lone nop
   (0x80143BA0), and pseudo-ops
   mr/mr./subi/slwi/srwi/clrlwi./extsh./rlwinm./and. transcribe verbatim.
   No lwzu, no crclr/crset/cror, no jumptables, no 48 00 00 04 scheduler
   fillers, no b-to-blr peepholes (rows 2334/2338 wall not hit, extra_cflags
   not needed). All 73 .L_ labels are defined in-unit and spell
   L+last-5-hex (collision-free); label census scanned all symbol forms
   (only fn_/lbl_/.L_ present, no __files-form externs; Q5 lesson).
*/

extern void fn_80007668(...);
extern void fn_8000770C(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000A03C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000CAA0(...);
extern void fn_80037BBC(...);
extern void fn_800C428C(...);
extern void fn_8013F2A4(...);
extern void fn_8013F748(...);
extern void fn_801400F4(...);
extern void fn_801403F0(...);
extern void fn_80144610(...);
extern void fn_80144B60(...);
extern void fn_80144D84(...);
extern void fn_80144E34(...);
extern void fn_80144EAC(...);
extern void fn_801475FC(...);
extern void fn_8022C1E8(...);
extern void fn_8022C518(...);
extern void memcpy(...);
extern void memset(...);

extern unsigned char lbl_80276B10[];
extern unsigned char lbl_80276B3C[];
extern unsigned char lbl_802922F0[];
extern unsigned char lbl_80292320[];
extern unsigned char lbl_80292358[];
extern unsigned char lbl_80292488[];
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_8036A750;
extern float lbl_8036A758;
extern float lbl_8036A75C;
extern float lbl_8036A774;
extern int lbl_8036C4E8;
extern int lbl_8036C4EC;

asm void fn_8014351C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x120(r3)
    cmplwi r12, 0x0
    beq L4355c
    mr r3, r4
    lwz r4, 0x124(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L43560
    L4355c:
    li r3, 0x1
    L43560:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80143570(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    lbz r30, 0xc(r1)
    stw r29, 0x14(r1)
    li r29, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    L4359c:
    addi r3, r31, 0x90
    stb r30, 0x8(r1)
    add r3, r28, r3
    addi r4, r1, 0x8
    bl fn_80144B60
    addi r29, r29, 0x1
    addi r31, r31, 0xc
    cmpwi r29, 0xb
    bne L4359c
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801435E0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0xc
    bne L4361c
    li r3, -0x1
    b L43694
    L4361c:
    mulli r3, r3, 0xc
    lbz r0, 0x8(r1)
    stw r31, 0x10(r1)
    stb r0, 0xc(r1)
    addi r6, r3, 0x90
    add r6, r30, r6
    lwz r0, 0xc(r1)
    addi r3, r6, 0x4
    lwz r5, 0x8(r6)
    stw r0, 0x14(r1)
    mr r4, r5
    stw r31, 0x18(r1)
    b L43654
    L43650:
    lwz r4, 0x4(r4)
    L43654:
    cmplw r4, r3
    beq L43668
    lwz r0, 0x8(r4)
    cmplw r0, r31
    bne L43650
    L43668:
    addi r0, r6, 0x4
    li r3, -0x1
    cmplw r4, r0
    beq L43694
    li r3, 0x0
    b L43688
    L43680:
    lwz r5, 0x4(r5)
    addi r3, r3, 0x1
    L43688:
    cmplw r5, r4
    bne L43680
    extsh r3, r3
    L43694:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801436AC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    li r0, 0xb
    stw r31, 0x3c(r1)
    li r31, 0x0
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    mr r7, r29
    lbz r3, 0x8(r1)
    mtctr r0
    L436dc:
    stb r3, 0x14(r1)
    addi r30, r7, 0x90
    lwz r6, 0x98(r7)
    addi r5, r30, 0x4
    lwz r0, 0x14(r1)
    stw r4, 0x18(r1)
    stw r0, 0x1c(r1)
    stw r4, 0x20(r1)
    b L43704
    L43700:
    lwz r6, 0x4(r6)
    L43704:
    cmplw r6, r5
    beq L43718
    lwz r0, 0x8(r6)
    cmplw r0, r4
    bne L43700
    L43718:
    addi r0, r30, 0x4
    cmplw r6, r0
    beq L4375c
    stw r6, 0xc(r1)
    mr r4, r30
    addi r3, r1, 0x10
    addi r5, r1, 0xc
    bl fn_80144E34
    slwi r3, r31, 1
    lwz r4, 0x0(r30)
    addi r3, r3, 0x64
    lhax r0, r29, r3
    cmplw r0, r4
    blt L43768
    subi r0, r4, 0x1
    sthx r0, r29, r3
    b L43768
    L4375c:
    addi r7, r7, 0xc
    addi r31, r31, 0x1
    bdnz L436dc
    L43768:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80143784(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    li r5, 0x16
    stw r0, 0x84(r1)
    stmw r24, 0x60(r1)
    mr r27, r3
    mr r28, r4
    addi r3, r1, 0x44
    addi r4, r27, 0x64
    bl memcpy
    li r26, 0x0
    mr r29, r27
    L437b4:
    lwz r31, 0x98(r29)
    addi r30, r29, 0x94
    b L43874
    L437c0:
    lwz r0, 0xc(r31)
    cmplw r0, r28
    bne L43870
    li r0, 0xb
    mr r7, r27
    lwz r4, 0x8(r31)
    li r24, 0x0
    lbz r3, 0x8(r1)
    mtctr r0
    L437e4:
    stb r3, 0x3c(r1)
    addi r25, r7, 0x90
    lwz r6, 0x98(r7)
    addi r5, r25, 0x4
    lwz r0, 0x3c(r1)
    stw r4, 0x40(r1)
    stw r0, 0x34(r1)
    stw r4, 0x38(r1)
    b L4380c
    L43808:
    lwz r6, 0x4(r6)
    L4380c:
    cmplw r6, r5
    beq L43820
    lwz r0, 0x8(r6)
    cmplw r0, r4
    bne L43808
    L43820:
    addi r0, r25, 0x4
    cmplw r6, r0
    beq L43864
    stw r6, 0x20(r1)
    mr r4, r25
    addi r3, r1, 0x1c
    addi r5, r1, 0x20
    bl fn_80144E34
    slwi r3, r24, 1
    lwz r4, 0x0(r25)
    addi r3, r3, 0x64
    lhax r0, r27, r3
    cmplw r0, r4
    blt L43870
    subi r0, r4, 0x1
    sthx r0, r27, r3
    b L43870
    L43864:
    addi r7, r7, 0xc
    addi r24, r24, 0x1
    bdnz L437e4
    L43870:
    lwz r31, 0x4(r31)
    L43874:
    cmplw r31, r30
    bne L437c0
    addi r26, r26, 0x1
    addi r29, r29, 0xc
    cmpwi r26, 0xb
    blt L437b4
    li r29, 0x0
    L43890:
    mr r3, r28
    mr r4, r29
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r26, r3
    cmplwi r0, 0x0
    beq L43914
    mr r3, r27
    mr r4, r26
    lwz r12, 0x0(r27)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0xc
    beq L43908
    mulli r6, r3, 0xc
    lwz r4, lbl_8036C4E8(r0)
    lwz r0, lbl_8036C4EC(r0)
    addi r3, r1, 0x14
    stw r4, 0x2c(r1)
    addi r5, r1, 0x18
    addi r4, r6, 0x90
    stw r0, 0x30(r1)
    add r4, r27, r4
    addi r6, r1, 0x2c
    addi r0, r4, 0x4
    stw r26, 0x2c(r1)
    stw r28, 0x30(r1)
    stw r0, 0x18(r1)
    bl fn_80144EAC
    L43908:
    addi r29, r29, 0x1
    cmpwi r29, 0x4
    blt L43890
    L43914:
    li r26, 0x0
    mr r25, r28
    L4391c:
    addi r24, r25, 0x1ec
    lwz r0, 0x1ec(r25)
    cmplwi r0, 0x0
    beq L43998
    mr r3, r27
    mr r4, r24
    lwz r12, 0x0(r27)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0xc
    beq L43988
    mulli r6, r3, 0xc
    lwz r4, lbl_8036C4E8(r0)
    lwz r0, lbl_8036C4EC(r0)
    addi r3, r1, 0xc
    stw r4, 0x24(r1)
    addi r5, r1, 0x10
    addi r4, r6, 0x90
    stw r0, 0x28(r1)
    add r4, r27, r4
    addi r6, r1, 0x24
    addi r0, r4, 0x4
    stw r24, 0x24(r1)
    stw r28, 0x28(r1)
    stw r0, 0x10(r1)
    bl fn_80144EAC
    L43988:
    addi r26, r26, 0x1
    addi r25, r25, 0x8
    cmpwi r26, 0x4
    blt L4391c
    L43998:
    addi r3, r27, 0x64
    addi r4, r1, 0x44
    li r5, 0x16
    bl memcpy
    li r0, 0xb
    mr r3, r27
    mr r4, r27
    mtctr r0
    L439b8:
    lha r0, 0x64(r4)
    lwz r5, 0x90(r3)
    cmplw r0, r5
    blt L439d0
    subi r0, r5, 0x1
    sth r0, 0x64(r4)
    L439d0:
    addi r3, r3, 0xc
    addi r4, r4, 0x2
    bdnz L439b8
    lmw r24, 0x60(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801439F0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r5
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    cmpwi r3, 0xc
    beq L43a68
    mulli r6, r3, 0xc
    lwz r4, lbl_8036C4E8(r0)
    lwz r0, lbl_8036C4EC(r0)
    addi r3, r1, 0x8
    stw r4, 0x10(r1)
    addi r5, r1, 0xc
    addi r4, r6, 0x90
    stw r0, 0x14(r1)
    add r4, r29, r4
    addi r6, r1, 0x10
    addi r0, r4, 0x4
    stw r30, 0x10(r1)
    stw r31, 0x14(r1)
    stw r0, 0xc(r1)
    bl fn_80144EAC
    L43a68:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80143A84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r4, r3, 0xc
    slwi r3, r3, 1
    addi r3, r3, 0x64
    addi r4, r4, 0x90
    add r4, r31, r4
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    bne L43ad0
    li r3, 0x0
    b L43b10
    L43ad0:
    lhax r0, r31, r3
    lwz r4, 0x8(r4)
    extsh. r3, r0
    blt L43b04
    b L43aec
    L43ae4:
    lwz r4, 0x4(r4)
    subi r3, r3, 0x1
    L43aec:
    extsh. r0, r3
    bgt L43ae4
    b L43b0c
    b L43b04
    L43afc:
    lwz r4, 0x0(r4)
    addi r3, r3, 0x1
    L43b04:
    extsh. r0, r3
    blt L43afc
    L43b0c:
    addi r3, r4, 0x8
    L43b10:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80143B24(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x16
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r31, 0x4e
    stw r30, 0x28(r1)
    bl memset
    addi r3, r31, 0x64
    li r4, 0x0
    li r5, 0x16
    bl memset
    lis r3, lbl_802922F0@ha
    addi r30, r31, 0x90
    addi r5, r3, lbl_802922F0@l
    addi r31, r31, 0x114
    lwz r4, 0x0(r5)
    lwz r3, 0x4(r5)
    lwz r0, 0x8(r5)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    stw r4, 0x8(r1)
    stw r3, 0xc(r1)
    stw r0, 0x10(r1)
    b L43ba8
    L43b94:
    mr r3, r30
    addi r12, r1, 0x8
    bl fn_8022C518
    nop
    addi r30, r30, 0xc
    L43ba8:
    cmplw r30, r31
    bne L43b94
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80143BC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    slwi r3, r3, 1
    lha r0, 0x88(r31)
    add r4, r31, r3
    lha r6, 0x8a(r31)
    lha r8, 0x4e(r4)
    mr r3, r31
    lha r7, 0x64(r4)
    addi r4, r1, 0xc
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    subf r0, r8, r7
    extsh r0, r0
    slwi r0, r0, 5
    add r0, r0, r6
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80143C58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    slwi r0, r3, 1
    add r3, r31, r0
    lwz r0, 0x14(r1)
    lha r3, 0x64(r3)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80143C9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    slwi r0, r3, 1
    mr r3, r29
    lwz r12, 0x0(r29)
    add r4, r29, r0
    lha r31, 0x64(r4)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r3, r3, 0xc
    addi r0, r3, 0x90
    lwzx r3, r29, r0
    subi r0, r3, 0x1
    cmplw r31, r0
    ble L43d28
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r3, r3, 0xc
    addi r0, r3, 0x90
    lwzx r3, r29, r0
    subi r0, r3, 0x1
    extsh r31, r0
    L43d28:
    extsh. r0, r31
    bge L43d34
    li r31, 0x0
    L43d34:
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    slwi r0, r3, 1
    mr r3, r29
    lwz r12, 0x0(r29)
    add r30, r29, r0
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r3, r3, 0xc
    lha r4, 0x80(r29)
    addi r0, r3, 0x90
    lwzx r3, r29, r0
    cmplw r3, r4
    bgt L43d8c
    sth r31, 0x64(r30)
    li r0, 0x0
    sth r0, 0x4e(r30)
    b L43df0
    L43d8c:
    extsh r5, r31
    subf r0, r5, r3
    cmplw r0, r4
    bge L43dac
    sth r31, 0x64(r30)
    subf r0, r4, r3
    sth r0, 0x4e(r30)
    b L43df0
    L43dac:
    lha r0, 0x4e(r30)
    cmpw r0, r5
    bge L43dd0
    subf r3, r0, r5
    subi r0, r4, 0x1
    cmpw r3, r0
    bge L43dd0
    sth r31, 0x64(r30)
    b L43df0
    L43dd0:
    extsh. r0, r31
    bne L43de4
    sth r31, 0x4e(r30)
    sth r31, 0x64(r30)
    b L43df0
    L43de4:
    sth r31, 0x64(r30)
    subi r0, r5, 0x1
    sth r0, 0x4e(r30)
    L43df0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80143E0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r3, r3, 0xc
    extsh r4, r31
    addi r0, r3, 0x90
    lwzx r3, r29, r0
    subi r0, r3, 0x1
    cmplw r4, r0
    ble L43e80
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r3, r3, 0xc
    addi r0, r3, 0x90
    lwzx r3, r29, r0
    subi r0, r3, 0x1
    extsh r31, r0
    L43e80:
    extsh. r0, r31
    bge L43e8c
    li r31, 0x0
    L43e8c:
    mr r3, r29
    lwz r12, 0x0(r29)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    slwi r0, r3, 1
    mr r3, r29
    lwz r12, 0x0(r29)
    add r30, r29, r0
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mulli r3, r3, 0xc
    lha r4, 0x80(r29)
    addi r0, r3, 0x90
    lwzx r3, r29, r0
    cmplw r3, r4
    bgt L43ee4
    sth r31, 0x64(r30)
    li r0, 0x0
    sth r0, 0x4e(r30)
    b L43f48
    L43ee4:
    extsh r5, r31
    subf r0, r5, r3
    cmplw r0, r4
    bge L43f04
    sth r31, 0x64(r30)
    subf r0, r4, r3
    sth r0, 0x4e(r30)
    b L43f48
    L43f04:
    lha r0, 0x4e(r30)
    cmpw r0, r5
    bge L43f28
    subf r3, r0, r5
    subi r0, r4, 0x1
    cmpw r3, r0
    bge L43f28
    sth r31, 0x64(r30)
    b L43f48
    L43f28:
    extsh. r0, r31
    bne L43f3c
    sth r31, 0x4e(r30)
    sth r31, 0x64(r30)
    b L43f48
    L43f3c:
    sth r31, 0x64(r30)
    subi r0, r5, 0x1
    sth r0, 0x4e(r30)
    L43f48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80143F64(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    cmpw r29, r3
    beq L43fe0
    li r0, 0x6
    lis r3, lbl_80292320@ha
    sth r0, 0x24(r28)
    addi r3, r3, lbl_80292320@l
    mr r4, r31
    bl fn_8000CAA0
    mr. r31, r3
    beq L43fcc
    bl fn_801403F0
    L43fcc:
    mr r3, r31
    mr r4, r28
    bl fn_801400F4
    stw r29, 0x44(r31)
    stw r30, 0x48(r31)
    L43fe0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80144000(...) {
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

asm void fn_8014402C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    lwz r6, lbl_80367110(r0)
    rlwinm. r0, r6, 0, 27, 27
    beq L44054
    rlwinm. r0, r6, 0, 26, 26
    bne L44054
    li r5, 0x1
    L44054:
    clrlwi. r0, r5, 24
    bne L4412c
    lwz r6, lbl_80367240(r0)
    lis r5, 0x100
    addi r0, r5, 0x1
    lwz r7, 0x3c(r3)
    lwz r6, 0xc(r6)
    and. r0, r6, r0
    beq L440cc
    cmpwi r7, 0x0
    subi r5, r7, 0x1
    bne L44088
    li r5, 0xa
    L44088:
    cmpw r7, r5
    beq L4412c
    li r0, 0x1
    li r6, 0x1
    sth r0, 0x9e(r3)
    stb r0, 0x95(r3)
    lwz r3, 0x38(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80276B3C@ha
    li r4, 0x64
    addi r3, r3, lbl_80276B3C@l
    addi r3, r3, 0x46
    bl fn_801475FC
    b L4412c
    L440cc:
    lis r5, 0x200
    addi r0, r5, 0x2
    and. r0, r6, r0
    beq L4412c
    cmpwi r7, 0xa
    addi r5, r7, 0x1
    bne L440ec
    li r5, 0x0
    L440ec:
    cmpw r7, r5
    beq L4412c
    li r0, 0x1
    li r6, 0x0
    sth r0, 0xc6(r3)
    stb r0, 0xbd(r3)
    lwz r3, 0x38(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lis r3, lbl_80276B3C@ha
    li r4, 0x64
    addi r3, r3, lbl_80276B3C@l
    addi r3, r3, 0x46
    bl fn_801475FC
    L4412c:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014413C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0x88
    lwz r4, 0x34(r31)
    lwz r12, 0x88(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0xb0
    lwz r4, 0x34(r31)
    lwz r12, 0xb0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801441A4(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stfd f29, 0x40(r1)
    psq_st f29, 0x48(r1), 0, 0
    stfd f28, 0x30(r1)
    psq_st f28, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    lwz r12, 0x0(r3)
    mr r30, r3
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r6, 0xa(r30)
    lis r4, 0x4330
    lha r5, 0xe(r30)
    li r3, 0xff
    li r0, 0x30
    lfs f29, lbl_8036A758(r0)
    subf r5, r6, r5
    stw r4, 0x10(r1)
    extsh r4, r5
    lfd f2, lbl_8036A750(r0)
    xoris r4, r4, 0x8000
    lfs f0, lbl_8036A774(r0)
    stw r4, 0x14(r1)
    fmr f31, f29
    lfs f30, lbl_8036A75C(r0)
    li r31, 0x0
    lfd f1, 0x10(r1)
    stb r3, 0xc(r1)
    fsubs f1, f1, f2
    stb r3, 0xd(r1)
    fdivs f28, f1, f0
    stb r3, 0xe(r1)
    stb r3, 0xf(r1)
    stb r0, 0x8(r1)
    stb r0, 0x9(r1)
    stb r0, 0xa(r1)
    stb r3, 0xb(r1)
    L44258:
    lwz r0, 0x3c(r30)
    cmpw r31, r0
    bne L442a8
    lfs f0, lbl_8036A75C(r0)
    addi r3, r30, 0x40
    fctiwz f1, f30
    lwz r12, 0x84(r30)
    fctiwz f0, f0
    mr r9, r31
    lwz r12, 0x4c(r12)
    addi r7, r1, 0xc
    stfd f1, 0x10(r1)
    li r6, 0x0
    lwz r8, 0x34(r30)
    stfd f0, 0x18(r1)
    lwz r4, 0x14(r1)
    lwz r5, 0x1c(r1)
    mtctr r12
    bctrl
    b L442f0
    L442a8:
    lfs f0, lbl_8036A75C(r0)
    addi r3, r30, 0x40
    fctiwz f2, f30
    lwz r12, 0x84(r30)
    fctiwz f1, f0
    mr r9, r31
    fctiwz f0, f29
    lwz r12, 0x4c(r12)
    stfd f2, 0x18(r1)
    addi r7, r1, 0x8
    lwz r8, 0x34(r30)
    stfd f1, 0x10(r1)
    lwz r4, 0x1c(r1)
    stfd f0, 0x20(r1)
    lwz r5, 0x14(r1)
    lwz r6, 0x24(r1)
    mtctr r12
    bctrl
    L442f0:
    addi r31, r31, 0x1
    fadds f30, f30, f28
    cmpwi r31, 0xb
    fadds f29, f29, f31
    blt L44258
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    psq_l f29, 0x48(r1), 0, 0
    lfd f29, 0x40(r1)
    psq_l f28, 0x38(r1), 0, 0
    lfd f28, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r0, 0x74(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8014433C(...) {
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
    stmw r25, 0x54(r1)
    lis r10, lbl_80276B10@ha
    slwi r0, r9, 2
    addi r9, r10, lbl_80276B10@l
    mr r27, r3
    lwzx r3, r9, r0
    mr r28, r4
    mr r29, r5
    mr r30, r6
    mr r31, r7
    mr r26, r8
    subi r25, r3, 0x1
    bl fn_8000A258
    lbz r0, 0x40(r27)
    cmplwi r0, 0x0
    beq L443bc
    ori r0, r26, 0x1
    addi r3, r27, 0x4
    addi r4, r27, 0x24
    li r5, 0x0
    clrlwi r6, r0, 16
    bl fn_8000A03C
    b L443cc
    L443bc:
    ori r0, r26, 0x1
    addi r3, r27, 0x4
    clrlwi r4, r0, 16
    bl fn_8000A174
    L443cc:
    bl fn_8000A248
    mr r3, r27
    lwz r12, 0x44(r27)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    mr r26, r3
    mr r3, r27
    lwz r12, 0x44(r27)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    divw r4, r25, r3
    lis r0, 0x4330
    stw r0, 0x10(r1)
    lfd f1, lbl_8036A750(r0)
    mullw r0, r4, r3
    mr r3, r27
    lwz r12, 0x44(r27)
    lwz r12, 0x44(r12)
    subf r0, r0, r25
    mullw r0, r0, r26
    xoris r0, r0, 0x8000
    stw r0, 0x14(r1)
    lfd f0, 0x10(r1)
    fsubs f30, f0, f1
    mtctr r12
    bctrl
    mr r26, r3
    mr r3, r27
    lwz r12, 0x44(r27)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    divw r4, r25, r3
    lis r0, 0x4330
    stw r0, 0x18(r1)
    li r3, 0x1
    lfd f1, lbl_8036A750(r0)
    mullw r0, r4, r26
    xoris r0, r0, 0x8000
    stw r0, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f29, f0, f1
    bl fn_80007898
    mr r3, r27
    lwz r12, 0x44(r27)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    mr r3, r27
    stw r4, 0x24(r1)
    lwz r12, 0x44(r27)
    stw r0, 0x20(r1)
    lfd f1, lbl_8036A750(r0)
    lfd f0, 0x20(r1)
    lwz r12, 0x40(r12)
    fsubs f31, f0, f1
    mtctr r12
    bctrl
    lis r4, 0x4330
    xoris r0, r3, 0x8000
    stw r0, 0x2c(r1)
    extsh r3, r28
    xoris r3, r3, 0x8000
    extsh r0, r29
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_8036A750(r0)
    fmr f3, f30
    lfd f0, 0x28(r1)
    fmr f4, f29
    stw r3, 0x34(r1)
    fmr f6, f31
    fsubs f5, f0, f2
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f1, f0, f2
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f2, f0, f2
    bl fn_8000770C
    extsh r3, r30
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x40(r1)
    lfd f1, lbl_8036A750(r0)
    stw r3, 0x44(r1)
    lfd f0, 0x40(r1)
    fsubs f1, f0, f1
    bl fn_80007870
    lwz r0, 0x0(r31)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    bl fn_80007884
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    lmw r25, 0x54(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_80144584(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L445f4
    lis r3, lbl_80292358@ha
    addi r0, r3, lbl_80292358@l
    stw r0, 0x0(r30)
    beq L445e4
    lis r3, lbl_80292488@ha
    lis r4, fn_80144610@ha
    addi r0, r3, lbl_80292488@l
    li r5, 0xc
    stw r0, 0x0(r30)
    addi r3, r30, 0x90
    addi r4, r4, fn_80144610@l
    li r6, 0xb
    bl fn_8022C1E8
    mr r3, r30
    li r4, 0x0
    bl fn_8013F2A4
    L445e4:
    extsh. r0, r31
    ble L445f4
    mr r3, r30
    bl fn_800C428C
    L445f4:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80144610(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L4466c
    beq L4465c
    beq L4465c
    addi r0, r30, 0x4
    mr r4, r30
    stw r0, 0x10(r1)
    addi r3, r1, 0x8
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x8(r30)
    stw r0, 0xc(r1)
    bl fn_80144D84
    L4465c:
    extsh. r0, r31
    ble L4466c
    mr r3, r30
    bl fn_800C428C
    L4466c:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

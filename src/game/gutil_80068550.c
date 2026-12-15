/* game/gutil_80068550.s whole-unit conversion (FIED-22 wave-20 lane Q77,
   COORDINATION row FIED-22-Q77).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 12 fns / 1,559 instructions /
   140 local labels, .text 0x80068558-0x80069DB4 (6,236B).
   The unit is dance-bearing: fn_800690D4 carries three stack-pack sites
   (0x80069238/0x80069280/0x800692C8: lis 0x4330 + lfd lbl_80369268 +
   fsubs each) and fn_80069810 two (0x80069890/0x800698EC: lis 0x4330 +
   lfd lbl_80369290 + xoris 0x8000 + fsubs each), plus 5 fctiwz (three
   in fn_800690D4, two in fn_80069810). Every dance site is a register
   op, so standing order 22 dissolves per the Q4/Q8/Q48-Q73 precedent
   chain (monster_80194178 row 2363 newest): dance sites transcribe
   verbatim. The bias reads spell named-external double scalars from the
   tree-owned sdata2 words lbl_80369268 (data_80369268.c) and
   lbl_80369290 (data_80369290.c), strtold.c row 2287 recipe, so this TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 70 sda21 sites spell named-external scalars typed from
   symbols.txt: 5 lfd doubles (lbl_80369268 x3, lbl_80369290 x2), 18 lfs
   floats (lbl_80369264 x3 over data_803691A8.c; lbl_80369270 x6, 74,
   78, 7C, 80 x3, 84, 88 x2 over data_80369270.c), 5 lwz int reads
   (lbl_80369260 x1 over data_803691A8.c; lbl_8036C450/C454/C458 sbss2,
   row 2176 rule), and 42 lbz/stb byte reads-writes (lbl_80367300-304,
   typed char by width so they stay scalar). The 17 lis@ha/addi@l
   pairs over lbl_8026B7F8, lbl_80285E88, lbl_80285F08 and lbl_80285F30
   keep @ha/@l verbatim on array externs (rows 2185/2198). The 100 bl sites
   over 50 distinct targets go extern void decls, including in-unit
   fn_800690D4/fn_80069354/fn_80069810 (extern decl + asm def in the
   same TU) and libc strcmp. The 8 mtctr sites: 6 drive counted bdnz
   loops, 2 drive bctrl vtable calls (row 2236 precedent). The 10
   psq_l/psq_st operands are spelled numerically; clrlslwi (10) and the
   dot-suffixed clrlwi./srawi. pseudo-ops transcribe verbatim. No
   jumptables, lwzu, nops or 48 00 00 04 scheduler fillers in the slice
   (row-2334/2338 extra_cflags not needed).
*/

extern void GXGetTexObjData(...);
extern void GXGetTexObjFmt(...);
extern void GXGetTexObjHeight(...);
extern void GXGetTexObjMipMap(...);
extern void GXGetTexObjWidth(...);
extern void GXInitTexObj(...);
extern void GXLoadTexMtxImm(...);
extern void GXLoadTexObj(...);
extern void GXLoadTlut(...);
extern void GXSetChanAmbColor(...);
extern void GXSetChanCtrl(...);
extern void GXSetChanMatColor(...);
extern void GXSetCullMode(...);
extern void GXSetNumChans(...);
extern void GXSetNumIndStages(...);
extern void GXSetNumTevStages(...);
extern void GXSetNumTexGens(...);
extern void GXSetTevAlphaIn(...);
extern void GXSetTevAlphaOp(...);
extern void GXSetTevColor(...);
extern void GXSetTevColorIn(...);
extern void GXSetTevColorOp(...);
extern void GXSetTevDirect(...);
extern void GXSetTevOp(...);
extern void GXSetTevOrder(...);
extern void GXSetTexCoordGen2(...);
extern void fn_8000D354(...);
extern void fn_8006060C(...);
extern void fn_80063C2C(...);
extern void fn_80063EC8(...);
extern void fn_80064164(...);
extern void fn_80064400(...);
extern void fn_8006469C(...);
extern void fn_80064938(...);
extern void fn_80064BBC(...);
extern void fn_80067440(...);
extern void fn_800690D4(...);
extern void fn_80069354(...);
extern void fn_80069810(...);
extern void fn_8006DA64(...);
extern void fn_8006EBC4(...);
extern void fn_8006ECCC(...);
extern void fn_800C4588(...);
extern void fn_800C4638(...);
extern void fn_80201FC4(...);
extern void fn_80202024(...);
extern void fn_80202300(...);
extern void fn_80202540(...);
extern void fn_802025C0(...);
extern void strcmp(...);

extern unsigned char lbl_8026B7F8[];
extern unsigned char lbl_80285E88[];
extern unsigned char lbl_80285F08[];
extern unsigned char lbl_80285F30[];
extern char lbl_80367300;
extern char lbl_80367301;
extern char lbl_80367302;
extern char lbl_80367303;
extern char lbl_80367304;
extern int lbl_80369260;
extern float lbl_80369264;
extern double lbl_80369268;
extern float lbl_80369270;
extern float lbl_80369274;
extern float lbl_80369278;
extern float lbl_8036927C;
extern float lbl_80369280;
extern float lbl_80369284;
extern float lbl_80369288;
extern double lbl_80369290;
extern int lbl_8036C450;
extern int lbl_8036C454;
extern int lbl_8036C458;

asm void fn_80068558(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr. r28, r3
    mr r26, r4
    mr r29, r5
    li r30, 0x0
    beq L68708
    cmplwi r26, 0x0
    bne L68708
    li r30, 0x0
    li r31, 0x0
    b L686f8
    L68590:
    lwz r0, 0x34(r28)
    add r27, r0, r31
    lwz r3, 0x18(r27)
    cmplwi r3, 0x0
    beq L686f0
    cmplwi r29, 0x0
    beq L686d0
    li r4, 0x0
    li r0, 0x8
    mr r5, r4
    mtctr r0
    L685bc:
    lwz r0, 0x0(r3)
    cmplw r0, r29
    bne L686bc
    cmpwi r4, 0x7
    slwi r5, r4, 2
    subfic r3, r4, 0x7
    bge L686ac
    srwi. r0, r3, 3
    mtctr r0
    beq L68690
    L685e4:
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    bdnz L685e4
    andi. r3, r3, 0x7
    beq L686ac
    L68690:
    mtctr r3
    L68694:
    lwz r0, 0x18(r27)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    bdnz L68694
    L686ac:
    lwz r3, 0x18(r27)
    li r0, 0x0
    stw r0, 0x1c(r3)
    b L686f0
    L686bc:
    addi r5, r5, 0x4
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    bdnz L685bc
    b L686f0
    L686d0:
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x18(r27)
    stw r0, 0x18(r27)
    stw r0, 0x18(r27)
    lhz r0, 0x4(r27)
    clrlwi r0, r0, 18
    sth r0, 0x4(r27)
    L686f0:
    addi r31, r31, 0x20
    addi r30, r30, 0x1
    L686f8:
    lhz r0, 0x54(r28)
    cmpw r30, r0
    blt L68590
    b L688c0
    L68708:
    cmplwi r28, 0x0
    bne L68720
    mr r3, r26
    bl fn_8000D354
    mr r30, r3
    b L68768
    L68720:
    li r31, 0x0
    mr r27, r31
    b L6875c
    L6872c:
    lwz r3, 0x34(r28)
    mr r4, r26
    lwzx r3, r3, r27
    bl strcmp
    cmpwi r3, 0x0
    bne L68754
    lwz r3, 0x34(r28)
    slwi r0, r31, 5
    add r30, r3, r0
    b L68768
    L68754:
    addi r27, r27, 0x20
    addi r31, r31, 0x1
    L6875c:
    lhz r0, 0x54(r28)
    cmpw r31, r0
    blt L6872c
    L68768:
    cmplwi r30, 0x0
    beq L688c0
    lwz r3, 0x18(r30)
    cmplwi r3, 0x0
    beq L688c0
    cmplwi r29, 0x0
    beq L688a0
    li r0, 0x8
    li r4, 0x0
    mtctr r0
    L68790:
    lwz r0, 0x0(r3)
    cmplw r0, r29
    bne L68890
    cmpwi r4, 0x7
    slwi r5, r4, 2
    subfic r3, r4, 0x7
    bge L68880
    srwi. r0, r3, 3
    mtctr r0
    beq L68864
    L687b8:
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    bdnz L687b8
    andi. r3, r3, 0x7
    beq L68880
    L68864:
    mtctr r3
    L68868:
    lwz r0, 0x18(r30)
    add r4, r0, r5
    addi r5, r5, 0x4
    lwz r0, 0x4(r4)
    stw r0, 0x0(r4)
    bdnz L68868
    L68880:
    lwz r3, 0x18(r30)
    li r0, 0x0
    stw r0, 0x1c(r3)
    b L688c0
    L68890:
    addi r3, r3, 0x4
    addi r4, r4, 0x1
    bdnz L68790
    b L688c0
    L688a0:
    bl fn_800C4588
    li r0, 0x0
    stw r0, 0x18(r30)
    stw r0, 0x18(r30)
    stw r0, 0x18(r30)
    lhz r0, 0x4(r30)
    clrlwi r0, r0, 18
    sth r0, 0x4(r30)
    L688c0:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800688D4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr. r26, r3
    mr r25, r4
    mr r27, r5
    mr r28, r6
    li r29, 0x0
    beq L68ad4
    cmplwi r25, 0x0
    bne L68ad4
    li r29, 0x0
    li r30, 0x0
    b L68ac0
    L68910:
    lwz r0, 0x34(r26)
    cmplwi r27, 0x0
    add r31, r0, r30
    beq L68ab8
    lwz r0, 0x18(r31)
    cmplwi r0, 0x0
    bne L68988
    lis r4, lbl_8026B7F8@ha
    li r3, 0x20
    addi r4, r4, lbl_8026B7F8@l
    li r5, 0x0
    bl fn_800C4638
    stw r3, 0x18(r31)
    li r0, 0x0
    lwz r3, 0x18(r31)
    stw r0, 0x0(r3)
    lwz r3, 0x18(r31)
    stw r0, 0x4(r3)
    lwz r3, 0x18(r31)
    stw r0, 0x8(r3)
    lwz r3, 0x18(r31)
    stw r0, 0xc(r3)
    lwz r3, 0x18(r31)
    stw r0, 0x10(r3)
    lwz r3, 0x18(r31)
    stw r0, 0x14(r3)
    lwz r3, 0x18(r31)
    stw r0, 0x18(r3)
    lwz r3, 0x18(r31)
    stw r0, 0x1c(r3)
    L68988:
    lwz r4, 0x18(r31)
    li r0, 0x0
    lwz r3, 0x0(r4)
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L689b0
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L689b0:
    lwz r3, 0x4(r4)
    li r0, 0x1
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L689d4
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L689d4:
    lwz r3, 0x8(r4)
    li r0, 0x2
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L689f8
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L689f8:
    lwz r3, 0xc(r4)
    li r0, 0x3
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L68a1c
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L68a1c:
    lwz r3, 0x10(r4)
    li r0, 0x4
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L68a40
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L68a40:
    lwz r3, 0x14(r4)
    li r0, 0x5
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L68a64
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L68a64:
    lwz r3, 0x18(r4)
    li r0, 0x6
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L68a88
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68aa8
    L68a88:
    lwz r3, 0x1c(r4)
    li r0, 0x7
    cmplw r3, r27
    beq L68aa8
    cmplwi r3, 0x0
    bne L68aa8
    slwi r0, r0, 2
    stwx r27, r4, r0
    L68aa8:
    lhz r3, 0x4(r31)
    rlwinm r0, r28, 0, 16, 17
    or r0, r3, r0
    sth r0, 0x4(r31)
    L68ab8:
    addi r30, r30, 0x20
    addi r29, r29, 0x1
    L68ac0:
    lhz r0, 0x54(r26)
    cmpw r29, r0
    blt L68910
    li r3, 0x1
    b L68ce8
    L68ad4:
    cmplwi r26, 0x0
    bne L68aec
    mr r3, r25
    bl fn_8000D354
    mr r29, r3
    b L68b34
    L68aec:
    li r31, 0x0
    mr r30, r31
    b L68b28
    L68af8:
    lwz r3, 0x34(r26)
    mr r4, r25
    lwzx r3, r3, r30
    bl strcmp
    cmpwi r3, 0x0
    bne L68b20
    lwz r3, 0x34(r26)
    slwi r0, r31, 5
    add r29, r3, r0
    b L68b34
    L68b20:
    addi r30, r30, 0x20
    addi r31, r31, 0x1
    L68b28:
    lhz r0, 0x54(r26)
    cmpw r31, r0
    blt L68af8
    L68b34:
    cmplwi r29, 0x0
    beq L68ce4
    cmplwi r27, 0x0
    beq L68cdc
    lwz r0, 0x18(r29)
    cmplwi r0, 0x0
    bne L68bac
    lis r4, lbl_8026B7F8@ha
    li r3, 0x20
    addi r4, r4, lbl_8026B7F8@l
    li r5, 0x0
    bl fn_800C4638
    stw r3, 0x18(r29)
    li r0, 0x0
    lwz r3, 0x18(r29)
    stw r0, 0x0(r3)
    lwz r3, 0x18(r29)
    stw r0, 0x4(r3)
    lwz r3, 0x18(r29)
    stw r0, 0x8(r3)
    lwz r3, 0x18(r29)
    stw r0, 0xc(r3)
    lwz r3, 0x18(r29)
    stw r0, 0x10(r3)
    lwz r3, 0x18(r29)
    stw r0, 0x14(r3)
    lwz r3, 0x18(r29)
    stw r0, 0x18(r3)
    lwz r3, 0x18(r29)
    stw r0, 0x1c(r3)
    L68bac:
    lwz r4, 0x18(r29)
    li r0, 0x0
    lwz r3, 0x0(r4)
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68bd4
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68bd4:
    lwz r3, 0x4(r4)
    li r0, 0x1
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68bf8
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68bf8:
    lwz r3, 0x8(r4)
    li r0, 0x2
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68c1c
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68c1c:
    lwz r3, 0xc(r4)
    li r0, 0x3
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68c40
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68c40:
    lwz r3, 0x10(r4)
    li r0, 0x4
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68c64
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68c64:
    lwz r3, 0x14(r4)
    li r0, 0x5
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68c88
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68c88:
    lwz r3, 0x18(r4)
    li r0, 0x6
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68cac
    slwi r0, r0, 2
    stwx r27, r4, r0
    b L68ccc
    L68cac:
    lwz r3, 0x1c(r4)
    li r0, 0x7
    cmplw r3, r27
    beq L68ccc
    cmplwi r3, 0x0
    bne L68ccc
    slwi r0, r0, 2
    stwx r27, r4, r0
    L68ccc:
    lhz r3, 0x4(r29)
    rlwinm r0, r28, 0, 16, 17
    or r0, r3, r0
    sth r0, 0x4(r29)
    L68cdc:
    li r3, 0x1
    b L68ce8
    L68ce4:
    li r3, 0x0
    L68ce8:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80068CFC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    b L68d54
    L68d2c:
    lwz r3, 0x34(r28)
    mr r4, r29
    lwzx r3, r3, r31
    bl strcmp
    cmpwi r3, 0x0
    bne L68d4c
    li r3, 0x1
    b L68d64
    L68d4c:
    addi r31, r31, 0x20
    addi r30, r30, 0x1
    L68d54:
    lhz r0, 0x54(r28)
    cmpw r30, r0
    blt L68d2c
    li r3, 0x0
    L68d64:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80068D84(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r30, r6
    bl fn_8006060C
    li r26, 0x0
    mr r31, r3
    stb r26, lbl_80367300(r0)
    stb r26, lbl_80367301(r0)
    stb r26, lbl_80367302(r0)
    stb r26, lbl_80367303(r0)
    stb r26, lbl_80367304(r0)
    lwz r3, 0x0(r27)
    rlwinm. r0, r3, 0, 14, 14
    bne L68e3c
    lhz r0, 0x4(r30)
    rlwinm. r0, r0, 0, 17, 17
    beq L68e3c
    lwz r0, 0x18(r30)
    cmplwi r0, 0x0
    beq L68e1c
    li r27, 0x0
    L68dec:
    lwz r3, 0x18(r30)
    lwzx r12, r3, r26
    cmplwi r12, 0x0
    beq L68e0c
    mr r3, r30
    mr r4, r31
    mtctr r12
    bctrl
    L68e0c:
    addi r27, r27, 0x1
    addi r26, r26, 0x4
    cmpwi r27, 0x8
    blt L68dec
    L68e1c:
    lbz r3, lbl_80367300(r0)
    bl GXSetNumTevStages
    lbz r3, lbl_80367302(r0)
    bl GXSetNumTexGens
    lbz r3, lbl_80367304(r0)
    bl GXSetNumIndStages
    li r3, 0x1
    b L68ffc
    L68e3c:
    rlwinm. r0, r3, 0, 18, 18
    bne L68e6c
    lbz r0, 0x6(r30)
    cmplwi r0, 0x0
    beq L68e6c
    lwz r6, 0x14(r30)
    mr r3, r27
    mr r4, r28
    mr r5, r29
    mr r7, r31
    bl fn_80069354
    b L68ea8
    L68e6c:
    lbz r5, lbl_80367300(r0)
    lis r3, lbl_80285E88@ha
    addi r3, r3, lbl_80285E88@l
    li r4, 0xff
    clrlslwi r0, r5, 24, 2
    addi r6, r5, 0x1
    lwzx r26, r3, r0
    li r5, 0xff
    stb r6, lbl_80367300(r0)
    li r6, 0x4
    mr r3, r26
    bl GXSetTevOrder
    mr r3, r26
    li r4, 0x4
    bl GXSetTevOp
    L68ea8:
    mr r3, r27
    mr r4, r28
    mr r5, r29
    mr r6, r30
    bl fn_80069810
    clrlwi. r0, r3, 24
    bne L68ecc
    li r3, 0x0
    b L68ffc
    L68ecc:
    mr r3, r27
    mr r4, r29
    mr r5, r30
    bl fn_800690D4
    lwz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 19, 19
    beq L68f38
    lhz r0, 0x8(r29)
    rlwinm r0, r0, 0, 19, 20
    cmpwi r0, 0x1000
    beq L68f20
    bge L68f08
    cmpwi r0, 0x800
    beq L68f14
    b L68f84
    L68f08:
    cmpwi r0, 0x1800
    beq L68f2c
    b L68f84
    L68f14:
    li r3, 0x2
    bl GXSetCullMode
    b L68f84
    L68f20:
    li r3, 0x1
    bl GXSetCullMode
    b L68f84
    L68f2c:
    li r3, 0x3
    bl GXSetCullMode
    b L68f84
    L68f38:
    lhz r0, 0x8(r29)
    rlwinm r0, r0, 0, 19, 20
    cmpwi r0, 0x1000
    beq L68f70
    bge L68f58
    cmpwi r0, 0x800
    beq L68f64
    b L68f84
    L68f58:
    cmpwi r0, 0x1800
    beq L68f7c
    b L68f84
    L68f64:
    li r3, 0x1
    bl GXSetCullMode
    b L68f84
    L68f70:
    li r3, 0x2
    bl GXSetCullMode
    b L68f84
    L68f7c:
    li r3, 0x0
    bl GXSetCullMode
    L68f84:
    lwz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 14, 14
    bne L68fe0
    lhz r0, 0x4(r30)
    rlwinm. r0, r0, 0, 16, 16
    beq L68fe0
    lwz r0, 0x18(r30)
    cmplwi r0, 0x0
    beq L68fe0
    li r27, 0x0
    li r26, 0x0
    L68fb0:
    lwz r3, 0x18(r30)
    lwzx r12, r3, r26
    cmplwi r12, 0x0
    beq L68fd0
    mr r3, r30
    mr r4, r31
    mtctr r12
    bctrl
    L68fd0:
    addi r27, r27, 0x1
    addi r26, r26, 0x4
    cmpwi r27, 0x8
    blt L68fb0
    L68fe0:
    lbz r3, lbl_80367300(r0)
    bl GXSetNumTevStages
    lbz r3, lbl_80367302(r0)
    bl GXSetNumTexGens
    lbz r3, lbl_80367304(r0)
    bl GXSetNumIndStages
    li r3, 0x1
    L68ffc:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80069010(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x0(r3)
    rlwinm. r0, r0, 0, 19, 19
    beq L69078
    lhz r0, 0x8(r4)
    rlwinm r0, r0, 0, 19, 20
    cmpwi r0, 0x1000
    beq L69060
    bge L69048
    cmpwi r0, 0x800
    beq L69054
    b L690c4
    L69048:
    cmpwi r0, 0x1800
    beq L6906c
    b L690c4
    L69054:
    li r3, 0x2
    bl GXSetCullMode
    b L690c4
    L69060:
    li r3, 0x1
    bl GXSetCullMode
    b L690c4
    L6906c:
    li r3, 0x3
    bl GXSetCullMode
    b L690c4
    L69078:
    lhz r0, 0x8(r4)
    rlwinm r0, r0, 0, 19, 20
    cmpwi r0, 0x1000
    beq L690b0
    bge L69098
    cmpwi r0, 0x800
    beq L690a4
    b L690c4
    L69098:
    cmpwi r0, 0x1800
    beq L690bc
    b L690c4
    L690a4:
    li r3, 0x1
    bl GXSetCullMode
    b L690c4
    L690b0:
    li r3, 0x2
    bl GXSetCullMode
    b L690c4
    L690bc:
    li r3, 0x0
    bl GXSetCullMode
    L690c4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800690D4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    mr r29, r4
    mr r28, r3
    mr r27, r5
    lhz r0, 0x8(r4)
    rlwinm. r0, r0, 0, 28, 28
    bne L69340
    lwz r3, 0x10(r29)
    li r31, 0x0
    li r30, 0x0
    rlwinm. r0, r3, 0, 19, 19
    beq L69120
    rlwinm. r0, r3, 0, 9, 9
    li r31, 0x1
    beq L69120
    li r30, 0x1
    L69120:
    li r3, 0x1
    bl GXSetNumChans
    lwz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 21, 21
    beq L6918c
    mr r6, r31
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x2
    li r9, 0x2
    bl GXSetChanCtrl
    mr r6, r30
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    lwz r0, lbl_80369260(r0)
    addi r4, r1, 0xc
    li r3, 0x4
    stw r0, 0xc(r1)
    bl GXSetChanAmbColor
    b L69340
    L6918c:
    lbz r3, 0x86(r28)
    bl fn_80067440
    lhz r0, 0x4(r27)
    li r9, 0x1
    lwz r4, 0x0(r3)
    li r8, 0x2
    clrlwi. r0, r0, 31
    lbz r7, 0x85(r28)
    stw r4, 0x10(r1)
    beq L691cc
    clrlslwi r3, r7, 30, 2
    rlwinm r0, r7, 0, 24, 27
    or r7, r3, r0
    li r9, 0x0
    li r8, 0x0
    b L69218
    L691cc:
    lhz r0, 0x8(r29)
    rlwinm. r0, r0, 0, 22, 22
    beq L69218
    lbz r4, 0x10(r1)
    li r7, 0x0
    lbz r0, 0x4(r3)
    lbz r6, 0x11(r1)
    add r0, r4, r0
    lbz r5, 0x5(r3)
    srawi r10, r0, 1
    lbz r0, 0x6(r3)
    lbz r4, 0x12(r1)
    add r3, r6, r5
    srawi r3, r3, 1
    stb r10, 0x10(r1)
    add r0, r4, r0
    srawi r0, r0, 1
    stb r3, 0x11(r1)
    stb r0, 0x12(r1)
    L69218:
    lwz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 7, 7
    beq L692f8
    lbz r3, 0x10(r1)
    cmplwi r3, 0xaa
    ble L69238
    li r0, 0xff
    b L69264
    L69238:
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    lfd f2, lbl_80369268(r0)
    stw r0, 0x18(r1)
    lfs f0, lbl_80369264(r0)
    lfd f1, 0x18(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    L69264:
    lbz r3, 0x11(r1)
    stb r0, 0x10(r1)
    cmplwi r3, 0xaa
    ble L69280
    li r0, 0xff
    stb r0, 0x11(r1)
    b L692b0
    L69280:
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f2, lbl_80369268(r0)
    stw r0, 0x20(r1)
    lfs f0, lbl_80369264(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x11(r1)
    L692b0:
    lbz r3, 0x12(r1)
    cmplwi r3, 0xaa
    ble L692c8
    li r0, 0xff
    stb r0, 0x12(r1)
    b L692f8
    L692c8:
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f2, lbl_80369268(r0)
    stw r0, 0x20(r1)
    lfs f0, lbl_80369264(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stb r0, 0x12(r1)
    L692f8:
    mr r6, r31
    li r3, 0x0
    li r4, 0x1
    li r5, 0x0
    bl GXSetChanCtrl
    mr r6, r30
    li r3, 0x2
    li r4, 0x0
    li r5, 0x0
    li r7, 0x0
    li r8, 0x0
    li r9, 0x2
    bl GXSetChanCtrl
    lwz r0, 0x10(r1)
    addi r4, r1, 0x8
    li r3, 0x4
    stw r0, 0x8(r1)
    bl GXSetChanAmbColor
    L69340:
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80069354(...) {
    nofralloc
    stwu r1, -0x170(r1)
    mflr r0
    stw r0, 0x174(r1)
    stfd f31, 0x160(r1)
    psq_st f31, 0x168(r1), 0, 0
    stfd f30, 0x150(r1)
    psq_st f30, 0x158(r1), 0, 0
    stfd f29, 0x140(r1)
    psq_st f29, 0x148(r1), 0, 0
    stfd f28, 0x130(r1)
    psq_st f28, 0x138(r1), 0, 0
    stfd f27, 0x120(r1)
    psq_st f27, 0x128(r1), 0, 0
    stmw r22, 0xf8(r1)
    mr r26, r6
    mr r25, r5
    lis r6, lbl_80285E88@ha
    mr r27, r7
    mr r23, r3
    mr r24, r4
    lhz r5, 0x4(r26)
    mr r3, r27
    addi r31, r6, lbl_80285E88@l
    addi r4, r1, 0x14
    bl fn_8006ECCC
    lbz r0, lbl_80367301(r0)
    cmplwi r0, 0x8
    blt L693dc
    lis r3, lbl_8026B7F8@ha
    li r4, 0x4f
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0xd
    bl fn_8006DA64
    L693dc:
    lbz r4, lbl_80367301(r0)
    addi r3, r31, 0x40
    lbz r0, lbl_80367302(r0)
    addi r5, r4, 0x1
    clrlslwi r4, r4, 24, 2
    cmplwi r0, 0x8
    stb r5, lbl_80367301(r0)
    lwzx r30, r3, r4
    blt L69418
    lis r3, lbl_8026B7F8@ha
    li r4, 0x70
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x25
    bl fn_8006DA64
    L69418:
    lbz r4, lbl_80367302(r0)
    addi r3, r31, 0x60
    lbz r0, lbl_80367300(r0)
    addi r5, r4, 0x1
    clrlslwi r4, r4, 24, 2
    cmplwi r0, 0x10
    stb r5, lbl_80367302(r0)
    lwzx r29, r3, r4
    blt L69454
    lis r3, lbl_8026B7F8@ha
    li r4, 0x2c
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x3f
    bl fn_8006DA64
    L69454:
    lbz r5, lbl_80367300(r0)
    cmplwi r24, 0x0
    addi r3, r31, 0x0
    addi r4, r5, 0x1
    clrlslwi r0, r5, 24, 2
    stb r4, lbl_80367300(r0)
    lwzx r28, r3, r0
    beq L69480
    lwz r0, 0x0(r24)
    cmplwi r0, 0x0
    bne L694ac
    L69480:
    lhz r0, 0x0(r26)
    clrlwi. r0, r0, 31
    beq L694ac
    mr r3, r29
    li r4, 0x1
    li r5, 0x4
    li r6, 0x3c
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    b L69704
    L694ac:
    cmplwi r24, 0x0
    lfs f31, 0x18(r26)
    lfs f30, 0x8(r26)
    lfs f29, 0xc(r26)
    lfs f28, 0x10(r26)
    lfs f27, 0x14(r26)
    beq L69574
    lwz r22, 0x0(r24)
    cmplwi r22, 0x0
    beq L69574
    lwz r0, 0x14(r22)
    cmplwi r0, 0x0
    beq L694f4
    lha r4, 0xa(r25)
    mr r3, r24
    lfs f1, 0x58(r23)
    bl fn_80064164
    fmr f31, f1
    L694f4:
    lwz r0, 0xc(r22)
    cmplwi r0, 0x0
    beq L69514
    lha r4, 0xa(r25)
    mr r3, r24
    lfs f1, 0x58(r23)
    bl fn_8006469C
    fmr f30, f1
    L69514:
    lwz r0, 0x10(r22)
    cmplwi r0, 0x0
    beq L69534
    lha r4, 0xa(r25)
    mr r3, r24
    lfs f1, 0x58(r23)
    bl fn_80064400
    fmr f29, f1
    L69534:
    lwz r0, 0x18(r22)
    cmplwi r0, 0x0
    beq L69554
    lha r4, 0xa(r25)
    mr r3, r24
    lfs f1, 0x58(r23)
    bl fn_80063EC8
    fmr f28, f1
    L69554:
    lwz r0, 0x1c(r22)
    cmplwi r0, 0x0
    beq L69574
    lha r4, 0xa(r25)
    mr r3, r24
    lfs f1, 0x58(r23)
    bl fn_80063C2C
    fmr f27, f1
    L69574:
    addi r3, r1, 0x34
    bl fn_80201FC4
    lfs f3, lbl_80369270(r0)
    fcmpu cr0, f3, f31
    beq L695e4
    lfs f1, lbl_80369274(r0)
    addi r3, r1, 0x64
    fmr f2, f1
    bl fn_80202540
    fneg f0, f31
    lfs f1, lbl_80369278(r0)
    addi r3, r1, 0x94
    li r4, 0x7a
    fmuls f1, f1, f0
    bl fn_80202300
    addi r3, r1, 0x94
    addi r4, r1, 0x64
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_8036927C(r0)
    addi r3, r1, 0x64
    lfs f3, lbl_80369270(r0)
    fmr f2, f1
    bl fn_80202540
    addi r3, r1, 0x64
    addi r4, r1, 0x94
    addi r5, r1, 0x34
    bl fn_80202024
    L695e4:
    lfs f0, lbl_80369280(r0)
    fcmpu cr0, f0, f28
    bne L695f8
    fcmpu cr0, f0, f27
    beq L69664
    L695f8:
    lfs f1, lbl_80369270(r0)
    addi r3, r1, 0x64
    lfs f2, lbl_80369284(r0)
    fmr f3, f1
    bl fn_80202540
    fmr f1, f28
    lfs f3, lbl_80369280(r0)
    fmr f2, f27
    addi r3, r1, 0xc4
    bl fn_802025C0
    addi r3, r1, 0xc4
    addi r4, r1, 0x64
    mr r5, r3
    bl fn_80202024
    lfs f1, lbl_80369270(r0)
    addi r3, r1, 0x64
    lfs f2, lbl_80369280(r0)
    fmr f3, f1
    bl fn_80202540
    addi r4, r1, 0xc4
    addi r3, r1, 0x64
    mr r5, r4
    bl fn_80202024
    addi r4, r1, 0x34
    addi r3, r1, 0xc4
    mr r5, r4
    bl fn_80202024
    L69664:
    lfs f0, lbl_80369270(r0)
    fcmpu cr0, f0, f30
    bne L69678
    fcmpu cr0, f0, f29
    beq L6969c
    L69678:
    fmr f1, f30
    lfs f3, lbl_80369270(r0)
    fneg f2, f29
    addi r3, r1, 0x64
    bl fn_80202540
    addi r4, r1, 0x34
    addi r3, r1, 0x64
    mr r5, r4
    bl fn_80202024
    L6969c:
    lbz r0, lbl_80367303(r0)
    cmplwi r0, 0x3c
    blt L696c0
    lis r3, lbl_8026B7F8@ha
    li r4, 0x96
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x5b
    bl fn_8006DA64
    L696c0:
    lbz r6, lbl_80367303(r0)
    addi r4, r31, 0x80
    addi r3, r1, 0x34
    li r5, 0x1
    clrlslwi r0, r6, 24, 2
    addi r6, r6, 0x1
    lwzx r22, r4, r0
    stb r6, lbl_80367303(r0)
    mr r4, r22
    bl GXLoadTexMtxImm
    mr r3, r29
    mr r6, r22
    li r4, 0x1
    li r5, 0x4
    li r7, 0x0
    li r8, 0x7d
    bl GXSetTexCoordGen2
    L69704:
    lhz r0, 0x0(r26)
    rlwinm. r0, r0, 0, 26, 26
    beq L6976c
    addi r3, r1, 0x14
    bl GXGetTexObjMipMap
    mr r31, r3
    addi r3, r1, 0x14
    bl GXGetTexObjFmt
    mr r25, r3
    addi r3, r1, 0x14
    bl GXGetTexObjHeight
    mr r24, r3
    addi r3, r1, 0x14
    bl GXGetTexObjWidth
    mr r23, r3
    addi r3, r1, 0x14
    bl GXGetTexObjData
    mr r4, r3
    mr r5, r23
    mr r6, r24
    mr r7, r25
    mr r10, r31
    addi r3, r1, 0x14
    li r8, 0x1
    li r9, 0x1
    bl GXInitTexObj
    L6976c:
    lhz r7, 0x4(r26)
    lwz r3, 0x8(r27)
    slwi r0, r7, 3
    add r3, r3, r0
    lwz r0, 0x4(r3)
    cmplwi r0, 0x0
    beq L697a8
    mr r3, r27
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    li r6, 0x0
    bl fn_8006EBC4
    addi r3, r1, 0x8
    li r4, 0x0
    bl GXLoadTlut
    L697a8:
    mr r4, r30
    addi r3, r1, 0x14
    bl GXLoadTexObj
    mr r3, r28
    mr r4, r29
    mr r5, r30
    li r6, 0x4
    bl GXSetTevOrder
    mr r3, r28
    li r4, 0x0
    bl GXSetTevOp
    psq_l f31, 0x168(r1), 0, 0
    lfd f31, 0x160(r1)
    psq_l f30, 0x158(r1), 0, 0
    lfd f30, 0x150(r1)
    psq_l f29, 0x148(r1), 0, 0
    lfd f29, 0x140(r1)
    psq_l f28, 0x138(r1), 0, 0
    lfd f28, 0x130(r1)
    psq_l f27, 0x128(r1), 0, 0
    lfd f27, 0x120(r1)
    lmw r22, 0xf8(r1)
    lwz r0, 0x174(r1)
    mtlr r0
    addi r1, r1, 0x170
    blr
}

asm void fn_80069810(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r4
    stw r29, 0x44(r1)
    mr r29, r3
    lbz r0, 0x8(r6)
    stb r0, 0x20(r1)
    lbz r0, 0x9(r6)
    stb r0, 0x21(r1)
    lbz r0, 0xa(r6)
    stb r0, 0x22(r1)
    lbz r0, 0xb(r6)
    stb r0, 0x23(r1)
    lwz r0, 0x0(r3)
    andi. r0, r0, 0x8020
    cmplwi r0, 0x8000
    bne L69870
    lbz r0, 0x84(r29)
    stb r0, 0x23(r1)
    b L6993c
    L69870:
    lha r4, 0xa(r31)
    mr r3, r30
    lfs f1, 0x58(r29)
    addi r5, r1, 0x20
    bl fn_80064938
    clrlwi. r0, r3, 24
    beq L698e8
    lbz r4, 0xb(r29)
    lis r0, 0x4330
    lbz r3, 0x23(r1)
    stw r0, 0x28(r1)
    mullw r0, r4, r3
    lfd f1, lbl_80369290(r0)
    lfs f2, lbl_80369288(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r3, 0x34(r1)
    stb r3, 0x23(r1)
    lhz r0, 0x8(r31)
    rlwinm. r0, r0, 0, 24, 24
    beq L69928
    stb r3, 0x22(r1)
    stb r3, 0x21(r1)
    stb r3, 0x20(r1)
    b L69928
    L698e8:
    lbz r4, 0xb(r29)
    lis r0, 0x4330
    lbz r3, 0x23(r1)
    stw r0, 0x30(r1)
    mullw r0, r4, r3
    lfd f1, lbl_80369290(r0)
    lfs f2, lbl_80369288(r0)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    stb r0, 0x23(r1)
    L69928:
    lbz r0, 0x23(r1)
    cmplwi r0, 0x0
    bne L6993c
    li r3, 0x0
    b L69c60
    L6993c:
    lha r4, 0xa(r31)
    mr r3, r30
    lfs f1, 0x58(r29)
    addi r5, r1, 0x20
    bl fn_80064BBC
    lbz r3, 0x8(r29)
    cmplwi r3, 0x80
    bge L6996c
    lbz r0, 0x20(r1)
    mullw r0, r3, r0
    srawi r0, r0, 7
    stb r0, 0x20(r1)
    L6996c:
    lbz r3, 0x9(r29)
    cmplwi r3, 0x80
    bge L69988
    lbz r0, 0x21(r1)
    mullw r0, r3, r0
    srawi r0, r0, 7
    stb r0, 0x21(r1)
    L69988:
    lbz r3, 0xa(r29)
    cmplwi r3, 0x80
    bge L699a4
    lbz r0, 0x22(r1)
    mullw r0, r3, r0
    srawi r0, r0, 7
    stb r0, 0x22(r1)
    L699a4:
    lwz r0, 0x10(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L69acc
    lbz r0, 0x8(r29)
    cmplwi r0, 0x80
    blt L699d4
    lbz r0, 0x9(r29)
    cmplwi r0, 0x80
    blt L699d4
    lbz r0, 0xa(r29)
    cmplwi r0, 0x80
    bge L69acc
    L699d4:
    lbz r0, lbl_80367300(r0)
    cmplwi r0, 0x10
    blt L699f8
    lis r3, lbl_8026B7F8@ha
    li r4, 0x2c
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x3f
    bl fn_8006DA64
    L699f8:
    lwz r0, lbl_8036C450(r0)
    lis r3, lbl_80285E88@ha
    lbz r5, lbl_80367300(r0)
    addi r8, r3, lbl_80285E88@l
    stw r0, 0x18(r1)
    addi r4, r1, 0x1c
    lbz r7, 0x20(r1)
    addi r10, r5, 0x1
    lbz r6, 0x21(r1)
    clrlslwi r9, r5, 24, 2
    lbz r5, 0x22(r1)
    li r3, 0x3
    lbz r0, 0x23(r1)
    stb r7, 0x18(r1)
    lwzx r30, r8, r9
    stb r6, 0x19(r1)
    stb r5, 0x1a(r1)
    stb r0, 0x1b(r1)
    lwz r0, 0x18(r1)
    stb r10, lbl_80367300(r0)
    stw r0, 0x1c(r1)
    bl GXSetTevColor
    mr r3, r30
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl GXSetTevOrder
    mr r3, r30
    li r4, 0xf
    li r5, 0x0
    li r6, 0x6
    li r7, 0xf
    bl GXSetTevColorIn
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r30
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r30
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    L69acc:
    lwz r0, lbl_8036C454(r0)
    addi r4, r1, 0x14
    lbz r7, 0x20(r1)
    li r3, 0x4
    stw r0, 0x10(r1)
    lbz r6, 0x21(r1)
    lbz r5, 0x22(r1)
    lbz r0, 0x23(r1)
    stb r7, 0x10(r1)
    stb r6, 0x11(r1)
    stb r5, 0x12(r1)
    stb r0, 0x13(r1)
    lwz r0, 0x10(r1)
    stw r0, 0x14(r1)
    bl GXSetChanMatColor
    lbz r3, 0x8(r29)
    cmplwi r3, 0x80
    bgt L69b2c
    lbz r0, 0x9(r29)
    cmplwi r0, 0x80
    bgt L69b2c
    lbz r0, 0xa(r29)
    cmplwi r0, 0x80
    ble L69c5c
    L69b2c:
    subi r0, r3, 0x80
    lbz r4, 0x9(r29)
    mulli r5, r0, 0xff
    lbz r3, 0xa(r29)
    subi r4, r4, 0x80
    subi r0, r3, 0x80
    srawi. r29, r5, 7
    mulli r3, r4, 0xff
    mulli r0, r0, 0xff
    srawi r30, r3, 7
    srawi r31, r0, 7
    bge L69b60
    li r29, 0x0
    L69b60:
    cmpwi r30, 0x0
    bge L69b6c
    li r30, 0x0
    L69b6c:
    cmpwi r31, 0x0
    bge L69b78
    li r31, 0x0
    L69b78:
    lbz r0, lbl_80367300(r0)
    cmplwi r0, 0x10
    blt L69b9c
    lis r3, lbl_8026B7F8@ha
    li r4, 0x2c
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x3f
    bl fn_8006DA64
    L69b9c:
    lwz r0, lbl_8036C458(r0)
    lis r3, lbl_80285E88@ha
    lbz r4, lbl_80367300(r0)
    addi r3, r3, lbl_80285E88@l
    stw r0, 0x8(r1)
    addi r5, r4, 0x1
    clrlslwi r0, r4, 24, 2
    stb r29, 0x8(r1)
    addi r4, r1, 0xc
    lwzx r29, r3, r0
    li r3, 0x2
    stb r30, 0x9(r1)
    stb r31, 0xa(r1)
    lwz r0, 0x8(r1)
    stb r5, lbl_80367300(r0)
    stw r0, 0xc(r1)
    bl GXSetTevColor
    mr r3, r29
    li r4, 0xff
    li r5, 0xff
    li r6, 0xff
    bl GXSetTevOrder
    mr r3, r29
    li r4, 0xf
    li r5, 0xc
    li r6, 0x4
    li r7, 0x0
    bl GXSetTevColorIn
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevColorOp
    mr r3, r29
    li r4, 0x7
    li r5, 0x7
    li r6, 0x7
    li r7, 0x0
    bl GXSetTevAlphaIn
    mr r3, r29
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl GXSetTevAlphaOp
    L69c5c:
    li r3, 0x1
    L69c60:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80069C7C(...) {
    nofralloc
    li r0, 0x0
    stb r0, lbl_80367300(r0)
    stb r0, lbl_80367301(r0)
    stb r0, lbl_80367302(r0)
    stb r0, lbl_80367303(r0)
    stb r0, lbl_80367304(r0)
    blr
}

asm void fn_80069C98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lbz r0, lbl_80367304(r0)
    cmplwi r0, 0x0
    beq L69ce4
    lis r3, lbl_80285E88@ha
    li r30, 0x0
    addi r31, r3, lbl_80285E88@l
    L69cc4:
    lwz r3, 0x0(r31)
    bl GXSetTevDirect
    addi r30, r30, 0x1
    addi r31, r31, 0x4
    cmpwi r30, 0x8
    blt L69cc4
    li r3, 0x0
    bl GXSetNumIndStages
    L69ce4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80069CFC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367304(r0)
    cmplwi r0, 0x4
    blt L69d2c
    lis r3, lbl_8026B7F8@ha
    li r4, 0xb5
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x74
    bl fn_8006DA64
    L69d2c:
    lbz r4, lbl_80367304(r0)
    lis r3, lbl_80285F30@ha
    addi r3, r3, lbl_80285F30@l
    clrlslwi r0, r4, 24, 2
    addi r4, r4, 0x1
    stb r4, lbl_80367304(r0)
    lwzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80069D58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367303(r0)
    cmplwi r0, 0x3c
    blt L69d88
    lis r3, lbl_8026B7F8@ha
    li r4, 0x96
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x5b
    bl fn_8006DA64
    L69d88:
    lbz r4, lbl_80367303(r0)
    lis r3, lbl_80285F08@ha
    addi r3, r3, lbl_80285F08@l
    clrlslwi r0, r4, 24, 2
    addi r4, r4, 0x1
    stb r4, lbl_80367303(r0)
    lwzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

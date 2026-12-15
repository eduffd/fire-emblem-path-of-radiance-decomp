/* game/monster_801CC030.s whole-unit conversion (FIED-22 wave-27 lane Q92,
   COORDINATION row FIED-22-Q92).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 8 fns / 978 instructions /
   60 local labels (all defined in-unit), .text 0x801CC030-0x801CCF78
   (3,912B): fn_801CC030 0x801CC030-0x801CC068 (56B), fn_801CC068
   0x801CC068-0x801CC094 (44B), fn_801CC094 0x801CC094-0x801CC5C4 (1,328B),
   fn_801CC5C4 0x801CC5C4-0x801CC844 (640B), fn_801CC844 0x801CC844-
   0x801CCE7C (1,592B), fn_801CCE7C 0x801CCE7C-0x801CCEA8 (44B),
   fn_801CCEA8 0x801CCEA8-0x801CCED4 (44B), fn_801CCED4 0x801CCED4-
   0x801CCF78 (164B).
   The unit is dance-bearing (register-op-only class): 7 lis 0x4330,
   8 xoris 0x8000, 8 fsubs, 3 fctiwz, 3 fcmpo, 2 cror, 1 fneg, 1 fmadds,
   1 fnmsubs total, plus 7 lfd bias reads lbl_8036B4C0@sda21. Standing
   order 22 dissolves per the Q4/Q8/Q48-Q91 precedent chain
   (monster_800AB75C row 2402 newest): dance sites transcribe verbatim as
   register ops (lis 0x4330 numeric), no .s band carve. The bias read
   lbl_8036B4C0 spells a named-external double scalar from the tree-owned
   sdata2 word lbl_8036B4C0 (u8[8] in data_8036B4C0.c), strtold.c row 2287
   recipe, so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant.
   The 25 sda21 sites spell named-external width-typed scalars typed from
   symbols.txt: 7 lfd doubles lbl_8036B4C0 (sdata2 8B data:double,
   tree-owned data_8036B4C0.c); 16 lfs floats lbl_8036B4C8 (x1),
   lbl_8036B4CC (x5), lbl_8036B4D0 (x5), lbl_8036B4D4 (x2), lbl_8036B4D8
   (x1), lbl_8036B4DC (x2) (all sdata2 4B data:float, tree-owned
   data_8036B4C8.c); 2 lwz ints lbl_80367110 (sbss 8B data:4byte) and
   lbl_80367240 (sbss 8B data:4byte), scalar externs with no definition
   here per row 2176.
   The 4 lis@ha / 4 @l relocation sites: lbl_8027DD30 lis@ha + addi@l (rodata, defined
   in data_80267B60_rodata.s) and lbl_80367098 lis@ha + lfs@l x2 (sdata,
   defined in build/GFEE01/asm/auto_09_80367068_sdata.s), both unsigned
   char[] externs keeping their @ha/@l relocs verbatim (rows 2185/2198).
   The fn-address lis@ha / addi@l pair for fn_8013F920 reads an extern void
   decl (monster_8009A67C.c precedent).
   The 34 bl sites over 14 distinct targets (all out-of-unit fn_ targets)
   go extern void decls; no libc targets, no lwzu, no jumptables. The 44
   bctrl virtual-call sites and 1 counted mtctr loop (fn_801CC030, row 2236
   precedent) transcribe free; the stmw/lmw save-restore pairs in
   fn_801CC094/fn_801CC5C4/fn_801CC844/fn_801CCED4, the lone bdnz in
   fn_801CC030, the 2 psq_st / 2 psq_l pairs, 1 crset cr1eq spelled
   creqv 6, 6, 6, and the 2 cror sites transcribe verbatim. No nops and no
   48 00 00 04 scheduler fillers (rows 2334/2338 wall not hit,
   extra_cflags not needed).
   All 60 .L_ labels are defined in-unit and spell L+last-5-hex
   (collision-free); label census scanned all symbol forms (only
   fn_/lbl_/.L_ present, no __files-form externs; Q5 lesson).
*/

extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8001003C(...);
extern void fn_800102BC(...);
extern void fn_8001059C(...);
extern void fn_80010B78(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801475FC(...);
extern void fn_80161AA8(...);
extern void fn_801CD480(...);

extern unsigned char lbl_8027DD30[];
extern unsigned char lbl_80367098[];
extern int lbl_80367110;
extern int lbl_80367240;
extern double lbl_8036B4C0;
extern float lbl_8036B4C8;
extern float lbl_8036B4CC;
extern float lbl_8036B4D0;
extern float lbl_8036B4D4;
extern float lbl_8036B4D8;
extern float lbl_8036B4DC;

asm void fn_801CC030(...) {
    nofralloc
    lwz r0, 0x4(r3)
    lwz r4, 0x8(r3)
    slwi r0, r0, 5
    add r5, r4, r0
    addi r0, r5, 0x1f
    subf r0, r4, r0
    srwi r0, r0, 5
    mtctr r0
    cmplw r5, r4
    ble LCc05c
    LCc058:
    bdnz LCc058
    LCc05c:
    li r0, 0x0
    stw r0, 0x4(r3)
    blr
}

asm void fn_801CC068(...) {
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

asm void fn_801CC094(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq LCc0c4
    rlwinm. r0, r4, 0, 26, 26
    bne LCc0c4
    li r3, 0x1
    LCc0c4:
    clrlwi. r0, r3, 24
    bne LCc5b0
    lwz r4, lbl_80367240(r0)
    lis r3, 0x100
    addi r0, r3, 0x1
    lha r28, 0x48(r31)
    lwz r30, 0xc(r4)
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    and. r0, r30, r0
    lha r27, 0x4a(r31)
    xor r0, r3, r5
    lha r26, 0x46(r31)
    and r29, r5, r0
    beq LCc1f8
    subi r3, r28, 0x1
    extsh. r0, r3
    sth r3, 0x48(r31)
    bge LCc14c
    cmplw r29, r30
    bne LCc138
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    subi r0, r3, 0x1
    b LCc148
    LCc138:
    lha r3, 0x48(r31)
    addi r0, r3, 0x1
    sth r0, 0x48(r31)
    extsh r0, r0
    LCc148:
    sth r0, 0x48(r31)
    LCc14c:
    li r25, 0x0
    li r24, -0x1
    b LCc1ec
    LCc158:
    lha r4, 0x48(r31)
    lha r5, 0x4a(r31)
    lwz r3, 0x3c(r31)
    bl fn_801CD480
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0xa
    beq LCc188
    bge LCc1c4
    cmpwi r0, 0x9
    bge LCc1c8
    b LCc1c4
    LCc188:
    cmplw r29, r30
    bne LCc1b8
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsb r0, r24
    subf r3, r0, r3
    subi r0, r3, 0x1
    sth r0, 0x48(r31)
    b LCc1c8
    LCc1b8:
    mulli r0, r24, -0x1
    extsb r24, r0
    b LCc1c8
    LCc1c4:
    li r25, 0x1
    LCc1c8:
    extsb r0, r25
    extsb r3, r24
    cntlzw r4, r0
    lha r0, 0x48(r31)
    extrwi r4, r4, 1, 26
    neg r4, r4
    and r3, r3, r4
    add r0, r0, r3
    sth r0, 0x48(r31)
    LCc1ec:
    extsb. r0, r25
    beq LCc158
    b LCc2ec
    LCc1f8:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r30, r0
    beq LCc2ec
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lha r4, 0x48(r31)
    extsh r5, r3
    addi r3, r4, 0x1
    extsh r0, r3
    sth r3, 0x48(r31)
    cmpw r0, r5
    blt LCc25c
    cmplw r29, r30
    bne LCc248
    li r0, 0x0
    b LCc258
    LCc248:
    lha r3, 0x48(r31)
    subi r0, r3, 0x1
    sth r0, 0x48(r31)
    extsh r0, r0
    LCc258:
    sth r0, 0x48(r31)
    LCc25c:
    li r24, 0x0
    li r25, 0x1
    b LCc2e4
    LCc268:
    lha r4, 0x48(r31)
    lha r5, 0x4a(r31)
    lwz r3, 0x3c(r31)
    bl fn_801CD480
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0xa
    beq LCc298
    bge LCc2bc
    cmpwi r0, 0x9
    bge LCc2c0
    b LCc2bc
    LCc298:
    cmplw r29, r30
    bne LCc2b0
    extsb r0, r25
    neg r0, r0
    sth r0, 0x48(r31)
    b LCc2c0
    LCc2b0:
    mulli r0, r25, -0x1
    extsb r25, r0
    b LCc2c0
    LCc2bc:
    li r24, 0x1
    LCc2c0:
    extsb r0, r24
    extsb r3, r25
    cntlzw r4, r0
    lha r0, 0x48(r31)
    extrwi r4, r4, 1, 26
    neg r4, r4
    and r3, r3, r4
    add r0, r0, r3
    sth r0, 0x48(r31)
    LCc2e4:
    extsb. r0, r24
    beq LCc268
    LCc2ec:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq LCc410
    lha r3, 0x4a(r31)
    cmpwi r3, 0x0
    bne LCc3a8
    cmplw r30, r29
    bne LCc500
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    subi r0, r3, 0x1
    mr r3, r31
    sth r0, 0x4a(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r24, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    cmpw r0, r24
    bge LCc39c
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r24, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    subf r0, r0, r24
    b LCc3a0
    LCc39c:
    li r0, 0x0
    LCc3a0:
    sth r0, 0x46(r31)
    b LCc500
    LCc3a8:
    subi r0, r3, 0x1
    sth r0, 0x4a(r31)
    lha r4, 0x4a(r31)
    extsh. r0, r4
    ble LCc500
    lha r3, 0x46(r31)
    subf. r0, r3, r4
    bne LCc500
    subi r0, r3, 0x1
    mr r3, r31
    sth r0, 0x46(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    neg r3, r3
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036B4C0(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r31)
    b LCc500
    LCc410:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq LCc500
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    lha r3, 0x4a(r31)
    subi r0, r4, 0x1
    cmpw r3, r0
    bne LCc460
    cmplw r30, r29
    bne LCc500
    li r0, 0x0
    sth r0, 0x46(r31)
    sth r0, 0x4a(r31)
    b LCc500
    LCc460:
    addi r0, r3, 0x1
    mr r3, r31
    sth r0, 0x4a(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lha r0, 0x4a(r31)
    subi r3, r3, 0x1
    cmpw r0, r3
    bge LCc500
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lha r4, 0x46(r31)
    extsh r3, r3
    lha r0, 0x4a(r31)
    subi r3, r3, 0x1
    subf r0, r4, r0
    cmpw r0, r3
    bne LCc500
    addi r0, r4, 0x1
    mr r3, r31
    sth r0, 0x46(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036B4C0(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    stfs f0, 0x58(r31)
    LCc500:
    li r24, 0x0
    li r25, -0x1
    b LCc570
    LCc50c:
    lha r4, 0x48(r31)
    lha r5, 0x4a(r31)
    lwz r3, 0x3c(r31)
    bl fn_801CD480
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpwi r0, 0xa
    beq LCc53c
    bge LCc548
    cmpwi r0, 0x9
    bge LCc54c
    b LCc548
    LCc53c:
    mulli r0, r25, -0x1
    extsb r25, r0
    b LCc54c
    LCc548:
    li r24, 0x1
    LCc54c:
    extsb r0, r24
    extsb r3, r25
    cntlzw r4, r0
    lha r0, 0x48(r31)
    extrwi r4, r4, 1, 26
    neg r4, r4
    and r3, r3, r4
    add r0, r0, r3
    sth r0, 0x48(r31)
    LCc570:
    extsb. r0, r24
    beq LCc50c
    lha r0, 0x48(r31)
    cmpw r28, r0
    bne LCc59c
    lha r0, 0x4a(r31)
    cmpw r27, r0
    bne LCc59c
    lha r0, 0x46(r31)
    cmpw r26, r0
    beq LCc5b0
    LCc59c:
    lis r3, lbl_8027DD30@ha
    li r4, 0x64
    addi r3, r3, lbl_8027DD30@l
    addi r3, r3, 0x8
    bl fn_801475FC
    LCc5b0:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CC5C4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r26
    lha r29, 0x48(r26)
    lwz r12, 0x0(r26)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r0, 0x4a(r26)
    subf r0, r3, r0
    mr r3, r26
    lwz r12, 0x0(r26)
    extsh r25, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r28, r3
    mr r3, r26
    lwz r12, 0x0(r26)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r31, r28
    extsh r30, r3
    mullw r3, r29, r31
    lha r4, 0x4c(r26)
    cmpwi r4, -0x1
    mullw r0, r25, r30
    extsh r3, r3
    extsh r5, r0
    bne LCc678
    lha r0, 0x4e(r26)
    cmpwi r0, -0x1
    bne LCc678
    sth r3, 0x4c(r26)
    sth r5, 0x4e(r26)
    b LCc69c
    LCc678:
    addi r3, r3, 0x1
    addi r0, r5, 0x1
    add r3, r4, r3
    srawi r3, r3, 1
    sth r3, 0x4c(r26)
    lha r3, 0x4e(r26)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x4e(r26)
    LCc69c:
    lwz r0, 0x34(r27)
    lha r29, 0x4c(r26)
    cmplwi r0, 0x0
    lha r28, 0x4e(r26)
    beq LCc6bc
    lwz r3, 0x38(r27)
    lwz r0, 0x8(r3)
    b LCc6c0
    LCc6bc:
    li r0, 0x0
    LCc6c0:
    subf r0, r0, r26
    cntlzw r3, r0
    extrwi. r0, r3, 8, 19
    srwi r27, r3, 5
    beq LCc830
    bl fn_8000A258
    lfs f1, lbl_8036B4C8(r0)
    bl fn_80009C0C
    bl fn_8000A248
    subi r3, r31, 0x30
    clrlwi. r0, r27, 24
    srawi r4, r3, 1
    li r5, 0x9c
    subi r3, r30, 0x30
    stb r5, 0x8(r1)
    srawi r3, r3, 1
    add r7, r29, r4
    add r6, r28, r3
    li r4, 0x2f
    li r3, 0x12
    extsh r28, r7
    extsh r27, r6
    stb r4, 0x9(r1)
    addi r6, r28, 0x30
    li r0, 0x80
    addi r5, r27, 0x30
    stb r3, 0xa(r1)
    extsh r25, r6
    extsh r29, r5
    beq LCc73c
    li r0, 0xff
    LCc73c:
    stb r0, 0xb(r1)
    subi r0, r27, 0x1
    extsh r4, r0
    mr r3, r28
    lwz r7, 0x34(r26)
    mr r5, r25
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_80161AA8
    lwz r7, 0x34(r26)
    mr r3, r28
    mr r4, r29
    mr r6, r29
    extsh r5, r25
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r28, 0x1
    lwz r7, 0x34(r26)
    extsh r3, r0
    mr r4, r27
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0x8
    bl fn_80161AA8
    extsh r3, r25
    lwz r7, 0x34(r26)
    mr r4, r27
    extsh r6, r29
    mr r5, r3
    addi r8, r1, 0x8
    bl fn_80161AA8
    mr r4, r27
    lwz r7, 0x34(r26)
    mr r3, r28
    extsh r5, r25
    mr r6, r4
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r29, 0x1
    lwz r7, 0x34(r26)
    extsh r4, r0
    mr r3, r28
    mr r6, r4
    extsh r5, r25
    addi r8, r1, 0x8
    bl fn_80161AA8
    mr r3, r28
    lwz r7, 0x34(r26)
    mr r4, r27
    extsh r6, r29
    mr r5, r3
    addi r8, r1, 0x8
    bl fn_80161AA8
    subi r0, r25, 0x1
    lwz r7, 0x34(r26)
    extsh r3, r0
    mr r4, r27
    mr r5, r3
    extsh r6, r29
    addi r8, r1, 0x8
    bl fn_80161AA8
    LCc830:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801CC844(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stmw r19, 0x2c(r1)
    lwz r12, 0x0(r3)
    mr r31, r3
    mr r20, r4
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r20
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r31)
    li r0, 0x0
    lha r5, 0x18(r31)
    addi r4, r31, 0x50
    lha r7, 0x12(r31)
    mr r3, r31
    lha r6, 0x16(r31)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x50(r31)
    subf r6, r7, r6
    sth r0, 0x52(r31)
    sth r6, 0x54(r31)
    sth r8, 0x56(r31)
    bl fn_8013F748
    addi r4, r31, 0x54
    mr r3, r31
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lis r3, fn_8013F920@ha
    addi r4, r31, 0x50
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x3
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B4CC(r0)
    extsh r19, r3
    li r3, -0x1
    bl fn_800102BC
    lfs f2, 0x58(r31)
    subf r0, r3, r19
    lfs f0, lbl_8036B4D0(r0)
    srawi r0, r0, 1
    fctiwz f1, f2
    extsh r25, r0
    fcmpo cr0, f2, f0
    stfd f1, 0x8(r1)
    lwz r29, 0xc(r1)
    bge LCc9c0
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_8036B4C0(r0)
    lis r3, lbl_80367098@ha
    stw r4, 0xc(r1)
    lfs f1, lbl_8036B4D4(r0)
    lfd f2, 0x8(r1)
    lfs f0, 0x58(r31)
    fsubs f2, f2, f3
    fmadds f1, f2, f1, f0
    stfs f1, 0x58(r31)
    lfs f0, lbl_80367098@l(r3)
    fneg f0, f0
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne LCca24
    lfs f0, lbl_8036B4D0(r0)
    stfs f0, 0x58(r31)
    b LCca24
    LCc9c0:
    ble LCca24
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_8036B4C0(r0)
    lis r3, lbl_80367098@ha
    stw r4, 0xc(r1)
    lfs f1, lbl_8036B4D4(r0)
    lfd f2, 0x8(r1)
    lfs f0, 0x58(r31)
    fsubs f2, f2, f3
    fnmsubs f1, f2, f1, f0
    stfs f1, 0x58(r31)
    lfs f0, lbl_80367098@l(r3)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne LCca24
    lfs f0, lbl_8036B4D0(r0)
    stfs f0, 0x58(r31)
    LCca24:
    extsh. r0, r29
    bge LCca34
    li r3, -0x1
    b LCca44
    LCca34:
    extsh r3, r29
    neg r0, r3
    andc r0, r0, r3
    srwi r3, r0, 31
    LCca44:
    lwz r0, 0x34(r20)
    extsh r5, r3
    cmplwi r0, 0x0
    beq LCca60
    lwz r3, 0x38(r20)
    lwz r3, 0x8(r3)
    b LCca64
    LCca60:
    li r3, 0x0
    LCca64:
    neg r0, r5
    subf r4, r3, r31
    andc r3, r0, r5
    extsh. r0, r5
    cntlzw r4, r4
    srawi r0, r3, 31
    srwi r28, r4, 5
    extsh r24, r0
    bge LCcaa8
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    addi r0, r3, 0x1
    b LCcac0
    LCcaa8:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    LCcac0:
    extsh r23, r0
    extsh r27, r29
    b LCcd84
    LCcacc:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    extsh r26, r24
    add. r0, r26, r0
    blt LCcd80
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    add r19, r26, r0
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    cmpw r0, r19
    blt LCcd80
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mullw r0, r26, r3
    clrlwi r30, r28, 24
    li r21, 0x0
    add r0, r0, r27
    add r0, r25, r0
    extsh r22, r0
    b LCcd5c
    LCcb5c:
    cmplwi r30, 0x0
    li r29, 0x0
    beq LCcba4
    lha r0, 0x48(r31)
    extsh r3, r21
    cmpw r3, r0
    bne LCcba4
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    lha r0, 0x4a(r31)
    add r3, r26, r3
    cmpw r0, r3
    bne LCcba4
    li r29, 0x1
    LCcba4:
    clrlwi. r0, r29, 24
    beq LCcbb4
    lfs f31, lbl_8036B4D8(r0)
    b LCcbb8
    LCcbb4:
    lfs f31, lbl_8036B4CC(r0)
    LCcbb8:
    mr r3, r31
    lwz r19, 0x3c(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    add r0, r26, r3
    mr r3, r19
    extsh r5, r0
    mr r4, r21
    bl fn_801CD480
    lbz r0, 0x0(r3)
    mr r20, r3
    cmpwi r0, 0x9
    beq LCcd58
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_8036B4CC(r0)
    extsh r19, r3
    mr r3, r20
    li r4, -0x1
    bl fn_8001059C
    subf r0, r3, r19
    mr r3, r31
    lwz r12, 0x0(r31)
    srawi r0, r0, 1
    extsh r19, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mullw r3, r21, r3
    lfs f30, lbl_8036B4D0(r0)
    clrlwi. r0, r29, 24
    fmr f5, f30
    add r0, r19, r3
    extsh r29, r0
    beq LCcce8
    lfs f1, lbl_8036B4CC(r0)
    mr r3, r20
    li r4, -0x1
    bl fn_80010B78
    fmr f1, f31
    mr r19, r3
    mr r3, r20
    li r4, -0x1
    bl fn_80010B78
    subf r3, r3, r19
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f3, lbl_8036B4C0(r0)
    li r3, -0x1
    stw r4, 0xc(r1)
    lfs f0, lbl_8036B4DC(r0)
    lfd f2, 0x8(r1)
    lfs f1, lbl_8036B4CC(r0)
    fsubs f2, f2, f3
    fmuls f30, f0, f2
    bl fn_800102BC
    fmr f1, f31
    mr r19, r3
    li r3, -0x1
    bl fn_800102BC
    subf r3, r3, r19
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x10(r1)
    lfd f2, lbl_8036B4C0(r0)
    stw r3, 0x14(r1)
    lfs f0, lbl_8036B4DC(r0)
    lfd f1, 0x10(r1)
    fsubs f1, f1, f2
    fmuls f5, f0, f1
    LCcce8:
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    xoris r0, r22, 0x8000
    stw r4, 0x14(r1)
    lfd f4, lbl_8036B4C0(r0)
    fmr f1, f31
    stw r3, 0x10(r1)
    mr r8, r20
    lfs f2, lbl_8036B4D0(r0)
    li r5, 0x1
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    li r6, 0x0
    fsubs f3, f0, f4
    li r7, 0x0
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fadds f3, f3, f30
    fsubs f0, f0, f4
    fctiwz f3, f3
    fadds f0, f0, f5
    stfd f3, 0x8(r1)
    fctiwz f0, f0
    lwz r3, 0xc(r1)
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    creqv 6, 6, 6
    bl fn_8001003C
    LCcd58:
    addi r21, r21, 0x1
    LCcd5c:
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    extsh r3, r3
    extsh r0, r21
    cmpw r0, r3
    blt LCcb5c
    LCcd80:
    addi r24, r24, 0x1
    LCcd84:
    extsh r0, r24
    cmpw r0, r23
    blt LCcacc
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    mr r3, r31
    neg r0, r4
    andc r0, r0, r4
    srwi r0, r0, 31
    stb r0, 0x68(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    extsh r20, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    subf r20, r0, r20
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    addi r3, r31, 0x5c
    xor r0, r20, r0
    li r4, 0x10
    srawi r5, r0, 1
    and r0, r0, r20
    subf r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0x90(r31)
    lwz r12, 0x5c(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    addi r3, r31, 0x84
    li r4, 0x10
    lwz r12, 0x84(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lmw r19, 0x2c(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801CCE7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CCEA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lha r4, 0x48(r3)
    lha r5, 0x4a(r3)
    stw r0, 0x14(r1)
    lwz r3, 0x3c(r3)
    bl fn_801CD480
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801CCED4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r28, r4
    mr r27, r3
    lha r30, 0x48(r4)
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lha r0, 0x4a(r28)
    subf r0, r3, r0
    mr r3, r28
    lwz r12, 0x0(r28)
    extsh r29, r0
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mullw r0, r29, r3
    mr r3, r28
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    mullw r6, r30, r31
    sth r0, 0xa(r1)
    sth r6, 0x8(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r27)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

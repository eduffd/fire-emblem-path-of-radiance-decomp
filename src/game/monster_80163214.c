/* game/monster_80163214.s whole-unit conversion (FIED-22 wave-18 lane Q67,
   COORDINATION row FIED-22-Q67).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2186/2195/2198 exemplars) transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. 15 fns / 1,535 instructions /
   106 local labels, .text 0x80163228-0x80164A24 (6,140B).
   The unit is dance-bearing (fn_801645D8 carries 1 lis 0x4330 + 2 xoris
   0x8000 stack-packs, 1 lfd lbl_8036A8A8 bias read, 2 fsubs and 2 stack
   lfd restores) but every dance site is a register op, so standing order
   22 dissolves per the Q4/Q8/Q48-Q66 precedent chain (monster_80191CFC
   row 2349 newest, monster_8014284C row 2348): dance sites transcribe
   verbatim. The bias read spells a named-external double scalar from the
   tree-owned sdata2 word lbl_8036A8A8 (data_8036A8A8.c, strtold.c row 2287
   recipe), so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant. The 23 sda21 sites (20 lfs float reads over
   lbl_8036A890/894/898/89C/8A0/8A4 + 1 lfd double read lbl_8036A8A8 + 2 lwz
   sbss int reads lbl_80367110/80367240) spell named-external scalars typed
   from symbols.txt. Of the 4 lis@ha/addi@l pairs, fn_8013F920 x3 reads an
   extern void decl and lbl_802776F8 x1 keeps its @ha/@l relocs verbatim on
   an unsigned char array extern (rows 2185/2198). The 25 mtctr/bctrl
   vtable-call sites transcribe free (row 2236 precedent); the 130 bl sites
   over 33 distinct fn_ targets go extern void decls; no jumptables, psq,
   cr, lwzu, nops or scheduler fillers (row-2338 b-to-next peephole wall not
   hit). All 106 local .L_ labels are defined in-unit and spell L +
   last-5-hex.
*/

extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B80(...);
extern void fn_80009B98(...);
extern void fn_80009BC0(...);
extern void fn_80009C0C(...);
extern void fn_8000A174(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_800102BC(...);
extern void fn_80010B78(...);
extern void fn_80037BD0(...);
extern void fn_8003A064(...);
extern void fn_8003A114(...);
extern void fn_8007B4D8(...);
extern void fn_8007B990(...);
extern void fn_8007BA4C(...);
extern void fn_8008AB7C(...);
extern void fn_8008B464(...);
extern void fn_8008BA80(...);
extern void fn_8008BBF8(...);
extern void fn_8008BF68(...);
extern void fn_8008D510(...);
extern void fn_80093DA8(...);
extern void fn_800A8A88(...);
extern void fn_8013F748(...);
extern void fn_8013F920(...);
extern void fn_801475FC(...);
extern void fn_8016070C(...);
extern void fn_80161E58(...);
extern void fn_8018D900(...);

extern unsigned char lbl_802776F8[];
extern int lbl_80367110;
extern int lbl_80367240;
extern float lbl_8036A890;
extern float lbl_8036A894;
extern float lbl_8036A898;
extern float lbl_8036A89C;
extern float lbl_8036A8A0;
extern float lbl_8036A8A4;
extern double lbl_8036A8A8;

asm void fn_80163228(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r28, r3
    mr r29, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r28)
    li r3, 0x0
    lha r5, 0xe(r28)
    li r4, 0x0
    lha r6, 0xc(r28)
    li r7, 0x0
    subf r5, r8, r5
    lha r0, 0x10(r28)
    extsh r5, r5
    li r8, 0xff
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8008BBF8
    lbz r0, 0x78(r28)
    cmpwi r0, 0x2
    beq L632b4
    bge L632c8
    cmpwi r0, 0x1
    bge L632a0
    b L632c8
    L632a0:
    lwz r3, 0x58(r28)
    li r4, 0x0
    li r5, -0x62
    bl fn_8008B464
    b L632c8
    L632b4:
    lwz r3, 0x58(r28)
    li r4, 0x0
    li r5, -0x26
    li r6, 0x1
    bl fn_8008BA80
    L632c8:
    mr r3, r28
    mr r4, r29
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r28)
    li r0, 0x0
    lha r5, 0x18(r28)
    addi r4, r28, 0x68
    lha r7, 0x12(r28)
    mr r3, r28
    lha r6, 0x16(r28)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x68(r28)
    subf r6, r7, r6
    sth r0, 0x6a(r28)
    sth r6, 0x6c(r28)
    sth r8, 0x6e(r28)
    bl fn_8013F748
    addi r4, r28, 0x6c
    mr r3, r28
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036A890(r0)
    bl fn_80009C0C
    lis r3, fn_8013F920@ha
    addi r4, r28, 0x68
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    lha r27, 0x54(r28)
    li r30, 0x0
    lha r26, 0x64(r28)
    li r31, 0x0
    subi r0, r27, 0x18
    srawi r0, r0, 1
    extsh r24, r0
    b L6340c
    L6336c:
    lha r3, 0x66(r28)
    extsh r0, r30
    cmpwi r0, 0x4
    add r3, r31, r3
    add r3, r24, r3
    extsh r23, r3
    blt L633a8
    cmpwi r0, 0x7
    bgt L633a8
    mr r3, r28
    lwz r12, 0x0(r28)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    add r23, r23, r3
    L633a8:
    lwz r3, 0x58(r28)
    extsh r4, r30
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r25, r3
    cmplwi r0, 0x0
    beq L63404
    mr r3, r28
    mr r4, r25
    lwz r12, 0x0(r28)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r28)
    mr r8, r3
    mr r3, r28
    mr r4, r26
    lwz r12, 0x3c(r12)
    mr r5, r23
    mr r7, r25
    li r6, 0x0
    mtctr r12
    bctrl
    L63404:
    add r31, r31, r27
    addi r30, r30, 0x1
    L6340c:
    extsh r0, r30
    cmpwi r0, 0x8
    blt L6336c
    lbz r0, 0x4a(r28)
    cmplwi r0, 0x0
    beq L634e0
    bl fn_8000A258
    lfs f1, lbl_8036A894(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x58(r28)
    bl fn_8003A064
    li r4, 0x100
    bl fn_8007BA4C
    lha r5, 0xa(r28)
    mr r30, r3
    lha r4, 0xe(r28)
    li r7, 0x130
    lhz r0, 0x46(r3)
    mr r6, r30
    subf r3, r5, r4
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r30)
    add r0, r5, r3
    li r5, 0x7f
    extsh r0, r0
    lhz r3, 0x46(r30)
    xor r0, r7, r0
    srawi r4, r0, 1
    and r0, r0, r7
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r30)
    lha r8, 0x12(r28)
    lha r0, 0x16(r28)
    lwz r3, 0x34(r30)
    subf r0, r8, r0
    lha r7, 0x14(r28)
    extsh r8, r0
    lha r4, 0x18(r28)
    lha r0, 0x1e(r3)
    subf r3, r7, r4
    srawi r4, r8, 1
    extsh r3, r3
    add r0, r3, r0
    extsh r3, r4
    extsh r4, r0
    bl fn_8007B4D8
    mr r3, r30
    bl fn_8007B990
    L634e0:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lbz r0, 0x4b(r28)
    cmplwi r0, 0x0
    beq L635b8
    lwz r0, 0x60(r28)
    cmpwi r0, 0x3
    beq L635b8
    mr r3, r28
    mr r4, r29
    lwz r12, 0x0(r28)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A898(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r6, 0xc(r28)
    li r0, 0x0
    lha r5, 0x10(r28)
    lha r4, 0xa(r28)
    lha r3, 0xe(r28)
    subf r5, r6, r5
    extsh r6, r5
    srawi r5, r6, 1
    subf r3, r4, r3
    sth r0, 0xc(r1)
    extsh r4, r5
    sth r0, 0xe(r1)
    sth r3, 0x10(r1)
    sth r5, 0x12(r1)
    lwz r0, 0x60(r28)
    cmpwi r0, 0x1
    bne L63584
    srawi r0, r6, 1
    extsh r3, r0
    sth r0, 0xe(r1)
    add r0, r4, r3
    sth r0, 0x12(r1)
    L63584:
    li r9, 0x0
    li r0, 0x80
    stb r9, 0x8(r1)
    addi r6, r1, 0xc
    lha r3, 0xc(r1)
    addi r7, r1, 0x8
    stb r9, 0x9(r1)
    li r5, 0x10
    lha r4, 0xe(r1)
    li r8, 0x0
    stb r9, 0xa(r1)
    stb r0, 0xb(r1)
    bl fn_80161E58
    L635b8:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801635CC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r4, 0x58(r3)
    b L636c4
    L635f8:
    extsh. r0, r31
    blt L63620
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L63620
    lwz r0, 0x60(r30)
    clrlwi. r0, r0, 31
    bne L63620
    li r0, 0x0
    b L636b8
    L63620:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L63648
    cmpwi r0, 0x7
    bgt L63648
    lwz r0, 0x60(r30)
    rlwinm. r0, r0, 0, 30, 30
    bne L63648
    li r0, 0x0
    b L636b8
    L63648:
    extsh r28, r31
    lwz r3, 0x58(r30)
    mr r4, r28
    bl fn_80037BD0
    lwz r0, 0x5c(r30)
    mr r29, r3
    cmpwi r0, 0x1
    bne L636a8
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne L636a8
    extsh. r0, r31
    beq L636a0
    mr r0, r28
    cmpwi r0, 0x4
    beq L636a0
    lwz r3, 0x58(r30)
    subi r4, r28, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L636a8
    L636a0:
    li r0, 0x1
    b L636b8
    L636a8:
    lwz r3, 0x0(r29)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L636b8:
    clrlwi. r0, r0, 24
    bne L636d0
    addi r31, r31, 0x1
    L636c4:
    extsh r0, r31
    cmpwi r0, 0x8
    blt L635f8
    L636d0:
    extsh r0, r31
    li r3, -0x1
    cmpwi r0, 0x8
    bge L636e4
    mr r3, r0
    L636e4:
    sth r3, 0x4c(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80163708(...) {
    nofralloc
    li r5, 0x2
    li r4, 0x106
    sth r5, 0x12(r3)
    li r0, 0x10e
    sth r5, 0x14(r3)
    sth r4, 0x16(r3)
    sth r0, 0x18(r3)
    blr
}

asm void fn_80163728(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x4c(r25)
    extsh. r3, r0
    blt L638b8
    lwz r0, 0x60(r25)
    lha r31, 0x54(r25)
    cmpwi r0, 0x2
    mr r29, r31
    bne L63774
    subi r3, r3, 0x4
    L63774:
    mullw r4, r3, r31
    lha r0, 0x52(r25)
    lha r3, 0x66(r25)
    lha r5, 0x64(r25)
    cmpwi r0, 0x0
    mr r28, r5
    add r0, r4, r3
    extsh r27, r0
    bge L637a4
    sth r5, 0x50(r25)
    sth r27, 0x52(r25)
    b L637d0
    L637a4:
    extsh r3, r5
    lha r4, 0x50(r25)
    addi r3, r3, 0x1
    addi r0, r27, 0x1
    add r3, r4, r3
    srawi r3, r3, 1
    sth r3, 0x50(r25)
    lha r3, 0x52(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x52(r25)
    L637d0:
    lbz r0, 0x48(r25)
    cmplwi r0, 0x0
    beq L638b8
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L63800
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L63800
    li r3, 0x1
    L63800:
    clrlwi. r0, r3, 24
    beq L63830
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L63820
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L63824
    L63820:
    li r0, 0x0
    L63824:
    cmplw r0, r25
    bne L63830
    li r30, 0x1
    L63830:
    bl fn_8000A258
    lfs f1, lbl_8036A89C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r24, 0x54(r25)
    li r3, -0x1
    lfs f1, lbl_8036A8A0(r0)
    bl fn_800102BC
    extsh r4, r24
    lha r0, 0x52(r25)
    subf r4, r3, r4
    lha r3, 0x50(r25)
    srawi r4, r4, 1
    mr r5, r30
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A8A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r4, 0x12(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    lha r0, 0x16(r25)
    mr r7, r31
    lwz r12, 0x40(r12)
    mr r8, r30
    subf r0, r4, r0
    li r4, 0x0
    extsh r6, r0
    mtctr r12
    bctrl
    L638b8:
    lbz r0, 0x49(r25)
    cmplwi r0, 0x0
    beq L63960
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A890(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r0, 0x60(r25)
    lha r3, 0x4e(r25)
    cmpwi r0, 0x2
    bne L63900
    subi r3, r3, 0x4
    L63900:
    mullw r4, r3, r29
    lha r0, 0x66(r25)
    lha r25, 0x54(r25)
    li r3, -0x1
    lfs f1, lbl_8036A8A0(r0)
    add r0, r4, r0
    extsh r24, r0
    bl fn_800102BC
    extsh r0, r25
    subf r0, r3, r0
    srawi r0, r0, 1
    extsh r25, r0
    bl fn_8000A258
    li r3, 0x40
    bl fn_80009B80
    bl fn_8000A248
    extsh r3, r28
    add r4, r24, r25
    li r5, 0x0
    bl fn_8008BF68
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    L63960:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80163974(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r27, r3
    mr r25, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r27)
    li r3, 0x0
    lha r5, 0xe(r27)
    li r4, 0x0
    lha r6, 0xc(r27)
    li r7, 0x0
    subf r5, r8, r5
    lha r0, 0x10(r27)
    extsh r5, r5
    li r8, 0xff
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8008BBF8
    mr r3, r27
    mr r4, r25
    lwz r12, 0x0(r27)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r27)
    li r0, 0x0
    lha r5, 0x18(r27)
    addi r4, r27, 0x68
    lha r7, 0x12(r27)
    mr r3, r27
    lha r6, 0x16(r27)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x68(r27)
    subf r6, r7, r6
    sth r0, 0x6a(r27)
    sth r6, 0x6c(r27)
    sth r8, 0x6e(r27)
    bl fn_8013F748
    addi r4, r27, 0x6c
    mr r3, r27
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036A890(r0)
    bl fn_80009C0C
    lis r3, fn_8013F920@ha
    addi r4, r27, 0x68
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    lha r31, 0x54(r27)
    li r28, 0x0
    lha r0, 0x66(r27)
    subi r3, r31, 0x18
    lha r30, 0x64(r27)
    srawi r3, r3, 1
    add r0, r3, r0
    extsh r29, r0
    b L63ba4
    L63a78:
    extsh. r0, r28
    blt L63aa0
    extsh r0, r28
    cmpwi r0, 0x3
    bgt L63aa0
    lwz r0, 0x60(r27)
    clrlwi. r0, r0, 31
    bne L63aa0
    li r0, 0x0
    b L63b38
    L63aa0:
    extsh r0, r28
    cmpwi r0, 0x4
    blt L63ac8
    cmpwi r0, 0x7
    bgt L63ac8
    lwz r0, 0x60(r27)
    rlwinm. r0, r0, 0, 30, 30
    bne L63ac8
    li r0, 0x0
    b L63b38
    L63ac8:
    extsh r25, r28
    lwz r3, 0x58(r27)
    mr r4, r25
    bl fn_80037BD0
    lwz r0, 0x5c(r27)
    mr r26, r3
    cmpwi r0, 0x1
    bne L63b28
    lwz r0, 0x0(r26)
    cmplwi r0, 0x0
    bne L63b28
    extsh. r0, r28
    beq L63b20
    mr r0, r25
    cmpwi r0, 0x4
    beq L63b20
    lwz r3, 0x58(r27)
    subi r4, r25, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L63b28
    L63b20:
    li r0, 0x1
    b L63b38
    L63b28:
    lwz r3, 0x0(r26)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L63b38:
    clrlwi. r0, r0, 24
    beq L63ba0
    lwz r3, 0x58(r27)
    extsh r4, r28
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r26, r3
    cmplwi r0, 0x0
    beq L63ba0
    mr r3, r27
    mr r4, r26
    lwz r12, 0x0(r27)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r27)
    mr r8, r3
    mr r3, r27
    mr r4, r30
    lwz r12, 0x3c(r12)
    mr r5, r29
    mr r7, r26
    li r6, 0x0
    mtctr r12
    bctrl
    add r29, r29, r31
    L63ba0:
    addi r28, r28, 0x1
    L63ba4:
    extsh r0, r28
    cmpwi r0, 0x8
    blt L63a78
    lbz r0, 0x4a(r27)
    cmplwi r0, 0x0
    beq L63c78
    bl fn_8000A258
    lfs f1, lbl_8036A894(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x58(r27)
    bl fn_8003A114
    li r4, 0x100
    bl fn_8007BA4C
    lha r5, 0xa(r27)
    mr r28, r3
    lha r4, 0xe(r27)
    li r7, 0x130
    lhz r0, 0x46(r3)
    mr r6, r28
    subf r3, r5, r4
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r28)
    add r0, r5, r3
    li r5, 0x7f
    extsh r0, r0
    lhz r3, 0x46(r28)
    xor r0, r7, r0
    srawi r4, r0, 1
    and r0, r0, r7
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r28)
    lha r8, 0x12(r27)
    lha r0, 0x16(r27)
    lwz r3, 0x34(r28)
    subf r0, r8, r0
    lha r7, 0x14(r27)
    extsh r8, r0
    lha r4, 0x18(r27)
    lha r0, 0x1e(r3)
    subf r3, r7, r4
    srawi r4, r8, 1
    extsh r3, r3
    add r0, r3, r0
    extsh r3, r4
    extsh r4, r0
    bl fn_8007B4D8
    mr r3, r28
    bl fn_8007B990
    L63c78:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80163C98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lha r0, 0x4c(r4)
    stw r31, 0x1c(r1)
    mr r31, r3
    extsh. r3, r0
    bge L63cc4
    li r0, 0x0
    li r5, 0x0
    b L63ce0
    L63cc4:
    lha r0, 0x54(r4)
    clrlwi r3, r3, 30
    lha r5, 0x64(r4)
    mullw r3, r0, r3
    lha r0, 0x66(r4)
    add r0, r3, r0
    extsh r0, r0
    L63ce0:
    sth r5, 0x8(r1)
    mr r3, r4
    addi r4, r1, 0xc
    addi r5, r1, 0x8
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80163D14(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    stw r4, 0x58(r3)
    b L63e0c
    L63d40:
    extsh. r0, r31
    blt L63d68
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L63d68
    lwz r0, 0x60(r30)
    clrlwi. r0, r0, 31
    bne L63d68
    li r0, 0x0
    b L63e00
    L63d68:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L63d90
    cmpwi r0, 0x7
    bgt L63d90
    lwz r0, 0x60(r30)
    rlwinm. r0, r0, 0, 30, 30
    bne L63d90
    li r0, 0x0
    b L63e00
    L63d90:
    extsh r28, r31
    lwz r3, 0x58(r30)
    mr r4, r28
    bl fn_80037BD0
    lwz r0, 0x5c(r30)
    mr r29, r3
    cmpwi r0, 0x1
    bne L63df0
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne L63df0
    extsh. r0, r31
    beq L63de8
    mr r0, r28
    cmpwi r0, 0x4
    beq L63de8
    lwz r3, 0x58(r30)
    subi r4, r28, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L63df0
    L63de8:
    li r0, 0x1
    b L63e00
    L63df0:
    lwz r3, 0x0(r29)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L63e00:
    clrlwi. r0, r0, 24
    bne L63e18
    addi r31, r31, 0x1
    L63e0c:
    extsh r0, r31
    cmpwi r0, 0x8
    blt L63d40
    L63e18:
    extsh r0, r31
    li r3, -0x1
    cmpwi r0, 0x8
    bge L63e2c
    mr r3, r0
    L63e2c:
    sth r3, 0x4c(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80163E50(...) {
    nofralloc
    li r5, 0x2
    li r4, 0x106
    sth r5, 0x12(r3)
    li r0, 0x86
    sth r5, 0x14(r3)
    sth r4, 0x16(r3)
    sth r0, 0x18(r3)
    blr
}

asm void fn_80163E70(...) {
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

asm void fn_80163E9C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r28, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L63ecc
    rlwinm. r0, r4, 0, 26, 26
    bne L63ecc
    li r3, 0x1
    L63ecc:
    clrlwi. r0, r3, 24
    bne L6433c
    lwz r5, lbl_80367240(r0)
    lis r3, 0x800
    addi r0, r3, 0x8
    lha r29, 0x4c(r28)
    lwz r4, 0xc(r5)
    lwz r6, 0x4(r5)
    lwz r3, 0x8(r5)
    and. r0, r4, r0
    mr r5, r29
    xor r0, r3, r6
    and r30, r6, r0
    beq L640ec
    subi r0, r29, 0x1
    extsh r31, r0
    b L63fdc
    L63f10:
    extsh. r0, r31
    blt L63f38
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L63f38
    lwz r0, 0x60(r28)
    clrlwi. r0, r0, 31
    bne L63f38
    li r0, 0x0
    b L63fd0
    L63f38:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L63f60
    cmpwi r0, 0x7
    bgt L63f60
    lwz r0, 0x60(r28)
    rlwinm. r0, r0, 0, 30, 30
    bne L63f60
    li r0, 0x0
    b L63fd0
    L63f60:
    extsh r26, r31
    lwz r3, 0x58(r28)
    mr r4, r26
    bl fn_80037BD0
    lwz r0, 0x5c(r28)
    mr r27, r3
    cmpwi r0, 0x1
    bne L63fc0
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    bne L63fc0
    extsh. r0, r31
    beq L63fb8
    mr r0, r26
    cmpwi r0, 0x4
    beq L63fb8
    lwz r3, 0x58(r28)
    subi r4, r26, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L63fc0
    L63fb8:
    li r0, 0x1
    b L63fd0
    L63fc0:
    lwz r3, 0x0(r27)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L63fd0:
    clrlwi. r0, r0, 24
    bne L63fe4
    subi r31, r31, 0x1
    L63fdc:
    extsh. r0, r31
    bge L63f10
    L63fe4:
    extsh. r0, r31
    mr r5, r31
    bge L64314
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r30, r0
    beq L640e4
    li r31, 0x7
    b L640d4
    L64008:
    extsh. r0, r31
    blt L64030
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L64030
    lwz r0, 0x60(r28)
    clrlwi. r0, r0, 31
    bne L64030
    li r0, 0x0
    b L640c8
    L64030:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L64058
    cmpwi r0, 0x7
    bgt L64058
    lwz r0, 0x60(r28)
    rlwinm. r0, r0, 0, 30, 30
    bne L64058
    li r0, 0x0
    b L640c8
    L64058:
    extsh r26, r31
    lwz r3, 0x58(r28)
    mr r4, r26
    bl fn_80037BD0
    lwz r0, 0x5c(r28)
    mr r27, r3
    cmpwi r0, 0x1
    bne L640b8
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    bne L640b8
    extsh. r0, r31
    beq L640b0
    mr r0, r26
    cmpwi r0, 0x4
    beq L640b0
    lwz r3, 0x58(r28)
    subi r4, r26, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L640b8
    L640b0:
    li r0, 0x1
    b L640c8
    L640b8:
    lwz r3, 0x0(r27)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L640c8:
    clrlwi. r0, r0, 24
    bne L640dc
    subi r31, r31, 0x1
    L640d4:
    extsh. r0, r31
    bge L64008
    L640dc:
    mr r5, r31
    b L64314
    L640e4:
    mr r5, r29
    b L64314
    L640ec:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r4, r0
    beq L64314
    addi r0, r29, 0x1
    extsh. r31, r0
    bge L641dc
    li r31, 0x0
    b L641dc
    L64110:
    extsh. r0, r31
    blt L64138
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L64138
    lwz r0, 0x60(r28)
    clrlwi. r0, r0, 31
    bne L64138
    li r0, 0x0
    b L641d0
    L64138:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L64160
    cmpwi r0, 0x7
    bgt L64160
    lwz r0, 0x60(r28)
    rlwinm. r0, r0, 0, 30, 30
    bne L64160
    li r0, 0x0
    b L641d0
    L64160:
    extsh r26, r31
    lwz r3, 0x58(r28)
    mr r4, r26
    bl fn_80037BD0
    lwz r0, 0x5c(r28)
    mr r27, r3
    cmpwi r0, 0x1
    bne L641c0
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    bne L641c0
    extsh. r0, r31
    beq L641b8
    mr r0, r26
    cmpwi r0, 0x4
    beq L641b8
    lwz r3, 0x58(r28)
    subi r4, r26, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L641c0
    L641b8:
    li r0, 0x1
    b L641d0
    L641c0:
    lwz r3, 0x0(r27)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L641d0:
    clrlwi. r0, r0, 24
    bne L641e8
    addi r31, r31, 0x1
    L641dc:
    extsh r0, r31
    cmpwi r0, 0x8
    blt L64110
    L641e8:
    extsh r0, r31
    li r3, -0x1
    cmpwi r0, 0x8
    bge L641fc
    mr r3, r0
    L641fc:
    extsh. r5, r3
    bge L64314
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r30, r0
    beq L64310
    li r31, 0x0
    b L642e8
    L6421c:
    extsh. r0, r31
    blt L64244
    extsh r0, r31
    cmpwi r0, 0x3
    bgt L64244
    lwz r0, 0x60(r28)
    clrlwi. r0, r0, 31
    bne L64244
    li r0, 0x0
    b L642dc
    L64244:
    extsh r0, r31
    cmpwi r0, 0x4
    blt L6426c
    cmpwi r0, 0x7
    bgt L6426c
    lwz r0, 0x60(r28)
    rlwinm. r0, r0, 0, 30, 30
    bne L6426c
    li r0, 0x0
    b L642dc
    L6426c:
    extsh r26, r31
    lwz r3, 0x58(r28)
    mr r4, r26
    bl fn_80037BD0
    lwz r0, 0x5c(r28)
    mr r30, r3
    cmpwi r0, 0x1
    bne L642cc
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    bne L642cc
    extsh. r0, r31
    beq L642c4
    mr r0, r26
    cmpwi r0, 0x4
    beq L642c4
    lwz r3, 0x58(r28)
    subi r4, r26, 0x1
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L642cc
    L642c4:
    li r0, 0x1
    b L642dc
    L642cc:
    lwz r3, 0x0(r30)
    neg r0, r3
    or r0, r0, r3
    srwi r0, r0, 31
    L642dc:
    clrlwi. r0, r0, 24
    bne L642f4
    addi r31, r31, 0x1
    L642e8:
    extsh r0, r31
    cmpwi r0, 0x8
    blt L6421c
    L642f4:
    extsh r0, r31
    li r3, -0x1
    cmpwi r0, 0x8
    bge L64308
    mr r3, r0
    L64308:
    extsh r5, r3
    b L64314
    L64310:
    mr r5, r29
    L64314:
    extsh r3, r29
    extsh r0, r5
    cmpw r3, r0
    beq L6433c
    lis r3, lbl_802776F8@ha
    sth r5, 0x4c(r28)
    addi r3, r3, lbl_802776F8@l
    li r4, 0x64
    addi r3, r3, 0x8
    bl fn_801475FC
    L6433c:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80164350(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r24, 0x10(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r0, 0x4c(r25)
    extsh. r4, r0
    blt L644fc
    lha r31, 0x54(r25)
    cmpwi r4, 0x4
    lha r24, 0x64(r25)
    mullw r3, r4, r31
    lha r0, 0x66(r25)
    mr r29, r31
    mr r28, r24
    add r0, r3, r0
    extsh r27, r0
    blt L643cc
    cmpwi r4, 0x7
    bgt L643cc
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    add r27, r27, r3
    L643cc:
    lha r0, 0x52(r25)
    cmpwi r0, 0x0
    bge L643e4
    sth r24, 0x50(r25)
    sth r27, 0x52(r25)
    b L64414
    L643e4:
    extsh r3, r24
    lha r4, 0x50(r25)
    addi r0, r3, 0x1
    add r0, r4, r0
    extsh r3, r27
    srawi r4, r0, 1
    sth r4, 0x50(r25)
    addi r0, r3, 0x1
    lha r3, 0x52(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x52(r25)
    L64414:
    lbz r0, 0x48(r25)
    cmplwi r0, 0x0
    beq L644fc
    lbz r0, 0x2d(r26)
    li r30, 0x0
    mr r3, r30
    cmplwi r0, 0x0
    bne L64444
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L64444
    li r3, 0x1
    L64444:
    clrlwi. r0, r3, 24
    beq L64474
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L64464
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L64468
    L64464:
    li r0, 0x0
    L64468:
    cmplw r0, r25
    bne L64474
    li r30, 0x1
    L64474:
    bl fn_8000A258
    lfs f1, lbl_8036A89C(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r24, 0x54(r25)
    li r3, -0x1
    lfs f1, lbl_8036A8A0(r0)
    bl fn_800102BC
    extsh r4, r24
    lha r0, 0x52(r25)
    subf r4, r3, r4
    lha r3, 0x50(r25)
    srawi r4, r4, 1
    mr r5, r30
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036A8A0(r0)
    bl fn_80009C0C
    bl fn_8000A248
    mr r3, r25
    lha r4, 0x12(r25)
    lwz r12, 0x0(r25)
    mr r5, r27
    lha r0, 0x16(r25)
    mr r7, r31
    lwz r12, 0x40(r12)
    mr r8, r30
    subf r0, r4, r0
    li r4, 0x0
    extsh r6, r0
    mtctr r12
    bctrl
    L644fc:
    lbz r0, 0x49(r25)
    cmplwi r0, 0x0
    beq L645c4
    mr r3, r25
    mr r4, r26
    lwz r12, 0x0(r25)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    bl fn_8000A258
    lfs f1, lbl_8036A890(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lha r27, 0x4e(r25)
    li r3, -0x1
    lha r0, 0x66(r25)
    mullw r4, r27, r29
    lha r26, 0x54(r25)
    lfs f1, lbl_8036A8A0(r0)
    add r0, r4, r0
    extsh r24, r0
    bl fn_800102BC
    extsh r4, r26
    extsh r0, r27
    subf r3, r3, r4
    srawi r3, r3, 1
    cmpwi r0, 0x4
    extsh r26, r3
    blt L64590
    cmpwi r0, 0x7
    bgt L64590
    mr r3, r25
    lwz r12, 0x0(r25)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    add r24, r24, r3
    L64590:
    bl fn_8000A258
    li r3, 0x40
    bl fn_80009B80
    bl fn_8000A248
    extsh r0, r24
    extsh r3, r28
    add r4, r0, r26
    li r5, 0x0
    bl fn_8008BF68
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    L645c4:
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801645D8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r24, 0x20(r1)
    mr r30, r3
    mr r31, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r30)
    li r3, 0x0
    lha r5, 0xe(r30)
    li r4, 0x0
    lha r6, 0xc(r30)
    li r7, 0xb3
    lha r0, 0x10(r30)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8016070C
    bl fn_8000A258
    lfs f1, lbl_8036A890(r0)
    bl fn_80009C0C
    lwz r0, 0x34(r30)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A174
    bl fn_8000A248
    lwz r3, 0x58(r30)
    lwz r3, 0x188(r3)
    bl fn_800A8A88
    lha r5, 0xa(r30)
    mr r27, r3
    lha r0, 0xe(r30)
    li r4, -0x1
    lfs f1, lbl_8036A8A0(r0)
    subf r0, r5, r0
    extsh r29, r0
    bl fn_80010B78
    subf r0, r3, r29
    lfs f1, lbl_8036A8A0(r0)
    srawi r0, r0, 1
    li r3, -0x1
    extsh r28, r0
    bl fn_800102BC
    subfic r0, r3, 0x1a
    li r3, 0x6
    srawi r0, r0, 1
    extsh r29, r0
    bl fn_80007898
    lis r3, 0x4330
    xoris r4, r28, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_8036A8A8(r0)
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0x2
    bl fn_8018D900
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    mr r3, r27
    bl fn_80007124
    bl fn_80007884
    mr r3, r30
    mr r4, r31
    lwz r12, 0x0(r30)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r30)
    li r0, 0x0
    lha r5, 0x18(r30)
    addi r4, r30, 0x68
    lha r7, 0x12(r30)
    mr r3, r30
    lha r6, 0x16(r30)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x68(r30)
    subf r6, r7, r6
    sth r0, 0x6a(r30)
    sth r6, 0x6c(r30)
    sth r8, 0x6e(r30)
    bl fn_8013F748
    addi r4, r30, 0x6c
    mr r3, r30
    mr r5, r4
    bl fn_8013F748
    bl fn_8000A258
    lfs f1, lbl_8036A890(r0)
    bl fn_80009C0C
    lis r3, fn_8013F920@ha
    addi r4, r30, 0x68
    addi r3, r3, fn_8013F920@l
    bl fn_80009BC0
    bl fn_8000A248
    lha r31, 0x54(r30)
    li r25, 0x0
    lha r29, 0x64(r30)
    li r27, 0x0
    subi r0, r31, 0x18
    srawi r0, r0, 1
    extsh r26, r0
    b L6484c
    L647ac:
    lha r3, 0x66(r30)
    extsh r0, r25
    cmpwi r0, 0x4
    add r3, r27, r3
    add r3, r26, r3
    extsh r24, r3
    blt L647e8
    cmpwi r0, 0x7
    bgt L647e8
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    add r24, r24, r3
    L647e8:
    lwz r3, 0x58(r30)
    extsh r4, r25
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r28, r3
    cmplwi r0, 0x0
    beq L64844
    mr r3, r30
    mr r4, r28
    lwz r12, 0x0(r30)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r12, 0x0(r30)
    mr r8, r3
    mr r3, r30
    mr r4, r29
    lwz r12, 0x3c(r12)
    mr r5, r24
    mr r7, r28
    li r6, 0x0
    mtctr r12
    bctrl
    L64844:
    add r27, r27, r31
    addi r25, r25, 0x1
    L6484c:
    extsh r0, r25
    cmpwi r0, 0x8
    blt L647ac
    lbz r0, 0x4a(r30)
    cmplwi r0, 0x0
    beq L64920
    bl fn_8000A258
    lfs f1, lbl_8036A8A4(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lwz r3, 0x58(r30)
    bl fn_8003A064
    li r4, 0x100
    bl fn_8007BA4C
    lha r5, 0xa(r30)
    mr r31, r3
    lha r4, 0xe(r30)
    li r7, 0x130
    lhz r0, 0x46(r3)
    mr r6, r31
    subf r3, r5, r4
    extsh r3, r3
    rlwinm r0, r0, 0, 16, 30
    srawi r3, r3, 1
    sth r0, 0x46(r31)
    add r0, r5, r3
    li r5, 0xff
    extsh r0, r0
    lhz r3, 0x46(r31)
    xor r0, r7, r0
    srawi r4, r0, 1
    and r0, r0, r7
    subf r0, r0, r4
    srwi r0, r0, 31
    or r0, r3, r0
    sth r0, 0x46(r31)
    lha r8, 0x12(r30)
    lha r0, 0x16(r30)
    lwz r3, 0x34(r31)
    subf r0, r8, r0
    lha r7, 0x14(r30)
    extsh r8, r0
    lha r4, 0x18(r30)
    lha r0, 0x1e(r3)
    subf r3, r7, r4
    srawi r4, r8, 1
    extsh r3, r3
    add r0, r3, r0
    extsh r3, r4
    extsh r4, r0
    bl fn_8007B4D8
    mr r3, r31
    bl fn_8007B990
    L64920:
    bl fn_8000A258
    bl fn_80009B98
    bl fn_8000A248
    lmw r24, 0x20(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80164940(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsh r9, r6
    extsh r6, r5
    stw r0, 0x14(r1)
    extsh r0, r7
    srawi r3, r9, 1
    extsh r4, r4
    mr r5, r9
    mr r9, r8
    srawi r0, r0, 1
    add r3, r4, r3
    add r4, r6, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_8008AB7C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80164994(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r3, r7
    stw r0, 0x14(r1)
    mr r0, r5
    extsh r5, r4
    mr r4, r8
    extsh r6, r0
    bl fn_8008D510
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801649C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r3
    stw r0, 0x14(r1)
    lwz r12, 0x70(r3)
    cmplwi r12, 0x0
    beq L64a08
    mr r3, r4
    lwz r4, 0x74(r5)
    mtctr r12
    bctrl
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    b L64a14
    L64a08:
    lwz r3, 0x58(r5)
    lwz r4, 0x0(r4)
    bl fn_80093DA8
    L64a14:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

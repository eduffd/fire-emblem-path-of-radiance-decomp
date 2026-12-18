/* game/monster_800ADA4C.s whole-unit asm-to-C conversion (lane FIED-22-Q288).
   .text 0x800ADEB0-0x800AE0D4, 1 fn fn_800ADEB0 (0x224), 548B, 137 insns,
   8 .L_ labels - the residual slice after the fn_800ADDBC carve landed (row
   2012; the qwen3af park of fn_800ADEB0 at rows 2011-2013 hit an
   operand-selection + scheduler-order + register-coloring wall after 16
   variants, bypassed by whole-unit register-asm transcription per the
   monster_801181F8.c exemplar 83c9b199). The fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; rows 2175/2185/2186/2195/2198 exemplars)
   transcribed verbatim in written DOL order, prologue/epilogue/blr included.
   Dance-free per census (0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd bias literals, 0 psq, 0 sda21, 0 crclr/crset, 0 mtctr/bctrl, 0
   lwzu/addic., 0 scheduler fillers - row-2334/2338 peephole wall not hit,
   default flags, no -opt level=0): every instruction is a register op,
   transcribed verbatim; standing order 22 dissolves per the lane context
   (Q4/Q8/Q48-Q76 chain), so this TU emits no .sdata2/.sdata of its own,
   shifts no pool, needs no home grant. The 8 lis@ha/addi@l pairs keep their
   relocs verbatim on extern unsigned char[] (rows 2185/2198): lbl_802EF4E0
   x5 (.bss 0x7D8, incl. the lwz r0, lbl_802EF4E0@l(r3) site keeping its @l
   reloc verbatim per gutil_80075664.c:386 precedent), lbl_802B14E4 x1
   (.bss), lbl_802CA518 x1 (.bss 0x24EF0), lbl_8028CFA0 x1 (.data 0x88,
   data_802832E0_tail.s-defined). The 13 bl sites over 8 out-of-unit targets
   (fn_8003B2D0 x4, fn_8002F6E8 x3, fn_8002F728, fn_80015320, fn_80019DBC,
   fn_80105BC0, fn_8000CEE4, fn_8000CAA0) read extern void decls. The
   stmw/lmw prologue/epilogue pair transcribes per autoproc precedent. All
   li/lis immediates are numeric (0x51ec/0x6666 const-pair sites included),
   no la sites. Label census: only fn_/lbl_/.L_ names (Q5 lesson); all 8
   .L_ labels spell L+last-5-hex, collision-free within the unit. Zero
   addic. reloc sites (Q283 wall check clean).
   splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_8000CAA0(...);
extern void fn_8000CEE4(...);
extern void fn_80015320(...);
extern void fn_80019DBC(...);
extern void fn_8002F6E8(...);
extern void fn_8002F728(...);
extern void fn_8003B2D0(...);
extern void fn_80105BC0(...);

extern unsigned char lbl_8028CFA0[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802EF4E0[];

asm void fn_800ADEB0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r29, r3
    addi r3, r4, lbl_802EF4E0@l
    bl fn_8002F728
    addi r4, r1, 0x8
    li r3, 0x0
    bl fn_80015320
    li r30, 0x1
    LADEE0:
    clrlwi. r3, r30, 24
    beq LADF00
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LADF04
    LADF00:
    li r31, 0x0
    LADF04:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq LAE088
    lwz r4, 0x190(r31)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LAE088
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 29, 29
    bne LAE088
    lbz r4, 0x19e(r31)
    lis r3, lbl_802CA518@ha
    lbz r0, 0x19f(r31)
    addi r3, r3, lbl_802CA518@l
    extsb r4, r4
    extsb r0, r0
    add r3, r3, r4
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0x100d(r3)
    bl fn_80019DBC
    mr r28, r3
    lwz r3, 0x8(r3)
    lbz r0, 0x6(r3)
    cmplwi r0, 0x0
    beq LADFDC
    lbz r27, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B2D0
    extsb r3, r3
    extsb r0, r27
    cmpw r0, r3
    beq LADFDC
    mr r3, r31
    bl fn_8003B2D0
    lwz r6, 0x8(r28)
    lis r5, 0x51ec
    extsb r7, r3
    lis r4, lbl_802EF4E0@ha
    lbz r0, 0x6(r6)
    addi r3, r4, lbl_802EF4E0@l
    subi r5, r5, 0x7ae1
    lbz r6, 0x198(r31)
    mullw r0, r7, r0
    li r4, 0x0
    li r7, 0x0
    mulhw r0, r5, r0
    srawi r0, r0, 5
    srwi r5, r0, 31
    add r0, r0, r5
    extsb r5, r0
    bl fn_8002F6E8
    LADFDC:
    addi r3, r31, 0x1bc
    li r4, 0xc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAE04C
    lbz r27, 0x1a8(r31)
    mr r3, r31
    bl fn_8003B2D0
    extsb r3, r3
    extsb r0, r27
    cmpw r0, r3
    beq LAE04C
    mr r3, r31
    bl fn_8003B2D0
    lis r5, 0x6666
    extsb r0, r3
    addi r5, r5, 0x6667
    lis r4, lbl_802EF4E0@ha
    mulhw r0, r5, r0
    lbz r6, 0x198(r31)
    addi r3, r4, lbl_802EF4E0@l
    li r4, 0x1
    li r7, 0x0
    srawi r0, r0, 2
    srwi r5, r0, 31
    add r0, r0, r5
    extsb r5, r0
    bl fn_8002F6E8
    LAE04C:
    lbz r0, 0x1a4(r31)
    extrwi. r0, r0, 3, 24
    beq LAE088
    li r3, 0x3
    bl fn_8000CEE4
    addi r0, r3, 0x1
    lis r3, lbl_802EF4E0@ha
    extsb r0, r0
    lbz r6, 0x198(r31)
    neg r0, r0
    addi r3, r3, lbl_802EF4E0@l
    li r4, 0x2
    li r7, 0x0
    extsb r5, r0
    bl fn_8002F6E8
    LAE088:
    addi r30, r30, 0x1
    cmpwi r30, 0x9f
    ble LADEE0
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne LAE0AC
    li r3, 0x0
    b LAE0C0
    LAE0AC:
    lis r3, lbl_8028CFA0@ha
    mr r4, r29
    addi r3, r3, lbl_8028CFA0@l
    bl fn_8000CAA0
    li r3, 0x1
    LAE0C0:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

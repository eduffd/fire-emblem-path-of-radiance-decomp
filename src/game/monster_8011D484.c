/* game/monster_8011D484.s whole-unit conversion (FIED-22 wave-94 lane Q360).
   1 fn fn_8011D4C8, 292B .text 0x8011D4C8-0x8011D5EC (73 insns, 8 .L_
   labels) -- whole-unit nofralloc register-asm transcription verbatim in
   written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars), so the scheduler never runs
   over asm-function bodies. The FIED-12B near-miss (row 1777: size exact,
   70 of 73 words aligned, loop-1-preheader scheduler order) and the
   FIED-13-D3 parks (rows 2047/2048: wall C positional li/mr order, wall D
   tail register colour) are C-decoding walls; verbatim register-asm
   transcription bypasses them all. Dance-free per census (0 fsubs, 0
   xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq):
   every instruction is a register op, standing order 22 dissolves per the
   lane brief (Q4/Q8/Q48-Q76 chain); no dance sites carved to a .s band.
   The 6 sda21 sites go named-external scalars typed by width from
   symbols.txt: lbl_80367A5C lwz+stw (data:4byte -> extern int),
   lbl_80367A58 lhz x2 + sth x2 (data:2byte -> extern short, recipe
   83c9b199 lbl_80366E88 precedent), lbl_80367110 lwz+stw (data:4byte ->
   extern int, same-symbol precedent in the recipe TU), so this TU emits
   no .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   lone lis@ha/addi@l pair (lbl_8028FE50, .data 0x80) transcribes verbatim
   on an extern unsigned char[] array extern (rows 2185/2198); no
   li-immediate-symbol sites (Q59 la rule N/A). The 8 bl sites over 7
   out-of-unit targets read extern void decls. Zero stmw/lmw, zero
   mtctr/bctrl, zero crset/crclr, zero lwzu, zero psq, zero addic. reloc
   sites (Q283 wall clean), zero scheduler fillers (default flags, no
   -opt level=0). Label census scanned every operand identifier (Q5):
   fn_/lbl_/.L_ names only; the 8 .L_ branch labels spell L+last-5-hex
   (leading zero dropped; L1D504/L1D518/L1D534/L1D548/L1D578/L1D590/
   L1D5B0/L1D5CC), collision-free within the unit. splits.txt +
   configure.py rename .s->.c, ranges untouched. */

extern void fn_8000C0C0(...);
extern void fn_8000C60C(...);
extern void fn_8007AD6C(...);
extern void fn_800AA208(...);
extern void fn_80109020(...);
extern void fn_80120F0C(...);
extern void fn_80122C84(...);

extern unsigned char lbl_8028FE50[];
extern int lbl_80367110;
extern short lbl_80367A58;
extern int lbl_80367A5C;

asm void fn_8011D4C8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8028FE50@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_8028FE50@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8000C0C0
    mr. r31, r3
    beq L1D5CC
    li r29, 0x0
    mr r28, r31
    mr r30, r29
    L1D504:
    lwz r3, 0x34(r28)
    cmplwi r3, 0x0
    beq L1D518
    bl fn_80122C84
    stw r30, 0x34(r28)
    L1D518:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L1D504
    li r29, 0x0
    mr r28, r31
    mr r30, r29
    L1D534:
    lwz r3, 0x48(r28)
    cmplwi r3, 0x0
    beq L1D548
    bl fn_8007AD6C
    stw r30, 0x48(r28)
    L1D548:
    addi r29, r29, 0x1
    addi r28, r28, 0x4
    cmpwi r29, 0x4
    blt L1D534
    li r0, 0x0
    stw r0, 0x30(r31)
    lwz r3, lbl_80367A5C(r0)
    cmplwi r3, 0x0
    beq L1D578
    bl fn_80109020
    li r0, 0x0
    stw r0, lbl_80367A5C(r0)
    L1D578:
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L1D590
    bl fn_8000C60C
    li r0, 0x0
    stw r0, 0x58(r31)
    L1D590:
    bl fn_80120F0C
    lhz r0, lbl_80367A58(r0)
    rlwinm. r0, r0, 0, 24, 24
    beq L1D5B0
    bl fn_800AA208
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 25, 23
    sth r0, lbl_80367A58(r0)
    L1D5B0:
    lwz r4, lbl_80367110(r0)
    li r0, 0x0
    sth r0, lbl_80367A58(r0)
    mr r3, r31
    rlwinm r0, r4, 0, 31, 29
    stw r0, lbl_80367110(r0)
    bl fn_8000C60C
    L1D5CC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
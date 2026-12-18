/* game/monster_80104410.s whole-unit conversion (FIED-22 wave-91 lane Q346).
   1 fn / 340B .text 0x801047DC-0x80104930 (fn_801047DC, 85 insns, 11 .L_
   labels) -- the SJIS-key cache lookup family parked naive-C at rows
   251-254 (row 1699 FIED-5 lane A near-miss 336/340 after 5 variants)
   bypassed by whole-unit nofralloc register-asm transcription (ptmf.c
   row-199 recipe; 83c9b199 / rows 2175/2185/2186/2195/2198 exemplars;
   monster_80104E58.c Q209 same-family precedent): the fn verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included, so the
   scheduler never runs over the asm-function body. Dance census: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330, 0 lfs/lfd -- dance-free pool; standing
   order 22 dissolves per the Q4/Q8/Q48-Q76 precedent chain. The
   lwz lbl_803679C0@sda21(r0) cache-pointer read spells the named-external
   int scalar plain (r0) form (.sbss data:4byte, monster_80104E58.c
   precedent); the li r5, lbl_80366E80@sda21 immediate spells la
   lbl_80366E80 (row 2185; the .sdata word typed int by width); the 2
   u16_less_than_halfword address lis@ha/addi@l pairs read an extern void
   decl verbatim (monster_80104E58.c precedent); the 2 bl sites
   (fn_801053E4, fn_80105474) go extern void decls. The record-form
   clrlwi. site transcribes verbatim. Zero stmw/lmw, zero mtctr/bctrl, zero
   crclr/crset, zero jumptables, zero lwzu, zero psq, zero addic reloc
   sites (Q283 wall clean), zero scheduler fillers -- the row-2334/2338
   mwcc -O4 peephole filler-drop risk is absent and no extra_cflags are
   needed. All 11 .L_ branch labels become Lxxxxx last-5-hex local labels.
   The TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. */

extern void fn_801053E4(...);
extern void fn_80105474(...);
extern void u16_less_than_halfword(...);

extern int lbl_80366E80;
extern int lbl_803679C0;

asm void fn_801047DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, 0x0(r3)
    stw r31, 0x1c(r1)
    cmplwi r0, 0x81
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    blt L4808
    cmplwi r0, 0x9f
    ble L4818
    L4808:
    cmplwi r0, 0xe0
    blt L4844
    cmplwi r0, 0xfc
    bgt L4844
    L4818:
    lbz r0, 0x1(r3)
    cmplwi r0, 0x40
    blt L482C
    cmplwi r0, 0x7e
    ble L483C
    L482C:
    cmplwi r0, 0x80
    blt L4844
    cmplwi r0, 0xfc
    bgt L4844
    L483C:
    li r0, 0x1
    b L4848
    L4844:
    li r0, 0x0
    L4848:
    clrlwi. r0, r0, 24
    beq L4868
    lbz r0, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r3, r3
    rlwimi r0, r3, 8, 16, 23
    clrlwi r0, r0, 16
    b L486C
    L4868:
    lbz r0, 0x0(r3)
    L486C:
    sth r0, 0x8(r1)
    clrlwi r0, r0, 16
    lwz r29, lbl_803679C0(r0)
    lwz r3, 0xc(r29)
    lhz r3, 0x0(r3)
    cmplw r3, r0
    beq L4910
    lwz r4, 0x4(r29)
    lis r3, u16_less_than_halfword@ha
    lwz r0, 0x8(r29)
    addi r6, r3, u16_less_than_halfword@l
    lhz r3, 0x22(r4)
    addi r5, r1, 0x8
    slwi r0, r0, 4
    add r30, r4, r3
    add r31, r30, r0
    mr r3, r30
    mr r4, r31
    bl fn_801053E4
    stw r3, 0xc(r29)
    lwz r3, 0xc(r29)
    cmplw r31, r3
    beq L48D8
    lhz r3, 0x0(r3)
    lhz r0, 0x8(r1)
    cmplw r3, r0
    beq L4910
    L48D8:
    lis r4, u16_less_than_halfword@ha
    mr r3, r30
    addi r6, r4, u16_less_than_halfword@l
    la r5, lbl_80366E80
    mr r4, r31
    bl fn_80105474
    stw r3, 0xc(r29)
    lwz r3, 0xc(r29)
    cmplw r31, r3
    beq L490C
    lhz r0, 0x0(r3)
    cmplwi r0, 0x8199
    beq L4910
    L490C:
    stw r30, 0xc(r29)
    L4910:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r3, 0xc(r29)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
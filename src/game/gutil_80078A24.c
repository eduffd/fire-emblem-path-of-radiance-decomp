/* game/gutil_80078A24.s whole-unit conversion (FIED-22 wave-92 lane Q352).
   2 fns fn_80078A24/fn_80078AB8, 328B .text 0x80078A24-0x80078B6C (82 insns,
   6 .L_ labels) -- whole-unit nofralloc register-asm transcription verbatim
   in written DOL order, prologue/epilogue/blr included (recipe 83c9b199;
   rows 2175/2185/2186/2195/2198 exemplars), so the scheduler never runs
   over asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every instruction
   is a register op, standing order 22 dissolves per the lane brief
   (Q4/Q8/Q48-Q76 chain). The 4 lis@ha/addi@l pairs keep their relocs
   verbatim on extern unsigned char[] externs: lbl_802EF4C8 (.bss 0x18
   data:4byte) x3, lbl_8026C0B8 (.rodata 0x578) x1 (rows 2185/2198;
   gutil_800786AC.c Q276 precedent in the same band); the 5th lis@ha site
   (lbl_802EF4E0, .bss 0x7D8 data:4byte) feeds the lone
   lwz r0, lbl_802EF4E0@l(r3) read, which keeps its @l reloc verbatim
   (row 2198; Q276 precedent on the same word). The 3 bl sites over 3
   out-of-unit targets (fn_8002B0A4, fn_8000E0E4, fn_80166AE8) read extern
   void decls. The 2 mtctr + 2 bctrl vtable call sites transcribe free
   (row 2236; autoproc_80056B0C.c precedent); the stmw/lmw save-restore
   pair is a register op (autoproc precedent). Zero sda21, zero crset/crclr,
   zero lwzu, zero psq, zero addic. reloc sites (Q283 wall clean), zero
   scheduler fillers (default flags, no -opt level=0). All 6 .L_ labels
   spell L+last-5-hex, collision-free within the unit. The TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant.
   splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_8000E0E4(...);
extern void fn_8002B0A4(...);
extern void fn_80166AE8(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

asm void fn_80078A24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802EF4C8@l
    lbz r0, 0x16(r3)
    clrlwi. r0, r0, 31
    beq L78A4C
    li r3, 0x3
    b L78AA8
    L78A4C:
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L78A60
    li r3, 0x3
    b L78AA8
    L78A60:
    lwz r3, 0x0(r3)
    bl fn_8002B0A4
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    bne L78A80
    li r3, 0x3
    b L78AA8
    L78A80:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x2
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    lbz r3, 0x1a5(r3)
    extrwi r4, r3, 3, 25
    neg r3, r4
    or r3, r3, r4
    srawi r3, r3, 31
    and r3, r0, r3
    L78AA8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078AB8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r26, r4
    lbz r0, 0x39(r5)
    cmplwi r0, 0x0
    beq L78B44
    lis r3, lbl_8026C0B8@ha
    lwz r27, 0x3c(r26)
    addi r3, r3, lbl_8026C0B8@l
    lha r29, 0x32(r5)
    lha r28, 0x30(r5)
    addi r3, r3, 0x535
    bl fn_8000E0E4
    mr r30, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x60(r12)
    mtctr r12
    bctrl
    extsh r31, r3
    mr r3, r27
    lwz r12, 0x4(r27)
    lwz r12, 0x5c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    mr r5, r30
    mr r6, r26
    add r4, r31, r29
    add r3, r0, r28
    bl fn_80166AE8
    li r3, 0x0
    b L78B58
    L78B44:
    lis r3, lbl_802EF4C8@ha
    li r0, 0x7
    addi r4, r3, lbl_802EF4C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    L78B58:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
/* game/gutil_80078F88.s whole-unit conversion (FIED-22 wave-93 lane Q355).
   5 fns / 324B .text 0x80078F88-0x800790CC (fn_80078F88 104B 26 insns,
   fn_80078FF0 20B 5 insns, fn_80079004 20B 5 insns, fn_80079018 84B 21
   insns, fn_8007906C 96B 24 insns; 81 insns, 3 .L_ labels) -- sliced from
   game/gutil_80075664.s (the 0x80078D48 band carve split the residual) --
   whole-unit nofralloc register-asm transcription verbatim in written DOL
   order, prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars), so the scheduler never runs over
   the asm-function bodies. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every instruction
   is a register op, standing order 22 dissolves per the lane brief
   (Q4/Q8/Q48-Q76 chain) and no .s band is carved. The 2 lbz
   lbl_8036723A@sda21(r0) reads spell extern char lbl_8036723A plain (r0)
   (.sbss 0x1 data:byte; Q59/Q75; monster_800832C0.c extern char
   lbl_803674B8 precedent); the lone lis@ha/addi@l pair over lbl_802EF4C8
   (.bss 0x18 data:4byte) keeps its relocs verbatim on extern unsigned
   char lbl_802EF4C8[] (rows 2185/2198; Q352 gutil_80078A24.c sibling
   precedent on the same symbol). The 2 bl sites over fn_8000C070 read an
   extern void decl. The 1 mtctr + bctrl vtable call site transcribes free
   (row 2236; autoproc_80056B0C.c / Q352 sibling precedent). Zero
   stmw/lmw, zero crset/crclr, zero lwzu, zero psq, zero addic. reloc
   sites (Q283 wall clean), zero scheduler fillers -- the row-2334/2338
   mwcc -O4 peephole filler-drop risk is absent, default flags, no
   extra_cflags. All 3 .L_ labels are in-unit and spell L+last-5-hex
   (L8FCC, L9048, L90A8), collision-free. Label census scanned every
   operand identifier (Q5 lesson): vocabulary is only fn_/lbl_/.L_ plus
   register/immediate names, no __files-form or jumptable externs. The TU
   emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_8000C070(...);

extern unsigned char lbl_802EF4C8[];
extern char lbl_8036723A;

asm void fn_80078F88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_8036723A(r0)
    cmplwi r0, 0x9
    bne L8FCC
    lwz r4, 0x4(r31)
    lwz r12, 0x4(r4)
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    mtctr r12
    bctrl
    lwz r3, 0x4(r31)
    subi r0, r3, 0x8
    stw r0, 0x4(r31)
    L8FCC:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80078FF0(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079004(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80079018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_8036723A(r0)
    cmplwi r0, 0x9
    bne L9048
    lwz r4, 0x4(r31)
    lwz r0, 0x0(r4)
    extrwi r4, r0, 8, 8
    bl fn_8000C070
    L9048:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007906C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r5, 0x4(r3)
    lbz r0, 0x8(r4)
    lwz r5, 0x0(r5)
    srwi r4, r5, 24
    cmplw r4, r0
    bne L90A8
    extrwi r4, r5, 8, 8
    bl fn_8000C070
    L90A8:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
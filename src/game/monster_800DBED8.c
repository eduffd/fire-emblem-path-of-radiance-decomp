/* game/monster_800DBED8.s whole-unit conversion (FIED-22 wave-94 lane Q358).
   3 fns fn_800DBED8/fn_800DBF38/fn_800DBF84, 312B .text
   0x800DBED8-0x800DC010 (78 insns, 5 .L_ labels) -- whole-unit nofralloc
   register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included (recipe 83c9b199; rows
   2175/2185/2186/2195/2198 exemplars; fn_801058C4.c wave-93 precedent),
   so the scheduler never runs over asm-function bodies. The earlier
   whole-TU C decoding (rows 1254/1259/1264, w9-l8/w9-l11 banks:
   fn_800DBED8+fn_800DBF38 masked-0, fn_800DBF84 size-exact 140B at 15
   fp-coloring diffs of 35 words -- one FPR pool rotation,
   source-position-independent) is bypassed by verbatim register-asm
   transcription. Dance-free per census (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias literals, 0 psq): every
   register/float instruction transcribes verbatim as a register op,
   standing order 22 dissolves per the lane brief (Q4/Q8/Q48-Q76
   chain); no dance sites carved to a .s band. The 4 sda21 lfs reads
   (lbl_80369E88 x1, lbl_80369E8C x1, lbl_80369E90 x2) strip @sda21
   and spell plain (r0) through named-external extern float decls
   (strtold.c row 2287 recipe; 8007B1C4_band.c row 2167 precedent), so
   this TU emits no .sdata2 of its own, shifts no pool, needs no home
   grant. The lone lis@ha/addi@l pair over lbl_8028DF20 (.data 0x28)
   keeps its @ha/@l relocs verbatim on extern unsigned char
   lbl_8028DF20[] (rows 2185/2198; monster_800DC020.c adjacent-unit
   precedent). The 3 bl sites over 3 out-of-unit targets (fn_800DF724,
   fn_800C428C, sin) read extern void decls. The fn_800DBF38
   else-branch constant 9999999 (lis r4, 0x99 + subi r4, r4, 0x6981;
   row 1254) transcribes verbatim as register ops. Zero stmw/lmw, zero
   mtctr/bctrl, zero crset/crclr, zero lwzu/psq, zero addic. reloc
   sites (Q283 wall clean), zero scheduler fillers (default flags, no
   -opt level=0). All 5 .L_ labels spell L+last-5-hex (leading zero
   dropped), collision-free within the unit. splits.txt + configure.py
   rename .s->.c, ranges untouched. */

extern void fn_800C428C(...);
extern void fn_800DF724(...);
extern void sin(...);
extern float lbl_80369E88;
extern float lbl_80369E8C;
extern float lbl_80369E90;
extern unsigned char lbl_8028DF20[];

asm void fn_800DBED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LDBF1C
    lis r5, lbl_8028DF20@ha
    li r4, 0x0
    addi r0, r5, lbl_8028DF20@l
    stw r0, 0x40(r30)
    bl fn_800DF724
    extsh. r0, r31
    ble LDBF1C
    mr r3, r30
    bl fn_800C428C
    LDBF1C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800DBF38(...) {
    nofralloc
    lwz r0, 0x5c(r3)
    cmpwi r0, 0x3e7
    bgtlr
    lfs f0, lbl_80369E88(r0)
    cmpwi r4, -0x1
    fmuls f0, f0, f1
    stfs f0, 0x4c(r3)
    beq LDBF68
    lfs f0, lbl_80369E8C(r0)
    fmuls f0, f0, f1
    stfs f0, 0x54(r3)
    b LDBF78
    LDBF68:
    lfs f0, lbl_80369E90(r0)
    lis r4, 0x99
    subi r4, r4, 0x6981
    stfs f0, 0x54(r3)
    LDBF78:
    stfs f2, 0x50(r3)
    stw r4, 0x5c(r3)
    blr
}

asm void fn_800DBF84(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x5c(r3)
    cmpwi r0, 0x0
    ble LDBFFC
    lfs f1, 0x58(r31)
    bl sin
    frsp f2, f1
    lfs f1, 0x4c(r31)
    lfs f0, lbl_80369E90(r0)
    fmuls f1, f1, f2
    stfs f1, 0x68(r31)
    lfs f2, 0x58(r31)
    lfs f1, 0x50(r31)
    fadds f1, f2, f1
    stfs f1, 0x58(r31)
    lfs f2, 0x4c(r31)
    lfs f1, 0x54(r31)
    fadds f1, f2, f1
    stfs f1, 0x4c(r31)
    lfs f1, 0x4c(r31)
    fcmpo cr0, f1, f0
    bge LDBFF0
    stfs f0, 0x4c(r31)
    LDBFF0:
    lwz r3, 0x5c(r31)
    subi r0, r3, 0x1
    stw r0, 0x5c(r31)
    LDBFFC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
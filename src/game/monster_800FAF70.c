/* game/monster_800FAF70.s whole-unit conversion (FIED-22 wave-99 lane
   Q379; recipe 83c9b199; rows 2175/2185/2186/2195/2198 exemplars;
   monster_800F9E90.c sibling precedent on the same lbl_803678F8/
   lbl_803678F4 lwz sda21 labels and the lbl_8032B3C0 array extern;
   monster_800832C0.c precedent on the char-typed stb sda21 store).
   1 fn, 65 instructions, 8 .L labels, .text 0x800FAF70-0x800FB074 260B
   (sliced from game/monster_800FAC6C.s; row 1481 w20b carve landed 3 of
   6 fns of the band and left this residual .s). The fn is a nofralloc
   register-asm function transcribed verbatim from the DOL slice in written
   DOL order, prologue/epilogue/blr included - the scheduler never runs
   over asm-function bodies, so scheduling/register-allocation products
   match by construction. Dance census clean (0 fsubs, 0 xoris 0x8000,
   0 lis 0x4330 stack-packs, 0 lfd bias reads): standing order 22
   dissolves per the Q4/Q8/Q48-Q76 chain and every instruction is a
   verbatim register op. The 3 sda21 sites go named-external: the 2 lwz
   word reads (lbl_803678F8 x1, lbl_803678F4 x2, .sbss data:4byte) spell
   int scalars with @sda21 dropped and (r0) kept (Q55/Q56 correction; row
   2176: .sbss words need no tree definitions), and the lbl_803678F0 stb
   store (.sbss data:byte) spells extern char typed by width (Q59/Q75;
   monster_800832C0.c lbl_803674B8 precedent) - the TU emits no
   .sdata2/.sdata of its own, shifts no pool, needs no home grant. The
   lbl_8032B3C0 site keeps its relocs verbatim on extern unsigned char[]
   (rows 2185/2198): the lis@ha operand and the stb @l store
   (lbl_8032B3C0@l(r3)) transcribe as written. The 2 bl sites (fn_8003C634,
   fn_8003C5EC, both out-of-unit) read extern void decls. All 8 .L_ branch
   labels become last-5-hex locals (LFAFB0..LFB058), collision-free and
   each defined exactly once. Zero stmw/lmw, zero mtctr/bctrl, zero
   crset/crclr, zero lwzu/psq, zero addic. reloc sites (row 2788/Q283 wall
   clean), zero scheduler fillers - the row-2334/2338 mwcc -O4 peephole
   filler-drop risk is absent (default flags, no -opt level=0). Label
   census scanned every operand identifier (Q5 lesson): vocabulary is only
   fn_/lbl_ names plus local .L_, no __files-form or jumptable externs.
   splits.txt + configure.py rename .s->.c, ranges untouched. */

extern void fn_8003C5EC(...);
extern void fn_8003C634(...);

extern unsigned char lbl_8032B3C0[];
extern char lbl_803678F0;
extern int lbl_803678F4;
extern int lbl_803678F8;

asm void fn_800FAF70(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r4, lbl_803678F8(r0)
    lwz r30, 0x14(r4)
    lwz r29, 0x18(r4)
    cmplwi r30, 0x0
    beq LFAFB0
    mr r4, r30
    bl fn_8003C634
    li r0, 0x0
    stb r0, 0x250(r31)
    LFAFB0:
    cmplwi r29, 0x0
    beq LFAFCC
    mr r3, r31
    mr r4, r29
    bl fn_8003C5EC
    li r0, 0x0
    stb r0, 0x251(r31)
    LFAFCC:
    lwz r0, 0x254(r31)
    rlwinm r0, r0, 0, 29, 27
    stw r0, 0x254(r31)
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LFAFEC
    cmplwi r30, 0x0
    beq LFAFFC
    LFAFEC:
    cmpwi r0, 0x1
    bne LFB028
    cmplwi r29, 0x0
    bne LFB028
    LFAFFC:
    lwz r0, lbl_803678F4(r0)
    cmpwi r0, 0x0
    bne LFB018
    lbz r3, 0x250(r31)
    addi r0, r3, 0x1
    stb r0, 0x250(r31)
    b LFB03C
    LFB018:
    lbz r3, 0x251(r31)
    addi r0, r3, 0x1
    stb r0, 0x251(r31)
    b LFB03C
    LFB028:
    li r0, 0x1
    lis r3, lbl_8032B3C0@ha
    li r4, 0x0
    stb r0, lbl_803678F0(r0)
    stb r4, lbl_8032B3C0@l(r3)
    LFB03C:
    cmplwi r30, 0x0
    beq LFB058
    cmplwi r29, 0x0
    beq LFB058
    li r0, 0x0
    sth r0, 0x258(r31)
    sth r0, 0x25a(r31)
    LFB058:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
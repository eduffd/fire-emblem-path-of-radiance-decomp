/* game/monster_801BE21C.s whole-unit asm-to-C conversion (FIED-22 wave-85 lane Q325).
   1 fn fn_801BE500, 106 insns, 2 .L_ labels, .text 0x801BE500-0x801BE6A8
   (424B; sliced from the monster_801B9500.s carve per the .s header, fn_801BE21C
   already split to game/fn_801BE21C.c per row 953, fn_801BE6A8/fn_801BE748
   already split to their own TUs), one nofralloc register-asm TU transcribed
   verbatim in DOL order (recipe 83c9b199; rows 2175/2185/2186/2195/2198
   exemplars). Dance-free census (0 fsubs, 0 lfd, 0 xoris 0x8000, 0 lis 0x4330
   stack-packs): every instruction is a register op, transcribed verbatim;
   standing order 22 does not fire. The 1 sda21 lfs read of tree-owned .sdata2
   word lbl_8036B2D8 (owned by game/data_8036B2D0.c) spells extern float in
   plain (r0) form, typed by load width (Q55/Q56 correction; Q254
   monster_801B9500.c precedent on the same label). The 7 lis@ha/addi@l sites
   over 5 distinct labels (lbl_8027C698 x3 .rodata 0xCE, lbl_8028FDB0 .data
   0x10, lbl_80292230 .data 0x28, lbl_80293C58 .data 0x2C, lbl_80293C84 .data
   0x2C) keep their relocs verbatim on extern unsigned char[] (rows
   2185/2198). The 6 bl sites over 6 out-of-unit targets (fn_800C42D8, strlen,
   fn_800C96F8, fn_801400F4, fn_8013FF94, fn_801658DC) read extern void decls
   (strlen unprototyped, recipe precedent). The 2 local .L_ labels spell
   L+last-5-hex (LBE610, LBE690), collision-free. Zero crclr/crset, zero
   mtctr/bctrl, zero stmw/lmw, zero lwzu/psq, zero addic reloc sites (Q283
   wall check clean), zero scheduler fillers (48 00 00 04 absent; row-2334/
   2338 peephole wall not hit, -opt level=0 not needed). The TU emits no
   .sdata2 of its own, shifts no pool, needs no home grant. splits.txt +
   configure.py rename .s->.c, ranges untouched.
*/

extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_801658DC(...);
extern void strlen(...);

extern unsigned char lbl_8027C698[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern float lbl_8036B2D8;

asm void fn_801BE500(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq LBE610
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x5a
    lfs f0, lbl_8036B2D8(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    LBE610:
    li r0, -0x1000
    lis r3, lbl_8027C698@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027C698@l
    stw r0, 0x48(r31)
    addi r3, r3, 0xf7
    bl strlen
    lis r4, lbl_8027C698@ha
    mr r5, r3
    addi r4, r4, lbl_8027C698@l
    addi r3, r31, 0x3c
    addi r4, r4, 0xf7
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq LBE690
    lis r4, lbl_8027C698@ha
    addi r4, r4, lbl_8027C698@l
    addi r4, r4, 0x28b
    bl fn_801658DC
    LBE690:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
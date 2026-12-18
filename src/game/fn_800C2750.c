/* game/fn_800C2750.s whole-unit conversion (lane FIED-22-Q348).
   Single fn fn_800C2750 (336B, .text 0x800C2750-0x800C28A0, 84 insns),
   the residual carved from the monster_800BE968 wave-17 band (DECISIONS
   row 1000). Dance-free census (0 fsubs, zero float ops): standing order
   22 dissolves; every instruction transcribed verbatim from the DOL slice
   in written DOL order, prologue/epilogue/blr included (nofralloc
   mechanism, recipe commit 83c9b199). The 22 bl sites / 13 targets read
   extern void decls. The 12 far-global lis@ha/addi@l pairs (lbl_80320040
   bss 0x20, lbl_8026FE18 rodata 0x1E8, lbl_80330708 bss 0x578;
   symbols.txt data:object sites) keep their @ha/@l relocs verbatim on
   array externs (rows 2185/2198; monster_800C15A8.c precedent on
   lbl_8026FE18/lbl_80330708, monster_800BF69C.c precedent on
   lbl_80320040). Zero sda21 sites, zero stmw/lmw, zero mtctr/bctrl, zero
   crclr/crset, zero lwzu/psq, zero addic. reloc sites (Q283 wall clean),
   zero scheduler fillers: default flags. This TU emits no .sdata/.sdata2
   of its own, shifts no pool, needs no home grant. */

extern void fn_800138F4(...);
extern void fn_80013A90(...);
extern void fn_80013E24(...);
extern void fn_80013F6C(...);
extern void fn_80014000(...);
extern void fn_800142D4(...);
extern void fn_800B5708(...);
extern void fn_800BB0E8(...);
extern void fn_800BDE40(...);
extern void fn_800BE228(...);
extern void fn_801262F0(...);
extern void fn_8019D6C8(...);
extern void fn_8019DB68(...);

extern unsigned char lbl_8026FE18[];
extern unsigned char lbl_80320040[];
extern unsigned char lbl_80330708[];

asm void fn_800C2750(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320040@ha
    li r3, 0x20
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r4, lbl_80320040@l
    li r4, 0x1a0
    bl fn_80014000
    addi r3, r31, 0x0
    li r4, 0x80
    bl fn_80013F6C
    addi r3, r31, 0x20
    li r4, 0x80
    bl fn_80013F6C
    addi r3, r31, 0x40
    li r4, 0x80
    bl fn_80013F6C
    addi r3, r31, 0x0
    bl fn_800142D4
    bl fn_800BB0E8
    bl fn_800B5708
    bl fn_801262F0
    bl fn_8019D6C8
    bl fn_8019DB68
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x167
    bl fn_80013E24
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r31, r3, 0xb4
    mr r3, r31
    bl fn_800BE228
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x17b
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x187
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x193
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x19f
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x1ac
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x1b9
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x1c6
    bl fn_800BDE40
    lis r4, lbl_8026FE18@ha
    mr r3, r31
    addi r4, r4, lbl_8026FE18@l
    addi r4, r4, 0x1ce
    bl fn_800BDE40
    lis r3, lbl_8026FE18@ha
    addi r3, r3, lbl_8026FE18@l
    addi r3, r3, 0x1d6
    bl fn_80013A90
    bl fn_800138F4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
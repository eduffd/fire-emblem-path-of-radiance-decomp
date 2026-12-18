/* game/monster_801C970C_mid.s whole-unit conversion (FIED-22 wave-91 lane Q349,
   COORDINATION row FIED-22-Q349; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2334/2338 exemplars).
   1 fn, 82 instructions, 0 labels, .text 0x801C9940-0x801C9A88 (328B),
   straight-line (zero branch instructions). The fn is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written DOL order,
   prologue/epilogue/blr included - the scheduler never runs over asm-function
   bodies, so scheduling/register-allocation products match by construction.
   Dance census clean: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0
   lfd bias literals (standing order 22 dissolved per LANE-SPECIFIC CONTEXT; no
   .s band carved). The 3 sda21 lwz reads over lbl_803682B8 (data:4byte .sbss)
   go named-external int scalars with @sda21 dropped and (r0) kept
   (monster_801C970C_head.c precedent on the same symbol; row 2176 rule: no
   definitions needed), so this TU emits no .sdata2/.sdata of its own, shifts
   no pool, needs no home grant. The 6 psq_st + 6 psq_l quantizers `0, qr0`
   spell numeric 0 (row 2175). The 6 lfs and 6 lfd are numeric stack offsets
   (stack-only). The 8 bl sites over 8 distinct out-of-unit fn_ targets read
   extern void decls. Zero ha/l pairs, zero stmw/lmw, zero mtctr/bctrl, zero
   crclr/crset, zero lwzu/addic, zero 48 00 00 04 scheduler fillers, so
   default flags (rows 2334/2338). Label census scanned every operand
   identifier (Q5 lesson): vocabulary is only fn_/lbl_, no .L labels, no
   __files-form or jumptable_* externs, zero addic. label-@l sites (Q283 wall
   clean). The sibling head fn_801C9734 (440B) and tail fn_801C98EC (84B)
   landed separately as C per rows Q318/1509. */

extern void fn_800DBB74(...);
extern void fn_800DC3B0(...);
extern void fn_800E8FCC(...);
extern void fn_800E9018(...);
extern void fn_8011C984(...);
extern void fn_8011C9E4(...);
extern void fn_801CAF2C(...);
extern void fn_801CAF8C(...);

extern int lbl_803682B8;

asm void fn_801C9940(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stfd f30, 0x70(r1)
    psq_st f30, 0x78(r1), 0, 0
    stfd f29, 0x60(r1)
    psq_st f29, 0x68(r1), 0, 0
    stfd f28, 0x50(r1)
    psq_st f28, 0x58(r1), 0, 0
    stfd f27, 0x40(r1)
    psq_st f27, 0x48(r1), 0, 0
    stfd f26, 0x30(r1)
    psq_st f26, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r3, lbl_803682B8(r0)
    lwz r3, 0x438(r3)
    bl fn_800DC3B0
    lwz r30, lbl_803682B8(r0)
    mr r29, r3
    lwz r3, 0x430(r30)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r30)
    bl fn_8011C984
    mr r4, r29
    mr r30, r3
    bl fn_801CAF2C
    mr r31, r3
    mr r3, r30
    bl fn_801CAF8C
    mr r0, r3
    addi r3, r1, 0x14
    mr r30, r0
    mr r4, r30
    bl fn_800E8FCC
    lfs f29, 0x14(r1)
    mr r4, r30
    lfs f30, 0x18(r1)
    addi r3, r1, 0x8
    lfs f31, 0x1c(r1)
    bl fn_800DBB74
    lfs f26, 0x8(r1)
    mr r3, r30
    lfs f27, 0xc(r1)
    lfs f28, 0x10(r1)
    bl fn_800E9018
    lwz r4, lbl_803682B8(r0)
    slwi r0, r29, 2
    li r3, 0x0
    lwz r4, 0x42c(r4)
    lwzx r0, r4, r0
    stfs f29, 0x0(r31)
    stfs f30, 0x4(r31)
    stfs f31, 0x8(r31)
    stfs f26, 0xc(r31)
    stfs f27, 0x10(r31)
    stfs f28, 0x14(r31)
    stfs f1, 0x18(r31)
    stw r0, 0x1c(r31)
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    psq_l f30, 0x78(r1), 0, 0
    lfd f30, 0x70(r1)
    psq_l f29, 0x68(r1), 0, 0
    lfd f29, 0x60(r1)
    psq_l f28, 0x58(r1), 0, 0
    lfd f28, 0x50(r1)
    psq_l f27, 0x48(r1), 0, 0
    lfd f27, 0x40(r1)
    psq_l f26, 0x38(r1), 0, 0
    lfd f26, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x94(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

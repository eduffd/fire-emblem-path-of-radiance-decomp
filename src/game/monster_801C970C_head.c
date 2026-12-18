/* game/monster_801C970C_head.s whole-unit conversion (FIED-22 wave-84 lane Q318,
   COORDINATION row FIED-22-Q318; recipe 83c9b199; rows 2175/2185/2186/2195/
   2198/2334/2338 exemplars).
   1 fn, 110 instructions, 1 label, .text 0x801C9734-0x801C98EC (440B).
   The fn is a nofralloc register-asm function transcribed verbatim from the
   DOL slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. Dance census clean: 0 fsubs,
   0 xoris 0x8000, 0 lis 0x4330 stack-packs, 0 lfd bias literals (standing
   order 22 dissolved per LANE-SPECIFIC CONTEXT; no .s band carved). The 2
   sda21 lwz reads over lbl_803682B8/lbl_80368278 (both data:4byte .sbss)
   go named-external int scalars with @sda21 dropped and (r0) kept
   (monster_801C9A90.c precedent; row 2176 rule: no definitions needed), so
   this TU emits no .sdata2/.sdata of its own, shifts no pool, needs no home
   grant. The 7 lis@ha/addi@l pairs over lbl_8027D8B0 (.rodata 0x200) keep
   their relocs verbatim on the unsigned char[] extern (rows 2185/2198).
   Zero crclr/crset, zero mtctr/bctrl, zero stmw/lmw, zero lwzu/psq, zero
   addic, zero 48 00 00 04 scheduler fillers, so default flags
   (rows 2334/2338). The 21 bl sites over 12 distinct out-of-unit targets
   read extern void decls (strlen unprototyped, Q251/Q253/Q258/Q263). The
   1 .L_ branch label spells L + last-5-hex (LC985C, collision-free).
   Label census scanned every operand identifier (Q5 lesson): vocabulary is
   only fn_/lbl_/.L_/strlen, no __files-form or jumptable_* externs, zero
   addic. label-@l sites (Q283 wall clean). The sibling tail fn_801C98EC
   (84B) landed separately as C per row 1509. */

extern void fn_800C9400(...);
extern void fn_800C9758(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void fn_800C9A60(...);
extern void fn_800CB90C(...);
extern void fn_800DF6DC(...);
extern void fn_8011C984(...);
extern void fn_8011C9E4(...);
extern void fn_801CA814(...);
extern void fn_801CB25C(...);
extern void strlen(...);

extern unsigned char lbl_8027D8B0[];
extern int lbl_80368278;
extern int lbl_803682B8;

asm void fn_801C9734(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x0
    stw r31, 0x4c(r1)
    stw r0, 0x3c(r1)
    lwz r31, lbl_803682B8(r0)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    lwz r3, 0x430(r31)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r31)
    bl fn_8011C984
    mr r31, r3
    addi r3, r1, 0x20
    mr r4, r31
    bl fn_801CB25C
    addi r3, r1, 0x2c
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    addi r3, r1, 0x20
    li r4, -0x1
    bl fn_800C9A60
    lwz r4, lbl_80368278(r0)
    addi r3, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C9758
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x8
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D8B0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8
    bl fn_800C992C
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0xe
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x2c(r1)
    addi r3, r1, 0x2c
    li r4, 0x0
    addi r6, r6, 0xe
    bl fn_800C9400
    cmpwi r3, 0x0
    beq LC985C
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x14
    addi r5, r4, lbl_8027D8B0@l
    addi r4, r1, 0x2c
    addi r5, r5, 0xf
    bl fn_800CB90C
    addi r3, r1, 0x38
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x14
    li r4, -0x1
    bl fn_800C9A60
    LC985C:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_800DF6DC
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_800C9A60
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x11
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D8B0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x11
    bl fn_800C992C
    mr r3, r31
    addi r4, r1, 0x38
    bl fn_801CA814
    addi r3, r1, 0x2c
    li r4, -0x1
    bl fn_800C9A60
    addi r3, r1, 0x38
    li r4, -0x1
    bl fn_800C9A60
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}
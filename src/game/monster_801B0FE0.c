/* game/monster_801B0FE0.s whole-unit conversion (FIED-22-Q347 lane).
   fn_801B0FE0 (336B, .text 0x801B0FE0-0x801B1130) is a nofralloc register-asm
   function transcribed verbatim from the DOL slice in written order (recipe
   83c9b199). Dance-free census (0 fsubs, standing order 22 dissolved per the
   Q4/Q8/Q48-Q76 precedent chain): all register instructions are register ops;
   zero sda21 sites, zero lis@ha/addi@l pairs, zero scheduler fillers (default
   flags), zero mtctr/bctrl/crclr/crset, zero lwzu/psq/addic. The four bl
   targets (fn_8013FF94 x3, fn_801400F4 x3, fn_8014027C x3, fn_8011D79C x1)
   read extern void decls; the six .L_ labels spell L+low-hex per the lane
   brief (L101C, L104C, L1074, L10A4, L10DC, L110C). This TU emits no
   .sdata2/.sdata of its own. */

extern void fn_8011D79C(...);
extern void fn_8013FF94(...);
extern void fn_801400F4(...);
extern void fn_8014027C(...);

asm void fn_801B0FE0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x4
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    bl fn_8013FF94
    mr. r30, r3
    bne L101C
    lwz r30, 0x4c(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    L101C:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L104C
    li r3, 0x138
    li r0, 0x74
    sth r3, 0x10(r1)
    mr r3, r31
    mr r4, r30
    addi r5, r1, 0x10
    sth r0, 0x12(r1)
    li r6, 0x0
    bl fn_8014027C
    L104C:
    mr r3, r31
    li r4, 0x6
    li r5, 0x0
    bl fn_8013FF94
    mr. r30, r3
    bne L1074
    lwz r30, 0x48(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    L1074:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L10A4
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_8014027C
    L10A4:
    lwz r3, 0x40(r31)
    lha r0, 0x3e(r3)
    cmpwi r0, 0x4
    beq L110C
    mr r3, r31
    li r4, 0x5
    li r5, 0x0
    bl fn_8013FF94
    mr. r30, r3
    bne L10DC
    lwz r30, 0x50(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    L10DC:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L110C
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L110C:
    lwz r3, 0x6c(r31)
    lwz r3, 0x20(r3)
    bl fn_8011D79C
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
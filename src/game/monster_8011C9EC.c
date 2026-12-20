/* game/monster_8011C9EC.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8011CA3C, fn_8011CAAC; 55 instructions; 1 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C9BC4(...);
extern void fn_800CA18C(...);
extern void fn_800CA91C(...);
extern void fn_800DD598(...);

asm void fn_8011CA3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r30, 0xac
    bl fn_800CA91C
    addi r3, r30, 0xac
    li r0, 0x0
    cmplw r3, r31
    stw r0, 0xbc(r30)
    beq L1CA94
    lbz r0, 0xc(r1)
    addi r6, r1, 0x8
    stb r0, 0x8(r1)
    lwz r0, 0x4(r31)
    lwz r4, 0x8(r31)
    mulli r0, r0, 0xc
    add r5, r4, r0
    bl fn_800DD598
    L1CA94:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8011CAAC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    mr r6, r4
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r5, 0x8(r1)
    li r5, 0x1
    lwz r0, 0xb0(r3)
    lwz r4, 0xb4(r3)
    addi r3, r31, 0xac
    mulli r0, r0, 0xc
    add r4, r4, r0
    bl fn_800CA18C
    lwz r0, 0xbc(r31)
    addi r3, r31, 0xb8
    lwz r4, 0xc0(r31)
    addi r6, r1, 0x8
    slwi r0, r0, 2
    li r5, 0x1
    add r4, r4, r0
    bl fn_800C9BC4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

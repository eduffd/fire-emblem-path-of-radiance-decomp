/* game/monster_80113650.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80113658; 37 instructions; 0 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_802032CC(...);

asm void fn_80113658(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r4
    mr r4, r3
    addi r3, r1, 0x14
    lwz r12, 0x40(r4)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lfs f2, 0x14(r1)
    mr r4, r31
    lfs f1, 0x18(r1)
    addi r3, r1, 0x8
    lfs f0, 0x1c(r1)
    stfs f2, 0x2c(r1)
    stfs f1, 0x30(r1)
    stfs f0, 0x34(r1)
    lwz r12, 0x40(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lfs f2, 0x8(r1)
    addi r3, r1, 0x2c
    lfs f1, 0xc(r1)
    addi r4, r1, 0x20
    lfs f0, 0x10(r1)
    stfs f2, 0x20(r1)
    stfs f1, 0x24(r1)
    stfs f0, 0x28(r1)
    bl fn_802032CC
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

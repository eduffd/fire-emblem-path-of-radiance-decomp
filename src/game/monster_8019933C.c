/* game/monster_8019933C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8019933C; 41 instructions; 4 local label(s).
   claim: .text       start:0x8019933C end:0x801993E0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern float lbl_8036AEA8;

asm void fn_8019933C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lbz r0, 0x14d(r4)
    cmplwi r0, 0x0
    beq L99368
    lfs f0, 0x15c(r4)
    lfs f1, 0x164(r4)
    b L993BC
    L99368:
    lbz r0, 0x14c(r4)
    cmplwi r0, 0x0
    beq L99380
    lfs f0, 0x48(r4)
    lfs f1, 0x50(r4)
    b L993BC
    L99380:
    lwz r0, 0xec(r4)
    cmplwi r0, 0x0
    beq L993B4
    mr r4, r0
    addi r3, r1, 0x8
    lwz r12, 0x40(r4)
    li r5, 0x0
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lfs f0, 0x8(r1)
    lfs f1, 0x10(r1)
    b L993BC
    L993B4:
    lfs f0, 0x48(r4)
    lfs f1, 0x50(r4)
    L993BC:
    stfs f0, 0x0(r31)
    lfs f0, lbl_8036AEA8(r0)
    stfs f0, 0x4(r31)
    stfs f1, 0x8(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

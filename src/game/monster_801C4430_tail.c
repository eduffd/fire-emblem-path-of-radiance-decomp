/* game/monster_801C4430_tail.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801C44A4; 48 instructions; 5 local label(s).
   claim: .text       start:0x801C44A4 end:0x801C4564
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800616A0(...);
extern void fn_800C426C(...);
extern void fn_800C428C(...);

asm void fn_801C44A4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r31
    stw r29, 0x14(r1)
    mr r29, r3
    LC44C8:
    lwz r4, 0x44(r29)
    addi r3, r30, 0x8
    lwz r0, 0x0(r4)
    add r3, r0, r3
    bl fn_800616A0
    addi r31, r31, 0x1
    addi r30, r30, 0xa8
    cmpwi r31, 0x10
    blt LC44C8
    lwz r3, 0x40(r29)
    bl fn_800616A0
    lwz r31, 0x44(r29)
    cmplwi r31, 0x0
    beq LC4540
    lwz r3, 0x0(r31)
    cmplwi r3, 0x0
    beq LC4520
    beq LC4518
    subi r3, r3, 0x10
    bl fn_800C426C
    LC4518:
    li r0, 0x0
    stw r0, 0x0(r31)
    LC4520:
    lwz r3, 0x4(r31)
    cmplwi r3, 0x0
    beq LC4538
    bl fn_800C426C
    li r0, 0x0
    stw r0, 0x4(r31)
    LC4538:
    mr r3, r31
    bl fn_800C428C
    LC4540:
    li r0, 0x0
    stw r0, 0x44(r29)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

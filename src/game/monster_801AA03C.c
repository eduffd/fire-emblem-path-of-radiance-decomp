/* game/monster_801AA03C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801AA064; 47 instructions; 7 local label(s).
   claim: .text       start:0x801AA064 end:0x801AA120
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80105BC0(...);
extern unsigned char lbl_80297278[];
extern unsigned char lbl_8032B3C0[];

asm void fn_801AA064(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r5
    stw r29, 0x14(r1)
    mr r29, r3
    addi r3, r29, 0x1bc
    lbz r31, 0x18(r4)
    mr r4, r31
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LAA0D0
    lis r3, lbl_80297278@ha
    addi r3, r3, lbl_80297278@l
    b LAA0C4
    LAA0A8:
    lwz r0, 0x0(r3)
    cmpw r31, r0
    bne LAA0C0
    cmplwi r4, 0x0
    beq LAA0C0
    b LAA0D4
    LAA0C0:
    addi r3, r3, 0x8
    LAA0C4:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    bne LAA0A8
    LAA0D0:
    li r3, 0x0
    LAA0D4:
    cmplwi r3, 0x0
    bne LAA0E4
    li r3, 0x0
    b LAA104
    LAA0E4:
    lwz r12, 0x4(r3)
    mr r3, r29
    mr r4, r30
    mtctr r12
    bctrl
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    LAA104:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

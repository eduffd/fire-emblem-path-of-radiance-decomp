/* game/monster_801A9FF0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801AA000; 13 instructions; 0 local label(s).
   claim: .text       start:0x801AA000 end:0x801AA034
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800F3860(...);
extern unsigned char lbl_8027B808[];

asm void fn_801AA000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B808@ha
    li r5, 0x1d
    addi r6, r3, lbl_8027B808@l
    stw r0, 0x14(r1)
    mr r3, r4
    addi r4, r6, 0x1d
    bl fn_800F3860
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

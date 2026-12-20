/* game/monster_8017A310.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8017A310; 31 instructions; 0 local label(s).
   claim: .text       start:0x8017A310 end:0x8017A38C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_801FFD5C(...);
extern void fn_801FFD6C(...);
extern void fn_801FFD74(...);
extern unsigned char lbl_80278778[];

asm void fn_8017A310(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80278778@ha
    stw r0, 0x14(r1)
    addi r0, r5, lbl_80278778@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r4
    mr r4, r0
    bl fn_801FFD74
    mr r0, r3
    mr r3, r30
    lwz r12, 0x10(r30)
    mr r31, r0
    lwz r12, 0xc(r12)
    mtctr r12
    bctrl
    mr r5, r3
    lwz r3, 0x0(r30)
    mr r6, r31
    li r4, 0x1
    bl fn_801FFD5C
    mr r3, r31
    bl fn_801FFD6C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

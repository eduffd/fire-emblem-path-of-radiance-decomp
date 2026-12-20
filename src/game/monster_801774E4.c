/* game/monster_801774E4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801774E4; 26 instructions; 0 local label(s).
   claim: .text       start:0x801774E4 end:0x8017754C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C5B8(...);
extern unsigned char lbl_80294604[];
extern unsigned char lbl_802EF4C8[];

asm void fn_801774E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80294604@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80294604@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    bl fn_8000C0C0
    mr r31, r3
    lis r4, lbl_802EF4C8@ha
    stw r30, 0x60(r3)
    addi r5, r4, lbl_802EF4C8@l
    li r0, 0x89
    li r4, 0x2e
    stb r0, 0x8(r5)
    bl fn_8000C070
    lwz r3, 0x5c(r31)
    bl fn_8000C5B8
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

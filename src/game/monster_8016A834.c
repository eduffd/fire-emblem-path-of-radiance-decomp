/* game/monster_8016A834.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_8016A834, fn_8016A888; 32 instructions; 0 local label(s).
   claim: .text       start:0x8016A834 end:0x8016A8B4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000E0E4(...);
extern unsigned char lbl_80277BC0[];
extern unsigned char lbl_80293D8C[];
extern unsigned char lbl_802EF4C8[];

asm void fn_8016A834(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802EF4C8@ha
    lis r3, lbl_80293D8C@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802EF4C8@l
    li r0, 0x81
    addi r3, r3, lbl_80293D8C@l
    stw r31, 0xc(r1)
    mr r31, r4
    stb r0, 0x8(r5)
    bl fn_8000C0C0
    stw r31, 0x50(r3)
    li r4, 0x5
    bl fn_8000C070
    lwz r0, 0x14(r1)
    li r3, 0x4
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016A888(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80277BC0@ha
    addi r3, r3, lbl_80277BC0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x196
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

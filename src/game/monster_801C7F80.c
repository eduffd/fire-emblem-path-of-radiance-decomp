/* game/monster_801C7F80.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801C7F80; 16 instructions; 0 local label(s).
   claim: .text       start:0x801C7F80 end:0x801C7FC0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CAA0(...);
extern void fn_801C7FC0(...);
extern unsigned char lbl_802983C0[];

asm void fn_801C7F80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802983C0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802983C0@l
    stw r31, 0xc(r1)
    bl fn_8000CAA0
    mr r31, r3
    bl fn_801C7FC0
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

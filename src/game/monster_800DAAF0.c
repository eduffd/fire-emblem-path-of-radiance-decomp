/* game/monster_800DAAF0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800DAAF0; 13 instructions; 0 local label(s).
   claim: .text       start:0x800DAAF0 end:0x800DAB24
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800DAB24(...);
extern int lbl_803678B8;

asm void fn_800DAAF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r5, r4
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r4, lbl_803678B8(r0)
    bl fn_800DAB24
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

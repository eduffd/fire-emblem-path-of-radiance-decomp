/* game/monster_800D6F34.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800D6F34; 28 instructions; 0 local label(s).
   claim: .text       start:0x800D6F34 end:0x800D6FA4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800D758C(...);
extern void fn_800D75C4(...);
extern void fn_800DA2CC(...);
extern void fn_800DAAC0(...);
extern void fn_800DC3B0(...);
extern void fn_8011C9E4(...);
extern int lbl_80367898;
extern int lbl_803678A8;

asm void fn_800D6F34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r3, lbl_803678A8(r0)
    bl fn_800D75C4
    lwz r3, lbl_80367898(r0)
    bl fn_800D758C
    lwz r3, lbl_80367898(r0)
    lwz r3, 0x428(r3)
    bl fn_8011C9E4
    neg r0, r3
    lwz r4, lbl_80367898(r0)
    or r0, r0, r3
    srwi r0, r0, 31
    lwz r3, 0x424(r4)
    mr r31, r0
    bl fn_800DC3B0
    mr r4, r31
    bl fn_800DAAC0
    lwz r3, lbl_803678A8(r0)
    bl fn_800DA2CC
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

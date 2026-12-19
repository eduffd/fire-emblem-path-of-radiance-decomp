/* game/monster_8017F5EC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8017F5EC; 25 instructions; 0 local label(s).
   claim: .text       start:0x8017F5EC end:0x8017F650
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80059208(...);
extern void fn_8006D948(...);
extern void fn_8017F650(...);
extern unsigned char lbl_802788B8[];
extern float lbl_8036AC88;

asm void fn_8017F5EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stw r0, 0x3c(r3)
    li r0, 0xff
    lis r3, lbl_802788B8@ha
    addi r3, r3, lbl_802788B8@l
    stw r0, 0x40(r31)
    addi r3, r3, 0x122
    bl fn_8006D948
    stw r3, 0x34(r31)
    lis r3, fn_8017F650@ha
    lfs f0, lbl_8036AC88(r0)
    addi r3, r3, fn_8017F650@l
    mr r4, r31
    stfs f0, 0x38(r31)
    bl fn_80059208
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

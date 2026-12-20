/* game/monster_8013E314.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8013E314; 27 instructions; 2 local label(s).
   claim: .text       start:0x8013E314 end:0x8013E380
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C428C(...);
extern unsigned char lbl_80291C50[];
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];

asm void fn_8013E314(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L3E368
    lis r3, lbl_80291C50@ha
    addi r0, r3, lbl_80291C50@l
    stw r0, 0x4(r31)
    beq L3E358
    lis r3, lbl_80291DA0@ha
    addi r0, r3, lbl_80291DA0@l
    stw r0, 0x4(r31)
    beq L3E358
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L3E358:
    extsh. r0, r4
    ble L3E368
    mr r3, r31
    bl fn_800C428C
    L3E368:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

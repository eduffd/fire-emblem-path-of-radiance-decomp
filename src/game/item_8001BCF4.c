/* game/item_8001BCF4.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8001BCF4; 22 instructions; 1 local label(s).
   claim: .text       start:0x8001BCF4 end:0x8001BD4C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C2EF8(...);
extern unsigned char lbl_80268820[];
extern unsigned char lbl_803206EC[];

asm void fn_8001BCF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x5(r3)
    clrlwi. r4, r0, 26
    beq L1BD38
    lis r5, lbl_80268820@ha
    lis r3, lbl_803206EC@ha
    addi r5, r5, lbl_80268820@l
    addi r3, r3, lbl_803206EC@l
    addi r5, r5, 0x3b
    bl fn_800C2EF8
    lbz r0, 0x5(r31)
    rlwimi r0, r3, 0, 26, 31
    stb r0, 0x5(r31)
    L1BD38:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

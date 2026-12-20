/* game/monster_801A2300.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_801A251C, fn_801A2570; 42 instructions; 5 local label(s).
   claim: .text       start:0x801A251C end:0x801A25C4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000C0C0(...);
extern void fn_8000CAF0(...);
extern void fn_800C0658(...);
extern void fn_800C1060(...);
extern void fn_80127C48(...);
extern unsigned char lbl_80296FA8[];
extern char lbl_80367289;

asm void fn_801A251C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80296FA8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80296FA8@l
    bl fn_8000C0C0
    cmplwi r3, 0x0
    beq LA2540
    b LA2560
    LA2540:
    bl fn_80127C48
    cmplwi r3, 0x0
    bne LA2550
    bl fn_800C0658
    LA2550:
    lis r5, lbl_80296FA8@ha
    mr r4, r3
    addi r3, r5, lbl_80296FA8@l
    bl fn_8000CAF0
    LA2560:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801A2570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x1
    stw r0, 0x14(r1)
    lbz r4, lbl_80367289(r0)
    subi r0, r4, 0x1
    clrlwi r4, r0, 24
    subfic r0, r4, 0x1
    orc r4, r5, r4
    srwi r0, r0, 1
    subf r0, r0, r4
    srwi. r0, r0, 31
    bne LA25A8
    li r5, 0x0
    LA25A8:
    clrlwi. r0, r5, 24
    beq LA25B4
    bl fn_800C1060
    LA25B4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

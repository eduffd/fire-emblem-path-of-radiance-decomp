/* game/monster_80136D88.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80136D88, fn_80136E00; 56 instructions; 3 local label(s).
   claim: .text       start:0x80136D88 end:0x80136E68
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C428C(...);
extern unsigned char lbl_802918E0[];
extern unsigned char lbl_80295478[];

asm void fn_80136D88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L36DE4
    lis r4, lbl_802918E0@ha
    addi r0, r4, lbl_802918E0@l
    stw r0, 0x0(r30)
    beq L36DD4
    lis r4, lbl_80295478@ha
    addi r0, r4, lbl_80295478@l
    stw r0, 0x0(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    L36DD4:
    extsh. r0, r31
    ble L36DE4
    mr r3, r30
    bl fn_800C428C
    L36DE4:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80136E00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L36E4C
    lis r4, lbl_80295478@ha
    addi r0, r4, lbl_80295478@l
    stw r0, 0x0(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    extsh. r0, r31
    ble L36E4C
    mr r3, r30
    bl fn_800C428C
    L36E4C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

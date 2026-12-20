/* game/monster_800C4604.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800C4664, fn_800C469C; 49 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void strcmp(...);
extern unsigned char lbl_80320B88[];
extern int lbl_80367868;
extern int lbl_80367870;

asm void fn_800C4664(...) {
    nofralloc
    lwz r5, lbl_80367868(r0)
    lwz r4, 0x18(r5)
    b LC4674
    LC4670:
    mr r4, r0
    LC4674:
    lwz r0, 0xc(r4)
    cmplwi r0, 0x0
    bne LC4670
    lwz r0, 0x1c(r5)
    add r0, r0, r3
    stw r0, 0x1c(r5)
    lwz r0, 0x10(r4)
    add r0, r0, r3
    stw r0, 0x10(r4)
    blr
}

asm void fn_800C469C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80320B88@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    addi r30, r4, lbl_80320B88@l
    stw r29, 0x14(r1)
    mr r29, r3
    LC46C4:
    lwz r4, 0x0(r30)
    cmplwi r4, 0x0
    beq LC46FC
    mr r3, r29
    addi r4, r4, 0x4
    bl strcmp
    cmpwi r3, 0x0
    bne LC46FC
    lis r3, lbl_80320B88@ha
    slwi r0, r31, 2
    addi r3, r3, lbl_80320B88@l
    lwzx r0, r3, r0
    stw r0, lbl_80367870(r0)
    b LC470C
    LC46FC:
    addi r31, r31, 0x1
    addi r30, r30, 0x4
    cmpwi r31, 0x10
    blt LC46C4
    LC470C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

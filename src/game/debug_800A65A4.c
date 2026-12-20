/* game/debug_800A65A4.c whole-unit asm->C conversion (predicate campaign).
   3 fn(s): fn_800A65D4, fn_800A6630, fn_800A66B4; 83 instructions; 5 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_801044E0(...);
extern void fn_80105BC0(...);
extern void fn_8019C8A4(...);
extern void fn_801A4714(...);
extern void fn_801A75DC(...);
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_80330EAC[];
extern char lbl_80367289;

asm void fn_800A65D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x8
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r31, 0x1bc
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LA6604
    li r3, 0x0
    b LA661C
    LA6604:
    addi r3, r31, 0x1bc
    li r4, 0x9
    bl fn_80105BC0
    clrlwi r0, r3, 24
    cntlzw r0, r0
    srwi r3, r0, 5
    LA661C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6630(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r5, lbl_80330EAC@l
    li r5, -0x1
    lwz r4, 0x0(r4)
    bl fn_801A75DC
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r4, 0xa(r4)
    addi r3, r5, lbl_80330EAC@l
    bl fn_801A4714
    lis r3, lbl_80330EAC@ha
    li r4, 0x4
    addi r5, r3, lbl_80330EAC@l
    mr r3, r31
    lbz r0, 0x1a6(r5)
    rlwimi r0, r4, 2, 27, 29
    li r4, 0x0
    stb r0, 0x1a6(r5)
    bl fn_8019C8A4
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A66B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x14(r1)
    lbz r3, lbl_80367289(r0)
    subi r0, r3, 0x1
    clrlwi r3, r0, 24
    subfic r0, r3, 0x1
    orc r3, r4, r3
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi. r0, r0, 31
    bne LA66EC
    li r4, 0x0
    LA66EC:
    clrlwi. r0, r4, 24
    bne LA66FC
    li r3, 0x0
    b LA6710
    LA66FC:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    addi r3, r3, 0x1a4
    bl fn_801044E0
    LA6710:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

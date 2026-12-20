/* game/monster_800CA5FC.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800CA7F4; 74 instructions; 10 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcpy(...);
extern unsigned char __files[];
extern unsigned char lbl_80270350[];
extern char lbl_80366E43;

asm void fn_800CA7F4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, -0x2
    stmw r27, 0x1c(r1)
    mr r30, r4
    cmplw r30, r0
    mr r29, r3
    mr r31, r5
    ble LCA840
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x171
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LCA840:
    lwz r0, 0x4(r29)
    cmplw r30, r0
    ble LCA8F0
    li r0, 0x3
    stw r0, 0x8(r1)
    lwz r0, 0x4(r29)
    cmplwi r0, 0x3
    bge LCA868
    addi r3, r1, 0x8
    b LCA86C
    LCA868:
    addi r3, r29, 0x4
    LCA86C:
    lwz r27, 0x0(r3)
    b LCA884
    LCA874:
    slwi r4, r27, 1
    clrlslwi r3, r27, 31, 1
    addi r0, r4, 0x3
    subf r27, r3, r0
    LCA884:
    cmplw r27, r30
    blt LCA874
    addi r3, r27, 0x1
    bl fn_800C42D8
    mr. r28, r3
    bne LCA8C0
    lis r4, __files@ha
    lis r3, lbl_80270350@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_80270350@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x7c
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LCA8C0:
    lwz r4, 0x8(r29)
    cmplwi r4, 0x0
    beq LCA8E8
    clrlwi. r0, r31, 24
    beq LCA8E0
    lwz r5, 0x0(r29)
    mr r3, r28
    bl memcpy
    LCA8E0:
    lwz r3, 0x8(r29)
    bl fn_800C428C
    LCA8E8:
    stw r28, 0x8(r29)
    stw r27, 0x4(r29)
    LCA8F0:
    lwz r3, 0x8(r29)
    cmplwi r3, 0x0
    beq LCA904
    lbz r0, lbl_80366E43(r0)
    stbx r0, r3, r30
    LCA904:
    stw r30, 0x0(r29)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

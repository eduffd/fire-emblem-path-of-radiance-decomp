/* game/monster_800D6898.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800D6898, fn_800D6940; 57 instructions; 4 local label(s).
   claim: .text       start:0x800D6898 end:0x800D697C
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800CA728(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern unsigned char __files[];
extern unsigned char lbl_802704F8[];

asm void fn_800D6898(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stmw r26, 0x18(r1)
    mr r28, r5
    lwz r31, 0x0(r4)
    mr r27, r4
    mr r26, r3
    mr r29, r6
    cmplw r28, r31
    mr r30, r7
    stw r0, 0x4(r3)
    ble LD68F4
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x9b3
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    LD68F4:
    subf r5, r28, r31
    cmplw r5, r29
    ble LD6904
    mr r5, r29
    LD6904:
    lwz r4, 0x8(r27)
    mr r3, r26
    lbz r0, 0xc(r1)
    mr r6, r30
    add r4, r4, r28
    addi r7, r1, 0x8
    stb r0, 0x8(r1)
    add r5, r4, r5
    bl fn_800CA728
    mr r3, r26
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800D6940(...) {
    nofralloc
    lwz r4, 0x4(r3)
    li r0, 0x58
    lwz r5, 0x8(r3)
    mulli r4, r4, 0x58
    add r6, r5, r4
    addi r4, r6, 0x57
    subf r4, r5, r4
    divwu r4, r4, r0
    mtctr r4
    cmplw r6, r5
    ble LD6970
    LD696C:
    bdnz LD696C
    LD6970:
    li r0, 0x0
    stw r0, 0x4(r3)
    blr
}

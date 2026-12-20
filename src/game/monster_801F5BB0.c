/* game/monster_801F5BB0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801F5FE0; 52 instructions; 2 local label(s).
   claim: .text       start:0x801F5FE0 end:0x801F60B0
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GBAGetStatus(...);
extern void GBARead(...);
extern void GBAReset(...);
extern void fn_800056CC(...);
extern void fn_8000C070(...);
extern void fn_8000C188(...);
extern unsigned char lbl_80280B58[];

asm void fn_801F5FE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lha r4, 0x48(r3)
    addi r0, r4, 0x1
    sth r0, 0x48(r3)
    lha r0, 0x48(r3)
    cmpwi r0, 0xf0
    ble LF6018
    li r4, 0x2
    bl fn_8000C070
    b LF609C
    LF6018:
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4b
    bl GBAReset
    cmpwi r3, 0x0
    bne LF609C
    lwz r3, 0x38(r31)
    addi r4, r31, 0x4b
    bl GBAGetStatus
    cmpwi r3, 0x0
    bne LF609C
    lbz r0, 0x4b(r31)
    cmplwi r0, 0x28
    bne LF609C
    lwz r3, 0x38(r31)
    addi r4, r31, 0x40
    addi r5, r31, 0x4b
    bl GBARead
    cmpwi r3, 0x0
    bne LF609C
    lwz r8, 0x40(r31)
    lis r3, lbl_80280B58@ha
    addi r3, r3, lbl_80280B58@l
    srwi r4, r8, 24
    extrwi r5, r8, 8, 8
    addi r3, r3, 0x164
    extrwi r6, r8, 8, 16
    clrlwi r7, r8, 24
    crxor 6, 6, 6
    bl fn_800056CC
    li r0, 0x0
    mr r3, r31
    sth r0, 0x48(r31)
    bl fn_8000C188
    LF609C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

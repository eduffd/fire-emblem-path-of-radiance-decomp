/* game/monster_8014D2CC.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_8014D2CC; 58 instructions; 8 local label(s).
   claim: .text       start:0x8014D2CC end:0x8014D3B4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8001D2A4(...);
extern void fn_80037BD0(...);
extern unsigned char lbl_802CA264[];

asm void fn_8014D2CC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802CA264@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r30, 0x18(r3)
    lwz r29, lbl_802CA264@l(r4)
    b L4D334
    L4D2F8:
    lwz r31, 0x184(r29)
    li r28, 0x0
    L4D300:
    mr r3, r29
    mr r4, r28
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L4D324
    bl fn_8001D2A4
    extrwi r0, r3, 15, 16
    add r30, r30, r0
    L4D324:
    addi r28, r28, 0x1
    cmpwi r28, 0x8
    blt L4D300
    mr r29, r31
    L4D334:
    cmplwi r29, 0x0
    bne L4D2F8
    lis r3, lbl_802CA264@ha
    addi r3, r3, lbl_802CA264@l
    lwz r28, 0x3c(r3)
    b L4D388
    L4D34C:
    lwz r31, 0x184(r28)
    li r29, 0x0
    L4D354:
    mr r3, r28
    mr r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L4D378
    bl fn_8001D2A4
    extrwi r0, r3, 15, 16
    add r30, r30, r0
    L4D378:
    addi r29, r29, 0x1
    cmpwi r29, 0x8
    blt L4D354
    mr r28, r31
    L4D388:
    cmplwi r28, 0x0
    bne L4D34C
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

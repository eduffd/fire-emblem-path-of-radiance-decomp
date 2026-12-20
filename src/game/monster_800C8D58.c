/* game/monster_800C8D58.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_800C8D58, fn_800C8DCC; 105 instructions; 9 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800C9400(...);
extern void strlen(...);

asm void fn_800C8D58(...) {
    nofralloc
    lwz r5, 0x1c(r4)
    lwz r4, 0x24(r4)
    cmplwi r5, 0x0
    beq LC8D84
    lwz r0, 0x0(r5)
    cmpw r4, r0
    bge LC8D84
    mulli r0, r4, 0x38
    lwz r4, 0x4(r5)
    add r5, r4, r0
    b LC8D88
    LC8D84:
    li r5, 0x0
    LC8D88:
    lwz r4, 0x18(r5)
    lwz r0, 0x1c(r5)
    stw r4, 0x0(r3)
    stw r0, 0x4(r3)
    lwz r4, 0x20(r5)
    lwz r0, 0x24(r5)
    stw r4, 0x8(r3)
    stw r0, 0xc(r3)
    lwz r4, 0x28(r5)
    lwz r0, 0x2c(r5)
    stw r4, 0x10(r3)
    stw r0, 0x14(r3)
    lwz r4, 0x30(r5)
    lwz r0, 0x34(r5)
    stw r4, 0x18(r3)
    stw r0, 0x1c(r3)
    blr
}

asm void fn_800C8DCC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r25, r4
    mr r31, r3
    mr r26, r5
    lwz r29, 0x1c(r4)
    cmplwi r29, 0x0
    beq LC8EA4
    li r30, 0x0
    mr r27, r30
    b LC8E98
    LC8E00:
    cmplwi r29, 0x0
    beq LC8E1C
    cmpw r30, r0
    bge LC8E1C
    lwz r0, 0x4(r29)
    add r28, r0, r27
    b LC8E20
    LC8E1C:
    li r28, 0x0
    LC8E20:
    mr r3, r28
    bl strlen
    lwz r5, 0x0(r26)
    mr r7, r3
    mr r3, r26
    mr r6, r28
    li r4, 0x0
    bl fn_800C9400
    cmpwi r3, 0x0
    bne LC8E90
    stw r30, 0x24(r25)
    lwz r3, 0x18(r28)
    lwz r0, 0x1c(r28)
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    lwz r3, 0x20(r28)
    lwz r0, 0x24(r28)
    stw r3, 0x8(r31)
    stw r0, 0xc(r31)
    lwz r3, 0x28(r28)
    lwz r0, 0x2c(r28)
    stw r3, 0x10(r31)
    stw r0, 0x14(r31)
    lwz r3, 0x30(r28)
    lwz r0, 0x34(r28)
    stw r3, 0x18(r31)
    stw r0, 0x1c(r31)
    b LC8EE8
    LC8E90:
    addi r27, r27, 0x38
    addi r30, r30, 0x1
    LC8E98:
    lwz r0, 0x0(r29)
    cmpw r30, r0
    blt LC8E00
    LC8EA4:
    li r6, 0x0
    lwz r5, 0x18(r1)
    stw r6, 0x0(r31)
    lwz r4, 0x1c(r1)
    stw r6, 0x4(r31)
    lwz r3, 0x20(r1)
    stw r6, 0x8(r31)
    lwz r0, 0x24(r1)
    stw r6, 0xc(r31)
    stw r5, 0x10(r31)
    stw r4, 0x14(r31)
    stw r3, 0x18(r31)
    stw r6, 0x8(r1)
    stw r6, 0xc(r1)
    stw r6, 0x10(r1)
    stw r6, 0x14(r1)
    stw r0, 0x1c(r31)
    LC8EE8:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

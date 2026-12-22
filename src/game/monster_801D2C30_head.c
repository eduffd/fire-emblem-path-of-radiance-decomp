
extern void fn_80016BDC(...);
extern void fn_800506E0(...);
extern void fn_8006140C(...);
extern void fn_800616A0(...);
extern void fn_80061870(...);
extern void fn_800639B4(...);
extern void fn_800BE728(...);
extern void fn_800BE800(...);
extern void fn_800BE914(...);
extern void fn_801C1824(...);
extern void fn_801D2FE4(...);
extern void item_id_category(...);

asm void fn_801D2C30(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    addi r5, r1, 0x14
    addi r6, r1, 0x18
    stmw r25, 0x34(r1)
    mr r27, r3
    addi r29, r27, 0x70
    addi r3, r1, 0x10
    addi r4, r27, 0x6c
    lha r30, 0x4e(r27)
    stw r29, 0x18(r1)
    lwz r0, 0x74(r27)
    stw r0, 0x14(r1)
    bl fn_801C1824
    bl fn_800BE914
    mr r31, r3
    li r28, 0x0
    b LD2D6C
    LD2C7C:
    mr r3, r28
    bl fn_800BE800
    clrlwi. r0, r3, 24
    beq LD2D68
    li r0, 0x0
    stw r28, 0x1c(r1)
    mr r3, r28
    stw r0, 0x20(r1)
    stw r0, 0x24(r1)
    bl fn_800BE728
    li r26, 0x0
    mr r25, r3
    bl item_id_category
    clrlwi r0, r3, 24
    cmpwi r0, 0x5
    beq LD2CD8
    bge LD2CD8
    cmpwi r0, 0x1
    beq LD2CCC
    b LD2CD8
    LD2CCC:
    mr r3, r25
    bl fn_80016BDC
    mr r26, r3
    LD2CD8:
    cmplwi r26, 0x0
    beq LD2D40
    lwz r3, 0x20(r1)
    cmplwi r3, 0x0
    beq LD2CF0
    bl fn_800616A0
    LD2CF0:
    bl fn_80061870
    stw r3, 0x20(r1)
    addi r0, r26, 0x1c
    li r4, 0x0
    stw r0, 0x4(r3)
    mr r3, r26
    lwz r5, 0x20(r1)
    lwz r0, 0x0(r5)
    oris r0, r0, 0x5002
    ori r0, r0, 0x8400
    stw r0, 0x0(r5)
    bl fn_800506E0
    bl fn_800639B4
    lwz r4, 0x20(r1)
    stw r3, 0x44(r4)
    stw r26, 0x24(r1)
    lwz r3, 0x20(r1)
    stw r26, 0x90(r3)
    lwz r3, 0x20(r1)
    bl fn_8006140C
    LD2D40:
    stw r29, 0xc(r1)
    addi r3, r1, 0x8
    addi r4, r27, 0x6c
    addi r5, r1, 0xc
    addi r6, r1, 0x1c
    bl fn_801D2FE4
    lwz r3, 0x20(r1)
    cmplwi r3, 0x0
    beq LD2D68
    bl fn_800616A0
    LD2D68:
    addi r28, r28, 0x1
    LD2D6C:
    cmpw r28, r31
    blt LD2C7C
    lwz r25, 0x6c(r27)
    extsh r0, r30
    subi r3, r25, 0x1
    cmplw r0, r3
    ble LD2D8C
    extsh r30, r3
    LD2D8C:
    extsh. r0, r30
    bge LD2D98
    li r30, 0x0
    LD2D98:
    mr r3, r27
    lwz r12, 0x0(r27)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    extsh r4, r3
    cmplw r25, r4
    bgt LD2DC8
    sth r30, 0x4e(r27)
    li r0, 0x0
    sth r0, 0x54(r27)
    b LD2E2C
    LD2DC8:
    lha r3, 0x54(r27)
    subf r0, r3, r25
    cmplw r0, r4
    bge LD2DE8
    sth r30, 0x4e(r27)
    subf r0, r4, r25
    sth r0, 0x54(r27)
    b LD2E2C
    LD2DE8:
    extsh r0, r30
    cmpw r3, r0
    bge LD2E0C
    subf r3, r3, r0
    subi r0, r4, 0x1
    cmpw r3, r0
    bge LD2E0C
    sth r30, 0x4e(r27)
    b LD2E2C
    LD2E0C:
    extsh. r0, r30
    bne LD2E20
    sth r30, 0x54(r27)
    sth r30, 0x4e(r27)
    b LD2E2C
    LD2E20:
    sth r30, 0x4e(r27)
    subi r0, r30, 0x1
    sth r0, 0x54(r27)
    LD2E2C:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

extern void fn_80244A34(...);
extern void _restgpr_26(...);
extern void _savegpr_26(...);
extern void fn_80242FB0(...);
extern void fn_8024AF80(...);

asm void fn_80244A34(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    addi r11, r1, 0x40
    bl _savegpr_26
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r30, r7
    li r31, -0x1
    bl fn_8024AF80
    mr. r5, r3
    beq L_80244AEC
    clrlwi r0, r27, 24
    cmplwi r0, 0xff
    bne L_80244A7C
    lbz r27, 0x6(r5)
    L_80244A7C:
    clrlwi r0, r28, 24
    cmplwi r0, 0xff
    bne L_80244A8C
    lbz r28, 0x7(r5)
    L_80244A8C:
    li r4, 0xff
    clrlwi r0, r26, 16
    stw r4, 0x8(r1)
    li r3, 0x0
    mr r8, r27
    mr r9, r28
    stw r3, 0xc(r1)
    oris r6, r0, 0x8000
    li r10, 0xff
    stw r3, 0x10(r1)
    stw r4, 0x14(r1)
    lbz r0, 0x9(r5)
    stw r0, 0x18(r1)
    stw r3, 0x1c(r1)
    stw r29, 0x20(r1)
    stw r30, 0x24(r1)
    lbz r0, 0x8(r5)
    lhz r3, 0x2(r5)
    ori r0, r0, 0x80
    lbz r4, 0x5(r5)
    lbz r5, 0x4(r5)
    clrlwi r7, r0, 24
    bl fn_80242FB0
    mr r31, r3
    L_80244AEC:
    mr r3, r31
    addi r11, r1, 0x40
    bl _restgpr_26
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

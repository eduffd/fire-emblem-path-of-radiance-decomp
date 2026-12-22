
extern void fn_800056CC(...);
extern void fn_8001D2C8(...);
extern unsigned char lbl_80270088[];

asm void fn_800C3468(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    lis r3, lbl_80270088@ha
    li r28, 0x0
    mr r29, r27
    addi r31, r3, lbl_80270088@l
    L348C:
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq L34CC
    beq L34A4
    lbz r30, 0x18(r3)
    b L34A8
    L34A4:
    li r30, 0x0
    L34A8:
    mr r3, r29
    bl fn_8001D2C8
    lbz r6, 0x4(r29)
    mr r5, r3
    clrlwi r7, r30, 24
    mr r4, r28
    addi r3, r31, 0x13
    crxor 6, 6, 6
    bl fn_800056CC
    L34CC:
    addi r28, r28, 0x1
    addi r29, r29, 0x8
    cmpwi r28, 0xc8
    blt L348C
    li r4, 0x0
    li r0, 0x14
    mr r3, r4
    mr r5, r27
    mtctr r0
    L34F0:
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beq L3500
    addi r4, r4, 0x1
    L3500:
    lwz r0, 0x8(r5)
    cmplwi r0, 0x0
    beq L3510
    addi r4, r4, 0x1
    L3510:
    lwz r0, 0x10(r5)
    cmplwi r0, 0x0
    beq L3520
    addi r4, r4, 0x1
    L3520:
    lwz r0, 0x18(r5)
    cmplwi r0, 0x0
    beq L3530
    addi r4, r4, 0x1
    L3530:
    lwz r0, 0x20(r5)
    cmplwi r0, 0x0
    beq L3540
    addi r4, r4, 0x1
    L3540:
    lwz r0, 0x28(r5)
    cmplwi r0, 0x0
    beq L3550
    addi r4, r4, 0x1
    L3550:
    lwz r0, 0x30(r5)
    cmplwi r0, 0x0
    beq L3560
    addi r4, r4, 0x1
    L3560:
    lwz r0, 0x38(r5)
    cmplwi r0, 0x0
    beq L3570
    addi r4, r4, 0x1
    L3570:
    lwz r0, 0x40(r5)
    cmplwi r0, 0x0
    beq L3580
    addi r4, r4, 0x1
    L3580:
    lwz r0, 0x48(r5)
    cmplwi r0, 0x0
    beq L3590
    addi r4, r4, 0x1
    L3590:
    addi r5, r5, 0x50
    addi r3, r3, 0x9
    bdnz L34F0
    lis r3, lbl_80270088@ha
    addi r3, r3, lbl_80270088@l
    addi r3, r3, 0x25
    crxor 6, 6, 6
    bl fn_800056CC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
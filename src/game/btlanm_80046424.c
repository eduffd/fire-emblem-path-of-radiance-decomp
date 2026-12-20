/* game/btlanm_80046424.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80046424; 677 instructions; 53 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80046424(...);
extern void fn_8004721C(...);
extern void fn_80049E1C(...);

asm void fn_80046424(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr. r29, r4
    mr r30, r3
    mr r28, r5
    bne L4644C
    mr r3, r6
    b L46EA4
    L4644C:
    mr r3, r28
    mtctr r6
    cmpwi r6, 0x0
    ble L46478
    L4645C:
    lwz r0, 0x0(r3)
    cmplw r0, r29
    bne L46470
    mr r3, r6
    b L46EA4
    L46470:
    addi r3, r3, 0x4
    bdnz L4645C
    L46478:
    slwi r0, r6, 2
    stwx r29, r28, r0
    lbz r3, 0x5(r29)
    lbz r0, 0x7(r29)
    lwz r7, 0x10(r29)
    extsb r4, r3
    extsb r0, r0
    lha r3, 0x6(r30)
    add r4, r4, r0
    lbz r5, 0x4(r29)
    lwz r7, 0xbc(r7)
    subi r8, r3, 0x1
    srwi r0, r4, 31
    extsb r5, r5
    add r3, r0, r4
    oris r31, r7, 0x20
    addi r0, r8, 0x1
    subi r9, r5, 0x1
    srawi r10, r3, 1
    mulli r4, r8, 0xb4
    mtctr r0
    cmpwi r8, 0x0
    addi r6, r6, 0x1
    blt L46570
    L464D8:
    lwz r7, 0x14(r30)
    add r5, r7, r4
    lwz r3, 0x10(r5)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 27, 27
    bne L46564
    cmplwi r31, 0x0
    beq L46504
    and r0, r31, r3
    cmplw r31, r0
    bne L46564
    L46504:
    lbz r0, 0x4(r5)
    extsb r0, r0
    cmpw r9, r0
    blt L4654C
    lbz r0, 0x6(r5)
    extsb r0, r0
    cmpw r9, r0
    bgt L4654C
    lbz r0, 0x5(r5)
    extsb r0, r0
    cmpw r10, r0
    blt L4654C
    lbz r0, 0x7(r5)
    extsb r0, r0
    cmpw r10, r0
    bgt L4654C
    li r0, 0x1
    b L46550
    L4654C:
    li r0, 0x0
    L46550:
    clrlwi. r0, r0, 24
    beq L46564
    mulli r0, r8, 0xb4
    add r27, r7, r0
    b L46574
    L46564:
    subi r4, r4, 0xb4
    subi r8, r8, 0x1
    bdnz L464D8
    L46570:
    li r27, 0x0
    L46574:
    cmplwi r27, 0x0
    bne L46580
    b L46714
    L46580:
    mr r3, r28
    mtctr r6
    cmpwi r6, 0x0
    ble L465A8
    L46590:
    lwz r0, 0x0(r3)
    cmplw r0, r27
    bne L465A0
    b L46714
    L465A0:
    addi r3, r3, 0x4
    bdnz L46590
    L465A8:
    slwi r0, r6, 2
    mr r3, r27
    stwx r27, r28, r0
    addi r25, r6, 0x1
    bl fn_80049E1C
    lbz r4, 0x5(r27)
    li r7, 0x10
    lbz r0, 0x7(r27)
    extsb r4, r4
    lwz r6, 0xbc(r3)
    extsb r0, r0
    lbz r5, 0x4(r27)
    add r3, r4, r0
    oris r26, r6, 0x20
    srwi r0, r3, 31
    extsb r4, r5
    add r0, r0, r3
    mr r3, r30
    subi r4, r4, 0x1
    mr r6, r26
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r25
    bl fn_80046424
    lbz r4, 0x5(r27)
    mr r25, r3
    lbz r0, 0x7(r27)
    mr r3, r30
    extsb r4, r4
    lbz r5, 0x6(r27)
    extsb r0, r0
    mr r6, r26
    add r4, r4, r0
    extsb r5, r5
    srwi r0, r4, 31
    li r7, 0x10
    add r0, r0, r4
    addi r4, r5, 0x1
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r25
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r25, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x5(r27)
    extsb r4, r4
    mr r6, r26
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    subi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r25
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r25, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x7(r27)
    extsb r4, r4
    mr r6, r26
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    addi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r25
    bl fn_80046424
    mr r6, r3
    L46714:
    lbz r4, 0x5(r29)
    lbz r0, 0x7(r29)
    lha r3, 0x6(r30)
    extsb r4, r4
    extsb r0, r0
    lbz r5, 0x6(r29)
    subi r7, r3, 0x1
    add r4, r4, r0
    extsb r5, r5
    srwi r3, r4, 31
    addi r0, r7, 0x1
    add r3, r3, r4
    addi r9, r5, 0x1
    srawi r10, r3, 1
    mulli r4, r7, 0xb4
    mtctr r0
    cmpwi r7, 0x0
    blt L467F4
    L4675C:
    lwz r8, 0x14(r30)
    add r5, r8, r4
    lwz r3, 0x10(r5)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 27, 27
    bne L467E8
    cmplwi r31, 0x0
    beq L46788
    and r0, r31, r3
    cmplw r31, r0
    bne L467E8
    L46788:
    lbz r0, 0x4(r5)
    extsb r0, r0
    cmpw r9, r0
    blt L467D0
    lbz r0, 0x6(r5)
    extsb r0, r0
    cmpw r9, r0
    bgt L467D0
    lbz r0, 0x5(r5)
    extsb r0, r0
    cmpw r10, r0
    blt L467D0
    lbz r0, 0x7(r5)
    extsb r0, r0
    cmpw r10, r0
    bgt L467D0
    li r0, 0x1
    b L467D4
    L467D0:
    li r0, 0x0
    L467D4:
    clrlwi. r0, r0, 24
    beq L467E8
    mulli r0, r7, 0xb4
    add r27, r8, r0
    b L467F8
    L467E8:
    subi r4, r4, 0xb4
    subi r7, r7, 0x1
    bdnz L4675C
    L467F4:
    li r27, 0x0
    L467F8:
    cmplwi r27, 0x0
    bne L46804
    b L46998
    L46804:
    mr r3, r28
    mtctr r6
    cmpwi r6, 0x0
    ble L4682C
    L46814:
    lwz r0, 0x0(r3)
    cmplw r0, r27
    bne L46824
    b L46998
    L46824:
    addi r3, r3, 0x4
    bdnz L46814
    L4682C:
    slwi r0, r6, 2
    mr r3, r27
    stwx r27, r28, r0
    addi r26, r6, 0x1
    bl fn_80049E1C
    lbz r4, 0x5(r27)
    li r7, 0x10
    lbz r0, 0x7(r27)
    extsb r4, r4
    lwz r6, 0xbc(r3)
    extsb r0, r0
    lbz r5, 0x4(r27)
    add r3, r4, r0
    oris r25, r6, 0x20
    srwi r0, r3, 31
    extsb r4, r5
    add r0, r0, r3
    mr r3, r30
    subi r4, r4, 0x1
    mr r6, r25
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r4, 0x5(r27)
    mr r26, r3
    lbz r0, 0x7(r27)
    mr r3, r30
    extsb r4, r4
    lbz r5, 0x6(r27)
    extsb r0, r0
    mr r6, r25
    add r4, r4, r0
    extsb r5, r5
    srwi r0, r4, 31
    li r7, 0x10
    add r0, r0, r4
    addi r4, r5, 0x1
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r26, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x5(r27)
    extsb r4, r4
    mr r6, r25
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    subi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r26, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x7(r27)
    extsb r4, r4
    mr r6, r25
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    addi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    mr r6, r3
    L46998:
    lbz r4, 0x4(r29)
    lbz r0, 0x6(r29)
    lha r3, 0x6(r30)
    extsb r5, r4
    extsb r4, r0
    lbz r0, 0x5(r29)
    subi r7, r3, 0x1
    add r5, r5, r4
    extsb r3, r0
    srwi r4, r5, 31
    addi r0, r7, 0x1
    add r4, r4, r5
    subi r10, r3, 0x1
    srawi r9, r4, 1
    mulli r4, r7, 0xb4
    mtctr r0
    cmpwi r7, 0x0
    blt L46A78
    L469E0:
    lwz r8, 0x14(r30)
    add r5, r8, r4
    lwz r3, 0x10(r5)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 27, 27
    bne L46A6C
    cmplwi r31, 0x0
    beq L46A0C
    and r0, r31, r3
    cmplw r31, r0
    bne L46A6C
    L46A0C:
    lbz r0, 0x4(r5)
    extsb r0, r0
    cmpw r9, r0
    blt L46A54
    lbz r0, 0x6(r5)
    extsb r0, r0
    cmpw r9, r0
    bgt L46A54
    lbz r0, 0x5(r5)
    extsb r0, r0
    cmpw r10, r0
    blt L46A54
    lbz r0, 0x7(r5)
    extsb r0, r0
    cmpw r10, r0
    bgt L46A54
    li r0, 0x1
    b L46A58
    L46A54:
    li r0, 0x0
    L46A58:
    clrlwi. r0, r0, 24
    beq L46A6C
    mulli r0, r7, 0xb4
    add r27, r8, r0
    b L46A7C
    L46A6C:
    subi r4, r4, 0xb4
    subi r7, r7, 0x1
    bdnz L469E0
    L46A78:
    li r27, 0x0
    L46A7C:
    cmplwi r27, 0x0
    bne L46A88
    b L46C1C
    L46A88:
    mr r3, r28
    mtctr r6
    cmpwi r6, 0x0
    ble L46AB0
    L46A98:
    lwz r0, 0x0(r3)
    cmplw r0, r27
    bne L46AA8
    b L46C1C
    L46AA8:
    addi r3, r3, 0x4
    bdnz L46A98
    L46AB0:
    slwi r0, r6, 2
    mr r3, r27
    stwx r27, r28, r0
    addi r26, r6, 0x1
    bl fn_80049E1C
    lbz r4, 0x5(r27)
    li r7, 0x10
    lbz r0, 0x7(r27)
    extsb r4, r4
    lwz r6, 0xbc(r3)
    extsb r0, r0
    lbz r5, 0x4(r27)
    add r3, r4, r0
    oris r25, r6, 0x20
    srwi r0, r3, 31
    extsb r4, r5
    add r0, r0, r3
    mr r3, r30
    subi r4, r4, 0x1
    mr r6, r25
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r4, 0x5(r27)
    mr r26, r3
    lbz r0, 0x7(r27)
    mr r3, r30
    extsb r4, r4
    lbz r5, 0x6(r27)
    extsb r0, r0
    mr r6, r25
    add r4, r4, r0
    extsb r5, r5
    srwi r0, r4, 31
    li r7, 0x10
    add r0, r0, r4
    addi r4, r5, 0x1
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r26, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x5(r27)
    extsb r4, r4
    mr r6, r25
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    subi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r26, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x7(r27)
    extsb r4, r4
    mr r6, r25
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    addi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    mr r6, r3
    L46C1C:
    lbz r4, 0x4(r29)
    lbz r0, 0x6(r29)
    lha r3, 0x6(r30)
    extsb r5, r4
    extsb r4, r0
    lbz r0, 0x7(r29)
    subi r7, r3, 0x1
    add r5, r5, r4
    extsb r3, r0
    srwi r4, r5, 31
    addi r0, r7, 0x1
    add r4, r4, r5
    addi r10, r3, 0x1
    srawi r9, r4, 1
    mulli r4, r7, 0xb4
    mtctr r0
    cmpwi r7, 0x0
    blt L46CFC
    L46C64:
    lwz r8, 0x14(r30)
    add r5, r8, r4
    lwz r3, 0x10(r5)
    lwz r3, 0xbc(r3)
    rlwinm. r0, r3, 0, 27, 27
    bne L46CF0
    cmplwi r31, 0x0
    beq L46C90
    and r0, r31, r3
    cmplw r31, r0
    bne L46CF0
    L46C90:
    lbz r0, 0x4(r5)
    extsb r0, r0
    cmpw r9, r0
    blt L46CD8
    lbz r0, 0x6(r5)
    extsb r0, r0
    cmpw r9, r0
    bgt L46CD8
    lbz r0, 0x5(r5)
    extsb r0, r0
    cmpw r10, r0
    blt L46CD8
    lbz r0, 0x7(r5)
    extsb r0, r0
    cmpw r10, r0
    bgt L46CD8
    li r0, 0x1
    b L46CDC
    L46CD8:
    li r0, 0x0
    L46CDC:
    clrlwi. r0, r0, 24
    beq L46CF0
    mulli r0, r7, 0xb4
    add r27, r8, r0
    b L46D00
    L46CF0:
    subi r4, r4, 0xb4
    subi r7, r7, 0x1
    bdnz L46C64
    L46CFC:
    li r27, 0x0
    L46D00:
    cmplwi r27, 0x0
    bne L46D0C
    b L46EA0
    L46D0C:
    mr r3, r28
    mtctr r6
    cmpwi r6, 0x0
    ble L46D34
    L46D1C:
    lwz r0, 0x0(r3)
    cmplw r0, r27
    bne L46D2C
    b L46EA0
    L46D2C:
    addi r3, r3, 0x4
    bdnz L46D1C
    L46D34:
    slwi r0, r6, 2
    mr r3, r27
    stwx r27, r28, r0
    addi r26, r6, 0x1
    bl fn_80049E1C
    lbz r4, 0x5(r27)
    li r7, 0x10
    lbz r0, 0x7(r27)
    extsb r4, r4
    lwz r6, 0xbc(r3)
    extsb r0, r0
    lbz r5, 0x4(r27)
    add r3, r4, r0
    oris r25, r6, 0x20
    srwi r0, r3, 31
    extsb r4, r5
    add r0, r0, r3
    mr r3, r30
    subi r4, r4, 0x1
    mr r6, r25
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r4, 0x5(r27)
    mr r26, r3
    lbz r0, 0x7(r27)
    mr r3, r30
    extsb r4, r4
    lbz r5, 0x6(r27)
    extsb r0, r0
    mr r6, r25
    add r4, r4, r0
    extsb r5, r5
    srwi r0, r4, 31
    li r7, 0x10
    add r0, r0, r4
    addi r4, r5, 0x1
    srawi r5, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r26, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x5(r27)
    extsb r4, r4
    mr r6, r25
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    subi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    lbz r0, 0x4(r27)
    mr r26, r3
    lbz r4, 0x6(r27)
    mr r3, r30
    extsb r5, r0
    lbz r0, 0x7(r27)
    extsb r4, r4
    mr r6, r25
    add r5, r5, r4
    li r7, 0x10
    extsb r4, r0
    srwi r0, r5, 31
    add r0, r0, r5
    addi r5, r4, 0x1
    srawi r4, r0, 1
    bl fn_8004721C
    mr r4, r3
    mr r3, r30
    mr r5, r28
    mr r6, r26
    bl fn_80046424
    mr r6, r3
    L46EA0:
    mr r3, r6
    L46EA4:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

/* game/btlanm_80034130.c whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80034130, fn_80034864; 599 instructions; 57 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_8000CE68(...);
extern void fn_80034068(...);
extern void fn_80037C20(...);
extern void fn_8003A398(...);
extern void fn_8003A5B4(...);
extern void fn_8003B490(...);
extern void fn_8003B4D4(...);
extern void fn_8003B518(...);
extern void fn_8003B548(...);
extern void fn_8003B58C(...);
extern void fn_8003B5D0(...);
extern void fn_8003B614(...);
extern void fn_8003B658(...);
extern void fn_8003D2C4(...);
extern void fn_80105BC0(...);
extern void fn_801A442C(...);
extern void fn_801A7794(...);
extern void fn_801A981C(...);

asm void fn_80034130(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r29, r3
    mr r30, r4
    li r4, 0x4b
    addi r3, r29, 0x1bc
    bl fn_80105BC0
    lwz r11, 0x188(r29)
    mr r31, r3
    mr r3, r29
    lbz r10, 0x25(r11)
    lbz r9, 0x26(r11)
    lbz r8, 0x27(r11)
    lbz r7, 0x28(r11)
    lbz r6, 0x29(r11)
    lbz r5, 0x2a(r11)
    lbz r4, 0x2b(r11)
    lbz r0, 0x2c(r11)
    sth r10, 0x8(r1)
    sth r9, 0xa(r1)
    sth r8, 0xc(r1)
    sth r7, 0xe(r1)
    sth r6, 0x10(r1)
    sth r5, 0x12(r1)
    sth r4, 0x14(r1)
    sth r0, 0x16(r1)
    bl fn_80037C20
    cmplwi r3, 0x0
    beq L34258
    lwz r6, 0x0(r3)
    cmplwi r6, 0x0
    beq L34258
    lbz r3, 0x2a(r6)
    lbz r0, 0x2b(r6)
    lbz r4, 0x2c(r6)
    extsb r9, r3
    lbz r3, 0x2d(r6)
    extsb r11, r0
    lbz r0, 0x2e(r6)
    extsb r7, r4
    lbz r4, 0x2f(r6)
    extsb r5, r3
    lbz r3, 0x30(r6)
    extsb r8, r0
    lbz r0, 0x31(r6)
    extsb r6, r4
    lha r12, 0x8(r1)
    extsb r4, r3
    lha r3, 0xa(r1)
    extsb r0, r0
    lha r10, 0xc(r1)
    add r12, r12, r9
    lha r9, 0xe(r1)
    add r11, r3, r11
    lha r3, 0x10(r1)
    add r10, r10, r7
    lha r7, 0x12(r1)
    add r9, r9, r5
    lha r5, 0x14(r1)
    add r8, r3, r8
    lha r3, 0x16(r1)
    add r6, r7, r6
    add r4, r5, r4
    sth r12, 0x8(r1)
    add r0, r3, r0
    sth r11, 0xa(r1)
    sth r10, 0xc(r1)
    sth r9, 0xe(r1)
    sth r8, 0x10(r1)
    sth r6, 0x12(r1)
    sth r4, 0x14(r1)
    sth r0, 0x16(r1)
    L34258:
    li r28, 0x0
    lha r3, 0x8(r1)
    stb r28, 0x2de(r29)
    cmpwi r3, 0x64
    stb r28, 0x2dd(r29)
    stb r28, 0x2dc(r29)
    stb r28, 0x2db(r29)
    stb r28, 0x2da(r29)
    stb r28, 0x2d9(r29)
    stb r28, 0x2d8(r29)
    stb r28, 0x2d7(r29)
    blt L34290
    subi r3, r3, 0x64
    li r28, 0x1
    L34290:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L342A4
    subi r3, r3, 0x64
    addi r28, r28, 0x1
    L342A4:
    clrlwi. r0, r31, 24
    beq L342D8
    extsh r27, r3
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L342D0
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L342EC
    L342D0:
    addi r28, r28, 0x1
    b L342EC
    L342D8:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L342EC
    addi r28, r28, 0x1
    L342EC:
    lha r3, 0xa(r1)
    li r27, 0x0
    stb r28, 0x2d7(r29)
    cmpwi r3, 0x64
    blt L34308
    li r27, 0x1
    subi r3, r3, 0x64
    L34308:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L3431C
    subi r3, r3, 0x64
    addi r27, r27, 0x1
    L3431C:
    clrlwi. r0, r31, 24
    beq L34350
    extsh r28, r3
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L34348
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34364
    L34348:
    addi r27, r27, 0x1
    b L34364
    L34350:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34364
    addi r27, r27, 0x1
    L34364:
    lha r3, 0xc(r1)
    li r28, 0x0
    stb r27, 0x2d8(r29)
    cmpwi r3, 0x64
    blt L34380
    li r28, 0x1
    subi r3, r3, 0x64
    L34380:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L34394
    subi r3, r3, 0x64
    addi r28, r28, 0x1
    L34394:
    clrlwi. r0, r31, 24
    beq L343C8
    extsh r27, r3
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L343C0
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L343DC
    L343C0:
    addi r28, r28, 0x1
    b L343DC
    L343C8:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L343DC
    addi r28, r28, 0x1
    L343DC:
    lha r3, 0xe(r1)
    li r27, 0x0
    stb r28, 0x2d9(r29)
    cmpwi r3, 0x64
    blt L343F8
    li r27, 0x1
    subi r3, r3, 0x64
    L343F8:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L3440C
    subi r3, r3, 0x64
    addi r27, r27, 0x1
    L3440C:
    clrlwi. r0, r31, 24
    beq L34440
    extsh r28, r3
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L34438
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34454
    L34438:
    addi r27, r27, 0x1
    b L34454
    L34440:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34454
    addi r27, r27, 0x1
    L34454:
    lha r3, 0x10(r1)
    li r28, 0x0
    stb r27, 0x2da(r29)
    cmpwi r3, 0x64
    blt L34470
    li r28, 0x1
    subi r3, r3, 0x64
    L34470:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L34484
    subi r3, r3, 0x64
    addi r28, r28, 0x1
    L34484:
    clrlwi. r0, r31, 24
    beq L344B8
    extsh r27, r3
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L344B0
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L344CC
    L344B0:
    addi r28, r28, 0x1
    b L344CC
    L344B8:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L344CC
    addi r28, r28, 0x1
    L344CC:
    lha r3, 0x12(r1)
    li r27, 0x0
    stb r28, 0x2db(r29)
    cmpwi r3, 0x64
    blt L344E8
    li r27, 0x1
    subi r3, r3, 0x64
    L344E8:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L344FC
    subi r3, r3, 0x64
    addi r27, r27, 0x1
    L344FC:
    clrlwi. r0, r31, 24
    beq L34530
    extsh r28, r3
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L34528
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34544
    L34528:
    addi r27, r27, 0x1
    b L34544
    L34530:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34544
    addi r27, r27, 0x1
    L34544:
    lha r3, 0x14(r1)
    li r28, 0x0
    stb r27, 0x2dc(r29)
    cmpwi r3, 0x64
    blt L34560
    li r28, 0x1
    subi r3, r3, 0x64
    L34560:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L34574
    subi r3, r3, 0x64
    addi r28, r28, 0x1
    L34574:
    clrlwi. r0, r31, 24
    beq L345A8
    extsh r27, r3
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L345A0
    mr r3, r27
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L345BC
    L345A0:
    addi r28, r28, 0x1
    b L345BC
    L345A8:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L345BC
    addi r28, r28, 0x1
    L345BC:
    lha r3, 0x16(r1)
    li r27, 0x0
    stb r28, 0x2dd(r29)
    cmpwi r3, 0x64
    blt L345D8
    li r27, 0x1
    subi r3, r3, 0x64
    L345D8:
    extsh r0, r3
    cmpwi r0, 0x64
    blt L345EC
    subi r3, r3, 0x64
    addi r27, r27, 0x1
    L345EC:
    clrlwi. r0, r31, 24
    beq L34620
    extsh r28, r3
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    bne L34618
    mr r3, r28
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34634
    L34618:
    addi r27, r27, 0x1
    b L34634
    L34620:
    extsh r3, r3
    bl fn_8000CE68
    clrlwi. r0, r3, 24
    beq L34634
    addi r27, r27, 0x1
    L34634:
    stb r27, 0x2de(r29)
    mr r3, r29
    bl fn_8003B658
    lwz r4, 0x18c(r29)
    lbz r5, 0x2d7(r29)
    lbz r0, 0x4c(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L34664
    subf r0, r0, r5
    stb r0, 0x2d7(r29)
    L34664:
    mr r3, r29
    bl fn_8003B614
    lwz r4, 0x18c(r29)
    lbz r5, 0x2d8(r29)
    lbz r0, 0x4d(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L34690
    subf r0, r0, r5
    stb r0, 0x2d8(r29)
    L34690:
    mr r3, r29
    bl fn_8003B5D0
    lwz r4, 0x18c(r29)
    lbz r5, 0x2d9(r29)
    lbz r0, 0x4e(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L346BC
    subf r0, r0, r5
    stb r0, 0x2d9(r29)
    L346BC:
    mr r3, r29
    bl fn_8003B58C
    lwz r4, 0x18c(r29)
    lbz r5, 0x2da(r29)
    lbz r0, 0x4f(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L346E8
    subf r0, r0, r5
    stb r0, 0x2da(r29)
    L346E8:
    mr r3, r29
    bl fn_8003B548
    lwz r4, 0x18c(r29)
    lbz r5, 0x2db(r29)
    lbz r0, 0x50(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L34714
    subf r0, r0, r5
    stb r0, 0x2db(r29)
    L34714:
    mr r3, r29
    bl fn_8003B518
    lbz r4, 0x2dc(r29)
    subi r0, r3, 0x28
    add r0, r4, r0
    extsb. r0, r0
    blt L34738
    subf r0, r0, r4
    stb r0, 0x2dc(r29)
    L34738:
    mr r3, r29
    bl fn_8003B4D4
    lwz r4, 0x18c(r29)
    lbz r5, 0x2dd(r29)
    lbz r0, 0x52(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L34764
    subf r0, r0, r5
    stb r0, 0x2dd(r29)
    L34764:
    mr r3, r29
    bl fn_8003B490
    lwz r4, 0x18c(r29)
    lbz r5, 0x2de(r29)
    lbz r0, 0x53(r4)
    add r3, r5, r3
    subf r0, r0, r3
    extsb. r0, r0
    blt L34790
    subf r0, r0, r5
    stb r0, 0x2de(r29)
    L34790:
    lbz r5, 0x2d7(r29)
    extsb. r0, r5
    beq L347A8
    mr r3, r30
    li r4, 0x2a
    bl fn_80034068
    L347A8:
    lbz r5, 0x2d8(r29)
    extsb. r0, r5
    beq L347C0
    mr r3, r30
    li r4, 0x2b
    bl fn_80034068
    L347C0:
    lbz r5, 0x2d9(r29)
    extsb. r0, r5
    beq L347D8
    mr r3, r30
    li r4, 0x2c
    bl fn_80034068
    L347D8:
    lbz r5, 0x2da(r29)
    extsb. r0, r5
    beq L347F0
    mr r3, r30
    li r4, 0x2d
    bl fn_80034068
    L347F0:
    lbz r5, 0x2db(r29)
    extsb. r0, r5
    beq L34808
    mr r3, r30
    li r4, 0x2e
    bl fn_80034068
    L34808:
    lbz r5, 0x2dc(r29)
    extsb. r0, r5
    beq L34820
    mr r3, r30
    li r4, 0x2f
    bl fn_80034068
    L34820:
    lbz r5, 0x2dd(r29)
    extsb. r0, r5
    beq L34838
    mr r3, r30
    li r4, 0x30
    bl fn_80034068
    L34838:
    lbz r5, 0x2de(r29)
    extsb. r0, r5
    beq L34850
    mr r3, r30
    li r4, 0x31
    bl fn_80034068
    L34850:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80034864(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    mr r5, r4
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    mr r28, r3
    bl fn_801A7794
    addi r3, r28, 0x2e0
    bl fn_8003D2C4
    lwz r0, 0xcac(r28)
    mr r3, r28
    li r4, 0x0
    li r5, -0x1
    ori r0, r0, 0x2000
    stw r0, 0xcac(r28)
    bl fn_801A981C
    addi r3, r28, 0x2e0
    li r4, 0x0
    li r5, -0x1
    bl fn_801A981C
    addi r3, r28, 0x2e0
    bl fn_8003B658
    mr r27, r3
    mr r3, r28
    bl fn_8003B658
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r31, r0
    bl fn_8003B614
    mr r27, r3
    mr r3, r28
    bl fn_8003B614
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r30, r0
    bl fn_8003B5D0
    mr r27, r3
    mr r3, r28
    bl fn_8003B5D0
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r29, r0
    bl fn_8003B58C
    mr r27, r3
    mr r3, r28
    bl fn_8003B58C
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r26, r0
    bl fn_8003B548
    mr r27, r3
    mr r3, r28
    bl fn_8003B548
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r25, r0
    bl fn_8003B518
    mr r27, r3
    mr r3, r28
    bl fn_8003B518
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r24, r0
    bl fn_8003B4D4
    mr r27, r3
    mr r3, r28
    bl fn_8003B4D4
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r23, r0
    bl fn_8003B490
    mr r27, r3
    mr r3, r28
    bl fn_8003B490
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r22, r0
    bl fn_8003A398
    mr r27, r3
    mr r3, r28
    bl fn_8003A398
    subf r0, r3, r27
    addi r3, r28, 0x2e0
    extsb r21, r0
    bl fn_8003A5B4
    mr r27, r3
    mr r3, r28
    bl fn_8003A5B4
    subf r0, r3, r27
    addi r27, r28, 0x8a0
    mr r3, r27
    mr r5, r31
    extsb r31, r0
    li r4, 0x2a
    bl fn_80034068
    mr r3, r27
    mr r5, r30
    li r4, 0x2b
    bl fn_80034068
    mr r3, r27
    mr r5, r29
    li r4, 0x2c
    bl fn_80034068
    mr r3, r27
    mr r5, r26
    li r4, 0x2d
    bl fn_80034068
    mr r3, r27
    mr r5, r25
    li r4, 0x2e
    bl fn_80034068
    mr r3, r27
    mr r5, r24
    li r4, 0x2f
    bl fn_80034068
    mr r3, r27
    mr r5, r23
    li r4, 0x30
    bl fn_80034068
    mr r3, r27
    mr r5, r22
    li r4, 0x31
    bl fn_80034068
    mr r3, r27
    mr r5, r21
    li r4, 0x32
    bl fn_80034068
    mr r3, r27
    mr r5, r31
    li r4, 0x33
    bl fn_80034068
    mr r3, r28
    bl fn_801A442C
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

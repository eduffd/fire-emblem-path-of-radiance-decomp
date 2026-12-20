/* game/fn_80006B18.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80006B18; 221 instructions; 19 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_80010B78(...);
extern int lbl_80366DA4;
extern int lbl_80367140;
extern double lbl_80368B88;

asm void fn_80006B18(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r8, 0x0
    li r9, 0x0
    stw r0, 0x54(r1)
    clrlwi. r0, r6, 24
    stmw r22, 0x28(r1)
    mr r29, r3
    mr r30, r4
    mr r31, r5
    beq L06B6C
    cmpwi r7, 0x0
    bge L06B5C
    li r0, 0x2d
    mulli r7, r7, -0x1
    stb r0, 0x8(r1)
    b L06B64
    L06B5C:
    li r0, 0x2b
    stb r0, 0x8(r1)
    L06B64:
    li r8, 0x1
    b L06B8C
    L06B6C:
    cmpwi r7, 0x0
    bge L06B8C
    li r3, 0x2d
    li r0, 0x0
    stb r3, 0x8(r1)
    stb r3, 0x9(r1)
    stb r0, 0xa(r1)
    b L06D24
    L06B8C:
    addi r6, r1, 0x8
    lis r3, 0x6666
    add r6, r6, r8
    addi r5, r3, 0x6667
    mr r10, r6
    L06BA0:
    mulhw r0, r5, r7
    addi r9, r9, 0x1
    srawi r3, r0, 2
    srwi r4, r3, 31
    srawi r0, r0, 2
    add r3, r3, r4
    mulli r4, r3, 0xa
    srwi r3, r0, 31
    subf r4, r4, r7
    add. r7, r0, r3
    addi r0, r4, 0x30
    stb r0, 0x0(r10)
    addi r10, r10, 0x1
    bne L06BA0
    srawi. r4, r9, 1
    li r7, 0x0
    ble L06D1C
    cmpwi r4, 0x8
    subi r11, r4, 0x8
    ble L06CDC
    addi r10, r11, 0x7
    subi r0, r9, 0x1
    srwi r10, r10, 3
    mr r3, r6
    add r0, r8, r0
    addi r5, r1, 0x8
    mtctr r10
    cmpwi r11, 0x0
    ble L06CDC
    L06C14:
    subf r24, r7, r0
    addi r23, r7, 0x1
    lbz r22, 0x0(r3)
    addi r25, r7, 0x2
    lbzx r10, r5, r24
    addi r12, r7, 0x5
    addi r26, r7, 0x3
    addi r27, r7, 0x4
    stb r10, 0x0(r3)
    subf r23, r23, r0
    addi r11, r7, 0x6
    addi r10, r7, 0x7
    stbx r22, r5, r24
    subf r28, r12, r0
    subf r12, r11, r0
    subf r25, r25, r0
    lbz r22, 0x1(r3)
    subf r11, r10, r0
    lbzx r24, r5, r23
    subf r26, r26, r0
    subf r27, r27, r0
    addi r7, r7, 0x8
    stb r24, 0x1(r3)
    stbx r22, r5, r23
    lbz r23, 0x2(r3)
    lbzx r10, r5, r25
    stb r10, 0x2(r3)
    stbx r23, r5, r25
    lbz r23, 0x3(r3)
    lbzx r10, r5, r26
    stb r10, 0x3(r3)
    stbx r23, r5, r26
    lbz r23, 0x4(r3)
    lbzx r10, r5, r27
    stb r10, 0x4(r3)
    stbx r23, r5, r27
    lbz r23, 0x5(r3)
    lbzx r10, r5, r28
    stb r10, 0x5(r3)
    stbx r23, r5, r28
    lbz r23, 0x6(r3)
    lbzx r10, r5, r12
    stb r10, 0x6(r3)
    stbx r23, r5, r12
    lbz r12, 0x7(r3)
    lbzx r10, r5, r11
    stb r10, 0x7(r3)
    addi r3, r3, 0x8
    stbx r12, r5, r11
    bdnz L06C14
    L06CDC:
    subi r10, r9, 0x1
    subf r0, r7, r4
    add r5, r6, r7
    addi r11, r1, 0x8
    add r10, r8, r10
    mtctr r0
    cmpw r7, r4
    bge L06D1C
    L06CFC:
    subf r3, r7, r10
    lbz r4, 0x0(r5)
    lbzx r0, r11, r3
    addi r7, r7, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    stbx r4, r11, r3
    bdnz L06CFC
    L06D1C:
    li r0, 0x0
    stbx r0, r6, r9
    L06D24:
    lwz r5, lbl_80367140(r0)
    mr r23, r29
    addi r3, r1, 0x8
    li r4, -0x1
    lwz r5, 0xc(r5)
    lwz r5, 0x4(r5)
    lfs f1, 0x1c(r5)
    bl fn_80010B78
    cmpwi r31, 0x1
    beq L06D80
    bge L06D5C
    cmpwi r31, 0x0
    bge L06D68
    b L06D80
    L06D5C:
    cmpwi r31, 0x3
    bge L06D80
    b L06D70
    L06D68:
    subf r23, r3, r29
    b L06D80
    L06D70:
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r23, r0, r29
    L06D80:
    lis r4, 0x4330
    xoris r0, r23, 0x8000
    stw r0, 0x1c(r1)
    xoris r3, r30, 0x8000
    lwz r5, lbl_80367140(r0)
    addic. r0, r1, 0x8
    stw r4, 0x18(r1)
    addi r7, r1, 0x8
    lwz r5, 0xc(r5)
    li r6, 0x1
    stw r3, 0x24(r1)
    lfd f2, lbl_80368B88(r0)
    stw r4, 0x20(r1)
    lfd f1, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f1, f1, f2
    lwz r3, 0x4(r5)
    fsubs f0, f0, f2
    stfs f1, 0x10(r3)
    stfs f0, 0x14(r3)
    lwz r8, lbl_80367140(r0)
    lwz r3, 0xc(r8)
    lwz r4, 0x4(r3)
    bne L06DEC
    la r7, lbl_80366DA4
    b L06DEC
    L06DE8:
    addi r6, r6, 0x1
    L06DEC:
    lbz r0, 0x0(r7)
    addi r7, r7, 0x1
    extsb. r0, r0
    bne L06DE8
    addi r0, r6, 0x3
    subf r7, r6, r7
    rlwinm r6, r0, 0, 24, 29
    cmplwi r6, 0xd4
    ble L06E14
    li r6, 0xd4
    L06E14:
    lwz r5, 0x8(r8)
    add r0, r5, r6
    stw r0, 0x8(r8)
    b L06E34
    L06E24:
    lbz r0, 0x0(r7)
    addi r7, r7, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L06E34:
    lbz r0, 0x0(r7)
    extsb. r0, r0
    bne L06E24
    li r3, 0x0
    clrlwi r0, r6, 24
    stb r3, 0x0(r5)
    lbz r3, 0x5(r4)
    add r0, r3, r0
    stb r0, 0x5(r4)
    lbz r0, 0xc(r4)
    stb r0, 0x18(r4)
    lbz r0, 0xd(r4)
    stb r0, 0x19(r4)
    lbz r0, 0xe(r4)
    stb r0, 0x1a(r4)
    lbz r0, 0xf(r4)
    stb r0, 0x1b(r4)
    lmw r22, 0x28(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

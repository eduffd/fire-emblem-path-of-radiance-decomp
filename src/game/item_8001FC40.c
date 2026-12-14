/* game/item_8001FC40.s whole-unit conversion (wave-5 lane d50-qd).
   .text 0x8001FC7C-0x800213D0, 3 fns. Every fn is a nofralloc register-asm
   function (ptmf.c row-199 recipe; monster_8011ABC0.c / debug_800A5D1C.c /
   monster_8015BAA8.c / monster_8007DAC4.c precedents) transcribed verbatim
   from the DOL slice in written DOL order: prologue, body, epilogue, blr --
   the scheduler never runs over asm-function bodies.

   One sda21 site: 'li r5, lbl_80366DB8@sda21' at 0x8001FF24 spelled
   'la r5, lbl_80366DB8(r13)' on a scalar extern (row 2175 rule 2); the word
   is defined by the auto sdata band (auto_09_80366DA0_sdata.s), so this TU
   emits no .sdata2 and shifts no pool. The lbl_802B14E4@ha/@l pair at
   0x8002138C/94 transcribes verbatim on a bss array extern (lbl_802B14E4,
   .bss, size 0x18D80). Zero fn-named walls; no variant burned.*/

extern void fn_8000CEE4(...);
extern void fn_80022DAC(...);
extern int lbl_80366DB8;
extern char lbl_802B14E4[];


asm void fn_8001FC7C(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    stw r0, 0xc4(r1)
    stmw r23, 0x9c(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    mr r26, r6
    addi r30, r1, 0x8
    mr r27, r24
    addis r28, r23, 0x2
    addis r31, r23, 0x1
    lis r29, 0x1
    b L80020024
    L8001FCB4:
    lbz r7, 0x4eea(r28)
    cmplwi r7, 0x0
    beq L8001FDC4
    addi r7, r3, 0x1
    extsb r7, r7
    add r7, r7, r0
    slwi r8, r7, 1
    addi r7, r8, 0x408e
    lhzx r7, r23, r7
    rlwinm. r7, r7, 0, 27, 27
    beq L8001FCEC
    lis r4, 0x1
    subi r7, r4, 0x1
    b L8001FCF4
    L8001FCEC:
    lhax r4, r4, r8
    clrlwi r7, r4, 16
    L8001FCF4:
    subi r4, r3, 0x1
    sth r7, 0xc(r1)
    extsb r4, r4
    add r0, r4, r0
    slwi r7, r0, 1
    addi r0, r7, 0x408e
    lhzx r0, r23, r0
    rlwinm. r0, r0, 0, 26, 26
    beq L8001FD28
    lis r4, 0x1
    subi r0, r4, 0x1
    sth r0, 0xe(r1)
    b L8001FD38
    L8001FD28:
    addis r4, r23, 0x1
    lwz r4, 0x4190(r4)
    lhax r0, r4, r7
    sth r0, 0xe(r1)
    L8001FD38:
    addi r0, r5, 0x1
    extsb r0, r0
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r7, r0, 1
    addi r0, r7, 0x408e
    lhzx r0, r23, r0
    rlwinm. r0, r0, 0, 24, 24
    beq L8001FD6C
    lis r4, 0x1
    subi r0, r4, 0x1
    sth r0, 0x12(r1)
    b L8001FD7C
    L8001FD6C:
    addis r4, r23, 0x1
    lwz r4, 0x4190(r4)
    lhax r0, r4, r7
    sth r0, 0x12(r1)
    L8001FD7C:
    subi r0, r5, 0x1
    extsb r0, r0
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r4, r0, 1
    addi r0, r4, 0x408e
    lhzx r0, r23, r0
    rlwinm. r0, r0, 0, 25, 25
    beq L8001FDB0
    lis r3, 0x1
    subi r0, r3, 0x1
    sth r0, 0x10(r1)
    b L8001FEC4
    L8001FDB0:
    addis r3, r23, 0x1
    lwz r3, 0x4190(r3)
    lhax r0, r3, r4
    sth r0, 0x10(r1)
    b L8001FEC4
    L8001FDC4:
    addi r7, r3, 0x1
    extsb r7, r7
    add r7, r7, r0
    slwi r8, r7, 1
    addi r7, r8, 0x408e
    lhzx r7, r23, r7
    clrlwi. r7, r7, 31
    beq L8001FDF0
    lhax r4, r4, r8
    clrlwi r7, r4, 16
    b L8001FDF8
    L8001FDF0:
    lis r4, 0x1
    subi r7, r4, 0x1
    L8001FDF8:
    subi r4, r3, 0x1
    sth r7, 0xc(r1)
    extsb r4, r4
    add r0, r4, r0
    slwi r7, r0, 1
    addi r0, r7, 0x408e
    lhzx r0, r23, r0
    rlwinm. r0, r0, 0, 30, 30
    beq L8001FE30
    addis r4, r23, 0x1
    lwz r4, 0x4190(r4)
    lhax r0, r4, r7
    sth r0, 0xe(r1)
    b L8001FE3C
    L8001FE30:
    lis r4, 0x1
    subi r0, r4, 0x1
    sth r0, 0xe(r1)
    L8001FE3C:
    addi r0, r5, 0x1
    extsb r0, r0
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r7, r0, 1
    addi r0, r7, 0x408e
    lhzx r0, r23, r0
    rlwinm. r0, r0, 0, 28, 28
    beq L8001FE74
    addis r4, r23, 0x1
    lwz r4, 0x4190(r4)
    lhax r0, r4, r7
    sth r0, 0x12(r1)
    b L8001FE80
    L8001FE74:
    lis r4, 0x1
    subi r0, r4, 0x1
    sth r0, 0x12(r1)
    L8001FE80:
    subi r0, r5, 0x1
    extsb r0, r0
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r4, r0, 1
    addi r0, r4, 0x408e
    lhzx r0, r23, r0
    rlwinm. r0, r0, 0, 29, 29
    beq L8001FEB8
    addis r3, r23, 0x1
    lwz r3, 0x4190(r3)
    lhax r0, r3, r4
    sth r0, 0x10(r1)
    b L8001FEC4
    L8001FEB8:
    lis r3, 0x1
    subi r0, r3, 0x1
    sth r0, 0x10(r1)
    L8001FEC4:
    subi r4, r29, 0x1
    lhz r3, 0xc(r1)
    clrlwi r0, r4, 16
    li r7, 0x0
    cmplw r0, r3
    ble L8001FEE0
    mr r4, r3
    L8001FEE0:
    lhz r3, 0xe(r1)
    clrlwi r0, r4, 16
    cmplw r0, r3
    ble L8001FEF4
    mr r4, r3
    L8001FEF4:
    lhz r3, 0x10(r1)
    clrlwi r0, r4, 16
    cmplw r0, r3
    ble L8001FF08
    mr r4, r3
    L8001FF08:
    lhz r3, 0x12(r1)
    clrlwi r0, r4, 16
    cmplw r0, r3
    ble L8001FF1C
    mr r4, r3
    L8001FF1C:
    lhz r0, 0xc(r1)
    clrlwi r4, r4, 16
    la r5, lbl_80366DB8(r13)
    cmplw r4, r0
    bne L8001FF3C
    lbz r3, 0x0(r5)
    li r7, 0x1
    stb r3, 0x8(r1)
    L8001FF3C:
    lhz r0, 0xe(r1)
    addi r5, r5, 0x1
    cmplw r4, r0
    bne L8001FF5C
    lbz r3, 0x0(r5)
    clrlwi r0, r7, 24
    addi r7, r7, 0x1
    stbx r3, r30, r0
    L8001FF5C:
    lhz r0, 0x10(r1)
    addi r5, r5, 0x1
    cmplw r4, r0
    bne L8001FF7C
    lbz r3, 0x0(r5)
    clrlwi r0, r7, 24
    addi r7, r7, 0x1
    stbx r3, r30, r0
    L8001FF7C:
    lhz r0, 0x12(r1)
    addi r5, r5, 0x1
    cmplw r4, r0
    bne L8001FF9C
    lbz r3, 0x0(r5)
    clrlwi r0, r7, 24
    addi r7, r7, 0x1
    stbx r3, r30, r0
    L8001FF9C:
    clrlwi r3, r7, 24
    cmpwi r3, 0x1
    beq L8001FFB8
    blt L8001FFCC
    cmpwi r3, 0x5
    bge L8001FFCC
    b L8001FFC0
    L8001FFB8:
    lbz r6, 0x8(r1)
    b L8001FFCC
    L8001FFC0:
    bl fn_8000CEE4
    addi r4, r1, 0x8
    lbzx r6, r4, r3
    L8001FFCC:
    clrlwi r0, r6, 24
    stb r6, 0x0(r24)
    cmpwi r0, 0x4
    addi r24, r24, 0x1
    beq L80020020
    bge L8001FFFC
    cmpwi r0, 0x2
    beq L80020010
    bge L80020024
    cmpwi r0, 0x1
    bge L80020008
    b L80020024
    L8001FFFC:
    cmpwi r0, 0x8
    beq L80020018
    b L80020024
    L80020008:
    addi r25, r25, 0x1
    b L80020024
    L80020010:
    subi r25, r25, 0x1
    b L80020024
    L80020018:
    addi r26, r26, 0x1
    b L80020024
    L80020020:
    subi r26, r26, 0x1
    L80020024:
    extsb r5, r26
    extsb r3, r25
    slwi r0, r5, 6
    lwz r4, 0x4190(r31)
    add r7, r3, r0
    slwi r7, r7, 1
    lhax r7, r4, r7
    cmpwi r7, 0x0
    bne L8001FCB4
    cmplw r24, r27
    mr r6, r24
    mr r5, r27
    addi r4, r1, 0x14
    subf r3, r27, r24
    ble L800200D0
    srwi. r0, r3, 3
    mtctr r0
    beq L800200BC
    L8002006C:
    lbz r0, -0x1(r6)
    stb r0, 0x0(r4)
    lbz r0, -0x2(r6)
    stb r0, 0x1(r4)
    lbz r0, -0x3(r6)
    stb r0, 0x2(r4)
    lbz r0, -0x4(r6)
    stb r0, 0x3(r4)
    lbz r0, -0x5(r6)
    stb r0, 0x4(r4)
    lbz r0, -0x6(r6)
    stb r0, 0x5(r4)
    lbz r0, -0x7(r6)
    stb r0, 0x6(r4)
    lbzu r0, -0x8(r6)
    stb r0, 0x7(r4)
    addi r4, r4, 0x8
    bdnz L8002006C
    andi. r3, r3, 0x7
    beq L800200D0
    L800200BC:
    mtctr r3
    L800200C0:
    lbzu r0, -0x1(r6)
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    bdnz L800200C0
    L800200D0:
    li r0, 0x10
    addi r3, r1, 0x14
    stb r0, 0x0(r4)
    b L800200F0
    L800200E0:
    lbz r0, 0x0(r3)
    addi r3, r3, 0x1
    stb r0, 0x0(r5)
    addi r5, r5, 0x1
    L800200F0:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    bne L800200E0
    li r0, 0x10
    mr r3, r27
    stb r0, 0x0(r5)
    lmw r23, 0x9c(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_8002011C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r10, 0x0
    stw r0, 0x24(r1)
    clrlwi r0, r7, 24
    li r7, 0x20
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    addis r9, r30, 0x2
    stw r29, 0x14(r1)
    mr r29, r5
    addi r4, r9, 0x42d8
    addi r8, r9, 0x48d8
    stb r10, 0x4ee0(r9)
    li r5, -0x1
    sth r0, 0x4ee2(r9)
    li r0, 0x10
    stw r4, 0x4ed8(r9)
    li r4, 0xb
    stw r8, 0x4edc(r9)
    stb r6, 0x4ee9(r9)
    lwz r6, 0x4edc(r9)
    stb r31, 0x0(r6)
    lwz r6, 0x4edc(r9)
    stb r29, 0x1(r6)
    lwz r6, 0x4edc(r9)
    stb r7, 0x2(r6)
    lwz r6, 0x4edc(r9)
    sth r10, 0x4(r6)
    lwz r6, 0x4edc(r9)
    addi r6, r6, 0x6
    stw r6, 0x4edc(r9)
    lwz r6, 0x4edc(r9)
    stb r0, 0x2(r6)
    bl fn_80022DAC
    extsb r0, r29
    addis r4, r30, 0x1
    extsb r3, r31
    lwz r5, 0x4190(r4)
    slwi r0, r0, 6
    li r6, 0x0
    add r0, r3, r0
    addis r4, r30, 0x2
    slwi r0, r0, 1
    sthx r6, r5, r0
    L800201D8:
    lbz r3, 0x4ee0(r4)
    li r0, 0x0
    mulli r3, r3, 0x600
    addis r3, r3, 0x2
    addi r3, r3, 0x42d8
    add r3, r30, r3
    stw r3, 0x4edc(r4)
    lbz r3, 0x4ee0(r4)
    xori r3, r3, 0x1
    stb r3, 0x4ee0(r4)
    lbz r3, 0x4ee0(r4)
    mulli r3, r3, 0x600
    addis r3, r3, 0x2
    addi r3, r3, 0x42d8
    add r3, r30, r3
    stw r3, 0x4ed8(r4)
    stb r0, 0x4ee1(r4)
    lwz r3, 0x4ed8(r4)
    lbz r0, 0x2(r3)
    cmplwi r0, 0x10
    beq L80021330
    b L8002131C
    L80020230:
    cmpwi r0, 0x4
    beq L800209B0
    bge L80020254
    cmpwi r0, 0x2
    beq L80020FE8
    bge L80021304
    cmpwi r0, 0x1
    bge L80020CCC
    b L80021304
    L80020254:
    cmpwi r0, 0x20
    beq L8002026C
    bge L80021304
    cmpwi r0, 0x8
    beq L80020694
    b L80021304
    L8002026C:
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    subi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x8080
    bne L80020370
    addis r3, r30, 0x1
    andi. r0, r7, 0x808
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L800202C0
    addi r8, r8, 0x1
    b L800202D4
    L800202C0:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L800202D4
    addi r8, r8, 0x2
    L800202D4:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80020370
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80020370
    lwz r5, 0x4edc(r6)
    li r0, 0x8
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80020370
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L80020370:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    addi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x4040
    bne L8002047C
    addis r3, r30, 0x1
    andi. r0, r7, 0x404
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L800203CC
    addi r8, r8, 0x1
    b L800203E0
    L800203CC:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L800203E0
    addi r8, r8, 0x2
    L800203E0:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L8002047C
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L8002047C
    lwz r5, 0x4edc(r6)
    li r0, 0x4
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L8002047C
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L8002047C:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r11, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r11
    extsb r5, r3
    subi r10, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x1010
    bne L80020584
    addis r3, r30, 0x1
    andi. r0, r7, 0x101
    lwz r7, 0x4190(r3)
    lhax r3, r7, r6
    addi r0, r3, 0x1
    clrlwi r9, r0, 16
    bne L800204D8
    addi r9, r9, 0x1
    b L800204EC
    L800204D8:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L800204EC
    addi r9, r9, 0x2
    L800204EC:
    extsb r0, r11
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r8, r9, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r7, r12
    clrlwi r0, r0, 16
    cmplw r8, r0
    bge L80020584
    addis r7, r30, 0x2
    lhz r0, 0x4ee2(r7)
    cmplw r8, r0
    bgt L80020584
    lwz r5, 0x4edc(r7)
    li r6, 0x1
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r7)
    stb r11, 0x1(r5)
    lwz r5, 0x4edc(r7)
    stb r6, 0x2(r5)
    lwz r5, 0x4edc(r7)
    sth r9, 0x4(r5)
    lwz r5, 0x4edc(r7)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r7)
    lbz r5, 0x4ee1(r7)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r7)
    lwz r3, 0x4190(r3)
    sthx r9, r3, r12
    lbz r0, 0x4ee9(r7)
    cmpw r8, r0
    blt L80020584
    addis r3, r12, 0x1
    subi r3, r3, 0x3e72
    sthx r6, r30, r3
    L80020584:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r10, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r10
    extsb r5, r3
    addi r9, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x2020
    bne L80021304
    addis r3, r30, 0x1
    andi. r0, r7, 0x202
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L800205E0
    addi r8, r8, 0x1
    b L800205F4
    L800205E0:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L800205F4
    addi r8, r8, 0x2
    L800205F4:
    extsb r0, r10
    extsb r3, r9
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80021304
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80021304
    lwz r5, 0x4edc(r6)
    li r0, 0x2
    addis r3, r30, 0x1
    stb r9, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r10, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80021304
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    b L80021304
    L80020694:
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    subi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x8080
    bne L80020798
    addis r3, r30, 0x1
    andi. r0, r7, 0x808
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L800206E8
    addi r8, r8, 0x1
    b L800206FC
    L800206E8:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L800206FC
    addi r8, r8, 0x2
    L800206FC:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80020798
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80020798
    lwz r5, 0x4edc(r6)
    li r0, 0x8
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80020798
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L80020798:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r11, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r11
    extsb r5, r3
    subi r10, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x1010
    bne L800208A0
    addis r3, r30, 0x1
    andi. r0, r7, 0x101
    lwz r7, 0x4190(r3)
    lhax r3, r7, r6
    addi r0, r3, 0x1
    clrlwi r9, r0, 16
    bne L800207F4
    addi r9, r9, 0x1
    b L80020808
    L800207F4:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020808
    addi r9, r9, 0x2
    L80020808:
    extsb r0, r11
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r8, r9, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r7, r12
    clrlwi r0, r0, 16
    cmplw r8, r0
    bge L800208A0
    addis r7, r30, 0x2
    lhz r0, 0x4ee2(r7)
    cmplw r8, r0
    bgt L800208A0
    lwz r5, 0x4edc(r7)
    li r6, 0x1
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r7)
    stb r11, 0x1(r5)
    lwz r5, 0x4edc(r7)
    stb r6, 0x2(r5)
    lwz r5, 0x4edc(r7)
    sth r9, 0x4(r5)
    lwz r5, 0x4edc(r7)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r7)
    lbz r5, 0x4ee1(r7)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r7)
    lwz r3, 0x4190(r3)
    sthx r9, r3, r12
    lbz r0, 0x4ee9(r7)
    cmpw r8, r0
    blt L800208A0
    addis r3, r12, 0x1
    subi r3, r3, 0x3e72
    sthx r6, r30, r3
    L800208A0:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r10, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r10
    extsb r5, r3
    addi r9, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x2020
    bne L80021304
    addis r3, r30, 0x1
    andi. r0, r7, 0x202
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L800208FC
    addi r8, r8, 0x1
    b L80020910
    L800208FC:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020910
    addi r8, r8, 0x2
    L80020910:
    extsb r0, r10
    extsb r3, r9
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80021304
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80021304
    lwz r5, 0x4edc(r6)
    li r0, 0x2
    addis r3, r30, 0x1
    stb r9, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r10, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80021304
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    b L80021304
    L800209B0:
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    addi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x4040
    bne L80020AB4
    addis r3, r30, 0x1
    andi. r0, r7, 0x404
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L80020A04
    addi r8, r8, 0x1
    b L80020A18
    L80020A04:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020A18
    addi r8, r8, 0x2
    L80020A18:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80020AB4
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80020AB4
    lwz r5, 0x4edc(r6)
    li r0, 0x4
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80020AB4
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L80020AB4:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r11, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r11
    extsb r5, r3
    subi r10, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x1010
    bne L80020BBC
    addis r3, r30, 0x1
    andi. r0, r7, 0x101
    lwz r7, 0x4190(r3)
    lhax r3, r7, r6
    addi r0, r3, 0x1
    clrlwi r9, r0, 16
    bne L80020B10
    addi r9, r9, 0x1
    b L80020B24
    L80020B10:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020B24
    addi r9, r9, 0x2
    L80020B24:
    extsb r0, r11
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r8, r9, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r7, r12
    clrlwi r0, r0, 16
    cmplw r8, r0
    bge L80020BBC
    addis r7, r30, 0x2
    lhz r0, 0x4ee2(r7)
    cmplw r8, r0
    bgt L80020BBC
    lwz r5, 0x4edc(r7)
    li r6, 0x1
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r7)
    stb r11, 0x1(r5)
    lwz r5, 0x4edc(r7)
    stb r6, 0x2(r5)
    lwz r5, 0x4edc(r7)
    sth r9, 0x4(r5)
    lwz r5, 0x4edc(r7)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r7)
    lbz r5, 0x4ee1(r7)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r7)
    lwz r3, 0x4190(r3)
    sthx r9, r3, r12
    lbz r0, 0x4ee9(r7)
    cmpw r8, r0
    blt L80020BBC
    addis r3, r12, 0x1
    subi r3, r3, 0x3e72
    sthx r6, r30, r3
    L80020BBC:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r10, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r10
    extsb r5, r3
    addi r9, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x2020
    bne L80021304
    addis r3, r30, 0x1
    andi. r0, r7, 0x202
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L80020C18
    addi r8, r8, 0x1
    b L80020C2C
    L80020C18:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020C2C
    addi r8, r8, 0x2
    L80020C2C:
    extsb r0, r10
    extsb r3, r9
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80021304
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80021304
    lwz r5, 0x4edc(r6)
    li r0, 0x2
    addis r3, r30, 0x1
    stb r9, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r10, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80021304
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    b L80021304
    L80020CCC:
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    subi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x8080
    bne L80020DD0
    addis r3, r30, 0x1
    andi. r0, r7, 0x808
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L80020D20
    addi r8, r8, 0x1
    b L80020D34
    L80020D20:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020D34
    addi r8, r8, 0x2
    L80020D34:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80020DD0
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80020DD0
    lwz r5, 0x4edc(r6)
    li r0, 0x8
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80020DD0
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L80020DD0:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    addi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x4040
    bne L80020EDC
    addis r3, r30, 0x1
    andi. r0, r7, 0x404
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L80020E2C
    addi r8, r8, 0x1
    b L80020E40
    L80020E2C:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020E40
    addi r8, r8, 0x2
    L80020E40:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80020EDC
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80020EDC
    lwz r5, 0x4edc(r6)
    li r0, 0x4
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80020EDC
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L80020EDC:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r11, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r11
    extsb r5, r3
    subi r10, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x1010
    bne L80021304
    addis r3, r30, 0x1
    andi. r0, r7, 0x101
    lwz r7, 0x4190(r3)
    lhax r3, r7, r6
    addi r0, r3, 0x1
    clrlwi r9, r0, 16
    bne L80020F38
    addi r9, r9, 0x1
    b L80020F4C
    L80020F38:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80020F4C
    addi r9, r9, 0x2
    L80020F4C:
    extsb r0, r11
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r8, r9, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r7, r12
    clrlwi r0, r0, 16
    cmplw r8, r0
    bge L80021304
    addis r7, r30, 0x2
    lhz r0, 0x4ee2(r7)
    cmplw r8, r0
    bgt L80021304
    lwz r5, 0x4edc(r7)
    li r6, 0x1
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r7)
    stb r11, 0x1(r5)
    lwz r5, 0x4edc(r7)
    stb r6, 0x2(r5)
    lwz r5, 0x4edc(r7)
    sth r9, 0x4(r5)
    lwz r5, 0x4edc(r7)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r7)
    lbz r5, 0x4ee1(r7)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r7)
    lwz r3, 0x4190(r3)
    sthx r9, r3, r12
    lbz r0, 0x4ee9(r7)
    cmpw r8, r0
    blt L80021304
    addis r3, r12, 0x1
    subi r3, r3, 0x3e72
    sthx r6, r30, r3
    b L80021304
    L80020FE8:
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    subi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x8080
    bne L800210EC
    addis r3, r30, 0x1
    andi. r0, r7, 0x808
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L8002103C
    addi r8, r8, 0x1
    b L80021050
    L8002103C:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80021050
    addi r8, r8, 0x2
    L80021050:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L800210EC
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L800210EC
    lwz r5, 0x4edc(r6)
    li r0, 0x8
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L800210EC
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L800210EC:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r5, 0x1(r3)
    lbz r10, 0x0(r3)
    extsb r0, r5
    addi r9, r5, 0x1
    extsb r3, r10
    slwi r0, r0, 6
    add r5, r3, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x4040
    bne L800211F8
    addis r3, r30, 0x1
    andi. r0, r7, 0x404
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L80021148
    addi r8, r8, 0x1
    b L8002115C
    L80021148:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L8002115C
    addi r8, r8, 0x2
    L8002115C:
    extsb r0, r9
    extsb r3, r10
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L800211F8
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L800211F8
    lwz r5, 0x4edc(r6)
    li r0, 0x4
    addis r3, r30, 0x1
    stb r10, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r9, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L800211F8
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L800211F8:
    addis r3, r30, 0x2
    lwz r3, 0x4ed8(r3)
    lbz r10, 0x1(r3)
    lbz r3, 0x0(r3)
    extsb r0, r10
    extsb r5, r3
    addi r9, r3, 0x1
    slwi r0, r0, 6
    add r5, r5, r0
    slwi r6, r5, 1
    addi r0, r6, 0x408e
    lhzx r7, r30, r0
    andi. r0, r7, 0x2020
    bne L80021304
    addis r3, r30, 0x1
    andi. r0, r7, 0x202
    lwz r11, 0x4190(r3)
    lhax r3, r11, r6
    addi r0, r3, 0x1
    clrlwi r8, r0, 16
    bne L80021254
    addi r8, r8, 0x1
    b L80021268
    L80021254:
    addi r0, r5, 0x100d
    lbzx r0, r30, r0
    cmplwi r0, 0x1c
    bne L80021268
    addi r8, r8, 0x2
    L80021268:
    extsb r0, r10
    extsb r3, r9
    slwi r0, r0, 6
    clrlwi r7, r8, 16
    add r0, r3, r0
    slwi r12, r0, 1
    lhax r0, r11, r12
    clrlwi r0, r0, 16
    cmplw r7, r0
    bge L80021304
    addis r6, r30, 0x2
    lhz r0, 0x4ee2(r6)
    cmplw r7, r0
    bgt L80021304
    lwz r5, 0x4edc(r6)
    li r0, 0x2
    addis r3, r30, 0x1
    stb r9, 0x0(r5)
    lwz r5, 0x4edc(r6)
    stb r10, 0x1(r5)
    lwz r5, 0x4edc(r6)
    stb r0, 0x2(r5)
    lwz r5, 0x4edc(r6)
    sth r8, 0x4(r5)
    lwz r5, 0x4edc(r6)
    addi r0, r5, 0x6
    stw r0, 0x4edc(r6)
    lbz r5, 0x4ee1(r6)
    addi r0, r5, 0x1
    stb r0, 0x4ee1(r6)
    lwz r3, 0x4190(r3)
    sthx r8, r3, r12
    lbz r0, 0x4ee9(r6)
    cmpw r7, r0
    blt L80021304
    addis r3, r12, 0x1
    li r0, 0x1
    subi r3, r3, 0x3e72
    sthx r0, r30, r3
    L80021304:
    lwz r3, 0x4edc(r4)
    li r0, 0x10
    stb r0, 0x2(r3)
    lwz r3, 0x4ed8(r4)
    addi r0, r3, 0x6
    stw r0, 0x4ed8(r4)
    L8002131C:
    lwz r3, 0x4ed8(r4)
    lbz r0, 0x2(r3)
    cmplwi r0, 0x10
    bne L80020230
    b L800201D8
    L80021330:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8002134C(...) {
    nofralloc
    extsb r4, r4
    extsb r0, r5
    add r4, r3, r4
    addis r5, r3, 0x1
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r0, 0x100d(r4)
    lbz r6, 0xd(r4)
    slwi r0, r0, 1
    add r4, r5, r0
    cmplwi r6, 0x0
    lhz r0, 0x4214(r4)
    extsh r7, r0
    beq L800213C8
    beq L800213A0
    subi r0, r6, 0x1
    lis r4, lbl_802B14E4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802B14E4@l
    add r4, r0, r5
    b L800213A4
    L800213A0:
    li r4, 0x0
    L800213A4:
    lwz r4, 0x190(r4)
    addis r3, r3, 0x2
    lbz r0, 0x8(r4)
    add r3, r3, r0
    lbz r0, 0x4ee4(r3)
    cmplwi r0, 0x0
    beq L800213C8
    li r3, 0x7ffe
    blr
    L800213C8:
    mr r3, r7
    blr
}

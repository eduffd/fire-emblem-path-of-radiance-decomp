extern void fn_80239EC8(...);
extern void fn_8023A000(...);
extern void fseek(...);
extern void fn_8023A228(...);
extern void fn_8023A498(...);
extern void wcstombs(...);
extern void fn_8023A694(...);
extern void __memrchr(...);
extern void memchr(...);
extern void memmove(...);
extern void fn_8023A804(...);
extern void fn_8023A8B0(...);
extern void fn_8023A970(...);
extern void fn_8023AA18(...);
extern void __begin_critical_region(...);
extern void __end_critical_region(...);
extern void __flush_buffer(...);
extern void fn_80235D64(...);
extern void fn_80236218(...);
extern void fn_8023D15C(...);
extern unsigned char lbl_80376AF0;
extern unsigned char lbl_8037A2F0;

asm void fn_80239EC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    stw r30, 0x8(r1)
    bne L_80239EEC
    bl fn_80236218
    b L_80239FE8
    L_80239EEC:
    lbz r0, 0xa(r31)
    cmplwi r0, 0x0
    bne L_80239F04
    lhz r0, 0x4(r31)
    extrwi. r0, r0, 3, 23
    bne L_80239F0C
    L_80239F04:
    li r3, -0x1
    b L_80239FE8
    L_80239F0C:
    lbz r0, 0x4(r31)
    extrwi r0, r0, 3, 26
    cmplwi r0, 0x1
    bne L_80239F24
    li r3, 0x0
    b L_80239FE8
    L_80239F24:
    lbz r3, 0x8(r31)
    extrwi r0, r3, 3, 24
    cmplwi r0, 0x3
    blt L_80239F40
    li r0, 0x2
    rlwimi r3, r0, 5, 24, 26
    stb r3, 0x8(r31)
    L_80239F40:
    lbz r0, 0x8(r31)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x2
    bne L_80239F58
    li r0, 0x0
    stw r0, 0x28(r31)
    L_80239F58:
    lbz r4, 0x8(r31)
    extrwi r0, r4, 3, 24
    cmplwi r0, 0x1
    beq L_80239F7C
    li r0, 0x0
    li r3, 0x0
    rlwimi r4, r0, 5, 24, 26
    stb r4, 0x8(r31)
    b L_80239FE8
    L_80239F7C:
    lhz r0, 0x4(r31)
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_80239F94
    li r30, 0x0
    b L_80239FA0
    L_80239F94:
    mr r3, r31
    bl fn_8023A498
    mr r30, r3
    L_80239FA0:
    mr r3, r31
    li r4, 0x0
    bl __flush_buffer
    cmpwi r3, 0x0
    beq L_80239FCC
    li r3, 0x1
    li r0, 0x0
    stb r3, 0xa(r31)
    li r3, -0x1
    stw r0, 0x28(r31)
    b L_80239FE8
    L_80239FCC:
    lbz r0, 0x8(r31)
    li r4, 0x0
    rlwimi r0, r4, 5, 24, 26
    li r3, 0x0
    stb r0, 0x8(r31)
    stw r30, 0x18(r31)
    stw r4, 0x28(r31)
    L_80239FE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8023A000(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr. r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bne L_8023A028
    li r3, -0x1
    b L_8023A1A0
    L_8023A028:
    lhz r0, 0x4(r31)
    extrwi. r3, r0, 3, 23
    bne L_8023A03C
    li r3, 0x0
    b L_8023A1A0
    L_8023A03C:
    cmplwi r31, 0x0
    bne L_8023A050
    bl fn_80236218
    mr r29, r3
    b L_8023A140
    L_8023A050:
    lbz r0, 0xa(r31)
    cmplwi r0, 0x0
    bne L_8023A064
    cmplwi r3, 0x0
    bne L_8023A06C
    L_8023A064:
    li r29, -0x1
    b L_8023A140
    L_8023A06C:
    lbz r0, 0x4(r31)
    extrwi r0, r0, 3, 26
    cmplwi r0, 0x1
    bne L_8023A084
    li r29, 0x0
    b L_8023A140
    L_8023A084:
    lbz r3, 0x8(r31)
    extrwi r0, r3, 3, 24
    cmplwi r0, 0x3
    blt L_8023A0A0
    li r0, 0x2
    rlwimi r3, r0, 5, 24, 26
    stb r3, 0x8(r31)
    L_8023A0A0:
    lbz r0, 0x8(r31)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x2
    bne L_8023A0B8
    li r0, 0x0
    stw r0, 0x28(r31)
    L_8023A0B8:
    lbz r3, 0x8(r31)
    extrwi r0, r3, 3, 24
    cmplwi r0, 0x1
    beq L_8023A0D8
    li r29, 0x0
    rlwimi r3, r29, 5, 24, 26
    stb r3, 0x8(r31)
    b L_8023A140
    L_8023A0D8:
    lhz r0, 0x4(r31)
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8023A0F0
    li r30, 0x0
    b L_8023A0FC
    L_8023A0F0:
    mr r3, r31
    bl fn_8023A498
    mr r30, r3
    L_8023A0FC:
    mr r3, r31
    li r4, 0x0
    bl __flush_buffer
    cmpwi r3, 0x0
    beq L_8023A128
    li r3, 0x1
    li r0, 0x0
    stb r3, 0xa(r31)
    li r29, -0x1
    stw r0, 0x28(r31)
    b L_8023A140
    L_8023A128:
    li r29, 0x0
    lbz r0, 0x8(r31)
    rlwimi r0, r29, 5, 24, 26
    stb r0, 0x8(r31)
    stw r30, 0x18(r31)
    stw r29, 0x28(r31)
    L_8023A140:
    lwz r12, 0x44(r31)
    lwz r3, 0x0(r31)
    mtctr r12
    bctrl
    lhz r0, 0x4(r31)
    li r4, 0x0
    rlwimi r0, r4, 6, 23, 25
    mr r30, r3
    sth r0, 0x4(r31)
    stw r4, 0x0(r31)
    lbz r0, 0x8(r31)
    extrwi. r0, r0, 1, 27
    beq L_8023A17C
    lwz r3, 0x1c(r31)
    bl fn_80235D64
    L_8023A17C:
    cmpwi r29, 0x0
    li r3, 0x0
    bne L_8023A190
    cmpwi r30, 0x0
    beq L_8023A194
    L_8023A190:
    li r3, 0x1
    L_8023A194:
    neg r0, r3
    or r0, r0, r3
    srawi r3, r0, 31
    L_8023A1A0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fseek(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x2
    bl __begin_critical_region
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_8023A228
    mr r0, r3
    li r3, 0x2
    mr r31, r0
    bl __end_critical_region
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023A228(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r3
    stw r4, 0x8(r1)
    lhz r0, 0x4(r3)
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    bne L_8023A264
    lbz r0, 0xa(r30)
    cmplwi r0, 0x0
    beq L_8023A274
    L_8023A264:
    li r0, 0x28
    li r3, -0x1
    stw r0, lbl_80376AF0(r0)
    b L_8023A480
    L_8023A274:
    lbz r0, 0x8(r30)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x1
    bne L_8023A2B4
    li r4, 0x0
    bl __flush_buffer
    cmpwi r3, 0x0
    beq L_8023A2B4
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xa(r30)
    li r0, 0x28
    li r3, -0x1
    stw r4, 0x28(r30)
    stw r0, lbl_80376AF0(r0)
    b L_8023A480
    L_8023A2B4:
    cmpwi r31, 0x1
    bne L_8023A36C
    lhz r0, 0x4(r30)
    li r31, 0x0
    li r4, 0x0
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8023A2DC
    cmplwi r0, 0x2
    bne L_8023A2E8
    L_8023A2DC:
    lbz r0, 0xa(r30)
    cmplwi r0, 0x0
    beq L_8023A2F8
    L_8023A2E8:
    li r0, 0x28
    li r3, -0x1
    stw r0, lbl_80376AF0(r0)
    b L_8023A360
    L_8023A2F8:
    lbz r0, 0x8(r30)
    extrwi. r5, r0, 3, 24
    bne L_8023A30C
    lwz r3, 0x18(r30)
    b L_8023A360
    L_8023A30C:
    lwz r7, 0x1c(r30)
    cmplwi r5, 0x3
    lwz r0, 0x24(r30)
    lwz r3, 0x34(r30)
    subf r6, r7, r0
    add r3, r3, r6
    blt L_8023A330
    subi r4, r5, 0x2
    subf r3, r4, r3
    L_8023A330:
    lbz r0, 0x5(r30)
    extrwi. r0, r0, 1, 28
    bne L_8023A360
    subf. r0, r4, r6
    mtctr r0
    beq L_8023A360
    L_8023A348:
    lbz r0, 0x0(r7)
    addi r7, r7, 0x1
    cmplwi r0, 0xa
    bne L_8023A35C
    addi r3, r3, 0x1
    L_8023A35C:
    bdnz L_8023A348
    L_8023A360:
    lwz r0, 0x8(r1)
    add r0, r0, r3
    stw r0, 0x8(r1)
    L_8023A36C:
    cmpwi r31, 0x2
    beq L_8023A400
    lbz r0, 0x4(r30)
    extrwi r0, r0, 3, 26
    cmplwi r0, 0x3
    beq L_8023A400
    lbz r0, 0x8(r30)
    extrwi r0, r0, 3, 24
    cmplwi r0, 0x2
    beq L_8023A39C
    cmplwi r0, 0x3
    bne L_8023A400
    L_8023A39C:
    lwz r3, 0x8(r1)
    lwz r0, 0x18(r30)
    cmplw r3, r0
    bge L_8023A3B8
    lwz r0, 0x34(r30)
    cmplw r3, r0
    bge L_8023A3CC
    L_8023A3B8:
    lbz r0, 0x8(r30)
    li r3, 0x0
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x8(r30)
    b L_8023A410
    L_8023A3CC:
    lwz r4, 0x1c(r30)
    subf r0, r0, r3
    li r3, 0x2
    add r0, r4, r0
    stw r0, 0x24(r30)
    lwz r4, 0x8(r1)
    lwz r0, 0x18(r30)
    subf r0, r4, r0
    stw r0, 0x28(r30)
    lbz r0, 0x8(r30)
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x8(r30)
    b L_8023A410
    L_8023A400:
    lbz r0, 0x8(r30)
    li r3, 0x0
    rlwimi r0, r3, 5, 24, 26
    stb r0, 0x8(r30)
    L_8023A410:
    lbz r0, 0x8(r30)
    extrwi. r0, r0, 3, 24
    bne L_8023A47C
    lwz r12, 0x38(r30)
    cmplwi r12, 0x0
    beq L_8023A468
    mr r5, r31
    addi r4, r1, 0x8
    lwz r3, 0x0(r30)
    lwz r6, 0x48(r30)
    mtctr r12
    bctrl
    cmpwi r3, 0x0
    beq L_8023A468
    li r0, 0x1
    li r4, 0x0
    stb r0, 0xa(r30)
    li r0, 0x28
    li r3, -0x1
    stw r4, 0x28(r30)
    stw r0, lbl_80376AF0(r0)
    b L_8023A480
    L_8023A468:
    li r3, 0x0
    stb r3, 0x9(r30)
    lwz r0, 0x8(r1)
    stw r0, 0x18(r30)
    stw r3, 0x28(r30)
    L_8023A47C:
    li r3, 0x0
    L_8023A480:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8023A498(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x2
    bl __begin_critical_region
    lhz r0, 0x4(r30)
    li r4, 0x0
    extrwi r0, r0, 3, 23
    cmplwi r0, 0x1
    beq L_8023A4D4
    cmplwi r0, 0x2
    bne L_8023A4E0
    L_8023A4D4:
    lbz r0, 0xa(r30)
    cmplwi r0, 0x0
    beq L_8023A4F0
    L_8023A4E0:
    li r0, 0x28
    li r31, -0x1
    stw r0, lbl_80376AF0(r0)
    b L_8023A558
    L_8023A4F0:
    lbz r0, 0x8(r30)
    extrwi. r5, r0, 3, 24
    bne L_8023A504
    lwz r31, 0x18(r30)
    b L_8023A558
    L_8023A504:
    lwz r7, 0x1c(r30)
    cmplwi r5, 0x3
    lwz r0, 0x24(r30)
    lwz r3, 0x34(r30)
    subf r6, r7, r0
    add r31, r3, r6
    blt L_8023A528
    subi r4, r5, 0x2
    subf r31, r4, r31
    L_8023A528:
    lbz r0, 0x5(r30)
    extrwi. r0, r0, 1, 28
    bne L_8023A558
    subf. r0, r4, r6
    mtctr r0
    beq L_8023A558
    L_8023A540:
    lbz r0, 0x0(r7)
    addi r7, r7, 0x1
    cmplwi r0, 0xa
    bne L_8023A554
    addi r31, r31, 0x1
    L_8023A554:
    bdnz L_8023A540
    L_8023A558:
    li r3, 0x2
    bl __end_critical_region
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void wcstombs(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr. r28, r3
    mr r29, r5
    li r31, 0x0
    beq L_8023A5A4
    cmplwi r4, 0x0
    bne L_8023A5AC
    L_8023A5A4:
    li r3, 0x0
    b L_8023A680
    L_8023A5AC:
    mr r30, r4
    b L_8023A674
    L_8023A5B4:
    lhz r6, 0x0(r30)
    cmplwi r6, 0x0
    bne L_8023A5CC
    li r0, 0x0
    stbx r0, r28, r31
    b L_8023A680
    L_8023A5CC:
    lwz r0, lbl_8037A2F0(r0)
    cmplwi r6, 0x80
    addi r30, r30, 0x2
    stw r0, 0x8(r1)
    bge L_8023A5E8
    li r27, 0x1
    b L_8023A5FC
    L_8023A5E8:
    cmplwi r6, 0x800
    bge L_8023A5F8
    li r27, 0x2
    b L_8023A5FC
    L_8023A5F8:
    li r27, 0x3
    L_8023A5FC:
    cmpwi r27, 0x2
    addi r5, r1, 0xc
    add r5, r5, r27
    beq L_8023A634
    bge L_8023A61C
    cmpwi r27, 0x1
    bge L_8023A644
    b L_8023A654
    L_8023A61C:
    cmpwi r27, 0x4
    bge L_8023A654
    clrlwi r0, r6, 26
    extrwi r6, r6, 10, 16
    ori r0, r0, 0x80
    stbu r0, -0x1(r5)
    L_8023A634:
    clrlwi r0, r6, 26
    extrwi r6, r6, 10, 16
    ori r0, r0, 0x80
    stbu r0, -0x1(r5)
    L_8023A644:
    addi r4, r1, 0x8
    lbzx r0, r4, r27
    or r0, r6, r0
    stb r0, -0x1(r5)
    L_8023A654:
    add r0, r31, r27
    cmplw r0, r29
    bgt L_8023A680
    mr r5, r27
    add r3, r28, r31
    addi r4, r1, 0xc
    bl fn_8023D15C
    add r31, r31, r27
    L_8023A674:
    cmplw r31, r29
    mr r3, r31
    ble L_8023A5B4
    L_8023A680:
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8023A694(...) {
    nofralloc
    subi r6, r3, 0x1
    subi r7, r4, 0x1
    addi r4, r5, 0x1
    b L_8023A6D0
    L_8023A6A4:
    lbzu r3, 0x1(r6)
    lbzu r0, 0x1(r7)
    cmplw r3, r0
    beq L_8023A6D0
    lbz r4, 0x0(r6)
    li r3, 0x1
    lbz r0, 0x0(r7)
    cmplw r4, r0
    bgelr
    li r3, -0x1
    blr
    L_8023A6D0:
    subic. r4, r4, 0x1
    bne L_8023A6A4
    li r3, 0x0
    blr
}

asm void __memrchr(...) {
    nofralloc
    clrlwi r4, r4, 24
    add r3, r3, r5
    addi r5, r5, 0x1
    b L_8023A6FC
    L_8023A6F0:
    lbzu r0, -0x1(r3)
    cmplw r0, r4
    beqlr
    L_8023A6FC:
    subic. r5, r5, 0x1
    bne L_8023A6F0
    li r3, 0x0
    blr
}

asm void memchr(...) {
    nofralloc
    clrlwi r4, r4, 24
    subi r3, r3, 0x1
    addi r5, r5, 0x1
    b L_8023A728
    L_8023A71C:
    lbzu r0, 0x1(r3)
    cmplw r0, r4
    beqlr
    L_8023A728:
    subic. r5, r5, 0x1
    bne L_8023A71C
    li r3, 0x0
    blr
}

asm void memmove(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r5, 0x20
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    xor r6, r31, r4
    cntlzw r0, r6
    slw r0, r31, r0
    srwi r7, r0, 31
    blt L_8023A7A0
    clrlwi. r0, r6, 30
    beq L_8023A784
    cmpwi r7, 0x0
    bne L_8023A77C
    bl fn_8023A8B0
    b L_8023A798
    L_8023A77C:
    bl fn_8023A804
    b L_8023A798
    L_8023A784:
    cmpwi r7, 0x0
    bne L_8023A794
    bl fn_8023AA18
    b L_8023A798
    L_8023A794:
    bl fn_8023A970
    L_8023A798:
    mr r3, r31
    b L_8023A7F0
    L_8023A7A0:
    cmpwi r7, 0x0
    bne L_8023A7CC
    subi r3, r4, 0x1
    subi r4, r31, 0x1
    addi r5, r5, 0x1
    b L_8023A7C0
    L_8023A7B8:
    lbzu r0, 0x1(r3)
    stbu r0, 0x1(r4)
    L_8023A7C0:
    subic. r5, r5, 0x1
    bne L_8023A7B8
    b L_8023A7EC
    L_8023A7CC:
    add r3, r4, r5
    add r4, r31, r5
    addi r5, r5, 0x1
    b L_8023A7E4
    L_8023A7DC:
    lbzu r0, -0x1(r3)
    stbu r0, -0x1(r4)
    L_8023A7E4:
    subic. r5, r5, 0x1
    bne L_8023A7DC
    L_8023A7EC:
    mr r3, r31
    L_8023A7F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8023A804(...) {
    nofralloc
    add r11, r3, r5
    add r10, r4, r5
    clrlwi. r3, r11, 30
    beq L_8023A828
    subf r5, r3, r5
    L_8023A818:
    lbzu r0, -0x1(r10)
    subic. r3, r3, 0x1
    stbu r0, -0x1(r11)
    bne L_8023A818
    L_8023A828:
    clrlslwi r8, r10, 30, 3
    clrlwi r7, r10, 30
    subfic r9, r8, 0x20
    srwi r6, r5, 3
    subfic r0, r7, 0x4
    add r10, r10, r0
    lwzu r4, -0x4(r10)
    L_8023A844:
    lwz r0, -0x4(r10)
    srw r3, r4, r9
    subic. r6, r6, 0x1
    slw r4, r0, r8
    srw r0, r0, r9
    or r3, r4, r3
    stw r3, -0x4(r11)
    lwzu r4, -0x8(r10)
    slw r3, r4, r8
    or r0, r3, r0
    stwu r0, -0x8(r11)
    bne L_8023A844
    rlwinm. r0, r5, 0, 29, 29
    beq L_8023A890
    lwzu r3, -0x4(r10)
    srw r0, r4, r9
    slw r3, r3, r8
    or r0, r3, r0
    stwu r0, -0x4(r11)
    L_8023A890:
    clrlwi. r5, r5, 30
    beqlr
    add r10, r10, r7
    L_8023A89C:
    lbzu r0, -0x1(r10)
    subic. r5, r5, 0x1
    stbu r0, -0x1(r11)
    bne L_8023A89C
    blr
}

asm void fn_8023A8B0(...) {
    nofralloc
    neg r0, r3
    subi r8, r4, 0x1
    clrlwi. r6, r0, 30
    subi r3, r3, 0x1
    beq L_8023A8D8
    subf r5, r6, r5
    L_8023A8C8:
    lbzu r0, 0x1(r8)
    subic. r6, r6, 0x1
    stbu r0, 0x1(r3)
    bne L_8023A8C8
    L_8023A8D8:
    addi r0, r8, 0x1
    subi r6, r3, 0x3
    clrlwi r9, r0, 30
    srwi r7, r5, 3
    subf r8, r9, r8
    clrlslwi r10, r0, 30, 3
    lwzu r4, 0x1(r8)
    subfic r11, r10, 0x20
    L_8023A8F8:
    lwz r3, 0x4(r8)
    slw r4, r4, r10
    subic. r7, r7, 0x1
    srw r0, r3, r11
    slw r3, r3, r10
    or r0, r4, r0
    stw r0, 0x4(r6)
    lwzu r4, 0x8(r8)
    srw r0, r4, r11
    or r0, r3, r0
    stwu r0, 0x8(r6)
    bne L_8023A8F8
    rlwinm. r0, r5, 0, 29, 29
    beq L_8023A944
    lwzu r0, 0x4(r8)
    slw r3, r4, r10
    srw r0, r0, r11
    or r0, r3, r0
    stwu r0, 0x4(r6)
    L_8023A944:
    clrlwi. r5, r5, 30
    addi r4, r8, 0x3
    addi r3, r6, 0x3
    beqlr
    subfic r0, r9, 0x4
    subf r4, r0, r4
    L_8023A95C:
    lbzu r0, 0x1(r4)
    subic. r5, r5, 0x1
    stbu r0, 0x1(r3)
    bne L_8023A95C
    blr
}

asm void fn_8023A970(...) {
    nofralloc
    add r7, r3, r5
    add r6, r4, r5
    clrlwi. r3, r7, 30
    beq L_8023A994
    subf r5, r3, r5
    L_8023A984:
    lbzu r0, -0x1(r6)
    subic. r3, r3, 0x1
    stbu r0, -0x1(r7)
    bne L_8023A984
    L_8023A994:
    srwi. r4, r5, 5
    beq L_8023A9E4
    L_8023A99C:
    lwz r3, -0x4(r6)
    subic. r4, r4, 0x1
    lwz r0, -0x8(r6)
    stw r3, -0x4(r7)
    lwz r3, -0xc(r6)
    stw r0, -0x8(r7)
    lwz r0, -0x10(r6)
    stw r3, -0xc(r7)
    lwz r3, -0x14(r6)
    stw r0, -0x10(r7)
    lwz r0, -0x18(r6)
    stw r3, -0x14(r7)
    lwz r3, -0x1c(r6)
    stw r0, -0x18(r7)
    lwzu r0, -0x20(r6)
    stw r3, -0x1c(r7)
    stwu r0, -0x20(r7)
    bne L_8023A99C
    L_8023A9E4:
    extrwi. r3, r5, 3, 27
    beq L_8023A9FC
    L_8023A9EC:
    lwzu r0, -0x4(r6)
    subic. r3, r3, 0x1
    stwu r0, -0x4(r7)
    bne L_8023A9EC
    L_8023A9FC:
    clrlwi. r5, r5, 30
    beqlr
    L_8023AA04:
    lbzu r0, -0x1(r6)
    subic. r5, r5, 0x1
    stbu r0, -0x1(r7)
    bne L_8023AA04
    blr
}

asm void fn_8023AA18(...) {
    nofralloc
    neg r0, r3
    subi r4, r4, 0x1
    clrlwi. r6, r0, 30
    subi r3, r3, 0x1
    beq L_8023AA40
    subf r5, r6, r5
    L_8023AA30:
    lbzu r0, 0x1(r4)
    subic. r6, r6, 0x1
    stbu r0, 0x1(r3)
    bne L_8023AA30
    L_8023AA40:
    srwi. r6, r5, 5
    subi r7, r4, 0x3
    subi r4, r3, 0x3
    beq L_8023AA98
    L_8023AA50:
    lwz r3, 0x4(r7)
    subic. r6, r6, 0x1
    lwz r0, 0x8(r7)
    stw r3, 0x4(r4)
    lwz r3, 0xc(r7)
    stw r0, 0x8(r4)
    lwz r0, 0x10(r7)
    stw r3, 0xc(r4)
    lwz r3, 0x14(r7)
    stw r0, 0x10(r4)
    lwz r0, 0x18(r7)
    stw r3, 0x14(r4)
    lwz r3, 0x1c(r7)
    stw r0, 0x18(r4)
    lwzu r0, 0x20(r7)
    stw r3, 0x1c(r4)
    stwu r0, 0x20(r4)
    bne L_8023AA50
    L_8023AA98:
    extrwi. r3, r5, 3, 27
    beq L_8023AAB0
    L_8023AAA0:
    lwzu r0, 0x4(r7)
    subic. r3, r3, 0x1
    stwu r0, 0x4(r4)
    bne L_8023AAA0
    L_8023AAB0:
    clrlwi. r5, r5, 30
    addi r6, r7, 0x3
    addi r3, r4, 0x3
    beqlr
    L_8023AAC0:
    lbzu r0, 0x1(r6)
    subic. r5, r5, 0x1
    stbu r0, 0x1(r3)
    bne L_8023AAC0
    blr
}

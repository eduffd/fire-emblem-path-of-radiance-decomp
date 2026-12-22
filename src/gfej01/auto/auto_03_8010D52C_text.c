extern void fn_8010D52C(...);
extern void fn_8010D6B4(...);
extern void fn_8010D730(...);
extern void fn_8010D780(...);
extern void fn_8010D864(...);
extern void fn_8010D89C(...);
extern void fn_800056CC(...);
extern unsigned char lbl_8026D730;
extern unsigned char lbl_8026D75C;
extern unsigned char lbl_8026D77C;
extern unsigned char lbl_80329DFC;

asm void fn_8010D52C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stmw r17, 0x64(r1)
    mr r27, r3
    lwz r0, 0x200(r3)
    cmpwi r0, 0x0
    bne L_8010D564
    lis r3, lbl_8026D77C@ha
    addi r3, r3, lbl_8026D77C@l
    addi r3, r3, 0xbe
    crclr 6
    bl fn_800056CC
    b L_8010D6A0
    L_8010D564:
    lis r3, lbl_8026D77C@ha
    addi r3, r3, lbl_8026D77C@l
    addi r3, r3, 0xce
    crclr 6
    bl fn_800056CC
    lis r5, lbl_8026D730@ha
    lis r4, lbl_8026D75C@ha
    lis r3, lbl_8026D77C@ha
    mr r29, r27
    addi r30, r5, lbl_8026D730@l
    addi r31, r4, lbl_8026D75C@l
    addi r17, r3, lbl_8026D77C@l
    li r28, 0x0
    b L_8010D694
    L_8010D59C:
    lbz r18, 0x2(r29)
    lwz r0, 0x0(r30)
    lwz r6, 0x4(r30)
    cmplwi r18, 0x20
    lwz r7, 0x8(r30)
    lwz r8, 0xc(r30)
    lwz r9, 0x10(r30)
    lwz r19, 0x14(r30)
    lwz r20, 0x18(r30)
    lwz r21, 0x1c(r30)
    lwz r22, 0x20(r30)
    lwz r23, 0x24(r30)
    lwz r24, 0x28(r30)
    lwz r25, 0x0(r31)
    lwz r26, 0x4(r31)
    lwz r12, 0x8(r31)
    lwz r11, 0xc(r31)
    lwz r10, 0x10(r31)
    lwz r5, 0x14(r31)
    lwz r4, 0x18(r31)
    lwz r3, 0x1c(r31)
    stw r0, 0x28(r1)
    lbz r0, 0x0(r29)
    stw r6, 0x2c(r1)
    lbz r6, 0x1(r29)
    stw r7, 0x30(r1)
    lbz r7, 0x3(r29)
    stw r8, 0x34(r1)
    lbz r8, 0x4(r29)
    stw r9, 0x38(r1)
    lbz r9, 0x5(r29)
    stw r19, 0x3c(r1)
    stw r20, 0x40(r1)
    stw r21, 0x44(r1)
    stw r22, 0x48(r1)
    stw r23, 0x4c(r1)
    stw r24, 0x50(r1)
    stw r25, 0x8(r1)
    stw r26, 0xc(r1)
    stw r12, 0x10(r1)
    stw r11, 0x14(r1)
    stw r10, 0x18(r1)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r3, 0x24(r1)
    blt L_8010D668
    subfic r4, r18, 0x20
    addi r3, r1, 0x8
    slwi r4, r4, 2
    lwzx r10, r3, r4
    b L_8010D674
    L_8010D668:
    clrlslwi r4, r18, 24, 2
    addi r3, r1, 0x28
    lwzx r10, r3, r4
    L_8010D674:
    mr r4, r28
    addi r3, r17, 0xdc
    extsb r5, r0
    extsb r6, r6
    crclr 6
    bl fn_800056CC
    addi r29, r29, 0x8
    addi r28, r28, 0x1
    L_8010D694:
    lwz r0, 0x200(r27)
    cmpw r28, r0
    blt L_8010D59C
    L_8010D6A0:
    lmw r17, 0x64(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8010D6B4(...) {
    nofralloc
    lwz r0, 0x200(r3)
    lis r8, lbl_80329DFC@ha
    li r9, 0xa
    li r10, 0x0
    slwi r0, r0, 3
    addi r8, r8, lbl_80329DFC@l
    add r11, r3, r0
    stb r4, 0x0(r11)
    li r0, 0x20
    stb r5, 0x1(r11)
    stb r9, 0x2(r11)
    stb r6, 0x3(r11)
    stb r10, 0xa(r11)
    lwz r4, 0x200(r3)
    addi r4, r4, 0x1
    stw r4, 0x200(r3)
    mtctr r0
    L_8010D6F8:
    lwz r0, 0x0(r8)
    cmplwi r0, 0x0
    bne L_8010D718
    lis r3, lbl_80329DFC@ha
    slwi r0, r10, 2
    addi r3, r3, lbl_80329DFC@l
    stwx r7, r3, r0
    b L_8010D728
    L_8010D718:
    addi r8, r8, 0x4
    addi r10, r10, 0x1
    bdnz L_8010D6F8
    li r10, -0x1
    L_8010D728:
    stb r10, 0x7(r11)
    blr
}

asm void fn_8010D730(...) {
    nofralloc
    lwz r8, 0x200(r3)
    li r0, 0x7
    lhz r9, 0xe(r7)
    slwi r8, r8, 3
    lbz r10, 0x18(r7)
    add r8, r3, r8
    li r7, 0x0
    stb r4, 0x0(r8)
    stb r5, 0x1(r8)
    stb r0, 0x2(r8)
    stb r6, 0x3(r8)
    stb r7, 0xa(r8)
    lwz r4, 0x200(r3)
    addi r0, r4, 0x1
    stw r0, 0x200(r3)
    stb r9, 0x4(r8)
    stb r10, 0x5(r8)
    stb r7, 0x6(r8)
    stb r7, 0x7(r8)
    blr
}

asm void fn_8010D780(...) {
    nofralloc
    clrlwi r6, r6, 24
    extsb r7, r4
    extsb r5, r5
    L_8010D78C:
    lwz r0, 0x200(r3)
    mr r4, r3
    li r8, 0x0
    mtctr r0
    cmpwi r0, 0x0
    blelr
    L_8010D7A4:
    lbz r0, 0x0(r4)
    extsb r0, r0
    cmpw r7, r0
    bne L_8010D854
    lbz r0, 0x1(r4)
    extsb r0, r0
    cmpw r5, r0
    bne L_8010D854
    cmplwi r6, 0x0
    beq L_8010D7D8
    lbz r0, 0x2(r4)
    cmplw r6, r0
    bne L_8010D854
    L_8010D7D8:
    slwi r0, r8, 3
    mr r9, r8
    add r8, r3, r0
    b L_8010D83C
    L_8010D7E8:
    addi r0, r9, 0x1
    addi r9, r9, 0x1
    slwi r0, r0, 3
    add r4, r3, r0
    lbz r0, 0x0(r4)
    stb r0, 0x0(r8)
    lbz r0, 0x1(r4)
    stb r0, 0x1(r8)
    lbz r0, 0x2(r4)
    stb r0, 0x2(r8)
    lbz r0, 0x3(r4)
    stb r0, 0x3(r8)
    lbz r0, 0x4(r4)
    stb r0, 0x4(r8)
    lbz r0, 0x5(r4)
    stb r0, 0x5(r8)
    lbz r0, 0x6(r4)
    stb r0, 0x6(r8)
    lbz r0, 0x7(r4)
    stb r0, 0x7(r8)
    addi r8, r8, 0x8
    L_8010D83C:
    lwz r4, 0x200(r3)
    subi r0, r4, 0x1
    cmpw r9, r0
    blt L_8010D7E8
    stw r0, 0x200(r3)
    b L_8010D78C
    L_8010D854:
    addi r4, r4, 0x8
    addi r8, r8, 0x1
    bdnz L_8010D7A4
    blr
}

asm void fn_8010D864(...) {
    nofralloc
    lwz r8, 0x200(r3)
    li r0, 0x0
    slwi r8, r8, 3
    add r8, r3, r8
    stb r4, 0x0(r8)
    stb r5, 0x1(r8)
    stb r6, 0x2(r8)
    stb r7, 0x3(r8)
    stb r0, 0xa(r8)
    lwz r4, 0x200(r3)
    addi r0, r4, 0x1
    stw r0, 0x200(r3)
    mr r3, r8
    blr
}

asm void fn_8010D89C(...) {
    nofralloc
    lwz r0, 0x200(r3)
    extsb r7, r4
    clrlwi r6, r6, 24
    extsb r4, r5
    mtctr r0
    cmpwi r0, 0x0
    ble L_8010D8F8
    L_8010D8B8:
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r7, r0
    bne L_8010D8F0
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r4, r0
    bne L_8010D8F0
    cmplwi r6, 0x0
    beqlr
    lbz r0, 0x2(r3)
    cmplw r6, r0
    bne L_8010D8F0
    blr
    L_8010D8F0:
    addi r3, r3, 0x8
    bdnz L_8010D8B8
    L_8010D8F8:
    li r3, 0x0
    blr
}

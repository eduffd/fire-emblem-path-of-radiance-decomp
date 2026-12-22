extern void fn_80249E80(...);
extern void fn_8024A008(...);
extern void fn_8024A2D0(...);
extern void fn_8024A3AC(...);
extern void fn_8024A448(...);
extern void fn_8024A564(...);
extern void fn_8025C460(...);
extern void fn_8025C514(...);
extern void fn_8025D740(...);
extern void fn_8025D778(...);
extern unsigned char lbl_803520D8;
extern unsigned char lbl_803526D8;
extern unsigned char lbl_803663E0;
extern unsigned char lbl_803663EA;

asm void fn_80249E80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_803520D8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r5, lbl_803520D8@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    li r4, 0x0
    stw r28, 0x10(r1)
    mr r28, r3
    mr r3, r31
    lhz r6, lbl_803663EA(r0)
    b L_80249EC4
    L_80249EBC:
    addi r3, r3, 0xc
    addi r4, r4, 0x1
    L_80249EC4:
    cmpw r4, r6
    bge L_80249ED8
    lwz r0, 0x0(r3)
    cmplw r0, r28
    bne L_80249EBC
    L_80249ED8:
    cmpw r4, r6
    bne L_80249FE4
    cmplwi r6, 0x80
    bge L_80249FDC
    mr r3, r28
    li r30, 0x0
    b L_80249EFC
    L_80249EF4:
    addi r30, r30, 0x1
    addi r3, r3, 0x20
    L_80249EFC:
    lhz r0, 0x0(r3)
    cmplwi r0, 0xffff
    bne L_80249EF4
    bl fn_8025D778
    clrlwi r0, r30, 16
    li r11, 0x0
    b L_80249F9C
    L_80249F18:
    lhz r8, lbl_803663EA(r0)
    clrlslwi r3, r11, 16, 5
    mr r7, r31
    li r10, 0x0
    add r9, r28, r3
    mtctr r8
    cmpwi r8, 0x0
    ble L_80249F78
    L_80249F38:
    lhz r6, 0x8(r7)
    li r12, 0x0
    b L_80249F60
    L_80249F44:
    lwz r4, 0x0(r7)
    clrlslwi r3, r12, 16, 5
    lhz r5, 0x0(r9)
    lhzx r3, r4, r3
    cmplw r5, r3
    beq L_80249F78
    addi r12, r12, 0x1
    L_80249F60:
    clrlwi r3, r12, 16
    cmplw r3, r6
    blt L_80249F44
    addi r7, r7, 0xc
    addi r10, r10, 0x1
    bdnz L_80249F38
    L_80249F78:
    cmpw r10, r8
    beq L_80249F90
    lis r3, 0x1
    subi r3, r3, 0x1
    sth r3, 0x2(r9)
    b L_80249F98
    L_80249F90:
    li r3, 0x0
    sth r3, 0x2(r9)
    L_80249F98:
    addi r11, r11, 0x1
    L_80249F9C:
    clrlwi r3, r11, 16
    cmplw r3, r0
    blt L_80249F18
    lhz r4, lbl_803663EA(r0)
    lis r3, lbl_803520D8@ha
    addi r3, r3, lbl_803520D8@l
    mulli r5, r4, 0xc
    addi r0, r4, 0x1
    sth r0, lbl_803663EA(r0)
    stwx r28, r3, r5
    add r3, r3, r5
    sth r30, 0x8(r3)
    stw r29, 0x4(r3)
    bl fn_8025D740
    li r3, 0x1
    b L_80249FE8
    L_80249FDC:
    li r3, 0x0
    b L_80249FE8
    L_80249FE4:
    li r3, 0x1
    L_80249FE8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8024A008(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_803520D8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r4, lbl_803520D8@l
    stw r30, 0x18(r1)
    li r30, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r31
    lhz r5, lbl_803663EA(r0)
    b L_8024A044
    L_8024A03C:
    addi r3, r3, 0xc
    addi r30, r30, 0x1
    L_8024A044:
    cmpw r30, r5
    bge L_8024A058
    lwz r0, 0x0(r3)
    cmplw r0, r29
    bne L_8024A03C
    L_8024A058:
    cmpw r30, r5
    beq L_8024A2B0
    bl fn_8025D778
    mr r4, r29
    b L_8024A084
    L_8024A06C:
    lhz r0, 0x2(r4)
    cmplwi r0, 0xffff
    beq L_8024A080
    cmplwi r0, 0x0
    bne L_8024A090
    L_8024A080:
    addi r4, r4, 0x20
    L_8024A084:
    lhz r3, 0x0(r4)
    cmplwi r3, 0xffff
    bne L_8024A06C
    L_8024A090:
    cmplwi r3, 0xffff
    bne L_8024A2AC
    mr r8, r29
    b L_8024A144
    L_8024A0A0:
    lhz r0, 0x2(r8)
    cmplwi r0, 0xffff
    beq L_8024A140
    mr r5, r31
    li r9, 0x0
    b L_8024A134
    L_8024A0B8:
    lwz r7, 0x0(r5)
    cmplw r7, r29
    beq L_8024A12C
    lhz r0, 0x8(r5)
    li r10, 0x0
    li r4, 0x0
    mtctr r0
    cmpwi r0, 0x0
    ble L_8024A120
    L_8024A0DC:
    lwz r0, 0x0(r5)
    lhz r3, 0x0(r8)
    add r6, r0, r4
    lhz r0, 0x0(r6)
    cmplw r3, r0
    bne L_8024A114
    lhz r0, 0x2(r6)
    cmplwi r0, 0xffff
    bne L_8024A114
    slwi r3, r10, 5
    li r4, 0x0
    addi r0, r3, 0x2
    sthx r4, r7, r0
    b L_8024A120
    L_8024A114:
    addi r4, r4, 0x20
    addi r10, r10, 0x1
    bdnz L_8024A0DC
    L_8024A120:
    lhz r0, 0x8(r5)
    cmpw r10, r0
    bne L_8024A140
    L_8024A12C:
    addi r5, r5, 0xc
    addi r9, r9, 0x1
    L_8024A134:
    lhz r0, lbl_803663EA(r0)
    cmpw r9, r0
    blt L_8024A0B8
    L_8024A140:
    addi r8, r8, 0x20
    L_8024A144:
    lhz r0, 0x0(r8)
    cmplwi r0, 0xffff
    bne L_8024A0A0
    mr r4, r29
    li r3, 0x0
    b L_8024A164
    L_8024A15C:
    sth r3, 0x2(r4)
    addi r4, r4, 0x20
    L_8024A164:
    lhz r0, 0x0(r4)
    cmplwi r0, 0xffff
    bne L_8024A15C
    addi r7, r30, 0x1
    lhz r6, lbl_803663EA(r0)
    mulli r4, r7, 0xc
    lis r3, lbl_803520D8@ha
    cmpw r7, r6
    addi r0, r3, lbl_803520D8@l
    add r5, r0, r4
    subf r3, r7, r6
    bge L_8024A294
    srwi. r0, r3, 3
    mtctr r0
    beq L_8024A270
    L_8024A1A0:
    lwz r4, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r4, -0xc(r5)
    stw r0, -0x8(r5)
    lwz r0, 0x8(r5)
    stw r0, -0x4(r5)
    lwz r4, 0xc(r5)
    lwz r0, 0x10(r5)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r0, 0x14(r5)
    stw r0, 0x8(r5)
    lwz r4, 0x18(r5)
    lwz r0, 0x1c(r5)
    stw r4, 0xc(r5)
    stw r0, 0x10(r5)
    lwz r0, 0x20(r5)
    stw r0, 0x14(r5)
    lwz r4, 0x24(r5)
    lwz r0, 0x28(r5)
    stw r4, 0x18(r5)
    stw r0, 0x1c(r5)
    lwz r0, 0x2c(r5)
    stw r0, 0x20(r5)
    lwz r4, 0x30(r5)
    lwz r0, 0x34(r5)
    stw r4, 0x24(r5)
    stw r0, 0x28(r5)
    lwz r0, 0x38(r5)
    stw r0, 0x2c(r5)
    lwz r4, 0x3c(r5)
    lwz r0, 0x40(r5)
    stw r4, 0x30(r5)
    stw r0, 0x34(r5)
    lwz r0, 0x44(r5)
    stw r0, 0x38(r5)
    lwz r4, 0x48(r5)
    lwz r0, 0x4c(r5)
    stw r4, 0x3c(r5)
    stw r0, 0x40(r5)
    lwz r0, 0x50(r5)
    stw r0, 0x44(r5)
    lwz r4, 0x54(r5)
    lwz r0, 0x58(r5)
    stw r4, 0x48(r5)
    stw r0, 0x4c(r5)
    lwz r0, 0x5c(r5)
    stw r0, 0x50(r5)
    addi r5, r5, 0x60
    bdnz L_8024A1A0
    andi. r3, r3, 0x7
    beq L_8024A294
    L_8024A270:
    mtctr r3
    L_8024A274:
    lwz r4, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r4, -0xc(r5)
    stw r0, -0x8(r5)
    lwz r0, 0x8(r5)
    stw r0, -0x4(r5)
    addi r5, r5, 0xc
    bdnz L_8024A274
    L_8024A294:
    lhz r3, lbl_803663EA(r0)
    subi r0, r3, 0x1
    sth r0, lbl_803663EA(r0)
    bl fn_8025D740
    li r3, 0x1
    b L_8024A2B4
    L_8024A2AC:
    bl fn_8025D740
    L_8024A2B0:
    li r3, 0x0
    L_8024A2B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8024A2D0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_803520D8@ha
    clrlwi r3, r3, 16
    stw r0, 0x24(r1)
    addi r5, r5, lbl_803520D8@l
    li r6, 0x0
    stw r31, 0x1c(r1)
    li r31, 0x0
    lhz r0, lbl_803663EA(r0)
    mtctr r0
    cmplwi r0, 0x0
    ble L_8024A344
    L_8024A304:
    lwz r7, 0x0(r5)
    b L_8024A32C
    L_8024A30C:
    cmplw r0, r3
    bne L_8024A328
    lhz r0, 0x2(r7)
    cmplwi r0, 0xffff
    beq L_8024A328
    mr r31, r7
    b L_8024A344
    L_8024A328:
    addi r7, r7, 0x20
    L_8024A32C:
    lhz r0, 0x0(r7)
    cmplwi r0, 0xffff
    bne L_8024A30C
    addi r5, r5, 0xc
    addi r6, r6, 0x1
    bdnz L_8024A304
    L_8024A344:
    lhz r0, 0x2(r31)
    cmplwi r0, 0x0
    bne L_8024A388
    mulli r3, r6, 0xc
    lis r5, lbl_803520D8@ha
    lwz r7, 0x4(r31)
    addi r0, r31, 0xc
    addi r5, r5, lbl_803520D8@l
    add r3, r5, r3
    lwz r6, 0x4(r3)
    mr r5, r4
    addi r3, r1, 0x8
    addi r4, r31, 0x8
    add r6, r7, r6
    stw r6, 0x8(r31)
    stw r0, 0x8(r1)
    bl fn_8025C460
    L_8024A388:
    lhz r4, 0x2(r31)
    li r3, 0x1
    addi r0, r4, 0x1
    sth r0, 0x2(r31)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8024A3AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_803520D8@ha
    stw r0, 0x14(r1)
    addi r6, r5, lbl_803520D8@l
    mr r5, r4
    clrlwi r0, r3, 16
    lhz r7, lbl_803663EA(r0)
    mtctr r7
    cmplwi r7, 0x0
    ble L_8024A434
    L_8024A3D8:
    lwz r7, 0x0(r6)
    b L_8024A420
    L_8024A3E0:
    cmplw r3, r0
    bne L_8024A41C
    lhz r3, 0x2(r7)
    cmplwi r3, 0xffff
    beq L_8024A41C
    subi r0, r3, 0x1
    sth r0, 0x2(r7)
    lhz r0, 0x2(r7)
    cmplwi r0, 0x0
    bne L_8024A414
    lwz r4, 0x8(r7)
    addi r3, r7, 0xc
    bl fn_8025C514
    L_8024A414:
    li r3, 0x1
    b L_8024A438
    L_8024A41C:
    addi r7, r7, 0x20
    L_8024A420:
    lhz r3, 0x0(r7)
    cmplwi r3, 0xffff
    bne L_8024A3E0
    addi r6, r6, 0xc
    bdnz L_8024A3D8
    L_8024A434:
    li r3, 0x0
    L_8024A438:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024A448(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_803526D8@ha
    stw r0, 0x24(r1)
    addi r6, r6, lbl_803526D8@l
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    li r4, 0x0
    stw r29, 0x14(r1)
    mr r29, r3
    clrlwi r3, r3, 16
    lhz r7, lbl_803663E0(r0)
    b L_8024A48C
    L_8024A484:
    addi r6, r6, 0x8
    addi r4, r4, 0x1
    L_8024A48C:
    cmpw r4, r7
    bge L_8024A4A0
    lhz r0, 0x0(r6)
    cmplw r3, r0
    bne L_8024A484
    L_8024A4A0:
    cmpw r4, r7
    bne L_8024A544
    cmplwi r7, 0x80
    bge L_8024A544
    bl fn_8025D778
    lhz r0, lbl_803663E0(r0)
    lis r4, lbl_803526D8@ha
    addi r4, r4, lbl_803526D8@l
    clrlwi. r5, r31, 16
    slwi r0, r0, 3
    li r3, 0x1f
    sthx r29, r4, r0
    add r4, r4, r0
    sth r31, 0x2(r4)
    stw r30, 0x4(r4)
    ble L_8024A52C
    srwi. r0, r5, 3
    mtctr r0
    beq L_8024A51C
    L_8024A4EC:
    stb r3, 0x9(r30)
    stb r3, 0x13(r30)
    stb r3, 0x1d(r30)
    stb r3, 0x27(r30)
    stb r3, 0x31(r30)
    stb r3, 0x3b(r30)
    stb r3, 0x45(r30)
    stb r3, 0x4f(r30)
    addi r30, r30, 0x50
    bdnz L_8024A4EC
    andi. r5, r5, 0x7
    beq L_8024A52C
    L_8024A51C:
    mtctr r5
    L_8024A520:
    stb r3, 0x9(r30)
    addi r30, r30, 0xa
    bdnz L_8024A520
    L_8024A52C:
    lhz r3, lbl_803663E0(r0)
    addi r0, r3, 0x1
    sth r0, lbl_803663E0(r0)
    bl fn_8025D740
    li r3, 0x1
    b L_8024A548
    L_8024A544:
    li r3, 0x0
    L_8024A548:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8024A564(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_803526D8@ha
    clrlwi r3, r3, 16
    stw r0, 0x14(r1)
    addi r4, r4, lbl_803526D8@l
    stw r31, 0xc(r1)
    li r31, 0x0
    lhz r5, lbl_803663E0(r0)
    b L_8024A594
    L_8024A58C:
    addi r4, r4, 0x8
    addi r31, r31, 0x1
    L_8024A594:
    cmpw r31, r5
    bge L_8024A5A8
    lhz r0, 0x0(r4)
    cmplw r3, r0
    bne L_8024A58C
    L_8024A5A8:
    cmpw r31, r5
    beq L_8024A6A8
    bl fn_8025D778
    lhz r5, lbl_803663E0(r0)
    addi r6, r31, 0x1
    lis r3, lbl_803526D8@ha
    cmpw r6, r5
    slwi r4, r6, 3
    addi r0, r3, lbl_803526D8@l
    subf r3, r6, r5
    add r5, r0, r4
    bge L_8024A690
    srwi. r0, r3, 3
    mtctr r0
    beq L_8024A674
    L_8024A5E4:
    lwz r4, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r4, -0x8(r5)
    stw r0, -0x4(r5)
    lwz r4, 0x8(r5)
    lwz r0, 0xc(r5)
    stw r4, 0x0(r5)
    stw r0, 0x4(r5)
    lwz r4, 0x10(r5)
    lwz r0, 0x14(r5)
    stw r4, 0x8(r5)
    stw r0, 0xc(r5)
    lwz r4, 0x18(r5)
    lwz r0, 0x1c(r5)
    stw r4, 0x10(r5)
    stw r0, 0x14(r5)
    lwz r4, 0x20(r5)
    lwz r0, 0x24(r5)
    stw r4, 0x18(r5)
    stw r0, 0x1c(r5)
    lwz r4, 0x28(r5)
    lwz r0, 0x2c(r5)
    stw r4, 0x20(r5)
    stw r0, 0x24(r5)
    lwz r4, 0x30(r5)
    lwz r0, 0x34(r5)
    stw r4, 0x28(r5)
    stw r0, 0x2c(r5)
    lwz r4, 0x38(r5)
    lwz r0, 0x3c(r5)
    stw r4, 0x30(r5)
    stw r0, 0x34(r5)
    addi r5, r5, 0x40
    bdnz L_8024A5E4
    andi. r3, r3, 0x7
    beq L_8024A690
    L_8024A674:
    mtctr r3
    L_8024A678:
    lwz r4, 0x0(r5)
    lwz r0, 0x4(r5)
    stw r4, -0x8(r5)
    stw r0, -0x4(r5)
    addi r5, r5, 0x8
    bdnz L_8024A678
    L_8024A690:
    lhz r3, lbl_803663E0(r0)
    subi r0, r3, 0x1
    sth r0, lbl_803663E0(r0)
    bl fn_8025D740
    li r3, 0x1
    b L_8024A6AC
    L_8024A6A8:
    li r3, 0x0
    L_8024A6AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_8024A9C4(...);
extern void fn_8024AC48(...);
extern void fn_8024AC58(...);
extern void fn_8024ACE4(...);
extern void fn_8024ACF4(...);
extern void fn_8024AE1C(...);
extern void fn_8024AE2C(...);
extern void fn_8024AE88(...);
extern void fn_8024AEE4(...);
extern void fn_8024AEF4(...);
extern void fn_8024AF70(...);
extern void fn_8024AF80(...);
extern void _restgpr_27(...);
extern void _savegpr_27(...);
extern void fn_8025B3A4(...);
extern void fn_8025D740(...);
extern void fn_8025D778(...);
extern unsigned char lbl_8034CCD8;
extern unsigned char lbl_8034D4D8;
extern unsigned char lbl_8034E0D8;
extern unsigned char lbl_803520D8;
extern unsigned char lbl_803526D8;
extern unsigned char lbl_80352AD8;
extern unsigned char lbl_803532D8;
extern unsigned char lbl_803572D8;
extern unsigned char lbl_803572F8;
extern unsigned char lbl_80357304;
extern unsigned char lbl_803663A8;
extern unsigned char lbl_803663AC;
extern unsigned char lbl_803663B0;
extern unsigned char lbl_803663B8;
extern unsigned char lbl_803663BC;
extern unsigned char lbl_803663C4;
extern unsigned char lbl_803663C8;
extern unsigned char lbl_803663CC;
extern unsigned char lbl_803663D0;
extern unsigned char lbl_803663D8;
extern unsigned char lbl_803663DC;
extern unsigned char lbl_803663E0;
extern unsigned char lbl_803663E2;
extern unsigned char lbl_803663E4;
extern unsigned char lbl_803663E6;
extern unsigned char lbl_803663E8;
extern unsigned char lbl_803663EA;

asm void fn_8024A9C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8025D778
    lis r3, lbl_80352AD8@ha
    rlwinm r0, r31, 28, 20, 29
    addi r3, r3, lbl_80352AD8@l
    clrlwi r7, r31, 16
    lhzx r8, r3, r0
    cmplwi r8, 0x0
    beq L_8024AC2C
    add r4, r3, r0
    lis r5, lbl_803532D8@ha
    lhz r4, 0x2(r4)
    addi r6, r5, lbl_803532D8@l
    li r9, 0x0
    b L_8024AA14
    L_8024AA10:
    addi r9, r9, 0x1
    L_8024AA14:
    cmpw r9, r8
    bge L_8024AA34
    add r5, r4, r9
    slwi r5, r5, 3
    add r5, r6, r5
    lhz r5, 0x4(r5)
    cmplw r7, r5
    bne L_8024AA10
    L_8024AA34:
    cmpw r9, r8
    bge L_8024AC2C
    lis r5, lbl_803532D8@ha
    add r9, r4, r9
    addi r8, r5, lbl_803532D8@l
    slwi r5, r9, 3
    add r7, r8, r5
    lhz r5, 0x6(r7)
    subi r6, r5, 0x1
    clrlwi. r5, r6, 16
    sth r6, 0x6(r7)
    bne L_8024AC2C
    lhz r6, lbl_803663E2(r0)
    addi r7, r9, 0x1
    slwi r5, r7, 3
    cmpw r7, r6
    subf r6, r7, r6
    add r8, r8, r5
    bge L_8024AB38
    srwi. r5, r6, 3
    mtctr r5
    beq L_8024AB1C
    L_8024AA8C:
    lwz r7, 0x0(r8)
    lwz r5, 0x4(r8)
    stw r7, -0x8(r8)
    stw r5, -0x4(r8)
    lwz r7, 0x8(r8)
    lwz r5, 0xc(r8)
    stw r7, 0x0(r8)
    stw r5, 0x4(r8)
    lwz r7, 0x10(r8)
    lwz r5, 0x14(r8)
    stw r7, 0x8(r8)
    stw r5, 0xc(r8)
    lwz r7, 0x18(r8)
    lwz r5, 0x1c(r8)
    stw r7, 0x10(r8)
    stw r5, 0x14(r8)
    lwz r7, 0x20(r8)
    lwz r5, 0x24(r8)
    stw r7, 0x18(r8)
    stw r5, 0x1c(r8)
    lwz r7, 0x28(r8)
    lwz r5, 0x2c(r8)
    stw r7, 0x20(r8)
    stw r5, 0x24(r8)
    lwz r7, 0x30(r8)
    lwz r5, 0x34(r8)
    stw r7, 0x28(r8)
    stw r5, 0x2c(r8)
    lwz r7, 0x38(r8)
    lwz r5, 0x3c(r8)
    stw r7, 0x30(r8)
    stw r5, 0x34(r8)
    addi r8, r8, 0x40
    bdnz L_8024AA8C
    andi. r6, r6, 0x7
    beq L_8024AB38
    L_8024AB1C:
    mtctr r6
    L_8024AB20:
    lwz r7, 0x0(r8)
    lwz r5, 0x4(r8)
    stw r7, -0x8(r8)
    stw r5, -0x4(r8)
    addi r8, r8, 0x8
    bdnz L_8024AB20
    L_8024AB38:
    lis r6, lbl_80352AD8@ha
    li r5, 0x40
    addi r6, r6, lbl_80352AD8@l
    li r7, 0x0
    mtctr r5
    L_8024AB4C:
    lhz r5, 0x2(r6)
    cmpw r5, r4
    ble L_8024AB60
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024AB60:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024AB78
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024AB78:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024AB90
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024AB90:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024ABA8
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024ABA8:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024ABC0
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024ABC0:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024ABD8
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024ABD8:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024ABF0
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024ABF0:
    lhz r5, 0x6(r6)
    addi r6, r6, 0x4
    cmpw r5, r4
    ble L_8024AC08
    subi r5, r5, 0x1
    sth r5, 0x2(r6)
    L_8024AC08:
    addi r6, r6, 0x4
    addi r7, r7, 0x7
    bdnz L_8024AB4C
    lhzx r5, r3, r0
    lhz r4, lbl_803663E2(r0)
    subi r5, r5, 0x1
    subi r4, r4, 0x1
    sthx r5, r3, r0
    sth r4, lbl_803663E2(r0)
    L_8024AC2C:
    bl fn_8025D740
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024AC48(...) {
    nofralloc
    lhz r4, 0x4(r4)
    lhz r0, 0x4(r3)
    subf r3, r4, r0
    blr
}

asm void fn_8024AC58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80352AD8@ha
    rlwinm r6, r3, 28, 20, 29
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80352AD8@l
    extrwi r0, r3, 10, 16
    lhzx r5, r4, r6
    stw r0, lbl_803663D8(r0)
    cmplwi r5, 0x0
    beq L_8024ACD0
    add r4, r4, r6
    la r7, lbl_803663D0
    lhz r8, 0x2(r4)
    lis r6, lbl_803532D8@ha
    sth r3, 0x4(r7)
    lis r4, fn_8024AC48@ha
    addi r0, r6, lbl_803532D8@l
    slwi r3, r8, 3
    addi r7, r4, fn_8024AC48@l
    stw r8, lbl_803663DC(r0)
    add r4, r0, r3
    la r3, lbl_803663D0
    li r6, 0x8
    bl fn_8025B3A4
    cmplwi r3, 0x0
    stw r3, lbl_803663CC(r0)
    beq L_8024ACD0
    lwz r3, 0x0(r3)
    b L_8024ACD4
    L_8024ACD0:
    li r3, 0x0
    L_8024ACD4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024ACE4(...) {
    nofralloc
    lhz r4, 0x0(r4)
    lhz r0, 0x0(r3)
    subf r3, r4, r0
    blr
}

asm void fn_8024ACF4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r11, r1, 0x20
    bl _savegpr_27
    lis r5, lbl_803572D8@ha
    lis r6, lbl_803520D8@ha
    addi r28, r5, lbl_803572D8@l
    mr r30, r4
    lis r5, fn_8024ACE4@ha
    sth r3, 0x0(r28)
    addi r27, r6, lbl_803520D8@l
    li r31, 0x0
    addi r29, r5, fn_8024ACE4@l
    b L_8024ADF4
    L_8024AD30:
    lwz r4, 0x0(r27)
    mr r3, r28
    lhz r5, 0x8(r27)
    mr r7, r29
    li r6, 0x20
    bl fn_8025B3A4
    cmplwi r3, 0x0
    stw r3, lbl_803663C8(r0)
    beq L_8024ADEC
    lhz r0, 0x2(r3)
    cmplwi r0, 0xffff
    beq L_8024ADEC
    addi r3, r3, 0xc
    li r0, 0x0
    stw r3, lbl_803663C4(r0)
    lwz r3, 0x0(r3)
    stw r3, 0x0(r30)
    lwz r3, lbl_803663C8(r0)
    lwz r3, 0x8(r3)
    stw r3, 0x4(r30)
    stw r0, 0xc(r30)
    lwz r3, lbl_803663C4(r0)
    lwz r0, 0x8(r3)
    stw r0, 0x14(r30)
    lwz r3, lbl_803663C4(r0)
    lwz r0, 0x4(r3)
    clrlwi r0, r0, 8
    stw r0, 0x10(r30)
    lwz r3, lbl_803663C4(r0)
    lwz r0, 0xc(r3)
    stw r0, 0x18(r30)
    lwz r3, lbl_803663C4(r0)
    lwz r0, 0x4(r3)
    srwi r0, r0, 24
    stb r0, 0x1c(r30)
    lwz r3, lbl_803663C8(r0)
    lwz r4, 0x1c(r3)
    cmplwi r4, 0x0
    beq L_8024ADE4
    mulli r0, r31, 0xc
    lis r3, lbl_803520D8@ha
    addi r3, r3, lbl_803520D8@l
    lwzx r0, r3, r0
    add r0, r4, r0
    stw r0, 0x8(r30)
    L_8024ADE4:
    li r3, 0x0
    b L_8024AE04
    L_8024ADEC:
    addi r27, r27, 0xc
    addi r31, r31, 0x1
    L_8024ADF4:
    lhz r0, lbl_803663EA(r0)
    cmpw r31, r0
    blt L_8024AD30
    li r3, -0x1
    L_8024AE04:
    addi r11, r1, 0x20
    bl _restgpr_27
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8024AE1C(...) {
    nofralloc
    lhz r4, 0x4(r4)
    lhz r0, 0x4(r3)
    subf r3, r4, r0
    blr
}

asm void fn_8024AE2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8034E0D8@ha
    lis r6, fn_8024AE1C@ha
    stw r0, 0x14(r1)
    la r5, lbl_803663BC
    addi r7, r6, fn_8024AE1C@l
    addi r4, r4, lbl_8034E0D8@l
    sth r3, 0x4(r5)
    la r3, lbl_803663BC
    lhz r5, lbl_803663E8(r0)
    li r6, 0x8
    bl fn_8025B3A4
    cmplwi r3, 0x0
    stw r3, lbl_803663B8(r0)
    beq L_8024AE74
    lwz r3, 0x0(r3)
    b L_8024AE78
    L_8024AE74:
    li r3, 0x0
    L_8024AE78:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024AE88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8034CCD8@ha
    lis r6, fn_8024AE1C@ha
    stw r0, 0x14(r1)
    la r5, lbl_803663B0
    addi r7, r6, fn_8024AE1C@l
    addi r4, r4, lbl_8034CCD8@l
    sth r3, 0x4(r5)
    la r3, lbl_803663B0
    lhz r5, lbl_803663E6(r0)
    li r6, 0x8
    bl fn_8025B3A4
    cmplwi r3, 0x0
    stw r3, lbl_803663AC(r0)
    beq L_8024AED0
    lwz r3, 0x0(r3)
    b L_8024AED4
    L_8024AED0:
    li r3, 0x0
    L_8024AED4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024AEE4(...) {
    nofralloc
    lhz r4, 0x4(r4)
    lhz r0, 0x4(r3)
    subf r3, r4, r0
    blr
}

asm void fn_8024AEF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_803572F8@ha
    lis r6, lbl_8034D4D8@ha
    stw r0, 0x14(r1)
    addi r8, r5, lbl_803572F8@l
    lis r5, fn_8024AEE4@ha
    addi r0, r6, lbl_8034D4D8@l
    stw r31, 0xc(r1)
    addi r7, r5, fn_8024AEE4@l
    mr r31, r4
    mr r4, r0
    sth r3, 0x4(r8)
    mr r3, r8
    lhz r5, lbl_803663E4(r0)
    li r6, 0xc
    bl fn_8025B3A4
    cmplwi r3, 0x0
    stw r3, lbl_803663A8(r0)
    beq L_8024AF58
    lhz r0, 0x6(r3)
    sth r0, 0x0(r31)
    lwz r3, lbl_803663A8(r0)
    lwz r3, 0x0(r3)
    b L_8024AF5C
    L_8024AF58:
    li r3, 0x0
    L_8024AF5C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8024AF70(...) {
    nofralloc
    lhz r4, 0x0(r4)
    lhz r0, 0x0(r3)
    subf r3, r4, r0
    blr
}

asm void fn_8024AF80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_80357304@ha
    lis r5, lbl_803526D8@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    addi r30, r4, lbl_80357304@l
    lis r4, fn_8024AF70@ha
    stw r29, 0x14(r1)
    addi r29, r5, lbl_803526D8@l
    addi r31, r4, fn_8024AF70@l
    stw r28, 0x10(r1)
    li r28, 0x0
    sth r3, 0x0(r30)
    b L_8024AFEC
    L_8024AFC0:
    lwz r4, 0x4(r29)
    mr r3, r30
    lhz r5, 0x2(r29)
    mr r7, r31
    li r6, 0xa
    bl fn_8025B3A4
    cmplwi r3, 0x0
    beq L_8024AFE4
    b L_8024AFFC
    L_8024AFE4:
    addi r29, r29, 0x8
    addi r28, r28, 0x1
    L_8024AFEC:
    lhz r0, lbl_803663E0(r0)
    cmpw r28, r0
    blt L_8024AFC0
    li r3, 0x0
    L_8024AFFC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

extern void fn_802529D4(...);
extern void fn_80252BCC(...);
extern void fn_80252DDC(...);
extern void fn_80252E1C(...);
extern void fn_80252E2C(...);
extern void fn_802530B8(...);
extern void _restgpr_26(...);
extern void _savegpr_26(...);
extern void fn_80249388(...);
extern void fn_80249578(...);
extern void fn_802496F4(...);
extern void fn_8024993C(...);
extern void fn_80249B00(...);
extern void fn_80249D04(...);
extern void fn_8024A2D0(...);
extern void fn_8024A3AC(...);
extern void fn_8024A6C0(...);
extern void fn_8024A9C4(...);
extern void fn_8024F5F8(...);
extern void fn_80251518(...);
extern void fn_8025B9E8(...);
extern void fn_8025BC04(...);
extern void fn_8025C244(...);
extern void fn_8025C4F4(...);
extern void fn_8025C5E8(...);
extern void fn_8025C610(...);
extern unsigned char lbl_803582F0;
extern unsigned char lbl_80358C40;
extern unsigned char lbl_80366388;
extern unsigned char lbl_80366428;
extern unsigned char lbl_8036642C;
extern unsigned char lbl_80366430;

asm void fn_802529D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    lwz r8, 0x4(r3)
    cmplw r8, r4
    beq L_80252BB4
    bge L_80252A90
    lbz r0, 0x2(r31)
    cmpwi r0, 0x5
    beq L_80252A0C
    b L_80252BB4
    L_80252A0C:
    lis r5, 0x2492
    li r0, 0x0
    addi r5, r5, 0x4925
    lis r3, lbl_803582F0@ha
    mulhwu r7, r5, r8
    addi r5, r3, lbl_803582F0@l
    li r3, 0x1
    subf r6, r7, r8
    srwi r6, r6, 1
    add r6, r6, r7
    clrrwi r6, r6, 3
    stw r6, 0x14(r31)
    lwz r6, 0x4(r31)
    subf r6, r6, r4
    addi r4, r31, 0x10
    stw r6, 0x18(r31)
    stw r0, 0x1c(r31)
    stw r0, 0x20(r31)
    lwz r12, 0x94c(r5)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80252BB4
    lis r4, lbl_803582F0@ha
    lwz r0, 0x4(r31)
    addi r4, r4, lbl_803582F0@l
    lwz r4, 0x4(r4)
    add r3, r0, r3
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    stw r0, 0x4(r31)
    b L_80252BB4
    L_80252A90:
    cmplwi r4, 0x0
    bne L_80252B28
    lbz r0, 0x2(r31)
    cmpwi r0, 0x5
    beq L_80252AA8
    b L_80252BB4
    L_80252AA8:
    lis r4, 0x2492
    lis r3, lbl_803582F0@ha
    addi r4, r4, 0x4925
    li r0, 0x0
    mulhwu r6, r4, r8
    addi r30, r3, lbl_803582F0@l
    addi r4, r31, 0x10
    li r3, 0x1
    subf r5, r6, r8
    srwi r5, r5, 1
    add r5, r5, r6
    clrrwi r5, r5, 3
    stw r5, 0x14(r31)
    lwz r6, 0x4(r31)
    lwz r5, 0x4(r30)
    subf r5, r6, r5
    stw r5, 0x18(r31)
    stw r0, 0x1c(r31)
    stw r0, 0x20(r31)
    lwz r12, 0x94c(r30)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80252BB4
    lwz r0, 0x4(r31)
    lwz r4, 0x4(r30)
    add r3, r0, r3
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    stw r0, 0x4(r31)
    b L_80252BB4
    L_80252B28:
    lbz r0, 0x2(r31)
    cmpwi r0, 0x5
    beq L_80252B38
    b L_80252BB4
    L_80252B38:
    lis r5, 0x2492
    lis r3, lbl_803582F0@ha
    addi r5, r5, 0x4925
    li r0, 0x0
    mulhwu r6, r5, r8
    addi r30, r3, lbl_803582F0@l
    li r3, 0x1
    subf r5, r6, r8
    srwi r5, r5, 1
    add r5, r5, r6
    clrrwi r5, r5, 3
    stw r5, 0x14(r31)
    lwz r6, 0x4(r31)
    lwz r5, 0x4(r30)
    subf r5, r6, r5
    stw r5, 0x18(r31)
    stw r0, 0x1c(r31)
    stw r4, 0x20(r31)
    addi r4, r31, 0x10
    lwz r12, 0x94c(r30)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80252BB4
    lwz r0, 0x4(r31)
    lwz r4, 0x4(r30)
    add r3, r0, r3
    divwu r0, r3, r4
    mullw r0, r0, r4
    subf r0, r0, r3
    stw r0, 0x4(r31)
    L_80252BB4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80252BCC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r11, r1, 0x20
    bl _savegpr_26
    lis r3, lbl_803582F0@ha
    addi r31, r3, lbl_803582F0@l
    lwz r0, 0x94c(r31)
    cmplwi r0, 0x0
    beq L_80252DC4
    li r29, 0x0
    mr r30, r31
    L_80252BFC:
    lbz r0, 0x908(r30)
    cmplwi r0, 0xff
    beq L_80252DB4
    mr r3, r29
    bl fn_8025BC04
    cmplwi r3, 0x0
    beq L_80252DB4
    lbz r4, 0x908(r30)
    lis r3, lbl_803582F0@ha
    addi r0, r3, lbl_803582F0@l
    mr r3, r29
    mulli r4, r4, 0x24
    add r4, r0, r4
    addi r27, r4, 0x8
    bl fn_8025C244
    lbz r0, 0x2(r27)
    mr r28, r3
    cmplwi r0, 0x5
    bne L_80252C6C
    lis r3, 0x2492
    addi r0, r3, 0x4925
    mulhwu r3, r0, r28
    subf r0, r3, r28
    srwi r0, r0, 1
    add r0, r0, r3
    srwi r0, r0, 3
    mulli r26, r0, 0xe
    b L_80252C70
    L_80252C6C:
    mr r26, r28
    L_80252C70:
    lbz r0, 0x0(r27)
    cmpwi r0, 0x1
    beq L_80252C8C
    blt L_80252DB4
    cmpwi r0, 0x4
    bge L_80252DB4
    b L_80252C9C
    L_80252C8C:
    mr r3, r27
    mr r4, r26
    bl fn_802529D4
    b L_80252DB4
    L_80252C9C:
    lbz r3, 0x3(r27)
    bl fn_8025C5E8
    lhz r4, 0x12(r27)
    lbz r0, 0x3(r27)
    rlwimi r0, r4, 8, 8, 23
    cmplw r0, r3
    bne L_80252D94
    mr r3, r27
    mr r4, r26
    bl fn_802529D4
    lwz r4, 0xc(r27)
    cmplw r28, r4
    blt L_80252CE4
    lwz r0, 0x8(r27)
    subf r3, r4, r28
    subf r0, r3, r0
    stw r0, 0x8(r27)
    b L_80252CFC
    L_80252CE4:
    lwz r3, 0x4(r31)
    subf r4, r28, r4
    lwz r0, 0x8(r27)
    subf r3, r4, r3
    subf r0, r3, r0
    stw r0, 0x8(r27)
    L_80252CFC:
    stw r28, 0xc(r27)
    lwz r5, lbl_80366388(r0)
    lbz r3, 0x3(r27)
    lwz r0, 0x8(r27)
    mulli r4, r3, 0x458
    addi r4, r4, 0x212
    lhzx r4, r5, r4
    mulli r4, r4, 0xa0
    addi r4, r4, 0xfff
    srawi r4, r4, 12
    addze r4, r4
    cmpw r4, r0
    ble L_80252DB4
    bl fn_8025C610
    cmplwi r3, 0x0
    bne L_80252D70
    lbz r0, 0x0(r27)
    cmplwi r0, 0x2
    bne L_80252D68
    lbz r3, 0x3(r27)
    bl fn_8025B9E8
    lbz r0, 0x3(r27)
    lwz r3, lbl_80366388(r0)
    mulli r0, r0, 0x458
    add r3, r3, r0
    bl fn_8024F5F8
    b L_80252D70
    L_80252D68:
    lbz r3, 0x3(r27)
    bl fn_80251518
    L_80252D70:
    li r0, 0x0
    lis r3, lbl_803582F0@ha
    stb r0, 0x0(r27)
    addi r0, r3, lbl_803582F0@l
    li r4, 0xff
    lbz r3, 0x3(r27)
    add r3, r0, r3
    stb r4, 0x908(r3)
    b L_80252DB4
    L_80252D94:
    li r0, 0x0
    lis r3, lbl_803582F0@ha
    stb r0, 0x0(r27)
    addi r0, r3, lbl_803582F0@l
    li r4, 0xff
    lbz r3, 0x3(r27)
    add r3, r0, r3
    stb r4, 0x908(r3)
    L_80252DB4:
    addi r29, r29, 0x1
    addi r30, r30, 0x1
    cmplwi r29, 0x40
    blt L_80252BFC
    L_80252DC4:
    addi r11, r1, 0x20
    bl _restgpr_26
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80252DDC(...) {
    nofralloc
    li r6, 0x0
    lis r5, lbl_80358C40@ha
    stw r6, lbl_80366430(r0)
    addi r5, r5, lbl_80358C40@l
    add r0, r3, r4
    li r4, -0x2
    stw r4, 0x4(r5)
    sth r6, 0x8(r5)
    stw r3, 0x60c(r5)
    stw r3, 0x614(r5)
    stw r0, 0x610(r5)
    stw r6, 0x0(r5)
    stw r5, lbl_80366430(r0)
    stw r6, lbl_80366428(r0)
    stw r5, lbl_8036642C(r0)
    blr
}

asm void fn_80252E1C(...) {
    nofralloc
    lis r3, lbl_80358C40@ha
    addi r3, r3, lbl_80358C40@l
    addi r3, r3, 0x60c
    blr
}

asm void fn_80252E2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi r0, r5, 24
    cmpwi r0, 0x2
    beq L_80252EE4
    bge L_80252E58
    cmpwi r0, 0x0
    beq L_80252E68
    bge L_80253084
    b L_802530A8
    L_80252E58:
    cmpwi r0, 0x4
    beq L_80253008
    bge L_802530A8
    b L_80252F70
    L_80252E68:
    cmplwi r6, 0x0
    bne L_80252EDC
    cmplwi r4, 0x0
    bne L_80252E80
    li r6, 0x0
    b L_80252EBC
    L_80252E80:
    lwz r0, 0x0(r4)
    clrlwi r5, r3, 16
    add r6, r4, r0
    b L_80252EA8
    L_80252E90:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_80252EA0
    b L_80252EBC
    L_80252EA0:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_80252EA8:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_80252E90
    li r6, 0x0
    L_80252EBC:
    cmplwi r6, 0x0
    beq L_80252ED0
    addi r4, r6, 0x8
    bl fn_8024A6C0
    b L_802530A8
    L_80252ED0:
    li r4, 0x0
    bl fn_8024A6C0
    b L_802530A8
    L_80252EDC:
    bl fn_8024A9C4
    b L_802530A8
    L_80252EE4:
    cmplwi r6, 0x0
    bne L_80252F64
    cmplwi r4, 0x0
    bne L_80252EFC
    li r6, 0x0
    b L_80252F3C
    L_80252EFC:
    lwz r0, 0x8(r4)
    ori r5, r3, 0x4000
    clrlwi r5, r5, 16
    add r6, r4, r0
    b L_80252F28
    L_80252F10:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_80252F20
    b L_80252F3C
    L_80252F20:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_80252F28:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_80252F10
    li r6, 0x0
    L_80252F3C:
    cmplwi r6, 0x0
    beq L_80252F54
    ori r3, r3, 0x4000
    addi r4, r6, 0x8
    bl fn_80249388
    b L_802530A8
    L_80252F54:
    ori r3, r3, 0x4000
    li r4, 0x0
    bl fn_80249388
    b L_802530A8
    L_80252F64:
    ori r3, r3, 0x4000
    bl fn_80249578
    b L_802530A8
    L_80252F70:
    cmplwi r6, 0x0
    bne L_80252FFC
    cmplwi r4, 0x0
    bne L_80252F88
    li r6, 0x0
    b L_80252FC8
    L_80252F88:
    lwz r0, 0xc(r4)
    ori r5, r3, 0x8000
    clrlwi r5, r5, 16
    add r6, r4, r0
    b L_80252FB4
    L_80252F9C:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_80252FAC
    b L_80252FC8
    L_80252FAC:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_80252FB4:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_80252F9C
    li r6, 0x0
    L_80252FC8:
    cmplwi r6, 0x0
    beq L_80252FE8
    lwz r0, 0x8(r6)
    ori r3, r3, 0x8000
    addi r4, r6, 0xc
    clrlwi r5, r0, 16
    bl fn_802496F4
    b L_802530A8
    L_80252FE8:
    ori r3, r3, 0x8000
    li r4, 0x0
    li r5, 0x0
    bl fn_802496F4
    b L_802530A8
    L_80252FFC:
    ori r3, r3, 0x8000
    bl fn_8024993C
    b L_802530A8
    L_80253008:
    cmplwi r6, 0x0
    bne L_8025307C
    cmplwi r4, 0x0
    bne L_80253020
    li r6, 0x0
    b L_8025305C
    L_80253020:
    lwz r0, 0x4(r4)
    clrlwi r5, r3, 16
    add r6, r4, r0
    b L_80253048
    L_80253030:
    lhz r0, 0x4(r6)
    cmplw r0, r5
    bne L_80253040
    b L_8025305C
    L_80253040:
    lwz r0, 0x0(r6)
    add r6, r6, r0
    L_80253048:
    lwz r4, 0x0(r6)
    addis r0, r4, 0x1
    cmplwi r0, 0xffff
    bne L_80253030
    li r6, 0x0
    L_8025305C:
    cmplwi r6, 0x0
    beq L_80253070
    addi r4, r6, 0x8
    bl fn_80249B00
    b L_802530A8
    L_80253070:
    li r4, 0x0
    bl fn_80249B00
    b L_802530A8
    L_8025307C:
    bl fn_80249D04
    b L_802530A8
    L_80253084:
    cmplwi r6, 0x0
    bne L_8025309C
    lwz r4, lbl_8036642C(r0)
    addi r4, r4, 0x60c
    bl fn_8024A2D0
    b L_802530A8
    L_8025309C:
    lwz r4, lbl_8036642C(r0)
    addi r4, r4, 0x60c
    bl fn_8024A3AC
    L_802530A8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_802530B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8025C4F4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

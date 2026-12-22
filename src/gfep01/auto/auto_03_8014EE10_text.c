extern void fn_8014EE10(...);
extern void fn_8014EF68(...);
extern void fn_8014EF8C(...);
extern void fn_80235530(...);
extern unsigned char lbl_8033A708;

asm void fn_8014EE10(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x14(r1)
    li r0, 0x4
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mtctr r0
    L_8014EE34:
    lhz r0, 0x2(r3)
    cmplwi r0, 0x0
    bne L_8014EE44
    b L_8014EF08
    L_8014EE44:
    lhz r0, 0xa(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EE58
    b L_8014EF08
    L_8014EE58:
    lhz r0, 0x12(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EE6C
    b L_8014EF08
    L_8014EE6C:
    lhz r0, 0x1a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EE80
    b L_8014EF08
    L_8014EE80:
    lhz r0, 0x22(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EE94
    b L_8014EF08
    L_8014EE94:
    lhz r0, 0x2a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EEA8
    b L_8014EF08
    L_8014EEA8:
    lhz r0, 0x32(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EEBC
    b L_8014EF08
    L_8014EEBC:
    lhz r0, 0x3a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EED0
    b L_8014EF08
    L_8014EED0:
    lhz r0, 0x42(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EEE4
    b L_8014EF08
    L_8014EEE4:
    lhz r0, 0x4a(r3)
    addi r5, r5, 0x1
    cmplwi r0, 0x0
    bne L_8014EEF8
    b L_8014EF08
    L_8014EEF8:
    addi r3, r3, 0x50
    addi r5, r5, 0x1
    bdnz L_8014EE34
    li r5, -0x1
    L_8014EF08:
    lis r3, lbl_8033A708@ha
    slwi r31, r5, 3
    addi r7, r3, lbl_8033A708@l
    li r5, 0x0
    lbz r0, 0x10(r7)
    add r6, r30, r31
    lis r3, 0x8000
    stbx r0, r30, r31
    stb r4, 0x1(r6)
    lha r0, 0x12(r7)
    sth r0, 0x2(r6)
    lwz r0, 0xf8(r3)
    lwz r3, 0x58(r7)
    lwz r4, 0x5c(r7)
    srwi r6, r0, 2
    bl fn_80235530
    add r3, r30, r31
    stw r4, 0x4(r3)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014EF68(...) {
    nofralloc
    slwi r4, r4, 3
    lbzx r0, r3, r4
    add r3, r3, r4
    stb r0, 0x0(r5)
    lhz r0, 0x2(r3)
    sth r0, 0x0(r6)
    lwz r0, 0x4(r3)
    stw r0, 0x0(r7)
    blr
}

asm void fn_8014EF8C(...) {
    nofralloc
    li r0, 0x4
    li r4, 0x0
    mtctr r0
    L_8014EF98:
    lhz r0, 0x2(r3)
    cmplwi r0, 0x0
    bne L_8014EFAC
    mr r3, r4
    blr
    L_8014EFAC:
    lhz r0, 0xa(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014EFC4
    mr r3, r4
    blr
    L_8014EFC4:
    lhz r0, 0x12(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014EFDC
    mr r3, r4
    blr
    L_8014EFDC:
    lhz r0, 0x1a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014EFF4
    mr r3, r4
    blr
    L_8014EFF4:
    lhz r0, 0x22(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014F00C
    mr r3, r4
    blr
    L_8014F00C:
    lhz r0, 0x2a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014F024
    mr r3, r4
    blr
    L_8014F024:
    lhz r0, 0x32(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014F03C
    mr r3, r4
    blr
    L_8014F03C:
    lhz r0, 0x3a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014F054
    mr r3, r4
    blr
    L_8014F054:
    lhz r0, 0x42(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014F06C
    mr r3, r4
    blr
    L_8014F06C:
    lhz r0, 0x4a(r3)
    addi r4, r4, 0x1
    cmplwi r0, 0x0
    bne L_8014F084
    mr r3, r4
    blr
    L_8014F084:
    addi r3, r3, 0x50
    addi r4, r4, 0x1
    bdnz L_8014EF98
    li r3, -0x1
    blr
}

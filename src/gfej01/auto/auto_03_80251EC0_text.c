extern void fn_80251EC0(...);
extern unsigned char lbl_8029DBB8;

asm void fn_80251EC0(...) {
    nofralloc
    lbz r4, 0x0(r3)
    li r0, 0x0
    cmpwi r4, 0x1
    beq L_80251FBC
    bge L_80252124
    cmpwi r4, 0x0
    bge L_80251EE0
    b L_80252124
    L_80251EE0:
    lbz r4, 0x1(r3)
    cmpwi r4, 0x2
    beq L_80251F80
    bge L_80251F00
    cmpwi r4, 0x0
    beq L_80251F0C
    bge L_80251F40
    b L_80252124
    L_80251F00:
    cmpwi r4, 0x4
    beq L_80251FAC
    b L_80252124
    L_80251F0C:
    lwz r4, 0x14(r3)
    cmplwi r4, 0x0
    stw r4, 0x4(r3)
    beq L_80251F40
    li r5, 0x1
    li r4, 0x0
    stb r5, 0x1(r3)
    lis r5, 0x7fff
    stw r4, 0x8(r3)
    lwz r4, 0x14(r3)
    divwu r4, r5, r4
    stw r4, 0x10(r3)
    b L_80252124
    L_80251F40:
    lwz r4, 0x18(r3)
    cmplwi r4, 0x0
    stw r4, 0x4(r3)
    beq L_80251F80
    li r4, 0x2
    lis r6, 0x7fff
    stb r4, 0x1(r3)
    stw r6, 0x8(r3)
    lhz r5, 0x1c(r3)
    lwz r4, 0x18(r3)
    slwi r5, r5, 16
    subf r5, r5, r6
    divwu r4, r5, r4
    neg r4, r4
    stw r4, 0x10(r3)
    b L_80252124
    L_80251F80:
    lhz r4, 0x1c(r3)
    cmplwi r4, 0x0
    beq L_80251FAC
    li r5, 0x3
    li r4, 0x0
    stb r5, 0x1(r3)
    lhz r5, 0x1c(r3)
    slwi r5, r5, 16
    stw r5, 0x8(r3)
    stw r4, 0x10(r3)
    b L_80252124
    L_80251FAC:
    li r4, 0x0
    li r0, 0x1
    stw r4, 0x8(r3)
    b L_80252124
    L_80251FBC:
    lbz r4, 0x1(r3)
    cmpwi r4, 0x2
    beq L_802520B8
    bge L_80251FDC
    cmpwi r4, 0x0
    beq L_80251FE8
    bge L_80252048
    b L_80252124
    L_80251FDC:
    cmpwi r4, 0x4
    beq L_80252118
    b L_80252124
    L_80251FE8:
    lwz r4, 0x14(r3)
    cmplwi r4, 0x0
    stw r4, 0x4(r3)
    beq L_80252048
    li r4, 0x1
    stb r4, 0x1(r3)
    lbz r4, 0x26(r3)
    cmplwi r4, 0x0
    bne L_80252028
    li r4, 0x0
    lis r5, 0x7fff
    stw r4, 0x8(r3)
    lwz r4, 0x4(r3)
    divwu r4, r5, r4
    stw r4, 0x10(r3)
    b L_80252124
    L_80252028:
    li r4, 0x0
    lis r5, 0xc1
    stw r4, 0xc(r3)
    stw r4, 0x8(r3)
    lwz r4, 0x4(r3)
    divwu r4, r5, r4
    stw r4, 0x10(r3)
    b L_80252124
    L_80252048:
    lhz r5, 0x1c(r3)
    lis r4, 0x1539
    addi r6, r4, 0x949
    lwz r7, 0x18(r3)
    subfic r4, r5, 0xc1
    slwi r4, r4, 16
    mulhwu r4, r6, r4
    srwi r4, r4, 4
    mullw r4, r7, r4
    srwi r4, r4, 16
    stw r4, 0x4(r3)
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_802520B8
    li r4, 0x2
    lis r5, 0x7fff
    stb r4, 0x1(r3)
    lis r4, 0xc1
    stw r5, 0x8(r3)
    stw r4, 0xc(r3)
    lhz r5, 0x1c(r3)
    lwz r4, 0x4(r3)
    subfic r5, r5, 0xc1
    slwi r5, r5, 16
    divwu r4, r5, r4
    neg r4, r4
    stw r4, 0x10(r3)
    b L_80252124
    L_802520B8:
    lhz r4, 0x1c(r3)
    cmplwi r4, 0x0
    beq L_80252118
    li r5, 0x3
    lis r4, lbl_8029DBB8@ha
    stb r5, 0x1(r3)
    addi r5, r4, lbl_8029DBB8@l
    li r4, 0x0
    lhz r6, 0x1c(r3)
    slwi r6, r6, 16
    stw r6, 0xc(r3)
    lwz r6, 0xc(r3)
    addis r6, r6, 0x1
    addi r6, r6, -0x8000
    srawi r6, r6, 16
    subfic r7, r6, 0xc1
    srawi r6, r7, 31
    andc r6, r7, r6
    slwi r6, r6, 1
    lhzx r5, r5, r6
    slwi r5, r5, 16
    stw r5, 0x8(r3)
    stw r4, 0x10(r3)
    b L_80252124
    L_80252118:
    li r4, 0x0
    li r0, 0x1
    stw r4, 0x8(r3)
    L_80252124:
    mr r3, r0
    blr
}

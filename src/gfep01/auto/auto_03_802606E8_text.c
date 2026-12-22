extern void fn_802606E8(...);
extern unsigned char lbl_802A9ED8;

asm void fn_802606E8(...) {
    nofralloc
    lbz r4, 0x0(r3)
    li r0, 0x0
    cmpwi r4, 0x1
    beq L_802607E4
    bge L_8026094C
    cmpwi r4, 0x0
    bge L_80260708
    b L_8026094C
    L_80260708:
    lbz r4, 0x1(r3)
    cmpwi r4, 0x2
    beq L_802607A8
    bge L_80260728
    cmpwi r4, 0x0
    beq L_80260734
    bge L_80260768
    b L_8026094C
    L_80260728:
    cmpwi r4, 0x4
    beq L_802607D4
    b L_8026094C
    L_80260734:
    lwz r4, 0x14(r3)
    cmplwi r4, 0x0
    stw r4, 0x4(r3)
    beq L_80260768
    li r5, 0x1
    li r4, 0x0
    stb r5, 0x1(r3)
    lis r5, 0x7fff
    stw r4, 0x8(r3)
    lwz r4, 0x14(r3)
    divwu r4, r5, r4
    stw r4, 0x10(r3)
    b L_8026094C
    L_80260768:
    lwz r4, 0x18(r3)
    cmplwi r4, 0x0
    stw r4, 0x4(r3)
    beq L_802607A8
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
    b L_8026094C
    L_802607A8:
    lhz r4, 0x1c(r3)
    cmplwi r4, 0x0
    beq L_802607D4
    li r5, 0x3
    li r4, 0x0
    stb r5, 0x1(r3)
    lhz r5, 0x1c(r3)
    slwi r5, r5, 16
    stw r5, 0x8(r3)
    stw r4, 0x10(r3)
    b L_8026094C
    L_802607D4:
    li r4, 0x0
    li r0, 0x1
    stw r4, 0x8(r3)
    b L_8026094C
    L_802607E4:
    lbz r4, 0x1(r3)
    cmpwi r4, 0x2
    beq L_802608E0
    bge L_80260804
    cmpwi r4, 0x0
    beq L_80260810
    bge L_80260870
    b L_8026094C
    L_80260804:
    cmpwi r4, 0x4
    beq L_80260940
    b L_8026094C
    L_80260810:
    lwz r4, 0x14(r3)
    cmplwi r4, 0x0
    stw r4, 0x4(r3)
    beq L_80260870
    li r4, 0x1
    stb r4, 0x1(r3)
    lbz r4, 0x26(r3)
    cmplwi r4, 0x0
    bne L_80260850
    li r4, 0x0
    lis r5, 0x7fff
    stw r4, 0x8(r3)
    lwz r4, 0x4(r3)
    divwu r4, r5, r4
    stw r4, 0x10(r3)
    b L_8026094C
    L_80260850:
    li r4, 0x0
    lis r5, 0xc1
    stw r4, 0xc(r3)
    stw r4, 0x8(r3)
    lwz r4, 0x4(r3)
    divwu r4, r5, r4
    stw r4, 0x10(r3)
    b L_8026094C
    L_80260870:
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
    beq L_802608E0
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
    b L_8026094C
    L_802608E0:
    lhz r4, 0x1c(r3)
    cmplwi r4, 0x0
    beq L_80260940
    li r5, 0x3
    lis r4, lbl_802A9ED8@ha
    stb r5, 0x1(r3)
    addi r5, r4, lbl_802A9ED8@l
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
    b L_8026094C
    L_80260940:
    li r4, 0x0
    li r0, 0x1
    stw r4, 0x8(r3)
    L_8026094C:
    mr r3, r0
    blr
}

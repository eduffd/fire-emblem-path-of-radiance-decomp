extern void fn_80183998(...);
extern void fn_80183A64(...);
extern void fn_80183B78(...);
extern void fn_80183C30(...);
extern void fn_80183CD4(...);
extern void fn_8000A358(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA34(...);
extern void fn_8004B144(...);
extern void fn_8004FE88(...);
extern void fn_8004FF0C(...);
extern void fn_80051DEC(...);
extern void fn_8005296C(...);
extern void fn_80052EEC(...);
extern void fn_80054B70(...);
extern void fn_8005EB54(...);
extern void fn_8005EC78(...);
extern void fn_8005F1A8(...);
extern void fn_80182990(...);
extern unsigned char lbl_802724AC;
extern unsigned char lbl_80290610;
extern unsigned char lbl_803687A8;
extern unsigned char lbl_803687B0;

asm void fn_80183998(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lhz r0, 0x38(r3)
    andi. r0, r0, 0x5
    cmpwi r0, 0x4
    beq L_80183A48
    bge L_80183A50
    cmpwi r0, 0x2
    bge L_80183A50
    cmpwi r0, 0x0
    bge L_801839D4
    b L_80183A50
    L_801839D4:
    lwz r3, 0x3c(r31)
    lis r4, 0x4330
    lwz r0, 0x40(r31)
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803687B0(r0)
    stw r3, 0xc(r1)
    lfs f3, lbl_803687A8(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lwz r3, 0x30(r31)
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_8004FF0C
    lwz r3, 0x30(r31)
    li r4, 0x0
    bl fn_8004FE88
    lhz r0, 0x38(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80183A50
    lwz r3, 0x30(r31)
    li r4, 0x0
    bl fn_8004B144
    b L_80183A50
    L_80183A48:
    li r4, 0x2
    bl fn_8000C040
    L_80183A50:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80183A64(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    stw r28, 0x50(r1)
    lwz r3, 0x34(r3)
    lwz r3, 0x30(r3)
    lwz r30, 0x5c(r3)
    mr r3, r30
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80183B30
    lwz r31, 0x30(r29)
    lis r3, lbl_80290610@ha
    lis r4, fn_80182990@ha
    addi r5, r1, 0xc
    stw r31, 0x3c(r1)
    addi r3, r3, lbl_80290610@l
    addi r4, r4, fn_80182990@l
    bl fn_8000A358
    lis r3, lbl_80290610@ha
    li r4, 0x0
    addi r3, r3, lbl_80290610@l
    bl fn_8000CA34
    mr r28, r3
    li r0, 0x10
    stw r31, 0x30(r3)
    li r3, 0x3
    stw r0, 0x3c(r28)
    bl fn_80051DEC
    stw r3, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x38(r28)
    lbz r3, 0xa(r1)
    stb r0, 0x39(r28)
    lbz r0, 0xb(r1)
    stb r3, 0x3a(r28)
    stb r0, 0x3b(r28)
    lbz r0, 0x24(r31)
    stb r0, 0x34(r28)
    lbz r0, 0x25(r31)
    stb r0, 0x35(r28)
    lbz r0, 0x26(r31)
    stb r0, 0x36(r28)
    lbz r0, 0x27(r31)
    stb r0, 0x37(r28)
    L_80183B30:
    mr r3, r30
    li r4, 0x8
    bl fn_8005EC78
    clrlwi. r0, r3, 24
    beq L_80183B58
    lwz r0, 0x0(r30)
    mr r3, r29
    ori r0, r0, 0x40
    stw r0, 0x0(r30)
    bl fn_8000C158
    L_80183B58:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80183B78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r4, 0x34(r3)
    lwz r4, 0x30(r4)
    lwz r31, 0x5c(r4)
    cmplwi r31, 0x0
    beq L_80183C18
    lhz r0, 0x38(r30)
    andi. r0, r0, 0x5
    cmpwi r0, 0x1
    beq L_80183BB8
    b L_80183BF8
    L_80183BB8:
    mr r3, r31
    li r4, 0x8
    bl fn_8005EB54
    xoris r4, r3, 0x8000
    lis r0, 0x4330
    stw r0, 0x8(r1)
    mr r3, r31
    lfd f1, lbl_803687B0(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f0, f1
    bl fn_8005F1A8
    mr r3, r30
    li r4, 0x1
    bl fn_8000C040
    b L_80183C00
    L_80183BF8:
    li r4, 0x0
    bl fn_8000C040
    L_80183C00:
    lhz r0, 0x38(r30)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80183C18
    lwz r3, 0x30(r30)
    li r4, 0x0
    bl fn_8004B144
    L_80183C18:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80183C30(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stfd f29, 0x10(r1)
    psq_st f29, 0x18(r1), 0, 0
    stw r31, 0xc(r1)
    mr r31, r3
    lis r3, lbl_802724AC@ha
    lhz r0, 0x38(r31)
    addi r4, r3, lbl_802724AC@l
    lwz r5, 0x30(r31)
    addi r3, r4, 0x347
    rlwinm. r0, r0, 0, 26, 26
    lfs f31, 0x4(r5)
    lfs f30, 0x8(r5)
    lfs f29, 0xc(r5)
    beq L_80183C88
    addi r3, r4, 0x33c
    L_80183C88:
    mr r4, r31
    bl fn_80052EEC
    stw r3, 0x34(r31)
    fmr f1, f31
    fmr f2, f30
    fmr f3, f29
    lwz r3, 0x34(r31)
    bl fn_8005296C
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    psq_l f29, 0x18(r1), 0, 0
    lfd f29, 0x10(r1)
    lwz r0, 0x44(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80183CD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x38(r3)
    lis r3, lbl_802724AC@ha
    addi r4, r3, lbl_802724AC@l
    rlwinm. r0, r0, 0, 26, 26
    addi r3, r4, 0x347
    beq L_80183CFC
    addi r3, r4, 0x33c
    L_80183CFC:
    bl fn_80054B70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

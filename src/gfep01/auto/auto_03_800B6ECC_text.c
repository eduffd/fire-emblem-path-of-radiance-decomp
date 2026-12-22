extern void fn_800B6ECC(...);
extern void fn_800B6F34(...);
extern void fn_800B6F9C(...);
extern void fn_800B6FD4(...);
extern void fn_800B7010(...);
extern void fn_800B70B8(...);
extern void fn_800B7160(...);
extern void fn_800B7208(...);
extern void fn_800B7250(...);
extern void fn_800B7280(...);
extern void fn_800B72B8(...);
extern void fn_800B72E8(...);
extern void fn_800B7320(...);
extern void fn_800B7330(...);
extern void fn_800B73BC(...);
extern void OSReport(...);
extern void fn_800068FC(...);
extern void fn_8000BEC0(...);
extern void fn_8000C028(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_80013984(...);
extern void fn_8002D920(...);
extern void fn_800C0C6C(...);
extern void fn_8014DFE4(...);
extern void fn_8014E298(...);
extern void fn_8014E2D0(...);
extern void fn_8014E58C(...);
extern void fn_801FC9D4(...);
extern void fn_801FDF50(...);
extern void fn_801FE788(...);
extern unsigned char lbl_80277EC8;
extern unsigned char lbl_80297230;
extern unsigned char lbl_802987A8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376554;
extern unsigned char lbl_8037806C;
extern unsigned char lbl_80378070;
extern unsigned char lbl_80378078;

asm void fn_800B6ECC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    li r4, 0x0
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_800B6EEC
    rlwinm. r0, r5, 0, 13, 13
    bne L_800B6EEC
    li r4, 0x1
    L_800B6EEC:
    clrlwi. r0, r4, 24
    beq L_800B6EFC
    lfs f2, lbl_8037806C(r0)
    b L_800B6F00
    L_800B6EFC:
    lfs f2, lbl_80378070(r0)
    L_800B6F00:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_800B6F34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    li r4, 0x0
    lwz r5, lbl_80376554(r0)
    rlwinm. r0, r5, 0, 13, 14
    beq L_800B6F54
    rlwinm. r0, r5, 0, 13, 13
    bne L_800B6F54
    li r4, 0x1
    L_800B6F54:
    clrlwi. r0, r4, 24
    beq L_800B6F64
    lfs f2, lbl_8037806C(r0)
    b L_800B6F68
    L_800B6F64:
    lfs f2, lbl_80378070(r0)
    L_800B6F68:
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_800B6F9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C0C6C
    lis r5, lbl_80297230@ha
    mr r4, r3
    addi r3, r5, lbl_80297230@l
    bl fn_8000CBC8
    bl fn_80013984
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B6FD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, lbl_803754E0(r0)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    xor r0, r0, r5
    and r0, r5, r0
    andi. r0, r0, 0x1f70
    beq L_800B7000
    bl fn_8000C2B0
    L_800B7000:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7010(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r4, lbl_80376554(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_800B7048
    rlwinm. r0, r4, 0, 13, 13
    bne L_800B7048
    li r3, 0x1
    L_800B7048:
    clrlwi. r0, r3, 24
    beq L_800B7058
    lfs f31, lbl_8037806C(r0)
    b L_800B705C
    L_800B7058:
    lfs f31, lbl_80378070(r0)
    L_800B705C:
    bl fn_800C0C6C
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    mr r4, r3
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    bl fn_801FC9D4
    bl fn_80013984
    li r3, 0x1
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B70B8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r4, lbl_80376554(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_800B70F0
    rlwinm. r0, r4, 0, 13, 13
    bne L_800B70F0
    li r3, 0x1
    L_800B70F0:
    clrlwi. r0, r3, 24
    beq L_800B7100
    lfs f31, lbl_8037806C(r0)
    b L_800B7104
    L_800B7100:
    lfs f31, lbl_80378070(r0)
    L_800B7104:
    bl fn_800C0C6C
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    mr r4, r3
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    bl fn_801FDF50
    bl fn_80013984
    li r3, 0x1
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B7160(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stfd f31, 0x20(r1)
    psq_st f31, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    lwz r4, lbl_80376554(r0)
    mr r31, r3
    li r3, 0x0
    rlwinm. r0, r4, 0, 13, 14
    beq L_800B7198
    rlwinm. r0, r4, 0, 13, 13
    bne L_800B7198
    li r3, 0x1
    L_800B7198:
    clrlwi. r0, r3, 24
    beq L_800B71A8
    lfs f31, lbl_8037806C(r0)
    b L_800B71AC
    L_800B71A8:
    lfs f31, lbl_80378070(r0)
    L_800B71AC:
    bl fn_800C0C6C
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    mr r4, r3
    lfd f1, lbl_80378078(r0)
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    bl fn_801FE788
    bl fn_80013984
    li r3, 0x1
    psq_l f31, 0x28(r1), 0, 0
    lwz r0, 0x34(r1)
    lfd f31, 0x20(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B7208(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B722C
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B7234
    L_800B722C:
    li r3, 0x0
    b L_800B7240
    L_800B7234:
    crclr 6
    bl OSReport
    li r3, 0x1
    L_800B7240:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7250(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033A708@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8033A708@l
    bl fn_8014DFE4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7280(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033A708@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_8033A708@l
    extsb r5, r4
    extsb r4, r0
    bl fn_8014E298
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B72B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033A708@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_8033A708@l
    bl fn_8014E2D0
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B72E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033A708@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_8033A708@l
    extsb r5, r4
    extsb r4, r0
    bl fn_8014E58C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B7320(...) {
    nofralloc
    lis r3, lbl_8033A708@ha
    addi r3, r3, lbl_8033A708@l
    lbz r3, 0x56(r3)
    blr
}

asm void fn_800B7330(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x2
    stw r0, 0x14(r1)
    li r0, 0x0
    beq L_800B736C
    bge L_800B7358
    cmpwi r3, 0x1
    bge L_800B7364
    b L_800B7378
    L_800B7358:
    cmpwi r3, 0x4
    bge L_800B7378
    b L_800B7374
    L_800B7364:
    li r0, 0x5
    b L_800B7378
    L_800B736C:
    li r0, 0x6
    b L_800B7378
    L_800B7374:
    li r0, 0x7
    L_800B7378:
    lis r4, lbl_8033A708@ha
    li r3, 0x2
    addi r4, r4, lbl_8033A708@l
    stb r0, 0x54(r4)
    bl fn_8002D920
    lis r3, lbl_80277EC8@ha
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0x9b1
    bl fn_8000BEC0
    lis r3, lbl_802987A8@ha
    addi r3, r3, lbl_802987A8@l
    bl fn_8000C028
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B73BC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r8, 0x4330
    xoris r9, r4, 0x8000
    stw r9, 0xc(r1)
    xoris r5, r5, 0x8000
    xoris r4, r6, 0x8000
    lfd f4, lbl_80378078(r0)
    stw r8, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x34(r1)
    xoris r0, r7, 0x8000
    fsubs f1, f0, f4
    stw r5, 0x14(r1)
    stw r8, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r8, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r8, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r3, 0x2c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

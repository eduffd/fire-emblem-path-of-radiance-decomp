extern void fn_8026BCE8(...);
extern void fn_8026BD00(...);
extern void fn_8026BDC4(...);
extern void fn_8026BEFC(...);
extern void fn_8026BF34(...);
extern void fn_8026C02C(...);
extern void fn_8026C0D4(...);
extern void fn_8026C0E4(...);
extern void fn_8026C148(...);
extern void fn_8026C16C(...);
extern void fn_8026C234(...);
extern void fn_8026C254(...);
extern void fn_8026C284(...);
extern void fn_8026C358(...);
extern void fn_8026C3CC(...);
extern void fn_8026C418(...);
extern void fn_8026C444(...);
extern void DCFlushRange(...);
extern void OSDisableInterrupts(...);
extern void OSEnableInterrupts(...);
extern void OSGetTick(...);
extern void OSInitThreadQueue(...);
extern void OSRestoreInterrupts(...);
extern void fn_8020C308(...);
extern void fn_80213C20(...);
extern void fn_8021C478(...);
extern void fn_8021C4BC(...);
extern void fn_8021C544(...);
extern void fn_8021EC9C(...);
extern void fn_8021ECD4(...);
extern void fn_8021ECE8(...);
extern void fn_8021EDAC(...);
extern void fn_80261828(...);
extern void fn_802630F4(...);
extern void fn_8026C47C(...);
extern void fn_8026C520(...);
extern unsigned char lbl_802ACB80;
extern unsigned char lbl_8035A3B0;
extern unsigned char lbl_803726D0;
extern unsigned char lbl_80372AE0;
extern unsigned char lbl_80372B40;
extern unsigned char lbl_80375370;
extern unsigned char lbl_80376D84;
extern unsigned char lbl_80376D88;
extern unsigned char lbl_80376DD8;
extern unsigned char lbl_80376DDC;
extern unsigned char lbl_80376DE0;
extern unsigned char lbl_80376DEC;
extern unsigned char lbl_80376DF0;
extern unsigned char lbl_80376DF8;
extern unsigned char lbl_80376DFC;
extern unsigned char lbl_80376E00;
extern unsigned char lbl_80376E08;
extern unsigned char lbl_80376E0C;
extern unsigned char lbl_80376E10;
extern unsigned char lbl_80376E14;
extern unsigned char lbl_80376E18;
extern unsigned char lbl_80376E1C;
extern unsigned char lbl_80376E20;
extern unsigned char lbl_80376E24;
extern void memset(...);

asm void fn_8026BCE8(...) {
    nofralloc
    addi r3, r4, 0x1f
    lwz r0, 0x8(r5)
    clrrwi r3, r3, 5
    subf r0, r3, r0
    stw r0, 0x8(r5)
    blr
}

asm void fn_8026BD00(...) {
    nofralloc
    lis r3, lbl_803726D0@ha
    li r4, 0x0
    addi r3, r3, lbl_803726D0@l
    li r0, 0x7
    stw r4, lbl_80376DE0(r0)
    addi r7, r3, 0x10
    li r8, 0x1
    stw r4, lbl_80376DDC(r0)
    stw r3, lbl_80376DD8(r0)
    mtctr r0
    L_8026BD28:
    stw r7, -0x10(r7)
    addi r3, r7, 0x10
    addi r0, r7, 0x20
    addi r6, r7, 0x30
    stw r3, 0x0(r7)
    addi r5, r7, 0x40
    addi r4, r7, 0x50
    addi r3, r7, 0x60
    stw r0, 0x10(r7)
    addi r0, r7, 0x70
    addi r8, r8, 0x8
    stw r6, 0x20(r7)
    stw r5, 0x30(r7)
    stw r4, 0x40(r7)
    stw r3, 0x50(r7)
    stw r0, 0x60(r7)
    addi r7, r7, 0x80
    bdnz L_8026BD28
    lis r3, lbl_803726D0@ha
    slwi r4, r8, 4
    addi r3, r3, lbl_803726D0@l
    subfic r0, r8, 0x40
    add r3, r3, r4
    mtctr r0
    cmplwi r8, 0x40
    bge L_8026BDA0
    L_8026BD90:
    stw r3, -0x10(r3)
    addi r3, r3, 0x10
    addi r8, r8, 0x1
    bdnz L_8026BD90
    L_8026BDA0:
    lis r3, lbl_803726D0@ha
    lwz r0, lbl_80376DF0(r0)
    addi r4, r3, lbl_803726D0@l
    slwi r3, r8, 4
    add r3, r4, r3
    li r4, 0x0
    stw r4, -0x10(r3)
    stw r0, lbl_80376DEC(r0)
    blr
}

asm void fn_8026BDC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, -0x1
    stw r0, 0x14(r1)
    addi r0, r3, 0x1f
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    clrrwi r30, r0, 5
    lwz r3, lbl_80376DDC(r0)
    b L_8026BE24
    L_8026BDF4:
    lwz r0, 0xc(r3)
    cmplw r0, r30
    bne L_8026BE08
    mr r31, r3
    b L_8026BE2C
    L_8026BE08:
    ble L_8026BE1C
    cmplw r5, r0
    ble L_8026BE1C
    mr r31, r3
    mr r5, r0
    L_8026BE1C:
    mr r4, r3
    lwz r3, 0x0(r3)
    L_8026BE24:
    cmplwi r3, 0x0
    bne L_8026BDF4
    L_8026BE2C:
    cmplwi r31, 0x0
    bne L_8026BE90
    lwz r0, lbl_80376DD8(r0)
    cmplwi r0, 0x0
    beq L_8026BEBC
    bl fn_80261828
    lwz r0, lbl_80376DEC(r0)
    lwz r3, 0x8(r3)
    subf r0, r30, r0
    cmplw r0, r3
    blt L_8026BEBC
    lwz r3, lbl_80376DD8(r0)
    lwz r0, 0x0(r3)
    mr r31, r3
    stw r0, lbl_80376DD8(r0)
    stw r30, 0xc(r3)
    stw r30, 0x8(r3)
    lwz r0, lbl_80376DEC(r0)
    subf r0, r30, r0
    stw r0, lbl_80376DEC(r0)
    stw r0, 0x4(r3)
    lwz r0, lbl_80376DE0(r0)
    stw r0, 0x0(r3)
    stw r3, lbl_80376DE0(r0)
    b L_8026BEBC
    L_8026BE90:
    cmplwi r4, 0x0
    beq L_8026BEA4
    lwz r0, 0x0(r31)
    stw r0, 0x0(r4)
    b L_8026BEAC
    L_8026BEA4:
    lwz r0, 0x0(r31)
    stw r0, lbl_80376DDC(r0)
    L_8026BEAC:
    stw r30, 0x8(r31)
    lwz r0, lbl_80376DE0(r0)
    stw r0, 0x0(r31)
    stw r31, lbl_80376DE0(r0)
    L_8026BEBC:
    cmplwi r31, 0x0
    bne L_8026BECC
    li r3, 0xff
    b L_8026BEE4
    L_8026BECC:
    lis r3, lbl_803726D0@ha
    addi r0, r3, lbl_803726D0@l
    subf r0, r0, r31
    srawi r0, r0, 4
    addze r0, r0
    clrlwi r3, r0, 24
    L_8026BEE4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026BEFC(...) {
    nofralloc
    cmplwi r4, 0x0
    beq L_8026BF1C
    lis r5, lbl_803726D0@ha
    clrlslwi r0, r3, 24, 4
    addi r5, r5, lbl_803726D0@l
    add r5, r5, r0
    lwz r0, 0x8(r5)
    stw r0, 0x0(r4)
    L_8026BF1C:
    lis r4, lbl_803726D0@ha
    clrlslwi r0, r3, 24, 4
    addi r3, r4, lbl_803726D0@l
    add r3, r3, r0
    lwz r3, 0x4(r3)
    blr
}

asm void fn_8026BF34(...) {
    nofralloc
    lis r4, lbl_803726D0@ha
    clrlslwi r3, r3, 24, 4
    addi r0, r4, lbl_803726D0@l
    lwz r5, lbl_80376DE0(r0)
    li r6, 0x0
    add r4, r0, r3
    b L_8026BF80
    L_8026BF50:
    cmplw r5, r4
    bne L_8026BF78
    cmplwi r6, 0x0
    beq L_8026BF6C
    lwz r0, 0x0(r4)
    stw r0, 0x0(r6)
    b L_8026BF88
    L_8026BF6C:
    lwz r0, 0x0(r4)
    stw r0, lbl_80376DE0(r0)
    b L_8026BF88
    L_8026BF78:
    mr r6, r5
    lwz r5, 0x0(r5)
    L_8026BF80:
    cmplwi r5, 0x0
    bne L_8026BF50
    L_8026BF88:
    lwz r3, 0x4(r4)
    lwz r0, lbl_80376DEC(r0)
    cmplw r3, r0
    bne L_8026C01C
    lwz r0, lbl_80376DD8(r0)
    li r5, -0x1
    lwz r3, lbl_80376DE0(r0)
    stw r0, 0x0(r4)
    stw r4, lbl_80376DD8(r0)
    b L_8026BFC4
    L_8026BFB0:
    lwz r0, 0x4(r3)
    cmplw r0, r5
    bgt L_8026BFC0
    mr r5, r0
    L_8026BFC0:
    lwz r3, 0x0(r3)
    L_8026BFC4:
    cmplwi r3, 0x0
    bne L_8026BFB0
    lwz r4, lbl_80376DDC(r0)
    b L_8026BFF8
    L_8026BFD4:
    lwz r0, 0x4(r4)
    lwz r3, 0x0(r4)
    cmplw r0, r5
    bge L_8026BFF4
    stw r3, lbl_80376DDC(r0)
    lwz r0, lbl_80376DD8(r0)
    stw r0, 0x0(r4)
    stw r4, lbl_80376DD8(r0)
    L_8026BFF4:
    mr r4, r3
    L_8026BFF8:
    cmplwi r4, 0x0
    bne L_8026BFD4
    addis r0, r5, 0x1
    lwz r3, lbl_80376DF0(r0)
    cmplwi r0, 0xffff
    beq L_8026C014
    mr r3, r5
    L_8026C014:
    stw r3, lbl_80376DEC(r0)
    blr
    L_8026C01C:
    lwz r0, lbl_80376DDC(r0)
    stw r0, 0x0(r4)
    stw r4, lbl_80376DDC(r0)
    blr
}

asm void fn_8026C02C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x280
    stw r0, 0x14(r1)
    lbz r5, lbl_80376E20(r0)
    lwz r3, lbl_80376E1C(r0)
    addi r5, r5, 0x1
    slwi r0, r5, 30
    addis r3, r3, 0x8000
    srwi r5, r5, 31
    subf r0, r5, r0
    rotlwi r0, r0, 2
    add r5, r0, r5
    clrlwi r0, r5, 24
    stb r5, lbl_80376E20(r0)
    mulli r0, r0, 0x280
    add r3, r3, r0
    bl fn_8021C4BC
    bl OSGetTick
    stw r3, lbl_80376E0C(r0)
    lwz r0, lbl_80376E18(r0)
    cmplwi r0, 0x0
    beq L_8026C0BC
    lwz r0, lbl_80376E10(r0)
    cmplwi r0, 0x0
    bne L_8026C0C4
    li r0, 0x1
    stw r0, lbl_80376E10(r0)
    bl OSEnableInterrupts
    lwz r12, lbl_80376E24(r0)
    mtctr r12
    bctrl
    bl OSDisableInterrupts
    li r0, 0x0
    stw r0, lbl_80376E10(r0)
    b L_8026C0C4
    L_8026C0BC:
    li r0, 0x1
    stw r0, lbl_80376E14(r0)
    L_8026C0C4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C0D4(...) {
    nofralloc
    li r0, 0x1
    stw r0, lbl_80376E18(r0)
    stw r0, lbl_80376E08(r0)
    blr
}

asm void fn_8026C0E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    stw r3, lbl_80376E18(r0)
    lwz r0, lbl_80376E14(r0)
    cmplwi r0, 0x0
    beq L_8026C138
    li r0, 0x0
    stw r0, lbl_80376E14(r0)
    lwz r0, lbl_80376E10(r0)
    cmplwi r0, 0x0
    bne L_8026C138
    stw r3, lbl_80376E10(r0)
    bl OSEnableInterrupts
    lwz r12, lbl_80376E24(r0)
    mtctr r12
    bctrl
    bl OSDisableInterrupts
    li r0, 0x0
    stw r0, lbl_80376E10(r0)
    L_8026C138:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C148(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_80376E00
    stw r0, 0x14(r1)
    bl fn_80213C20
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C16C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0xa00
    bl fn_8026C520
    cmplwi r3, 0x0
    stw r3, lbl_80376E1C(r0)
    beq L_8026C218
    li r4, 0x0
    li r5, 0xa00
    bl memset
    lwz r3, lbl_80376E1C(r0)
    li r4, 0xa00
    bl DCFlushRange
    li r4, 0x1
    li r0, 0x0
    lis r3, fn_8026C02C@ha
    stw r0, lbl_80376E14(r0)
    addi r3, r3, fn_8026C02C@l
    stw r4, lbl_80376E18(r0)
    stb r4, lbl_80376E20(r0)
    stw r0, lbl_80376E10(r0)
    stw r30, lbl_80376E24(r0)
    bl fn_8021C478
    lbz r0, lbl_80376E20(r0)
    li r4, 0x280
    lwz r3, lbl_80376E1C(r0)
    mulli r0, r0, 0x280
    addis r3, r3, 0x8000
    add r3, r3, r0
    bl fn_8021C4BC
    lis r3, lbl_8035A3B0@ha
    li r4, 0x20
    addi r3, r3, lbl_8035A3B0@l
    li r0, 0x7d00
    stw r4, 0x4(r3)
    li r3, 0x1
    stw r0, 0x0(r31)
    b L_8026C21C
    L_8026C218:
    li r3, 0x0
    L_8026C21C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C234(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8021C544
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C254(...) {
    nofralloc
    lbz r3, lbl_80376E20(r0)
    lwz r4, lbl_80376E1C(r0)
    addi r3, r3, 0x2
    slwi r0, r3, 30
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 2
    add r0, r0, r3
    clrlwi r0, r0, 24
    mulli r0, r0, 0x280
    add r3, r4, r0
    blr
}

asm void fn_8026C284(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, lbl_80372AE0@ha
    lis r6, lbl_80372B40@ha
    stw r0, 0x14(r1)
    lis r5, fn_8026C0D4@ha
    lis r4, fn_8026C0E4@ha
    lis r3, fn_8026C148@ha
    stw r31, 0xc(r1)
    lis r8, lbl_802ACB80@ha
    addi r12, r7, lbl_80372AE0@l
    li r10, 0x0
    lhz r11, lbl_80375370(r0)
    addi r31, r8, lbl_802ACB80@l
    addi r9, r6, lbl_80372B40@l
    addi r0, r3, fn_8026C148@l
    addi r5, r5, fn_8026C0D4@l
    addi r4, r4, fn_8026C0E4@l
    li r8, 0x2000
    li r7, 0x10
    li r6, 0x30
    stw r31, 0xc(r12)
    la r3, lbl_80376E00
    stw r11, 0x10(r12)
    stw r10, 0x14(r12)
    stw r9, 0x18(r12)
    stw r8, 0x1c(r12)
    stw r10, 0x20(r12)
    sth r7, 0x24(r12)
    sth r6, 0x26(r12)
    stw r5, 0x28(r12)
    stw r4, 0x2c(r12)
    stw r0, 0x30(r12)
    stw r10, 0x34(r12)
    stw r10, 0x4(r12)
    bl OSInitThreadQueue
    bl fn_8021ECE8
    lis r3, lbl_80372AE0@ha
    addi r3, r3, lbl_80372AE0@l
    bl fn_8021EDAC
    li r0, 0x0
    stw r0, lbl_80376E08(r0)
    bl fn_8026C444
    L_8026C330:
    lwz r0, lbl_80376E08(r0)
    cmplwi r0, 0x0
    beq L_8026C330
    bl fn_8026C47C
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C358(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8026C3CC
    mr r4, r3
    mr r3, r31
    bl fn_802630F4
    li r0, 0x0
    lwz r31, lbl_80376D88(r0)
    stw r0, lbl_80376E18(r0)
    bl fn_8020C308
    lhz r0, lbl_80376D84(r0)
    oris r3, r0, 0xbabe
    bl fn_8021ECD4
    L_8026C398:
    bl fn_8021EC9C
    cmplwi r3, 0x0
    bne L_8026C398
    mr r3, r31
    bl fn_8021ECD4
    L_8026C3AC:
    bl fn_8021EC9C
    cmplwi r3, 0x0
    bne L_8026C3AC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C3CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTick
    lis r5, 0x8000
    lis r4, 0x431c
    lwz r0, 0xf8(r5)
    subi r4, r4, 0x217d
    lwz r5, lbl_80376E0C(r0)
    srwi r0, r0, 2
    mulhwu r0, r4, r0
    subf r3, r5, r3
    slwi r3, r3, 3
    srwi r0, r0, 15
    divwu r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C418(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSDisableInterrupts
    li r0, 0x1
    stw r3, lbl_80376DF8(r0)
    sth r0, lbl_80376DFC(r0)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8026C444(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r3, lbl_80376DFC(r0)
    subi r3, r3, 0x1
    clrlwi. r0, r3, 16
    sth r3, lbl_80376DFC(r0)
    bne L_8026C46C
    lwz r3, lbl_80376DF8(r0)
    bl OSRestoreInterrupts
    L_8026C46C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

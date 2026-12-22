extern void fn_80128B5C(...);
extern void fn_80128C28(...);
extern void fn_80128EB0(...);
extern void fn_80007124(...);
extern void fn_80007698(...);
extern void fn_800076AC(...);
extern void fn_800077D8(...);
extern void fn_80007858(...);
extern void fn_80007870(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009D44(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000CEB4(...);
extern void fn_8000F844(...);
extern void fn_80023790(...);
extern void fn_8003E4FC(...);
extern void fn_8003E754(...);
extern void fn_8005BB50(...);
extern void fn_80079B30(...);
extern void fn_8007AA98(...);
extern void fn_8007B160(...);
extern void fn_8007B168(...);
extern void fn_800C21EC(...);
extern void fn_80107840(...);
extern void fn_8022C550(...);
extern unsigned char lbl_8026F300;
extern unsigned char lbl_8028B7B4;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365480;
extern unsigned char lbl_80365494;
extern unsigned char lbl_80367ED0;
extern unsigned char lbl_80367ED4;
extern unsigned char lbl_80367ED8;
extern unsigned char lbl_80367EDC;
extern unsigned char lbl_80367EE0;
extern unsigned char lbl_80367EE4;
extern unsigned char lbl_80367EE8;
extern unsigned char lbl_80367EEC;
extern unsigned char lbl_80367EF0;
extern unsigned char lbl_80367EF4;
extern unsigned char lbl_80367EF8;
extern unsigned char lbl_80367EFC;
extern unsigned char lbl_80367F00;
extern unsigned char lbl_80367F04;
extern unsigned char lbl_80367F08;
extern unsigned char lbl_80367F0C;
extern unsigned char lbl_80367F10;
extern unsigned char lbl_80367F14;
extern unsigned char lbl_80367F18;
extern unsigned char lbl_80367F1C;
extern unsigned char lbl_80367F20;
extern unsigned char lbl_80367F24;
extern unsigned char lbl_80367F28;
extern unsigned char lbl_80367F2C;
extern unsigned char lbl_80367F30;
extern unsigned char lbl_80367F34;
extern unsigned char lbl_80367F38;
extern unsigned char lbl_80367F3C;
extern unsigned char lbl_80367F40;
extern unsigned char lbl_80367F48;

asm void fn_80128B5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_8028B7B4@ha
    mr r4, r3
    stw r0, 0x24(r1)
    addi r3, r5, lbl_8028B7B4@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_8000CA70
    lis r4, lbl_8026F300@ha
    mr r31, r3
    addi r3, r4, lbl_8026F300@l
    addi r3, r3, 0x21
    bl fn_8005BB50
    mr r29, r3
    bl fn_8003E754
    stw r3, 0x38(r31)
    lwz r0, 0x38(r31)
    slwi r3, r0, 2
    bl fn_800C21EC
    li r30, 0x0
    stw r3, 0x3c(r31)
    mr r28, r30
    b L_80128BE0
    L_80128BC4:
    mr r3, r29
    mr r4, r30
    bl fn_8003E4FC
    lwz r4, 0x3c(r31)
    addi r30, r30, 0x1
    stwx r3, r4, r28
    addi r28, r28, 0x4
    L_80128BE0:
    lwz r0, 0x38(r31)
    cmpw r30, r0
    blt L_80128BC4
    li r0, 0x0
    stw r0, 0x30(r31)
    stw r0, 0x34(r31)
    stb r0, 0x40(r31)
    stb r0, 0x41(r31)
    stw r0, 0x48(r31)
    stw r0, 0x44(r31)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80128C28(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    lbz r0, 0x41(r3)
    cmplwi r0, 0x0
    beq L_80128E9C
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    stb r0, 0x41(r30)
    lbz r0, 0x41(r30)
    cmplwi r0, 0x0
    beq L_80128E80
    bl fn_8007B160
    li r28, 0x0
    mr r31, r3
    mr r29, r28
    mr r27, r31
    b L_80128CBC
    L_80128C78:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_80128CA8
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_80128CA8
    li r4, 0x1
    L_80128CA8:
    clrlwi. r0, r4, 24
    beq L_80128CB4
    addi r28, r28, 0x1
    L_80128CB4:
    addi r27, r27, 0x20
    addi r29, r29, 0x1
    L_80128CBC:
    bl fn_8007B168
    cmpw r29, r3
    blt L_80128C78
    mr r3, r28
    bl fn_8000CEB4
    mr r27, r31
    mr r28, r3
    li r29, 0x0
    b L_80128D34
    L_80128CE0:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_80128D10
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_80128D10
    li r4, 0x1
    L_80128D10:
    clrlwi. r0, r4, 24
    beq L_80128D2C
    subic. r28, r28, 0x1
    bne L_80128D2C
    slwi r0, r29, 5
    lwzx r4, r31, r0
    b L_80128D44
    L_80128D2C:
    addi r27, r27, 0x20
    addi r29, r29, 0x1
    L_80128D34:
    bl fn_8007B168
    cmpw r29, r3
    blt L_80128CE0
    li r4, 0x0
    L_80128D44:
    mr r9, r30
    li r3, 0x0
    li r5, 0xcc
    li r6, 0x128
    li r7, 0x81
    li r8, 0x0
    bl fn_8007AA98
    stw r3, 0x44(r30)
    bl fn_8007B160
    li r29, 0x0
    mr r31, r3
    mr r28, r29
    mr r27, r31
    b L_80128DC0
    L_80128D7C:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_80128DAC
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_80128DAC
    li r4, 0x1
    L_80128DAC:
    clrlwi. r0, r4, 24
    beq L_80128DB8
    addi r29, r29, 0x1
    L_80128DB8:
    addi r27, r27, 0x20
    addi r28, r28, 0x1
    L_80128DC0:
    bl fn_8007B168
    cmpw r28, r3
    blt L_80128D7C
    mr r3, r29
    bl fn_8000CEB4
    mr r27, r31
    mr r29, r3
    li r28, 0x0
    b L_80128E38
    L_80128DE4:
    lwz r5, 0x0(r27)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_80128E14
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_80128E14
    li r4, 0x1
    L_80128E14:
    clrlwi. r0, r4, 24
    beq L_80128E30
    subic. r29, r29, 0x1
    bne L_80128E30
    slwi r0, r28, 5
    lwzx r4, r31, r0
    b L_80128E48
    L_80128E30:
    addi r27, r27, 0x20
    addi r28, r28, 0x1
    L_80128E38:
    bl fn_8007B168
    cmpw r28, r3
    blt L_80128DE4
    li r4, 0x0
    L_80128E48:
    mr r9, r30
    li r3, 0x1
    li r5, 0x194
    li r6, 0x128
    li r7, 0x80
    li r8, 0x0
    bl fn_8007AA98
    stw r3, 0x48(r30)
    li r0, 0xff
    lwz r3, 0x44(r30)
    stb r0, 0x42(r3)
    lwz r3, 0x48(r30)
    stb r0, 0x42(r3)
    b L_80128E9C
    L_80128E80:
    li r3, 0x0
    bl fn_80079B30
    li r3, 0x1
    bl fn_80079B30
    li r0, 0x0
    stw r0, 0x48(r30)
    stw r0, 0x44(r30)
    L_80128E9C:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80128EB0(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stfd f31, 0x80(r1)
    psq_st f31, 0x88(r1), 0, 0
    stmw r27, 0x6c(r1)
    lwz r4, lbl_80364C40(r0)
    mr r29, r3
    lfs f0, lbl_80367ED0(r0)
    lwz r0, 0x4(r4)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80128EE4
    lfs f0, lbl_80367ED4(r0)
    L_80128EE4:
    lwz r4, 0x0(r4)
    lis r0, 0x4330
    lwz r3, lbl_80365480(r0)
    lbz r4, 0x2(r4)
    stw r0, 0x48(r1)
    extsb r4, r4
    lfd f7, lbl_80367F40(r0)
    xoris r4, r4, 0x8000
    lfs f6, lbl_80367ED8(r0)
    stw r4, 0x4c(r1)
    lfs f2, 0x40(r3)
    lfd f1, 0x48(r1)
    stw r0, 0x50(r1)
    fsubs f1, f1, f7
    lfd f5, lbl_80367F48(r0)
    stw r0, 0x58(r1)
    lfs f4, lbl_80367EDC(r0)
    fmuls f3, f0, f1
    stw r0, 0x60(r1)
    lfs f1, lbl_80367EE0(r0)
    fnmsubs f2, f3, f6, f2
    stfs f2, 0x40(r3)
    lwz r4, lbl_80364C40(r0)
    lwz r3, lbl_80365480(r0)
    lwz r4, 0x0(r4)
    lfs f2, 0x44(r3)
    lbz r0, 0x3(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x54(r1)
    lfd f3, 0x50(r1)
    fsubs f3, f3, f7
    fmuls f3, f0, f3
    fmadds f2, f3, f6, f2
    stfs f2, 0x44(r3)
    lwz r3, lbl_80364C40(r0)
    lwz r4, lbl_80365480(r0)
    lwz r3, 0x0(r3)
    lfs f3, 0x54(r4)
    lbz r0, 0x6(r3)
    stw r0, 0x5c(r1)
    lfd f2, 0x58(r1)
    fsubs f2, f2, f5
    fmuls f2, f0, f2
    fdivs f2, f2, f4
    fsubs f2, f3, f2
    stfs f2, 0x54(r4)
    lwz r3, lbl_80364C40(r0)
    lwz r4, lbl_80365480(r0)
    lwz r3, 0x0(r3)
    lfs f3, 0x54(r4)
    lbz r0, 0x7(r3)
    stw r0, 0x64(r1)
    lfd f2, 0x60(r1)
    fsubs f2, f2, f5
    fmuls f2, f0, f2
    fdivs f2, f2, f4
    fadds f2, f3, f2
    stfs f2, 0x54(r4)
    lwz r3, lbl_80365480(r0)
    lfs f2, 0x54(r3)
    fcmpo cr0, f2, f1
    bge L_80128FE4
    stfs f1, 0x54(r3)
    L_80128FE4:
    lwz r3, lbl_80365480(r0)
    lis r0, 0x4330
    stw r0, 0x60(r1)
    lfs f1, 0x54(r3)
    lfd f4, lbl_80367F40(r0)
    stfs f1, 0x58(r3)
    lfs f2, lbl_80367EE4(r0)
    lwz r4, lbl_80364C40(r0)
    lwz r3, lbl_80365480(r0)
    lwz r4, 0x0(r4)
    lfs f1, 0x5c(r3)
    lbz r0, 0x4(r4)
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r0, 0x64(r1)
    lfd f3, 0x60(r1)
    fsubs f3, f3, f4
    fmuls f0, f0, f3
    fmadds f0, f0, f2, f1
    stfs f0, 0x5c(r3)
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 19, 19
    beq L_80129090
    lfs f1, lbl_80367EE8(r0)
    lwz r3, lbl_80365480(r0)
    lfs f0, lbl_80367ED0(r0)
    stfs f1, 0x48(r3)
    lwz r3, lbl_80365480(r0)
    stfs f1, 0x44(r3)
    lwz r3, lbl_80365480(r0)
    stfs f1, 0x40(r3)
    lwz r3, lbl_80365480(r0)
    stfs f0, 0x58(r3)
    lwz r3, lbl_80365480(r0)
    stfs f0, 0x54(r3)
    lwz r3, lbl_80365480(r0)
    stfs f1, 0x5c(r3)
    lwz r3, lbl_80365480(r0)
    bl fn_80107840
    L_80129090:
    lha r3, 0x4c(r29)
    subi r0, r3, 0x1
    sth r0, 0x4c(r29)
    lha r0, 0x4c(r29)
    cmpwi r0, 0x0
    bge L_801290B0
    li r0, 0x0
    sth r0, 0x4c(r29)
    L_801290B0:
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801290C8
    li r0, 0xff
    sth r0, 0x4c(r29)
    L_801290C8:
    lha r0, 0x4c(r29)
    cmpwi r0, 0x0
    beq L_8012927C
    bl fn_8000A228
    lfs f1, lbl_80367EE8(r0)
    lfs f4, lbl_80367ED0(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lwz r5, lbl_80365480(r0)
    lis r3, lbl_8026F300@ha
    addi r4, r3, lbl_8026F300@l
    addi r3, r1, 0x8
    lfs f1, 0x40(r5)
    addi r4, r4, 0x2c
    lfs f0, 0x44(r5)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x60(r1)
    stfd f0, 0x58(r1)
    lwz r5, 0x64(r1)
    lwz r6, 0x5c(r1)
    crclr 6
    bl fn_8022C550
    li r3, 0x7
    bl fn_80007898
    lha r0, 0x4c(r29)
    clrlwi r3, r0, 24
    bl fn_80007698
    lfs f1, lbl_80367EEC(r0)
    fmr f2, f1
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    bl fn_80007884
    lwz r3, lbl_80365480(r0)
    lis r4, lbl_8026F300@ha
    addi r4, r4, lbl_8026F300@l
    lfs f1, lbl_80367EF0(r0)
    lfs f0, 0x54(r3)
    addi r3, r1, 0x8
    addi r4, r4, 0x39
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r5, 0x54(r1)
    crclr 6
    bl fn_8022C550
    li r3, 0x7
    bl fn_80007898
    lha r0, 0x4c(r29)
    clrlwi r3, r0, 24
    bl fn_80007698
    lfs f1, lbl_80367EEC(r0)
    lfs f2, lbl_80367EF4(r0)
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    bl fn_80007884
    lwz r4, lbl_80365480(r0)
    lis r3, lbl_8026F300@ha
    addi r5, r3, lbl_8026F300@l
    addi r3, r1, 0x8
    lfs f0, 0x5c(r4)
    addi r4, r5, 0x45
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r5, 0x4c(r1)
    crclr 6
    bl fn_8022C550
    li r3, 0x7
    bl fn_80007898
    lha r0, 0x4c(r29)
    clrlwi r3, r0, 24
    bl fn_80007698
    lfs f1, lbl_80367EEC(r0)
    lfs f2, lbl_80367EF8(r0)
    bl fn_80007858
    addi r3, r1, 0x8
    bl fn_80007124
    bl fn_80007884
    bl fn_8000A228
    lfs f1, lbl_80367EE8(r0)
    lfs f3, lbl_80367EFC(r0)
    fmr f2, f1
    lfs f4, lbl_80367ED0(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367EEC(r0)
    lfs f3, lbl_80367F00(r0)
    fmr f2, f1
    lfs f4, lbl_80367F04(r0)
    bl fn_800077D8
    lha r0, 0x4c(r29)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    clrlwi r6, r0, 24
    bl fn_800076AC
    bl fn_80007884
    L_8012927C:
    lwz r4, lbl_80364C40(r0)
    lwz r3, 0xc(r4)
    andi. r0, r3, 0x9
    beq L_801292C4
    lwz r4, 0x38(r29)
    mr r3, r29
    lwz r5, 0x30(r29)
    subi r0, r4, 0x1
    add r0, r5, r0
    stw r0, 0x34(r29)
    lwz r5, 0x34(r29)
    lwz r4, 0x38(r29)
    divw r0, r5, r4
    mullw r0, r0, r4
    subf r0, r0, r5
    stw r0, 0x34(r29)
    bl fn_8000C158
    b L_801295E4
    L_801292C4:
    rlwinm. r0, r3, 0, 29, 30
    beq L_801292FC
    lwz r4, 0x30(r29)
    mr r3, r29
    addi r0, r4, 0x1
    stw r0, 0x34(r29)
    lwz r5, 0x34(r29)
    lwz r4, 0x38(r29)
    divw r0, r5, r4
    mullw r0, r0, r4
    subf r0, r0, r5
    stw r0, 0x34(r29)
    bl fn_8000C158
    b L_801295E4
    L_801292FC:
    lwz r3, 0x4(r4)
    andi. r0, r3, 0x210
    cmplwi r0, 0x210
    bne L_80129320
    li r0, 0x270f
    mr r3, r29
    stw r0, 0x34(r29)
    bl fn_8000C158
    b L_801295E4
    L_80129320:
    lwz r0, 0x8(r4)
    xor r0, r0, r3
    and r0, r3, r0
    rlwinm. r0, r0, 0, 21, 21
    beq L_80129340
    lbz r3, 0x40(r29)
    addi r0, r3, 0x1
    stb r0, 0x40(r29)
    L_80129340:
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 20, 20
    beq L_801295B4
    lbz r0, 0x41(r29)
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    stb r0, 0x41(r29)
    lbz r0, 0x41(r29)
    cmplwi r0, 0x0
    beq L_80129598
    bl fn_8007B160
    li r28, 0x0
    mr r31, r3
    mr r27, r28
    mr r30, r31
    b L_801293D4
    L_80129390:
    lwz r5, 0x0(r30)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_801293C0
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_801293C0
    li r4, 0x1
    L_801293C0:
    clrlwi. r0, r4, 24
    beq L_801293CC
    addi r28, r28, 0x1
    L_801293CC:
    addi r30, r30, 0x20
    addi r27, r27, 0x1
    L_801293D4:
    bl fn_8007B168
    cmpw r27, r3
    blt L_80129390
    mr r3, r28
    bl fn_8000CEB4
    mr r28, r31
    mr r30, r3
    li r27, 0x0
    b L_8012944C
    L_801293F8:
    lwz r5, 0x0(r28)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_80129428
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_80129428
    li r4, 0x1
    L_80129428:
    clrlwi. r0, r4, 24
    beq L_80129444
    subic. r30, r30, 0x1
    bne L_80129444
    slwi r0, r27, 5
    lwzx r4, r31, r0
    b L_8012945C
    L_80129444:
    addi r28, r28, 0x20
    addi r27, r27, 0x1
    L_8012944C:
    bl fn_8007B168
    cmpw r27, r3
    blt L_801293F8
    li r4, 0x0
    L_8012945C:
    mr r9, r29
    li r3, 0x0
    li r5, 0xcc
    li r6, 0x128
    li r7, 0x81
    li r8, 0x0
    bl fn_8007AA98
    stw r3, 0x44(r29)
    bl fn_8007B160
    li r28, 0x0
    mr r31, r3
    mr r27, r28
    mr r30, r31
    b L_801294D8
    L_80129494:
    lwz r5, 0x0(r30)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_801294C4
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_801294C4
    li r4, 0x1
    L_801294C4:
    clrlwi. r0, r4, 24
    beq L_801294D0
    addi r28, r28, 0x1
    L_801294D0:
    addi r30, r30, 0x20
    addi r27, r27, 0x1
    L_801294D8:
    bl fn_8007B168
    cmpw r27, r3
    blt L_80129494
    mr r3, r28
    bl fn_8000CEB4
    mr r28, r31
    mr r30, r3
    li r27, 0x0
    b L_80129550
    L_801294FC:
    lwz r5, 0x0(r28)
    li r4, 0x0
    lbz r3, 0x3(r5)
    lbz r0, 0x5(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8012952C
    lbz r0, 0x4(r5)
    cmpwi r0, 0x4c
    bne L_8012952C
    li r4, 0x1
    L_8012952C:
    clrlwi. r0, r4, 24
    beq L_80129548
    subic. r30, r30, 0x1
    bne L_80129548
    slwi r0, r27, 5
    lwzx r4, r31, r0
    b L_80129560
    L_80129548:
    addi r28, r28, 0x20
    addi r27, r27, 0x1
    L_80129550:
    bl fn_8007B168
    cmpw r27, r3
    blt L_801294FC
    li r4, 0x0
    L_80129560:
    mr r9, r29
    li r3, 0x1
    li r5, 0x194
    li r6, 0x128
    li r7, 0x80
    li r8, 0x0
    bl fn_8007AA98
    stw r3, 0x48(r29)
    li r0, 0xff
    lwz r3, 0x44(r29)
    stb r0, 0x42(r3)
    lwz r3, 0x48(r29)
    stb r0, 0x42(r3)
    b L_801295B4
    L_80129598:
    li r3, 0x0
    bl fn_80079B30
    li r3, 0x1
    bl fn_80079B30
    li r0, 0x0
    stw r0, 0x48(r29)
    stw r0, 0x44(r29)
    L_801295B4:
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r0, r4, r0
    rlwinm. r0, r0, 0, 23, 23
    beq L_801295E4
    mr r4, r29
    la r3, lbl_80365494
    li r5, 0x0
    bl fn_80023790
    b L_801298F8
    L_801295E4:
    lbz r0, 0x40(r29)
    clrlwi. r0, r0, 31
    bne L_801298F8
    bl fn_8000A228
    lfs f1, lbl_80367EE8(r0)
    lfs f4, lbl_80367ED0(r0)
    fmr f2, f1
    fmr f3, f1
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A144
    bl fn_8000A218
    lis r3, lbl_8026F300@ha
    lfd f31, lbl_80367F40(r0)
    addi r28, r3, lbl_8026F300@l
    li r30, 0x0
    li r31, 0x10
    lis r27, 0x4330
    L_80129630:
    lwz r3, 0x30(r29)
    xoris r0, r31, 0x8000
    lwz r8, 0x38(r29)
    subfic r4, r30, 0x8
    subi r3, r3, 0x8
    stw r0, 0x64(r1)
    add r0, r3, r30
    lwz r7, 0x3c(r29)
    cntlzw r3, r4
    stw r27, 0x60(r1)
    add r4, r8, r0
    lfs f1, lbl_80367F08(r0)
    divw r0, r4, r8
    lfd f0, 0x60(r1)
    lfs f3, lbl_80367ED0(r0)
    extrwi r3, r3, 8, 19
    fsubs f2, f0, f31
    lfs f4, lbl_80367EE8(r0)
    mullw r0, r0, r8
    addi r6, r28, 0x4c
    li r5, 0x1
    subf r10, r0, r4
    li r4, 0x0
    slwi r0, r10, 2
    lwzx r9, r7, r0
    addi r7, r10, 0x1
    addi r9, r9, 0x4
    crset 6
    bl fn_8000F844
    addi r30, r30, 0x1
    addi r31, r31, 0x18
    cmpwi r30, 0x12
    blt L_80129630
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F0C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F10(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0x5a
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F0C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F14(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0x68
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F0C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F18(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0x76
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F0C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F1C(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0x84
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F20(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F24(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0x92
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F28(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F10(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0xa7
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F2C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F14(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0xb1
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F2C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F18(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0xc0
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F28(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F1C(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0xcf
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    lis r3, lbl_8026F300@ha
    lfs f1, lbl_80367F2C(r0)
    addi r3, r3, lbl_8026F300@l
    lfs f2, lbl_80367F24(r0)
    lfs f3, lbl_80367ED0(r0)
    addi r6, r3, 0xd9
    lfs f4, lbl_80367EE8(r0)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x1
    crset 6
    bl fn_8000F844
    bl fn_8000A228
    lfs f1, lbl_80367EE8(r0)
    lfs f3, lbl_80367EFC(r0)
    fmr f2, f1
    lfs f4, lbl_80367ED0(r0)
    bl fn_80009D44
    li r3, 0x0
    li r4, 0x10
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x1
    bl fn_80007898
    lfs f1, lbl_80367F30(r0)
    lfs f2, lbl_80367EE8(r0)
    lfs f3, lbl_80367F34(r0)
    lfs f4, lbl_80367F38(r0)
    bl fn_800077D8
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xb4
    bl fn_800076AC
    lfs f1, lbl_80367F3C(r0)
    bl fn_80007870
    bl fn_80007884
    L_801298F8:
    psq_l f31, 0x88(r1), 0, 0
    lfd f31, 0x80(r1)
    lmw r27, 0x6c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

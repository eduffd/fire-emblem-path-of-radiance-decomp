extern void fn_800A6C40(...);
extern void fn_800A6C6C(...);
extern void fn_800A6D20(...);
extern void fn_800A6DC0(...);
extern void fn_800A6E74(...);
extern void fn_800A6F1C(...);
extern void fn_800A700C(...);
extern void fn_800A70B4(...);
extern void fn_800A70D0(...);
extern void fn_800A7110(...);
extern void fn_800A722C(...);
extern void fn_800A72F8(...);
extern void fn_800A7BDC(...);
extern void fn_800A7F38(...);
extern void fn_80006748(...);
extern void fn_80006790(...);
extern void fn_80006C58(...);
extern void fn_80007264(...);
extern void fn_800073BC(...);
extern void fn_800073D0(...);
extern void fn_800073F0(...);
extern void fn_80007718(...);
extern void fn_800077A8(...);
extern void fn_800077EC(...);
extern void fn_8000784C(...);
extern void fn_80007998(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009C50(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000CC18(...);
extern void fn_8000D00C(...);
extern void fn_8000D47C(...);
extern void fn_80010164(...);
extern void fn_8001D410(...);
extern void fn_80037EF4(...);
extern void fn_8003A2B4(...);
extern void fn_8003B470(...);
extern void fn_8003C2B4(...);
extern void fn_8004E7F8(...);
extern void fn_80055E14(...);
extern void fn_80059388(...);
extern void fn_8005A124(...);
extern void fn_8005ADE4(...);
extern void fn_8006DAB4(...);
extern void fn_8006DB14(...);
extern void fn_8006F8E4(...);
extern void fn_8006FB14(...);
extern void fn_8007A004(...);
extern void fn_8007CFD4(...);
extern void fn_8007D09C(...);
extern void fn_8007D0EC(...);
extern void fn_8008E598(...);
extern void fn_800A8164(...);
extern void fn_800A8D2C(...);
extern void fn_800C4868(...);
extern void fn_800C48A8(...);
extern void fn_80104964(...);
extern void fn_80104A24(...);
extern void fn_80106398(...);
extern void fn_8022B7DC(...);
extern void fn_8022B7EC(...);
extern void fn_80235164(...);
extern unsigned char lbl_80277408;
extern unsigned char lbl_80277418;
extern unsigned char lbl_80277428;
extern unsigned char lbl_802966E0;
extern unsigned char lbl_80296788;
extern unsigned char lbl_802967A4;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802D49F8;
extern unsigned char lbl_802FA7E8;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_80377DF0;
extern unsigned char lbl_80377DF4;
extern unsigned char lbl_80377DF8;
extern unsigned char lbl_80377DFC;
extern unsigned char lbl_80377E00;
extern unsigned char lbl_80377E08;
extern unsigned char lbl_80377E0C;
extern unsigned char lbl_80377E10;
extern unsigned char lbl_80377E14;
extern unsigned char lbl_80377E18;
extern unsigned char lbl_80377E1C;
extern unsigned char lbl_80377E20;
extern unsigned char lbl_80377E24;
extern unsigned char lbl_80377E28;
extern unsigned char lbl_80377E2C;
extern unsigned char lbl_80377E30;
extern unsigned char lbl_80377E34;
extern unsigned char lbl_80377E38;
extern unsigned char lbl_80377E3C;
extern unsigned char lbl_80377E40;
extern unsigned char lbl_80377E44;
extern unsigned char lbl_80377E48;
extern unsigned char lbl_80377E4C;
extern unsigned char lbl_80377E50;
extern unsigned char lbl_80377E54;
extern unsigned char lbl_80377E58;
extern unsigned char lbl_80377E5C;
extern unsigned char lbl_80377E60;
extern unsigned char lbl_80377E68;
extern unsigned char lbl_80377E6C;
extern unsigned char lbl_80377E70;
extern unsigned char lbl_80377E74;
extern unsigned char lbl_80377E78;
extern unsigned char lbl_80377E7C;
extern unsigned char lbl_80377E80;
extern unsigned char lbl_80377E84;
extern unsigned char lbl_80377E88;
extern unsigned char lbl_80377E90;
extern unsigned char lbl_80377E94;
extern unsigned char lbl_80377E98;
extern unsigned char lbl_80377E9C;
extern unsigned char lbl_80377EA0;

asm void fn_800A6C40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802966E0@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802966E0@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A6C6C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r3, 0x39(r3)
    cmplwi r3, 0x0
    beq L_800A6C94
    subi r0, r3, 0x1
    stb r0, 0x39(r31)
    L_800A6C94:
    lbz r5, 0x3a(r31)
    lis r4, 0x4330
    lbz r3, 0x3b(r31)
    lbz r0, 0x39(r31)
    stw r5, 0xc(r1)
    lfd f4, lbl_80377E00(r0)
    stw r4, 0x8(r1)
    lfs f1, lbl_80377DFC(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x38(r31)
    lbz r0, 0x39(r31)
    cmplwi r0, 0x0
    bne L_800A6D0C
    mr r3, r31
    bl fn_8000C2B0
    li r0, 0x0
    stw r0, 0x30(r31)
    L_800A6D0C:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A6D20(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    lis r5, lbl_802D49F8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8033A708@l
    addi r5, r5, lbl_802D49F8@l
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r4, 0xd(r4)
    cmplwi r4, 0x0
    beq L_800A6D94
    subi r0, r4, 0x1
    lis r4, lbl_802BB9C4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802BB9C4@l
    add r0, r0, r5
    b L_800A6D98
    L_800A6D94:
    li r0, 0x0
    L_800A6D98:
    stw r0, 0x30(r3)
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne L_800A6DB0
    li r4, 0x7
    bl fn_8000C198
    L_800A6DB0:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6DC0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    lbz r3, 0x39(r3)
    lbz r0, 0x3b(r31)
    cmplw r3, r0
    bge L_800A6DEC
    addi r0, r3, 0x1
    stb r0, 0x39(r31)
    L_800A6DEC:
    lbz r5, 0x3a(r31)
    lis r4, 0x4330
    lbz r3, 0x3b(r31)
    lbz r0, 0x39(r31)
    stw r5, 0xc(r1)
    lfd f4, lbl_80377E00(r0)
    stw r4, 0x8(r1)
    lfs f1, lbl_80377DFC(r0)
    lfd f0, 0x8(r1)
    stw r3, 0x14(r1)
    fsubs f2, f0, f4
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_8005A124
    fctiwz f0, f1
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    stb r0, 0x38(r31)
    lbz r3, 0x39(r31)
    lbz r0, 0x3b(r31)
    cmplw r3, r0
    bne L_800A6E60
    mr r3, r31
    bl fn_8000C2B0
    L_800A6E60:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800A6E74(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    lis r5, lbl_802D49F8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8033A708@l
    addi r5, r5, lbl_802D49F8@l
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r4, 0xd(r4)
    cmplwi r4, 0x0
    beq L_800A6EE8
    subi r0, r4, 0x1
    lis r4, lbl_802BB9C4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802BB9C4@l
    add r0, r0, r5
    b L_800A6EEC
    L_800A6EE8:
    li r0, 0x0
    L_800A6EEC:
    stw r0, 0x30(r3)
    li r0, -0x1
    sth r0, 0x36(r3)
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    bne L_800A6F0C
    li r4, 0x6
    bl fn_8000C198
    L_800A6F0C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A6F1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    lis r5, lbl_802D49F8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_8033A708@l
    addi r5, r5, lbl_802D49F8@l
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r3, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r3, r3
    extsb r0, r0
    add r3, r5, r3
    slwi r0, r0, 6
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L_800A6F9C
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r30, r0, r4
    b L_800A6FA0
    L_800A6F9C:
    li r30, 0x0
    L_800A6FA0:
    cmplwi r30, 0x0
    beq L_800A6FDC
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    bne L_800A6FC0
    mr r3, r31
    li r4, 0x2
    bl fn_8000C198
    L_800A6FC0:
    lwz r0, 0x30(r31)
    cmplw r0, r30
    beq L_800A6FD4
    li r0, -0x1
    sth r0, 0x36(r31)
    L_800A6FD4:
    stw r30, 0x30(r31)
    b L_800A6FF4
    L_800A6FDC:
    lwz r0, 0x30(r31)
    cmplwi r0, 0x0
    beq L_800A6FF4
    mr r3, r31
    li r4, 0x3
    bl fn_8000C198
    L_800A6FF4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800A700C(...) {
    nofralloc
    lis r4, lbl_8033A708@ha
    stwu r1, -0x20(r1)
    addi r4, r4, lbl_8033A708@l
    lis r5, lbl_802D49F8@ha
    lfs f1, 0x524(r4)
    addi r5, r5, lbl_802D49F8@l
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r4, 0xc(r1)
    lwz r0, 0x14(r1)
    extsb r4, r4
    extsb r0, r0
    add r4, r5, r4
    slwi r0, r0, 6
    add r4, r4, r0
    lbz r4, 0xd(r4)
    cmplwi r4, 0x0
    beq L_800A7078
    subi r0, r4, 0x1
    lis r4, lbl_802BB9C4@ha
    mulli r5, r0, 0x280
    addi r0, r4, lbl_802BB9C4@l
    add r4, r0, r5
    b L_800A707C
    L_800A7078:
    li r4, 0x0
    L_800A707C:
    cmplwi r4, 0x0
    beq L_800A709C
    lbz r0, 0x3b(r3)
    stb r0, 0x39(r3)
    lbz r0, 0x3a(r3)
    stb r0, 0x38(r3)
    stw r4, 0x30(r3)
    b L_800A70AC
    L_800A709C:
    li r0, 0x0
    stb r0, 0x39(r3)
    stb r0, 0x38(r3)
    stw r0, 0x30(r3)
    L_800A70AC:
    addi r1, r1, 0x20
    blr
}

asm void fn_800A70B4(...) {
    nofralloc
    li r4, 0x0
    li r0, -0x1
    stb r4, 0x39(r3)
    stb r4, 0x38(r3)
    sth r0, 0x36(r3)
    stw r4, 0x30(r3)
    blr
}

asm void fn_800A70D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L_800A70F4
    bl fn_8006DAB4
    L_800A70F4:
    li r0, 0x0
    stw r0, 0x40(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A7110(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, -0x1
    li r5, 0x0
    stw r0, 0x14(r1)
    li r4, 0xe0
    li r0, 0x4
    stw r31, 0xc(r1)
    mr r31, r3
    sth r6, 0x36(r3)
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    stb r5, 0x38(r31)
    stb r5, 0x39(r31)
    stb r4, 0x3a(r31)
    stb r0, 0x3b(r31)
    sth r5, 0x34(r31)
    stw r5, 0x30(r31)
    sth r6, 0x44(r31)
    sth r6, 0x46(r31)
    stw r5, 0x40(r31)
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_800A71BC
    bge L_800A718C
    cmpwi r0, 0x1
    beq L_800A71EC
    bge L_800A71AC
    cmpwi r0, 0x0
    bge L_800A719C
    b L_800A71EC
    L_800A718C:
    cmpwi r0, 0x5
    beq L_800A71DC
    bge L_800A71EC
    b L_800A71CC
    L_800A719C:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0x74
    b L_800A71F8
    L_800A71AC:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0x88
    b L_800A71F8
    L_800A71BC:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0x9f
    b L_800A71F8
    L_800A71CC:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xb6
    b L_800A71F8
    L_800A71DC:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xcd
    b L_800A71F8
    L_800A71EC:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xe4
    L_800A71F8:
    lis r4, fn_800A722C@ha
    mr r5, r31
    addi r4, r4, fn_800A722C@l
    bl fn_80055E14
    lis r3, fn_800A72F8@ha
    mr r4, r31
    addi r3, r3, fn_800A72F8@l
    bl fn_80059388
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A722C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x3
    beq L_800A72A0
    bge L_800A7270
    cmpwi r0, 0x1
    beq L_800A72D0
    bge L_800A7290
    cmpwi r0, 0x0
    bge L_800A7280
    b L_800A72D0
    L_800A7270:
    cmpwi r0, 0x5
    beq L_800A72C0
    bge L_800A72D0
    b L_800A72B0
    L_800A7280:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0x74
    b L_800A72DC
    L_800A7290:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0x88
    b L_800A72DC
    L_800A72A0:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0x9f
    b L_800A72DC
    L_800A72B0:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xb6
    b L_800A72DC
    L_800A72C0:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xcd
    b L_800A72DC
    L_800A72D0:
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xe4
    L_800A72DC:
    bl fn_8006DB14
    stw r3, 0x40(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A72F8(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    stw r0, 0xf4(r1)
    stfd f31, 0xe0(r1)
    psq_st f31, 0xe8(r1), 0, 0
    stfd f30, 0xd0(r1)
    psq_st f30, 0xd8(r1), 0, 0
    stfd f29, 0xc0(r1)
    psq_st f29, 0xc8(r1), 0, 0
    stfd f28, 0xb0(r1)
    psq_st f28, 0xb8(r1), 0, 0
    stmw r25, 0x94(r1)
    mr r30, r3
    lwz r4, 0x30(r3)
    cmplwi r4, 0x0
    beq L_800A7BA8
    addi r3, r1, 0x48
    li r5, 0x1
    bl fn_8004E7F8
    lwz r4, 0x48(r1)
    lis r0, 0x4330
    lwz r3, 0x4c(r1)
    stw r4, 0x54(r1)
    lwz r4, 0x50(r1)
    stw r3, 0x58(r1)
    lfs f2, lbl_80377E08(r0)
    lfs f1, 0x54(r1)
    lfs f0, 0x58(r1)
    fadds f1, f2, f1
    stw r0, 0x68(r1)
    fadds f0, f2, f0
    lfd f4, lbl_80377E60(r0)
    stw r0, 0x78(r1)
    fctiwz f3, f1
    fctiwz f2, f0
    lfs f1, lbl_80377E0C(r0)
    lfs f0, lbl_80377E10(r0)
    stfd f3, 0x60(r1)
    stfd f2, 0x70(r1)
    lwz r3, 0x64(r1)
    lwz r0, 0x74(r1)
    xoris r3, r3, 0x8000
    stw r4, 0x5c(r1)
    xoris r0, r0, 0x8000
    stw r3, 0x6c(r1)
    stw r0, 0x7c(r1)
    lfd f3, 0x68(r1)
    lfd f2, 0x78(r1)
    fsubs f29, f3, f4
    fsubs f28, f2, f4
    fsubs f1, f29, f1
    fsubs f0, f28, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x80(r1)
    stfd f0, 0x88(r1)
    lwz r3, 0x84(r1)
    lwz r0, 0x8c(r1)
    sth r3, 0x44(r30)
    sth r0, 0x46(r30)
    lbz r0, 0x38(r30)
    cmplwi r0, 0x0
    beq L_800A7BA8
    lwz r3, 0x30(r30)
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 27, 28
    bne L_800A7BA8
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    lbz r0, 0x9c(r4)
    extrwi r0, r0, 1, 30
    cmplwi r0, 0x1
    beq L_800A7BA8
    lwz r0, 0x40(r30)
    cmplwi r0, 0x0
    beq L_800A7BA8
    lha r0, 0x36(r30)
    cmpwi r0, 0x0
    bge L_800A7468
    bl fn_8003A2B4
    bl fn_8007CFD4
    mr. r26, r3
    beq L_800A7BA8
    bl fn_8007D09C
    clrlwi. r0, r3, 24
    bne L_800A7460
    mr r3, r26
    li r4, 0x0
    bl fn_8007D0EC
    b L_800A7BA8
    L_800A7460:
    lhz r0, 0x1a(r26)
    sth r0, 0x36(r30)
    L_800A7468:
    bl fn_8000A380
    fmr f1, f29
    lfs f3, lbl_80377E14(r0)
    fmr f2, f28
    lfs f4, lbl_80377E18(r0)
    bl fn_80009E9C
    lbz r3, 0x38(r30)
    bl fn_80009CB4
    bl fn_8000A370
    lwz r3, 0x30(r30)
    li r31, 0x6e
    addi r28, r3, 0x1a4
    mr r3, r28
    bl fn_80104A24
    lis r4, lbl_802FA7E8@ha
    mr r27, r3
    addi r26, r4, lbl_802FA7E8@l
    li r25, 0x0
    b L_800A75C8
    L_800A74B4:
    subf r4, r25, r27
    mr r3, r28
    subi r29, r4, 0x1
    mr r4, r29
    bl fn_80104964
    mr r6, r3
    mr r3, r26
    mr r4, r31
    li r5, -0x8c
    bl fn_8005ADE4
    mr r3, r28
    mr r4, r29
    bl fn_80104964
    cmpwi r3, 0x1d
    beq L_800A752C
    bge L_800A7504
    cmpwi r3, 0x1b
    beq L_800A7514
    bge L_800A7520
    b L_800A7550
    L_800A7504:
    cmpwi r3, 0x1f
    beq L_800A7544
    bge L_800A7550
    b L_800A7538
    L_800A7514:
    lbz r0, 0x0(r28)
    extrwi r29, r0, 3, 24
    b L_800A7554
    L_800A7520:
    lhz r0, 0x0(r28)
    extrwi r29, r0, 3, 22
    b L_800A7554
    L_800A752C:
    lbz r0, 0x1(r28)
    extrwi r29, r0, 3, 25
    b L_800A7554
    L_800A7538:
    lbz r0, 0x0(r28)
    extrwi r29, r0, 3, 27
    b L_800A7554
    L_800A7544:
    lbz r0, 0x1(r28)
    clrlwi r29, r0, 29
    b L_800A7554
    L_800A7550:
    li r29, 0x0
    L_800A7554:
    cmpwi r29, 0x1
    blt L_800A75C0
    bl fn_8000A380
    lfs f1, lbl_80377E1C(r0)
    bl fn_80009D34
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_80277428@ha
    addi r0, r31, 0x10
    addi r4, r3, lbl_80277428@l
    lfs f1, lbl_80377E18(r0)
    lfs f2, lbl_80377DFC(r0)
    mr r9, r29
    extsh r3, r0
    addi r8, r4, 0xfb
    li r4, -0x8c
    li r5, 0x3
    li r6, 0x0
    li r7, 0x1
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80377E18(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_800A75C0:
    subi r31, r31, 0x18
    addi r25, r25, 0x1
    L_800A75C8:
    cmpw r25, r27
    blt L_800A74B4
    lwz r3, 0x30(r30)
    li r4, 0x8
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    bne L_800A760C
    lwz r3, 0x30(r30)
    bl fn_80037EF4
    cmplwi r3, 0x0
    beq L_800A760C
    lwz r3, 0x30(r30)
    bl fn_80037EF4
    li r4, -0x14
    li r5, -0x48
    bl fn_8008E598
    L_800A760C:
    bl fn_8000A380
    fmr f1, f29
    lfs f3, lbl_80377E14(r0)
    fmr f2, f28
    lfs f4, lbl_80377E18(r0)
    bl fn_80009E9C
    lwz r3, 0x30(r30)
    bl fn_8003A2B4
    li r4, 0x11
    bl fn_8007A004
    lbz r3, 0x38(r30)
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80377DFC(r0)
    lfs f5, lbl_80377E28(r0)
    fmr f4, f3
    lfs f1, lbl_80377E20(r0)
    fmr f6, f5
    lfs f2, lbl_80377E24(r0)
    bl fn_8000784C
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    fmr f1, f29
    lfs f3, lbl_80377E14(r0)
    fmr f2, f28
    lfs f4, lbl_80377E18(r0)
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    lfs f1, lbl_80377E2C(r0)
    lfs f2, lbl_80377E30(r0)
    bl fn_80007998
    lwz r3, 0x30(r30)
    lwz r3, 0x188(r3)
    bl fn_800A8D2C
    bl fn_80007264
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r3)
    cmpwi r0, 0x2
    beq L_800A772C
    bge L_800A7710
    cmpwi r0, 0x0
    bge L_800A7720
    b L_800A7740
    L_800A7710:
    cmpwi r0, 0x5
    beq L_800A772C
    bge L_800A7740
    b L_800A7738
    L_800A7720:
    lfs f31, lbl_80377E34(r0)
    lfs f30, lbl_80377E38(r0)
    b L_800A7740
    L_800A772C:
    lfs f31, lbl_80377E3C(r0)
    lfs f30, lbl_80377E40(r0)
    b L_800A7740
    L_800A7738:
    lfs f31, lbl_80377E44(r0)
    lfs f30, lbl_80377E20(r0)
    L_800A7740:
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    fctiwz f0, f30
    lwz r3, 0x30(r30)
    fctiwz f1, f31
    li r5, 0x0
    lbz r7, 0x19a(r3)
    li r6, 0x0
    stfd f0, 0x80(r1)
    extsb r7, r7
    stfd f1, 0x88(r1)
    lwz r26, 0x84(r1)
    lwz r3, 0x8c(r1)
    mr r4, r26
    bl fn_80006C58
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    fmr f2, f30
    lfs f1, lbl_80377E48(r0)
    bl fn_80007998
    lis r3, lbl_80277428@ha
    addi r3, r3, lbl_80277428@l
    addi r3, r3, 0xfe
    bl fn_80007264
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    lwz r6, 0x30(r30)
    mr r4, r26
    li r3, 0x55
    li r5, 0x0
    lbz r7, 0x1a8(r6)
    li r6, 0x0
    extsb r7, r7
    bl fn_80006C58
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    lwz r3, 0x30(r30)
    bl fn_8003B470
    extsb r7, r3
    mr r4, r26
    li r3, 0x7d
    li r5, 0x0
    li r6, 0x0
    bl fn_80006C58
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x0
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    lwz r3, 0x30(r30)
    li r4, 0x8
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_800A790C
    lfs f1, lbl_80377E4C(r0)
    mr r5, r30
    lfs f0, lbl_80377E10(r0)
    fadds f1, f1, f29
    fsubs f0, f28, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x88(r1)
    stfd f0, 0x80(r1)
    lwz r3, 0x8c(r1)
    lwz r4, 0x84(r1)
    bl fn_800A7BDC
    b L_800A7974
    L_800A790C:
    lwz r3, 0x30(r30)
    bl fn_80037EF4
    cmplwi r3, 0x0
    beq L_800A7974
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    lfs f1, lbl_80377E50(r0)
    lfs f2, lbl_80377E54(r0)
    bl fn_80007998
    lwz r3, 0x30(r30)
    bl fn_80037EF4
    bl fn_8001D410
    bl fn_80007264
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    L_800A7974:
    bl fn_8000A380
    lha r4, 0x44(r30)
    lis r3, 0x4330
    lha r0, 0x46(r30)
    xoris r4, r4, 0x8000
    stw r3, 0x88(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80377E60(r0)
    stw r4, 0x8c(r1)
    lfs f3, lbl_80377E14(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80377E18(r0)
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    lbz r3, 0x38(r30)
    bl fn_80009CB4
    bl fn_8000A370
    bl fn_8000A380
    lwz r3, 0x40(r30)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x3
    bl fn_800079D8
    lfs f1, lbl_80377DFC(r0)
    lfs f5, lbl_80377E58(r0)
    fmr f2, f1
    lfs f6, lbl_80377E5C(r0)
    fmr f3, f1
    fmr f4, f1
    bl fn_8000784C
    bl fn_80007718
    lwz r5, 0x30(r30)
    lis r3, lbl_80277408@ha
    addi r4, r3, lbl_80277408@l
    lis r3, lbl_80277418@ha
    lwz r5, 0x190(r5)
    addi r11, r3, lbl_80277418@l
    lwz r28, 0x0(r4)
    lis r7, 0x8081
    lbz r0, 0x8(r5)
    addi r5, r1, 0x28
    lwz r27, 0x4(r4)
    li r6, 0x2
    lwz r26, 0x8(r4)
    slwi r0, r0, 2
    lwz r12, 0xc(r4)
    addi r3, r1, 0x18
    lwz r10, 0x0(r11)
    addi r4, r1, 0x38
    lwz r9, 0x4(r11)
    add r5, r5, r0
    lwz r8, 0x8(r11)
    subi r0, r7, 0x7f7f
    lwz r7, 0xc(r11)
    stw r28, 0x18(r1)
    stw r27, 0x1c(r1)
    stw r26, 0x20(r1)
    stw r12, 0x24(r1)
    stw r10, 0x28(r1)
    stw r9, 0x2c(r1)
    stw r8, 0x30(r1)
    stw r7, 0x34(r1)
    mtctr r6
    L_800A7A88:
    lbz r27, 0x0(r5)
    lbz r28, 0x0(r3)
    lbz r30, 0x1(r5)
    mullw r29, r27, r28
    lbz r12, 0x1(r3)
    lbz r9, 0x2(r5)
    lbz r8, 0x2(r3)
    lbz r28, 0x4(r3)
    lbz r6, 0x3(r5)
    mullw r11, r30, r12
    lbz r12, 0x5(r3)
    mulhw r10, r0, r29
    mullw r7, r9, r8
    lbz r8, 0x6(r3)
    add r10, r10, r29
    addi r3, r3, 0x8
    srawi r29, r10, 7
    mulhw r31, r0, r11
    srwi r26, r29, 31
    add r29, r29, r26
    stb r29, 0x0(r4)
    mulhw r10, r0, r7
    add r11, r31, r11
    srawi r11, r11, 7
    add r7, r10, r7
    srwi r31, r11, 31
    add r10, r11, r31
    mullw r11, r30, r12
    srawi r7, r7, 7
    stb r10, 0x1(r4)
    srwi r10, r7, 31
    add r7, r7, r10
    stb r7, 0x2(r4)
    mullw r29, r27, r28
    stb r6, 0x3(r4)
    mulhw r10, r0, r29
    mulhw r31, r0, r11
    add r10, r10, r29
    srawi r29, r10, 7
    mullw r7, r9, r8
    srwi r26, r29, 31
    add r11, r31, r11
    add r29, r29, r26
    srawi r11, r11, 7
    stb r29, 0x4(r4)
    mulhw r10, r0, r7
    srwi r31, r11, 31
    add r7, r10, r7
    add r10, r11, r31
    srawi r7, r7, 7
    stb r10, 0x5(r4)
    srwi r10, r7, 31
    add r7, r7, r10
    stb r7, 0x6(r4)
    stb r6, 0x7(r4)
    addi r4, r4, 0x8
    bdnz L_800A7A88
    lwz r9, 0x44(r1)
    addi r3, r1, 0x8
    lwz r8, 0x40(r1)
    addi r4, r1, 0xc
    lwz r7, 0x3c(r1)
    addi r5, r1, 0x10
    lwz r0, 0x38(r1)
    addi r6, r1, 0x14
    stw r9, 0x14(r1)
    stw r8, 0x10(r1)
    stw r7, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800073F0
    bl fn_800079C4
    bl fn_80009C50
    L_800A7BA8:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    lmw r25, 0x94(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_800A7BDC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    mr r29, r5
    mr r28, r4
    lwz r3, 0x30(r5)
    bl fn_8003C2B4
    lwz r4, 0x30(r29)
    extsb r31, r3
    lwz r30, 0x18c(r4)
    bl fn_8000A380
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80377E60(r0)
    stw r3, 0x18(r1)
    lfs f3, lbl_80377E14(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80377E18(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x6
    bl fn_800079D8
    lfs f1, lbl_80377E18(r0)
    bl fn_800073BC
    mr r7, r31
    li r3, 0xde
    li r4, 0x30
    li r5, 0x0
    li r6, 0x0
    bl fn_80006C58
    li r3, 0x80
    li r4, 0x40
    li r5, 0x40
    li r6, 0xff
    bl fn_800073D0
    li r3, 0x80
    li r4, 0x40
    li r5, 0x40
    li r6, 0xff
    bl fn_800077EC
    bl fn_800079C4
    lwz r3, 0x30(r29)
    li r26, 0x3
    li r4, 0x9
    addi r3, r3, 0x1bc
    bl fn_80106398
    clrlwi. r0, r3, 24
    beq L_800A7CD4
    li r26, 0x4
    b L_800A7CF0
    L_800A7CD4:
    lwz r3, 0xc(r30)
    cmplwi r3, 0x0
    beq L_800A7CE8
    bl fn_8000D47C
    b L_800A7CEC
    L_800A7CE8:
    li r3, 0x0
    L_800A7CEC:
    mr r30, r3
    L_800A7CF0:
    bl fn_8000A380
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x24(r1)
    lfd f2, lbl_80377E60(r0)
    stw r3, 0x20(r1)
    lfs f3, lbl_80377E14(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80377E18(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    lwz r3, 0x40(r29)
    mr r4, r26
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x38(r29)
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x2
    bl fn_800079D8
    mulli r4, r31, 0x50
    lis r3, 0x6666
    lis r0, 0x4330
    lfs f3, lbl_80377DFC(r0)
    addi r3, r3, 0x6667
    stw r0, 0x28(r1)
    mulhw r0, r3, r4
    lfd f5, lbl_80377E60(r0)
    fmr f4, f3
    lfs f1, lbl_80377E68(r0)
    lfs f2, lbl_80377E6C(r0)
    lfs f6, lbl_80377E70(r0)
    srawi r0, r0, 3
    srwi r3, r0, 31
    add r0, r0, r3
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f5, f0, f5
    bl fn_8000784C
    bl fn_80007718
    lwz r0, lbl_80377DF0(r0)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_800077A8
    bl fn_800079C4
    lhz r3, 0x3a(r30)
    li r26, 0x0
    rlwinm. r0, r3, 0, 25, 25
    beq L_800A7DD4
    li r26, 0x5
    b L_800A7DF0
    L_800A7DD4:
    rlwinm. r0, r3, 0, 23, 23
    beq L_800A7DE4
    li r26, 0x6
    b L_800A7DF0
    L_800A7DE4:
    rlwinm. r0, r3, 0, 24, 24
    beq L_800A7DF0
    li r26, 0x9
    L_800A7DF0:
    bl fn_8000A380
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_80377E60(r0)
    stw r3, 0x28(r1)
    lfs f3, lbl_80377E14(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80377E18(r0)
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    lwz r3, 0x40(r29)
    mr r4, r26
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x38(r29)
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x2
    bl fn_800079D8
    lfs f3, lbl_80377DFC(r0)
    lfs f5, lbl_80377E7C(r0)
    fmr f4, f3
    lfs f1, lbl_80377E74(r0)
    fmr f6, f5
    lfs f2, lbl_80377E78(r0)
    bl fn_8000784C
    bl fn_80007718
    lwz r0, lbl_80377DF4(r0)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_800077A8
    bl fn_800079C4
    bl fn_8000A380
    lis r3, 0x4330
    xoris r4, r27, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x1c(r1)
    lfd f2, lbl_80377E60(r0)
    stw r3, 0x18(r1)
    lfs f3, lbl_80377E14(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80377E18(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    lwz r3, 0x40(r29)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x38(r29)
    bl fn_80009CB4
    bl fn_8000A370
    li r3, 0x2
    bl fn_800079D8
    lfs f3, lbl_80377DFC(r0)
    lfs f1, lbl_80377E80(r0)
    fmr f4, f3
    lfs f2, lbl_80377E84(r0)
    lfs f5, lbl_80377E88(r0)
    lfs f6, lbl_80377E7C(r0)
    bl fn_8000784C
    bl fn_80007718
    lwz r0, lbl_80377DF8(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_800077A8
    bl fn_800079C4
    bl fn_80009C50
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800A7F38(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r5, lbl_80296788@ha
    mr r4, r3
    stw r0, 0x84(r1)
    addi r3, r5, lbl_80296788@l
    stmw r22, 0x58(r1)
    bl fn_8000CC18
    lwz r4, lbl_80377E94(r0)
    mr r25, r3
    lwz r0, lbl_80377E90(r0)
    addi r3, r25, 0x30
    stw r4, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_8006FB14
    lwz r26, 0x30(r25)
    li r27, 0x64
    li r3, 0x110
    bl fn_800C48A8
    lis r4, fn_800A8164@ha
    li r5, 0x0
    addi r4, r4, fn_800A8164@l
    li r6, 0x8
    li r7, 0x20
    bl fn_80235164
    mr r28, r3
    li r29, 0x0
    mr r22, r28
    L_800A7FA8:
    li r3, 0x8
    bl fn_8000D00C
    addi r30, r3, 0x2
    mr r3, r26
    clrlwi r5, r30, 16
    addi r4, r1, 0x10
    bl fn_8006F8E4
    addi r3, r1, 0x10
    bl fn_8022B7DC
    sth r3, 0x30(r1)
    addi r3, r1, 0x10
    bl fn_8022B7EC
    lhz r4, 0x30(r1)
    li r0, 0x0
    sth r3, 0x32(r1)
    sth r0, 0x0(r22)
    sth r0, 0x2(r22)
    sth r4, 0x4(r22)
    sth r3, 0x6(r22)
    L_800A7FF4:
    li r3, 0x200
    bl fn_8000D00C
    lhz r4, 0x30(r1)
    extsh r24, r3
    addi r3, r4, 0x260
    bl fn_8000D00C
    lhz r4, 0x30(r1)
    mr r23, r28
    lha r0, 0x0(r22)
    li r31, 0x0
    srwi r4, r4, 1
    subf r3, r4, r3
    extsh r3, r3
    add r0, r0, r3
    sth r0, 0x0(r22)
    lha r0, 0x2(r22)
    add r0, r0, r24
    sth r0, 0x2(r22)
    lha r0, 0x4(r22)
    add r0, r0, r3
    sth r0, 0x4(r22)
    lha r0, 0x6(r22)
    add r0, r0, r24
    sth r0, 0x6(r22)
    b L_800A8088
    L_800A8058:
    mr r3, r22
    mr r4, r23
    bl fn_80006790
    clrlwi. r0, r3, 24
    beq L_800A8080
    mr r3, r22
    bl fn_80006748
    subic. r27, r27, 0x1
    blt L_800A8130
    b L_800A7FF4
    L_800A8080:
    addi r23, r23, 0x8
    addi r31, r31, 0x1
    L_800A8088:
    cmpw r31, r29
    blt L_800A8058
    lis r3, lbl_802967A4@ha
    mr r4, r25
    addi r3, r3, lbl_802967A4@l
    bl fn_8000CC18
    lha r4, 0x0(r22)
    lis r0, 0x4330
    stw r0, 0x38(r1)
    mr r23, r3
    xoris r4, r4, 0x8000
    lis r3, 0x1
    stw r4, 0x3c(r1)
    addi r3, r3, -0x8000
    lfd f2, lbl_80377EA0(r0)
    lfd f0, 0x38(r1)
    stw r0, 0x40(r1)
    fsubs f1, f0, f2
    lfs f0, lbl_80377E98(r0)
    stfs f1, 0x34(r23)
    lha r0, 0x2(r22)
    xoris r0, r0, 0x8000
    stw r0, 0x44(r1)
    lfd f1, 0x40(r1)
    fsubs f1, f1, f2
    stfs f1, 0x38(r23)
    stw r30, 0x44(r23)
    stw r25, 0x30(r23)
    stfs f0, 0x3c(r23)
    bl fn_8000D00C
    lfs f1, 0x3c(r23)
    xoris r3, r3, 0x8000
    lfs f0, lbl_80377E9C(r0)
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    fdivs f0, f1, f0
    lfd f2, lbl_80377EA0(r0)
    stw r0, 0x48(r1)
    lfd f1, 0x48(r1)
    fsubs f1, f1, f2
    fmuls f0, f0, f1
    stfs f0, 0x40(r23)
    L_800A8130:
    addi r29, r29, 0x1
    addi r22, r22, 0x8
    cmpwi r29, 0x20
    blt L_800A7FA8
    cmplwi r28, 0x0
    beq L_800A8150
    subi r3, r28, 0x10
    bl fn_800C4868
    L_800A8150:
    lmw r22, 0x58(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

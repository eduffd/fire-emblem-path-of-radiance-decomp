extern void fn_80166FC8(...);
extern void fn_80167008(...);
extern void fn_80167048(...);
extern void fn_80167088(...);
extern void fn_801670C8(...);
extern void fn_80167128(...);
extern void fn_80167168(...);
extern void fn_801671C8(...);
extern void fn_8016722C(...);
extern void fn_80167280(...);
extern void fn_801672C0(...);
extern void fn_80167300(...);
extern void fn_80167324(...);
extern void fn_80167348(...);
extern void fn_80167388(...);
extern void fn_80167404(...);
extern void fn_80167494(...);
extern void fn_801674FC(...);
extern void fn_801675A8(...);
extern void fn_801676A8(...);
extern void fn_801678EC(...);
extern void fn_80167A68(...);
extern void fn_80167A98(...);
extern void fn_80167AC8(...);
extern void fn_80167B3C(...);
extern void fn_80167B90(...);
extern void fn_80167BC8(...);
extern void fn_80167C24(...);
extern void fn_80167C74(...);
extern void fn_80167CE4(...);
extern void fn_80167D10(...);
extern void fn_8000A3C8(...);
extern void fn_8000A3D8(...);
extern void fn_8000A3F0(...);
extern void fn_8000A400(...);
extern void fn_8000BD68(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000C588(...);
extern void fn_8000D8EC(...);
extern void fn_800233EC(...);
extern void fn_80023790(...);
extern void fn_8003EFA4(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_800C70B0(...);
extern void fn_80106974(...);
extern void fn_80106A14(...);
extern void fn_80106AD4(...);
extern void fn_801073A8(...);
extern void fn_801398DC(...);
extern void fn_8013BBA8(...);
extern void fn_8013BBE0(...);
extern void fn_8013D7A0(...);
extern void fn_8013D7B0(...);
extern void fn_8013D874(...);
extern void fn_8013D9D4(...);
extern void fn_8013DBE4(...);
extern void fn_8013DCD0(...);
extern void fn_80142EC0(...);
extern void fn_80145C34(...);
extern void fn_8014AD24(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern void fn_80162D90(...);
extern void fn_80166E1C(...);
extern void fn_8016BFA8(...);
extern void fn_8016C058(...);
extern void fn_8017D514(...);
extern void fn_801BBFB4(...);
extern void fn_801BC054(...);
extern void fn_801BED70(...);
extern void fn_801D1C20(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_80271358;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CC50;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028E780;
extern unsigned char lbl_8028E7AC;
extern unsigned char lbl_8028E88C;
extern unsigned char lbl_8028E8B4;
extern unsigned char lbl_8028EBD4;
extern unsigned char lbl_8028EC6C;
extern unsigned char lbl_8028ECBC;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_803654D8;
extern unsigned char lbl_80365AE8;
extern unsigned char lbl_80365AEC;
extern unsigned char lbl_80365AF0;
extern unsigned char lbl_80365AF4;
extern unsigned char lbl_80368458;
extern unsigned char lbl_80368460;
extern unsigned char lbl_80368464;
extern unsigned char lbl_80368468;
extern unsigned char lbl_8036846C;
extern void strlen(...);

asm void fn_80166FC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    mr r3, r31
    bl fn_8013D7B0
    mr r3, r31
    bl fn_801BC054
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167008(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3C8
    mr r3, r31
    bl fn_8013D7A0
    mr r3, r31
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167048(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    mr r3, r31
    bl fn_8013D7B0
    mr r3, r31
    bl fn_801BBFB4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167088(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    mr r3, r31
    bl fn_8013D7B0
    mr r3, r31
    bl fn_8017D514
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801670C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3C8
    mr r3, r30
    bl fn_8013D7A0
    lwz r3, 0x50(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_800233EC
    lwz r4, 0x50(r30)
    mr r3, r30
    stb r31, 0x62(r4)
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167128(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    mr r3, r31
    bl fn_8013D7B0
    mr r3, r31
    bl fn_801BED70
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167168(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3C8
    mr r3, r30
    bl fn_8013D7A0
    lwz r3, 0x50(r30)
    lbz r31, 0x62(r3)
    extsb r31, r31
    bl fn_800233EC
    lwz r4, 0x50(r30)
    mr r3, r30
    stb r31, 0x62(r4)
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801671C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L_801671F8
    bl fn_80106A14
    bl fn_8000A400
    L_801671F8:
    mr r3, r31
    bl fn_8013D7B0
    lis r3, lbl_8032E788@ha
    li r0, 0x1
    addi r4, r3, lbl_8032E788@l
    mr r3, r31
    stb r0, 0x54(r4)
    bl fn_801D1C20
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8016722C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3C8
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L_8016725C
    bl fn_80106A14
    bl fn_8000A3F0
    L_8016725C:
    mr r3, r31
    bl fn_8013D7A0
    mr r3, r31
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167280(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    mr r3, r31
    bl fn_8013D7B0
    mr r3, r31
    bl fn_8016C058
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801672C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3C8
    mr r3, r31
    bl fn_8013D7A0
    mr r3, r31
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167300(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x50(r3)
    bl fn_8000A3F0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167324(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x50(r3)
    bl fn_8000A400
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167348(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A3D8
    mr r3, r31
    bl fn_8013D7B0
    mr r3, r31
    bl fn_8016BFA8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167388(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4c(r3)
    bl fn_8000A400
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x7a
    bl fn_801398DC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80023790
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801673F0
    lis r4, lbl_80271358@ha
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0x92
    bl fn_80162D90
    L_801673F0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167404(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_8016743C
    bge L_80167480
    cmpwi r0, 0x80
    bge L_80167448
    b L_80167480
    L_8016743C:
    li r4, 0x11
    bl fn_8000C040
    b L_80167480
    L_80167448:
    lwz r3, 0x4c(r31)
    bl fn_8000A3F0
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80167478
    lis r4, lbl_80271358@ha
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xa5
    bl fn_80162D90
    L_80167478:
    mr r3, r31
    bl fn_8000C158
    L_80167480:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80166E1C
    lfs f0, lbl_80368458(r0)
    li r0, 0x0
    mr r4, r30
    li r5, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80023790
    mr r31, r3
    bl fn_8000C588
    li r0, 0x0
    stb r0, 0x61(r31)
    stw r31, 0x4c(r30)
    stw r31, 0x50(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801674FC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    bl fn_8015F4DC
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0xb8
    bl fn_8005BBB8
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x1
    beq L_80167564
    bge L_80167540
    cmpwi r0, 0x0
    bge L_8016754C
    b L_80167590
    L_80167540:
    cmpwi r0, 0x3
    bge L_80167590
    b L_8016757C
    L_8016754C:
    lis r4, lbl_80271358@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xcd
    bl fn_8022EB38
    b L_80167590
    L_80167564:
    lis r4, lbl_80271358@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xe1
    bl fn_8022EB38
    b L_80167590
    L_8016757C:
    lis r4, lbl_80271358@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xf5
    bl fn_8022EB38
    L_80167590:
    addi r3, r1, 0x8
    bl fn_8005BBB8
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801675A8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    addi r3, r4, lbl_8032E788@l
    lbz r0, 0xa6(r3)
    cmpwi r0, 0x1
    beq L_80167604
    bge L_801675E0
    cmpwi r0, 0x0
    bge L_801675EC
    b L_80167630
    L_801675E0:
    cmpwi r0, 0x3
    bge L_80167630
    b L_8016761C
    L_801675EC:
    lis r4, lbl_80271358@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xcd
    bl fn_8022EB38
    b L_80167630
    L_80167604:
    lis r4, lbl_80271358@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xe1
    bl fn_8022EB38
    b L_80167630
    L_8016761C:
    lis r4, lbl_80271358@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xf5
    bl fn_8022EB38
    L_80167630:
    bl fn_8015F47C
    cmpwi r3, 0x0
    beq L_80167694
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0xb8
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_80167694
    addi r3, r1, 0x8
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    bne L_80167668
    b L_80167694
    L_80167668:
    bl fn_8015F518
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0xb8
    bl fn_8003EFA4
    stw r3, 0x44(r31)
    addi r3, r1, 0x8
    bl fn_8003EFA4
    stw r3, 0x48(r31)
    mr r3, r31
    bl fn_8000C158
    L_80167694:
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801676A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8032E788@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_8032E788@l
    bl fn_8014AD24
    lwz r0, 0x40(r30)
    lwz r31, 0x40(r3)
    cmplwi r0, 0x0
    beq L_801676E4
    mr r3, r0
    bl fn_80106974
    L_801676E4:
    cmplwi r31, 0x0
    beq L_80167708
    stw r31, 0x40(r30)
    mr r3, r31
    mr r4, r30
    bl fn_80106AD4
    lfs f1, lbl_80368460(r0)
    li r4, 0x2
    bl fn_801073A8
    L_80167708:
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_80167800
    lis r3, lbl_8028A920@ha
    lis r5, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    lis r4, lbl_8028E7AC@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_8028E780@ha
    addi r5, r5, lbl_8028CDA0@l
    stw r12, 0x4(r31)
    li r0, -0x1
    li r11, 0x190
    li r10, 0x260
    stw r5, 0x0(r31)
    li r9, 0x1c0
    li r8, 0x30
    li r7, 0xff
    sth r0, 0x8(r31)
    li r6, 0x64
    lfs f0, lbl_80368464(r0)
    addi r5, r4, lbl_8028E7AC@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_8028E780@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r10, 0x16(r31)
    sth r8, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r5, 0x0(r31)
    stw r12, 0x3c(r31)
    stw r12, 0x40(r31)
    stw r12, 0x44(r31)
    stw r12, 0x40(r31)
    stw r12, 0x48(r31)
    stb r4, 0x4c(r31)
    sth r12, 0x4e(r31)
    sth r12, 0x50(r31)
    sth r12, 0x52(r31)
    sth r12, 0x54(r31)
    stw r0, 0x0(r31)
    stw r4, 0x58(r31)
    sth r8, 0x4e(r31)
    sth r8, 0x52(r31)
    L_80167800:
    li r0, -0x1000
    lis r3, lbl_80271358@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80271358@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x109
    bl strlen
    lis r4, lbl_80271358@ha
    mr r5, r3
    addi r4, r4, lbl_80271358@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x109
    bl fn_800C70B0
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_8013D9D4
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80167880
    lis r4, lbl_80271358@ha
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xa5
    bl fn_80162D90
    L_80167880:
    lwz r0, lbl_80364B10(r0)
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    addi r3, r3, 0x1d
    bl fn_8000BD68
    lwz r0, lbl_80364B10(r0)
    li r3, 0x0
    stw r3, lbl_803654D8(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801678D4
    li r3, 0x0
    bl fn_80142EC0
    lis r4, lbl_80271358@ha
    li r3, 0x0
    addi r4, r4, lbl_80271358@l
    li r5, 0x64
    addi r4, r4, 0x10a
    li r6, 0x1
    bl fn_80145C34
    L_801678D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801678EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_80166E1C
    lfs f0, lbl_80368458(r0)
    li r0, 0x0
    mr r4, r30
    li r5, 0x0
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80023790
    mr r31, r3
    bl fn_8000C588
    li r4, 0x1
    li r0, 0x0
    stb r4, 0x62(r31)
    stb r0, 0x61(r31)
    stw r31, 0x4c(r30)
    lbz r0, lbl_80365AE8(r0)
    extsb. r0, r0
    bne L_8016795C
    lis r3, lbl_8028ECBC@ha
    stb r4, lbl_80365AE8(r0)
    addi r0, r3, lbl_8028ECBC@l
    stw r0, lbl_80365AEC(r0)
    L_8016795C:
    lbz r0, lbl_80365AF0(r0)
    extsb. r0, r0
    bne L_8016797C
    lis r3, lbl_8028EC6C@ha
    li r0, 0x1
    addi r3, r3, lbl_8028EC6C@l
    stb r0, lbl_80365AF0(r0)
    stw r3, lbl_80365AF4(r0)
    L_8016797C:
    li r3, 0x20
    bl fn_800C2218
    cmplwi r3, 0x0
    beq L_80167A08
    lis r5, lbl_8027F148@ha
    lis r4, lbl_8028E88C@ha
    addi r0, r5, lbl_8027F148@l
    lis r5, lbl_8028CC50@ha
    stw r0, 0x4(r3)
    addi r6, r4, lbl_8028E88C@l
    lis r4, lbl_8028EBD4@ha
    addi r0, r5, lbl_8028CC50@l
    stw r6, 0x0(r3)
    li r11, 0x0
    li r10, 0x80
    li r9, 0x2
    stw r0, 0x4(r3)
    li r8, 0xc
    li r7, 0x10
    lfs f0, lbl_80368468(r0)
    sth r11, 0x8(r3)
    li r6, 0x20
    li r5, 0x4
    addi r0, r4, lbl_8028EBD4@l
    sth r11, 0xa(r3)
    sth r10, 0xc(r3)
    sth r11, 0xe(r3)
    sth r9, 0x10(r3)
    sth r8, 0x12(r3)
    sth r7, 0x14(r3)
    sth r11, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r6, 0x1c(r3)
    sth r5, 0x1e(r3)
    stw r0, 0x4(r3)
    L_80167A08:
    li r4, 0x9e
    li r0, 0x8c
    sth r4, 0x8(r3)
    li r5, 0x8a
    li r6, 0x0
    lfs f0, lbl_8036846C(r0)
    sth r0, 0xa(r3)
    li r0, 0x4
    mr r4, r31
    sth r5, 0xc(r3)
    li r5, 0x0
    sth r6, 0x14(r3)
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80023790
    li r0, 0x0
    stb r0, 0x61(r3)
    stw r3, 0x50(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167A68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L_80167A88
    bl fn_80106A14
    bl fn_8000A3F0
    L_80167A88:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167A98(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L_80167AB8
    bl fn_80106A14
    bl fn_8000A400
    L_80167AB8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167AC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    fmr f31, f1
    stw r31, 0x14(r1)
    mr r31, r4
    stw r30, 0x10(r1)
    mr r30, r3
    lwz r3, 0x40(r3)
    cmplwi r3, 0x0
    beq L_80167AFC
    bl fn_80106974
    L_80167AFC:
    cmplwi r31, 0x0
    beq L_80167B20
    stw r31, 0x40(r30)
    mr r3, r31
    mr r4, r30
    bl fn_80106AD4
    fmr f1, f31
    li r4, 0x2
    bl fn_801073A8
    L_80167B20:
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80167B3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_80167B74
    li r4, 0x0
    bl fn_8013DBE4
    extsh. r0, r31
    ble L_80167B74
    mr r3, r30
    bl fn_800C21CC
    L_80167B74:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167B90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013DCD0
    li r0, 0x0
    mr r3, r31
    stw r0, 0x40(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167BC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L_80167C0C
    lis r3, lbl_8028EBD4@ha
    addi r0, r3, lbl_8028EBD4@l
    stw r0, 0x4(r31)
    beq L_80167BFC
    lis r3, lbl_8028CC50@ha
    addi r0, r3, lbl_8028CC50@l
    stw r0, 0x4(r31)
    L_80167BFC:
    extsh. r0, r4
    ble L_80167C0C
    mr r3, r31
    bl fn_800C21CC
    L_80167C0C:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167C24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8013BBE0
    lis r3, lbl_8028E8B4@ha
    addi r3, r3, lbl_8028E8B4@l
    bl fn_8000C090
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80167C64
    lis r4, lbl_80271358@ha
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0x116
    bl fn_80162D90
    L_80167C64:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167C74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8028E8B4@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_8028E8B4@l
    bl fn_8000C090
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80167CC0
    lis r4, lbl_80271358@ha
    addi r4, r4, lbl_80271358@l
    addi r4, r4, 0xa5
    bl fn_80162D90
    L_80167CC0:
    mr r3, r30
    mr r4, r31
    bl fn_8013BBA8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167CE4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x135
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80167D10(...) {
    nofralloc
    lis r3, lbl_80271358@ha
    addi r3, r3, lbl_80271358@l
    addi r3, r3, 0x142
    blr
}

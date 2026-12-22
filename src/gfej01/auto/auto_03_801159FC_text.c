extern void fn_801159FC(...);
extern void fn_80115A50(...);
extern void fn_80115AA0(...);
extern void fn_80115B0C(...);
extern void fn_80115B8C(...);
extern void fn_80115BC4(...);
extern void fn_80115C08(...);
extern void fn_80115C40(...);
extern void fn_80115C74(...);
extern void fn_80115CAC(...);
extern void fn_80115CE0(...);
extern void fn_80115E90(...);
extern void fn_80115EE8(...);
extern void fn_80116380(...);
extern void fn_80116420(...);
extern void fn_8011644C(...);
extern void fn_80116E70(...);
extern void fn_80116F00(...);
extern void fn_80116F30(...);
extern void fn_8011704C(...);
extern void fn_80117894(...);
extern void fn_8011794C(...);
extern void fn_80117AA4(...);
extern void fn_80117C18(...);
extern void fn_80117C8C(...);
extern void fn_80117E3C(...);
extern void fn_80117F68(...);
extern void fn_80118350(...);
extern void fn_801183C0(...);
extern void fn_8000A3F0(...);
extern void fn_8000A400(...);
extern void fn_8000BD68(...);
extern void fn_8000C030(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8000D8EC(...);
extern void fn_80014E0C(...);
extern void fn_80014E44(...);
extern void fn_800163A0(...);
extern void fn_800182A8(...);
extern void fn_800182B8(...);
extern void fn_800182C8(...);
extern void fn_800182DC(...);
extern void fn_80021D74(...);
extern void fn_80023790(...);
extern void fn_80027704(...);
extern void fn_8002E97C(...);
extern void fn_8002E9A8(...);
extern void fn_8002E9D0(...);
extern void fn_8002EA38(...);
extern void fn_8002EA78(...);
extern void fn_8003C8FC(...);
extern void fn_8003C958(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_800494AC(...);
extern void fn_800494E0(...);
extern void fn_80049B20(...);
extern void fn_80049D60(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_80066AEC(...);
extern void fn_800A4E70(...);
extern void fn_800A4EA8(...);
extern void fn_800A67A4(...);
extern void fn_800A67F4(...);
extern void fn_800A681C(...);
extern void fn_800A8AD4(...);
extern void fn_800A901C(...);
extern void fn_800C2218(...);
extern void fn_800C6DA4(...);
extern void fn_800C70B0(...);
extern void fn_800C72E4(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_8010471C(...);
extern void fn_8011852C(...);
extern void fn_80119848(...);
extern void fn_80119994(...);
extern void fn_80119AE8(...);
extern void fn_80119C34(...);
extern void fn_801398DC(...);
extern void fn_8013D7A0(...);
extern void fn_8013D7B0(...);
extern void fn_8013D874(...);
extern void fn_8013D92C(...);
extern void fn_8013D9D4(...);
extern void fn_8013DAF0(...);
extern void fn_8013DB14(...);
extern void fn_8013DBE4(...);
extern void fn_80144F04(...);
extern void fn_80145AD4(...);
extern void fn_80145C34(...);
extern void fn_80146288(...);
extern void fn_8014A5D8(...);
extern void fn_8015F440(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern void fn_80162D90(...);
extern void fn_80168C1C(...);
extern void fn_8016C058(...);
extern void fn_8018B464(...);
extern void fn_801A7E88(...);
extern void fn_801D1C20(...);
extern void fn_8021ED8C(...);
extern unsigned char lbl_8026DF90;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80281068;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_8028A300;
extern unsigned char lbl_8028A328;
extern unsigned char lbl_8028A35C;
extern unsigned char lbl_8028A5AC;
extern unsigned char lbl_8028A62C;
extern unsigned char lbl_8028A680;
extern unsigned char lbl_8028A6D4;
extern unsigned char lbl_8028A728;
extern unsigned char lbl_8028A77C;
extern unsigned char lbl_8028A7D0;
extern unsigned char lbl_8028A824;
extern unsigned char lbl_8028A878;
extern unsigned char lbl_8028A8CC;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CD50;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028E780;
extern unsigned char lbl_8028E7AC;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;
extern unsigned char lbl_8032DF88;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364BC0;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_803653E8;
extern unsigned char lbl_803653EC;
extern unsigned char lbl_803653ED;
extern unsigned char lbl_803653F0;
extern unsigned char lbl_803653F4;
extern unsigned char lbl_803653F8;
extern unsigned char lbl_803653FC;
extern unsigned char lbl_80365400;
extern unsigned char lbl_80365404;
extern unsigned char lbl_80365408;
extern unsigned char lbl_8036540C;
extern unsigned char lbl_80365410;
extern unsigned char lbl_80365414;
extern unsigned char lbl_80365418;
extern unsigned char lbl_8036541C;
extern unsigned char lbl_80365420;
extern unsigned char lbl_80365424;
extern unsigned char lbl_80365428;
extern unsigned char lbl_8036542C;
extern unsigned char lbl_80365430;
extern unsigned char lbl_80365434;
extern unsigned char lbl_80365438;
extern unsigned char lbl_80365440;
extern unsigned char lbl_80367C10;
extern unsigned char lbl_80367C14;
extern unsigned char lbl_80367C18;
extern unsigned char lbl_80367C20;
extern unsigned char lbl_80367C28;
extern unsigned char lbl_80367C2C;
extern void strlen(...);

asm void fn_801159FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_80115A2C
    bge L_80115A40
    cmpwi r0, 0x80
    bge L_80115A38
    b L_80115A40
    L_80115A2C:
    li r4, 0x12
    bl fn_8000C040
    b L_80115A40
    L_80115A38:
    li r4, 0x1
    bl fn_8000C040
    L_80115A40:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115A50(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026DF90@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026DF90@l
    addi r3, r3, 0x107
    bl fn_8000D8EC
    bl fn_801398DC
    li r0, 0x1
    mr r4, r31
    stb r0, 0x24(r3)
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115AA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800182A8
    lis r3, lbl_802ED5C8@ha
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x8(r3)
    cmpwi r0, 0x81
    beq L_80115ADC
    bge L_80115AF8
    cmpwi r0, 0x80
    bge L_80115AEC
    b L_80115AF8
    L_80115ADC:
    mr r3, r31
    li r4, 0x13
    bl fn_8000C040
    b L_80115AF8
    L_80115AEC:
    lbz r4, 0x48(r31)
    mr r3, r31
    bl fn_8000C040
    L_80115AF8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115B0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80117AA4
    bl fn_800182B8
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x121
    bl fn_8000D8EC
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
    beq L_80115B78
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x139
    bl fn_80162D90
    L_80115B78:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115B8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7A0
    bl fn_800A67A4
    mr r3, r31
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115BC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7B0
    lis r3, lbl_8032E788@ha
    li r0, 0x2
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

asm void fn_80115C08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7A0
    bl fn_800A67A4
    mr r3, r31
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115C40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7B0
    mr r3, r31
    bl fn_801A7E88
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115C74(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7A0
    bl fn_800A67A4
    mr r3, r31
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115CAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7B0
    mr r3, r31
    bl fn_80168C1C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115CE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_80115DF0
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
    li r6, 0x316
    lfs f0, lbl_80367C18(r0)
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
    L_80115DF0:
    li r0, -0x1000
    lis r3, lbl_8026DF90@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x106
    bl strlen
    lis r4, lbl_8026DF90@ha
    mr r5, r3
    addi r4, r4, lbl_8026DF90@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x106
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
    beq L_80115E68
    li r0, 0x0
    stw r0, 0x58(r3)
    L_80115E68:
    lwz r3, 0x44(r30)
    bl fn_8000A3F0
    mr r3, r30
    bl fn_8000C158
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115E90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x44(r3)
    bl fn_8000A400
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    mr. r4, r3
    beq L_80115ECC
    mr r3, r31
    bl fn_8013D92C
    L_80115ECC:
    mr r3, r31
    bl fn_8016C058
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80115EE8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    stw r29, 0x14(r1)
    bl fn_800A8AD4
    mr. r31, r3
    beq L_80115FBC
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80115F90
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    bne L_80115F64
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8011604C
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x14c
    bl fn_80162D90
    b L_8011604C
    L_80115F64:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8011604C
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x15e
    bl fn_80162D90
    b L_8011604C
    L_80115F90:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8011604C
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x170
    bl fn_80162D90
    b L_8011604C
    L_80115FBC:
    lis r3, lbl_802C8364@ha
    li r4, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0xc(r3)
    b L_80115FE8
    L_80115FD0:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L_80115FE8
    li r4, 0x1
    b L_80115FF0
    L_80115FE8:
    cmplwi r3, 0x0
    bne L_80115FD0
    L_80115FF0:
    clrlwi. r0, r4, 24
    bne L_80116024
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8011604C
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x182
    bl fn_80162D90
    b L_8011604C
    L_80116024:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8011604C
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x194
    bl fn_80162D90
    L_8011604C:
    lbz r0, lbl_803653EC(r0)
    extsb. r0, r0
    bne L_80116068
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803653E8(r0)
    stb r0, lbl_803653EC(r0)
    L_80116068:
    bl fn_800A8AD4
    mr. r29, r3
    bne L_80116084
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116084
    bl fn_800494AC
    L_80116084:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801160A0
    rlwinm. r0, r4, 0, 26, 26
    bne L_801160A0
    li r3, 0x1
    L_801160A0:
    clrlwi. r0, r3, 24
    bne L_801160D4
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L_80116120
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L_80116120
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L_80116120
    L_801160D4:
    lwz r0, lbl_803653E8(r0)
    cmplw r0, r29
    bne L_801160E8
    rlwinm. r0, r4, 0, 21, 21
    bne L_80116120
    L_801160E8:
    cmplwi r29, 0x0
    stw r29, lbl_803653E8(r0)
    beq L_80116104
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_80116114
    L_80116104:
    rlwinm. r0, r4, 0, 21, 21
    beq L_80116120
    bl fn_800494AC
    b L_80116120
    L_80116114:
    mr r3, r29
    bl fn_800A901C
    bl fn_800494E0
    L_80116120:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_8011613C
    rlwinm. r0, r4, 0, 26, 26
    bne L_8011613C
    li r3, 0x1
    L_8011613C:
    clrlwi. r0, r3, 24
    bne L_80116364
    lwz r3, lbl_80364C40(r0)
    cmplwi r31, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L_801161B8
    rlwinm. r0, r3, 0, 20, 20
    beq L_801161B8
    bl fn_800A67A4
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_8011617C
    bl fn_800494AC
    L_8011617C:
    lis r3, lbl_802ED5C8@ha
    mr r4, r31
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027704
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1a6
    bl fn_80144F04
    li r0, 0x4
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x11
    bl fn_8000C040
    b L_80116364
    L_801161B8:
    rlwinm. r0, r3, 0, 23, 23
    beq L_80116224
    cmplwi r31, 0x0
    beq L_80116308
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80116308
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    bne L_80116364
    ori r0, r3, 0x800
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r31
    bl fn_800A901C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1b6
    bl fn_80144F04
    b L_80116364
    L_80116224:
    rlwinm. r0, r3, 0, 22, 22
    beq L_80116300
    cmplwi r31, 0x0
    beq L_80116290
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80116290
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    beq L_80116364
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r31
    bl fn_800A901C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1d1
    bl fn_80144F04
    b L_80116364
    L_80116290:
    cmplwi r31, 0x0
    bne L_80116364
    lis r3, lbl_802C8364@ha
    li r5, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r6, 0xc(r3)
    b L_801162CC
    L_801162AC:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L_801162C8
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L_801162C8:
    mr r6, r4
    L_801162CC:
    cmplwi r6, 0x0
    bne L_801162AC
    clrlwi. r0, r5, 24
    beq L_80116364
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1d1
    bl fn_80144F04
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    b L_80116364
    L_80116300:
    rlwinm. r0, r3, 0, 27, 27
    beq L_8011633C
    L_80116308:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116318
    bl fn_800494AC
    L_80116318:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1ec
    bl fn_80144F04
    mr r3, r30
    li r4, 0x1
    bl fn_8000C040
    b L_80116364
    L_8011633C:
    rlwinm. r0, r3, 0, 19, 19
    beq L_80116364
    rlwinm. r0, r4, 0, 21, 21
    beq L_80116350
    bl fn_800494AC
    L_80116350:
    li r0, 0x4
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x9
    bl fn_8000C040
    L_80116364:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80116380(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b L_801163A0
    L_8011639C:
    bl fn_800182A8
    L_801163A0:
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_8011639C
    bl fn_800A681C
    bl fn_8018B464
    lwz r31, 0x44(r30)
    li r4, 0x0
    mr r3, r31
    bl fn_8000C030
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116408
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r30
    li r5, 0x1
    bl fn_8013DAF0
    L_80116408:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116420(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800A4EA8
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011644C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r18, 0x18(r1)
    mr r30, r3
    bl fn_800A8AD4
    lis r4, lbl_802ED5C8@ha
    lis r5, lbl_8032E788@ha
    addi r27, r4, lbl_802ED5C8@l
    mr r31, r3
    addi r5, r5, lbl_8032E788@l
    lbz r29, 0xe(r27)
    lfs f1, 0x524(r5)
    lis r4, lbl_802C8618@ha
    lfs f0, 0x528(r5)
    extsb r29, r29
    lbz r28, 0xd(r27)
    addi r4, r4, lbl_802C8618@l
    fctiwz f1, f1
    slwi r0, r29, 6
    fctiwz f0, f0
    extsb r28, r28
    addi r24, r4, 0xd
    add r23, r28, r0
    lbzx r4, r24, r23
    stfd f1, 0x8(r1)
    cmplwi r4, 0x0
    stfd f0, 0x10(r1)
    lwz r26, 0xc(r1)
    lwz r25, 0x14(r1)
    beq L_801164E0
    subi r0, r4, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r18, r0, r4
    b L_801164E4
    L_801164E0:
    li r18, 0x0
    L_801164E4:
    cmplwi r31, 0x0
    beq L_801166B0
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_8011656C
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    bne L_80116540
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x14c
    bl fn_80162D90
    b L_80116740
    L_80116540:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x15e
    bl fn_80162D90
    b L_80116740
    L_8011656C:
    cmplw r18, r31
    beq L_80116684
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    li r19, 0x0
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L_801165C8
    beq L_801165B0
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_801165B4
    L_801165B0:
    mr r3, r19
    L_801165B4:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_801165C8
    li r19, 0x0
    b L_80116624
    L_801165C8:
    lis r3, lbl_802ED5E0@ha
    extsb r21, r26
    addi r22, r3, lbl_802ED5E0@l
    extsb r18, r25
    li r20, 0x0
    b L_80116618
    L_801165E0:
    mr r3, r22
    mr r4, r20
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r21, r0
    bne L_80116614
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r18, r0
    bne L_80116614
    li r19, 0x1
    b L_80116624
    L_80116614:
    addi r20, r20, 0x1
    L_80116618:
    lwz r0, 0x0(r22)
    cmpw r20, r0
    blt L_801165E0
    L_80116624:
    clrlwi. r0, r19, 24
    beq L_80116658
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x1fc
    bl fn_80162D90
    b L_80116740
    L_80116658:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x20e
    bl fn_80162D90
    b L_80116740
    L_80116684:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x220
    bl fn_80162D90
    b L_80116740
    L_801166B0:
    lis r3, lbl_802C8364@ha
    li r4, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0xc(r3)
    b L_801166DC
    L_801166C4:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L_801166DC
    li r4, 0x1
    b L_801166E4
    L_801166DC:
    cmplwi r3, 0x0
    bne L_801166C4
    L_801166E4:
    clrlwi. r0, r4, 24
    bne L_80116718
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x232
    bl fn_80162D90
    b L_80116740
    L_80116718:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116740
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x194
    bl fn_80162D90
    L_80116740:
    lbz r0, lbl_803653EC(r0)
    extsb. r0, r0
    bne L_8011675C
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803653E8(r0)
    stb r0, lbl_803653EC(r0)
    L_8011675C:
    bl fn_800A8AD4
    mr. r19, r3
    bne L_80116778
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116778
    bl fn_800494AC
    L_80116778:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_80116794
    rlwinm. r0, r4, 0, 26, 26
    bne L_80116794
    li r3, 0x1
    L_80116794:
    clrlwi. r0, r3, 24
    bne L_801167C8
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L_80116814
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L_80116814
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L_80116814
    L_801167C8:
    lwz r0, lbl_803653E8(r0)
    cmplw r0, r19
    bne L_801167DC
    rlwinm. r0, r4, 0, 21, 21
    bne L_80116814
    L_801167DC:
    cmplwi r19, 0x0
    stw r19, lbl_803653E8(r0)
    beq L_801167F8
    lwz r3, 0x190(r19)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_80116808
    L_801167F8:
    rlwinm. r0, r4, 0, 21, 21
    beq L_80116814
    bl fn_800494AC
    b L_80116814
    L_80116808:
    mr r3, r19
    bl fn_800A901C
    bl fn_800494E0
    L_80116814:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_80116830
    rlwinm. r0, r4, 0, 26, 26
    bne L_80116830
    li r3, 0x1
    L_80116830:
    clrlwi. r0, r3, 24
    bne L_80116E5C
    lwz r3, lbl_80364C40(r0)
    cmplwi r31, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L_801168B4
    rlwinm. r0, r3, 0, 20, 20
    beq L_801168B4
    bl fn_800A67A4
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116870
    bl fn_800494AC
    L_80116870:
    lis r3, lbl_802ED5C8@ha
    mr r4, r31
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027704
    lis r3, lbl_8026DF90@ha
    stb r28, 0xd(r27)
    addi r3, r3, lbl_8026DF90@l
    li r4, 0x64
    stb r29, 0xe(r27)
    addi r3, r3, 0x1a6
    bl fn_80144F04
    li r0, 0x6
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x11
    bl fn_8000C040
    b L_80116E5C
    L_801168B4:
    rlwinm. r0, r3, 0, 23, 23
    beq L_80116B98
    cmplwi r31, 0x0
    beq L_801169F0
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    li r20, 0x0
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L_80116918
    beq L_80116900
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_80116904
    L_80116900:
    mr r3, r20
    L_80116904:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_80116918
    li r20, 0x0
    b L_80116974
    L_80116918:
    lis r3, lbl_802ED5E0@ha
    extsb r21, r26
    addi r22, r3, lbl_802ED5E0@l
    extsb r18, r25
    li r19, 0x0
    b L_80116968
    L_80116930:
    mr r3, r22
    mr r4, r19
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r21, r0
    bne L_80116964
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r18, r0
    bne L_80116964
    li r20, 0x1
    b L_80116974
    L_80116964:
    addi r19, r19, 0x1
    L_80116968:
    lwz r0, 0x0(r22)
    cmpw r19, r0
    blt L_80116930
    L_80116974:
    clrlwi. r0, r20, 24
    bne L_801169F0
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801169D8
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    bne L_80116E5C
    ori r0, r3, 0x800
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r31
    bl fn_800A901C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1b6
    bl fn_80144F04
    b L_80116E5C
    L_801169D8:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x244
    bl fn_80144F04
    b L_80116E5C
    L_801169F0:
    extsb r3, r26
    cmpw r3, r28
    bne L_80116A08
    extsb r0, r25
    cmpw r0, r29
    beq L_80116DB4
    L_80116A08:
    extsb r0, r25
    li r20, 0x0
    slwi r0, r0, 6
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L_80116A58
    beq L_80116A40
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_80116A44
    L_80116A40:
    mr r3, r20
    L_80116A44:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_80116A58
    li r20, 0x0
    b L_80116AB4
    L_80116A58:
    lis r3, lbl_802ED5E0@ha
    extsb r22, r26
    addi r21, r3, lbl_802ED5E0@l
    extsb r18, r25
    li r19, 0x0
    b L_80116AA8
    L_80116A70:
    mr r3, r21
    mr r4, r19
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r22, r0
    bne L_80116AA4
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r18, r0
    bne L_80116AA4
    li r20, 0x1
    b L_80116AB4
    L_80116AA4:
    addi r19, r19, 0x1
    L_80116AA8:
    lwz r0, 0x0(r21)
    cmpw r19, r0
    blt L_80116A70
    L_80116AB4:
    clrlwi. r0, r20, 24
    beq L_80116DB4
    bl fn_800A4E70
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116AD0
    bl fn_800494AC
    L_80116AD0:
    lbzx r3, r24, r23
    cmplwi r3, 0x0
    beq L_80116AF4
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r18, r0, r4
    b L_80116AF8
    L_80116AF4:
    li r18, 0x0
    L_80116AF8:
    cmplwi r18, 0x0
    beq L_80116B38
    cmplwi r30, 0x0
    beq L_80116B1C
    lis r3, lbl_8028A328@ha
    mr r4, r30
    addi r3, r3, lbl_8028A328@l
    bl fn_8000CA70
    b L_80116B2C
    L_80116B1C:
    lis r3, lbl_8028A328@ha
    li r4, 0x4
    addi r3, r3, lbl_8028A328@l
    bl fn_8000CAC0
    L_80116B2C:
    stw r18, 0x30(r3)
    stb r26, 0x58(r3)
    stb r25, 0x59(r3)
    L_80116B38:
    cmplwi r31, 0x0
    beq L_80116B78
    cmplwi r30, 0x0
    beq L_80116B5C
    lis r3, lbl_8028A328@ha
    mr r4, r30
    addi r3, r3, lbl_8028A328@l
    bl fn_8000CA70
    b L_80116B6C
    L_80116B5C:
    lis r3, lbl_8028A328@ha
    li r4, 0x4
    addi r3, r3, lbl_8028A328@l
    bl fn_8000CAC0
    L_80116B6C:
    stw r31, 0x30(r3)
    stb r28, 0x58(r3)
    stb r29, 0x59(r3)
    L_80116B78:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x252
    bl fn_80144F04
    mr r3, r30
    bl fn_8000C158
    b L_80116E5C
    L_80116B98:
    rlwinm. r0, r3, 0, 22, 22
    beq L_80116DAC
    cmplwi r31, 0x0
    beq L_80116CBC
    extsb r0, r25
    extsb r3, r26
    slwi r0, r0, 6
    li r19, 0x0
    add r0, r3, r0
    lbzx r3, r24, r0
    cmplwi r3, 0x0
    beq L_80116BFC
    beq L_80116BE4
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_80116BE8
    L_80116BE4:
    mr r3, r19
    L_80116BE8:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_80116BFC
    li r19, 0x0
    b L_80116C58
    L_80116BFC:
    lis r3, lbl_802ED5E0@ha
    extsb r21, r26
    addi r22, r3, lbl_802ED5E0@l
    extsb r20, r25
    li r18, 0x0
    b L_80116C4C
    L_80116C14:
    mr r3, r22
    mr r4, r18
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r21, r0
    bne L_80116C48
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r20, r0
    bne L_80116C48
    li r19, 0x1
    b L_80116C58
    L_80116C48:
    addi r18, r18, 0x1
    L_80116C4C:
    lwz r0, 0x0(r22)
    cmpw r18, r0
    blt L_80116C14
    L_80116C58:
    clrlwi. r0, r19, 24
    bne L_80116CBC
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80116CBC
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    beq L_80116E5C
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r31
    bl fn_800A901C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1d1
    bl fn_80144F04
    b L_80116E5C
    L_80116CBC:
    cmplwi r31, 0x0
    bne L_80116D2C
    lis r3, lbl_802C8364@ha
    li r5, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r6, 0xc(r3)
    b L_80116CF8
    L_80116CD8:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L_80116CF4
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L_80116CF4:
    mr r6, r4
    L_80116CF8:
    cmplwi r6, 0x0
    bne L_80116CD8
    clrlwi. r0, r5, 24
    beq L_80116D2C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1d1
    bl fn_80144F04
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    b L_80116E5C
    L_80116D2C:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116D3C
    bl fn_800494AC
    L_80116D3C:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1ec
    bl fn_80144F04
    lbz r3, 0xd(r27)
    lis r4, 0x4330
    lbz r0, 0xe(r27)
    lis r6, lbl_8032E788@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80367C20(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_8032E788@l
    stw r5, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014A5D8
    mr r3, r30
    li r4, 0x2
    bl fn_8000C040
    b L_80116E5C
    L_80116DAC:
    rlwinm. r0, r3, 0, 27, 27
    beq L_80116E34
    L_80116DB4:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80116DC4
    bl fn_800494AC
    L_80116DC4:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1ec
    bl fn_80144F04
    lbz r3, 0xd(r27)
    lis r4, 0x4330
    lbz r0, 0xe(r27)
    lis r6, lbl_8032E788@ha
    extsb r5, r3
    stw r4, 0x10(r1)
    extsb r0, r0
    lfd f2, lbl_80367C20(r0)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    addi r3, r6, lbl_8032E788@l
    stw r5, 0x14(r1)
    stw r0, 0xc(r1)
    lfd f1, 0x10(r1)
    lfd f0, 0x8(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_8014A5D8
    mr r3, r30
    li r4, 0x1
    bl fn_8000C040
    b L_80116E5C
    L_80116E34:
    rlwinm. r0, r3, 0, 19, 19
    beq L_80116E5C
    rlwinm. r0, r4, 0, 21, 21
    beq L_80116E48
    bl fn_800494AC
    L_80116E48:
    li r0, 0x6
    mr r3, r30
    stb r0, 0x48(r30)
    li r4, 0x9
    bl fn_8000C040
    L_80116E5C:
    lmw r18, 0x18(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80116E70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bl fn_800A681C
    bl fn_8018B464
    lwz r31, 0x44(r30)
    lis r3, fn_80116F00@ha
    addi r4, r3, fn_80116F00@l
    mr r3, r31
    bl fn_8000C030
    mr r3, r31
    li r4, 0x1
    bl fn_8000C040
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80116EE8
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r30
    li r5, 0x1
    bl fn_8013DAF0
    L_80116EE8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116F00(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_80116F30@ha
    mr r5, r3
    stw r0, 0x14(r1)
    addi r4, r4, fn_80116F30@l
    li r3, 0x2
    bl fn_80066AEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80116F30(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    bl fn_80049D60
    lis r3, lbl_802ED5C8@ha
    lis r4, lbl_802ED5E0@ha
    addi r6, r3, lbl_802ED5C8@l
    li r27, 0x0
    lbz r5, 0xd(r6)
    lis r3, lbl_802C8618@ha
    lbz r0, 0xe(r6)
    addi r30, r4, lbl_802ED5E0@l
    extsb r28, r5
    addi r31, r3, lbl_802C8618@l
    extsb r29, r0
    b L_80117018
    L_80116F74:
    mr r3, r30
    mr r4, r27
    bl fn_8002E9A8
    lbz r26, 0x0(r3)
    mr r3, r30
    mr r4, r27
    bl fn_8002E9A8
    lbz r4, 0x1(r3)
    extsb r3, r26
    add r5, r31, r3
    extsb r4, r4
    slwi r0, r4, 6
    add r5, r5, r0
    lbz r5, 0xd(r5)
    cmplwi r5, 0x0
    beq L_80116FE0
    beq L_80116FD0
    subi r0, r5, 0x1
    lis r5, lbl_802AF5E4@ha
    mulli r6, r0, 0x280
    addi r0, r5, lbl_802AF5E4@l
    add r5, r0, r6
    b L_80116FD4
    L_80116FD0:
    li r5, 0x0
    L_80116FD4:
    lwz r0, 0x1a0(r5)
    rlwinm. r0, r0, 0, 14, 14
    bne L_80117014
    L_80116FE0:
    cmpw r3, r28
    bne L_80116FF0
    cmpw r4, r29
    beq L_80117004
    L_80116FF0:
    lwz r0, lbl_80367C10(r0)
    addi r5, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80049B20
    b L_80117014
    L_80117004:
    lwz r0, lbl_80367C14(r0)
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80049B20
    L_80117014:
    addi r27, r27, 0x1
    L_80117018:
    lwz r0, 0x0(r30)
    cmpw r27, r0
    blt L_80116F74
    li r3, 0x1
    li r4, 0x4
    li r5, 0x5
    li r6, 0x0
    bl fn_8021ED8C
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8011704C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r23, 0x1c(r1)
    mr r27, r3
    bl fn_800A8AD4
    lis r4, lbl_8032E788@ha
    mr. r28, r3
    addi r4, r4, lbl_8032E788@l
    lfs f1, 0x524(r4)
    lfs f0, 0x528(r4)
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x8(r1)
    stfd f0, 0x10(r1)
    lwz r30, 0xc(r1)
    lwz r29, 0x14(r1)
    beq L_80117230
    lwz r4, 0x190(r28)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_80117114
    lwz r0, 0x1a0(r28)
    rlwinm. r0, r0, 0, 20, 20
    bne L_801170E8
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801172C0
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x14c
    bl fn_80162D90
    b L_801172C0
    L_801170E8:
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801172C0
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x15e
    bl fn_80162D90
    b L_801172C0
    L_80117114:
    lis r3, lbl_802C8618@ha
    extsb r0, r29
    addi r4, r3, lbl_802C8618@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L_80117174
    beq L_8011715C
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_80117160
    L_8011715C:
    mr r3, r31
    L_80117160:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_80117174
    li r31, 0x0
    b L_801171D0
    L_80117174:
    lis r3, lbl_802ED5E0@ha
    extsb r25, r30
    addi r26, r3, lbl_802ED5E0@l
    extsb r24, r29
    li r23, 0x0
    b L_801171C4
    L_8011718C:
    mr r3, r26
    mr r4, r23
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r25, r0
    bne L_801171C0
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r24, r0
    bne L_801171C0
    li r31, 0x1
    b L_801171D0
    L_801171C0:
    addi r23, r23, 0x1
    L_801171C4:
    lwz r0, 0x0(r26)
    cmpw r23, r0
    blt L_8011718C
    L_801171D0:
    clrlwi. r0, r31, 24
    beq L_80117204
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801172C0
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x14c
    bl fn_80162D90
    b L_801172C0
    L_80117204:
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801172C0
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x267
    bl fn_80162D90
    b L_801172C0
    L_80117230:
    lis r3, lbl_802C8364@ha
    li r4, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0xc(r3)
    b L_8011725C
    L_80117244:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8011725C
    li r4, 0x1
    b L_80117264
    L_8011725C:
    cmplwi r3, 0x0
    bne L_80117244
    L_80117264:
    clrlwi. r0, r4, 24
    bne L_80117298
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801172C0
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x182
    bl fn_80162D90
    b L_801172C0
    L_80117298:
    mr r3, r27
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801172C0
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x194
    bl fn_80162D90
    L_801172C0:
    lbz r0, lbl_803653EC(r0)
    extsb. r0, r0
    bne L_801172DC
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_803653E8(r0)
    stb r0, lbl_803653EC(r0)
    L_801172DC:
    bl fn_800A8AD4
    mr. r31, r3
    bne L_801172F8
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_801172F8
    bl fn_800494AC
    L_801172F8:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_80117314
    rlwinm. r0, r4, 0, 26, 26
    bne L_80117314
    li r3, 0x1
    L_80117314:
    clrlwi. r0, r3, 24
    bne L_80117348
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L_80117394
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L_80117394
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L_80117394
    L_80117348:
    lwz r0, lbl_803653E8(r0)
    cmplw r0, r31
    bne L_8011735C
    rlwinm. r0, r4, 0, 21, 21
    bne L_80117394
    L_8011735C:
    cmplwi r31, 0x0
    stw r31, lbl_803653E8(r0)
    beq L_80117378
    lwz r3, 0x190(r31)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_80117388
    L_80117378:
    rlwinm. r0, r4, 0, 21, 21
    beq L_80117394
    bl fn_800494AC
    b L_80117394
    L_80117388:
    mr r3, r31
    bl fn_800A901C
    bl fn_800494E0
    L_80117394:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801173B0
    rlwinm. r0, r4, 0, 26, 26
    bne L_801173B0
    li r3, 0x1
    L_801173B0:
    clrlwi. r0, r3, 24
    bne L_80117880
    lwz r3, lbl_80364C40(r0)
    cmplwi r28, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L_8011742C
    rlwinm. r0, r3, 0, 20, 20
    beq L_8011742C
    bl fn_800A67A4
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_801173F0
    bl fn_800494AC
    L_801173F0:
    lis r3, lbl_802ED5C8@ha
    mr r4, r28
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027704
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1a6
    bl fn_80144F04
    li r0, 0x2
    mr r3, r27
    stb r0, 0x48(r27)
    li r4, 0x11
    bl fn_8000C040
    b L_80117880
    L_8011742C:
    rlwinm. r0, r3, 0, 23, 23
    beq L_8011767C
    cmplwi r28, 0x0
    beq L_80117574
    lis r3, lbl_802C8618@ha
    extsb r0, r29
    addi r4, r3, lbl_802C8618@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L_8011749C
    beq L_80117484
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_80117488
    L_80117484:
    mr r3, r31
    L_80117488:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_8011749C
    li r31, 0x0
    b L_801174F8
    L_8011749C:
    lis r3, lbl_802ED5E0@ha
    extsb r26, r30
    addi r24, r3, lbl_802ED5E0@l
    extsb r25, r29
    li r23, 0x0
    b L_801174EC
    L_801174B4:
    mr r3, r24
    mr r4, r23
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r26, r0
    bne L_801174E8
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r25, r0
    bne L_801174E8
    li r31, 0x1
    b L_801174F8
    L_801174E8:
    addi r23, r23, 0x1
    L_801174EC:
    lwz r0, 0x0(r24)
    cmpw r23, r0
    blt L_801174B4
    L_801174F8:
    clrlwi. r0, r31, 24
    bne L_80117574
    lwz r4, 0x190(r28)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_8011755C
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 20, 20
    bne L_80117880
    ori r0, r3, 0x800
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r28)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r28
    bl fn_800A901C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1b6
    bl fn_80144F04
    b L_80117880
    L_8011755C:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x244
    bl fn_80144F04
    b L_80117880
    L_80117574:
    lis r3, lbl_802C8618@ha
    extsb r0, r29
    addi r4, r3, lbl_802C8618@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L_801175D4
    beq L_801175BC
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_801175C0
    L_801175BC:
    mr r3, r31
    L_801175C0:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_801175D4
    li r31, 0x0
    b L_80117630
    L_801175D4:
    lis r3, lbl_802ED5E0@ha
    extsb r28, r30
    addi r25, r3, lbl_802ED5E0@l
    extsb r26, r29
    li r23, 0x0
    b L_80117624
    L_801175EC:
    mr r3, r25
    mr r4, r23
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r28, r0
    bne L_80117620
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r26, r0
    bne L_80117620
    li r31, 0x1
    b L_80117630
    L_80117620:
    addi r23, r23, 0x1
    L_80117624:
    lwz r0, 0x0(r25)
    cmpw r23, r0
    blt L_801175EC
    L_80117630:
    clrlwi. r0, r31, 24
    beq L_80117824
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80117648
    bl fn_800494AC
    L_80117648:
    lis r4, lbl_802ED5C8@ha
    mr r3, r27
    addi r5, r4, lbl_802ED5C8@l
    li r4, 0x6
    stb r30, 0xd(r5)
    stb r29, 0xe(r5)
    bl fn_8000C040
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x279
    bl fn_80144F04
    b L_80117880
    L_8011767C:
    rlwinm. r0, r3, 0, 22, 22
    beq L_8011781C
    cmplwi r28, 0x0
    beq L_801177AC
    lis r3, lbl_802C8618@ha
    extsb r0, r29
    addi r4, r3, lbl_802C8618@l
    extsb r3, r30
    add r3, r4, r3
    slwi r0, r0, 6
    add r3, r3, r0
    li r31, 0x0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq L_801176EC
    beq L_801176D4
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r3, r0, r4
    b L_801176D8
    L_801176D4:
    mr r3, r31
    L_801176D8:
    lwz r0, 0x1a0(r3)
    rlwinm. r0, r0, 0, 14, 14
    beq L_801176EC
    li r31, 0x0
    b L_80117748
    L_801176EC:
    lis r3, lbl_802ED5E0@ha
    extsb r30, r30
    addi r26, r3, lbl_802ED5E0@l
    extsb r27, r29
    li r23, 0x0
    b L_8011773C
    L_80117704:
    mr r3, r26
    mr r4, r23
    bl fn_8002E9A8
    lbz r0, 0x0(r3)
    extsb r0, r0
    cmpw r30, r0
    bne L_80117738
    lbz r0, 0x1(r3)
    extsb r0, r0
    cmpw r27, r0
    bne L_80117738
    li r31, 0x1
    b L_80117748
    L_80117738:
    addi r23, r23, 0x1
    L_8011773C:
    lwz r0, 0x0(r26)
    cmpw r23, r0
    blt L_80117704
    L_80117748:
    clrlwi. r0, r31, 24
    bne L_801177AC
    lwz r4, 0x190(r28)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801177AC
    lwz r3, 0x1a0(r28)
    rlwinm. r0, r3, 0, 20, 20
    beq L_80117880
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r28)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r28
    bl fn_800A901C
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1d1
    bl fn_80144F04
    b L_80117880
    L_801177AC:
    cmplwi r28, 0x0
    bne L_80117880
    lis r3, lbl_802C8364@ha
    li r5, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r6, 0xc(r3)
    b L_801177E8
    L_801177C8:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L_801177E4
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L_801177E4:
    mr r6, r4
    L_801177E8:
    cmplwi r6, 0x0
    bne L_801177C8
    clrlwi. r0, r5, 24
    beq L_80117880
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1d1
    bl fn_80144F04
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    b L_80117880
    L_8011781C:
    rlwinm. r0, r3, 0, 27, 27
    beq L_80117858
    L_80117824:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_80117834
    bl fn_800494AC
    L_80117834:
    lis r3, lbl_8026DF90@ha
    li r4, 0x64
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x1ec
    bl fn_80144F04
    mr r3, r27
    li r4, 0x1
    bl fn_8000C040
    b L_80117880
    L_80117858:
    rlwinm. r0, r3, 0, 19, 19
    beq L_80117880
    rlwinm. r0, r4, 0, 21, 21
    beq L_8011786C
    bl fn_800494AC
    L_8011786C:
    li r0, 0x2
    mr r3, r27
    stb r0, 0x48(r27)
    li r4, 0x9
    bl fn_8000C040
    L_80117880:
    lmw r23, 0x1c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80117894(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    b L_801178B4
    L_801178B0:
    bl fn_800182A8
    L_801178B4:
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_801178B0
    bl fn_800A681C
    bl fn_8018B464
    lwz r31, 0x44(r30)
    lis r3, fn_80116F00@ha
    addi r4, r3, fn_80116F00@l
    mr r3, r31
    bl fn_8000C030
    mr r3, r31
    li r4, 0x1
    bl fn_8000C040
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80117920
    mr r3, r30
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r30
    li r5, 0x1
    bl fn_8013DAF0
    L_80117920:
    lis r3, lbl_802ED5C8@ha
    li r0, -0x1
    addi r3, r3, lbl_802ED5C8@l
    stb r0, 0xd(r3)
    stb r0, 0xe(r3)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8011794C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802C8364@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_802C8364@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lwz r4, 0xc(r3)
    b L_80117990
    L_8011797C:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r4)
    mr r4, r3
    L_80117990:
    cmplwi r4, 0x0
    bne L_8011797C
    bl fn_8011852C
    lis r3, lbl_802C8364@ha
    lis r5, 0x100
    addi r3, r3, lbl_802C8364@l
    lis r4, 0xff00
    lwz r3, 0x0(r3)
    addi r29, r5, 0xdc
    subi r30, r4, 0xdd
    b L_801179E0
    L_801179BC:
    lwz r4, 0x1a0(r3)
    lwz r28, 0x184(r3)
    and. r0, r4, r29
    beq L_801179DC
    and r0, r4, r30
    li r4, 0x5
    stw r0, 0x1a0(r3)
    bl fn_8003C8FC
    L_801179DC:
    mr r3, r28
    L_801179E0:
    cmplwi r3, 0x0
    bne L_801179BC
    lis r4, lbl_802ED5E0@ha
    lis r3, lbl_802C8364@ha
    lwz r28, lbl_802ED5E0@l(r4)
    addi r3, r3, lbl_802C8364@l
    bl fn_80014E44
    lis r4, lbl_8032E788@ha
    subf r0, r3, r28
    addi r3, r4, lbl_8032E788@l
    stb r0, 0x56(r3)
    bl fn_800A67A4
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    bl fn_8015F440
    lwz r3, 0x40(r31)
    bl fn_8003E948
    b L_80117A30
    L_80117A2C:
    bl fn_800182A8
    L_80117A30:
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_80117A2C
    cmplwi r31, 0x0
    beq L_80117A50
    mr r3, r31
    li r4, 0x0
    bl fn_8013DBE4
    L_80117A50:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 27, 27
    bne L_80117A80
    lis r3, lbl_8026DF90@ha
    li r4, 0xfa
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x28e
    bl fn_80145AD4
    lis r3, lbl_8032DF88@ha
    li r4, 0x1f4
    addi r3, r3, lbl_8032DF88@l
    bl fn_80146288
    L_80117A80:
    bl fn_800182C8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80117AA4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x40
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    bl fn_8013D874
    cmplwi r3, 0x0
    bne L_80117C00
    li r3, 0x3c
    bl fn_800C2218
    mr. r31, r3
    beq L_80117B7C
    lis r3, lbl_8028A920@ha
    lis r4, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    lis r3, lbl_8028CD50@ha
    stw r0, 0x0(r31)
    li r9, 0x0
    addi r0, r4, lbl_8028CDA0@l
    li r8, -0x1
    stw r9, 0x4(r31)
    li r7, 0x260
    li r6, 0x1c0
    li r5, 0xff
    stw r0, 0x0(r31)
    li r4, 0x316
    lfs f0, lbl_80367C18(r0)
    addi r0, r3, lbl_8028CD50@l
    sth r8, 0x8(r31)
    sth r9, 0xa(r31)
    sth r9, 0xc(r31)
    sth r7, 0xe(r31)
    sth r6, 0x10(r31)
    sth r9, 0x12(r31)
    sth r9, 0x14(r31)
    sth r7, 0x16(r31)
    sth r6, 0x18(r31)
    sth r9, 0x1a(r31)
    sth r9, 0x1c(r31)
    stb r5, 0x1e(r31)
    stb r5, 0x1f(r31)
    stb r5, 0x20(r31)
    stb r5, 0x21(r31)
    sth r4, 0x22(r31)
    sth r9, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r9, 0x34(r31)
    stw r9, 0x38(r31)
    stw r0, 0x0(r31)
    L_80117B7C:
    li r4, 0x40
    addi r3, r31, 0x1e
    addi r0, r1, 0x8
    sth r4, 0x8(r31)
    li r5, 0x0
    li r4, 0x80
    cmplw r3, r0
    stb r5, 0x8(r1)
    stb r5, 0x9(r1)
    stb r5, 0xa(r1)
    stb r4, 0xb(r1)
    beq L_80117BC8
    stb r5, 0x1e(r31)
    lbz r0, 0x9(r1)
    stb r0, 0x1f(r31)
    lbz r0, 0xa(r1)
    stb r0, 0x20(r31)
    lbz r0, 0xb(r1)
    stb r0, 0x21(r31)
    L_80117BC8:
    lwz r4, 0x34(r31)
    li r0, 0x8
    lfs f0, lbl_80367C28(r0)
    mr r3, r30
    ori r5, r4, 0x10
    mr r4, r31
    stw r5, 0x34(r31)
    sth r0, 0x24(r31)
    stfs f0, 0x2c(r31)
    bl fn_8013D9D4
    mr r3, r30
    mr r4, r31
    li r5, 0x1
    bl fn_8013DB14
    L_80117C00:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80117C18(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_80117C3C
    bl fn_800182B8
    L_80117C3C:
    bl fn_800A67F4
    mr r3, r31
    bl fn_80117C8C
    mr r3, r31
    bl fn_80117AA4
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_80117C78
    lis r4, lbl_8026DF90@ha
    addi r4, r4, lbl_8026DF90@l
    addi r4, r4, 0x29a
    bl fn_80162D90
    L_80117C78:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117C8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803653ED(r0)
    extsb. r0, r0
    bne L_80117CB8
    lis r4, lbl_8028A8CC@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A8CC@l
    stb r0, lbl_803653ED(r0)
    stw r4, lbl_803653F0(r0)
    L_80117CB8:
    lbz r0, lbl_803653F4(r0)
    extsb. r0, r0
    bne L_80117CD8
    lis r4, lbl_8028A878@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A878@l
    stb r0, lbl_803653F4(r0)
    stw r4, lbl_803653F8(r0)
    L_80117CD8:
    lbz r0, lbl_803653FC(r0)
    extsb. r0, r0
    bne L_80117CF8
    lis r4, lbl_8028A824@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A824@l
    stb r0, lbl_803653FC(r0)
    stw r4, lbl_80365400(r0)
    L_80117CF8:
    lbz r0, lbl_80365404(r0)
    extsb. r0, r0
    bne L_80117D18
    lis r4, lbl_8028A7D0@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A7D0@l
    stb r0, lbl_80365404(r0)
    stw r4, lbl_80365408(r0)
    L_80117D18:
    lbz r0, lbl_8036540C(r0)
    extsb. r0, r0
    bne L_80117D38
    lis r4, lbl_8028A77C@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A77C@l
    stb r0, lbl_8036540C(r0)
    stw r4, lbl_80365410(r0)
    L_80117D38:
    lbz r0, lbl_80365414(r0)
    extsb. r0, r0
    bne L_80117D58
    lis r4, lbl_8028A728@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A728@l
    stb r0, lbl_80365414(r0)
    stw r4, lbl_80365418(r0)
    L_80117D58:
    lbz r0, lbl_8036541C(r0)
    extsb. r0, r0
    bne L_80117D78
    lis r4, lbl_8028A6D4@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A6D4@l
    stb r0, lbl_8036541C(r0)
    stw r4, lbl_80365420(r0)
    L_80117D78:
    lbz r0, lbl_80365424(r0)
    extsb. r0, r0
    bne L_80117D98
    lis r4, lbl_8028A680@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A680@l
    stb r0, lbl_80365424(r0)
    stw r4, lbl_80365428(r0)
    L_80117D98:
    lbz r0, lbl_8036542C(r0)
    extsb. r0, r0
    bne L_80117DB8
    lis r4, lbl_8028A62C@ha
    li r0, 0x1
    addi r4, r4, lbl_8028A62C@l
    stb r0, lbl_8036542C(r0)
    stw r4, lbl_80365430(r0)
    L_80117DB8:
    lbz r0, lbl_80365434(r0)
    extsb. r0, r0
    bne L_80117E0C
    lis r5, lbl_8027F148@ha
    lis r4, lbl_8028113C@ha
    addi r0, r5, lbl_8027F148@l
    la r6, lbl_80365438
    stw r0, 0x4(r6)
    addi r0, r4, lbl_8028113C@l
    lis r4, lbl_80281068@ha
    lis r5, lbl_8028A35C@ha
    stw r0, 0x4(r6)
    addi r0, r4, lbl_80281068@l
    lis r4, lbl_8028A5AC@ha
    addi r5, r5, lbl_8028A35C@l
    stw r0, 0x4(r6)
    addi r4, r4, lbl_8028A5AC@l
    li r0, 0x1
    stw r5, lbl_80365438(r0)
    stw r4, 0x4(r6)
    stb r0, lbl_80365434(r0)
    L_80117E0C:
    lis r4, lbl_802ED5C8@ha
    li r0, 0x0
    addi r5, r4, lbl_802ED5C8@l
    mr r4, r3
    stb r0, 0x8(r5)
    la r3, lbl_80365438
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80117E3C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_802C8364@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwzu r31, lbl_802C8364@l(r3)
    lwz r29, 0x4(r3)
    b L_80117E8C
    L_80117E64:
    lwz r0, 0x1a0(r29)
    lwz r30, 0x180(r29)
    rlwinm. r0, r0, 0, 15, 15
    beq L_80117E88
    mr r3, r29
    li r4, 0x0
    bl fn_8003C958
    cmplw r29, r31
    beq L_80117E94
    L_80117E88:
    mr r29, r30
    L_80117E8C:
    cmplwi r29, 0x0
    bne L_80117E64
    L_80117E94:
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwz r29, 0x3c(r3)
    b L_80117EC8
    L_80117EA4:
    lwz r30, 0x184(r29)
    mr r3, r29
    li r4, 0x0
    bl fn_8003C8FC
    lwz r0, 0x1a0(r29)
    oris r0, r0, 0x100
    ori r0, r0, 0xdc
    stw r0, 0x1a0(r29)
    mr r29, r30
    L_80117EC8:
    cmplwi r29, 0x0
    bne L_80117EA4
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0xed
    bl fn_800163A0
    lis r4, lbl_802C8364@ha
    lfs f2, lbl_80367C2C(r0)
    lwz r6, lbl_802C8364@l(r4)
    lis r4, 0x4330
    lfd f1, lbl_80367C20(r0)
    b L_80117F38
    L_80117EF8:
    cmplw r6, r3
    lwz r5, 0x184(r6)
    beq L_80117F34
    lha r0, 0x15c(r3)
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fdivs f0, f0, f2
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0x15c(r6)
    L_80117F34:
    mr r6, r5
    L_80117F38:
    cmplwi r6, 0x0
    bne L_80117EF8
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80117F68(...) {
    nofralloc
    stwu r1, -0xc0(r1)
    mflr r0
    lis r4, lbl_802C8364@ha
    li r6, 0x0
    stw r0, 0xc4(r1)
    addi r5, r4, lbl_802C8364@l
    lis r4, 0x100
    stmw r27, 0xac(r1)
    mr r30, r3
    addi r29, r4, 0xdc
    lwz r0, lbl_80364B10(r0)
    stb r6, lbl_80365440(r0)
    clrrwi r0, r0, 1
    lwz r3, 0x4(r5)
    stw r0, lbl_80364B10(r0)
    b L_80117FC4
    L_80117FA8:
    lwz r0, 0x1a0(r3)
    lwz r28, 0x180(r3)
    and. r0, r0, r29
    beq L_80117FC0
    li r4, 0x5
    bl fn_8003C958
    L_80117FC0:
    mr r3, r28
    L_80117FC4:
    cmplwi r3, 0x0
    bne L_80117FA8
    lis r4, lbl_8032E788@ha
    addi r3, r1, 0x1c
    addi r4, r4, lbl_8032E788@l
    addi r5, r1, 0x18
    addi r4, r4, 0x504
    bl fn_800C7474
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x2ac
    bl strlen
    lis r4, lbl_8026DF90@ha
    mr r5, r3
    addi r4, r4, lbl_8026DF90@l
    addi r3, r1, 0x1c
    addi r4, r4, 0x2ac
    bl fn_800C72E4
    addi r3, r1, 0x1c
    bl fn_800C6DA4
    addi r4, r1, 0x28
    bl fn_8010471C
    lis r4, lbl_802ED5E0@ha
    mr r31, r3
    addi r3, r4, lbl_802ED5E0@l
    bl fn_8002EA78
    lis r3, lbl_802ED5E0@ha
    addi r28, r1, 0x28
    addi r29, r3, lbl_802ED5E0@l
    li r27, 0x0
    b L_80118060
    L_80118040:
    lbz r4, 0x0(r28)
    mr r3, r29
    lbz r5, 0x1(r28)
    li r6, 0x0
    li r7, 0x0
    bl fn_8002EA38
    addi r28, r28, 0x2
    addi r27, r27, 0x1
    L_80118060:
    cmpw r27, r31
    blt L_80118040
    lis r4, lbl_802C8364@ha
    lis r3, lbl_802ED5E0@ha
    addi r5, r4, lbl_802C8364@l
    lis r4, 0x100
    lwz r27, 0x0(r5)
    addi r31, r3, lbl_802ED5E0@l
    addi r29, r4, 0xdc
    b L_801180CC
    L_80118088:
    lwz r0, 0x1a0(r27)
    lwz r28, 0x184(r27)
    and. r0, r0, r29
    bne L_801180C8
    lbz r4, 0x19e(r27)
    mr r3, r31
    lbz r5, 0x19f(r27)
    bl fn_8002E9D0
    cmplwi r3, 0x0
    bne L_801180C8
    lbz r4, 0x19e(r27)
    mr r3, r31
    lbz r5, 0x19f(r27)
    li r6, 0x0
    li r7, 0x0
    bl fn_8002EA38
    L_801180C8:
    mr r27, r28
    L_801180CC:
    cmplwi r27, 0x0
    bne L_80118088
    lis r3, lbl_802ED5E0@ha
    li r28, 0x0
    addi r31, r3, lbl_802ED5E0@l
    b L_80118124
    L_801180E4:
    mr r3, r31
    mr r4, r28
    bl fn_8002E9A8
    addi r4, r1, 0x8
    mr r29, r3
    bl fn_80119C34
    mr r3, r29
    addi r4, r1, 0xc
    bl fn_80119AE8
    mr r3, r29
    addi r4, r1, 0x10
    bl fn_80119994
    mr r3, r29
    addi r4, r1, 0x14
    bl fn_80119848
    addi r28, r28, 0x1
    L_80118124:
    lwz r0, 0x0(r31)
    cmpw r28, r0
    blt L_801180E4
    addi r3, r1, 0x1c
    li r4, -0x1
    bl fn_800C7418
    lis r3, lbl_8028A300@ha
    mr r4, r30
    addi r3, r3, lbl_8028A300@l
    bl fn_8000CAC0
    mr. r31, r3
    beq L_80118164
    lis r3, lbl_802ED5E0@ha
    addi r3, r3, lbl_802ED5E0@l
    bl fn_8002E97C
    stw r3, 0x30(r31)
    L_80118164:
    stw r31, 0x44(r30)
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    lwz r4, 0x44(r30)
    addi r3, r3, 0xd2
    lbz r0, 0x2c(r4)
    ori r0, r0, 0x4
    stb r0, 0x2c(r4)
    bl fn_8000BD68
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_80118280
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
    li r6, 0x316
    lfs f0, lbl_80367C18(r0)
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
    L_80118280:
    li r0, -0x1000
    lis r3, lbl_8026DF90@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x106
    bl strlen
    lis r4, lbl_8026DF90@ha
    mr r5, r3
    addi r4, r4, lbl_8026DF90@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x106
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
    beq L_801182F8
    li r0, 0x0
    stw r0, 0x58(r3)
    L_801182F8:
    lwz r0, lbl_80364B10(r0)
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    li r4, 0x0
    rlwinm. r0, r0, 0, 27, 27
    stb r4, 0xa9(r3)
    stb r4, 0xaa(r3)
    stw r4, 0xb0(r3)
    bne L_80118338
    lis r4, lbl_8026DF90@ha
    li r3, 0x0
    addi r4, r4, lbl_8026DF90@l
    li r5, 0x64
    addi r4, r4, 0x28e
    li r6, 0x1
    bl fn_80145C34
    L_80118338:
    bl fn_800182DC
    lmw r27, 0xac(r1)
    lwz r0, 0xc4(r1)
    mtlr r0
    addi r1, r1, 0xc0
    blr
}

asm void fn_80118350(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026DF90@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8026DF90@l
    addi r3, r3, 0x2b6
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_801183AC
    bl fn_8015F47C
    cmpwi r3, 0x0
    bne L_8011838C
    b L_801183AC
    L_8011838C:
    bl fn_8015F518
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    addi r3, r3, 0x2b6
    bl fn_8003EFA4
    stw r3, 0x40(r31)
    mr r3, r31
    bl fn_8000C158
    L_801183AC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801183C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026DF90@ha
    addi r3, r3, lbl_8026DF90@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2b6
    bl fn_8005BBB8
    bl fn_8015F4DC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

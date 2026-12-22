extern void fn_801BB234(...);
extern void fn_801BB320(...);
extern void fn_801BB388(...);
extern void fn_801BB5E0(...);
extern void fn_801BB9D4(...);
extern void fn_801BBED8(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079B0(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C2B0(...);
extern void fn_8000C734(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_80010CA0(...);
extern void fn_80059388(...);
extern void fn_8005C538(...);
extern void fn_8006F9B8(...);
extern void fn_8006F9F0(...);
extern void fn_8006FB14(...);
extern void fn_800C4888(...);
extern void fn_800C48D4(...);
extern void fn_800C4B84(...);
extern void fn_800C4C34(...);
extern void fn_80148640(...);
extern void fn_8018F780(...);
extern void fn_801BA0C8(...);
extern void fn_801BA180(...);
extern void fn_801BA234(...);
extern void fn_801BA23C(...);
extern void fn_801BA398(...);
extern void fn_801E6578(...);
extern unsigned char lbl_80286370;
extern unsigned char lbl_802A1CD0;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80376508;
extern unsigned char lbl_8037650C;
extern unsigned char lbl_80379650;
extern unsigned char lbl_80379654;
extern unsigned char lbl_80379658;
extern unsigned char lbl_8037965C;
extern unsigned char lbl_80379660;
extern unsigned char lbl_80379664;
extern unsigned char lbl_80379668;
extern unsigned char lbl_8037966C;
extern unsigned char lbl_80379670;
extern unsigned char lbl_80379674;
extern unsigned char lbl_80379678;
extern unsigned char lbl_8037967C;
extern unsigned char lbl_80379680;
extern unsigned char lbl_80379684;
extern unsigned char lbl_80379688;
extern unsigned char lbl_8037968C;
extern unsigned char lbl_80379690;
extern unsigned char lbl_80379694;
extern unsigned char lbl_80379698;
extern unsigned char lbl_803796A0;
extern unsigned char lbl_803796A8;
extern unsigned char lbl_803796B0;
extern unsigned char lbl_803796B4;
extern unsigned char lbl_803796B8;
extern unsigned char lbl_803796BC;
extern unsigned char lbl_803796C0;
extern unsigned char lbl_803796C4;
extern unsigned char lbl_803796C8;
extern unsigned char lbl_803796CC;

asm void fn_801BB234(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    li r3, 0x22c
    bl fn_800C48D4
    lis r4, lbl_8033A708@ha
    mr r30, r3
    addi r31, r4, lbl_8033A708@l
    lwz r4, 0x1c(r31)
    bl fn_801BA234
    mr r3, r30
    bl fn_801BA398
    mr r3, r30
    bl fn_801BA180
    lis r4, lbl_8033A708@ha
    addi r4, r4, lbl_8033A708@l
    sth r3, 0x72(r4)
    mr r3, r30
    bl fn_801BA0C8
    lis r4, lbl_8033A708@ha
    stw r3, 0x1c(r31)
    addi r3, r4, lbl_8033A708@l
    lbz r0, 0x9e(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq L_801BB304
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    bl fn_801E6578
    clrlwi. r0, r3, 24
    beq L_801BB304
    lis r3, lbl_802A1CD0@ha
    mr r4, r29
    addi r3, r3, lbl_802A1CD0@l
    bl fn_8000CBC8
    lis r4, lbl_80286370@ha
    mr r31, r3
    addi r4, r4, lbl_80286370@l
    li r3, 0x2c
    addi r4, r4, 0x48
    li r5, 0x0
    bl fn_800C4C34
    stw r3, 0x30(r31)
    li r0, 0x0
    stw r0, 0x34(r31)
    lwz r3, 0x30(r31)
    stw r0, 0x8(r3)
    stw r30, 0xc(r3)
    L_801BB304:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BB320(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x30(r3)
    lwz r3, 0xc(r31)
    bl fn_800C4888
    lwz r3, 0x34(r30)
    cmplwi r3, 0x0
    beq L_801BB354
    bl fn_8000C734
    L_801BB354:
    lwz r0, 0x8(r31)
    cmplwi r0, 0x0
    beq L_801BB368
    addi r3, r31, 0x8
    bl fn_8006F9B8
    L_801BB368:
    mr r3, r31
    bl fn_800C4B84
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BB388(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lbz r0, lbl_8037650C(r0)
    lwz r4, lbl_803754E0(r0)
    extsb. r0, r0
    lwz r31, 0x30(r3)
    lwz r5, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r30, 0xc(r31)
    xor r0, r0, r5
    and r5, r5, r0
    bne L_801BB3D4
    li r4, 0x0
    li r0, 0x1
    stw r4, lbl_80376508(r0)
    stb r0, lbl_8037650C(r0)
    L_801BB3D4:
    lwz r4, 0x0(r31)
    cmpwi r4, 0x6
    beq L_801BB5B4
    bge L_801BB5C8
    cmpwi r4, 0x0
    beq L_801BB3F4
    bge L_801BB40C
    b L_801BB5C8
    L_801BB3F4:
    li r3, 0x1
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80376508(r0)
    b L_801BB5C8
    L_801BB40C:
    lwz r0, 0x224(r30)
    cmpwi r0, 0x0
    bne L_801BB42C
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b L_801BB5C8
    L_801BB42C:
    rlwinm. r0, r5, 0, 23, 23
    bne L_801BB43C
    rlwinm. r0, r5, 0, 22, 22
    beq L_801BB490
    L_801BB43C:
    mr r3, r30
    mr r4, r31
    li r5, 0x0
    b L_801BB460
    L_801BB44C:
    lwz r0, 0x200(r3)
    addi r3, r3, 0x4
    addi r5, r5, 0x1
    stw r0, 0x10(r4)
    addi r4, r4, 0x4
    L_801BB460:
    lwz r0, 0x224(r30)
    cmpw r5, r0
    blt L_801BB44C
    mr r3, r30
    bl fn_801BA180
    stw r3, 0x24(r31)
    mr r3, r30
    bl fn_801BA0C8
    stw r3, 0x28(r31)
    li r0, 0x6
    stw r0, 0x0(r31)
    b L_801BB5C8
    L_801BB490:
    subi r6, r4, 0x1
    slwi r0, r6, 2
    add r5, r31, r0
    add r3, r30, r0
    lwz r4, 0x10(r5)
    lwz r0, 0x200(r3)
    cmpw r4, r0
    blt L_801BB50C
    stw r0, 0x10(r5)
    lwz r3, 0x4(r31)
    addi r0, r3, 0x1
    stw r0, 0x4(r31)
    lwz r0, 0x4(r31)
    cmpwi r0, 0xa
    blt L_801BB5C8
    lwz r3, 0x224(r30)
    subi r0, r3, 0x1
    cmpw r6, r0
    bge L_801BB4F8
    lwz r3, 0x0(r31)
    li r0, 0x0
    addi r3, r3, 0x1
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    stw r0, lbl_80376508(r0)
    b L_801BB5C8
    L_801BB4F8:
    li r3, 0x6
    li r0, 0x0
    stw r3, 0x0(r31)
    stw r0, 0x4(r31)
    b L_801BB5C8
    L_801BB50C:
    addi r0, r4, 0x7
    mr r3, r30
    stw r0, 0x10(r5)
    lwz r4, 0x24(r31)
    addi r0, r4, 0x7
    stw r0, 0x24(r31)
    bl fn_801BA180
    lwz r0, 0x24(r31)
    cmpw r0, r3
    ble L_801BB540
    mr r3, r30
    bl fn_801BA180
    stw r3, 0x24(r31)
    L_801BB540:
    lwz r4, 0x28(r31)
    mr r3, r30
    addi r0, r4, 0x7
    stw r0, 0x28(r31)
    bl fn_801BA0C8
    lwz r0, 0x28(r31)
    cmpw r0, r3
    ble L_801BB56C
    mr r3, r30
    bl fn_801BA0C8
    stw r3, 0x28(r31)
    L_801BB56C:
    lwz r0, lbl_80376508(r0)
    cmpwi r0, 0x0
    bne L_801BB58C
    lis r3, lbl_80286370@ha
    li r4, 0x64
    addi r3, r3, lbl_80286370@l
    addi r3, r3, 0x70
    bl fn_80148640
    L_801BB58C:
    lwz r3, lbl_80376508(r0)
    addi r3, r3, 0x1
    slwi r0, r3, 30
    stw r3, lbl_80376508(r0)
    srwi r3, r3, 31
    subf r0, r3, r0
    rotlwi r0, r0, 2
    add r0, r0, r3
    stw r0, lbl_80376508(r0)
    b L_801BB5C8
    L_801BB5B4:
    rlwinm. r0, r5, 0, 23, 23
    bne L_801BB5C4
    rlwinm. r0, r5, 0, 22, 22
    beq L_801BB5C8
    L_801BB5C4:
    bl fn_8000C2B0
    L_801BB5C8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BB5E0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stfd f30, 0x60(r1)
    psq_st f30, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    lwz r31, 0x30(r3)
    bl fn_8000A380
    lfs f1, lbl_80379650(r0)
    lfs f3, lbl_80379654(r0)
    fmr f2, f1
    lfs f4, lbl_80379658(r0)
    bl fn_80009E9C
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_8037965C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    lwz r3, 0x8(r31)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f3, lbl_80379650(r0)
    lfs f1, lbl_80379660(r0)
    fmr f4, f3
    lfs f2, lbl_80379664(r0)
    bl fn_80007978
    lfs f1, lbl_80379668(r0)
    lfs f2, lbl_8037966C(r0)
    lfs f3, lbl_80379660(r0)
    lfs f4, lbl_80379670(r0)
    bl fn_80007958
    bl fn_80007718
    bl fn_800079C4
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379650(r0)
    lfs f2, lbl_80379664(r0)
    fmr f4, f1
    lfs f3, lbl_80379660(r0)
    bl fn_80007978
    lfs f1, lbl_80379660(r0)
    lfs f2, lbl_8037966C(r0)
    lfs f3, lbl_80379650(r0)
    lfs f4, lbl_80379670(r0)
    bl fn_80007958
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_8037965C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_80286370@ha
    addi r3, r3, lbl_80286370@l
    addi r3, r3, 0x84
    bl fn_8000E20C
    lfs f1, lbl_80379658(r0)
    mr r30, r3
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r8, r30
    lfd f2, lbl_803796A0(r0)
    li r4, 0x20
    stw r0, 0x10(r1)
    li r5, 0x2
    lfs f3, lbl_80379674(r0)
    li r6, 0x0
    lfd f1, 0x10(r1)
    li r7, 0x0
    lfs f0, lbl_80379660(r0)
    fsubs f4, f1, f2
    lfs f1, lbl_80379658(r0)
    lfs f2, lbl_80379650(r0)
    fnmsubs f0, f3, f4, f0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r3, 0x1c(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379678(r0)
    bl fn_80009D34
    bl fn_8000A370
    lfs f1, lbl_8037967C(r0)
    mr r3, r31
    lfs f2, lbl_80379680(r0)
    bl fn_801BB9D4
    bl fn_8000A380
    lfs f1, lbl_8037965C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r3, 0x8(r31)
    li r4, 0x2
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x20(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x24(r1)
    lfd f1, lbl_803796A8(r0)
    lfd f0, 0x20(r1)
    stw r0, 0x2c(r1)
    fsubs f30, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f31, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x2
    lwz r3, 0x8(r31)
    stw r0, 0x8(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r30, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x8(r31)
    li r4, 0x2
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379650(r0)
    bl fn_800079B0
    lfs f3, lbl_80379650(r0)
    lfs f1, lbl_80379660(r0)
    fmr f4, f3
    lfs f2, lbl_80379684(r0)
    bl fn_80007978
    lis r0, 0x4330
    lfs f1, lbl_80379660(r0)
    stw r29, 0x34(r1)
    lfs f0, lbl_80379684(r0)
    fadds f1, f1, f31
    stw r0, 0x30(r1)
    lfd f4, lbl_803796A8(r0)
    fadds f2, f0, f30
    lfd f0, 0x30(r1)
    stw r30, 0x3c(r1)
    fsubs f3, f0, f4
    stw r0, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xcd
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_8037965C(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_8033BFB8@ha
    addi r30, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r30)
    cmplwi r0, 0x0
    bne L_801BB8C8
    lfs f31, lbl_80379688(r0)
    b L_801BB8CC
    L_801BB8C8:
    lfs f31, lbl_8037968C(r0)
    L_801BB8CC:
    lis r3, lbl_80286370@ha
    addi r3, r3, lbl_80286370@l
    addi r3, r3, 0x91
    bl fn_8000E20C
    fctiwz f0, f31
    lfs f1, lbl_80379658(r0)
    mr r8, r3
    lfs f2, lbl_80379650(r0)
    li r4, 0x15e
    li r5, 0x19
    stfd f0, 0x40(r1)
    li r6, 0x1
    li r7, 0x0
    lwz r3, 0x44(r1)
    crset 6
    bl fn_80010164
    lis r3, lbl_80286370@ha
    lfs f1, lbl_80379690(r0)
    addi r3, r3, lbl_80286370@l
    lfs f2, lbl_80379650(r0)
    lwz r9, 0x28(r31)
    addi r8, r3, 0x9f
    li r3, 0x17e
    li r4, 0x158
    li r5, 0x6
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    lbz r0, 0x44(r30)
    lfs f30, lbl_80379694(r0)
    cmplwi r0, 0x0
    beq L_801BB958
    lfs f0, lbl_80379698(r0)
    fsubs f30, f30, f0
    L_801BB958:
    lis r3, lbl_80286370@ha
    addi r3, r3, lbl_80286370@l
    addi r3, r3, 0xa3
    bl fn_8000E20C
    fctiwz f0, f30
    lfs f1, lbl_80379690(r0)
    mr r8, r3
    lfs f2, lbl_80379650(r0)
    li r4, 0x158
    li r5, 0x19
    stfd f0, 0x48(r1)
    li r6, 0x1
    li r7, 0x1
    lwz r3, 0x4c(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379678(r0)
    bl fn_80009D34
    bl fn_8000A370
    psq_l f31, 0x78(r1), 0, 0
    lfd f31, 0x70(r1)
    psq_l f30, 0x68(r1), 0, 0
    lfd f30, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r0, 0x84(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_801BB9D4(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stfd f30, 0xc0(r1)
    psq_st f30, 0xc8(r1), 0, 0
    stfd f29, 0xb0(r1)
    psq_st f29, 0xb8(r1), 0, 0
    stfd f28, 0xa0(r1)
    psq_st f28, 0xa8(r1), 0, 0
    stfd f27, 0x90(r1)
    psq_st f27, 0x98(r1), 0, 0
    stfd f26, 0x80(r1)
    psq_st f26, 0x88(r1), 0, 0
    stfd f25, 0x70(r1)
    psq_st f25, 0x78(r1), 0, 0
    stfd f24, 0x60(r1)
    psq_st f24, 0x68(r1), 0, 0
    stmw r25, 0x44(r1)
    fmr f29, f1
    mr r30, r3
    fmr f30, f2
    bl fn_8000A380
    lfs f1, lbl_8037965C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lis r3, lbl_8033BFB8@ha
    addi r31, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r31)
    cmplwi r0, 0x3
    bne L_801BBB48
    lwz r3, 0x8(r30)
    li r4, 0x3
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x10(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x14(r1)
    lfd f1, lbl_803796A8(r0)
    lfd f0, 0x10(r1)
    stw r0, 0x1c(r1)
    fsubs f27, f0, f1
    stw r4, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x3
    lwz r3, 0x8(r30)
    stw r0, 0xc(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x8(r30)
    li r4, 0x3
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379650(r0)
    bl fn_800079B0
    lfs f3, lbl_80379650(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0x24(r1)
    lfd f4, lbl_803796A8(r0)
    fadds f1, f29, f26
    stw r0, 0x20(r1)
    fadds f2, f30, f27
    lfd f0, 0x20(r1)
    stw r28, 0x2c(r1)
    fsubs f3, f0, f4
    stw r0, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    L_801BBB48:
    lwz r3, 0x8(r30)
    li r4, 0x0
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x28(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x2c(r1)
    lfd f1, lbl_803796A8(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f27, f0, f1
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, 0x8(r30)
    stw r0, 0x8(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, 0x8(r30)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379650(r0)
    bl fn_800079B0
    lfs f3, lbl_80379650(r0)
    fmr f1, f29
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r29, 0x1c(r1)
    lfd f4, lbl_803796A8(r0)
    fadds f1, f29, f26
    stw r0, 0x18(r1)
    fadds f2, f30, f27
    lfd f0, 0x18(r1)
    stw r28, 0x14(r1)
    fsubs f3, f0, f4
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x8(r1)
    li r6, 0xff
    lbz r4, 0x9(r1)
    lbz r5, 0xa(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_8037965C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lfs f1, lbl_803796B0(r0)
    lis r3, lbl_80286370@ha
    lfs f0, lbl_803796B8(r0)
    mr r26, r30
    fadds f2, f1, f29
    lfs f1, lbl_803796B4(r0)
    fadds f31, f0, f29
    lfd f26, lbl_803796A0(r0)
    fadds f25, f1, f30
    addi r29, r3, lbl_80286370@l
    fctiwz f27, f2
    li r25, 0x0
    fctiwz f28, f31
    li r27, 0x0
    lis r28, 0x4330
    b L_801BBD3C
    L_801BBC8C:
    xoris r0, r27, 0x8000
    stw r28, 0x28(r1)
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f26
    fadds f24, f25, f0
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lwz r3, 0xc(r30)
    mr r4, r25
    bl fn_801BA23C
    fctiwz f0, f24
    stfd f27, 0x20(r1)
    mr r8, r3
    lfs f1, lbl_80379658(r0)
    lwz r3, 0x24(r1)
    li r5, 0x1
    stfd f0, 0x18(r1)
    li r6, 0x1
    lfs f2, lbl_80379650(r0)
    li r7, 0x0
    lwz r4, 0x1c(r1)
    crset 6
    bl fn_80010164
    fctiwz f0, f24
    stfd f28, 0x10(r1)
    lfs f1, lbl_80379658(r0)
    addi r8, r29, 0x9f
    lwz r3, 0x14(r1)
    li r5, 0x6
    stfd f0, 0x30(r1)
    li r6, 0x1
    lfs f2, lbl_80379650(r0)
    li r7, 0x0
    lwz r4, 0x34(r1)
    lwz r9, 0x10(r26)
    crset 6
    bl fn_80010164
    addi r27, r27, 0x20
    addi r26, r26, 0x4
    addi r25, r25, 0x1
    L_801BBD3C:
    lwz r3, 0xc(r30)
    lwz r0, 0x224(r3)
    cmpw r25, r0
    blt L_801BBC8C
    lfs f0, lbl_803796BC(r0)
    lbz r0, 0x44(r31)
    fadds f25, f0, f29
    cmplwi r0, 0x0
    bne L_801BBD68
    lfs f0, lbl_803796C0(r0)
    fadds f25, f25, f0
    L_801BBD68:
    clrlwi r0, r0, 24
    cmplwi r0, 0x3
    bne L_801BBD7C
    lfs f0, lbl_803796C4(r0)
    fsubs f25, f25, f0
    L_801BBD7C:
    lis r3, lbl_80286370@ha
    addi r3, r3, lbl_80286370@l
    addi r3, r3, 0xb6
    bl fn_8000E20C
    lfs f0, lbl_803796C8(r0)
    fctiwz f3, f25
    lfs f1, lbl_80379658(r0)
    mr r8, r3
    fadds f25, f0, f30
    lfs f2, lbl_80379650(r0)
    stfd f3, 0x30(r1)
    li r5, 0x19
    li r6, 0x0
    fctiwz f0, f25
    lwz r3, 0x34(r1)
    li r7, 0x1
    stfd f0, 0x28(r1)
    lwz r4, 0x2c(r1)
    crset 6
    bl fn_80010164
    fctiwz f2, f31
    lis r3, lbl_80286370@ha
    fctiwz f0, f25
    addi r3, r3, lbl_80286370@l
    lfs f1, lbl_80379658(r0)
    addi r8, r3, 0x9f
    stfd f2, 0x20(r1)
    li r5, 0x6
    lfs f2, lbl_80379650(r0)
    li r6, 0x1
    stfd f0, 0x18(r1)
    li r7, 0x0
    lwz r3, 0x24(r1)
    lwz r4, 0x1c(r1)
    lwz r9, 0x24(r30)
    crset 6
    bl fn_80010164
    lfs f0, lbl_803796CC(r0)
    lbz r0, 0x44(r31)
    fadds f26, f0, f29
    cmplwi r0, 0x0
    beq L_801BBE2C
    lfs f0, lbl_80379698(r0)
    fsubs f26, f26, f0
    L_801BBE2C:
    lis r3, lbl_80286370@ha
    addi r3, r3, lbl_80286370@l
    addi r3, r3, 0xa3
    bl fn_8000E20C
    fctiwz f3, f26
    lfs f1, lbl_80379658(r0)
    fctiwz f0, f25
    lfs f2, lbl_80379650(r0)
    mr r8, r3
    li r5, 0x19
    stfd f3, 0x10(r1)
    li r6, 0x0
    li r7, 0x1
    stfd f0, 0x38(r1)
    lwz r3, 0x14(r1)
    lwz r4, 0x3c(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379678(r0)
    bl fn_80009D34
    bl fn_8000A370
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    psq_l f30, 0xc8(r1), 0, 0
    lfd f30, 0xc0(r1)
    psq_l f29, 0xb8(r1), 0, 0
    lfd f29, 0xb0(r1)
    psq_l f28, 0xa8(r1), 0, 0
    lfd f28, 0xa0(r1)
    psq_l f27, 0x98(r1), 0, 0
    lfd f27, 0x90(r1)
    psq_l f26, 0x88(r1), 0, 0
    lfd f26, 0x80(r1)
    psq_l f25, 0x78(r1), 0, 0
    lfd f25, 0x70(r1)
    psq_l f24, 0x68(r1), 0, 0
    lfd f24, 0x60(r1)
    lmw r25, 0x44(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_801BBED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lis r3, lbl_80286370@ha
    addi r3, r3, lbl_80286370@l
    lwz r31, 0x30(r30)
    addi r3, r3, 0xc4
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801BBF3C
    lis r4, lbl_80286370@ha
    addi r3, r31, 0x8
    addi r4, r4, lbl_80286370@l
    addi r4, r4, 0xc4
    bl fn_8006FB14
    lis r3, fn_801BB5E0@ha
    mr r4, r30
    addi r3, r3, fn_801BB5E0@l
    bl fn_80059388
    stw r3, 0x34(r30)
    mr r3, r30
    bl fn_8000C2B0
    L_801BBF3C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

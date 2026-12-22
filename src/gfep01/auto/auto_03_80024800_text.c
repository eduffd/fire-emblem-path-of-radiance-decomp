extern void fn_80024800(...);
extern void fn_80024834(...);
extern void fn_80024C80(...);
extern void fn_80024E2C(...);
extern void fn_80024EB4(...);
extern void fn_80024F24(...);
extern void fn_800251D8(...);
extern void fn_8002535C(...);
extern void fn_800254A8(...);
extern void fn_800073F0(...);
extern void fn_80007718(...);
extern void fn_80007918(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009C50(...);
extern void fn_80009CB4(...);
extern void fn_80009D1C(...);
extern void fn_80009D28(...);
extern void fn_80009E9C(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000BA30(...);
extern void fn_8000C2B0(...);
extern void fn_80148640(...);
extern void fn_80168188(...);
extern void fn_801681CC(...);
extern void fn_801685E0(...);
extern void fn_80168820(...);
extern void fn_801688BC(...);
extern void fn_801689EC(...);
extern unsigned char lbl_8028E460;
extern unsigned char lbl_8033AD68;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754D8;
extern unsigned char lbl_803754D9;
extern unsigned char lbl_803754DA;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803770A0;
extern unsigned char lbl_803770A4;
extern unsigned char lbl_803770A8;
extern unsigned char lbl_803770AC;
extern unsigned char lbl_803770B0;
extern unsigned char lbl_803770B4;
extern unsigned char lbl_803770B8;
extern unsigned char lbl_803770BC;
extern unsigned char lbl_803770C0;
extern unsigned char lbl_803770D4;
extern unsigned char lbl_8037A910;
extern unsigned char lbl_8037A914;

asm void fn_80024800(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    stw r0, 0x14(r1)
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80024834(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stfd f30, 0x30(r1)
    psq_st f30, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    lwz r0, lbl_803753B0(r0)
    mr r30, r3
    lwz r31, 0x3c(r3)
    li r3, 0x0
    rlwinm. r0, r0, 0, 24, 24
    bne L_80024938
    lbz r0, 0x62(r30)
    extsb. r0, r0
    bge L_8002489C
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    b L_80024C54
    L_8002489C:
    mr r3, r31
    mr r4, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r3, 0x3c(r30)
    mr r4, r30
    lwz r12, 0x4(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lbz r0, 0x2b(r30)
    cmplwi r0, 0x7b
    beq L_80024910
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lbz r0, 0x3a(r3)
    stb r0, lbl_803754D8(r0)
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lbz r0, 0x3b(r3)
    stb r0, lbl_803754D9(r0)
    L_80024910:
    lwz r3, 0x3c(r30)
    mr r4, r30
    lwz r12, 0x4(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lbz r0, 0x2b(r30)
    cmplwi r0, 0x7b
    beq L_80024938
    stb r3, lbl_803754DA(r0)
    L_80024938:
    rlwinm. r0, r3, 0, 29, 29
    clrlwi r29, r3, 24
    beq L_8002497C
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_8002497C
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_8002497C:
    rlwinm. r0, r29, 0, 28, 28
    beq L_800249BC
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x78(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800249BC
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x78(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_800249BC:
    rlwinm. r0, r29, 0, 27, 27
    beq L_800249FC
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800249FC
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_800249FC:
    clrlwi. r0, r29, 31
    beq L_80024A78
    mr r3, r30
    bl fn_8000C2B0
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r30
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80024C54
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    b L_80024C54
    L_80024A78:
    rlwinm. r0, r29, 0, 30, 30
    beq L_80024B10
    mr r3, r31
    mr r29, r30
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80024ABC
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x74(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_80024ABC:
    lis r3, lbl_8028E460@ha
    addi r30, r3, lbl_8028E460@l
    b L_80024AF8
    L_80024AC8:
    mr r3, r29
    bl fn_8000C2B0
    lbz r3, 0x2c(r29)
    rlwinm. r0, r3, 0, 30, 30
    beq L_80024AF4
    rlwinm r0, r3, 0, 31, 29
    stb r0, 0x2c(r29)
    lwz r4, 0x18(r29)
    lbz r3, 0x2d(r4)
    subi r0, r3, 0x1
    stb r0, 0x2d(r4)
    L_80024AF4:
    lwz r29, 0x18(r29)
    L_80024AF8:
    cmplwi r29, 0x0
    beq L_80024C54
    lwz r0, 0x0(r29)
    cmplw r0, r30
    beq L_80024AC8
    b L_80024C54
    L_80024B10:
    rlwinm. r0, r29, 0, 26, 26
    beq L_80024C40
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lha r5, 0x30(r30)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r30)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r30, r0
    lfd f1, lbl_803770C0(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000BA30
    lha r5, 0x32(r30)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r30)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r30, r0
    lfd f1, lbl_803770C0(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl fn_8000BA30
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r5, r3
    beq L_80024BDC
    fmr f1, f31
    lis r3, lbl_8033AD68@ha
    fmr f2, f30
    addi r3, r3, lbl_8033AD68@l
    mr r4, r30
    bl fn_801689EC
    b L_80024C24
    L_80024BDC:
    lbz r0, 0x62(r30)
    extsb r0, r0
    add r3, r30, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r4, r3
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    fmr f1, f31
    lis r4, lbl_8033AD68@ha
    fmr f2, f30
    mr r5, r3
    addi r3, r4, lbl_8033AD68@l
    mr r4, r30
    bl fn_801688BC
    L_80024C24:
    lis r3, lbl_8033AD68@ha
    lwz r0, lbl_803770D4(r0)
    addi r4, r3, lbl_8033AD68@l
    lwz r3, 0x0(r4)
    or r0, r3, r0
    stw r0, 0x0(r4)
    b L_80024C54
    L_80024C40:
    rlwinm. r0, r29, 0, 25, 25
    beq L_80024C54
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168820
    L_80024C54:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    psq_l f30, 0x38(r1), 0, 0
    lfd f30, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r0, 0x54(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80024C80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lwz r3, lbl_803754E0(r0)
    lbz r0, 0x62(r4)
    lwz r5, 0x4(r3)
    extsb r0, r0
    lwz r4, 0x8(r3)
    add r3, r31, r0
    xor r0, r4, r5
    lbz r3, 0x40(r3)
    and r30, r5, r0
    bl fn_8000BA30
    rlwinm. r0, r30, 0, 23, 23
    mr r29, r3
    beq L_80024D04
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    bne L_80024D04
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_80024E10
    L_80024D04:
    rlwinm. r0, r30, 0, 22, 22
    beq L_80024D2C
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L_80024E10
    L_80024D2C:
    rlwinm. r0, r30, 0, 21, 21
    beq L_80024D54
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    b L_80024E10
    L_80024D54:
    rlwinm. r0, r30, 0, 20, 20
    beq L_80024D7C
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x24(r12)
    mtctr r12
    bctrl
    b L_80024E10
    L_80024D7C:
    rlwinm. r0, r30, 0, 27, 27
    beq L_80024DCC
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r30, r3
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    or r0, r3, r30
    clrlwi r3, r0, 24
    b L_80024E10
    L_80024DCC:
    rlwinm. r0, r30, 0, 19, 19
    beq L_80024DF4
    lwz r3, 0x3c(r31)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    b L_80024E10
    L_80024DF4:
    lwz r3, 0x34(r29)
    mr r4, r31
    mr r5, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    L_80024E10:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80024E2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, 0xc00
    stw r0, 0x14(r1)
    addi r0, r5, 0xc
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r6, lbl_803754E0(r0)
    lwz r7, 0x4(r6)
    lwz r5, 0x8(r6)
    xor r5, r5, r7
    and r5, r7, r5
    and. r0, r5, r0
    beq L_80024EA0
    li r0, 0x0
    stb r0, 0x62(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_80024EA0
    mr r3, r31
    lwz r12, 0x4(r31)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_80024EA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80024EB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, 0x300
    stw r0, 0x14(r1)
    addi r0, r3, 0x3
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r5, lbl_803754E0(r0)
    lwz r3, 0x4(r5)
    and. r0, r3, r0
    beq L_80024F10
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    L_80024F10:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80024F24(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stfd f30, 0x20(r1)
    psq_st f30, 0x28(r1), 0, 0
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    lwz r7, lbl_803754E0(r0)
    mr r31, r4
    lis r4, 0x800
    lbz r5, 0x62(r31)
    lwz r6, 0xc(r7)
    addi r0, r4, 0x8
    lwz r4, 0x4(r7)
    mr r30, r3
    lwz r3, 0x8(r7)
    and. r0, r6, r0
    xor r0, r3, r4
    stb r5, 0x63(r31)
    and r5, r4, r0
    beq L_80024FA8
    lbz r0, 0x62(r31)
    extsb. r0, r0
    bne L_80024F9C
    cmplw r5, r6
    bne L_800251B0
    lbz r0, 0x60(r31)
    stb r0, 0x62(r31)
    L_80024F9C:
    lbz r3, 0x62(r31)
    subi r0, r3, 0x1
    stb r0, 0x62(r31)
    L_80024FA8:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r6, r0
    beq L_80024FF0
    lbz r0, 0x60(r31)
    lbz r4, 0x62(r31)
    extsb r3, r0
    extsb r4, r4
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L_80024FE4
    cmplw r5, r6
    bne L_800251B0
    li r0, -0x1
    stb r0, 0x62(r31)
    L_80024FE4:
    lbz r3, 0x62(r31)
    addi r0, r3, 0x1
    stb r0, 0x62(r31)
    L_80024FF0:
    lbz r0, 0x62(r31)
    lbz r4, 0x63(r31)
    extsb r3, r0
    extsb r0, r4
    cmpw r3, r0
    beq L_800251B0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x44(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r5, r3
    lwz r3, 0x34(r3)
    mr r4, r31
    lwz r12, 0x0(r3)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    lis r3, lbl_8033AD68@ha
    addi r3, r3, lbl_8033AD68@l
    bl fn_80168188
    clrlwi. r0, r3, 24
    beq L_80025178
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lha r5, 0x30(r31)
    lis r4, 0x4330
    lha r3, 0x30(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x8(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0xc(r1)
    add r3, r31, r0
    lfd f1, lbl_803770C0(r0)
    lfd f0, 0x8(r1)
    lbz r3, 0x40(r3)
    fsubs f31, f0, f1
    bl fn_8000BA30
    lha r5, 0x32(r31)
    lis r4, 0x4330
    lha r3, 0x32(r3)
    lbz r0, 0x62(r31)
    add r3, r5, r3
    stw r4, 0x10(r1)
    xoris r3, r3, 0x8000
    extsb r0, r0
    stw r3, 0x14(r1)
    add r3, r31, r0
    lfd f1, lbl_803770C0(r0)
    lfd f0, 0x10(r1)
    lbz r3, 0x40(r3)
    fsubs f30, f0, f1
    bl fn_8000BA30
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    mr. r4, r3
    beq L_80025134
    fmr f1, f31
    lis r3, lbl_8033AD68@ha
    fmr f2, f30
    addi r3, r3, lbl_8033AD68@l
    bl fn_801685E0
    b L_80025178
    L_80025134:
    lbz r0, 0x62(r31)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    mr r4, r3
    lwz r3, 0x34(r3)
    lwz r12, 0x0(r3)
    lwz r12, 0x48(r12)
    mtctr r12
    bctrl
    fmr f1, f31
    lis r5, lbl_8033AD68@ha
    fmr f2, f30
    mr r4, r3
    addi r3, r5, lbl_8033AD68@l
    bl fn_801681CC
    L_80025178:
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    cmplwi r3, 0x0
    beq L_800251B0
    mr r3, r30
    lwz r12, 0x4(r30)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    li r4, 0x64
    bl fn_80148640
    L_800251B0:
    psq_l f31, 0x38(r1), 0, 0
    lfd f31, 0x30(r1)
    psq_l f30, 0x28(r1), 0, 0
    lfd f30, 0x20(r1)
    lwz r31, 0x1c(r1)
    lwz r0, 0x44(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800251D8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    lbz r0, 0x62(r4)
    extsb r0, r0
    add r3, r31, r0
    lbz r3, 0x40(r3)
    bl fn_8000BA30
    lha r4, 0x3a(r31)
    lha r3, 0x32(r3)
    extsh. r0, r4
    bge L_80025218
    sth r3, 0x3a(r31)
    b L_8002522C
    L_80025218:
    add r3, r4, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r31)
    L_8002522C:
    bl fn_8000A380
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    xoris r4, r4, 0x8000
    lfs f4, lbl_803770B8(r0)
    stw r4, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803770C0(r0)
    fsubs f3, f1, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x3
    bl fn_800079D8
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    lha r3, 0x3a(r31)
    stw r5, 0x2c(r1)
    lha r0, 0x34(r31)
    xoris r3, r3, 0x8000
    stw r4, 0x28(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_803770C0(r0)
    lfd f0, 0x28(r1)
    stw r3, 0x34(r1)
    fsubs f4, f0, f3
    lfs f1, lbl_803770BC(r0)
    stw r4, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f2, f0, f3
    stw r4, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f0, f3
    bl fn_80007918
    bl fn_80007718
    lwz r9, lbl_803770B4(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_803770B0(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_8037A914(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_8037A910(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800073F0
    bl fn_800079C4
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8002535C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r4
    bl fn_8000A380
    lwz r3, 0x3c(r31)
    lwz r12, 0x4(r3)
    lwz r12, 0x6c(r12)
    mtctr r12
    bctrl
    lha r4, 0x30(r31)
    lis r3, 0x4330
    lha r0, 0x32(r31)
    fmr f3, f1
    xoris r4, r4, 0x8000
    stw r3, 0x18(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_803770C0(r0)
    stw r4, 0x1c(r1)
    lfs f4, lbl_803770B8(r0)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f1, f0, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f2, f0, f2
    bl fn_80009E9C
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    lbz r0, 0x2d(r31)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L_800253F8
    lbz r0, 0x2e(r31)
    cmplwi r0, 0x0
    bne L_800253F8
    li r3, 0x1
    L_800253F8:
    clrlwi. r0, r3, 24
    bne L_80025408
    li r3, 0x50
    bl fn_80009CB4
    L_80025408:
    bl fn_8000A370
    li r3, 0x3
    bl fn_800079D8
    lha r4, 0x34(r31)
    lis r3, 0x4330
    lha r0, 0x36(r31)
    xoris r4, r4, 0x8000
    lfs f1, lbl_803770BC(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x24(r1)
    lfd f4, lbl_803770C0(r0)
    fmr f2, f1
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r0, 0x1c(r1)
    fsubs f3, f0, f4
    stw r3, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    bl fn_80007718
    lwz r9, lbl_803770AC(r0)
    addi r3, r1, 0x14
    lwz r8, lbl_803770A8(r0)
    addi r4, r1, 0x10
    lwz r7, lbl_803770A4(r0)
    addi r5, r1, 0xc
    lwz r0, lbl_803770A0(r0)
    addi r6, r1, 0x8
    stw r9, 0x8(r1)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r0, 0x14(r1)
    bl fn_800073F0
    bl fn_800079C4
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800254A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x18(r1)
    stw r31, 0x14(r1)
    stw r30, 0x10(r1)
    stw r29, 0xc(r1)
    mr r29, r3
    mr r4, r29
    lwz r3, 0x3c(r3)
    lwz r12, 0x4(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    bl fn_80009D28
    fmr f31, f1
    li r30, 0x0
    b L_8002554C
    L_800254F0:
    addi r0, r30, 0x40
    lbzx r3, r29, r0
    bl fn_8000BA30
    lbz r0, 0x62(r29)
    mr r31, r3
    extsb r3, r0
    addi r0, r3, 0x40
    lbzx r3, r29, r0
    bl fn_8000BA30
    subf r0, r31, r3
    mr r4, r29
    cntlzw r0, r0
    mr r5, r31
    srwi r0, r0, 5
    stb r0, 0x38(r31)
    lwz r3, 0x34(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    fmr f1, f31
    bl fn_80009D1C
    addi r30, r30, 0x1
    L_8002554C:
    lbz r0, 0x60(r29)
    extsb r0, r0
    cmpw r30, r0
    blt L_800254F0
    lbz r0, 0x61(r29)
    cmplwi r0, 0x0
    bne L_8002558C
    lbz r0, 0x62(r29)
    extsb. r0, r0
    blt L_8002558C
    lwz r3, 0x3c(r29)
    mr r4, r29
    lwz r12, 0x4(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    L_8002558C:
    bl fn_80009C50
    lwz r0, 0x24(r1)
    lfd f31, 0x18(r1)
    lwz r31, 0x14(r1)
    lwz r30, 0x10(r1)
    lwz r29, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

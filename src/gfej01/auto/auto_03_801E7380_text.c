extern void fn_801E7380(...);
extern void fn_801E73D0(...);
extern void fn_801E7404(...);
extern void fn_801E74D8(...);
extern void fn_801E7560(...);
extern void fn_801E7598(...);
extern void fn_801E75DC(...);
extern void fn_801E77B4(...);
extern void fn_801E7814(...);
extern void fn_801E7880(...);
extern void fn_801E7900(...);
extern void fn_801E7938(...);
extern void fn_801E796C(...);
extern void fn_801E79A4(...);
extern void fn_801E79D8(...);
extern void fn_801E7B88(...);
extern void fn_801E7BE0(...);
extern void fn_801E8078(...);
extern void fn_801E80F4(...);
extern void fn_801E8168(...);
extern void fn_801E82D8(...);
extern void fn_801E844C(...);
extern void fn_801E8504(...);
extern void fn_801E874C(...);
extern void fn_801E87BC(...);
extern void fn_8000A3F0(...);
extern void fn_8000A400(...);
extern void fn_8000C040(...);
extern void fn_8000C090(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8000D8EC(...);
extern void fn_80014E0C(...);
extern void fn_80014E44(...);
extern void fn_800182A8(...);
extern void fn_800182B8(...);
extern void fn_800182C8(...);
extern void fn_800182DC(...);
extern void fn_80021D74(...);
extern void fn_80023790(...);
extern void fn_80027704(...);
extern void fn_8002EA38(...);
extern void fn_8002EA78(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_800494AC(...);
extern void fn_800494E0(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_8007BDD4(...);
extern void fn_800A67A4(...);
extern void fn_800A67F4(...);
extern void fn_800A681C(...);
extern void fn_800A8AD4(...);
extern void fn_800A901C(...);
extern void fn_800C2218(...);
extern void fn_800C6DA4(...);
extern void fn_800C70B0(...);
extern void fn_800C7418(...);
extern void fn_800C7474(...);
extern void fn_80104520(...);
extern void fn_8010471C(...);
extern void fn_80129E80(...);
extern void fn_801398DC(...);
extern void fn_8013D7A0(...);
extern void fn_8013D7B0(...);
extern void fn_8013D874(...);
extern void fn_8013D92C(...);
extern void fn_8013D9D4(...);
extern void fn_8013DAF0(...);
extern void fn_8013DB14(...);
extern void fn_8013DBE4(...);
extern void fn_8013DCD0(...);
extern void fn_80144F04(...);
extern void fn_8015F440(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern void fn_80162D90(...);
extern void fn_80168C1C(...);
extern void fn_8016C058(...);
extern void fn_8018B464(...);
extern void fn_801A7E88(...);
extern void fn_801E87EC(...);
extern unsigned char lbl_8027A768;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80281068;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028CD50;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028E780;
extern unsigned char lbl_8028E7AC;
extern unsigned char lbl_80298588;
extern unsigned char lbl_802985A4;
extern unsigned char lbl_802985C4;
extern unsigned char lbl_80298734;
extern unsigned char lbl_802987B4;
extern unsigned char lbl_80298808;
extern unsigned char lbl_8029885C;
extern unsigned char lbl_802988B0;
extern unsigned char lbl_80298904;
extern unsigned char lbl_80298958;
extern unsigned char lbl_802989AC;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_802ED5E0;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364BC0;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80365D60;
extern unsigned char lbl_80365D64;
extern unsigned char lbl_80365D65;
extern unsigned char lbl_80365D68;
extern unsigned char lbl_80365D6C;
extern unsigned char lbl_80365D70;
extern unsigned char lbl_80365D74;
extern unsigned char lbl_80365D78;
extern unsigned char lbl_80365D7C;
extern unsigned char lbl_80365D80;
extern unsigned char lbl_80365D84;
extern unsigned char lbl_80365D88;
extern unsigned char lbl_80365D8C;
extern unsigned char lbl_80365D90;
extern unsigned char lbl_80365D94;
extern unsigned char lbl_80365D98;
extern unsigned char lbl_80365D9C;
extern unsigned char lbl_80365DA0;
extern unsigned char lbl_80365DA8;
extern unsigned char lbl_80369298;
extern unsigned char lbl_8036929C;
extern void strlen(...);

asm void fn_801E7380(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027A768@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027A768@l
    addi r3, r3, 0xe8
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

asm void fn_801E73D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802985C4@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802985C4@l
    bl fn_8000C090
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7404(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802C8364@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    addi r3, r5, lbl_802C8364@l
    addi r3, r3, 0x3c
    bl fn_80014E44
    cmpwi r3, 0x0
    bne L_801E7440
    li r3, 0x0
    b L_801E74C0
    L_801E7440:
    cmplwi r31, 0x0
    beq L_801E7460
    lis r3, lbl_802985C4@ha
    mr r4, r31
    addi r3, r3, lbl_802985C4@l
    bl fn_8000CA70
    mr r31, r3
    b L_801E7474
    L_801E7460:
    lis r3, lbl_802985C4@ha
    mr r4, r31
    addi r3, r3, lbl_802985C4@l
    bl fn_8000CAC0
    mr r31, r3
    L_801E7474:
    cmplwi r31, 0x0
    beq L_801E74A4
    mr r3, r31
    bl fn_8013DCD0
    lis r4, lbl_8027A768@ha
    addi r3, r31, 0x40
    addi r4, r4, lbl_8027A768@l
    addi r5, r1, 0x8
    addi r4, r4, 0x104
    bl fn_800C7474
    li r0, 0x0
    stw r0, 0x4c(r31)
    L_801E74A4:
    mr r3, r30
    bl strlen
    mr r5, r3
    mr r4, r30
    addi r3, r31, 0x40
    bl fn_800C70B0
    mr r3, r31
    L_801E74C0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E74D8(...) {
    nofralloc
    lwz r4, 0x1a0(r3)
    li r5, 0x0
    rlwinm. r0, r4, 0, 9, 9
    beq L_801E74F8
    rlwinm r0, r4, 0, 10, 8
    li r5, 0x1
    stw r0, 0x1a0(r3)
    b L_801E7558
    L_801E74F8:
    rlwinm. r0, r4, 0, 10, 10
    beq L_801E7508
    li r3, 0x0
    blr
    L_801E7508:
    lis r4, lbl_802C8364@ha
    li r6, 0x0
    addi r4, r4, lbl_802C8364@l
    lwz r4, 0x3c(r4)
    b L_801E7530
    L_801E751C:
    lwz r0, 0x1a0(r4)
    lwz r4, 0x184(r4)
    rlwinm. r0, r0, 0, 9, 9
    beq L_801E7530
    addi r6, r6, 0x1
    L_801E7530:
    cmplwi r4, 0x0
    bne L_801E751C
    lis r4, lbl_802ED5E0@ha
    lwz r0, lbl_802ED5E0@l(r4)
    cmpw r6, r0
    bge L_801E7558
    lwz r0, 0x1a0(r3)
    li r5, 0x1
    oris r0, r0, 0x40
    stw r0, 0x1a0(r3)
    L_801E7558:
    mr r3, r5
    blr
}

asm void fn_801E7560(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7A0
    lbz r4, 0x54(r31)
    mr r3, r31
    bl fn_8000C040
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7598(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8013D7B0
    lis r3, lbl_802ED5C8@ha
    mr r4, r31
    addi r3, r3, lbl_802ED5C8@l
    li r5, 0x0
    lwz r3, 0x0(r3)
    bl fn_8007BDD4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E75DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_802ED5C8@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lbz r0, 0x8(r4)
    cmpwi r0, 0x81
    beq L_801E760C
    b L_801E7618
    L_801E760C:
    li r4, 0xb
    bl fn_8000C040
    b L_801E779C
    L_801E7618:
    lwz r3, 0x50(r30)
    bl fn_8000A3F0
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_801E7718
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
    lfs f0, lbl_80369298(r0)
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
    L_801E7718:
    li r0, -0x1000
    lis r3, lbl_8027A768@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x104
    bl strlen
    lis r4, lbl_8027A768@ha
    mr r5, r3
    addi r4, r4, lbl_8027A768@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x104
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
    beq L_801E7790
    li r0, 0x0
    stw r0, 0x58(r3)
    L_801E7790:
    bl fn_801E87EC
    mr r3, r30
    bl fn_8000C158
    L_801E779C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E77B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, fn_801E74D8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, fn_801E74D8@l
    mr r4, r31
    bl fn_80129E80
    lwz r3, 0x50(r31)
    bl fn_8000A400
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    mr. r4, r3
    beq L_801E7800
    mr r3, r31
    bl fn_8013D92C
    L_801E7800:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7814(...) {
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
    beq L_801E7850
    bge L_801E786C
    cmpwi r0, 0x80
    bge L_801E7860
    b L_801E786C
    L_801E7850:
    mr r3, r31
    li r4, 0xb
    bl fn_8000C040
    b L_801E786C
    L_801E7860:
    lbz r4, 0x54(r31)
    mr r3, r31
    bl fn_8000C040
    L_801E786C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7880(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_801E82D8
    bl fn_800182B8
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0xe8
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
    beq L_801E78EC
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x105
    bl fn_80162D90
    L_801E78EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7900(...) {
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

asm void fn_801E7938(...) {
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

asm void fn_801E796C(...) {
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

asm void fn_801E79A4(...) {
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

asm void fn_801E79D8(...) {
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
    beq L_801E7AE8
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
    lfs f0, lbl_80369298(r0)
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
    L_801E7AE8:
    li r0, -0x1000
    lis r3, lbl_8027A768@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x104
    bl strlen
    lis r4, lbl_8027A768@ha
    mr r5, r3
    addi r4, r4, lbl_8027A768@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x104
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
    beq L_801E7B60
    li r0, 0x0
    stw r0, 0x58(r3)
    L_801E7B60:
    lwz r3, 0x50(r30)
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

asm void fn_801E7B88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x50(r3)
    bl fn_8000A400
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    mr. r4, r3
    beq L_801E7BC4
    mr r3, r31
    bl fn_8013D92C
    L_801E7BC4:
    mr r3, r31
    bl fn_8016C058
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E7BE0(...) {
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
    beq L_801E7CB4
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801E7C88
    lwz r0, 0x1a0(r31)
    rlwinm. r0, r0, 0, 20, 20
    bne L_801E7C5C
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E7D44
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x118
    bl fn_80162D90
    b L_801E7D44
    L_801E7C5C:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E7D44
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x12e
    bl fn_80162D90
    b L_801E7D44
    L_801E7C88:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E7D44
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x144
    bl fn_80162D90
    b L_801E7D44
    L_801E7CB4:
    lis r3, lbl_802C8364@ha
    li r4, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r3, 0xc(r3)
    b L_801E7CE0
    L_801E7CC8:
    lwz r0, 0x1a0(r3)
    lwz r3, 0x184(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L_801E7CE0
    li r4, 0x1
    b L_801E7CE8
    L_801E7CE0:
    cmplwi r3, 0x0
    bne L_801E7CC8
    L_801E7CE8:
    clrlwi. r0, r4, 24
    bne L_801E7D1C
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E7D44
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x15a
    bl fn_80162D90
    b L_801E7D44
    L_801E7D1C:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E7D44
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x170
    bl fn_80162D90
    L_801E7D44:
    lbz r0, lbl_80365D64(r0)
    extsb. r0, r0
    bne L_801E7D60
    li r3, 0x0
    li r0, 0x1
    stw r3, lbl_80365D60(r0)
    stb r0, lbl_80365D64(r0)
    L_801E7D60:
    bl fn_800A8AD4
    mr. r29, r3
    bne L_801E7D7C
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_801E7D7C
    bl fn_800494AC
    L_801E7D7C:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801E7D98
    rlwinm. r0, r4, 0, 26, 26
    bne L_801E7D98
    li r3, 0x1
    L_801E7D98:
    clrlwi. r0, r3, 24
    bne L_801E7DCC
    lwz r3, lbl_80364C40(r0)
    lwz r0, 0x4(r3)
    clrlwi. r0, r0, 28
    bne L_801E7E18
    lwz r3, 0x0(r3)
    lbz r0, 0x2(r3)
    extsb. r0, r0
    bne L_801E7E18
    lbz r0, 0x3(r3)
    extsb. r0, r0
    bne L_801E7E18
    L_801E7DCC:
    lwz r0, lbl_80365D60(r0)
    cmplw r0, r29
    bne L_801E7DE0
    rlwinm. r0, r4, 0, 21, 21
    bne L_801E7E18
    L_801E7DE0:
    cmplwi r29, 0x0
    stw r29, lbl_80365D60(r0)
    beq L_801E7DFC
    lwz r3, 0x190(r29)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    bne L_801E7E0C
    L_801E7DFC:
    rlwinm. r0, r4, 0, 21, 21
    beq L_801E7E18
    bl fn_800494AC
    b L_801E7E18
    L_801E7E0C:
    mr r3, r29
    bl fn_800A901C
    bl fn_800494E0
    L_801E7E18:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_801E7E34
    rlwinm. r0, r4, 0, 26, 26
    bne L_801E7E34
    li r3, 0x1
    L_801E7E34:
    clrlwi. r0, r3, 24
    bne L_801E805C
    lwz r3, lbl_80364C40(r0)
    cmplwi r31, 0x0
    lwz r5, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r5
    and r3, r5, r0
    beq L_801E7EB0
    rlwinm. r0, r3, 0, 20, 20
    beq L_801E7EB0
    bl fn_800A67A4
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_801E7E74
    bl fn_800494AC
    L_801E7E74:
    lis r3, lbl_802ED5C8@ha
    mr r4, r31
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80027704
    lis r3, lbl_8027A768@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x186
    bl fn_80144F04
    li r0, 0x2
    mr r3, r30
    stb r0, 0x54(r30)
    li r4, 0xa
    bl fn_8000C040
    b L_801E805C
    L_801E7EB0:
    rlwinm. r0, r3, 0, 23, 23
    beq L_801E7F1C
    cmplwi r31, 0x0
    beq L_801E8000
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801E8000
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    bne L_801E805C
    ori r0, r3, 0x800
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r31
    bl fn_800A901C
    lis r3, lbl_8027A768@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x196
    bl fn_80144F04
    b L_801E805C
    L_801E7F1C:
    rlwinm. r0, r3, 0, 22, 22
    beq L_801E7FF8
    cmplwi r31, 0x0
    beq L_801E7F88
    lwz r4, 0x190(r31)
    li r3, 0x0
    lbz r4, 0x8(r4)
    bl fn_80014E0C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801E7F88
    lwz r3, 0x1a0(r31)
    rlwinm. r0, r3, 0, 20, 20
    beq L_801E805C
    rlwinm r0, r3, 0, 21, 19
    lis r3, lbl_802C8618@ha
    stw r0, 0x1a0(r31)
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    mr r3, r31
    bl fn_800A901C
    lis r3, lbl_8027A768@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x1b1
    bl fn_80144F04
    b L_801E805C
    L_801E7F88:
    cmplwi r31, 0x0
    bne L_801E805C
    lis r3, lbl_802C8364@ha
    li r5, 0x0
    addi r3, r3, lbl_802C8364@l
    lwz r6, 0xc(r3)
    b L_801E7FC4
    L_801E7FA4:
    lwz r3, 0x1a0(r6)
    lwz r4, 0x184(r6)
    rlwinm. r0, r3, 0, 20, 20
    beq L_801E7FC0
    rlwinm r0, r3, 0, 21, 19
    li r5, 0x1
    stw r0, 0x1a0(r6)
    L_801E7FC0:
    mr r6, r4
    L_801E7FC4:
    cmplwi r6, 0x0
    bne L_801E7FA4
    clrlwi. r0, r5, 24
    beq L_801E805C
    lis r3, lbl_8027A768@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x1b1
    bl fn_80144F04
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    b L_801E805C
    L_801E7FF8:
    rlwinm. r0, r3, 0, 27, 27
    beq L_801E8034
    L_801E8000:
    lwz r0, lbl_80364B10(r0)
    rlwinm. r0, r0, 0, 21, 21
    beq L_801E8010
    bl fn_800494AC
    L_801E8010:
    lis r3, lbl_8027A768@ha
    li r4, 0x64
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x1cc
    bl fn_80144F04
    mr r3, r30
    li r4, 0x1
    bl fn_8000C040
    b L_801E805C
    L_801E8034:
    rlwinm. r0, r3, 0, 19, 19
    beq L_801E805C
    rlwinm. r0, r4, 0, 21, 21
    beq L_801E8048
    bl fn_800494AC
    L_801E8048:
    li r0, 0x2
    mr r3, r30
    stb r0, 0x54(r30)
    li r4, 0x5
    bl fn_8000C040
    L_801E805C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E8078(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    b L_801E8094
    L_801E8090:
    bl fn_800182A8
    L_801E8094:
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_801E8090
    bl fn_800A681C
    bl fn_8018B464
    mr r3, r31
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E80E0
    mr r3, r31
    li r4, 0x40
    li r5, 0x0
    bl fn_8013D874
    mr r4, r3
    mr r3, r31
    li r5, 0x1
    bl fn_8013DAF0
    L_801E80E0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E80F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_801E8118
    bl fn_800182B8
    L_801E8118:
    bl fn_800A67F4
    mr r3, r31
    bl fn_801E8168
    mr r3, r31
    bl fn_801E82D8
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_801E8154
    lis r4, lbl_8027A768@ha
    addi r4, r4, lbl_8027A768@l
    addi r4, r4, 0x1dc
    bl fn_80162D90
    L_801E8154:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8168(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80365D65(r0)
    extsb. r0, r0
    bne L_801E8194
    lis r4, lbl_802989AC@ha
    li r0, 0x1
    addi r4, r4, lbl_802989AC@l
    stb r0, lbl_80365D65(r0)
    stw r4, lbl_80365D68(r0)
    L_801E8194:
    lbz r0, lbl_80365D6C(r0)
    extsb. r0, r0
    bne L_801E81B4
    lis r4, lbl_80298958@ha
    li r0, 0x1
    addi r4, r4, lbl_80298958@l
    stb r0, lbl_80365D6C(r0)
    stw r4, lbl_80365D70(r0)
    L_801E81B4:
    lbz r0, lbl_80365D74(r0)
    extsb. r0, r0
    bne L_801E81D4
    lis r4, lbl_80298904@ha
    li r0, 0x1
    addi r4, r4, lbl_80298904@l
    stb r0, lbl_80365D74(r0)
    stw r4, lbl_80365D78(r0)
    L_801E81D4:
    lbz r0, lbl_80365D7C(r0)
    extsb. r0, r0
    bne L_801E81F4
    lis r4, lbl_802988B0@ha
    li r0, 0x1
    addi r4, r4, lbl_802988B0@l
    stb r0, lbl_80365D7C(r0)
    stw r4, lbl_80365D80(r0)
    L_801E81F4:
    lbz r0, lbl_80365D84(r0)
    extsb. r0, r0
    bne L_801E8214
    lis r4, lbl_8029885C@ha
    li r0, 0x1
    addi r4, r4, lbl_8029885C@l
    stb r0, lbl_80365D84(r0)
    stw r4, lbl_80365D88(r0)
    L_801E8214:
    lbz r0, lbl_80365D8C(r0)
    extsb. r0, r0
    bne L_801E8234
    lis r4, lbl_80298808@ha
    li r0, 0x1
    addi r4, r4, lbl_80298808@l
    stb r0, lbl_80365D8C(r0)
    stw r4, lbl_80365D90(r0)
    L_801E8234:
    lbz r0, lbl_80365D94(r0)
    extsb. r0, r0
    bne L_801E8254
    lis r4, lbl_802987B4@ha
    li r0, 0x1
    addi r4, r4, lbl_802987B4@l
    stb r0, lbl_80365D94(r0)
    stw r4, lbl_80365D98(r0)
    L_801E8254:
    lbz r0, lbl_80365D9C(r0)
    extsb. r0, r0
    bne L_801E82A8
    lis r5, lbl_8027F148@ha
    lis r4, lbl_8028113C@ha
    addi r0, r5, lbl_8027F148@l
    la r6, lbl_80365DA0
    stw r0, 0x4(r6)
    addi r0, r4, lbl_8028113C@l
    lis r4, lbl_80281068@ha
    lis r5, lbl_802985A4@ha
    stw r0, 0x4(r6)
    addi r0, r4, lbl_80281068@l
    lis r4, lbl_80298734@ha
    addi r5, r5, lbl_802985A4@l
    stw r0, 0x4(r6)
    addi r4, r4, lbl_80298734@l
    li r0, 0x1
    stw r5, lbl_80365DA0(r0)
    stw r4, 0x4(r6)
    stb r0, lbl_80365D9C(r0)
    L_801E82A8:
    lis r4, lbl_802ED5C8@ha
    li r0, 0x0
    addi r5, r4, lbl_802ED5C8@l
    mr r4, r3
    stb r0, 0x8(r5)
    la r3, lbl_80365DA0
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E82D8(...) {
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
    bne L_801E8434
    li r3, 0x3c
    bl fn_800C2218
    mr. r31, r3
    beq L_801E83B0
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
    lfs f0, lbl_80369298(r0)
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
    L_801E83B0:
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
    beq L_801E83FC
    stb r5, 0x1e(r31)
    lbz r0, 0x9(r1)
    stb r0, 0x1f(r31)
    lbz r0, 0xa(r1)
    stb r0, 0x20(r31)
    lbz r0, 0xb(r1)
    stb r0, 0x21(r31)
    L_801E83FC:
    lwz r4, 0x34(r31)
    li r0, 0x8
    lfs f0, lbl_8036929C(r0)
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
    L_801E8434:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E844C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802C8364@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802C8364@l
    lwz r4, 0xc(r3)
    b L_801E8484
    L_801E8470:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    rlwinm r0, r0, 0, 21, 19
    stw r0, 0x1a0(r4)
    mr r4, r3
    L_801E8484:
    cmplwi r4, 0x0
    bne L_801E8470
    bl fn_801E87EC
    addi r3, r31, 0x40
    bl fn_800C6DA4
    bl fn_80104520
    bl fn_800A67A4
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    bl fn_8015F440
    lwz r3, 0x4c(r31)
    bl fn_8003E948
    b L_801E84C0
    L_801E84BC:
    bl fn_800182A8
    L_801E84C0:
    lbz r0, lbl_80364BC0(r0)
    cmplwi r0, 0x0
    bne L_801E84BC
    cmplwi r31, 0x0
    beq L_801E84EC
    addi r3, r31, 0x40
    li r4, -0x1
    bl fn_800C7418
    mr r3, r31
    li r4, 0x0
    bl fn_8013DBE4
    L_801E84EC:
    bl fn_800182C8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8504(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0xa4(r1)
    stmw r27, 0x8c(r1)
    mr r30, r3
    addi r3, r30, 0x40
    lwz r0, lbl_80364B10(r0)
    stb r4, lbl_80365DA8(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    bl fn_800C6DA4
    addi r4, r1, 0x8
    bl fn_8010471C
    lis r4, lbl_802ED5E0@ha
    mr r29, r3
    addi r3, r4, lbl_802ED5E0@l
    bl fn_8002EA78
    lis r3, lbl_802ED5E0@ha
    addi r28, r1, 0x8
    addi r31, r3, lbl_802ED5E0@l
    li r27, 0x0
    b L_801E8580
    L_801E8560:
    lbz r4, 0x0(r28)
    mr r3, r31
    lbz r5, 0x1(r28)
    li r6, 0x0
    li r7, 0x0
    bl fn_8002EA38
    addi r28, r28, 0x2
    addi r27, r27, 0x1
    L_801E8580:
    cmpw r27, r29
    blt L_801E8560
    lis r3, lbl_80298588@ha
    mr r4, r30
    addi r3, r3, lbl_80298588@l
    bl fn_8000CAC0
    stw r3, 0x50(r30)
    li r3, 0x5c
    lwz r4, 0x50(r30)
    lbz r0, 0x2c(r4)
    ori r0, r0, 0x4
    stb r0, 0x2c(r4)
    bl fn_800C2218
    mr. r31, r3
    beq L_801E86A4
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
    lfs f0, lbl_80369298(r0)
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
    L_801E86A4:
    li r0, -0x1000
    lis r3, lbl_8027A768@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x104
    bl strlen
    lis r4, lbl_8027A768@ha
    mr r5, r3
    addi r4, r4, lbl_8027A768@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x104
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
    beq L_801E871C
    li r0, 0x0
    stw r0, 0x58(r3)
    L_801E871C:
    lis r3, lbl_8032E788@ha
    li r0, 0x0
    addi r3, r3, lbl_8032E788@l
    stb r0, 0xa9(r3)
    stb r0, 0xaa(r3)
    stw r0, 0xb0(r3)
    bl fn_800182DC
    lmw r27, 0x8c(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_801E874C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8027A768@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_8027A768@l
    addi r3, r3, 0x1f2
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_801E87A8
    bl fn_8015F47C
    cmpwi r3, 0x0
    bne L_801E8788
    b L_801E87A8
    L_801E8788:
    bl fn_8015F518
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x1f2
    bl fn_8003EFA4
    stw r3, 0x4c(r31)
    mr r3, r31
    bl fn_8000C158
    L_801E87A8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E87BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1f2
    bl fn_8005BBB8
    bl fn_8015F4DC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

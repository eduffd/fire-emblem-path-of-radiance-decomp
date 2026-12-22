extern void fn_8017DFB8(...);
extern void fn_8017E2BC(...);
extern void fn_8017E45C(...);
extern void fn_8017E7C0(...);
extern void fn_8017E868(...);
extern void fn_8017E8B8(...);
extern void fn_8017E918(...);
extern void fn_8017EC34(...);
extern void fn_8017EC60(...);
extern void fn_8017ECBC(...);
extern void fn_8017ECE8(...);
extern void fn_8017EDE8(...);
extern void fn_8017EF9C(...);
extern void fn_8017F130(...);
extern void fn_8017F1D4(...);
extern void fn_8017F5EC(...);
extern void fn_8017F690(...);
extern void fn_8017F6F4(...);
extern void fn_8017F794(...);
extern void fn_8017F7D8(...);
extern void fn_8017F828(...);
extern void fn_8017F840(...);
extern void fn_8017FB14(...);
extern void fn_8017FE2C(...);
extern void fn_80009B50(...);
extern void fn_80009B68(...);
extern void fn_80009B90(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000D8EC(...);
extern void fn_8000F9AC(...);
extern void fn_8000FA98(...);
extern void fn_80010354(...);
extern void fn_80016340(...);
extern void fn_80035D14(...);
extern void fn_80035E10(...);
extern void fn_800360D0(...);
extern void fn_80036138(...);
extern void fn_8003624C(...);
extern void fn_800362B4(...);
extern void fn_800362C0(...);
extern void fn_800362F4(...);
extern void fn_8003630C(...);
extern void fn_8003AC28(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_80059EE4(...);
extern void fn_8005AD28(...);
extern void fn_8005BBB8(...);
extern void fn_80089060(...);
extern void fn_8008A5BC(...);
extern void fn_800A6E2C(...);
extern void fn_800C21CC(...);
extern void fn_800C2218(...);
extern void fn_800C70B0(...);
extern void fn_80134734(...);
extern void fn_80138534(...);
extern void fn_80138944(...);
extern void fn_8013CB84(...);
extern void fn_8013D028(...);
extern void fn_8013D200(...);
extern void fn_8013D5C0(...);
extern void fn_8013D680(...);
extern void fn_8013D7E0(...);
extern void fn_8013D874(...);
extern void fn_8013D9D4(...);
extern void fn_8013DBE4(...);
extern void fn_8013F940(...);
extern void fn_80144F04(...);
extern void fn_80154B9C(...);
extern void fn_80154DF4(...);
extern void fn_80162D90(...);
extern void fn_80166644(...);
extern void fn_80166980(...);
extern void fn_80166A90(...);
extern void fn_80173EF0(...);
extern void fn_80226CC8(...);
extern unsigned char lbl_80272090;
extern unsigned char lbl_8028A920;
extern unsigned char lbl_8028C5E4;
extern unsigned char lbl_8028CD78;
extern unsigned char lbl_8028CDA0;
extern unsigned char lbl_8028E728;
extern unsigned char lbl_8028E754;
extern unsigned char lbl_8028E780;
extern unsigned char lbl_8028E7AC;
extern unsigned char lbl_802900D0;
extern unsigned char lbl_802901E0;
extern unsigned char lbl_8029028C;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_80368770;
extern unsigned char lbl_80368778;
extern unsigned char lbl_8036877C;
extern unsigned char lbl_80368780;
extern void strlen(...);

asm void fn_8017DFB8(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x74(r1)
    stmw r25, 0x54(r1)
    mr r29, r3
    bl fn_8013D874
    mr r0, r3
    mr r3, r29
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_8013D874
    mr r28, r3
    mr r3, r31
    bl fn_80138534
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_8013D680
    mr r3, r31
    bl fn_80138534
    cmplw r30, r3
    beq L_8017E0F0
    mr r3, r31
    bl fn_80138534
    lwz r0, 0x48(r28)
    mr r30, r3
    cmplw r0, r30
    beq L_8017E0DC
    stw r30, 0x48(r28)
    addi r26, r28, 0x60
    addi r3, r1, 0x1c
    addi r4, r28, 0x5c
    stw r26, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r28)
    stw r0, 0x20(r1)
    bl fn_80134734
    li r27, 0x0
    b L_8017E0A8
    L_8017E064:
    clrlwi r25, r27, 24
    mr r3, r30
    mr r4, r25
    bl fn_800362F4
    cmplwi r3, 0x0
    beq L_8017E0A4
    mr r3, r30
    mr r4, r25
    bl fn_800362F4
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r28, 0x5c
    addi r5, r1, 0xc
    stw r26, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_8013D5C0
    L_8017E0A4:
    addi r27, r27, 0x1
    L_8017E0A8:
    mr r3, r30
    bl fn_8003630C
    clrlwi r3, r3, 24
    clrlwi r0, r27, 24
    cmplw r0, r3
    blt L_8017E064
    stw r30, 0x2c(r1)
    addi r3, r28, 0x5c
    addi r4, r1, 0x10
    stw r30, 0x18(r1)
    stw r30, 0x14(r1)
    stw r30, 0x10(r1)
    bl fn_8017F840
    L_8017E0DC:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x4e(r28)
    sth r0, 0x50(r28)
    sth r0, 0x52(r28)
    L_8017E0F0:
    lwz r4, lbl_80364B10(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_8017E10C
    rlwinm. r0, r4, 0, 26, 26
    bne L_8017E10C
    li r3, 0x1
    L_8017E10C:
    clrlwi. r0, r3, 24
    bne L_8017E2A8
    lwz r3, lbl_80364C40(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L_8017E224
    cmplwi r30, 0x0
    beq L_8017E224
    mr r3, r31
    mr r4, r30
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_8017E1C8
    mr r4, r31
    addi r3, r1, 0x30
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x30(r1)
    lis r5, 0x4330
    lis r3, lbl_80272090@ha
    stw r5, 0x40(r1)
    addi r3, r3, lbl_80272090@l
    lfd f2, lbl_80368770(r0)
    stw r0, 0x38(r1)
    mr r4, r29
    addi r3, r3, 0xcb
    lha r6, 0x38(r1)
    lha r0, 0x3a(r1)
    xoris r6, r6, 0x8000
    stw r5, 0x48(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x44(r1)
    stw r0, 0x4c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x48(r1)
    fsubs f1, f1, f2
    fsubs f2, f0, f2
    bl fn_80173EF0
    b L_8017E2A8
    L_8017E1C8:
    mr r3, r29
    li r4, 0x82
    li r5, 0x0
    bl fn_8013D874
    lwz r0, 0x52(r31)
    lha r4, 0xa(r3)
    stw r0, 0x34(r1)
    lha r0, 0xa(r31)
    lha r5, 0x34(r1)
    subf r4, r4, r0
    lha r0, 0x36(r1)
    add r4, r5, r4
    sth r4, 0x50(r3)
    sth r0, 0x52(r3)
    mr r3, r29
    sth r4, 0x34(r1)
    bl fn_8000C158
    lis r3, lbl_80272090@ha
    li r4, 0x64
    addi r3, r3, lbl_80272090@l
    addi r3, r3, 0x84
    bl fn_80144F04
    b L_8017E2A8
    L_8017E224:
    rlwinm. r0, r3, 0, 20, 20
    beq L_8017E254
    cmplwi r30, 0x0
    beq L_8017E254
    mr r3, r30
    mr r4, r29
    lis r5, 0x100
    bl fn_80166A90
    mr r3, r29
    li r4, 0x8
    bl fn_8000C040
    b L_8017E2A8
    L_8017E254:
    rlwinm. r0, r3, 0, 21, 21
    beq L_8017E280
    cmplwi r30, 0x0
    beq L_8017E280
    mr r3, r30
    mr r4, r29
    bl fn_80166980
    mr r3, r29
    li r4, 0x9
    bl fn_8000C040
    b L_8017E2A8
    L_8017E280:
    rlwinm. r0, r3, 0, 22, 22
    beq L_8017E2A8
    mr r3, r29
    li r4, 0xa
    bl fn_8000C040
    lis r3, lbl_80272090@ha
    li r4, 0x64
    addi r3, r3, lbl_80272090@l
    addi r3, r3, 0x94
    bl fn_80144F04
    L_8017E2A8:
    lmw r25, 0x54(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_8017E2BC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r30, r3
    bl fn_8013D874
    mr r0, r3
    mr r3, r30
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_8013D874
    li r0, 0x1
    mr r29, r3
    stb r0, 0x4c(r31)
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4c(r29)
    bl fn_80138534
    lwz r0, 0x48(r29)
    mr r27, r3
    cmplw r0, r27
    beq L_8017E3C8
    stw r27, 0x48(r29)
    addi r26, r29, 0x60
    addi r3, r1, 0x1c
    addi r4, r29, 0x5c
    stw r26, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r29)
    stw r0, 0x20(r1)
    bl fn_80134734
    li r28, 0x0
    b L_8017E394
    L_8017E350:
    clrlwi r25, r28, 24
    mr r3, r27
    mr r4, r25
    bl fn_800362F4
    cmplwi r3, 0x0
    beq L_8017E390
    mr r3, r27
    mr r4, r25
    bl fn_800362F4
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r29, 0x5c
    addi r5, r1, 0xc
    stw r26, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_8013D5C0
    L_8017E390:
    addi r28, r28, 0x1
    L_8017E394:
    mr r3, r27
    bl fn_8003630C
    clrlwi r3, r3, 24
    clrlwi r0, r28, 24
    cmplw r0, r3
    blt L_8017E350
    stw r27, 0x2c(r1)
    addi r3, r29, 0x5c
    addi r4, r1, 0x10
    stw r27, 0x18(r1)
    stw r27, 0x14(r1)
    stw r27, 0x10(r1)
    bl fn_8017F840
    L_8017E3C8:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x4e(r29)
    mr r3, r30
    li r4, 0x80
    li r5, 0x0
    sth r0, 0x50(r29)
    sth r0, 0x52(r29)
    bl fn_8013D874
    lis r4, lbl_80272090@ha
    mr r29, r3
    addi r4, r4, lbl_80272090@l
    addi r4, r4, 0xdd
    bl fn_80162D90
    li r0, 0x1
    mr r3, r30
    stw r0, 0x48(r29)
    mr r4, r31
    bl fn_8013D7E0
    lis r3, lbl_80272090@ha
    addi r3, r3, lbl_80272090@l
    addi r3, r3, 0xf3
    bl fn_8000D8EC
    mr r27, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8017E448
    mr r4, r27
    bl fn_80162D90
    L_8017E448:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8017E45C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r4, lbl_802900D0@ha
    stw r0, 0xa4(r1)
    stmw r25, 0x84(r1)
    mr r28, r3
    addi r31, r4, lbl_802900D0@l
    li r3, 0xd4
    bl fn_800C2218
    mr. r29, r3
    beq L_8017E4A0
    li r4, 0x20
    li r5, 0x6c
    li r6, 0x120
    li r7, 0x1f4
    bl fn_8017F7D8
    mr r29, r3
    L_8017E4A0:
    li r0, 0x81
    lis r3, lbl_802C8364@ha
    sth r0, 0x8(r29)
    lwz r30, 0xf8(r31)
    lwz r27, 0xfc(r31)
    lwz r26, 0x100(r31)
    stw r30, 0x60(r1)
    lwz r25, lbl_802C8364@l(r3)
    stw r27, 0x64(r1)
    stw r26, 0x68(r1)
    stw r30, 0x6c(r1)
    stw r27, 0x70(r1)
    stw r26, 0x74(r1)
    b L_8017E50C
    L_8017E4D8:
    stw r30, 0x3c(r1)
    mr r3, r25
    addi r12, r1, 0x3c
    stw r27, 0x40(r1)
    stw r26, 0x44(r1)
    bl fn_80226CC8
    nop
    clrlwi. r0, r3, 24
    beq L_8017E508
    mr r3, r29
    mr r4, r25
    bl fn_80138944
    L_8017E508:
    lwz r25, 0x184(r25)
    L_8017E50C:
    cmplwi r25, 0x0
    bne L_8017E4D8
    lwz r26, 0x104(r31)
    lis r3, lbl_802C8364@ha
    lwz r27, 0x108(r31)
    addi r3, r3, lbl_802C8364@l
    lwz r30, 0x10c(r31)
    stw r26, 0x48(r1)
    lwz r25, 0x3c(r3)
    stw r27, 0x4c(r1)
    stw r30, 0x50(r1)
    stw r26, 0x54(r1)
    stw r27, 0x58(r1)
    stw r30, 0x5c(r1)
    b L_8017E57C
    L_8017E548:
    stw r26, 0x30(r1)
    mr r3, r25
    addi r12, r1, 0x30
    stw r27, 0x34(r1)
    stw r30, 0x38(r1)
    bl fn_80226CC8
    nop
    clrlwi. r0, r3, 24
    beq L_8017E578
    mr r3, r29
    mr r4, r25
    bl fn_80138944
    L_8017E578:
    lwz r25, 0x184(r25)
    L_8017E57C:
    cmplwi r25, 0x0
    bne L_8017E548
    lis r3, fn_8017E7C0@ha
    li r0, 0x0
    addi r4, r3, fn_8017E7C0@l
    mr r3, r28
    stw r4, 0x7c(r29)
    mr r4, r29
    stw r0, 0x80(r29)
    bl fn_8013D9D4
    li r3, 0x70
    bl fn_800C2218
    mr. r30, r3
    beq L_8017E6C4
    lis r3, lbl_8028A920@ha
    lis r4, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    li r11, 0x0
    stw r0, 0x0(r30)
    addi r5, r4, lbl_8028CDA0@l
    li r4, -0x1
    li r0, 0x140
    stw r11, 0x4(r30)
    li r10, 0x6c
    li r9, 0x218
    li r8, 0x176
    stw r5, 0x0(r30)
    li r7, 0xd8
    li r6, 0x10a
    li r5, 0xff
    sth r4, 0x8(r30)
    li r4, 0x1f4
    lfs f0, lbl_80368778(r0)
    lis r3, lbl_8028CD78@ha
    sth r0, 0xa(r30)
    addi r0, r3, lbl_8028CD78@l
    mr r12, r30
    sth r10, 0xc(r30)
    addi r3, r12, 0x3c
    sth r9, 0xe(r30)
    sth r8, 0x10(r30)
    sth r11, 0x12(r30)
    sth r11, 0x14(r30)
    sth r7, 0x16(r30)
    sth r6, 0x18(r30)
    sth r11, 0x1a(r30)
    sth r11, 0x1c(r30)
    stb r5, 0x1e(r30)
    stb r5, 0x1f(r30)
    stb r5, 0x20(r30)
    stb r5, 0x21(r30)
    sth r4, 0x22(r30)
    sth r11, 0x24(r30)
    stfs f0, 0x28(r30)
    stfs f0, 0x2c(r30)
    stfs f0, 0x30(r30)
    stw r11, 0x34(r30)
    stw r11, 0x38(r30)
    stw r0, 0x0(r30)
    bl fn_8013F940
    addi r0, r31, 0x110
    li r7, 0x0
    stw r0, 0x0(r30)
    li r6, 0x1
    li r5, -0x1
    li r4, 0x20
    stw r7, 0x48(r30)
    li r0, 0x10
    addi r3, r30, 0x5c
    stb r6, 0x4c(r30)
    sth r7, 0x4e(r30)
    sth r5, 0x50(r30)
    sth r5, 0x52(r30)
    sth r4, 0x54(r30)
    sth r0, 0x56(r30)
    sth r7, 0x58(r30)
    bl fn_8013F940
    mr r3, r30
    lwz r12, 0x0(r30)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_8017E6C4:
    li r3, 0x82
    li r0, 0x0
    sth r3, 0x8(r30)
    mr r3, r29
    stb r0, 0x4c(r30)
    bl fn_80138534
    lwz r0, 0x48(r30)
    mr r26, r3
    cmplw r0, r26
    beq L_8017E794
    stw r26, 0x48(r30)
    addi r27, r30, 0x60
    addi r3, r1, 0x1c
    addi r4, r30, 0x5c
    stw r27, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r30)
    stw r0, 0x20(r1)
    bl fn_80134734
    li r25, 0x0
    b L_8017E760
    L_8017E71C:
    clrlwi r29, r25, 24
    mr r3, r26
    mr r4, r29
    bl fn_800362F4
    cmplwi r3, 0x0
    beq L_8017E75C
    mr r3, r26
    mr r4, r29
    bl fn_800362F4
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r30, 0x5c
    addi r5, r1, 0xc
    stw r27, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_8013D5C0
    L_8017E75C:
    addi r25, r25, 0x1
    L_8017E760:
    mr r3, r26
    bl fn_8003630C
    clrlwi r3, r3, 24
    clrlwi r0, r25, 24
    cmplw r0, r3
    blt L_8017E71C
    stw r26, 0x2c(r1)
    addi r3, r30, 0x5c
    addi r4, r1, 0x10
    stw r26, 0x18(r1)
    stw r26, 0x14(r1)
    stw r26, 0x10(r1)
    bl fn_8017F840
    L_8017E794:
    lwz r0, 0x34(r30)
    mr r3, r28
    mr r4, r30
    ori r0, r0, 0x10
    stw r0, 0x34(r30)
    bl fn_8013D9D4
    lmw r25, 0x84(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_8017E7C0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_8003630C
    clrlwi r31, r3, 24
    li r30, 0x0
    b L_8017E840
    L_8017E7EC:
    mr r3, r29
    mr r4, r30
    bl fn_800362C0
    cmplwi r3, 0x0
    beq L_8017E83C
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    beq L_8017E820
    bge L_8017E83C
    cmpwi r0, 0x0
    beq L_8017E820
    b L_8017E83C
    L_8017E820:
    mr r3, r29
    mr r4, r30
    bl fn_80035E10
    clrlwi. r0, r3, 24
    beq L_8017E83C
    li r3, 0x1
    b L_8017E84C
    L_8017E83C:
    addi r30, r30, 0x1
    L_8017E840:
    cmpw r30, r31
    blt L_8017E7EC
    li r3, 0x0
    L_8017E84C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017E868(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x44(r3)
    cmplwi r3, 0x0
    beq L_8017E88C
    bl fn_8003E948
    L_8017E88C:
    mr r3, r31
    li r4, -0x1
    lwz r12, 0x40(r31)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E8B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8017E8FC
    lis r5, lbl_8029028C@ha
    li r4, 0x0
    addi r0, r5, lbl_8029028C@l
    stw r0, 0x40(r30)
    bl fn_8013DBE4
    extsh. r0, r31
    ble L_8017E8FC
    mr r3, r30
    bl fn_800C21CC
    L_8017E8FC:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017E918(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0x14(r1)
    bl fn_800C2218
    mr. r31, r3
    beq L_8017EA40
    lis r3, lbl_8028A920@ha
    lis r6, lbl_8028CDA0@ha
    addi r0, r3, lbl_8028A920@l
    lis r5, lbl_8028E7AC@ha
    stw r0, 0x0(r31)
    li r29, 0x0
    lis r4, lbl_8028E754@ha
    lis r3, lbl_8028E728@ha
    stw r29, 0x4(r31)
    addi r7, r6, lbl_8028CDA0@l
    li r6, -0x1
    li r0, 0x28
    stw r7, 0x0(r31)
    li r12, 0x260
    li r11, 0x62
    li r10, 0x3a
    sth r6, 0x8(r31)
    li r9, 0xff
    li r8, 0x1fe
    lfs f0, lbl_80368778(r0)
    sth r29, 0xa(r31)
    addi r7, r5, lbl_8028E7AC@l
    li r6, 0x1
    addi r5, r4, lbl_8028E754@l
    sth r0, 0xc(r31)
    addi r4, r3, lbl_8028E728@l
    li r3, 0x3
    li r0, 0x10
    sth r12, 0xe(r31)
    sth r11, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r12, 0x16(r31)
    sth r10, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r9, 0x1e(r31)
    stb r9, 0x1f(r31)
    stb r9, 0x20(r31)
    stb r9, 0x21(r31)
    sth r8, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r7, 0x0(r31)
    stw r29, 0x3c(r31)
    stw r29, 0x40(r31)
    stw r29, 0x44(r31)
    stw r29, 0x40(r31)
    stw r29, 0x48(r31)
    stb r6, 0x4c(r31)
    sth r29, 0x4e(r31)
    sth r29, 0x50(r31)
    sth r29, 0x52(r31)
    sth r29, 0x54(r31)
    stw r5, 0x0(r31)
    stw r4, 0x0(r31)
    stw r29, 0x58(r31)
    sth r3, 0x5c(r31)
    sth r0, 0x5e(r31)
    L_8017EA40:
    li r0, 0x80
    lis r3, lbl_80272090@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_80272090@l
    li r6, 0x1
    li r5, 0x60
    lwz r7, 0x34(r31)
    li r0, 0x2
    mr r3, r31
    addi r4, r4, 0x104
    ori r7, r7, 0x10
    stw r7, 0x34(r31)
    stw r6, 0x58(r31)
    sth r5, 0x4e(r31)
    sth r5, 0x52(r31)
    stb r0, 0x4c(r31)
    stw r6, 0x48(r31)
    bl fn_80162D90
    mr r3, r30
    mr r4, r31
    bl fn_8013D9D4
    li r3, 0x5c
    bl fn_800C2218
    mr. r31, r3
    beq L_8017EB8C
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
    lfs f0, lbl_80368778(r0)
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
    L_8017EB8C:
    li r0, -0x1000
    lis r3, lbl_80272090@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80272090@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x115
    bl strlen
    lis r4, lbl_80272090@ha
    mr r5, r3
    addi r4, r4, lbl_80272090@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x115
    bl fn_800C70B0
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_8013D9D4
    lis r3, lbl_80272090@ha
    addi r3, r3, lbl_80272090@l
    addi r3, r3, 0xf3
    bl fn_8000D8EC
    mr r29, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013D874
    cmplwi r3, 0x0
    beq L_8017EC18
    mr r4, r29
    bl fn_80162D90
    L_8017EC18:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017EC34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80272090@ha
    addi r3, r3, lbl_80272090@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x116
    bl fn_8005BBB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017EC60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80272090@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80272090@l
    addi r3, r3, 0x116
    bl fn_8005AD28
    clrlwi. r0, r3, 24
    beq L_8017ECA8
    lis r3, lbl_80272090@ha
    addi r3, r3, lbl_80272090@l
    addi r3, r3, 0x116
    bl fn_8003EFA4
    stw r3, 0x44(r31)
    mr r3, r31
    bl fn_8000C158
    L_8017ECA8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017ECBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017ECE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r7, lbl_80364B10(r0)
    lwz r6, 0x5c(r3)
    rlwinm. r0, r7, 0, 27, 27
    lha r5, 0x4e(r3)
    extsh r9, r6
    beq L_8017ED1C
    rlwinm. r0, r7, 0, 26, 26
    bne L_8017ED1C
    li r4, 0x1
    L_8017ED1C:
    clrlwi. r0, r4, 24
    bne L_8017EDD8
    lwz r7, lbl_80364C40(r0)
    lis r4, 0x800
    addi r0, r4, 0x8
    lha r10, 0x4e(r3)
    lwz r6, 0xc(r7)
    lwz r8, 0x4(r7)
    lwz r4, 0x8(r7)
    and. r0, r6, r0
    xor r0, r4, r8
    and r7, r8, r0
    beq L_8017ED7C
    extsh. r0, r5
    bne L_8017ED70
    cmpw r6, r7
    bne L_8017EDB8
    add r4, r9, r10
    subi r0, r4, 0x1
    sth r0, 0x4e(r3)
    b L_8017EDB8
    L_8017ED70:
    subi r0, r10, 0x1
    sth r0, 0x4e(r3)
    b L_8017EDB8
    L_8017ED7C:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r6, r0
    beq L_8017EDB8
    extsh r0, r5
    subi r4, r9, 0x1
    cmpw r0, r4
    bne L_8017EDB0
    cmpw r6, r7
    bne L_8017EDB8
    subf r0, r4, r10
    sth r0, 0x4e(r3)
    b L_8017EDB8
    L_8017EDB0:
    addi r0, r10, 0x1
    sth r0, 0x4e(r3)
    L_8017EDB8:
    lha r0, 0x4e(r3)
    cmpw r10, r0
    beq L_8017EDD8
    lis r3, lbl_80272090@ha
    li r4, 0x64
    addi r3, r3, lbl_80272090@l
    addi r3, r3, 0x122
    bl fn_80144F04
    L_8017EDD8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017EDE8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r26, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r3, 0x4e(r25)
    lha r31, 0x54(r25)
    lha r0, 0x52(r25)
    mullw r4, r31, r3
    lha r3, 0x58(r25)
    lha r5, 0x12(r25)
    cmpwi r0, 0x0
    lha r0, 0x16(r25)
    lha r30, 0x56(r25)
    subf r5, r5, r0
    add r0, r4, r3
    extsh r29, r5
    extsh r27, r0
    bge L_8017EE54
    sth r30, 0x50(r25)
    sth r27, 0x52(r25)
    b L_8017EE80
    L_8017EE54:
    extsh r3, r30
    lha r4, 0x50(r25)
    addi r3, r3, 0x1
    addi r0, r27, 0x1
    add r3, r4, r3
    srawi r3, r3, 1
    sth r3, 0x50(r25)
    lha r3, 0x52(r25)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x52(r25)
    L_8017EE80:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_8017EF74
    lwz r0, 0x5c(r25)
    cmplwi r0, 0x0
    beq L_8017EF74
    lbz r0, 0x2d(r26)
    li r28, 0x0
    mr r3, r28
    cmplwi r0, 0x0
    bne L_8017EEBC
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_8017EEBC
    li r3, 0x1
    L_8017EEBC:
    clrlwi. r0, r3, 24
    beq L_8017EEEC
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_8017EEDC
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_8017EEE0
    L_8017EEDC:
    li r0, 0x0
    L_8017EEE0:
    cmplw r0, r25
    bne L_8017EEEC
    li r28, 0x1
    L_8017EEEC:
    bl fn_8000A228
    lfs f1, lbl_8036877C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r26, 0x54(r25)
    li r3, -0x1
    lfs f1, lbl_80368778(r0)
    bl fn_8000FA98
    extsh r4, r26
    lha r0, 0x52(r25)
    subf r4, r3, r4
    lha r3, 0x50(r25)
    srawi r4, r4, 1
    mr r5, r28
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008A5BC
    bl fn_8000A228
    lfs f1, lbl_80368780(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lha r4, 0x56(r25)
    srawi r6, r29, 1
    extsh r3, r30
    srawi r0, r31, 1
    subf r3, r4, r3
    mr r5, r29
    mr r9, r28
    add r4, r27, r0
    add r3, r6, r3
    li r6, 0x18
    li r7, 0x19
    li r8, 0x33
    bl fn_80089060
    L_8017EF74:
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017EF9C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r28, r3
    mr r23, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r28
    mr r4, r23
    lwz r12, 0x0(r28)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r8, 0x14(r28)
    li r0, 0x0
    lha r5, 0x18(r28)
    addi r4, r28, 0x68
    lha r7, 0x12(r28)
    mr r3, r28
    lha r6, 0x16(r28)
    subf r8, r8, r5
    mr r5, r4
    sth r0, 0x68(r28)
    subf r6, r7, r6
    sth r0, 0x6a(r28)
    sth r6, 0x6c(r28)
    sth r8, 0x6e(r28)
    bl fn_8013D028
    addi r4, r28, 0x6c
    mr r3, r28
    mr r5, r4
    bl fn_8013D028
    bl fn_8000A228
    lis r3, fn_8013D200@ha
    addi r4, r28, 0x68
    addi r3, r3, fn_8013D200@l
    bl fn_80009B90
    bl fn_8000A218
    lha r3, 0x14(r28)
    li r29, 0x0
    lha r0, 0x18(r28)
    li r30, 0x0
    lha r4, 0x58(r28)
    subf r0, r3, r0
    lha r27, 0x54(r28)
    slwi r3, r4, 1
    lwz r31, 0x64(r28)
    extsh r0, r0
    subf r0, r3, r0
    divw r0, r0, r27
    extsh r26, r0
    b L_8017F0FC
    L_8017F078:
    lwz r0, 0x5c(r28)
    extsh r3, r29
    lha r4, 0x58(r28)
    cmplw r3, r0
    lha r25, 0x56(r28)
    add r0, r30, r4
    extsh r24, r0
    bge L_8017F108
    lwz r3, 0x8(r31)
    bl fn_80016340
    mr. r23, r3
    beq L_8017F0C8
    mr r3, r28
    mr r4, r23
    lwz r12, 0x0(r28)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r8, r3
    b L_8017F0CC
    L_8017F0C8:
    li r8, 0x0
    L_8017F0CC:
    lwz r12, 0x0(r28)
    mr r3, r28
    mr r4, r25
    mr r5, r24
    lwz r12, 0x34(r12)
    mr r7, r23
    li r6, -0x1
    mtctr r12
    bctrl
    lwz r31, 0x4(r31)
    add r30, r30, r27
    addi r29, r29, 0x1
    L_8017F0FC:
    extsh r0, r29
    cmpw r0, r26
    blt L_8017F078
    L_8017F108:
    bl fn_8000A228
    bl fn_80009B68
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8017F130(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xe6
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_80154DF4
    lha r4, 0xc(r31)
    lha r0, 0x10(r31)
    lwz r3, 0x48(r31)
    subf r0, r4, r0
    extsh r4, r0
    addi r0, r4, 0x2
    extsh r31, r0
    bl fn_80035D14
    subfic r0, r3, 0x5
    mr r4, r31
    clrlwi r5, r0, 24
    li r3, 0x0
    li r6, 0x10
    bl fn_80154B9C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017F1D4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r20, 0x20(r1)
    mr r24, r3
    clrlwi r3, r8, 24
    mr r21, r4
    neg r0, r3
    mr r22, r5
    or r0, r0, r3
    mr r23, r7
    srwi r0, r0, 31
    mr r28, r0
    lha r8, 0x12(r24)
    lha r6, 0x16(r24)
    lha r9, 0x56(r24)
    subf r3, r8, r6
    lwz r31, 0x48(r24)
    slwi r6, r9, 1
    lha r25, 0x54(r24)
    extsh r3, r3
    subf r3, r6, r3
    extsh r29, r3
    bl fn_8000A228
    lwz r0, 0x34(r24)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lfs f1, lbl_80368778(r0)
    li r3, -0x1
    bl fn_8000FA98
    extsh r0, r25
    cmplwi r23, 0x0
    subf r0, r3, r0
    srawi r0, r0, 1
    extsh r27, r0
    beq L_8017F4E4
    lis r3, lbl_80272090@ha
    lfs f1, lbl_80368778(r0)
    addi r3, r3, lbl_80272090@l
    li r4, -0x1
    addi r3, r3, 0x13e
    bl fn_80010354
    lis r4, lbl_80272090@ha
    lfs f1, lbl_80368778(r0)
    addi r4, r4, lbl_80272090@l
    extsh r30, r3
    addi r3, r4, 0x141
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_80272090@ha
    lfs f1, lbl_80368778(r0)
    addi r4, r4, lbl_80272090@l
    extsh r26, r3
    addi r3, r4, 0x144
    li r4, -0x1
    bl fn_80010354
    lis r4, lbl_80272090@ha
    lfs f1, lbl_80368778(r0)
    addi r4, r4, lbl_80272090@l
    extsh r25, r3
    addi r3, r4, 0x147
    li r4, -0x1
    bl fn_80010354
    extsh r24, r3
    mr r3, r31
    mr r4, r23
    bl fn_800360D0
    subfic r4, r30, 0x14
    subi r30, r29, 0x14
    extsh r0, r21
    extsb r29, r3
    srawi r4, r4, 1
    mr r3, r31
    add r30, r0, r30
    add r0, r4, r30
    mr r4, r29
    extsh r20, r0
    bl fn_8003624C
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bne L_8017F380
    extsh r0, r22
    lis r6, 0x4330
    add r0, r0, r27
    xoris r4, r20, 0x8000
    xoris r0, r0, 0x8000
    lis r3, lbl_80272090@ha
    stw r4, 0xc(r1)
    addi r3, r3, lbl_80272090@l
    lfd f2, lbl_80368770(r0)
    addi r4, r3, 0x14a
    stw r6, 0x8(r1)
    addi r5, r3, 0x13e
    li r28, 0x13
    li r3, 0x13
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_8017F4E4
    L_8017F380:
    subfic r0, r26, 0x14
    mr r3, r31
    srawi r0, r0, 1
    mr r4, r29
    add r0, r0, r30
    extsh r26, r0
    bl fn_8003624C
    clrlwi r0, r3, 24
    cmplwi r0, 0x2
    bne L_8017F400
    extsh r0, r22
    lis r6, 0x4330
    add r0, r0, r27
    xoris r4, r26, 0x8000
    xoris r0, r0, 0x8000
    lis r3, lbl_80272090@ha
    stw r4, 0x14(r1)
    addi r5, r3, lbl_80272090@l
    lfd f2, lbl_80368770(r0)
    mr r3, r28
    stw r6, 0x10(r1)
    addi r4, r5, 0x14a
    addi r5, r5, 0x141
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_8017F4E4
    L_8017F400:
    subfic r0, r25, 0x14
    mr r3, r31
    srawi r0, r0, 1
    mr r4, r29
    add r0, r0, r30
    extsh r25, r0
    bl fn_8003624C
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_8017F480
    extsh r0, r22
    lis r6, 0x4330
    add r0, r0, r27
    xoris r4, r25, 0x8000
    xoris r0, r0, 0x8000
    lis r3, lbl_80272090@ha
    stw r4, 0x14(r1)
    addi r5, r3, lbl_80272090@l
    lfd f2, lbl_80368770(r0)
    mr r3, r28
    stw r6, 0x10(r1)
    addi r4, r5, 0x14a
    addi r5, r5, 0x144
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_8017F4E4
    L_8017F480:
    subfic r0, r24, 0x14
    lis r6, 0x4330
    srawi r3, r0, 1
    extsh r0, r22
    add r4, r3, r30
    lis r3, lbl_80272090@ha
    extsh r4, r4
    add r0, r0, r27
    xoris r4, r4, 0x8000
    addi r5, r3, lbl_80272090@l
    xoris r0, r0, 0x8000
    stw r4, 0x14(r1)
    lfd f2, lbl_80368770(r0)
    mr r3, r28
    stw r6, 0x10(r1)
    addi r4, r5, 0x14a
    addi r5, r5, 0x147
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    L_8017F4E4:
    cmplwi r23, 0x0
    bne L_8017F548
    extsh r3, r21
    extsh r0, r22
    addi r4, r3, 0x18
    lis r5, 0x4330
    add r0, r0, r27
    lis r3, lbl_80272090@ha
    xoris r4, r4, 0x8000
    stw r5, 0x10(r1)
    xoris r0, r0, 0x8000
    addi r3, r3, lbl_80272090@l
    stw r4, 0x14(r1)
    addi r4, r3, 0x14f
    lfd f2, lbl_80368770(r0)
    li r3, 0x0
    lfd f0, 0x10(r1)
    stw r0, 0xc(r1)
    fsubs f1, f0, f2
    stw r5, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    b L_8017F5D8
    L_8017F548:
    lwz r3, 0x188(r23)
    lbz r3, 0x54(r3)
    bl fn_8003AC28
    mr r0, r3
    lwz r3, 0x188(r23)
    mr r20, r0
    bl fn_800A6E2C
    extsh r23, r21
    lis r6, 0x4330
    addi r4, r23, 0x18
    extsh r0, r22
    xoris r4, r4, 0x8000
    mr r5, r3
    add r21, r0, r27
    stw r6, 0x10(r1)
    xoris r0, r21, 0x8000
    lfd f2, lbl_80368770(r0)
    stw r4, 0x14(r1)
    lis r3, lbl_80272090@ha
    addi r4, r3, lbl_80272090@l
    lfd f0, 0x10(r1)
    mr r3, r28
    stw r0, 0xc(r1)
    addi r4, r4, 0x14a
    fsubs f1, f0, f2
    stw r6, 0x8(r1)
    lfd f0, 0x8(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F9AC
    lis r3, lbl_802EE408@ha
    mr r4, r23
    addi r3, r3, lbl_802EE408@l
    mr r5, r21
    mr r6, r20
    bl fn_80059EE4
    L_8017F5D8:
    lmw r20, 0x20(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8017F5EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bne L_8017F60C
    li r3, 0x0
    b L_8017F67C
    L_8017F60C:
    lwz r5, 0x190(r4)
    li r6, 0x0
    lbz r0, 0x8(r5)
    cmpwi r0, 0x5
    beq L_8017F630
    bge L_8017F678
    cmpwi r0, 0x0
    beq L_8017F630
    b L_8017F678
    L_8017F630:
    lwz r5, 0x188(r4)
    lwz r31, 0x48(r3)
    lwz r0, 0x50(r5)
    cmplwi r0, 0x0
    bne L_8017F64C
    li r3, 0x0
    b L_8017F674
    L_8017F64C:
    mr r3, r31
    bl fn_800360D0
    mr r4, r3
    extsb. r0, r4
    bge L_8017F668
    li r3, 0x0
    b L_8017F674
    L_8017F668:
    mr r3, r31
    extsb r4, r4
    bl fn_80035E10
    L_8017F674:
    mr r6, r3
    L_8017F678:
    mr r3, r6
    L_8017F67C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017F690(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lha r7, 0x4e(r4)
    mr r8, r4
    lha r6, 0x54(r4)
    addi r4, r1, 0xc
    stw r0, 0x24(r1)
    addi r5, r1, 0x8
    mullw r7, r6, r7
    lha r0, 0x56(r8)
    stw r31, 0x1c(r1)
    mr r31, r3
    lha r6, 0x58(r8)
    mr r3, r8
    sth r0, 0x8(r1)
    add r0, r7, r6
    sth r0, 0xa(r1)
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017F6F4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L_8017F778
    lis r3, lbl_802901E0@ha
    addic. r0, r30, 0x5c
    addi r0, r3, lbl_802901E0@l
    stw r0, 0x0(r30)
    beq L_8017F75C
    addic. r0, r30, 0x5c
    beq L_8017F75C
    addic. r0, r30, 0x5c
    beq L_8017F75C
    addi r7, r30, 0x60
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x5c
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x64(r30)
    stw r0, 0xc(r1)
    bl fn_80134734
    L_8017F75C:
    mr r3, r30
    li r4, 0x0
    bl fn_8013CB84
    extsh. r0, r31
    ble L_8017F778
    mr r3, r30
    bl fn_800C21CC
    L_8017F778:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8017F794(...) {
    nofralloc
    lha r8, 0xc(r3)
    li r4, 0x3
    lha r7, 0x10(r3)
    li r0, 0x5
    lha r6, 0xa(r3)
    lha r5, 0xe(r3)
    subf r7, r8, r7
    extsh r7, r7
    sth r4, 0x12(r3)
    subf r4, r6, r5
    extsh r4, r4
    subi r5, r7, 0x5
    sth r0, 0x14(r3)
    subi r4, r4, 0x3
    sth r4, 0x16(r3)
    sth r5, 0x18(r3)
    blr
}

asm void fn_8017F7D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80166644
    lis r4, lbl_8028C5E4@ha
    mr r3, r31
    addi r0, r4, lbl_8028C5E4@l
    stw r0, 0x0(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017F828(...) {
    nofralloc
    lwz r3, 0x188(r3)
    lwz r3, 0x50(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_8017F840(...) {
    nofralloc
    L_8017F840:
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r28, r3
    mr r29, r4
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_8017F874
    bge L_8017F9C8
    cmpwi r0, 0x0
    bge L_8017FB00
    b L_8017F9C8
    L_8017F874:
    lwz r31, 0x8(r28)
    lwz r30, 0x4(r31)
    lwz r25, 0x8(r31)
    lwz r27, 0x8(r30)
    mr r3, r27
    bl fn_80016340
    mr r26, r3
    mr r3, r25
    bl fn_80016340
    cmplwi r26, 0x0
    bne L_8017F8B0
    cmplwi r3, 0x0
    bne L_8017F8B0
    li r0, 0x1
    b L_8017F98C
    L_8017F8B0:
    cmplwi r26, 0x0
    bne L_8017F8C0
    li r0, 0x0
    b L_8017F98C
    L_8017F8C0:
    cmplwi r3, 0x0
    bne L_8017F8D0
    li r0, 0x1
    b L_8017F98C
    L_8017F8D0:
    lwz r3, 0x0(r29)
    mr r4, r27
    bl fn_80036138
    mr r26, r3
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_80036138
    mr r0, r3
    lwz r3, 0x0(r29)
    extsb r25, r0
    mr r4, r25
    bl fn_8003624C
    clrlwi r27, r3, 24
    extsb r26, r26
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_8003624C
    clrlwi r0, r3, 24
    cmplw r0, r27
    beq L_8017F958
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_8003624C
    clrlwi r27, r3, 24
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_8003624C
    clrlwi r3, r3, 24
    subf r0, r27, r3
    orc r3, r3, r27
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_8017F98C
    L_8017F958:
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_800362B4
    clrlwi r27, r3, 24
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_800362B4
    clrlwi r3, r3, 24
    subf r0, r27, r3
    orc r3, r3, r27
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L_8017F98C:
    clrlwi. r0, r0, 24
    beq L_8017FB00
    lwz r3, 0x0(r31)
    lwz r0, 0x4(r31)
    stw r0, 0x0(r31)
    stw r3, 0x4(r31)
    lwz r3, 0x0(r30)
    lwz r0, 0x4(r30)
    stw r0, 0x0(r30)
    stw r3, 0x4(r30)
    lwz r3, 0x4(r28)
    lwz r0, 0x8(r28)
    stw r0, 0x4(r28)
    stw r3, 0x8(r28)
    b L_8017FB00
    L_8017F9C8:
    srwi. r8, r0, 1
    lwz r7, 0x8(r28)
    mr r3, r8
    beq L_8017FA1C
    srwi. r0, r8, 3
    mtctr r0
    beq L_8017FA10
    L_8017F9E4:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_8017F9E4
    andi. r3, r3, 0x7
    beq L_8017FA1C
    L_8017FA10:
    mtctr r3
    L_8017FA14:
    lwz r7, 0x4(r7)
    bdnz L_8017FA14
    L_8017FA1C:
    addi r31, r1, 0x18
    li r0, 0x0
    stw r0, 0x14(r1)
    mr r3, r28
    lwz r0, 0x0(r29)
    addi r4, r1, 0x10
    stw r31, 0x1c(r1)
    stw r31, 0x18(r1)
    lwz r9, 0x4(r28)
    lwz r5, 0x0(r7)
    lwz r6, 0x4(r9)
    stw r6, 0x4(r5)
    lwz r6, 0x0(r7)
    lwz r5, 0x4(r9)
    stw r6, 0x0(r5)
    lwz r5, 0x18(r1)
    stw r7, 0x4(r5)
    lwz r5, 0x18(r1)
    stw r5, 0x0(r7)
    stw r9, 0x18(r1)
    stw r31, 0x4(r9)
    lwz r5, 0x0(r28)
    subf r5, r8, r5
    stw r5, 0x14(r1)
    stw r8, 0x0(r28)
    stw r0, 0x10(r1)
    bl fn_8017F840
    lwz r0, 0x0(r29)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_8017F840
    lwz r0, 0x0(r29)
    mr r3, r28
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_8017FB14
    lwz r25, 0x1c(r1)
    cmplw r25, r31
    beq L_8017FB00
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r25)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r25)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_8017FAF8
    L_8017FAE0:
    mr r3, r25
    lwz r25, 0x4(r25)
    bl fn_800C21CC
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_8017FAF8:
    cmplw r25, r31
    bne L_8017FAE0
    L_8017FB00:
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8017FB14(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    cmplw r23, r24
    beq L_8017FE18
    lwz r31, 0x8(r23)
    addi r30, r23, 0x4
    lwz r29, 0x8(r24)
    addi r28, r24, 0x4
    b L_8017FDEC
    L_8017FB4C:
    lwz r22, 0x8(r29)
    lwz r26, 0x8(r31)
    mr r3, r22
    bl fn_80016340
    mr r21, r3
    mr r3, r26
    bl fn_80016340
    cmplwi r21, 0x0
    bne L_8017FB80
    cmplwi r3, 0x0
    bne L_8017FB80
    li r0, 0x1
    b L_8017FC5C
    L_8017FB80:
    cmplwi r21, 0x0
    bne L_8017FB90
    li r0, 0x0
    b L_8017FC5C
    L_8017FB90:
    cmplwi r3, 0x0
    bne L_8017FBA0
    li r0, 0x1
    b L_8017FC5C
    L_8017FBA0:
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036138
    mr r22, r3
    lwz r3, 0x0(r25)
    mr r4, r26
    bl fn_80036138
    mr r0, r3
    lwz r3, 0x0(r25)
    extsb r20, r0
    mr r4, r20
    bl fn_8003624C
    clrlwi r21, r3, 24
    extsb r22, r22
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_8003624C
    clrlwi r0, r3, 24
    cmplw r0, r21
    beq L_8017FC28
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_8003624C
    clrlwi r21, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_8003624C
    clrlwi r3, r3, 24
    subf r0, r21, r3
    orc r3, r3, r21
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_8017FC5C
    L_8017FC28:
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_800362B4
    clrlwi r21, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_800362B4
    clrlwi r3, r3, 24
    subf r0, r21, r3
    orc r3, r3, r21
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L_8017FC5C:
    clrlwi. r0, r0, 24
    beq L_8017FDE8
    lwz r27, 0x4(r29)
    li r26, 0x1
    b L_8017FD90
    L_8017FC70:
    lwz r22, 0x8(r27)
    lwz r20, 0x8(r31)
    mr r3, r22
    bl fn_80016340
    mr r21, r3
    mr r3, r20
    bl fn_80016340
    cmplwi r21, 0x0
    bne L_8017FCA4
    cmplwi r3, 0x0
    bne L_8017FCA4
    li r0, 0x1
    b L_8017FD80
    L_8017FCA4:
    cmplwi r21, 0x0
    bne L_8017FCB4
    li r0, 0x0
    b L_8017FD80
    L_8017FCB4:
    cmplwi r3, 0x0
    bne L_8017FCC4
    li r0, 0x1
    b L_8017FD80
    L_8017FCC4:
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036138
    mr r21, r3
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80036138
    mr r0, r3
    lwz r3, 0x0(r25)
    extsb r20, r0
    mr r4, r20
    bl fn_8003624C
    clrlwi r22, r3, 24
    extsb r21, r21
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_8003624C
    clrlwi r0, r3, 24
    cmplw r0, r22
    beq L_8017FD4C
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_8003624C
    clrlwi r22, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_8003624C
    clrlwi r3, r3, 24
    subf r0, r22, r3
    orc r3, r3, r22
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_8017FD80
    L_8017FD4C:
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_800362B4
    clrlwi r22, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_800362B4
    clrlwi r3, r3, 24
    subf r0, r22, r3
    orc r3, r3, r22
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L_8017FD80:
    clrlwi. r0, r0, 24
    beq L_8017FD98
    lwz r27, 0x4(r27)
    addi r26, r26, 0x1
    L_8017FD90:
    cmplw r27, r28
    bne L_8017FC70
    L_8017FD98:
    lwz r4, 0x0(r27)
    lwz r3, 0x0(r29)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r29)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    lwz r3, 0x0(r31)
    stw r29, 0x4(r3)
    lwz r0, 0x0(r31)
    stw r0, 0x0(r29)
    mr r29, r27
    stw r4, 0x0(r31)
    stw r31, 0x4(r4)
    lwz r0, 0x0(r24)
    subf r0, r26, r0
    stw r0, 0x0(r24)
    lwz r0, 0x0(r23)
    add r0, r0, r26
    stw r0, 0x0(r23)
    L_8017FDE8:
    lwz r31, 0x4(r31)
    L_8017FDEC:
    cmplw r31, r30
    beq L_8017FDFC
    cmplw r29, r28
    bne L_8017FB4C
    L_8017FDFC:
    cmplw r29, r28
    beq L_8017FE18
    stw r31, 0x8(r1)
    mr r3, r23
    mr r5, r24
    addi r4, r1, 0x8
    bl fn_8017FE2C
    L_8017FE18:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8017FE2C(...) {
    nofralloc
    lwz r0, 0x0(r5)
    cmplwi r0, 0x0
    beqlr
    addi r7, r5, 0x4
    lwz r6, 0x0(r4)
    lwz r8, 0x8(r5)
    li r0, 0x0
    lwz r9, 0x4(r5)
    stw r7, 0x4(r7)
    stw r7, 0x0(r7)
    lwz r4, 0x0(r6)
    stw r8, 0x4(r4)
    lwz r4, 0x0(r6)
    stw r4, 0x0(r8)
    stw r9, 0x0(r6)
    stw r6, 0x4(r9)
    lwz r6, 0x0(r3)
    lwz r4, 0x0(r5)
    add r4, r6, r4
    stw r4, 0x0(r3)
    stw r0, 0x0(r5)
    blr
}

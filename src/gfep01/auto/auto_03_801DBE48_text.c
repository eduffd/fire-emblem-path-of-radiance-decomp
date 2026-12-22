extern void fn_801DBE48(...);
extern void fn_801DBEB0(...);
extern void fn_801DCFD4(...);
extern void fn_801DE634(...);
extern void fn_801DEE04(...);
extern void fn_801DEF28(...);
extern void fn_801DF078(...);
extern void fn_801DF0F0(...);
extern void fn_801DF14C(...);
extern void fn_801DF18C(...);
extern void fn_801DF1D0(...);
extern void fn_801DF248(...);
extern void fn_801DF270(...);
extern void fn_801DF4D4(...);
extern void fn_801DF608(...);
extern void fn_801DFDBC(...);
extern void fn_801E0B58(...);
extern void fn_801E0C38(...);
extern void fn_801E0E78(...);
extern void fn_801E0ED4(...);
extern void fn_801E0F18(...);
extern void fn_801E1104(...);
extern void fn_801E117C(...);
extern void fn_801E1300(...);
extern void OSGetTime(...);
extern void fn_800068FC(...);
extern void fn_800074B0(...);
extern void fn_80007718(...);
extern void fn_800077EC(...);
extern void fn_80007918(...);
extern void fn_80007958(...);
extern void fn_80007978(...);
extern void fn_800079B0(...);
extern void fn_800079C4(...);
extern void fn_800079D8(...);
extern void fn_80009CA8(...);
extern void fn_80009CB4(...);
extern void fn_80009D34(...);
extern void fn_80009E9C(...);
extern void fn_8000A0B8(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C028(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_80010164(...);
extern void fn_80010CA0(...);
extern void fn_8005C538(...);
extern void fn_8005C74C(...);
extern void fn_8006F9B8(...);
extern void fn_8006F9F0(...);
extern void fn_8006FB14(...);
extern void fn_8007D754(...);
extern void fn_8007DC64(...);
extern void fn_8008A234(...);
extern void fn_8008C084(...);
extern void fn_8008D538(...);
extern void fn_80148640(...);
extern void fn_8015B628(...);
extern void fn_8018F780(...);
extern void fn_801E3ABC(...);
extern void fn_801E5424(...);
extern void fn_801E6C9C(...);
extern void fn_80223624(...);
extern void fn_80235530(...);
extern void fn_8023574C(...);
extern void fn_802358C8(...);
extern void fn_8023D130(...);
extern void fn_8023D1A0(...);
extern void fn_80241388(...);
extern unsigned char jumptable_802A3FDC;
extern unsigned char lbl_80288068;
extern unsigned char lbl_80288098;
extern unsigned char lbl_802A3CF0;
extern unsigned char lbl_802A3ED0;
extern unsigned char lbl_802A3EEC;
extern unsigned char lbl_802A3F00;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_803757BC;
extern unsigned char lbl_80376594;
extern unsigned char lbl_803765A0;
extern unsigned char lbl_80379A20;
extern unsigned char lbl_80379A24;
extern unsigned char lbl_80379A28;
extern unsigned char lbl_80379A2C;
extern unsigned char lbl_80379A30;
extern unsigned char lbl_80379A34;
extern unsigned char lbl_80379A38;
extern unsigned char lbl_80379A3C;
extern unsigned char lbl_80379A40;
extern unsigned char lbl_80379A44;
extern unsigned char lbl_80379A48;
extern unsigned char lbl_80379A4C;
extern unsigned char lbl_80379A50;
extern unsigned char lbl_80379A54;
extern unsigned char lbl_80379A58;
extern unsigned char lbl_80379A5C;
extern unsigned char lbl_80379A60;
extern unsigned char lbl_80379A64;
extern unsigned char lbl_80379A68;
extern unsigned char lbl_80379A6C;
extern unsigned char lbl_80379A70;
extern unsigned char lbl_80379A78;
extern unsigned char lbl_80379A80;
extern unsigned char lbl_80379A84;
extern unsigned char lbl_80379A88;
extern unsigned char lbl_80379A8C;
extern unsigned char lbl_80379A90;
extern unsigned char lbl_80379A94;
extern unsigned char lbl_80379A98;
extern unsigned char lbl_80379A9C;
extern unsigned char lbl_80379AA0;
extern unsigned char lbl_80379AA4;
extern unsigned char lbl_80379AA8;
extern unsigned char lbl_80379AAC;
extern unsigned char lbl_80379AB0;
extern void memcpy(...);
extern void memset(...);

asm void fn_801DBE48(...) {
    nofralloc
    lha r8, 0x0(r3)
    clrlwi. r0, r6, 24
    ori r0, r8, 0x1
    sth r0, 0x0(r3)
    beq L_801DBE6C
    lha r0, 0x0(r3)
    ori r0, r0, 0x2
    sth r0, 0x0(r3)
    b L_801DBE78
    L_801DBE6C:
    lha r0, 0x0(r3)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r3)
    L_801DBE78:
    clrlwi. r0, r7, 24
    beq L_801DBE90
    lha r0, 0x0(r3)
    ori r0, r0, 0x4
    sth r0, 0x0(r3)
    b L_801DBE9C
    L_801DBE90:
    lha r0, 0x0(r3)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r3)
    L_801DBE9C:
    li r0, 0x64
    sth r0, 0x2(r3)
    sth r4, 0x8(r3)
    sth r5, 0xa(r3)
    blr
}

asm void fn_801DBEB0(...) {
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
    stmw r27, 0x9c(r1)
    lwz r0, lbl_803753B0(r0)
    lwz r29, 0x30(r3)
    rlwinm. r0, r0, 0, 27, 27
    bne L_801DBF8C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_80223624
    mr r30, r3
    cmpwi r30, -0x80
    bne L_801DBF14
    li r0, 0x28
    stw r0, 0x0(r29)
    L_801DBF14:
    cmpwi r30, -0x1
    beq L_801DBF8C
    lha r3, 0x16(r29)
    addis r0, r3, 0x0
    cmplwi r0, 0xffff
    beq L_801DBF88
    cmpwi r3, -0x3
    bne L_801DBF58
    cmpwi r30, -0x2
    beq L_801DBF44
    cmpwi r30, 0x0
    bne L_801DBF58
    L_801DBF44:
    li r0, 0x0
    lis r3, lbl_802A3F00@ha
    stw r0, 0x0(r29)
    addi r3, r3, lbl_802A3F00@l
    bl fn_8000C028
    L_801DBF58:
    lha r0, 0x16(r29)
    cmpwi r0, -0x2
    beq L_801DBF6C
    extsh. r0, r0
    bne L_801DBF88
    L_801DBF6C:
    cmpwi r30, -0x3
    bne L_801DBF88
    li r0, 0x0
    lis r3, lbl_802A3F00@ha
    stw r0, 0x0(r29)
    addi r3, r3, lbl_802A3F00@l
    bl fn_8000C028
    L_801DBF88:
    sth r30, 0x16(r29)
    L_801DBF8C:
    lha r0, 0x62(r29)
    cmpwi r0, 0x64
    beq L_801DBFC0
    bge L_801DBFA8
    cmpwi r0, 0x0
    beq L_801DBFB4
    b L_801DC0C8
    L_801DBFA8:
    cmpwi r0, 0x12c
    beq L_801DC000
    b L_801DC0C8
    L_801DBFB4:
    li r0, 0x0
    sth r0, 0x60(r29)
    b L_801DC0C8
    L_801DBFC0:
    lfs f2, 0x6c(r29)
    lfs f1, lbl_80379A28(r0)
    lfs f0, lbl_80379A2C(r0)
    fadds f1, f2, f1
    stfs f1, 0x6c(r29)
    lfs f1, 0x6c(r29)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801DBFEC
    fsubs f0, f1, f0
    stfs f0, 0x6c(r29)
    L_801DBFEC:
    li r0, 0x0
    lfs f0, lbl_80379A30(r0)
    sth r0, 0x70(r29)
    stfs f0, 0x74(r29)
    b L_801DC0C8
    L_801DC000:
    lha r5, 0x64(r29)
    lis r4, 0x4330
    stw r4, 0x18(r1)
    li r3, 0x0
    addi r0, r5, 0x1
    lfd f4, lbl_80379A70(r0)
    sth r0, 0x64(r29)
    lfs f1, lbl_80379A34(r0)
    lha r5, 0x64(r29)
    lha r0, 0x66(r29)
    xoris r5, r5, 0x8000
    stw r4, 0x20(r1)
    xoris r0, r0, 0x8000
    lfs f2, lbl_80379A38(r0)
    stw r5, 0x1c(r1)
    stw r0, 0x24(r1)
    lfd f3, 0x18(r1)
    lfd f0, 0x20(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    lis r0, 0x4330
    stw r0, 0x30(r1)
    li r3, 0x0
    lfd f4, lbl_80379A70(r0)
    stfd f0, 0x28(r1)
    lfs f1, lbl_80379A30(r0)
    lwz r4, 0x2c(r1)
    stw r0, 0x38(r1)
    lfs f2, lbl_80379A34(r0)
    sth r4, 0x70(r29)
    lha r4, 0x64(r29)
    lha r0, 0x66(r29)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    stw r0, 0x3c(r1)
    lfd f3, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f3, f3, f4
    fsubs f4, f0, f4
    bl fn_800068FC
    stfs f1, 0x74(r29)
    lha r3, 0x64(r29)
    lha r0, 0x66(r29)
    cmpw r3, r0
    blt L_801DC0C8
    li r0, 0x0
    sth r0, 0x62(r29)
    L_801DC0C8:
    li r30, 0x0
    mr r31, r29
    L_801DC0D0:
    lha r0, 0x7e(r31)
    lbz r4, 0x15(r29)
    cmpwi r0, 0xc8
    extsb r4, r4
    beq L_801DC280
    bge L_801DC118
    cmpwi r0, 0x69
    beq L_801DC1D8
    bge L_801DC10C
    cmpwi r0, 0x64
    beq L_801DC154
    bge L_801DC430
    cmpwi r0, 0x0
    beq L_801DC148
    b L_801DC430
    L_801DC10C:
    cmpwi r0, 0x6e
    beq L_801DC430
    b L_801DC430
    L_801DC118:
    cmpwi r0, 0x12c
    beq L_801DC3AC
    bge L_801DC13C
    cmpwi r0, 0xd2
    beq L_801DC430
    bge L_801DC430
    cmpwi r0, 0xcd
    beq L_801DC304
    b L_801DC430
    L_801DC13C:
    cmpwi r0, 0x190
    beq L_801DC3F0
    b L_801DC430
    L_801DC148:
    li r0, 0x0
    sth r0, 0x7c(r31)
    b L_801DC430
    L_801DC154:
    lha r3, 0x7c(r31)
    subfic r0, r4, 0x6
    li r4, 0x69
    ori r3, r3, 0x1
    sth r3, 0x7c(r31)
    mulli r3, r0, 0x1e
    sth r4, 0x7e(r31)
    lha r0, 0x86(r31)
    mulli r0, r0, 0x3c
    add r3, r3, r0
    addi r0, r3, 0x2d
    sth r0, 0x8a(r31)
    lha r0, 0x86(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801DC1B4
    li r3, -0x156
    li r0, 0x9e
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    b L_801DC1C8
    L_801DC1B4:
    li r3, 0x292
    li r0, 0x9e
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    L_801DC1C8:
    li r3, 0x0
    li r0, 0xf
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L_801DC1D8:
    lha r4, 0x80(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80379A70(r0)
    sth r0, 0x80(r31)
    lha r0, 0x8c(r31)
    lha r5, 0x90(r31)
    lha r4, 0x80(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x82(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    sth r0, 0x88(r31)
    lha r3, 0x80(r31)
    lha r0, 0x82(r31)
    cmpw r3, r0
    blt L_801DC430
    li r0, 0x6e
    sth r0, 0x7e(r31)
    b L_801DC430
    L_801DC280:
    lha r3, 0x7c(r31)
    subfic r0, r4, 0x6
    li r4, 0xcd
    ori r3, r3, 0x1
    sth r3, 0x7c(r31)
    mulli r3, r0, 0x1e
    sth r4, 0x7e(r31)
    lha r0, 0x86(r31)
    mulli r0, r0, 0x3c
    add r3, r3, r0
    addi r0, r3, 0x2d
    sth r0, 0x8a(r31)
    lha r0, 0x86(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801DC2E0
    li r3, 0x9e
    li r0, 0x292
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    b L_801DC2F4
    L_801DC2E0:
    li r3, 0x9e
    li r0, -0x156
    sth r3, 0x8c(r31)
    sth r3, 0x88(r31)
    sth r0, 0x90(r31)
    L_801DC2F4:
    li r3, 0x0
    li r0, 0xf
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L_801DC304:
    lha r4, 0x80(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80379A70(r0)
    sth r0, 0x80(r31)
    lha r0, 0x8c(r31)
    lha r5, 0x90(r31)
    lha r4, 0x80(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x82(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    sth r0, 0x88(r31)
    lha r3, 0x80(r31)
    lha r0, 0x82(r31)
    cmpw r3, r0
    blt L_801DC430
    li r0, 0xd2
    sth r0, 0x7e(r31)
    b L_801DC430
    L_801DC3AC:
    lha r0, 0x7c(r31)
    li r7, 0x69
    li r6, 0x28
    li r5, 0x292
    ori r0, r0, 0x1
    li r4, 0x9e
    sth r0, 0x7c(r31)
    li r3, 0x0
    li r0, 0xf
    sth r7, 0x7e(r31)
    sth r6, 0x8a(r31)
    sth r5, 0x8c(r31)
    sth r5, 0x88(r31)
    sth r4, 0x90(r31)
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    b L_801DC430
    L_801DC3F0:
    lha r0, 0x7c(r31)
    li r7, 0xcd
    li r6, 0x28
    li r5, 0x9e
    ori r0, r0, 0x1
    li r4, -0x156
    sth r0, 0x7c(r31)
    li r3, 0x0
    li r0, 0xf
    sth r7, 0x7e(r31)
    sth r6, 0x8a(r31)
    sth r5, 0x8c(r31)
    sth r5, 0x88(r31)
    sth r4, 0x90(r31)
    sth r3, 0x80(r31)
    sth r0, 0x82(r31)
    L_801DC430:
    addi r30, r30, 0x1
    addi r31, r31, 0x34
    cmpwi r30, 0x6
    blt L_801DC0D0
    li r28, 0x0
    mr r27, r29
    L_801DC448:
    mr r4, r29
    addi r3, r27, 0x1b4
    bl fn_801DE634
    addi r28, r28, 0x1
    addi r27, r27, 0x4c
    cmpwi r28, 0x5
    blt L_801DC448
    lha r0, 0x332(r29)
    cmpwi r0, 0x6e
    beq L_801DC4C4
    bge L_801DC48C
    cmpwi r0, 0x64
    beq L_801DC4B0
    bge L_801DC524
    cmpwi r0, 0x0
    beq L_801DC4A4
    b L_801DC524
    L_801DC48C:
    cmpwi r0, 0xd2
    beq L_801DC4FC
    bge L_801DC524
    cmpwi r0, 0xc8
    beq L_801DC4E8
    b L_801DC524
    L_801DC4A4:
    li r0, 0x0
    sth r0, 0x330(r29)
    b L_801DC524
    L_801DC4B0:
    lha r3, 0x330(r29)
    li r0, 0x6e
    ori r3, r3, 0x1
    sth r3, 0x330(r29)
    sth r0, 0x332(r29)
    L_801DC4C4:
    lha r3, 0x34e(r29)
    addi r0, r3, 0x1
    sth r0, 0x34e(r29)
    lha r0, 0x34e(r29)
    cmpwi r0, 0x5
    blt L_801DC524
    li r0, 0x5
    sth r0, 0x34e(r29)
    b L_801DC524
    L_801DC4E8:
    lha r3, 0x330(r29)
    li r0, 0xd2
    ori r3, r3, 0x1
    sth r3, 0x330(r29)
    sth r0, 0x332(r29)
    L_801DC4FC:
    lha r3, 0x34e(r29)
    subi r0, r3, 0x1
    sth r0, 0x34e(r29)
    lha r0, 0x34e(r29)
    cmpwi r0, 0x1
    bge L_801DC524
    li r0, 0x0
    sth r0, 0x34e(r29)
    sth r0, 0x332(r29)
    sth r0, 0x330(r29)
    L_801DC524:
    addi r3, r29, 0x330
    bl fn_801DF608
    li r30, 0x0
    mr r31, r29
    L_801DC534:
    lha r0, 0x51c(r31)
    cmpwi r0, 0x64
    beq L_801DC68C
    bge L_801DC550
    cmpwi r0, 0x0
    beq L_801DC55C
    b L_801DC68C
    L_801DC550:
    cmpwi r0, 0xc8
    beq L_801DC568
    b L_801DC68C
    L_801DC55C:
    li r0, 0x0
    sth r0, 0x51a(r31)
    b L_801DC68C
    L_801DC568:
    lha r4, 0x51e(r31)
    lis r6, 0x4330
    stw r6, 0x38(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80379A70(r0)
    sth r0, 0x51e(r31)
    lha r0, 0x526(r31)
    lha r5, 0x52a(r31)
    lha r4, 0x51e(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x520(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x3c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x38(r1)
    stw r5, 0x34(r1)
    fsubs f1, f0, f4
    stw r6, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f2, f0, f4
    stw r6, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    lis r6, 0x4330
    stw r6, 0x40(r1)
    li r3, 0x4
    lfd f4, lbl_80379A70(r0)
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    stw r6, 0x48(r1)
    sth r0, 0x522(r31)
    lha r0, 0x528(r31)
    lha r5, 0x52c(r31)
    lha r4, 0x51e(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x520(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x44(r1)
    xoris r0, r0, 0x8000
    stw r5, 0x4c(r1)
    lfd f1, 0x40(r1)
    lfd f0, 0x48(r1)
    stw r4, 0x54(r1)
    fsubs f1, f1, f4
    fsubs f2, f0, f4
    stw r6, 0x50(r1)
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f3, f0, f4
    stw r6, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    sth r0, 0x524(r31)
    lha r3, 0x51e(r31)
    lha r0, 0x520(r31)
    cmpw r3, r0
    blt L_801DC68C
    li r0, 0x64
    sth r0, 0x51c(r31)
    L_801DC68C:
    addi r30, r30, 0x1
    addi r31, r31, 0x14
    cmpwi r30, 0x2
    blt L_801DC534
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lbz r0, 0x5c(r29)
    cmplwi r0, 0x0
    beq L_801DC73C
    lha r3, 0x5e(r29)
    lis r0, 0x4330
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f31, f0, f1
    bl fn_8000A380
    fmr f1, f31
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A40(r0)
    fmr f2, f1
    lfs f4, lbl_80379A44(r0)
    bl fn_80007918
    lbz r6, 0x5c(r29)
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    bl fn_800077EC
    bl fn_800079C4
    L_801DC73C:
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lha r0, 0x60(r29)
    clrlwi. r0, r0, 31
    beq L_801DC970
    bl fn_8000A380
    lfs f1, lbl_80379A48(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x8
    li r5, 0x11
    bl fn_8000A0B8
    lbz r3, 0x78(r29)
    bl fn_80009CA8
    bl fn_8000A370
    lfs f0, 0x6c(r29)
    lis r3, 0x8889
    subi r0, r3, 0x7777
    lfs f1, lbl_80379A30(r0)
    fctiwz f3, f0
    lfs f0, 0x74(r29)
    lfs f2, lbl_80379A4C(r0)
    li r3, 0x2
    fsubs f0, f1, f0
    stfd f3, 0x60(r1)
    lwz r4, 0x64(r1)
    fmuls f28, f2, f0
    clrlwi r6, r4, 24
    mulhw r0, r0, r6
    add r0, r0, r6
    srawi r4, r0, 3
    srwi r5, r4, 31
    srawi r0, r0, 3
    add r4, r4, r5
    mulli r5, r4, 0xf
    srwi r4, r0, 31
    add r0, r0, r4
    subf r4, r5, r6
    mulli r4, r4, 0x28
    mulli r0, r0, 0x28
    extsh r31, r4
    extsh r30, r0
    bl fn_800079D8
    lha r0, 0x68(r29)
    lis r5, 0x4330
    lha r4, 0x6a(r29)
    xoris r3, r31, 0x8000
    xoris r6, r0, 0x8000
    xoris r0, r30, 0x8000
    xoris r4, r4, 0x8000
    stw r6, 0x5c(r1)
    lfd f4, lbl_80379A70(r0)
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r4, 0x54(r1)
    fsubs f1, f0, f4
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fadds f1, f1, f28
    stw r3, 0x4c(r1)
    fsubs f2, f0, f4
    stw r5, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f2, f2, f28
    stw r0, 0x44(r1)
    fsubs f3, f0, f4
    stw r5, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f4, f0, f4
    bl fn_80007978
    lha r6, 0x68(r29)
    lis r5, 0x4330
    lha r4, 0x6a(r29)
    addi r3, r31, 0x28
    addi r6, r6, 0x28
    addi r0, r30, 0x28
    addi r4, r4, 0x28
    xoris r3, r3, 0x8000
    xoris r6, r6, 0x8000
    stw r5, 0x38(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x3c(r1)
    lfd f4, lbl_80379A70(r0)
    lfd f0, 0x38(r1)
    stw r4, 0x34(r1)
    fsubs f1, f0, f4
    stw r5, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f1, f1, f28
    stw r3, 0x2c(r1)
    fsubs f2, f0, f4
    stw r5, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f2, f28
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r5, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_80007718
    lha r5, 0x68(r29)
    lis r4, 0x4330
    lha r3, 0x6a(r29)
    addi r5, r5, 0x14
    lhz r0, 0x70(r29)
    addi r3, r3, 0x18
    stw r4, 0x18(r1)
    xoris r5, r5, 0x8000
    lfd f2, lbl_80379A70(r0)
    xoris r3, r3, 0x8000
    stw r5, 0x1c(r1)
    lfd f3, lbl_80379A78(r0)
    lfd f0, 0x18(r1)
    stw r3, 0x6c(r1)
    fsubs f1, f0, f2
    stw r4, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f2, f0, f2
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f3, f0, f3
    bl fn_800074B0
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379A50(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    L_801DC970:
    li r30, 0x0
    mr r31, r29
    L_801DC978:
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lha r3, 0x7c(r31)
    clrlwi. r0, r3, 31
    beq L_801DCCF4
    rlwinm. r0, r3, 0, 30, 30
    beq L_801DC9BC
    bl fn_8000A380
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    b L_801DC9CC
    L_801DC9BC:
    bl fn_8000A380
    li r3, 0x40
    bl fn_80009CA8
    bl fn_8000A370
    L_801DC9CC:
    lha r3, 0x8a(r31)
    lis r5, 0x4330
    lha r0, 0x88(r31)
    li r4, 0x0
    xoris r3, r3, 0x8000
    stw r5, 0x70(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    stw r3, 0x74(r1)
    lwz r3, lbl_80376594(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x6c(r1)
    fsubs f30, f0, f1
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f31, f0, f1
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x60(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x64(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x5c(r1)
    fsubs f28, f0, f1
    stw r4, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f29, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r3, lbl_80376594(r0)
    stw r0, 0x10(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f31
    fmr f2, f30
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r27, 0x54(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f31, f29
    stw r0, 0x50(r1)
    fadds f2, f30, f28
    lfd f0, 0x50(r1)
    stw r28, 0x4c(r1)
    fsubs f3, f0, f4
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379A54(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r3, 0x8a(r31)
    lis r5, 0x4330
    lha r0, 0x88(r31)
    li r4, 0x1
    xoris r3, r3, 0x8000
    stw r5, 0x40(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    stw r3, 0x44(r1)
    lwz r3, lbl_80376594(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x3c(r1)
    fsubs f31, f0, f1
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f30, f0, f1
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x30(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x34(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f29, f0, f1
    stw r4, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f28, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x1
    lwz r3, lbl_80376594(r0)
    stw r0, 0xc(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x1
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r28, 0x24(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f30, f28
    stw r0, 0x20(r1)
    fadds f2, f31, f29
    lfd f0, 0x20(r1)
    stw r27, 0x1c(r1)
    fsubs f3, f0, f4
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    addi r27, r31, 0x94
    lfs f1, lbl_80379A30(r0)
    mr r3, r27
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0x88(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0x8a(r31)
    addi r0, r4, 0x90
    stw r5, 0x7c(r1)
    xoris r6, r0, 0x8000
    addi r0, r3, 0x4
    stw r7, 0x78(r1)
    mr r8, r27
    lfd f4, lbl_80379A70(r0)
    extsh r4, r0
    lfd f0, 0x78(r1)
    li r5, 0x1
    stw r6, 0x84(r1)
    li r6, 0x1
    fsubs f5, f0, f4
    lfs f3, lbl_80379A58(r0)
    stw r7, 0x80(r1)
    li r7, 0x0
    lfs f1, lbl_80379A30(r0)
    lfd f0, 0x80(r1)
    lfs f2, lbl_80379A34(r0)
    fsubs f0, f0, f4
    fnmsubs f0, f3, f5, f0
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r3, 0x8c(r1)
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379A30(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    L_801DCCF4:
    addi r30, r30, 0x1
    addi r31, r31, 0x34
    cmpwi r30, 0x6
    blt L_801DC978
    li r28, 0x0
    mr r27, r29
    L_801DCD0C:
    addi r3, r27, 0x1b4
    bl fn_801DCFD4
    addi r28, r28, 0x1
    addi r27, r27, 0x4c
    cmpwi r28, 0x5
    blt L_801DCD0C
    addi r3, r29, 0x330
    bl fn_801DFDBC
    li r30, 0x0
    mr r31, r29
    L_801DCD34:
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lha r3, 0x51a(r31)
    clrlwi. r0, r3, 31
    beq L_801DCF78
    rlwinm. r0, r3, 0, 30, 30
    beq L_801DCF20
    bl fn_8000A380
    lfs f1, lbl_80379A48(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl OSGetTime
    lis r6, 0x8000
    lis r5, 0x1062
    lwz r0, 0xf8(r6)
    addi r6, r5, 0x4dd3
    li r5, 0x0
    srwi r0, r0, 2
    mulhwu r0, r6, r0
    srwi r6, r0, 6
    bl fn_80235530
    li r5, 0x0
    li r6, 0x7d0
    bl fn_8023574C
    bl fn_802358C8
    lfs f2, lbl_80379A5C(r0)
    lfs f0, lbl_80379A64(r0)
    fdivs f2, f1, f2
    lfs f1, lbl_80379A60(r0)
    fmuls f0, f0, f2
    fmuls f1, f1, f0
    bl fn_80241388
    lha r4, 0x524(r31)
    lis r5, 0x4330
    lha r3, 0x522(r31)
    frsp f1, f1
    addi r0, r4, 0x4
    lfs f0, lbl_80379A68(r0)
    xoris r4, r0, 0x8000
    subi r0, r3, 0x18
    stw r4, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_80379A70(r0)
    stw r5, 0x88(r1)
    fmuls f1, f0, f1
    lwz r3, lbl_80376594(r0)
    li r4, 0x7
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f2, f0, f3
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fadds f31, f2, f1
    fsubs f30, f0, f3
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x78(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x7c(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f29, f0, f1
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f28, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x7
    lwz r3, lbl_80376594(r0)
    stw r0, 0x8(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r28, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x7
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f30
    fmr f2, f31
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r28, 0x6c(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f30, f28
    stw r0, 0x68(r1)
    fadds f2, f31, f29
    lfd f0, 0x68(r1)
    stw r27, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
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
    lfs f1, lbl_80379A50(r0)
    bl fn_80009D34
    bl fn_8000A370
    b L_801DCF78
    L_801DCF20:
    bl fn_8000A380
    lfs f1, lbl_80379A6C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r3, 0x522(r31)
    li r5, 0x1
    lha r4, 0x524(r31)
    bl fn_8008D538
    lha r3, 0x522(r31)
    li r5, 0x6c
    lha r4, 0x524(r31)
    li r6, 0x18
    addi r3, r3, 0x1e
    li r7, 0x19
    addi r4, r4, 0x12
    li r8, 0x4b
    li r9, 0x1
    bl fn_8008C084
    bl fn_8000A380
    lfs f1, lbl_80379A4C(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801DCF78:
    addi r30, r30, 0x1
    addi r31, r31, 0x14
    cmpwi r30, 0x2
    blt L_801DCD34
    lbz r0, 0x1a(r29)
    extsb. r0, r0
    beq L_801DCFA0
    addi r3, r29, 0x1a
    li r4, 0x0
    bl fn_8007D754
    L_801DCFA0:
    psq_l f31, 0xe8(r1), 0, 0
    lfd f31, 0xe0(r1)
    psq_l f30, 0xd8(r1), 0, 0
    lfd f30, 0xd0(r1)
    psq_l f29, 0xc8(r1), 0, 0
    lfd f29, 0xc0(r1)
    psq_l f28, 0xb8(r1), 0, 0
    lfd f28, 0xb0(r1)
    lmw r27, 0x9c(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_801DCFD4(...) {
    nofralloc
    stwu r1, -0x110(r1)
    mflr r0
    stw r0, 0x114(r1)
    stfd f31, 0x100(r1)
    psq_st f31, 0x108(r1), 0, 0
    stfd f30, 0xf0(r1)
    psq_st f30, 0xf8(r1), 0, 0
    stfd f29, 0xe0(r1)
    psq_st f29, 0xe8(r1), 0, 0
    stfd f28, 0xd0(r1)
    psq_st f28, 0xd8(r1), 0, 0
    stfd f27, 0xc0(r1)
    psq_st f27, 0xc8(r1), 0, 0
    stfd f26, 0xb0(r1)
    psq_st f26, 0xb8(r1), 0, 0
    stmw r25, 0x94(r1)
    mr r31, r3
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lha r3, 0x0(r31)
    clrlwi. r0, r3, 31
    beq L_801DE5F0
    rlwinm. r0, r3, 0, 30, 30
    beq L_801DD05C
    bl fn_8000A380
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    b L_801DD06C
    L_801DD05C:
    bl fn_8000A380
    li r3, 0x40
    bl fn_80009CA8
    bl fn_8000A370
    L_801DD06C:
    bl fn_8000A380
    lha r0, 0x3c(r31)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    xoris r3, r3, 0x8000
    lhz r27, 0x38(r31)
    stw r3, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    mr r4, r27
    stw r5, 0x30(r1)
    lwz r3, lbl_80376594(r0)
    lfd f0, 0x30(r1)
    stw r0, 0x3c(r1)
    fsubs f29, f0, f1
    stw r5, 0x38(r1)
    lfd f0, 0x38(r1)
    fsubs f28, f0, f1
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x40(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x44(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f27, f0, f1
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    mr r4, r27
    lwz r3, lbl_80376594(r0)
    stw r0, 0x18(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    mr r4, r27
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r26, 0x54(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f28, f26
    stw r0, 0x50(r1)
    fadds f2, f29, f27
    lfd f0, 0x50(r1)
    stw r25, 0x5c(r1)
    fsubs f3, f0, f4
    stw r0, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x18(r1)
    li r6, 0xff
    lbz r4, 0x19(r1)
    lbz r5, 0x1a(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379A80(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    li r4, 0x5
    xoris r3, r3, 0x8000
    stw r5, 0x60(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    stw r3, 0x64(r1)
    lwz r3, lbl_80376594(r0)
    lfd f0, 0x60(r1)
    stw r0, 0x6c(r1)
    fsubs f29, f0, f1
    stw r5, 0x68(r1)
    lfd f0, 0x68(r1)
    fsubs f28, f0, f1
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x70(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x74(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x70(r1)
    stw r0, 0x7c(r1)
    fsubs f27, f0, f1
    stw r4, 0x78(r1)
    lfd f0, 0x78(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80376594(r0)
    stw r0, 0x14(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x5
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r26, 0x84(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f28, f26
    stw r0, 0x80(r1)
    fadds f2, f29, f27
    lfd f0, 0x80(r1)
    stw r25, 0x8c(r1)
    fsubs f3, f0, f4
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x14(r1)
    li r6, 0xff
    lbz r4, 0x15(r1)
    lbz r5, 0x16(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lis r3, lbl_8033BFB8@ha
    lha r4, 0xa(r31)
    addi r30, r3, lbl_8033BFB8@l
    lbz r0, 0x44(r30)
    addi r3, r4, 0x61
    extsh r29, r3
    cmplwi r0, 0x0
    bne L_801DD31C
    lha r3, 0xc(r31)
    addi r0, r3, 0xa
    extsh r28, r0
    b L_801DD328
    L_801DD31C:
    lha r3, 0xc(r31)
    addi r0, r3, 0xd
    extsh r28, r0
    L_801DD328:
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801DD5A0
    lis r3, lbl_802A3CF0@ha
    li r0, 0x4
    addi r5, r3, lbl_802A3CF0@l
    lbz r3, 0x16(r31)
    li r4, 0x0
    mtctr r0
    L_801DD34C:
    lwz r0, 0x0(r5)
    cmpw r3, r0
    bne L_801DD35C
    b L_801DD3FC
    L_801DD35C:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD36C
    b L_801DD3FC
    L_801DD36C:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD37C
    b L_801DD3FC
    L_801DD37C:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD38C
    b L_801DD3FC
    L_801DD38C:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD39C
    b L_801DD3FC
    L_801DD39C:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD3AC
    b L_801DD3FC
    L_801DD3AC:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD3BC
    b L_801DD3FC
    L_801DD3BC:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD3CC
    b L_801DD3FC
    L_801DD3CC:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD3DC
    b L_801DD3FC
    L_801DD3DC:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DD3EC
    b L_801DD3FC
    L_801DD3EC:
    addi r5, r5, 0xc
    addi r4, r4, 0x9
    bdnz L_801DD34C
    li r5, 0x0
    L_801DD3FC:
    cmplwi r5, 0x0
    beq L_801DD40C
    lwz r25, 0x8(r5)
    b L_801DD410
    L_801DD40C:
    li r25, 0x0
    L_801DD410:
    cmplwi r25, 0x0
    beq L_801DD4F4
    mr r3, r25
    li r4, 0x0
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r27, 0x0(r3)
    bl fn_8000A380
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    extsh r25, r28
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    lfs f3, lbl_80379A34(r0)
    xoris r0, r25, 0x8000
    stw r4, 0x8c(r1)
    lfd f2, lbl_80379A70(r0)
    fmr f4, f3
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    add r4, r29, r26
    add r0, r25, r27
    lis r3, 0x4330
    stw r26, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80379A70(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80379A78(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r27, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_800079C4
    L_801DD4F4:
    lbz r0, 0x18(r31)
    extsb. r0, r0
    beq L_801DD75C
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lfs f1, lbl_80379A84(r0)
    addi r3, r31, 0x18
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0xa(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0xc(r31)
    addi r0, r4, 0x1be
    stw r5, 0x8c(r1)
    xoris r6, r0, 0x8000
    addi r0, r3, 0xc
    stw r7, 0x88(r1)
    extsh r4, r0
    lfd f4, lbl_80379A70(r0)
    addi r8, r31, 0x18
    lfd f0, 0x88(r1)
    li r5, 0x6
    stw r6, 0x84(r1)
    li r6, 0x1
    fsubs f5, f0, f4
    lfs f3, lbl_80379A58(r0)
    stw r7, 0x80(r1)
    li r7, 0x0
    lfs f1, lbl_80379A84(r0)
    lfd f0, 0x80(r1)
    lfs f2, lbl_80379A34(r0)
    fsubs f0, f0, f4
    fnmsubs f0, f3, f5, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    crset 6
    bl fn_80010164
    b L_801DD75C
    L_801DD5A0:
    lis r3, lbl_802A3CF0@ha
    li r0, 0x4
    addi r4, r3, lbl_802A3CF0@l
    li r3, 0x0
    mtctr r0
    L_801DD5B4:
    lwz r0, 0x0(r4)
    cmpwi r0, 0x63
    bne L_801DD5C4
    b L_801DD664
    L_801DD5C4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD5D4
    b L_801DD664
    L_801DD5D4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD5E4
    b L_801DD664
    L_801DD5E4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD5F4
    b L_801DD664
    L_801DD5F4:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD604
    b L_801DD664
    L_801DD604:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD614
    b L_801DD664
    L_801DD614:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD624
    b L_801DD664
    L_801DD624:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD634
    b L_801DD664
    L_801DD634:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD644
    b L_801DD664
    L_801DD644:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DD654
    b L_801DD664
    L_801DD654:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz L_801DD5B4
    li r4, 0x0
    L_801DD664:
    cmplwi r4, 0x0
    beq L_801DD674
    lwz r25, 0x8(r4)
    b L_801DD678
    L_801DD674:
    li r25, 0x0
    L_801DD678:
    cmplwi r25, 0x0
    beq L_801DD75C
    mr r3, r25
    li r4, 0x0
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r26, 0x0(r3)
    bl fn_8000A380
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    extsh r25, r28
    lis r3, 0x4330
    xoris r4, r29, 0x8000
    lfs f3, lbl_80379A34(r0)
    xoris r0, r25, 0x8000
    stw r4, 0x8c(r1)
    lfd f2, lbl_80379A70(r0)
    fmr f4, f3
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    add r4, r29, r27
    add r0, r25, r26
    lis r3, 0x4330
    stw r27, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80379A70(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80379A78(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r26, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_800079C4
    L_801DD75C:
    bl fn_8000A380
    lfs f1, lbl_80379A64(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    cmpwi r0, 0x0
    beq L_801DDE88
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    xoris r3, r3, 0x8000
    lhz r27, 0x3a(r31)
    stw r3, 0x8c(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    mr r4, r27
    stw r5, 0x88(r1)
    lwz r3, lbl_80376594(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f29, f0, f1
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f28, f0, f1
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x78(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x7c(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f27, f0, f1
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    mr r4, r27
    lwz r3, lbl_80376594(r0)
    stw r0, 0x10(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    mr r4, r27
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r26, 0x6c(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f28, f26
    stw r0, 0x68(r1)
    fadds f2, f29, f27
    lfd f0, 0x68(r1)
    stw r25, 0x64(r1)
    fsubs f3, f0, f4
    stw r0, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0x10(r1)
    li r6, 0xff
    lbz r4, 0x11(r1)
    lbz r5, 0x12(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379A54(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r3, 0xc(r31)
    lis r5, 0x4330
    lha r0, 0xa(r31)
    li r4, 0x5
    xoris r3, r3, 0x8000
    stw r5, 0x58(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    stw r3, 0x5c(r1)
    lwz r3, lbl_80376594(r0)
    lfd f0, 0x58(r1)
    stw r0, 0x54(r1)
    fsubs f29, f0, f1
    stw r5, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f28, f0, f1
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x48(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x4c(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x48(r1)
    stw r0, 0x44(r1)
    fsubs f27, f0, f1
    stw r4, 0x40(r1)
    lfd f0, 0x40(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80376594(r0)
    stw r0, 0xc(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x5
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f28
    fmr f2, f29
    fmr f4, f3
    bl fn_80007978
    lis r0, 0x4330
    stw r26, 0x3c(r1)
    lfd f4, lbl_80379A78(r0)
    fadds f1, f28, f26
    stw r0, 0x38(r1)
    fadds f2, f29, f27
    lfd f0, 0x38(r1)
    stw r25, 0x34(r1)
    fsubs f3, f0, f4
    stw r0, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    lbz r3, 0xc(r1)
    li r6, 0xff
    lbz r4, 0xd(r1)
    lbz r5, 0xe(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    bl fn_8000A380
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    lbz r0, 0x44(r30)
    lha r3, 0xa(r31)
    cmplwi r0, 0x0
    addi r0, r3, 0x61
    extsh r30, r0
    bne L_801DDA38
    lha r3, 0xc(r31)
    addi r0, r3, 0xa
    extsh r29, r0
    b L_801DDA44
    L_801DDA38:
    lha r3, 0xc(r31)
    addi r0, r3, 0xd
    extsh r29, r0
    L_801DDA44:
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 25, 25
    beq L_801DDCBC
    lis r3, lbl_802A3CF0@ha
    li r0, 0x4
    addi r5, r3, lbl_802A3CF0@l
    lbz r3, 0x17(r31)
    li r4, 0x0
    mtctr r0
    L_801DDA68:
    lwz r0, 0x0(r5)
    cmpw r3, r0
    bne L_801DDA78
    b L_801DDB18
    L_801DDA78:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDA88
    b L_801DDB18
    L_801DDA88:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDA98
    b L_801DDB18
    L_801DDA98:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDAA8
    b L_801DDB18
    L_801DDAA8:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDAB8
    b L_801DDB18
    L_801DDAB8:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDAC8
    b L_801DDB18
    L_801DDAC8:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDAD8
    b L_801DDB18
    L_801DDAD8:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDAE8
    b L_801DDB18
    L_801DDAE8:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDAF8
    b L_801DDB18
    L_801DDAF8:
    lwzu r0, 0xc(r5)
    cmpw r3, r0
    bne L_801DDB08
    b L_801DDB18
    L_801DDB08:
    addi r5, r5, 0xc
    addi r4, r4, 0x9
    bdnz L_801DDA68
    li r5, 0x0
    L_801DDB18:
    cmplwi r5, 0x0
    beq L_801DDB28
    lwz r25, 0x8(r5)
    b L_801DDB2C
    L_801DDB28:
    li r25, 0x0
    L_801DDB2C:
    cmplwi r25, 0x0
    beq L_801DDC10
    mr r3, r25
    li r4, 0x0
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r26, 0x0(r3)
    bl fn_8000A380
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    extsh r25, r29
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    lfs f3, lbl_80379A34(r0)
    xoris r0, r25, 0x8000
    stw r4, 0x8c(r1)
    lfd f2, lbl_80379A70(r0)
    fmr f4, f3
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    add r4, r30, r27
    add r0, r25, r26
    lis r3, 0x4330
    stw r27, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80379A70(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80379A78(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r26, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_800079C4
    L_801DDC10:
    lbz r0, 0x28(r31)
    extsb. r0, r0
    beq L_801DDE78
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lfs f1, lbl_80379A84(r0)
    addi r3, r31, 0x28
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0xa(r31)
    lis r7, 0x4330
    xoris r5, r3, 0x8000
    lha r3, 0xc(r31)
    addi r0, r4, 0x1be
    stw r5, 0x8c(r1)
    xoris r6, r0, 0x8000
    addi r0, r3, 0xc
    stw r7, 0x88(r1)
    extsh r4, r0
    lfd f4, lbl_80379A70(r0)
    addi r8, r31, 0x28
    lfd f0, 0x88(r1)
    li r5, 0x6
    stw r6, 0x84(r1)
    li r6, 0x1
    fsubs f5, f0, f4
    lfs f3, lbl_80379A58(r0)
    stw r7, 0x80(r1)
    li r7, 0x0
    lfs f1, lbl_80379A84(r0)
    lfd f0, 0x80(r1)
    lfs f2, lbl_80379A34(r0)
    fsubs f0, f0, f4
    fnmsubs f0, f3, f5, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r3, 0x7c(r1)
    crset 6
    bl fn_80010164
    b L_801DDE78
    L_801DDCBC:
    lis r3, lbl_802A3CF0@ha
    li r0, 0x4
    addi r4, r3, lbl_802A3CF0@l
    li r3, 0x0
    mtctr r0
    L_801DDCD0:
    lwz r0, 0x0(r4)
    cmpwi r0, 0x63
    bne L_801DDCE0
    b L_801DDD80
    L_801DDCE0:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDCF0
    b L_801DDD80
    L_801DDCF0:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD00
    b L_801DDD80
    L_801DDD00:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD10
    b L_801DDD80
    L_801DDD10:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD20
    b L_801DDD80
    L_801DDD20:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD30
    b L_801DDD80
    L_801DDD30:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD40
    b L_801DDD80
    L_801DDD40:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD50
    b L_801DDD80
    L_801DDD50:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD60
    b L_801DDD80
    L_801DDD60:
    lwzu r0, 0xc(r4)
    cmpwi r0, 0x63
    bne L_801DDD70
    b L_801DDD80
    L_801DDD70:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz L_801DDCD0
    li r4, 0x0
    L_801DDD80:
    cmplwi r4, 0x0
    beq L_801DDD90
    lwz r25, 0x8(r4)
    b L_801DDD94
    L_801DDD90:
    li r25, 0x0
    L_801DDD94:
    cmplwi r25, 0x0
    beq L_801DDE78
    mr r3, r25
    li r4, 0x0
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r26, 0x0(r3)
    bl fn_8000A380
    mr r3, r25
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    extsh r25, r29
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    lfs f3, lbl_80379A34(r0)
    xoris r0, r25, 0x8000
    stw r4, 0x8c(r1)
    lfd f2, lbl_80379A70(r0)
    fmr f4, f3
    stw r3, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f1, f0, f2
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    add r4, r30, r27
    add r0, r25, r26
    lis r3, 0x4330
    stw r27, 0x6c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x68(r1)
    lfd f2, lbl_80379A70(r0)
    stw r4, 0x7c(r1)
    lfd f4, lbl_80379A78(r0)
    stw r3, 0x78(r1)
    lfd f0, 0x68(r1)
    lfd f1, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    stw r26, 0x64(r1)
    fsubs f2, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_800079C4
    L_801DDE78:
    bl fn_8000A380
    lfs f1, lbl_80379A30(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801DDE88:
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801DE0B8
    bl fn_8000A380
    lha r0, 0x3c(r31)
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_80379A80(r0)
    bl fn_80009D34
    bl fn_8000A370
    lfd f31, lbl_80379A70(r0)
    li r29, 0x0
    lfs f30, lbl_80379A88(r0)
    lis r28, 0x4330
    lfs f29, lbl_80379A8C(r0)
    lfd f28, lbl_80379A78(r0)
    L_801DDED0:
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x8c(r1)
    lhz r25, 0x38(r31)
    clrlwi r30, r5, 24
    stw r28, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f26, f0, f31
    stw r28, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f27, f0, f31
    bl fn_8018F780
    lwz r0, 0x0(r3)
    mr r4, r25
    lwz r3, lbl_80376594(r0)
    stw r0, 0x28(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r27, 0x2(r3)
    lhz r26, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    mr r4, r25
    li r5, 0x21
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f27
    fmr f2, f26
    fmr f4, f3
    bl fn_80007978
    stw r27, 0x7c(r1)
    fadds f1, f27, f30
    fadds f2, f26, f29
    stw r28, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r26, 0x74(r1)
    fsubs f3, f0, f28
    stw r28, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f28
    bl fn_80007958
    lbz r3, 0x28(r1)
    mr r6, r30
    lbz r4, 0x29(r1)
    lbz r5, 0x2a(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x6c(r1)
    clrlwi r27, r5, 24
    stw r28, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f27, f0, f31
    stw r28, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f26, f0, f31
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80376594(r0)
    stw r0, 0x24(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x5
    li r5, 0x21
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl fn_80007978
    stw r26, 0x5c(r1)
    fadds f1, f26, f30
    fadds f2, f27, f29
    stw r28, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r25, 0x54(r1)
    fsubs f3, f0, f28
    stw r28, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f28
    bl fn_80007958
    lbz r3, 0x24(r1)
    mr r6, r27
    lbz r4, 0x25(r1)
    lbz r5, 0x26(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    addi r29, r29, 0x1
    cmpwi r29, 0x3
    blt L_801DDED0
    bl fn_8000A380
    lfs f1, lbl_80379A64(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801DE0B8:
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    cmpwi r0, 0x0
    beq L_801DE2FC
    bl fn_8000A380
    lha r0, 0x3c(r31)
    subfic r0, r0, 0xff
    clrlwi r3, r0, 24
    bl fn_80009CB4
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_80379A80(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801DE2EC
    lfd f28, lbl_80379A70(r0)
    li r29, 0x0
    lfs f29, lbl_80379A88(r0)
    lis r28, 0x4330
    lfs f30, lbl_80379A8C(r0)
    lfd f31, lbl_80379A78(r0)
    L_801DE114:
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x8c(r1)
    lhz r30, 0x3a(r31)
    clrlwi r27, r5, 24
    stw r28, 0x88(r1)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f28
    stw r28, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f28
    bl fn_8018F780
    lwz r0, 0x0(r3)
    mr r4, r30
    lwz r3, lbl_80376594(r0)
    stw r0, 0x20(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    mr r4, r30
    li r5, 0x21
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl fn_80007978
    stw r26, 0x7c(r1)
    fadds f1, f26, f29
    fadds f2, f27, f30
    stw r28, 0x78(r1)
    lfd f0, 0x78(r1)
    stw r25, 0x74(r1)
    fsubs f3, f0, f31
    stw r28, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f4, f0, f31
    bl fn_80007958
    lbz r3, 0x20(r1)
    mr r6, r27
    lbz r4, 0x21(r1)
    lbz r5, 0x22(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    lha r4, 0xc(r31)
    li r3, 0x1
    lha r0, 0xa(r31)
    xoris r4, r4, 0x8000
    lha r5, 0x3e(r31)
    xoris r0, r0, 0x8000
    stw r4, 0x6c(r1)
    clrlwi r27, r5, 24
    stw r28, 0x68(r1)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f27, f0, f28
    stw r28, 0x60(r1)
    lfd f0, 0x60(r1)
    fsubs f26, f0, f28
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x5
    lwz r3, lbl_80376594(r0)
    stw r0, 0x1c(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x5
    li r5, 0x21
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lfs f3, lbl_80379A34(r0)
    fmr f1, f26
    fmr f2, f27
    fmr f4, f3
    bl fn_80007978
    stw r26, 0x5c(r1)
    fadds f1, f26, f29
    fadds f2, f27, f30
    stw r28, 0x58(r1)
    lfd f0, 0x58(r1)
    stw r25, 0x54(r1)
    fsubs f3, f0, f31
    stw r28, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f4, f0, f31
    bl fn_80007958
    lbz r3, 0x1c(r1)
    mr r6, r27
    lbz r4, 0x1d(r1)
    lbz r5, 0x1e(r1)
    bl fn_800077EC
    bl fn_80007718
    bl fn_800079C4
    addi r29, r29, 0x1
    cmpwi r29, 0x3
    blt L_801DE114
    L_801DE2EC:
    bl fn_8000A380
    lfs f1, lbl_80379A64(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801DE2FC:
    bl fn_8000A380
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0xff
    bl fn_80009CB4
    bl fn_8000A370
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq L_801DE5F0
    rlwinm. r0, r3, 0, 30, 30
    beq L_801DE5F0
    lha r4, 0xa(r31)
    lha r3, 0xc(r31)
    addi r28, r4, 0x1ac
    addi r29, r3, 0x28
    bl fn_8000A380
    lfs f1, lbl_80379A48(r0)
    bl fn_80009D34
    bl fn_8000A370
    lwz r3, lbl_80376594(r0)
    li r4, 0x6
    bl fn_8006F9F0
    lwz r6, 0x0(r3)
    lis r4, 0x4330
    stw r4, 0x88(r1)
    li r3, 0x1
    lhz r5, 0x0(r6)
    lhz r0, 0x2(r6)
    stw r5, 0x8c(r1)
    lfd f1, lbl_80379A78(r0)
    lfd f0, 0x88(r1)
    stw r0, 0x84(r1)
    fsubs f27, f0, f1
    stw r4, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f26, f0, f1
    bl fn_8018F780
    lwz r0, 0x0(r3)
    li r4, 0x6
    lwz r3, lbl_80376594(r0)
    stw r0, 0x8(r1)
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r26, 0x2(r3)
    lhz r25, 0x0(r3)
    bl fn_8000A380
    lwz r3, lbl_80376594(r0)
    li r4, 0x6
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lfs f1, lbl_80379A34(r0)
    bl fn_800079B0
    lis r3, 0x4330
    xoris r4, r28, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x7c(r1)
    lfs f3, lbl_80379A34(r0)
    stw r3, 0x78(r1)
    lfd f2, lbl_80379A70(r0)
    fmr f4, f3
    lfd f0, 0x78(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    stw r3, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    lis r3, 0x4330
    xoris r4, r28, 0x8000
    xoris r0, r29, 0x8000
    stw r4, 0x6c(r1)
    lfd f2, lbl_80379A70(r0)
    stw r3, 0x68(r1)
    lfd f4, lbl_80379A78(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x64(r1)
    fsubs f1, f0, f2
    stw r3, 0x60(r1)
    lfd f0, 0x60(r1)
    fadds f1, f1, f26
    stw r26, 0x5c(r1)
    fsubs f2, f0, f2
    stw r3, 0x58(r1)
    lfd f0, 0x58(r1)
    fadds f2, f2, f27
    stw r25, 0x54(r1)
    fsubs f3, f0, f4
    stw r3, 0x50(r1)
    lfd f0, 0x50(r1)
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
    lfs f1, lbl_80379A54(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    lis r3, lbl_80288098@ha
    addi r4, r28, 0xa
    addi r0, r29, 0x1a
    lfs f1, lbl_80379A30(r0)
    addi r5, r3, lbl_80288098@l
    lfs f2, lbl_80379A34(r0)
    lwz r9, 0x40(r31)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5d9
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lis r3, lbl_80288098@ha
    addi r4, r28, 0x22
    addi r0, r29, 0x18
    lfs f1, lbl_80379A30(r0)
    addi r5, r3, lbl_80288098@l
    lfs f2, lbl_80379A34(r0)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5de
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lis r3, lbl_80288098@ha
    addi r4, r28, 0x2a
    addi r0, r29, 0x1a
    lfs f1, lbl_80379A30(r0)
    addi r5, r3, lbl_80288098@l
    lfs f2, lbl_80379A34(r0)
    lwz r9, 0x44(r31)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5d9
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lis r3, lbl_80288098@ha
    addi r4, r28, 0x42
    addi r0, r29, 0x18
    lfs f1, lbl_80379A30(r0)
    addi r5, r3, lbl_80288098@l
    lfs f2, lbl_80379A34(r0)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5de
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    lis r3, lbl_80288098@ha
    addi r4, r28, 0x4a
    addi r0, r29, 0x1a
    lfs f1, lbl_80379A30(r0)
    addi r5, r3, lbl_80288098@l
    lfs f2, lbl_80379A34(r0)
    lwz r9, 0x48(r31)
    extsh r3, r4
    extsh r4, r0
    addi r8, r5, 0x5d9
    li r5, 0x2
    li r6, 0x0
    li r7, 0x0
    crset 6
    bl fn_80010164
    bl fn_8000A380
    lfs f1, lbl_80379A90(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801DE5F0:
    psq_l f31, 0x108(r1), 0, 0
    lfd f31, 0x100(r1)
    psq_l f30, 0xf8(r1), 0, 0
    lfd f30, 0xf0(r1)
    psq_l f29, 0xe8(r1), 0, 0
    lfd f29, 0xe0(r1)
    psq_l f28, 0xd8(r1), 0, 0
    lfd f28, 0xd0(r1)
    psq_l f27, 0xc8(r1), 0, 0
    lfd f27, 0xc0(r1)
    psq_l f26, 0xb8(r1), 0, 0
    lfd f26, 0xb0(r1)
    lmw r25, 0x94(r1)
    lwz r0, 0x114(r1)
    mtlr r0
    addi r1, r1, 0x110
    blr
}

asm void fn_801DE634(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r3
    stw r30, 0x38(r1)
    mr r30, r4
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    lha r0, 0x2(r3)
    cmpwi r0, 0xc8
    beq L_801DE7FC
    bge L_801DE698
    cmpwi r0, 0x69
    beq L_801DE754
    bge L_801DE68C
    cmpwi r0, 0x64
    beq L_801DE6D4
    bge L_801DED78
    cmpwi r0, 0x0
    beq L_801DE6C8
    b L_801DED78
    L_801DE68C:
    cmpwi r0, 0x6e
    beq L_801DED78
    b L_801DED78
    L_801DE698:
    cmpwi r0, 0x12c
    beq L_801DE924
    bge L_801DE6BC
    cmpwi r0, 0xd2
    beq L_801DED78
    bge L_801DED78
    cmpwi r0, 0xcd
    beq L_801DE87C
    b L_801DED78
    L_801DE6BC:
    cmpwi r0, 0x131
    beq L_801DE950
    b L_801DED78
    L_801DE6C8:
    li r0, 0x0
    sth r0, 0x0(r31)
    b L_801DED78
    L_801DE6D4:
    lha r4, 0x0(r31)
    li r3, 0x69
    li r0, 0xff
    ori r4, r4, 0x1
    sth r4, 0x0(r31)
    sth r3, 0x2(r31)
    sth r0, 0x3c(r31)
    lha r0, 0x8(r31)
    slwi r3, r0, 6
    addi r0, r3, 0x5e
    sth r0, 0xc(r31)
    lha r0, 0x8(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801DE730
    li r3, -0x2f2
    li r0, 0x2e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    b L_801DE744
    L_801DE730:
    li r3, 0x34e
    li r0, 0x2e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    L_801DE744:
    li r3, 0x0
    li r0, 0x14
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    L_801DE754:
    lha r4, 0x4(r31)
    lis r6, 0x4330
    stw r6, 0x8(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80379A70(r0)
    sth r0, 0x4(r31)
    lha r0, 0xe(r31)
    lha r5, 0x12(r31)
    lha r4, 0x4(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x6(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0xc(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x8(r1)
    stw r5, 0x14(r1)
    fsubs f1, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0xa(r31)
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt L_801DED78
    li r0, 0x6e
    sth r0, 0x2(r31)
    b L_801DED78
    L_801DE7FC:
    lha r4, 0x0(r31)
    li r3, 0xcd
    li r0, 0xff
    ori r4, r4, 0x1
    sth r4, 0x0(r31)
    sth r3, 0x2(r31)
    sth r0, 0x3c(r31)
    lha r0, 0x8(r31)
    slwi r3, r0, 6
    addi r0, r3, 0x5e
    sth r0, 0xc(r31)
    lha r0, 0x8(r31)
    srwi r3, r0, 31
    clrlwi r0, r0, 31
    xor r0, r0, r3
    subf. r0, r3, r0
    bne L_801DE858
    li r3, 0x2e
    li r0, 0x34e
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    b L_801DE86C
    L_801DE858:
    li r3, 0x2e
    li r0, -0x2f2
    sth r3, 0xe(r31)
    sth r3, 0xa(r31)
    sth r0, 0x12(r31)
    L_801DE86C:
    li r3, 0x0
    li r0, 0x14
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    L_801DE87C:
    lha r4, 0x4(r31)
    lis r6, 0x4330
    stw r6, 0x28(r1)
    li r3, 0x4
    addi r0, r4, 0x1
    lfd f4, lbl_80379A70(r0)
    sth r0, 0x4(r31)
    lha r0, 0xe(r31)
    lha r5, 0x12(r31)
    lha r4, 0x4(r31)
    xoris r7, r0, 0x8000
    lha r0, 0x6(r31)
    xoris r5, r5, 0x8000
    xoris r4, r4, 0x8000
    stw r7, 0x2c(r1)
    xoris r0, r0, 0x8000
    lfd f0, 0x28(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f4
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f2, f0, f4
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stw r0, 0x14(r1)
    fsubs f3, f0, f4
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    sth r0, 0xa(r31)
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt L_801DED78
    li r0, 0xd2
    sth r0, 0x2(r31)
    b L_801DED78
    L_801DE924:
    lha r0, 0x0(r31)
    li r5, 0x131
    li r4, 0xff
    li r3, 0x0
    ori r6, r0, 0x10
    li r0, 0x46
    sth r6, 0x0(r31)
    sth r5, 0x2(r31)
    sth r4, 0x3c(r31)
    sth r3, 0x4(r31)
    sth r0, 0x6(r31)
    L_801DE950:
    lha r3, 0x4(r31)
    addi r0, r3, 0x1
    sth r0, 0x4(r31)
    lha r3, 0x6(r31)
    lha r6, 0x4(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r5, r0, 1
    cmpw r6, r5
    bge L_801DE9D0
    lis r4, 0x4330
    xoris r3, r6, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x2c(r1)
    lfd f4, lbl_80379A70(r0)
    li r3, 0x0
    stw r4, 0x28(r1)
    lfs f1, lbl_80379A34(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80379A94(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    sth r0, 0x3e(r31)
    b L_801DEA28
    L_801DE9D0:
    subf r0, r5, r6
    lis r4, 0x4330
    xoris r3, r0, 0x8000
    xoris r0, r5, 0x8000
    stw r3, 0x2c(r1)
    li r3, 0x0
    lfd f4, lbl_80379A70(r0)
    stw r4, 0x28(r1)
    lfs f1, lbl_80379A94(r0)
    lfd f0, 0x28(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    lfs f2, lbl_80379A34(r0)
    stw r4, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f4, f0, f4
    bl fn_800068FC
    fctiwz f0, f1
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    clrlwi r0, r0, 24
    sth r0, 0x3e(r31)
    L_801DEA28:
    lha r3, 0x6(r31)
    lha r4, 0x4(r31)
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    cmpw r4, r0
    bne L_801DED48
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 26, 26
    beq L_801DEA98
    lhz r0, 0x38(r31)
    addi r3, r31, 0x28
    addi r4, r31, 0x18
    sth r0, 0x3a(r31)
    lbz r0, 0x16(r31)
    stb r0, 0x17(r31)
    bl fn_8023D1A0
    li r0, 0x0
    sth r0, 0x3c(r31)
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 29, 29
    beq L_801DEA8C
    ori r0, r3, 0x40
    sth r0, 0x0(r31)
    b L_801DEAA0
    L_801DEA8C:
    rlwinm r0, r3, 0, 26, 24
    sth r0, 0x0(r31)
    b L_801DEAA0
    L_801DEA98:
    ori r0, r3, 0x20
    sth r0, 0x0(r31)
    L_801DEAA0:
    la r3, lbl_803765A0
    bl fn_801E3ABC
    cmplwi r3, 0x0
    beq L_801DEAC0
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne L_801DEAC0
    b L_801DEAC4
    L_801DEAC0:
    li r3, 0x0
    L_801DEAC4:
    cmplwi r3, 0x0
    beq L_801DEAF8
    la r3, lbl_803765A0
    bl fn_801E3ABC
    cmplwi r3, 0x0
    beq L_801DEAEC
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne L_801DEAEC
    b L_801DEAF0
    L_801DEAEC:
    li r3, 0x0
    L_801DEAF0:
    lbz r29, 0x63(r3)
    b L_801DEAFC
    L_801DEAF8:
    li r29, 0xff
    L_801DEAFC:
    lha r0, 0x0(r31)
    la r3, lbl_803765A0
    ori r0, r0, 0x1
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 29, 27
    sth r0, 0x0(r31)
    lha r0, 0x0(r31)
    rlwinm r0, r0, 0, 31, 29
    sth r0, 0x0(r31)
    lha r4, 0x8(r31)
    bl fn_801E5424
    cmplwi r3, 0x0
    beq L_801DEB50
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801DEB50
    b L_801DEB54
    L_801DEB50:
    li r3, 0x0
    L_801DEB54:
    cmplwi r3, 0x0
    beq L_801DED40
    lha r4, 0x8(r31)
    la r3, lbl_803765A0
    bl fn_801E5424
    cmplwi r3, 0x0
    beq L_801DEB84
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801DEB84
    mr r28, r3
    b L_801DEB88
    L_801DEB84:
    li r28, 0x0
    L_801DEB88:
    lha r3, 0x0(r31)
    clrlwi r0, r29, 24
    ori r3, r3, 0x4
    sth r3, 0x0(r31)
    lbz r3, 0x64(r28)
    stb r3, 0x16(r31)
    lha r3, 0x8(r31)
    cmpw r3, r0
    bne L_801DEBD4
    lha r4, 0x0(r31)
    li r3, 0x64
    li r0, 0x80
    ori r4, r4, 0x8
    sth r4, 0x0(r31)
    lha r4, 0x60(r30)
    ori r4, r4, 0x1
    sth r4, 0x60(r30)
    sth r3, 0x62(r30)
    stb r0, 0x78(r30)
    L_801DEBD4:
    mr r3, r28
    addi r4, r31, 0x40
    addi r5, r31, 0x44
    addi r6, r31, 0x48
    bl fn_801E6C9C
    lwz r0, 0x40(r31)
    cmpwi r0, 0x63
    blt L_801DEC08
    li r3, 0x63
    li r0, 0x3b
    stw r3, 0x40(r31)
    stw r0, 0x44(r31)
    stw r0, 0x48(r31)
    L_801DEC08:
    lbz r0, 0x66(r28)
    cmpwi r0, 0x1
    beq L_801DEC3C
    bge L_801DEC24
    cmpwi r0, 0x0
    bge L_801DEC30
    b L_801DEC50
    L_801DEC24:
    cmpwi r0, 0x4
    bge L_801DEC50
    b L_801DEC48
    L_801DEC30:
    li r0, 0x2
    sth r0, 0x38(r31)
    b L_801DEC50
    L_801DEC3C:
    li r0, 0x3
    sth r0, 0x38(r31)
    b L_801DEC50
    L_801DEC48:
    li r0, 0x4
    sth r0, 0x38(r31)
    L_801DEC50:
    lbz r0, 0x65(r28)
    cmplwi r0, 0x9
    bgt L_801DED34
    lis r3, jumptable_802A3FDC@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_802A3FDC@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x59e
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8023D1A0
    b L_801DED48
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5a7
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8023D1A0
    b L_801DED48
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5b0
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8023D1A0
    b L_801DED48
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5b9
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8023D1A0
    b L_801DED48
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5c2
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8023D1A0
    b L_801DED48
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5cb
    bl fn_8000E20C
    mr r4, r3
    addi r3, r31, 0x18
    bl fn_8023D1A0
    b L_801DED48
    L_801DED34:
    li r0, 0x0
    stb r0, 0x18(r31)
    b L_801DED48
    L_801DED40:
    li r0, 0x2
    sth r0, 0x38(r31)
    L_801DED48:
    lha r3, 0x4(r31)
    lha r0, 0x6(r31)
    cmpw r3, r0
    blt L_801DED6C
    lha r3, 0x0(r31)
    li r0, 0x6e
    rlwinm r3, r3, 0, 28, 26
    sth r3, 0x0(r31)
    sth r0, 0x2(r31)
    L_801DED6C:
    lha r0, 0x0(r31)
    ori r0, r0, 0x2
    sth r0, 0x0(r31)
    L_801DED78:
    lha r3, 0x3c(r31)
    addi r0, r3, 0xa
    sth r0, 0x3c(r31)
    lha r0, 0x3c(r31)
    cmpwi r0, 0xff
    ble L_801DED98
    li r0, 0xff
    sth r0, 0x3c(r31)
    L_801DED98:
    lha r3, 0x0(r31)
    rlwinm. r0, r3, 0, 28, 28
    beq L_801DEDE4
    clrlwi. r0, r3, 31
    beq L_801DEDE4
    lha r3, 0xa(r31)
    lha r4, 0xc(r31)
    addi r0, r3, 0x16
    sth r0, 0x68(r30)
    addi r0, r4, 0x2
    sth r0, 0x6a(r30)
    lha r0, 0x0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801DEDDC
    li r0, 0x80
    stb r0, 0x78(r30)
    b L_801DEDE4
    L_801DEDDC:
    li r0, 0x40
    stb r0, 0x78(r30)
    L_801DEDE4:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801DEE04(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r6, 0x0
    li r4, 0x0
    stw r0, 0x24(r1)
    li r0, -0x1
    li r5, 0x1c
    stmw r27, 0xc(r1)
    lwz r27, 0x30(r3)
    stw r6, 0x0(r27)
    addi r3, r27, 0x60
    stw r6, 0x4(r27)
    stb r6, 0x11(r27)
    stb r6, 0x15(r27)
    sth r0, 0x16(r27)
    stb r6, 0x1a(r27)
    stb r6, 0x5c(r27)
    sth r6, 0x5e(r27)
    bl memset
    li r30, 0x0
    mr r31, r27
    sth r30, 0x62(r27)
    li r28, 0x0
    sth r30, 0x60(r27)
    L_801DEE64:
    addi r3, r31, 0x7c
    li r4, 0x0
    li r5, 0x34
    bl memset
    sth r30, 0x7e(r31)
    addi r28, r28, 0x1
    cmpwi r28, 0x6
    sth r30, 0x7c(r31)
    addi r31, r31, 0x34
    blt L_801DEE64
    li r28, 0x0
    mr r29, r27
    mr r30, r28
    mr r31, r28
    L_801DEE9C:
    addi r3, r29, 0x1b4
    li r4, 0x0
    li r5, 0x4c
    bl memset
    sth r30, 0x1b6(r29)
    addi r28, r28, 0x1
    cmpwi r28, 0x5
    sth r31, 0x1b4(r29)
    addi r29, r29, 0x4c
    blt L_801DEE9C
    addi r3, r27, 0x330
    li r4, 0x0
    li r5, 0x1ea
    bl memset
    li r31, 0x0
    mr r29, r27
    sth r31, 0x332(r27)
    mr r30, r31
    sth r31, 0x330(r27)
    sth r31, 0x34e(r27)
    L_801DEEEC:
    addi r3, r29, 0x51a
    li r4, 0x0
    li r5, 0x14
    bl memset
    sth r31, 0x51c(r29)
    addi r30, r30, 0x1
    cmpwi r30, 0x2
    sth r31, 0x51a(r29)
    addi r29, r29, 0x14
    blt L_801DEEEC
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DEF28(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_80288068@ha
    stw r0, 0x64(r1)
    li r0, 0x0
    stmw r25, 0x44(r1)
    addi r31, r5, lbl_80288068@l
    mr r30, r4
    mr r29, r3
    li r4, 0x0
    li r5, 0x34
    sth r0, 0x7e(r3)
    addi r3, r29, 0x7c
    sth r0, 0x7c(r29)
    sth r0, 0xb2(r29)
    sth r0, 0xb0(r29)
    sth r0, 0xe6(r29)
    sth r0, 0xe4(r29)
    sth r0, 0x11a(r29)
    sth r0, 0x118(r29)
    sth r0, 0x14e(r29)
    sth r0, 0x14c(r29)
    sth r0, 0x182(r29)
    sth r0, 0x180(r29)
    lwz r25, 0x0(r31)
    lwz r26, 0x4(r31)
    lwz r27, 0x8(r31)
    lwz r28, 0xc(r31)
    lwz r12, 0x10(r31)
    lwz r11, 0x14(r31)
    lwz r10, 0x18(r31)
    lwz r9, 0x1c(r31)
    lwz r8, 0x20(r31)
    lwz r7, 0x24(r31)
    lwz r6, 0x28(r31)
    lwz r0, 0x2c(r31)
    lbz r31, 0x15(r29)
    stw r25, 0x8(r1)
    extsb r31, r31
    stw r26, 0xc(r1)
    stw r27, 0x10(r1)
    stw r28, 0x14(r1)
    stw r12, 0x18(r1)
    stw r11, 0x1c(r1)
    stw r10, 0x20(r1)
    stw r9, 0x24(r1)
    stw r8, 0x28(r1)
    stw r7, 0x2c(r1)
    stw r6, 0x30(r1)
    stw r0, 0x34(r1)
    bl memset
    li r5, 0x0
    lis r3, lbl_80288098@ha
    sth r5, 0x7e(r29)
    addi r4, r3, lbl_80288098@l
    addi r25, r29, 0x94
    li r0, 0x64
    sth r5, 0x7c(r29)
    mr r3, r25
    addi r4, r4, 0x5d4
    sth r31, 0x86(r29)
    sth r30, 0x84(r29)
    sth r0, 0x7e(r29)
    bl fn_8023D1A0
    lha r0, 0x84(r29)
    addi r3, r1, 0x8
    slwi r0, r0, 2
    lwzx r3, r3, r0
    bl fn_8000E20C
    mr r4, r3
    mr r3, r25
    bl fn_8023D130
    li r3, 0x12c
    li r0, 0x1
    sth r3, 0x7e(r29)
    lha r3, 0x7c(r29)
    ori r3, r3, 0x2
    sth r3, 0x7c(r29)
    stb r0, 0x15(r29)
    lmw r25, 0x44(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801DF078(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    li r30, 0x0
    L_801DF094:
    mr r4, r31
    la r3, lbl_803765A0
    bl fn_801E5424
    cmplwi r3, 0x0
    beq L_801DF0B8
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801DF0B8
    b L_801DF0BC
    L_801DF0B8:
    li r3, 0x0
    L_801DF0BC:
    cmplwi r3, 0x0
    beq L_801DF0C8
    addi r30, r30, 0x1
    L_801DF0C8:
    addi r31, r31, 0x1
    cmpwi r31, 0x5
    blt L_801DF094
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF0F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E5424
    cmplwi r3, 0x0
    beq L_801DF120
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801DF120
    b L_801DF124
    L_801DF120:
    li r3, 0x0
    L_801DF124:
    cmplwi r3, 0x0
    beq L_801DF13C
    lbz r0, 0x64(r3)
    cmplwi r0, 0x20
    beq L_801DF13C
    li r3, 0x0
    L_801DF13C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF14C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E3ABC
    cmplwi r3, 0x0
    beq L_801DF178
    lbz r0, 0x60(r3)
    cmplwi r0, 0x3
    bne L_801DF178
    b L_801DF17C
    L_801DF178:
    li r3, 0x0
    L_801DF17C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF18C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E5424
    cmplwi r3, 0x0
    beq L_801DF1BC
    lbz r0, 0x60(r3)
    cmplwi r0, 0x2
    bne L_801DF1BC
    b L_801DF1C0
    L_801DF1BC:
    li r3, 0x0
    L_801DF1C0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF1D0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r10, lbl_802A3F00@ha
    stw r0, 0x34(r1)
    addi r0, r10, lbl_802A3F00@l
    stmw r25, 0x14(r1)
    mr r25, r3
    mr r31, r9
    mr r26, r4
    mr r27, r5
    mr r28, r6
    mr r29, r7
    mr r30, r8
    mr r3, r0
    mr r4, r31
    bl fn_8000CBC8
    lwz r0, 0x30(r31)
    stw r0, 0x30(r3)
    stw r25, 0x34(r3)
    stb r26, 0x3c(r3)
    stw r28, 0x40(r3)
    stw r29, 0x38(r3)
    lwz r4, 0x30(r3)
    stb r27, 0x14(r4)
    stb r30, 0x44(r3)
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801DF248(...) {
    nofralloc
    lwz r4, 0x30(r3)
    li r0, 0xc8
    sth r0, 0x332(r4)
    lwz r0, 0x40(r3)
    mulli r3, r0, 0x14
    addi r3, r3, 0x51a
    lhax r0, r4, r3
    clrrwi r0, r0, 1
    sthx r0, r4, r3
    blr
}

asm void fn_801DF270(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, lbl_803754E0(r0)
    lbz r0, 0x3c(r28)
    lwz r4, 0x4(r3)
    lwz r3, 0x8(r3)
    cmplwi r0, 0x1
    lwz r30, 0x30(r28)
    xor r0, r3, r4
    and r31, r4, r0
    bne L_801DF490
    lha r3, 0x330(r30)
    rlwinm. r0, r31, 0, 23, 23
    li r0, 0x28
    extrwi r3, r3, 1, 29
    subi r4, r3, 0x1
    subfic r3, r3, 0x1
    nor r3, r4, r3
    srawi r3, r3, 31
    and r29, r0, r3
    beq L_801DF314
    lbz r0, 0x14(r30)
    extsb. r0, r0
    bne L_801DF2F8
    lwz r3, 0x38(r28)
    li r4, 0x64
    bl fn_80148640
    b L_801DF30C
    L_801DF2F8:
    lis r3, lbl_80288098@ha
    li r4, 0x64
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x2fd
    bl fn_80148640
    L_801DF30C:
    mr r3, r28
    bl fn_8000C2B0
    L_801DF314:
    rlwinm. r0, r31, 0, 22, 22
    beq L_801DF340
    lis r3, lbl_80288098@ha
    li r4, 0x64
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x2fd
    bl fn_80148640
    li r0, 0x1
    mr r3, r28
    stb r0, 0x14(r30)
    bl fn_8000C2B0
    L_801DF340:
    lis r3, 0x100
    addi r0, r3, 0x1
    and. r0, r31, r0
    beq L_801DF3E4
    lbz r0, 0x14(r30)
    cmpwi r0, 0x1
    bne L_801DF370
    lis r3, lbl_80288098@ha
    li r4, 0x64
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x341
    bl fn_80148640
    L_801DF370:
    li r6, 0x0
    li r3, 0xc8
    stb r6, 0x14(r30)
    li r0, 0x4
    lwz r4, 0x40(r28)
    lha r5, 0x340(r30)
    mulli r4, r4, 0x14
    lha r8, 0x33e(r30)
    add r5, r5, r29
    addi r7, r4, 0x51a
    add r7, r30, r7
    lha r4, 0x0(r7)
    lha r10, 0xa(r7)
    lha r9, 0x8(r7)
    ori r4, r4, 0x1
    sth r4, 0x0(r7)
    lha r4, 0x0(r7)
    rlwinm r4, r4, 0, 31, 29
    sth r4, 0x0(r7)
    lha r4, 0x0(r7)
    rlwinm r4, r4, 0, 30, 28
    sth r4, 0x0(r7)
    sth r3, 0x2(r7)
    sth r9, 0xc(r7)
    sth r10, 0xe(r7)
    sth r8, 0x10(r7)
    sth r5, 0x12(r7)
    sth r6, 0x4(r7)
    sth r0, 0x6(r7)
    L_801DF3E4:
    lis r3, 0x200
    addi r0, r3, 0x2
    and. r0, r31, r0
    beq L_801DF4B4
    lbz r0, 0x14(r30)
    extsb. r0, r0
    bne L_801DF414
    lis r3, lbl_80288098@ha
    li r4, 0x64
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x341
    bl fn_80148640
    L_801DF414:
    li r0, 0x1
    li r4, 0xc8
    stb r0, 0x14(r30)
    li r3, 0x0
    li r0, 0x4
    lwz r5, 0x40(r28)
    lha r6, 0x344(r30)
    mulli r5, r5, 0x14
    lha r8, 0x342(r30)
    add r6, r6, r29
    addi r7, r5, 0x51a
    add r7, r30, r7
    lha r5, 0x0(r7)
    lha r10, 0xa(r7)
    lha r9, 0x8(r7)
    ori r5, r5, 0x1
    sth r5, 0x0(r7)
    lha r5, 0x0(r7)
    rlwinm r5, r5, 0, 31, 29
    sth r5, 0x0(r7)
    lha r5, 0x0(r7)
    rlwinm r5, r5, 0, 30, 28
    sth r5, 0x0(r7)
    sth r4, 0x2(r7)
    sth r9, 0xc(r7)
    sth r10, 0xe(r7)
    sth r8, 0x10(r7)
    sth r6, 0x12(r7)
    sth r3, 0x4(r7)
    sth r0, 0x6(r7)
    b L_801DF4B4
    L_801DF490:
    rlwinm. r0, r31, 0, 23, 23
    beq L_801DF4B4
    lis r3, lbl_80288098@ha
    li r4, 0x64
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x2ed
    bl fn_80148640
    mr r3, r28
    bl fn_8000C2B0
    L_801DF4B4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DF4D4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r7, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x30(r3)
    lwz r4, 0x34(r3)
    addi r30, r31, 0x330
    lbz r5, 0x3c(r3)
    lbz r6, 0x44(r3)
    mr r3, r30
    bl fn_801E0C38
    lbz r0, 0x3c(r29)
    cmplwi r0, 0x1
    bne L_801DF5EC
    lbz r0, 0x14(r31)
    li r3, 0x28
    lha r4, 0x0(r30)
    extsb. r0, r0
    extrwi r5, r4, 1, 29
    subi r4, r5, 0x1
    subfic r0, r5, 0x1
    nor r0, r4, r0
    srawi r0, r0, 31
    and r5, r3, r0
    bne L_801DF59C
    lwz r3, 0x40(r29)
    li r0, 0x64
    lha r4, 0x10(r30)
    mulli r3, r3, 0x14
    lha r6, 0xe(r30)
    add r4, r4, r5
    addi r5, r3, 0x51a
    add r5, r31, r5
    lha r3, 0x0(r5)
    ori r3, r3, 0x1
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 30, 28
    sth r3, 0x0(r5)
    sth r0, 0x2(r5)
    sth r6, 0x8(r5)
    sth r4, 0xa(r5)
    b L_801DF5EC
    L_801DF59C:
    lwz r3, 0x40(r29)
    li r0, 0x64
    lha r4, 0x14(r30)
    mulli r3, r3, 0x14
    lha r6, 0x12(r30)
    add r4, r4, r5
    addi r5, r3, 0x51a
    add r5, r31, r5
    lha r3, 0x0(r5)
    ori r3, r3, 0x1
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 31, 29
    sth r3, 0x0(r5)
    lha r3, 0x0(r5)
    rlwinm r3, r3, 0, 30, 28
    sth r3, 0x0(r5)
    sth r0, 0x2(r5)
    sth r6, 0x8(r5)
    sth r4, 0xa(r5)
    L_801DF5EC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DF608(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stw r31, 0x7c(r1)
    mr r31, r3
    lha r0, 0x4(r3)
    cmpwi r0, 0x2
    beq L_801DF9B0
    bge L_801DF654
    cmpwi r0, 0x0
    beq L_801DF660
    bge L_801DF7C0
    b L_801DFD90
    L_801DF654:
    cmpwi r0, 0x4
    bge L_801DFD90
    b L_801DFB10
    L_801DF660:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5e0
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x8(r1)
    addi r3, r3, 0x5e7
    lfd f0, 0x8(r1)
    fsubs f29, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r6, 0xa(r31)
    lis r4, 0x4330
    xoris r5, r3, 0x8000
    stw r4, 0x18(r1)
    xoris r0, r6, 0x8000
    lfd f4, lbl_80379A70(r0)
    stw r0, 0x1c(r1)
    subfic r3, r6, 0x260
    srwi r0, r3, 31
    lfs f1, lbl_80379A64(r0)
    lfd f0, 0x18(r1)
    add r0, r0, r3
    stw r5, 0x14(r1)
    srawi r0, r0, 1
    fsubs f2, f0, f4
    lfs f0, lbl_80379A98(r0)
    stw r4, 0x10(r1)
    lfd f3, 0x10(r1)
    fsubs f2, f2, f29
    sth r0, 0x6(r31)
    fsubs f3, f3, f4
    lha r0, 0xc(r31)
    stw r4, 0x20(r1)
    fsubs f2, f2, f3
    subfic r3, r0, 0x1e0
    srwi r0, r3, 31
    stw r4, 0x30(r1)
    add r0, r0, r3
    fdivs f2, f2, f0
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x28(r1)
    lwz r0, 0x2c(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x34(r1)
    lfd f0, 0x30(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f29
    fmadds f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x38(r1)
    lwz r0, 0x3c(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    b L_801DFD90
    L_801DF7C0:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5ed
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x3c(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x38(r1)
    addi r3, r3, 0x5f7
    lfd f0, 0x38(r1)
    fsubs f31, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x34(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x30(r1)
    addi r3, r3, 0x5ff
    lfd f0, 0x30(r1)
    fsubs f30, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r0, 0xa(r31)
    lis r5, 0x4330
    xoris r6, r3, 0x8000
    stw r5, 0x20(r1)
    subfic r3, r0, 0x260
    xoris r4, r0, 0x8000
    srwi r0, r3, 31
    stw r4, 0x24(r1)
    add r0, r0, r3
    lfd f5, lbl_80379A70(r0)
    srawi r0, r0, 1
    lfd f0, 0x20(r1)
    sth r0, 0x6(r31)
    fsubs f0, f0, f5
    lfs f3, lbl_80379A9C(r0)
    lha r0, 0xc(r31)
    stw r6, 0x2c(r1)
    subfic r3, r0, 0x1e0
    fsubs f0, f0, f31
    srwi r0, r3, 31
    stw r5, 0x28(r1)
    add r0, r0, r3
    lfs f2, lbl_80379A64(r0)
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    fsubs f0, f0, f30
    lfd f1, 0x28(r1)
    lha r0, 0x6(r31)
    fsubs f4, f1, f5
    stw r5, 0x18(r1)
    xoris r0, r0, 0x8000
    lfs f1, lbl_80379A98(r0)
    stw r0, 0x1c(r1)
    fsubs f4, f0, f4
    lfd f0, 0x18(r1)
    stw r5, 0x8(r1)
    fmuls f3, f4, f3
    fsubs f0, f0, f5
    stw r5, 0x48(r1)
    fadds f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f5
    fadds f0, f0, f31
    fmadds f0, f2, f3, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x4c(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f5
    fadds f0, f0, f31
    fadds f0, f30, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    sth r0, 0x16(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x18(r31)
    b L_801DFD90
    L_801DF9B0:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x609
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x50(r1)
    addi r3, r3, 0x610
    lfd f0, 0x50(r1)
    fsubs f29, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r6, 0xa(r31)
    lis r4, 0x4330
    xoris r5, r3, 0x8000
    stw r4, 0x40(r1)
    xoris r0, r6, 0x8000
    lfd f4, lbl_80379A70(r0)
    stw r0, 0x44(r1)
    subfic r3, r6, 0x260
    srwi r0, r3, 31
    lfs f1, lbl_80379A64(r0)
    lfd f0, 0x40(r1)
    add r0, r0, r3
    stw r5, 0x4c(r1)
    srawi r0, r0, 1
    fsubs f2, f0, f4
    lfs f0, lbl_80379A98(r0)
    stw r4, 0x48(r1)
    lfd f3, 0x48(r1)
    fsubs f2, f2, f29
    sth r0, 0x6(r31)
    fsubs f3, f3, f4
    lha r0, 0xc(r31)
    stw r4, 0x38(r1)
    fsubs f2, f2, f3
    subfic r3, r0, 0x1e0
    srwi r0, r3, 31
    stw r4, 0x28(r1)
    add r0, r0, r3
    fdivs f2, f2, f0
    srawi r0, r0, 1
    sth r0, 0x8(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x3c(r1)
    lfd f0, 0x38(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    sth r0, 0xe(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x10(r31)
    lha r0, 0x6(r31)
    xoris r0, r0, 0x8000
    stw r0, 0x2c(r1)
    lfd f0, 0x28(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f29
    fmadds f0, f1, f2, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    sth r0, 0x12(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x14(r31)
    b L_801DFD90
    L_801DFB10:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x619
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x54(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x50(r1)
    addi r3, r3, 0x622
    lfd f0, 0x50(r1)
    fsubs f31, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x4c(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x48(r1)
    addi r3, r3, 0x62b
    lfd f0, 0x48(r1)
    fsubs f30, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    xoris r3, r3, 0x8000
    lis r0, 0x4330
    stw r3, 0x44(r1)
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    lfd f1, lbl_80379A70(r0)
    stw r0, 0x40(r1)
    addi r3, r3, 0x635
    lfd f0, 0x40(r1)
    fsubs f29, f0, f1
    bl fn_8000E20C
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0xa(r31)
    lis r0, 0x4330
    xoris r5, r3, 0x8000
    stw r0, 0x30(r1)
    xoris r3, r4, 0x8000
    lfd f4, lbl_80379A70(r0)
    stw r3, 0x34(r1)
    subfic r4, r4, 0x260
    srwi r3, r4, 31
    lfs f2, lbl_80379A64(r0)
    lfd f0, 0x30(r1)
    add r3, r3, r4
    srawi r3, r3, 1
    stw r5, 0x3c(r1)
    fsubs f1, f0, f4
    lfs f0, lbl_80379A50(r0)
    sth r3, 0x6(r31)
    fsubs f1, f1, f31
    lha r3, 0xc(r31)
    stw r0, 0x38(r1)
    subfic r4, r3, 0x1e0
    fsubs f3, f1, f30
    lfd f1, 0x38(r1)
    srwi r3, r4, 31
    stw r0, 0x28(r1)
    fsubs f5, f1, f4
    add r3, r3, r4
    fsubs f3, f3, f29
    srawi r3, r3, 1
    sth r3, 0x8(r31)
    lfs f1, lbl_80379A98(r0)
    fsubs f3, f3, f5
    lha r3, 0x6(r31)
    stw r0, 0x18(r1)
    xoris r3, r3, 0x8000
    fdivs f3, f3, f0
    stw r3, 0x2c(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x8(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r3, 0x24(r1)
    sth r3, 0xe(r31)
    lbz r3, 0x1e7(r31)
    lha r4, 0x8(r31)
    extsb r3, r3
    mulli r3, r3, 0x18
    add r3, r4, r3
    addi r3, r3, 0x12
    sth r3, 0x10(r31)
    lha r3, 0x6(r31)
    xoris r3, r3, 0x8000
    stw r3, 0x1c(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f31
    fmadds f0, f2, f3, f0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r3, 0x14(r1)
    sth r3, 0x12(r31)
    lbz r3, 0x1e7(r31)
    lha r4, 0x8(r31)
    extsb r3, r3
    mulli r3, r3, 0x18
    add r3, r4, r3
    addi r3, r3, 0x12
    sth r3, 0x14(r31)
    lha r3, 0x6(r31)
    xoris r3, r3, 0x8000
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f31
    fadds f0, f30, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x58(r1)
    lwz r3, 0x5c(r1)
    sth r3, 0x16(r31)
    lbz r3, 0x1e7(r31)
    lha r4, 0x8(r31)
    extsb r3, r3
    mulli r3, r3, 0x18
    add r3, r4, r3
    addi r3, r3, 0x12
    sth r3, 0x18(r31)
    lha r3, 0x6(r31)
    stw r0, 0x60(r1)
    xoris r0, r3, 0x8000
    lfs f1, lbl_80379A68(r0)
    stw r0, 0x64(r1)
    lfd f0, 0x60(r1)
    fsubs f0, f0, f4
    fadds f0, f0, f31
    fadds f0, f30, f0
    fadds f0, f29, f0
    fmadds f0, f1, f3, f0
    fctiwz f0, f0
    stfd f0, 0x68(r1)
    lwz r0, 0x6c(r1)
    sth r0, 0x1a(r31)
    lbz r0, 0x1e7(r31)
    lha r3, 0x8(r31)
    extsb r0, r0
    mulli r0, r0, 0x18
    add r3, r3, r0
    addi r0, r3, 0x12
    sth r0, 0x1c(r31)
    L_801DFD90:
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    lwz r0, 0xb4(r1)
    lwz r31, 0x7c(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801DFDBC(...) {
    nofralloc
    stwu r1, -0x2b0(r1)
    mflr r0
    stw r0, 0x2b4(r1)
    stfd f31, 0x2a0(r1)
    psq_st f31, 0x2a8(r1), 0, 0
    stfd f30, 0x290(r1)
    psq_st f30, 0x298(r1), 0, 0
    stmw r22, 0x268(r1)
    mr r27, r3
    li r28, 0x0
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lha r0, 0x0(r27)
    clrlwi. r0, r0, 31
    beq L_801E0B34
    lha r4, 0x1e(r27)
    lis r0, 0x4330
    stw r0, 0x1e0(r1)
    li r3, 0x0
    xoris r0, r4, 0x8000
    lfd f3, lbl_80379A70(r0)
    stw r0, 0x1e4(r1)
    lfs f1, lbl_80379A34(r0)
    lfd f0, 0x1e0(r1)
    lfs f2, lbl_80379A30(r0)
    fsubs f3, f0, f3
    lfs f4, lbl_80379A50(r0)
    bl fn_800068FC
    fmr f30, f1
    bl fn_8000A380
    fmr f4, f30
    lfs f1, lbl_80379AA0(r0)
    lfs f2, lbl_80379AA4(r0)
    lfs f3, lbl_80379A3C(r0)
    bl fn_80009E9C
    bl fn_8000A370
    lha r4, 0xa(r27)
    lis r3, 0x4330
    lha r0, 0xc(r27)
    neg r4, r4
    stw r3, 0x1e8(r1)
    neg r0, r0
    lfd f2, lbl_80379A70(r0)
    xoris r4, r4, 0x8000
    stw r3, 0x1f8(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80379A58(r0)
    stw r4, 0x1ec(r1)
    stw r0, 0x1fc(r1)
    lfd f1, 0x1e8(r1)
    lfd f0, 0x1f8(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fmuls f1, f3, f1
    fmuls f0, f3, f0
    fctiwz f1, f1
    fctiwz f0, f0
    stfd f1, 0x1f0(r1)
    stfd f0, 0x200(r1)
    lwz r30, 0x1f4(r1)
    lwz r29, 0x204(r1)
    bl fn_8000A380
    lfs f1, lbl_80379AA8(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r0, 0x4(r27)
    cmpwi r0, 0x0
    bne L_801DFF84
    lha r0, 0x0(r27)
    rlwinm. r0, r0, 0, 29, 29
    beq L_801DFEFC
    lwz r0, lbl_80379A20(r0)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    b L_801DFF08
    L_801DFEFC:
    lwz r0, lbl_80379A24(r0)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    L_801DFF08:
    lwz r4, 0x0(r3)
    lis r6, 0x4330
    extsh r3, r30
    extsh r0, r29
    stw r4, 0x10(r1)
    xoris r7, r3, 0x8000
    xoris r5, r0, 0x8000
    lfd f4, lbl_80379A70(r0)
    lha r4, 0xa(r27)
    addi r3, r1, 0x10
    lha r0, 0xc(r27)
    xoris r4, r4, 0x8000
    stw r7, 0x204(r1)
    xoris r0, r0, 0x8000
    stw r6, 0x200(r1)
    lfd f0, 0x200(r1)
    stw r5, 0x1fc(r1)
    fsubs f1, f0, f4
    stw r6, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r4, 0x1f4(r1)
    fsubs f2, f0, f4
    stw r6, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    stw r0, 0x1ec(r1)
    fsubs f3, f0, f4
    stw r6, 0x1e8(r1)
    lfd f0, 0x1e8(r1)
    fsubs f4, f0, f4
    bl fn_8007DC64
    b L_801E0264
    L_801DFF84:
    lha r5, 0xa(r27)
    mr r3, r30
    lha r6, 0xc(r27)
    mr r4, r29
    li r7, 0xff
    li r8, 0x10
    bl fn_8015B628
    lha r0, 0x4(r27)
    cmpwi r0, 0x1
    beq L_801DFFB4
    cmpwi r0, 0x2
    bne L_801E0264
    L_801DFFB4:
    bl fn_8000A380
    lfs f1, lbl_80379A54(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r5, 0xa(r27)
    addi r3, r30, 0x18
    lha r4, 0xc(r27)
    addi r0, r29, 0x4c
    subi r5, r5, 0x30
    extsh r23, r3
    subi r3, r4, 0x60
    extsh r24, r0
    extsh r25, r5
    extsh r26, r3
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x12
    bl fn_8000A29C
    bl fn_8000A370
    li r3, 0x4
    bl fn_800079D8
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r25, 0x8000
    stw r5, 0x204(r1)
    lfd f3, lbl_80379A70(r0)
    stw r4, 0x200(r1)
    lfs f4, lbl_80379A34(r0)
    lfd f0, 0x200(r1)
    stw r3, 0x1fc(r1)
    fsubs f1, f0, f3
    stw r4, 0x1f8(r1)
    lfd f0, 0x1f8(r1)
    stw r0, 0x1f4(r1)
    fsubs f2, f0, f3
    stw r4, 0x1f0(r1)
    lfd f0, 0x1f0(r1)
    fsubs f3, f0, f3
    bl fn_80007918
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x4
    bl fn_800079D8
    add r3, r24, r26
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r0, r25, 0x8000
    xoris r3, r3, 0x8000
    stw r5, 0x1ec(r1)
    lfd f3, lbl_80379A70(r0)
    stw r4, 0x1e8(r1)
    lfs f4, lbl_80379A34(r0)
    lfd f0, 0x1e8(r1)
    stw r3, 0x1e4(r1)
    fsubs f1, f0, f3
    stw r4, 0x1e0(r1)
    lfd f0, 0x1e0(r1)
    stw r0, 0x20c(r1)
    fsubs f2, f0, f3
    stw r4, 0x208(r1)
    lfd f0, 0x208(r1)
    fsubs f3, f0, f3
    bl fn_80007918
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x4
    bl fn_800079D8
    lis r4, 0x4330
    xoris r5, r23, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x214(r1)
    lfd f4, lbl_80379A70(r0)
    stw r4, 0x210(r1)
    lfs f3, lbl_80379A34(r0)
    lfd f0, 0x210(r1)
    stw r3, 0x21c(r1)
    fsubs f1, f0, f4
    stw r4, 0x218(r1)
    lfd f0, 0x218(r1)
    stw r0, 0x224(r1)
    fsubs f2, f0, f4
    stw r4, 0x220(r1)
    lfd f0, 0x220(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800077EC
    bl fn_800079C4
    li r3, 0x4
    bl fn_800079D8
    add r0, r23, r25
    lis r4, 0x4330
    xoris r5, r0, 0x8000
    xoris r3, r24, 0x8000
    xoris r0, r26, 0x8000
    stw r5, 0x22c(r1)
    lfd f4, lbl_80379A70(r0)
    stw r4, 0x228(r1)
    lfs f3, lbl_80379A34(r0)
    lfd f0, 0x228(r1)
    stw r3, 0x234(r1)
    fsubs f1, f0, f4
    stw r4, 0x230(r1)
    lfd f0, 0x230(r1)
    stw r0, 0x23c(r1)
    fsubs f2, f0, f4
    stw r4, 0x238(r1)
    lfd f0, 0x238(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    li r3, 0xff
    li r4, 0xff
    li r5, 0xff
    li r6, 0x4d
    bl fn_800077EC
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379A54(r0)
    bl fn_80009D34
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    addi r6, r23, 0x1
    addi r4, r24, 0x1
    lis r5, 0x4330
    subi r3, r25, 0x2
    subi r0, r26, 0x2
    xoris r6, r6, 0x8000
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r6, 0x244(r1)
    lfd f4, lbl_80379A70(r0)
    stw r5, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r4, 0x24c(r1)
    fsubs f1, f0, f4
    stw r5, 0x248(r1)
    lfd f0, 0x248(r1)
    stw r3, 0x254(r1)
    fsubs f2, f0, f4
    stw r5, 0x250(r1)
    lfd f0, 0x250(r1)
    stw r0, 0x25c(r1)
    fsubs f3, f0, f4
    stw r5, 0x258(r1)
    lfd f0, 0x258(r1)
    fsubs f4, f0, f4
    bl fn_80007918
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4d
    bl fn_800077EC
    bl fn_800079C4
    bl fn_8000A380
    lfs f1, lbl_80379A64(r0)
    bl fn_80009D34
    bl fn_8000A370
    L_801E0264:
    bl fn_8000A380
    lfs f1, lbl_80379AAC(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r0, 0x0(r27)
    li r3, 0x28
    rlwinm r5, r0, 0, 29, 29
    extrwi r4, r0, 1, 29
    neg r0, r5
    or r0, r0, r5
    subi r5, r4, 0x1
    subfic r4, r4, 0x1
    srwi r0, r0, 31
    nor r4, r5, r4
    srawi r4, r4, 31
    cmplwi r0, 0x1
    and r23, r3, r4
    bne L_801E03AC
    lwz r31, lbl_803757BC(r0)
    li r4, 0x4d
    mr r3, r31
    bl fn_8006F9F0
    lha r4, 0xa(r27)
    addi r0, r29, 0x10
    lwz r5, 0x0(r3)
    extsh r24, r0
    srwi r0, r4, 31
    add r0, r0, r4
    lhz r25, 0x2(r5)
    srawi r3, r0, 1
    lhz r26, 0x0(r5)
    subi r0, r3, 0x18
    add r0, r30, r0
    extsh r22, r0
    bl fn_8000A380
    mr r3, r31
    li r4, 0x4d
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    lis r3, 0x4330
    xoris r4, r22, 0x8000
    xoris r0, r24, 0x8000
    stw r4, 0x25c(r1)
    lfs f3, lbl_80379A34(r0)
    stw r3, 0x258(r1)
    lfd f2, lbl_80379A70(r0)
    fmr f4, f3
    lfd f0, 0x258(r1)
    stw r0, 0x254(r1)
    fsubs f1, f0, f2
    stw r3, 0x250(r1)
    lfd f0, 0x250(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    add r4, r22, r25
    add r0, r24, r26
    lis r3, 0x4330
    stw r25, 0x23c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x238(r1)
    lfd f2, lbl_80379A70(r0)
    stw r4, 0x24c(r1)
    lfd f4, lbl_80379A78(r0)
    stw r3, 0x248(r1)
    lfd f0, 0x238(r1)
    lfd f1, 0x248(r1)
    stw r0, 0x244(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x240(r1)
    lfd f0, 0x240(r1)
    stw r26, 0x234(r1)
    fsubs f2, f0, f2
    stw r3, 0x230(r1)
    lfd f0, 0x230(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_800079C4
    L_801E03AC:
    bl fn_8000A380
    li r3, 0x0
    li r4, 0x13
    bl fn_8000A29C
    bl fn_8000A370
    extsh r29, r29
    lfd f30, lbl_80379A70(r0)
    lfs f31, lbl_80379A58(r0)
    mr r25, r27
    addi r24, r29, 0xe
    extsh r31, r23
    extsh r30, r30
    li r23, 0x0
    lis r26, 0x4330
    b L_801E0478
    L_801E03E8:
    lfs f1, lbl_80379A30(r0)
    addi r3, r25, 0x20
    li r4, -0x1
    bl fn_80010CA0
    lha r4, 0xa(r27)
    xoris r3, r3, 0x8000
    add r0, r31, r24
    stw r3, 0x25c(r1)
    srwi r3, r4, 31
    lfs f1, lbl_80379A30(r0)
    add r3, r3, r4
    stw r26, 0x258(r1)
    srawi r3, r3, 1
    lfs f2, lbl_80379A34(r0)
    add r3, r30, r3
    lfd f0, 0x258(r1)
    xoris r3, r3, 0x8000
    stw r26, 0x250(r1)
    fsubs f3, f0, f30
    extsh r4, r0
    stw r3, 0x254(r1)
    addi r8, r25, 0x20
    li r5, 0x1
    li r6, 0x1
    lfd f0, 0x250(r1)
    li r7, 0x0
    fsubs f0, f0, f30
    fnmsubs f0, f31, f3, f0
    fctiwz f0, f0
    stfd f0, 0x248(r1)
    lwz r3, 0x24c(r1)
    crset 6
    bl fn_80010164
    addi r25, r25, 0x41
    addi r24, r24, 0x18
    addi r23, r23, 0x1
    L_801E0478:
    lbz r0, 0x1e7(r27)
    extsb r0, r0
    cmpw r23, r0
    blt L_801E03E8
    lha r0, 0x0(r27)
    rlwinm. r0, r0, 0, 30, 30
    beq L_801E0974
    lha r0, 0x4(r27)
    cmpwi r0, 0x2
    beq L_801E06D0
    bge L_801E04B4
    cmpwi r0, 0x0
    beq L_801E04C0
    bge L_801E057C
    b L_801E0974
    L_801E04B4:
    cmpwi r0, 0x4
    bge L_801E0974
    b L_801E07B4
    L_801E04C0:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5e0
    bl fn_8000E20C
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    li r5, 0x1
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5e7
    bl fn_8000E20C
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    li r5, 0x1
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    b L_801E0974
    L_801E057C:
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    extsb. r0, r0
    bne L_801E0590
    li r26, 0x7
    L_801E0590:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5ed
    bl fn_8000E20C
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne L_801E0600
    li r26, 0x7
    L_801E0600:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5f7
    bl fn_8000E20C
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x2
    bne L_801E0670
    li r26, 0x7
    L_801E0670:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x5ff
    bl fn_8000E20C
    lha r0, 0x18(r27)
    mr r8, r3
    lha r4, 0x16(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    b L_801E0974
    L_801E06D0:
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    extsb. r0, r0
    bne L_801E06E4
    li r26, 0x7
    L_801E06E4:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x609
    bl fn_8000E20C
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne L_801E0754
    li r26, 0x7
    L_801E0754:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x610
    bl fn_8000E20C
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    b L_801E0974
    L_801E07B4:
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    extsb. r0, r0
    bne L_801E07C8
    li r26, 0x7
    L_801E07C8:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x619
    bl fn_8000E20C
    lha r0, 0x10(r27)
    mr r8, r3
    lha r4, 0xe(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x1
    bne L_801E0838
    li r26, 0x7
    L_801E0838:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x622
    bl fn_8000E20C
    lha r0, 0x14(r27)
    mr r8, r3
    lha r4, 0x12(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x2
    bne L_801E08A8
    li r26, 0x7
    L_801E08A8:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x62b
    bl fn_8000E20C
    lha r0, 0x18(r27)
    mr r8, r3
    lha r4, 0x16(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    lbz r0, 0x1e8(r27)
    li r26, 0x1
    cmpwi r0, 0x3
    bne L_801E0918
    li r26, 0x7
    L_801E0918:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r3, r3, 0x635
    bl fn_8000E20C
    lha r0, 0x1c(r27)
    mr r8, r3
    lha r4, 0x1a(r27)
    li r6, 0x1
    add r0, r0, r31
    lha r5, 0x6(r27)
    add r4, r30, r4
    lha r3, 0x8(r27)
    add r0, r29, r0
    lfs f1, lbl_80379A30(r0)
    subf r4, r5, r4
    lfs f2, lbl_80379A34(r0)
    subf r0, r3, r0
    clrlwi r5, r26, 24
    extsh r3, r4
    li r7, 0x0
    extsh r4, r0
    crset 6
    bl fn_80010164
    L_801E0974:
    lha r0, 0x4(r27)
    cmpwi r0, 0x2
    beq L_801E09EC
    bge L_801E0A28
    cmpwi r0, 0x1
    bge L_801E0990
    b L_801E0A28
    L_801E0990:
    lbz r0, 0x1e8(r27)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801E09CC
    bge L_801E09B0
    cmpwi r0, 0x0
    bge L_801E09BC
    b L_801E0A28
    L_801E09B0:
    cmpwi r0, 0x3
    bge L_801E0A28
    b L_801E09DC
    L_801E09BC:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r28, r3, 0x63f
    b L_801E0A28
    L_801E09CC:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r28, r3, 0x64c
    b L_801E0A28
    L_801E09DC:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r28, r3, 0x657
    b L_801E0A28
    L_801E09EC:
    lbz r0, 0x1e8(r27)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801E0A1C
    bge L_801E0A28
    cmpwi r0, 0x0
    bge L_801E0A0C
    b L_801E0A28
    L_801E0A0C:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r28, r3, 0x664
    b L_801E0A28
    L_801E0A1C:
    lis r3, lbl_80288098@ha
    addi r3, r3, lbl_80288098@l
    addi r28, r3, 0x66e
    L_801E0A28:
    cmplwi r28, 0x0
    beq L_801E0B08
    mr r3, r28
    bl fn_8000E20C
    li r25, 0x0
    mr r26, r3
    mulli r0, r25, 0x41
    addi r24, r1, 0x14
    li r23, 0x0
    mr r4, r26
    add r24, r24, r0
    L_801E0A54:
    lbz r3, 0x0(r26)
    extsb. r0, r3
    beq L_801E0A6C
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801E0AAC
    L_801E0A6C:
    cmpwi r25, 0x0
    ble L_801E0A80
    mr r3, r24
    mr r5, r25
    bl memcpy
    L_801E0A80:
    li r22, 0x0
    addi r23, r23, 0x1
    stbx r22, r24, r25
    addi r24, r24, 0x41
    lbz r0, 0x0(r26)
    extsb. r0, r0
    beq L_801E0AB8
    addi r26, r26, 0x1
    li r25, 0x0
    mr r4, r26
    b L_801E0A54
    L_801E0AAC:
    addi r26, r26, 0x1
    addi r25, r25, 0x1
    b L_801E0A54
    L_801E0AB8:
    addi r24, r1, 0x14
    addi r25, r29, 0x52
    addi r26, r30, 0x28
    b L_801E0B00
    L_801E0AC8:
    add r0, r31, r25
    lfs f1, lbl_80379A30(r0)
    lfs f2, lbl_80379A34(r0)
    mr r8, r24
    extsh r3, r26
    extsh r4, r0
    li r5, 0x7
    li r6, 0x1
    li r7, 0x0
    crset 6
    bl fn_80010164
    addi r24, r24, 0x41
    addi r25, r25, 0x18
    addi r22, r22, 0x1
    L_801E0B00:
    cmpw r22, r23
    blt L_801E0AC8
    L_801E0B08:
    bl fn_8000A380
    lfs f1, lbl_80379AB0(r0)
    bl fn_80009D34
    bl fn_8000A370
    bl fn_8000A380
    lfs f1, lbl_80379A34(r0)
    lfs f3, lbl_80379A3C(r0)
    fmr f2, f1
    lfs f4, lbl_80379A30(r0)
    bl fn_80009E9C
    bl fn_8000A370
    L_801E0B34:
    psq_l f31, 0x2a8(r1), 0, 0
    lfd f31, 0x2a0(r1)
    psq_l f30, 0x298(r1), 0, 0
    lfd f30, 0x290(r1)
    lmw r22, 0x268(r1)
    lwz r0, 0x2b4(r1)
    mtlr r0
    addi r1, r1, 0x2b0
    blr
}

asm void fn_801E0B58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r0, 0x2(r3)
    cmpwi r0, 0x6e
    beq L_801E0BC4
    bge L_801E0B8C
    cmpwi r0, 0x64
    beq L_801E0BB0
    bge L_801E0C24
    cmpwi r0, 0x0
    beq L_801E0BA4
    b L_801E0C24
    L_801E0B8C:
    cmpwi r0, 0xd2
    beq L_801E0BFC
    bge L_801E0C24
    cmpwi r0, 0xc8
    beq L_801E0BE8
    b L_801E0C24
    L_801E0BA4:
    li r0, 0x0
    sth r0, 0x0(r3)
    b L_801E0C24
    L_801E0BB0:
    lha r4, 0x0(r3)
    li r0, 0x6e
    ori r4, r4, 0x1
    sth r4, 0x0(r3)
    sth r0, 0x2(r3)
    L_801E0BC4:
    lha r4, 0x1e(r3)
    addi r0, r4, 0x1
    sth r0, 0x1e(r3)
    lha r0, 0x1e(r3)
    cmpwi r0, 0x5
    blt L_801E0C24
    li r0, 0x5
    sth r0, 0x1e(r3)
    b L_801E0C24
    L_801E0BE8:
    lha r4, 0x0(r3)
    li r0, 0xd2
    ori r4, r4, 0x1
    sth r4, 0x0(r3)
    sth r0, 0x2(r3)
    L_801E0BFC:
    lha r4, 0x1e(r3)
    subi r0, r4, 0x1
    sth r0, 0x1e(r3)
    lha r0, 0x1e(r3)
    cmpwi r0, 0x1
    bge L_801E0C24
    li r0, 0x0
    sth r0, 0x1e(r3)
    sth r0, 0x2(r3)
    sth r0, 0x0(r3)
    L_801E0C24:
    bl fn_801DF608
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E0C38(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r30, r4
    mr r29, r5
    mr r28, r3
    mr r27, r6
    mr r26, r7
    li r4, 0x0
    li r5, 0x1ea
    bl memset
    li r4, 0x0
    li r3, 0x64
    sth r4, 0x2(r28)
    clrlwi. r0, r27, 24
    sth r4, 0x0(r28)
    sth r4, 0x1e(r28)
    sth r3, 0x2(r28)
    sth r26, 0x4(r28)
    beq L_801E0C9C
    lha r0, 0x0(r28)
    ori r0, r0, 0x4
    sth r0, 0x0(r28)
    b L_801E0CA8
    L_801E0C9C:
    lha r0, 0x0(r28)
    rlwinm r0, r0, 0, 30, 28
    sth r0, 0x0(r28)
    L_801E0CA8:
    li r0, 0xc8
    sth r0, 0xa(r28)
    lha r0, 0x4(r28)
    cmpwi r0, 0x1
    beq L_801E0CCC
    cmpwi r0, 0x2
    beq L_801E0CCC
    cmpwi r0, 0x3
    bne L_801E0CD4
    L_801E0CCC:
    li r0, 0x190
    sth r0, 0xa(r28)
    L_801E0CD4:
    mr r3, r30
    bl fn_8000E20C
    li r26, 0x0
    mr r30, r3
    mulli r0, r26, 0x41
    li r31, 0x0
    mr r4, r30
    add r27, r28, r0
    L_801E0CF4:
    lbz r3, 0x0(r30)
    extsb. r0, r3
    beq L_801E0D0C
    extsb r0, r3
    cmpwi r0, 0xa
    bne L_801E0DAC
    L_801E0D0C:
    cmpwi r26, 0x0
    ble L_801E0D20
    mr r5, r26
    addi r3, r27, 0x20
    bl memcpy
    L_801E0D20:
    addi r0, r26, 0x20
    li r3, 0x0
    stbx r3, r27, r0
    addi r3, r27, 0x20
    lfs f1, lbl_80379A30(r0)
    li r4, -0x1
    bl fn_80010CA0
    lha r0, 0xa(r28)
    lis r4, 0x4330
    xoris r3, r3, 0x8000
    stw r4, 0x8(r1)
    xoris r0, r0, 0x8000
    lfd f1, lbl_80379A70(r0)
    stw r3, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f2, f0, f1
    stw r4, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f2, f0
    ble L_801E0D88
    fctiwz f0, f2
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    sth r0, 0xa(r28)
    L_801E0D88:
    lbz r0, 0x0(r30)
    addi r27, r27, 0x41
    addi r31, r31, 0x1
    extsb. r0, r0
    beq L_801E0DB8
    addi r30, r30, 0x1
    li r26, 0x0
    mr r4, r30
    b L_801E0CF4
    L_801E0DAC:
    addi r30, r30, 0x1
    addi r26, r26, 0x1
    b L_801E0CF4
    L_801E0DB8:
    stb r31, 0x1e7(r28)
    clrlwi r4, r29, 24
    neg r0, r4
    li r3, 0x18
    lha r5, 0xa(r28)
    or r0, r0, r4
    srawi r4, r0, 31
    addi r5, r5, 0x18
    li r0, 0x28
    sth r5, 0xa(r28)
    and r5, r3, r4
    lbz r4, 0x1e7(r28)
    lha r3, 0x0(r28)
    extsb r4, r4
    mulli r4, r4, 0x18
    extrwi r3, r3, 1, 29
    neg r3, r3
    add r4, r4, r5
    and r0, r0, r3
    add r3, r4, r0
    addi r0, r3, 0x20
    sth r0, 0xc(r28)
    lha r0, 0x4(r28)
    cmpwi r0, 0x1
    beq L_801E0E24
    cmpwi r0, 0x2
    bne L_801E0E30
    L_801E0E24:
    lha r3, 0xc(r28)
    addi r0, r3, 0x88
    sth r0, 0xc(r28)
    L_801E0E30:
    lha r0, 0x4(r28)
    cmpwi r0, 0x3
    bne L_801E0E48
    lha r3, 0xc(r28)
    addi r0, r3, 0xa
    sth r0, 0xc(r28)
    L_801E0E48:
    clrlwi. r0, r29, 24
    beq L_801E0E5C
    lha r0, 0x0(r28)
    ori r0, r0, 0x2
    sth r0, 0x0(r28)
    L_801E0E5C:
    mr r3, r28
    bl fn_801DF608
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E0E78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_802A3EEC@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r5, lbl_802A3EEC@l
    bl fn_8000CBC8
    xoris r4, r31, 0x8000
    lis r0, 0x4330
    stw r4, 0xc(r1)
    lfs f2, lbl_80379A34(r0)
    stw r0, 0x8(r1)
    lfd f1, lbl_80379A70(r0)
    lfd f0, 0x8(r1)
    stfs f2, 0x30(r3)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E0ED4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_80379A30(r0)
    stw r0, 0x14(r1)
    lfs f1, 0x30(r3)
    fadds f0, f1, f0
    stfs f0, 0x30(r3)
    lfs f1, 0x30(r3)
    lfs f0, 0x34(r3)
    fcmpo cr0, f1, f0
    cror eq, gt, eq
    bne L_801E0F08
    bl fn_8000C2B0
    L_801E0F08:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E0F18(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, lbl_802A3CF0@ha
    stw r0, 0x54(r1)
    li r0, 0x4
    addi r6, r6, lbl_802A3CF0@l
    stmw r27, 0x3c(r1)
    mr r30, r3
    mr r27, r4
    li r3, 0x0
    mtctr r0
    L_801E0F44:
    lwz r0, 0x0(r6)
    cmpw r5, r0
    bne L_801E0F54
    b L_801E0FF4
    L_801E0F54:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0F64
    b L_801E0FF4
    L_801E0F64:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0F74
    b L_801E0FF4
    L_801E0F74:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0F84
    b L_801E0FF4
    L_801E0F84:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0F94
    b L_801E0FF4
    L_801E0F94:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0FA4
    b L_801E0FF4
    L_801E0FA4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0FB4
    b L_801E0FF4
    L_801E0FB4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0FC4
    b L_801E0FF4
    L_801E0FC4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0FD4
    b L_801E0FF4
    L_801E0FD4:
    lwzu r0, 0xc(r6)
    cmpw r5, r0
    bne L_801E0FE4
    b L_801E0FF4
    L_801E0FE4:
    addi r6, r6, 0xc
    addi r3, r3, 0x9
    bdnz L_801E0F44
    li r6, 0x0
    L_801E0FF4:
    cmplwi r6, 0x0
    beq L_801E1004
    lwz r31, 0x8(r6)
    b L_801E1008
    L_801E1004:
    li r31, 0x0
    L_801E1008:
    cmplwi r31, 0x0
    beq L_801E10F0
    mr r3, r31
    li r4, 0x0
    bl fn_8006F9F0
    lwz r3, 0x0(r3)
    lhz r29, 0x2(r3)
    lhz r28, 0x0(r3)
    bl fn_8000A380
    mr r3, r31
    li r4, 0x0
    li r5, 0x11
    bl fn_8000A0B8
    bl fn_8000A370
    li r3, 0x1
    bl fn_800079D8
    extsh r30, r30
    extsh r31, r27
    lis r3, 0x4330
    lfs f3, lbl_80379A34(r0)
    xoris r4, r30, 0x8000
    xoris r0, r31, 0x8000
    stw r4, 0xc(r1)
    fmr f4, f3
    lfd f2, lbl_80379A70(r0)
    stw r3, 0x8(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007978
    add r4, r30, r29
    add r0, r31, r28
    lis r3, 0x4330
    stw r29, 0x2c(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x28(r1)
    lfd f2, lbl_80379A70(r0)
    stw r4, 0x1c(r1)
    lfd f4, lbl_80379A78(r0)
    stw r3, 0x18(r1)
    lfd f0, 0x28(r1)
    lfd f1, 0x18(r1)
    stw r0, 0x24(r1)
    fsubs f3, f0, f4
    fsubs f1, f1, f2
    stw r3, 0x20(r1)
    lfd f0, 0x20(r1)
    stw r28, 0x34(r1)
    fsubs f2, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f4, f0, f4
    bl fn_80007958
    bl fn_800079C4
    L_801E10F0:
    lmw r27, 0x3c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801E1104(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_802A3ED0@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_802A3ED0@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8000C028
    lis r3, lbl_802A3CF0@ha
    li r29, 0x0
    addi r30, r3, lbl_802A3CF0@l
    li r31, 0x0
    L_801E1138:
    lwz r0, 0x8(r30)
    cmplwi r0, 0x0
    beq L_801E114C
    addi r3, r30, 0x8
    bl fn_8006F9B8
    L_801E114C:
    addi r29, r29, 0x1
    stw r31, 0x8(r30)
    cmpwi r29, 0x28
    addi r30, r30, 0xc
    blt L_801E1138
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E117C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_802A3ED0@ha
    stw r0, 0x54(r1)
    addi r0, r5, lbl_802A3ED0@l
    stmw r26, 0x38(r1)
    mr r31, r3
    mr r30, r4
    mr r3, r0
    bl fn_8000C028
    lis r3, lbl_802A3CF0@ha
    li r28, 0x0
    addi r26, r3, lbl_802A3CF0@l
    mr r29, r28
    mr r27, r26
    L_801E11B8:
    lwz r0, 0x8(r27)
    cmplwi r0, 0x0
    beq L_801E11CC
    addi r3, r27, 0x8
    bl fn_8006F9B8
    L_801E11CC:
    addi r28, r28, 0x1
    stw r29, 0x8(r27)
    cmpwi r28, 0x28
    addi r27, r27, 0xc
    blt L_801E11B8
    b L_801E12D0
    L_801E11E4:
    li r0, 0x4
    mr r4, r26
    li r3, 0x0
    mtctr r0
    L_801E11F4:
    lwz r0, 0x0(r4)
    cmpw r5, r0
    bne L_801E1204
    b L_801E12A4
    L_801E1204:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1214
    b L_801E12A4
    L_801E1214:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1224
    b L_801E12A4
    L_801E1224:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1234
    b L_801E12A4
    L_801E1234:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1244
    b L_801E12A4
    L_801E1244:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1254
    b L_801E12A4
    L_801E1254:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1264
    b L_801E12A4
    L_801E1264:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1274
    b L_801E12A4
    L_801E1274:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1284
    b L_801E12A4
    L_801E1284:
    lwzu r0, 0xc(r4)
    cmpw r5, r0
    bne L_801E1294
    b L_801E12A4
    L_801E1294:
    addi r4, r4, 0xc
    addi r3, r3, 0x9
    bdnz L_801E11F4
    li r4, 0x0
    L_801E12A4:
    cmplwi r4, 0x0
    beq L_801E12CC
    lis r3, lbl_80288098@ha
    lwz r5, 0x4(r4)
    addi r4, r3, lbl_80288098@l
    addi r3, r1, 0x8
    addi r4, r4, 0x67a
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C74C
    L_801E12CC:
    addi r31, r31, 0x4
    L_801E12D0:
    lwz r5, 0x0(r31)
    cmpwi r5, -0x1
    bne L_801E11E4
    lis r3, lbl_802A3ED0@ha
    mr r4, r30
    addi r3, r3, lbl_802A3ED0@l
    bl fn_8000CBC8
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801E1300(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802A3CF0@ha
    lis r3, lbl_80288098@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    addi r31, r3, lbl_80288098@l
    stw r30, 0x48(r1)
    addi r30, r4, lbl_802A3CF0@l
    stw r29, 0x44(r1)
    li r29, 0x0
    L_801E132C:
    lwz r5, 0x4(r30)
    addi r3, r1, 0x8
    addi r4, r31, 0x67a
    bl fn_8008A234
    addi r3, r1, 0x8
    bl fn_8005C538
    rlwinm. r0, r3, 0, 18, 18
    beq L_801E1358
    addi r3, r30, 0x8
    addi r4, r1, 0x8
    bl fn_8006FB14
    L_801E1358:
    addi r29, r29, 0x1
    addi r30, r30, 0xc
    cmpwi r29, 0x28
    blt L_801E132C
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

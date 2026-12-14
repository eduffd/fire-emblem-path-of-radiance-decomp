/* game/monster_800F2E70.s whole-unit conversion (wave-3 lane d50-w3d).
   Every fn is a nofralloc register-asm function (ptmf.c recipe, row 199;
   monster_8011ABC0.c/debug_800A5D1C.c wave-2 v2 precedent) transcribed
   verbatim from the DOL slice in written DOL order, prologue/epilogue
   included - the scheduler never runs over asm-function bodies, so
   scheduling/register-allocation products match by construction. The ten
   mtctr/bctrl sites are computed function-pointer calls with no table
   payload; they transcribe as written. sdata2 constants read named-external
   through their landed owners (data_80369F30.c, data_8036A070.c placeholder
   home, data_8036A078.c); the .sdata words lbl_80366E68/6C read
   named-external through dtk's auto .sdata band. */

extern void fn_8000D354(void);
extern void fn_80015320(void);
extern void fn_80015610(void);
extern void fn_80019DBC(void);
extern void fn_80019E04(void);
extern void fn_80019E24(void);
extern void fn_8001C5F8(void);
extern void fn_8001C76C(void);
extern void fn_8001CB64(void);
extern void fn_8001D780(void);
extern void fn_8001D818(void);
extern void fn_8001DD54(void);
extern void fn_8001DDBC(void);
extern void fn_8001EF80(void);
extern void fn_80022DAC(void);
extern void fn_80022FD8(void);
extern void fn_8002C47C(void);
extern void fn_8002C530(void);
extern void fn_8002C6F4(void);
extern void fn_8002F658(void);
extern void fn_8002F680(void);
extern void fn_8002F6E8(void);
extern void fn_8002F728(void);
extern void fn_8002F740(void);
extern void fn_80037BBC(void);
extern void fn_80037D54(void);
extern void fn_80037E00(void);
extern void fn_8003863C(void);
extern void fn_800386E0(void);
extern void fn_8003A398(void);
extern void fn_8003B2D0(void);
extern void fn_8005C890(void);
extern void fn_8006140C(void);
extern void fn_800616A0(void);
extern void fn_80061824(void);
extern void fn_800639B4(void);
extern void fn_80065EE8(void);
extern void fn_8006CE14(void);
extern void fn_8006D948(void);
extern void fn_8009339C(void);
extern void fn_800951D0(void);
extern void fn_800F35B0(...);
extern void fn_800F5B14(...);
extern void fn_800F60D4(...);
extern void fn_800F6550(...);
extern void fn_800F6B10(...);
extern void fn_800F6F94(...);
extern void fn_800F738C(...);
extern void fn_800F73EC(...);
extern void fn_800F74C0(...);
extern void fn_800F7A60(...);
extern void fn_800F7D28(...);
extern void fn_800F7E78(void);
extern void fn_800F7F00(void);
extern void fn_800F805C(void);
extern void fn_800F81B8(void);
extern void fn_800F8308(void);
extern void fn_800F8310(void);
extern void fn_800F8318(void);
extern void fn_800F8320(void);
extern void fn_800F8328(void);
extern void fn_800F833C(void);
extern void fn_800F8344(void);
extern void fn_800F834C(void);
extern void fn_800F8350(void);
extern void fn_800FB96C(void);
extern void fn_800FCF48(void);
extern void fn_800FDDBC(void);
extern void fn_800FDF38(void);
extern void fn_800FE2A0(void);
extern void fn_800FE84C(void);
extern void fn_800FFC00(void);
extern void fn_80105BC0(void);
extern void fn_8010FA2C(void);
extern void fn_8010FF24(void);
extern void fn_80110030(void);
extern void fn_801A6F34(void);
extern void fn_801A7A68(void);
extern void fn_801A7FF4(void);
extern void fn_80230BBC(void);
extern void fn_80230BCC(void);
extern void pow(void);

extern char lbl_80272D08[];
extern char lbl_80272DB0[];
extern char lbl_80272E98[];
extern char lbl_80272EE4[];
extern char lbl_80272EF4[];
extern char lbl_80272F04[];
extern char lbl_80272F14[];
extern char lbl_80272F24[];
extern char lbl_80272F34[];
extern char lbl_80272F44[];
extern char lbl_80284E20[];
extern char lbl_8028E6B8[];
extern char lbl_8028E6C8[];
extern char lbl_8028E6D8[];
extern char lbl_8028E6E8[];
extern char lbl_802B14E4[];
extern char lbl_802CA518[];
extern char lbl_802EF4C8[];
extern char lbl_802EF4E0[];
extern char lbl_8032AC58[];
extern char lbl_8032B3C0[];
extern char lbl_8032BB58[];
extern char lbl_80330708[];
extern char lbl_80330EAC[];
extern int lbl_80366E68;
extern int lbl_80366E6C;
extern float lbl_8036A024;
extern float lbl_8036A028;
extern float lbl_8036A068;
extern float lbl_8036A06C;
extern double lbl_8036A070;
extern float lbl_8036A078;
extern float lbl_8036A07C;
extern float lbl_8036A080;
extern double lbl_8036A088;
extern float lbl_8036A090;
extern double lbl_8036A098;

asm void fn_800F2E70(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032AC58@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    addi r30, r3, lbl_8032AC58@l
    LF2e90:
    addi r3, r30, 0x328
    bl fn_800616A0
    addi r3, r30, 0x8
    bl fn_800616A0
    addi r31, r31, 0x1
    addi r30, r30, 0xa0
    cmpwi r31, 0x4
    blt LF2e90
    lis r3, lbl_8032AC58@ha
    addi r3, r3, lbl_8032AC58@l
    addi r3, r3, 0x288
    bl fn_800616A0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F2ED8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80272D08@ha
    stw r0, 0x24(r1)
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x50
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8005C890
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x5b
    bl fn_8005C890
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x67
    bl fn_8005C890
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x73
    bl fn_8005C890
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x7e
    bl fn_8005C890
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x8a
    bl fn_8005C890
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x96
    bl fn_8005C890
    lis r3, lbl_8032AC58@ha
    addi r3, r3, lbl_8032AC58@l
    addi r29, r3, 0x288
    mr r3, r29
    bl fn_80061824
    lis r3, lbl_80272D08@ha
    addi r3, r3, lbl_80272D08@l
    addi r3, r3, 0x50
    bl fn_80065EE8
    lis r5, lbl_8032AC58@ha
    lis r4, lbl_80272D08@ha
    addi r5, r5, lbl_8032AC58@l
    stw r3, 0x2c8(r5)
    addi r3, r4, lbl_80272D08@l
    addi r3, r3, 0x5b
    bl fn_8006CE14
    lis r5, lbl_8032AC58@ha
    lis r4, lbl_80272D08@ha
    addi r5, r5, lbl_8032AC58@l
    stw r3, 0x2d0(r5)
    addi r3, r4, lbl_80272D08@l
    addi r3, r3, 0x67
    bl fn_800639B4
    lis r4, lbl_8032AC58@ha
    addi r4, r4, lbl_8032AC58@l
    stw r3, 0x2cc(r4)
    mr r3, r29
    bl fn_8006140C
    lis r4, lbl_8032AC58@ha
    lis r3, lbl_80272D08@ha
    addi r29, r4, lbl_8032AC58@l
    li r30, 0x0
    addi r31, r3, lbl_80272D08@l
    LF2fe4:
    addi r3, r29, 0x8
    bl fn_80061824
    addi r3, r31, 0x73
    bl fn_80065EE8
    stw r3, 0x48(r29)
    addi r3, r31, 0x7e
    bl fn_8006CE14
    stw r3, 0x50(r29)
    addi r3, r31, 0x8a
    bl fn_800639B4
    stw r3, 0x4c(r29)
    addi r3, r31, 0x96
    bl fn_8006D948
    stw r3, 0x54(r29)
    addi r3, r29, 0x8
    bl fn_8006140C
    addi r3, r29, 0x328
    bl fn_80061824
    addi r0, r29, 0x8
    addi r3, r29, 0x328
    stw r0, 0x32c(r29)
    bl fn_8006140C
    addi r30, r30, 0x1
    addi r29, r29, 0xa0
    cmpwi r30, 0x4
    blt LF2fe4
    lis r3, lbl_8032AC58@ha
    lfs f1, lbl_8036A028(r0)
    addi r4, r3, lbl_8032AC58@l
    lfs f0, lbl_8036A024(r0)
    li r3, -0x2
    li r0, 0x0
    stfs f1, 0x5e4(r4)
    stfs f1, 0x5e0(r4)
    stfs f1, 0x5e8(r4)
    stfs f1, 0x5f8(r4)
    stfs f1, 0x5fc(r4)
    stfs f1, 0x600(r4)
    stfs f0, 0x604(r4)
    stfs f1, 0x5ec(r4)
    stfs f1, 0x608(r4)
    stfs f1, 0x60c(r4)
    stfs f1, 0x610(r4)
    stfs f0, 0x614(r4)
    stfs f1, 0x5f0(r4)
    stfs f1, 0x618(r4)
    stfs f1, 0x61c(r4)
    stfs f1, 0x620(r4)
    stfs f0, 0x624(r4)
    stfs f1, 0x5f4(r4)
    stfs f1, 0x628(r4)
    stfs f1, 0x62c(r4)
    stfs f1, 0x630(r4)
    stfs f0, 0x634(r4)
    stw r3, 0x638(r4)
    stb r0, 0x65c(r4)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F30E0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r6, lbl_802CA518@ha
    stw r0, 0x44(r1)
    addi r5, r5, lbl_8032B3C0@l
    lis r7, lbl_802EF4C8@ha
    addi r6, r6, lbl_802CA518@l
    stmw r21, 0x14(r1)
    addi r30, r7, lbl_802EF4C8@l
    mr r21, r3
    mr r22, r6
    li r28, 0x0
    lbz r0, 0x1(r5)
    lis r5, 0x8000
    stb r4, 0x8(r30)
    subi r29, r5, 0x1
    rlwinm. r0, r0, 0, 30, 30
    lwz r31, 0x0(r30)
    bne LF313c
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq LF3188
    LF313c:
    mr r3, r22
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r22
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r31)
    addis r4, r22, 0x1
    lbz r3, 0x19e(r31)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF3198
    LF3188:
    mr r3, r31
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF3198:
    mr r3, r31
    mr r4, r21
    bl fn_800FFC00
    lis r3, lbl_802EF4E0@ha
    addi r31, r3, lbl_802EF4E0@l
    lwz r0, 0x0(r31)
    cmpwi r0, 0x0
    beq LF3284
    li r21, 0x0
    b LF3240
    LF31c0:
    mr r3, r31
    mr r4, r21
    bl fn_8002F658
    lbz r27, 0x0(r3)
    lbz r26, 0x1(r3)
    bl fn_8002F740
    lbz r6, 0x19f(r3)
    mr r25, r3
    lbz r5, 0x19e(r3)
    subf r0, r26, r6
    subf r4, r27, r5
    extsb r0, r0
    extsb r4, r4
    add r0, r0, r6
    add r4, r4, r5
    extsb r0, r0
    extsb r4, r4
    slwi r0, r0, 6
    add r4, r4, r0
    addi r0, r4, 0x300d
    lbzx r0, r22, r0
    rlwinm. r0, r0, 0, 30, 30
    beq LF323c
    bl fn_8003863C
    clrlwi r0, r3, 24
    cmpw r0, r29
    bge LF323c
    mr r24, r27
    mr r23, r26
    mr r28, r25
    mr r29, r0
    LF323c:
    addi r21, r21, 0x1
    LF3240:
    lwz r0, 0x0(r31)
    cmpw r21, r0
    blt LF31c0
    subis r0, r29, 0x7fff
    cmplwi r0, 0xffff
    beq LF3284
    li r0, 0x0
    mr r6, r28
    stw r0, 0x8(r1)
    extsb r4, r24
    extsb r5, r23
    li r9, -0x1
    lbz r3, 0x8(r30)
    li r10, 0x0
    lbz r7, 0x19e(r28)
    lbz r8, 0x19f(r28)
    bl fn_800FB96C
    LF3284:
    lmw r21, 0x14(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x44(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800F32A4(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r21, 0x14(r1)
    mr r22, r3
    lhz r0, 0x1a4(r3)
    extrwi. r0, r0, 3, 22
    bne LF32dc
    lbz r0, 0x1a5(r22)
    clrlwi. r0, r0, 29
    bne LF32dc
    lwz r0, 0x1a0(r22)
    andi. r0, r0, 0x9d
    beq LF32e4
    LF32dc:
    li r3, 0x0
    b LF359c
    LF32e4:
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    mr r3, r22
    bl fn_80037D54
    mr. r29, r3
    beq LF330c
    lwz r0, 0x0(r29)
    cmplwi r0, 0x0
    bne LF3314
    LF330c:
    li r3, 0x0
    b LF359c
    LF3314:
    addi r4, r1, 0x8
    li r3, 0x1
    bl fn_80015320
    lis r3, lbl_802CA518@ha
    li r25, 0x1
    addi r30, r3, lbl_802CA518@l
    LF332c:
    clrlwi. r3, r25, 24
    beq LF334c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r31, r0, r4
    b LF3350
    LF334c:
    li r31, 0x0
    LF3350:
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    beq LF358c
    lwz r4, 0x190(r31)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LF358c
    lbz r3, 0x19f(r31)
    lbz r0, 0x19f(r22)
    extsb r3, r3
    lbz r23, 0x19e(r31)
    extsb r0, r0
    lbz r24, 0x19e(r22)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r23
    extsb r0, r24
    mr r23, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x0(r29)
    add r24, r3, r23
    cmplwi r0, 0x0
    beq LF33cc
    mr r3, r0
    mr r4, r22
    bl fn_8001DD54
    clrlwi r23, r3, 24
    b LF33d0
    LF33cc:
    li r23, 0x0
    LF33d0:
    mr r3, r22
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r23, 24
    add r0, r3, r0
    cmpw r24, r0
    bgt LF358c
    lis r3, 0x100
    lwz r4, 0x1a0(r31)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne LF358c
    lbz r3, 0x19e(r31)
    li r5, 0x0
    lbz r0, 0x8(r30)
    extsb r4, r3
    lbz r6, 0x19f(r31)
    extsb r0, r0
    cmpw r4, r0
    blt LF345c
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LF345c
    lbz r0, 0x9(r30)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LF345c
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LF3460
    LF345c:
    li r5, 0x1
    LF3460:
    clrlwi. r0, r5, 24
    bne LF358c
    lwz r3, 0x0(r29)
    cmplwi r3, 0x0
    beq LF3484
    mr r4, r31
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF3488
    LF3484:
    li r0, 0x0
    LF3488:
    lwz r3, 0x0(r29)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF34a0
    lbz r0, 0x1d(r3)
    b LF34a4
    LF34a0:
    li r0, 0x0
    LF34a4:
    lbz r3, 0x19e(r31)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r31)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    lbz r24, 0x9(r30)
    lis r3, lbl_802CA518@ha
    addi r31, r3, lbl_802CA518@l
    extsb r24, r24
    b LF3578
    LF34d4:
    extsb r0, r24
    lbz r23, 0x8(r30)
    slwi r28, r0, 6
    extsb r23, r23
    add r27, r31, r28
    b LF3560
    LF34ec:
    extsb r3, r23
    add r0, r3, r28
    slwi r0, r0, 1
    add r21, r31, r0
    lha r0, 0x610e(r21)
    cmpwi r0, 0x0
    blt LF355c
    add r26, r27, r3
    addis r4, r26, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LF355c
    extsb r4, r24
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF355c
    addis r3, r21, 0x1
    lhz r0, -0x3e72(r3)
    cmplwi r0, 0x0
    beq LF355c
    lbz r3, 0xd(r26)
    cmplwi r3, 0x0
    beq LF3554
    lbz r0, 0x198(r22)
    cmplw r3, r0
    bne LF355c
    LF3554:
    li r3, 0x1
    b LF359c
    LF355c:
    addi r23, r23, 0x1
    LF3560:
    lbz r0, 0xa(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble LF34ec
    addi r24, r24, 0x1
    LF3578:
    lbz r0, 0xb(r30)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble LF34d4
    LF358c:
    addi r25, r25, 0x1
    cmpwi r25, 0x9f
    ble LF332c
    li r3, 0x0
    LF359c:
    lmw r21, 0x14(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800F35B0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, lbl_802EF4C8@ha
    stw r0, 0x54(r1)
    addi r7, r7, lbl_802EF4C8@l
    li r0, 0x0
    stmw r24, 0x30(r1)
    mr r26, r3
    lis r3, 0x8000
    mr r27, r5
    mr r24, r4
    stb r6, 0x8(r7)
    lwz r30, 0x0(r7)
    stw r3, 0x8(r5)
    addi r3, r1, 0x10
    stw r0, 0x4(r5)
    bl fn_8001C76C
    mr r4, r24
    addi r3, r1, 0x10
    bl fn_8001D780
    lwz r5, 0x10(r1)
    addi r4, r1, 0x8
    li r3, 0x1
    lhz r0, 0xe(r5)
    sth r0, 0x1a(r1)
    bl fn_80015320
    lis r3, lbl_802CA518@ha
    li r28, 0x1
    addi r31, r3, lbl_802CA518@l
    LF3624:
    clrlwi. r3, r28, 24
    beq LF3644
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r29, r0, r4
    b LF3648
    LF3644:
    li r29, 0x0
    LF3648:
    lwz r0, 0x188(r29)
    cmplwi r0, 0x0
    beq LF3820
    lwz r4, 0x190(r29)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LF3820
    mr r12, r26
    mr r3, r29
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF3820
    lbz r3, 0x19f(r29)
    lbz r0, 0x19f(r30)
    extsb r3, r3
    lbz r24, 0x19e(r29)
    extsb r0, r0
    lbz r25, 0x19e(r30)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r24
    extsb r0, r25
    mr r25, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x10(r1)
    add r24, r3, r25
    cmplwi r0, 0x0
    beq LF36dc
    mr r3, r0
    mr r4, r30
    bl fn_8001DD54
    clrlwi r25, r3, 24
    b LF36e0
    LF36dc:
    li r25, 0x0
    LF36e0:
    mr r3, r30
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r25, 24
    add r0, r3, r0
    cmpw r24, r0
    bgt LF3820
    lis r3, 0x100
    lwz r4, 0x1a0(r29)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne LF3820
    lbz r3, 0x19e(r29)
    li r5, 0x0
    lbz r0, 0x8(r31)
    extsb r4, r3
    lbz r6, 0x19f(r29)
    extsb r0, r0
    cmpw r4, r0
    blt LF376c
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LF376c
    lbz r0, 0x9(r31)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LF376c
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LF3770
    LF376c:
    li r5, 0x1
    LF3770:
    clrlwi. r0, r5, 24
    bne LF3820
    lwz r3, 0x10(r1)
    cmplwi r3, 0x0
    beq LF3794
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF3798
    LF3794:
    li r0, 0x0
    LF3798:
    lwz r3, 0x10(r1)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF37b0
    lbz r0, 0x1d(r3)
    b LF37b4
    LF37b0:
    li r0, 0x0
    LF37b4:
    lbz r3, 0x19e(r29)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r29)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    stw r29, 0x1c(r1)
    mr r3, r30
    addi r4, r1, 0x18
    bl fn_800F7D28
    clrlwi. r0, r3, 24
    beq LF3820
    lwz r3, 0x20(r1)
    lwz r0, 0x8(r27)
    cmpw r3, r0
    ble LF3820
    lbz r0, 0x18(r1)
    stb r0, 0x0(r27)
    lbz r0, 0x19(r1)
    stb r0, 0x1(r27)
    lhz r0, 0x1a(r1)
    sth r0, 0x2(r27)
    lwz r0, 0x1c(r1)
    stw r0, 0x4(r27)
    lwz r0, 0x20(r1)
    stw r0, 0x8(r27)
    LF3820:
    addi r28, r28, 0x1
    cmpwi r28, 0x9f
    ble LF3624
    lwz r5, 0x4(r27)
    addi r3, r1, 0x10
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r25, r0, 31
    bl fn_8001C5F8
    mr r3, r25
    lmw r24, 0x30(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800F3860(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r6, lbl_8032B3C0@ha
    lis r8, lbl_802EF4C8@ha
    stw r0, 0x74(r1)
    addi r6, r6, lbl_8032B3C0@l
    lis r7, lbl_802CA518@ha
    stmw r19, 0x3c(r1)
    addi r30, r8, lbl_802EF4C8@l
    mr r21, r3
    mr r22, r4
    lis r27, 0x8000
    li r26, 0x0
    lbz r0, 0x1(r6)
    addi r6, r7, lbl_802CA518@l
    stb r5, 0x8(r30)
    mr r19, r6
    rlwinm. r0, r0, 0, 30, 30
    lwz r29, 0x0(r30)
    bne LF38bc
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    beq LF3908
    LF38bc:
    mr r3, r19
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r19
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r29)
    addis r4, r19, 0x1
    lbz r3, 0x19e(r29)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF3918
    LF3908:
    mr r3, r29
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF3918:
    addi r3, r1, 0x18
    bl fn_8001C76C
    mr r4, r22
    addi r3, r1, 0x18
    bl fn_8001D780
    lwz r5, 0x18(r1)
    addi r4, r1, 0x10
    li r3, 0x1
    lhz r0, 0xe(r5)
    sth r0, 0x22(r1)
    bl fn_80015320
    lis r3, lbl_802CA518@ha
    li r22, 0x1
    addi r31, r3, lbl_802CA518@l
    LF3950:
    clrlwi. r3, r22, 24
    beq LF3970
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r28, r0, r4
    b LF3974
    LF3970:
    li r28, 0x0
    LF3974:
    lwz r0, 0x188(r28)
    cmplwi r0, 0x0
    beq LF3b34
    lwz r4, 0x190(r28)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LF3b34
    mr r12, r21
    mr r3, r28
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF3b34
    lbz r3, 0x19f(r28)
    lbz r0, 0x19f(r29)
    extsb r3, r3
    lbz r19, 0x19e(r28)
    extsb r0, r0
    lbz r20, 0x19e(r29)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r19
    extsb r0, r20
    mr r20, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x18(r1)
    add r19, r3, r20
    cmplwi r0, 0x0
    beq LF3a08
    mr r3, r0
    mr r4, r29
    bl fn_8001DD54
    clrlwi r20, r3, 24
    b LF3a0c
    LF3a08:
    li r20, 0x0
    LF3a0c:
    mr r3, r29
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r20, 24
    add r0, r3, r0
    cmpw r19, r0
    bgt LF3b34
    lis r3, 0x100
    lwz r4, 0x1a0(r28)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne LF3b34
    lbz r3, 0x19e(r28)
    li r5, 0x0
    lbz r0, 0x8(r31)
    extsb r4, r3
    lbz r6, 0x19f(r28)
    extsb r0, r0
    cmpw r4, r0
    blt LF3a98
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LF3a98
    lbz r0, 0x9(r31)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LF3a98
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LF3a9c
    LF3a98:
    li r5, 0x1
    LF3a9c:
    clrlwi. r0, r5, 24
    bne LF3b34
    lwz r3, 0x18(r1)
    cmplwi r3, 0x0
    beq LF3ac0
    mr r4, r28
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF3ac4
    LF3ac0:
    li r0, 0x0
    LF3ac4:
    lwz r3, 0x18(r1)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF3adc
    lbz r0, 0x1d(r3)
    b LF3ae0
    LF3adc:
    li r0, 0x0
    LF3ae0:
    lbz r3, 0x19e(r28)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r28)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    stw r28, 0x24(r1)
    mr r3, r29
    addi r4, r1, 0x20
    bl fn_800F7D28
    clrlwi. r0, r3, 24
    beq LF3b34
    lwz r0, 0x28(r1)
    cmpw r0, r27
    ble LF3b34
    lbz r25, 0x20(r1)
    mr r27, r0
    lbz r24, 0x21(r1)
    lhz r23, 0x22(r1)
    lwz r26, 0x24(r1)
    LF3b34:
    addi r22, r22, 0x1
    cmpwi r22, 0x9f
    ble LF3950
    cmplwi r26, 0x0
    beq LF3b74
    li r0, 0x0
    mr r6, r26
    stw r0, 0x8(r1)
    extsb r4, r25
    extsb r5, r24
    extsb r9, r23
    lbz r3, 0x8(r30)
    li r10, 0x0
    lbz r7, 0x19e(r26)
    lbz r8, 0x19f(r26)
    bl fn_800FB96C
    LF3b74:
    lis r4, lbl_8032B3C0@ha
    addi r3, r1, 0x18
    addi r5, r4, lbl_8032B3C0@l
    lbz r19, 0x21c(r5)
    li r4, -0x1
    bl fn_8001C5F8
    mr r3, r19
    lmw r19, 0x3c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800F3BA4(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r7, lbl_802EF4C8@ha
    stw r0, 0x54(r1)
    addi r5, r5, lbl_8032B3C0@l
    lis r6, lbl_802CA518@ha
    stmw r16, 0x10(r1)
    addi r19, r7, lbl_802EF4C8@l
    mr r16, r3
    lbz r0, 0x1(r5)
    addi r5, r6, lbl_802CA518@l
    stb r4, 0x8(r19)
    mr r29, r5
    rlwinm. r0, r0, 0, 30, 30
    lwz r20, 0x0(r19)
    bne LF3bf4
    lwz r0, 0x254(r20)
    rlwinm. r0, r0, 0, 6, 7
    beq LF3c40
    LF3bf4:
    mr r3, r29
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r29
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r20)
    addis r4, r29, 0x1
    lbz r3, 0x19e(r20)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF3c50
    LF3c40:
    mr r3, r20
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF3c50:
    cmplwi r16, 0x0
    li r28, 0x7fff
    beq LF3ce0
    lis r4, lbl_8032BB58@ha
    lis r3, lbl_802CA518@ha
    addi r18, r4, lbl_8032BB58@l
    addi r17, r3, lbl_802CA518@l
    b LF3cd0
    LF3c70:
    lha r21, 0x2(r16)
    mr r3, r18
    extsb r4, r20
    li r6, 0xa
    extsb r5, r21
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq LF3ccc
    extsb r5, r21
    extsb r6, r20
    slwi r0, r5, 6
    add r0, r6, r0
    slwi r4, r0, 1
    add r3, r17, r4
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LF3ccc
    addis r3, r29, 0x1
    mr r27, r6
    lwz r3, 0x4190(r3)
    mr r26, r5
    lhax r28, r3, r4
    b LF3e58
    LF3ccc:
    addi r16, r16, 0x4
    LF3cd0:
    lha r20, 0x0(r16)
    extsh. r0, r20
    bge LF3c70
    b LF3e58
    LF3ce0:
    lbz r16, 0x19e(r20)
    mr r3, r20
    lbz r17, 0x19f(r20)
    extsb r16, r16
    extsb r17, r17
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r25, r5, r16
    extsb r0, r0
    cmpw r25, r0
    bge LF3d1c
    mr r25, r0
    LF3d1c:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r17
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge LF3d3c
    mr r4, r0
    LF3d3c:
    lis r3, lbl_802CA518@ha
    add r24, r16, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r24, r0
    ble LF3d60
    mr r24, r0
    LF3d60:
    lis r3, lbl_802CA518@ha
    add r23, r17, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r23, r0
    ble LF3d84
    mr r23, r0
    LF3d84:
    lis r3, lbl_802CA518@ha
    mr r22, r4
    addi r20, r3, lbl_802CA518@l
    b LF3e50
    LF3d94:
    extsb r0, r22
    mr r21, r25
    slwi r18, r0, 6
    add r17, r20, r18
    b LF3e44
    LF3da8:
    extsb r3, r21
    add r30, r3, r18
    slwi r0, r30, 1
    add r4, r20, r0
    addi r31, r4, 0x610e
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt LF3e40
    add r16, r17, r3
    addis r4, r16, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LF3e40
    extsb r4, r22
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF3e40
    lbz r0, 0xd(r16)
    cmplwi r0, 0x0
    bne LF3e40
    lis r3, lbl_8032BB58@ha
    extsb r4, r21
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r22
    li r6, 0xa
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq LF3e40
    lha r3, 0x0(r31)
    extsh r0, r28
    cmpw r3, r0
    bge LF3e40
    addis r3, r29, 0x1
    slwi r0, r30, 1
    lwz r3, 0x4190(r3)
    extsb r27, r21
    extsb r26, r22
    lhax r28, r3, r0
    LF3e40:
    addi r21, r21, 0x1
    LF3e44:
    cmpw r21, r24
    ble LF3da8
    addi r22, r22, 0x1
    LF3e50:
    cmpw r22, r23
    ble LF3d94
    LF3e58:
    extsh r0, r28
    cmpwi r0, 0x7fff
    beq LF3f20
    lis r3, lbl_8032BB58@ha
    mr r4, r27
    addi r3, r3, lbl_8032BB58@l
    mr r5, r26
    li r6, 0xa
    bl fn_8010FF24
    lbz r4, 0x3(r3)
    lbz r3, 0x8(r19)
    cmpwi r4, 0x2
    beq LF3ea4
    bge LF3eac
    cmpwi r4, 0x1
    bge LF3e9c
    b LF3eac
    LF3e9c:
    li r0, -0x1
    b LF3eb0
    LF3ea4:
    li r0, 0x1
    b LF3eb0
    LF3eac:
    li r0, 0x0
    LF3eb0:
    cmpwi r4, 0x8
    beq LF3ed0
    bge LF3ed8
    cmpwi r4, 0x4
    beq LF3ec8
    b LF3ed8
    LF3ec8:
    li r5, 0x1
    b LF3edc
    LF3ed0:
    li r5, -0x1
    b LF3edc
    LF3ed8:
    li r5, 0x0
    LF3edc:
    li r4, 0x0
    add r6, r27, r0
    add r0, r26, r5
    stw r4, 0x8(r1)
    extsb r7, r6
    mr r4, r27
    mr r5, r26
    extsb r8, r0
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    lis r3, lbl_8032B3C0@ha
    li r0, 0x0
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    b LF3f30
    LF3f20:
    lis r3, lbl_8032B3C0@ha
    li r0, 0x9
    addi r3, r3, lbl_8032B3C0@l
    stw r0, 0x8(r3)
    LF3f30:
    lmw r16, 0x10(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x54(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800F3F50(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r7, lbl_802CA518@ha
    stw r0, 0x74(r1)
    lis r8, lbl_802EF4C8@ha
    addi r0, r8, lbl_802EF4C8@l
    addi r5, r5, lbl_8032B3C0@l
    stmw r14, 0x28(r1)
    addi r7, r7, lbl_802CA518@l
    mr r15, r3
    stw r0, 0x18(r1)
    mr r14, r7
    lbz r6, 0x1(r5)
    mr r5, r0
    stb r4, 0x8(r5)
    lwz r4, 0x18(r1)
    rlwinm. r0, r6, 0, 30, 30
    lwz r29, 0x0(r4)
    bne LF3fac
    lwz r0, 0x254(r29)
    rlwinm. r0, r0, 0, 6, 7
    beq LF3ff8
    LF3fac:
    mr r3, r14
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r14
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r29)
    addis r4, r14, 0x1
    lbz r3, 0x19e(r29)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF4008
    LF3ff8:
    mr r3, r29
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF4008:
    lbz r17, 0x19e(r29)
    mr r3, r29
    lbz r16, 0x19f(r29)
    lis r28, 0x8000
    extsb r17, r17
    extsb r16, r16
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r0, 0x8(r3)
    subf r14, r5, r17
    extsb r0, r0
    cmpw r14, r0
    bge LF4048
    mr r14, r0
    LF4048:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r16
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge LF4068
    mr r4, r0
    LF4068:
    lis r3, lbl_802CA518@ha
    add r20, r17, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r20, r0
    ble LF408c
    mr r20, r0
    LF408c:
    lis r3, lbl_802CA518@ha
    add r19, r16, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xb(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r19, r0
    ble LF40b0
    mr r19, r0
    LF40b0:
    lis r3, lbl_802CA518@ha
    mr r18, r4
    addi r30, r3, lbl_802CA518@l
    b LF42f0
    LF40c0:
    extsb r0, r18
    mr r17, r14
    slwi r22, r0, 6
    add r21, r30, r22
    b LF42e4
    LF40d4:
    extsb r3, r17
    add r0, r3, r22
    slwi r0, r0, 1
    add r4, r30, r0
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt LF42e0
    add r16, r21, r3
    addis r4, r16, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LF42e0
    extsb r4, r18
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF42e0
    lbz r0, 0xd(r16)
    cmplwi r0, 0x0
    bne LF42e0
    lis r3, lbl_8032BB58@ha
    extsb r4, r17
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r18
    li r6, 0xa
    bl fn_8010FF24
    cmplwi r3, 0x0
    beq LF42e0
    lis r3, lbl_8032BB58@ha
    extsh r4, r17
    extsh r0, r18
    li r6, 0xa
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8010FF24
    lis r5, lbl_80284E20@ha
    lis r4, lbl_8028E6E8@ha
    addi r0, r5, lbl_80284E20@l
    stw r15, 0x14(r1)
    mr r16, r3
    stw r0, 0x10(r1)
    addi r0, r4, lbl_8028E6E8@l
    stw r0, 0x10(r1)
    lbz r4, 0x3(r3)
    lbz r0, 0x0(r3)
    lbz r26, 0x1(r3)
    cmpwi r4, 0x2
    extsb r0, r0
    extsb r26, r26
    beq LF41b4
    bge LF41bc
    cmpwi r4, 0x1
    bge LF41ac
    b LF41bc
    LF41ac:
    li r3, -0x1
    b LF41c0
    LF41b4:
    li r3, 0x1
    b LF41c0
    LF41bc:
    li r3, 0x0
    LF41c0:
    cmpwi r4, 0x8
    add r0, r0, r3
    extsh r25, r0
    beq LF41e8
    bge LF41f0
    cmpwi r4, 0x4
    beq LF41e0
    b LF41f0
    LF41e0:
    li r27, 0x1
    b LF41f4
    LF41e8:
    li r27, -0x1
    b LF41f4
    LF41f0:
    li r27, 0x0
    LF41f4:
    lis r3, lbl_802EF4E0@ha
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r16
    bl fn_80110030
    add r0, r26, r27
    mr r5, r3
    extsh r4, r0
    mr r3, r25
    li r6, 0x6
    li r7, 0xff
    bl fn_800FDF38
    addi r3, r1, 0x10
    li r4, 0x0
    bl fn_8002C530
    lis r3, lbl_802EF4E0@ha
    addi r31, r3, lbl_802EF4E0@l
    lwz r0, 0x0(r31)
    cmpwi r0, 0x0
    beq LF42e0
    clrlwi r27, r17, 24
    clrlwi r26, r18, 24
    li r25, 0x0
    li r16, 0x0
    b LF42b8
    LF427c:
    mr r3, r31
    mr r4, r16
    bl fn_8002F658
    bl fn_8002F740
    mr r4, r3
    lwz r3, 0x190(r29)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LF42b0
    addi r25, r25, 0x1
    b LF42b4
    LF42b0:
    subi r25, r25, 0x1
    LF42b4:
    addi r16, r16, 0x1
    LF42b8:
    lwz r0, 0x0(r31)
    cmpw r16, r0
    blt LF427c
    cmpwi r25, 0x0
    ble LF42e0
    cmpw r25, r28
    ble LF42e0
    mr r24, r27
    mr r23, r26
    mr r28, r25
    LF42e0:
    addi r17, r17, 0x1
    LF42e4:
    cmpw r17, r20
    ble LF40d4
    addi r18, r18, 0x1
    LF42f0:
    cmpw r18, r19
    ble LF40c0
    addis r0, r28, 0x8000
    cmplwi r0, 0x0
    beq LF43b8
    lis r3, lbl_8032BB58@ha
    clrlwi r14, r24, 24
    clrlwi r15, r23, 24
    li r6, 0xa
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r14
    extsb r5, r15
    bl fn_8010FF24
    lbz r4, 0x3(r3)
    lwz r3, 0x18(r1)
    cmpwi r4, 0x2
    lbz r3, 0x8(r3)
    beq LF4350
    bge LF4358
    cmpwi r4, 0x1
    bge LF4348
    b LF4358
    LF4348:
    li r0, -0x1
    b LF435c
    LF4350:
    li r0, 0x1
    b LF435c
    LF4358:
    li r0, 0x0
    LF435c:
    cmpwi r4, 0x8
    beq LF437c
    bge LF4384
    cmpwi r4, 0x4
    beq LF4374
    b LF4384
    LF4374:
    li r5, 0x1
    b LF4388
    LF437c:
    li r5, -0x1
    b LF4388
    LF4384:
    li r5, 0x0
    LF4388:
    li r4, 0x0
    add r6, r14, r0
    add r0, r15, r5
    stw r4, 0x8(r1)
    extsb r7, r6
    extsb r4, r14
    extsb r5, r15
    extsb r8, r0
    li r6, 0x0
    li r9, -0x1
    li r10, 0x0
    bl fn_800FB96C
    LF43b8:
    lmw r14, 0x28(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x74(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800F43D8(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    lis r6, lbl_802EF4C8@ha
    lis r5, lbl_802CA518@ha
    stw r0, 0xa4(r1)
    addi r0, r6, lbl_802EF4C8@l
    stmw r14, 0x58(r1)
    stw r3, 0x10(r1)
    mr r3, r0
    stw r0, 0x50(r1)
    addi r0, r5, lbl_802CA518@l
    mr r14, r0
    lwz r24, 0x0(r3)
    lwz r3, 0x50(r1)
    stb r4, 0x8(r3)
    addi r3, r24, 0x1bc
    li r4, 0x4f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LF4430
    li r3, 0x0
    b LF4878
    LF4430:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne LF4450
    lwz r0, 0x254(r24)
    rlwinm. r0, r0, 0, 6, 7
    beq LF449c
    LF4450:
    mr r3, r14
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r14
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r24)
    addis r4, r14, 0x1
    lbz r3, 0x19e(r24)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF44ac
    LF449c:
    mr r3, r24
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF44ac:
    lbz r14, 0x19e(r24)
    mr r3, r24
    lbz r15, 0x19f(r24)
    lis r23, 0x8000
    extsb r14, r14
    extsb r15, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r0, r3
    addi r3, r4, lbl_802CA518@l
    lbz r4, 0x8(r3)
    subf r3, r0, r14
    stw r3, 0x44(r1)
    extsb r4, r4
    cmpw r3, r4
    bge LF44f0
    stw r4, 0x44(r1)
    LF44f0:
    lis r4, lbl_802CA518@ha
    subf r3, r0, r15
    addi r4, r4, lbl_802CA518@l
    lbz r4, 0x9(r4)
    extsb r4, r4
    cmpw r3, r4
    bge LF4510
    mr r3, r4
    LF4510:
    add r4, r14, r0
    lis r5, lbl_802CA518@ha
    stw r4, 0x40(r1)
    addi r4, r5, lbl_802CA518@l
    lbz r4, 0xa(r4)
    extsb r4, r4
    subi r5, r4, 0x1
    lwz r4, 0x40(r1)
    cmpw r4, r5
    ble LF453c
    stw r5, 0x40(r1)
    LF453c:
    lis r4, lbl_802CA518@ha
    add r0, r15, r0
    addi r4, r4, lbl_802CA518@l
    stw r0, 0x3c(r1)
    lbz r0, 0xb(r4)
    extsb r4, r0
    lwz r0, 0x3c(r1)
    subi r4, r4, 0x1
    cmpw r0, r4
    ble LF4568
    stw r4, 0x3c(r1)
    LF4568:
    lis r4, lbl_802CA518@ha
    mr r17, r3
    addi r0, r4, lbl_802CA518@l
    stw r0, 0x54(r1)
    b LF4824
    LF457c:
    extsb r0, r17
    lwz r3, 0x54(r1)
    slwi r0, r0, 6
    lwz r16, 0x44(r1)
    stw r0, 0x4c(r1)
    add r0, r3, r0
    stw r0, 0x48(r1)
    b LF4814
    LF459c:
    lwz r0, 0x4c(r1)
    extsb r3, r16
    add r0, r3, r0
    slwi r4, r0, 1
    lwz r0, 0x54(r1)
    add r4, r0, r4
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt LF4810
    lwz r0, 0x48(r1)
    add r14, r0, r3
    addis r4, r14, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LF4810
    extsb r4, r17
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF4810
    lbz r0, 0xd(r14)
    cmplwi r0, 0x0
    bne LF4810
    lis r3, lbl_8032BB58@ha
    extsb r4, r16
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r17
    li r6, 0x7
    bl fn_8010FF24
    mr. r27, r3
    beq LF4810
    lbz r0, 0x5(r27)
    cmplwi r0, 0x0
    beq LF4810
    lis r3, lbl_80272DB0@ha
    addi r3, r3, lbl_80272DB0@l
    addi r3, r3, 0xce
    bl fn_80019E04
    lbz r4, 0x4(r27)
    lhz r0, 0xe(r3)
    cmpw r4, r0
    bne LF4810
    lis r3, lbl_8032BB58@ha
    extsh r4, r16
    extsh r0, r17
    li r6, 0x7
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8010FF24
    lis r4, lbl_80284E20@ha
    lis r5, lbl_8028E6D8@ha
    addi r0, r4, lbl_80284E20@l
    mr r15, r3
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x24(r1)
    addi r0, r4, lbl_802EF4E0@l
    addi r5, r5, lbl_8028E6D8@l
    mr r3, r0
    lwz r0, 0x10(r1)
    stw r5, 0x24(r1)
    stw r0, 0x28(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lbz r3, 0x4(r15)
    bl fn_80019E24
    mr r14, r3
    lbz r26, 0x1(r15)
    lbz r25, 0x1d(r3)
    lbz r28, 0x0(r15)
    bl fn_8001DDBC
    clrlwi r6, r3, 24
    mr r5, r25
    extsb r3, r28
    extsb r4, r26
    li r7, 0x6
    bl fn_800FDDBC
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r15)
    lbz r5, 0x1(r15)
    addi r3, r3, lbl_802CA518@l
    lbz r6, 0x3(r15)
    bl fn_8001EF80
    lbz r0, 0x1d(r14)
    addi r3, r1, 0x24
    extsb r4, r0
    bl fn_8002C47C
    lis r3, lbl_802EF4E0@ha
    addi r28, r3, lbl_802EF4E0@l
    lwz r0, 0x0(r28)
    cmpwi r0, 0x0
    beq LF4810
    lbz r0, 0x4(r27)
    lis r5, lbl_80284E20@ha
    lis r4, lbl_8028E6C8@ha
    lis r3, lbl_802CA518@ha
    sth r0, 0x32(r1)
    addi r29, r5, lbl_80284E20@l
    addi r30, r4, lbl_8028E6C8@l
    addi r14, r1, 0x30
    addi r31, r3, lbl_802CA518@l
    li r15, 0x0
    b LF4804
    LF4740:
    mr r3, r28
    mr r4, r15
    bl fn_8002F658
    lbz r0, 0x0(r3)
    li r4, 0x0
    stb r0, 0x30(r1)
    clrlwi r0, r0, 24
    extsb r25, r0
    lbz r5, 0x1(r3)
    add r3, r31, r25
    clrlwi r0, r5, 24
    stw r29, 0x14(r1)
    extsb r26, r0
    slwi r0, r26, 6
    stb r5, 0x31(r1)
    add r3, r3, r0
    lbz r3, 0xd(r3)
    stw r30, 0x14(r1)
    cmplwi r3, 0x0
    stw r27, 0x18(r1)
    stw r24, 0x1c(r1)
    stw r14, 0x20(r1)
    stw r4, 0x38(r1)
    beq LF47cc
    beq LF47b8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    LF47b8:
    lwz r12, 0x14(r1)
    addi r3, r1, 0x14
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LF47cc:
    mr r4, r25
    mr r5, r26
    addi r3, r1, 0x14
    bl fn_8002C6F4
    lwz r0, 0x38(r1)
    cmpw r0, r23
    ble LF4800
    lbz r22, 0x30(r1)
    mr r23, r0
    lbz r21, 0x31(r1)
    extsh r19, r16
    lhz r20, 0x32(r1)
    extsh r18, r17
    LF4800:
    addi r15, r15, 0x1
    LF4804:
    lwz r0, 0x0(r28)
    cmpw r15, r0
    blt LF4740
    LF4810:
    addi r16, r16, 0x1
    LF4814:
    lwz r0, 0x40(r1)
    cmpw r16, r0
    ble LF459c
    addi r17, r17, 0x1
    LF4824:
    lwz r0, 0x3c(r1)
    cmpw r17, r0
    ble LF457c
    addis r0, r23, 0x8000
    cmplwi r0, 0x0
    beq LF486c
    li r0, 0x0
    lwz r3, 0x50(r1)
    stw r0, 0x8(r1)
    extsb r4, r19
    extsb r5, r18
    extsb r7, r22
    lbz r3, 0x8(r3)
    extsb r8, r21
    extsb r9, r20
    li r6, 0x0
    li r10, 0x0
    bl fn_800FB96C
    LF486c:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    LF4878:
    lmw r14, 0x58(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800F488C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lwz r3, 0x8(r3)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    lwz r5, 0x4(r29)
    clrlwi r0, r3, 24
    subfic r3, r0, 0x1
    addi r4, r1, 0x8
    lbz r0, 0x0(r5)
    cntlzw r3, r3
    srwi r31, r3, 5
    stb r0, 0x8(r1)
    lbz r0, 0x1(r5)
    stb r0, 0x9(r1)
    stw r30, 0xc(r1)
    lwz r3, 0xc(r29)
    lhz r0, 0x2(r3)
    sth r0, 0xa(r1)
    lwz r3, 0x8(r29)
    bl fn_800F7E78
    clrlwi. r0, r3, 24
    beq LF4938
    clrlwi. r0, r31, 24
    beq LF4924
    lwz r4, 0xc(r29)
    lwz r0, 0x10(r1)
    lwz r3, 0x8(r4)
    add r0, r3, r0
    stw r0, 0x8(r4)
    b LF4938
    LF4924:
    lwz r3, 0xc(r29)
    lwz r4, 0x10(r1)
    lwz r0, 0x8(r3)
    subf r0, r4, r0
    stw r0, 0x8(r3)
    LF4938:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F4954(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r6, lbl_802EF4C8@ha
    lis r5, lbl_802CA518@ha
    stw r0, 0x84(r1)
    addi r0, r6, lbl_802EF4C8@l
    stmw r14, 0x38(r1)
    stw r3, 0x10(r1)
    mr r3, r0
    stw r0, 0x30(r1)
    addi r0, r5, lbl_802CA518@l
    mr r14, r0
    lwz r27, 0x0(r3)
    lwz r3, 0x30(r1)
    stb r4, 0x8(r3)
    addi r3, r27, 0x1bc
    li r4, 0x4f
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne LF49ac
    li r3, 0x0
    b LF4d64
    LF49ac:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r0, 0x1(r3)
    rlwinm. r0, r0, 0, 30, 30
    bne LF49cc
    lwz r0, 0x254(r27)
    rlwinm. r0, r0, 0, 6, 7
    beq LF4a18
    LF49cc:
    mr r3, r14
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r14
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r27)
    addis r4, r14, 0x1
    lbz r3, 0x19e(r27)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF4a28
    LF4a18:
    mr r3, r27
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF4a28:
    lbz r14, 0x19e(r27)
    mr r3, r27
    lbz r15, 0x19f(r27)
    lis r23, 0x8000
    extsb r14, r14
    li r22, 0x0
    extsb r15, r15
    bl fn_8003A398
    lis r4, lbl_802CA518@ha
    extsb r5, r3
    addi r3, r4, lbl_802CA518@l
    lbz r3, 0x8(r3)
    subf r0, r5, r14
    stw r0, 0x2c(r1)
    extsb r3, r3
    cmpw r0, r3
    bge LF4a70
    stw r3, 0x2c(r1)
    LF4a70:
    lis r3, lbl_802CA518@ha
    subf r4, r5, r15
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0x9(r3)
    extsb r0, r0
    cmpw r4, r0
    bge LF4a90
    mr r4, r0
    LF4a90:
    lis r3, lbl_802CA518@ha
    add r14, r14, r5
    addi r3, r3, lbl_802CA518@l
    lbz r0, 0xa(r3)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r14, r0
    ble LF4ab4
    mr r14, r0
    LF4ab4:
    lis r3, lbl_802CA518@ha
    add r0, r15, r5
    addi r3, r3, lbl_802CA518@l
    stw r0, 0x28(r1)
    lbz r0, 0xb(r3)
    extsb r3, r0
    lwz r0, 0x28(r1)
    subi r3, r3, 0x1
    cmpw r0, r3
    ble LF4ae0
    stw r3, 0x28(r1)
    LF4ae0:
    lis r3, lbl_802CA518@ha
    mr r16, r4
    addi r28, r3, lbl_802CA518@l
    b LF4d14
    LF4af0:
    extsb r0, r16
    lwz r15, 0x2c(r1)
    slwi r18, r0, 6
    add r17, r28, r18
    b LF4d08
    LF4b04:
    extsb r3, r15
    add r0, r3, r18
    slwi r0, r0, 1
    add r4, r28, r0
    lha r0, 0x610e(r4)
    cmpwi r0, 0x0
    blt LF4d04
    add r24, r17, r3
    addis r4, r24, 0x1
    lbz r0, -0x1e72(r4)
    extsb. r0, r0
    bne LF4d04
    extsb r4, r16
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF4d04
    lbz r0, 0xd(r24)
    cmplwi r0, 0x0
    bne LF4d04
    lis r3, lbl_8032BB58@ha
    extsb r4, r15
    addi r3, r3, lbl_8032BB58@l
    extsb r5, r16
    li r6, 0x7
    bl fn_8010FF24
    mr. r29, r3
    beq LF4d04
    lbz r0, 0x5(r29)
    cmplwi r0, 0x0
    beq LF4d04
    lis r3, lbl_80272DB0@ha
    addi r3, r3, lbl_80272DB0@l
    addi r3, r3, 0xce
    bl fn_80019E04
    lbz r4, 0x4(r29)
    lhz r0, 0xe(r3)
    cmpw r4, r0
    beq LF4d04
    lis r3, lbl_8032BB58@ha
    extsh r4, r15
    extsh r0, r16
    li r6, 0x7
    addi r3, r3, lbl_8032BB58@l
    extsb r4, r4
    extsb r5, r0
    bl fn_8010FF24
    lis r4, lbl_80284E20@ha
    lis r5, lbl_8028E6B8@ha
    addi r0, r4, lbl_80284E20@l
    mr r30, r3
    lis r4, lbl_802EF4E0@ha
    stw r0, 0x14(r1)
    addi r0, r4, lbl_802EF4E0@l
    addi r5, r5, lbl_8028E6B8@l
    mr r3, r0
    lwz r0, 0x10(r1)
    stw r5, 0x14(r1)
    stw r0, 0x18(r1)
    bl fn_8002F728
    lis r3, lbl_802CA518@ha
    li r4, 0x6
    addi r3, r3, lbl_802CA518@l
    bl fn_80022FD8
    lbz r3, 0x4(r30)
    bl fn_80019E24
    mr r31, r3
    lbz r25, 0x1(r30)
    lbz r26, 0x1d(r3)
    lbz r24, 0x0(r30)
    bl fn_8001DDBC
    clrlwi r6, r3, 24
    mr r5, r26
    extsb r3, r24
    extsb r4, r25
    li r7, 0x6
    bl fn_800FDDBC
    lis r3, lbl_802CA518@ha
    lbz r4, 0x0(r30)
    lbz r5, 0x1(r30)
    addi r3, r3, lbl_802CA518@l
    lbz r6, 0x3(r30)
    bl fn_8001EF80
    lbz r0, 0x1d(r31)
    addi r3, r1, 0x14
    extsb r4, r0
    bl fn_8002C530
    lis r3, lbl_802EF4E0@ha
    addi r24, r3, lbl_802EF4E0@l
    lwz r0, 0x0(r24)
    cmpwi r0, 0x0
    beq LF4d04
    stb r15, 0x1c(r1)
    li r25, 0x0
    stb r16, 0x1d(r1)
    lbz r0, 0x4(r29)
    sth r0, 0x1e(r1)
    b LF4cf8
    LF4c88:
    mr r3, r24
    mr r4, r25
    bl fn_8002F658
    lbz r3, 0x2(r3)
    cmplwi r3, 0x0
    beq LF4cb8
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r0, r0, r4
    b LF4cbc
    LF4cb8:
    li r0, 0x0
    LF4cbc:
    stw r0, 0x20(r1)
    mr r3, r27
    addi r4, r1, 0x1c
    bl fn_800F7E78
    clrlwi. r0, r3, 24
    beq LF4cf4
    lwz r0, 0x24(r1)
    cmpw r0, r23
    ble LF4cf4
    lbz r21, 0x1c(r1)
    mr r23, r0
    lbz r20, 0x1d(r1)
    lhz r19, 0x1e(r1)
    lwz r22, 0x20(r1)
    LF4cf4:
    addi r25, r25, 0x1
    LF4cf8:
    lwz r0, 0x0(r24)
    cmpw r25, r0
    blt LF4c88
    LF4d04:
    addi r15, r15, 0x1
    LF4d08:
    cmpw r15, r14
    ble LF4b04
    addi r16, r16, 0x1
    LF4d14:
    lwz r0, 0x28(r1)
    cmpw r16, r0
    ble LF4af0
    cmplwi r22, 0x0
    beq LF4d58
    li r0, 0x0
    lwz r3, 0x30(r1)
    stw r0, 0x8(r1)
    mr r6, r22
    extsb r4, r21
    extsb r5, r20
    lbz r3, 0x8(r3)
    extsb r9, r19
    lbz r7, 0x19e(r22)
    li r10, 0x0
    lbz r8, 0x19f(r22)
    bl fn_800FB96C
    LF4d58:
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lbz r3, 0x21c(r3)
    LF4d64:
    lmw r14, 0x38(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800F4D78(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r3
    lbz r3, 0x19f(r4)
    lbz r0, 0x19f(r28)
    extsb r3, r3
    lbz r31, 0x19e(r4)
    extsb r0, r0
    lbz r30, 0x19e(r28)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r31
    extsb r0, r30
    mr r31, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x0(r29)
    add r30, r3, r31
    cmplwi r0, 0x0
    beq LF4df4
    mr r3, r0
    mr r4, r28
    bl fn_8001DD54
    clrlwi r31, r3, 24
    b LF4df8
    LF4df4:
    li r31, 0x0
    LF4df8:
    mr r3, r28
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r31, 24
    add r0, r3, r0
    srwi r3, r30, 31
    srawi r4, r0, 31
    subfc r0, r30, r0
    adde r3, r4, r3
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F4E3C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r7, lbl_802EF4C8@ha
    stw r0, 0x74(r1)
    addi r5, r5, lbl_8032B3C0@l
    lis r6, lbl_802CA518@ha
    stmw r17, 0x34(r1)
    addi r21, r7, lbl_802EF4C8@l
    mr r24, r3
    lis r31, 0x8000
    li r30, 0x0
    lbz r0, 0x1(r5)
    addi r5, r6, lbl_802CA518@l
    stb r4, 0x8(r21)
    mr r17, r5
    rlwinm. r0, r0, 0, 30, 30
    lwz r19, 0x0(r21)
    bne LF4e94
    lwz r0, 0x254(r19)
    rlwinm. r0, r0, 0, 6, 7
    beq LF4ee0
    LF4e94:
    mr r3, r17
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r17
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r19)
    addis r4, r17, 0x1
    lbz r3, 0x19e(r19)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF4ef0
    LF4ee0:
    mr r3, r19
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF4ef0:
    lis r3, lbl_802CA518@ha
    li r26, 0x0
    addi r22, r3, lbl_802CA518@l
    LF4efc:
    mr r3, r19
    mr r4, r26
    bl fn_80037BBC
    mr r23, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LF5138
    mr r3, r19
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LF512c
    sth r26, 0x1a(r1)
    addi r4, r1, 0x10
    li r3, 0x1
    bl fn_80015320
    li r25, 0x1
    LF4f3c:
    clrlwi. r3, r25, 24
    beq LF4f5c
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r18, r0, r4
    b LF4f60
    LF4f5c:
    li r18, 0x0
    LF4f60:
    lwz r0, 0x188(r18)
    cmplwi r0, 0x0
    beq LF5120
    lwz r4, 0x190(r18)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LF5120
    mr r12, r24
    mr r3, r18
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF5120
    lbz r3, 0x19f(r18)
    lbz r0, 0x19f(r19)
    extsb r3, r3
    lbz r20, 0x19e(r18)
    extsb r0, r0
    lbz r17, 0x19e(r19)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r20
    extsb r0, r17
    mr r17, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x0(r23)
    add r20, r3, r17
    cmplwi r0, 0x0
    beq LF4ff4
    mr r3, r0
    mr r4, r19
    bl fn_8001DD54
    clrlwi r17, r3, 24
    b LF4ff8
    LF4ff4:
    li r17, 0x0
    LF4ff8:
    mr r3, r19
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r17, 24
    add r0, r3, r0
    cmpw r20, r0
    bgt LF5120
    lis r3, 0x100
    lwz r4, 0x1a0(r18)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne LF5120
    lbz r3, 0x19e(r18)
    li r5, 0x0
    lbz r0, 0x8(r22)
    extsb r4, r3
    lbz r6, 0x19f(r18)
    extsb r0, r0
    cmpw r4, r0
    blt LF5084
    lbz r0, 0xa(r22)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LF5084
    lbz r0, 0x9(r22)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LF5084
    lbz r0, 0xb(r22)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LF5088
    LF5084:
    li r5, 0x1
    LF5088:
    clrlwi. r0, r5, 24
    bne LF5120
    lwz r3, 0x0(r23)
    cmplwi r3, 0x0
    beq LF50ac
    mr r4, r18
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF50b0
    LF50ac:
    li r0, 0x0
    LF50b0:
    lwz r3, 0x0(r23)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF50c8
    lbz r0, 0x1d(r3)
    b LF50cc
    LF50c8:
    li r0, 0x0
    LF50cc:
    lbz r3, 0x19e(r18)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r18)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    stw r18, 0x1c(r1)
    mr r3, r19
    addi r4, r1, 0x18
    bl fn_800F7F00
    clrlwi. r0, r3, 24
    beq LF5120
    lwz r0, 0x20(r1)
    cmpw r0, r31
    ble LF5120
    lbz r29, 0x18(r1)
    mr r31, r0
    lbz r28, 0x19(r1)
    lhz r27, 0x1a(r1)
    lwz r30, 0x1c(r1)
    LF5120:
    addi r25, r25, 0x1
    cmpwi r25, 0x9f
    ble LF4f3c
    LF512c:
    addi r26, r26, 0x1
    cmpwi r26, 0x4
    blt LF4efc
    LF5138:
    cmplwi r30, 0x0
    beq LF5180
    cmplwi r27, 0x4
    bge LF5154
    mr r3, r19
    mr r4, r27
    bl fn_800951D0
    LF5154:
    li r0, 0x0
    mr r6, r30
    stw r0, 0x8(r1)
    extsb r4, r29
    extsb r5, r28
    extsb r9, r27
    lbz r3, 0x8(r21)
    li r10, 0x0
    lbz r7, 0x19e(r30)
    lbz r8, 0x19f(r30)
    bl fn_800FB96C
    LF5180:
    lmw r17, 0x34(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x74(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800F51A0(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r7, lbl_802EF4C8@ha
    stw r0, 0x74(r1)
    addi r5, r5, lbl_8032B3C0@l
    lis r6, lbl_802CA518@ha
    stmw r17, 0x34(r1)
    addi r21, r7, lbl_802EF4C8@l
    mr r24, r3
    lis r31, 0x8000
    li r30, 0x0
    lbz r0, 0x1(r5)
    addi r5, r6, lbl_802CA518@l
    stb r4, 0x8(r21)
    mr r17, r5
    rlwinm. r0, r0, 0, 30, 30
    lwz r19, 0x0(r21)
    bne LF51f8
    lwz r0, 0x254(r19)
    rlwinm. r0, r0, 0, 6, 7
    beq LF5244
    LF51f8:
    mr r3, r17
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r17
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r19)
    addis r4, r17, 0x1
    lbz r3, 0x19e(r19)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF5254
    LF5244:
    mr r3, r19
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF5254:
    lis r3, lbl_802CA518@ha
    li r26, 0x0
    addi r22, r3, lbl_802CA518@l
    LF5260:
    mr r3, r19
    mr r4, r26
    bl fn_80037BBC
    mr r23, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LF549c
    mr r3, r19
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LF5490
    sth r26, 0x1a(r1)
    addi r4, r1, 0x10
    li r3, 0x1
    bl fn_80015320
    li r25, 0x1
    LF52a0:
    clrlwi. r3, r25, 24
    beq LF52c0
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r18, r0, r4
    b LF52c4
    LF52c0:
    li r18, 0x0
    LF52c4:
    lwz r0, 0x188(r18)
    cmplwi r0, 0x0
    beq LF5484
    lwz r4, 0x190(r18)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LF5484
    mr r12, r24
    mr r3, r18
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF5484
    lbz r3, 0x19f(r18)
    lbz r0, 0x19f(r19)
    extsb r3, r3
    lbz r20, 0x19e(r18)
    extsb r0, r0
    lbz r17, 0x19e(r19)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r20
    extsb r0, r17
    mr r17, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x0(r23)
    add r20, r3, r17
    cmplwi r0, 0x0
    beq LF5358
    mr r3, r0
    mr r4, r19
    bl fn_8001DD54
    clrlwi r17, r3, 24
    b LF535c
    LF5358:
    li r17, 0x0
    LF535c:
    mr r3, r19
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r17, 24
    add r0, r3, r0
    cmpw r20, r0
    bgt LF5484
    lis r3, 0x100
    lwz r4, 0x1a0(r18)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne LF5484
    lbz r3, 0x19e(r18)
    li r5, 0x0
    lbz r0, 0x8(r22)
    extsb r4, r3
    lbz r6, 0x19f(r18)
    extsb r0, r0
    cmpw r4, r0
    blt LF53e8
    lbz r0, 0xa(r22)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LF53e8
    lbz r0, 0x9(r22)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LF53e8
    lbz r0, 0xb(r22)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LF53ec
    LF53e8:
    li r5, 0x1
    LF53ec:
    clrlwi. r0, r5, 24
    bne LF5484
    lwz r3, 0x0(r23)
    cmplwi r3, 0x0
    beq LF5410
    mr r4, r18
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF5414
    LF5410:
    li r0, 0x0
    LF5414:
    lwz r3, 0x0(r23)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF542c
    lbz r0, 0x1d(r3)
    b LF5430
    LF542c:
    li r0, 0x0
    LF5430:
    lbz r3, 0x19e(r18)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r18)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    stw r18, 0x1c(r1)
    mr r3, r19
    addi r4, r1, 0x18
    bl fn_800F805C
    clrlwi. r0, r3, 24
    beq LF5484
    lwz r0, 0x20(r1)
    cmpw r0, r31
    ble LF5484
    lbz r29, 0x18(r1)
    mr r31, r0
    lbz r28, 0x19(r1)
    lhz r27, 0x1a(r1)
    lwz r30, 0x1c(r1)
    LF5484:
    addi r25, r25, 0x1
    cmpwi r25, 0x9f
    ble LF52a0
    LF5490:
    addi r26, r26, 0x1
    cmpwi r26, 0x4
    blt LF5260
    LF549c:
    cmplwi r30, 0x0
    beq LF54e4
    cmplwi r27, 0x4
    bge LF54b8
    mr r3, r19
    mr r4, r27
    bl fn_800951D0
    LF54b8:
    li r0, 0x0
    mr r6, r30
    stw r0, 0x8(r1)
    extsb r4, r29
    extsb r5, r28
    extsb r9, r27
    lbz r3, 0x8(r21)
    li r10, 0x0
    lbz r7, 0x19e(r30)
    lbz r8, 0x19f(r30)
    bl fn_800FB96C
    LF54e4:
    lmw r17, 0x34(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x74(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800F5504(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r5, lbl_8032B3C0@ha
    lis r7, lbl_802EF4C8@ha
    stw r0, 0x74(r1)
    addi r5, r5, lbl_8032B3C0@l
    lis r6, lbl_802CA518@ha
    stmw r17, 0x34(r1)
    addi r20, r7, lbl_802EF4C8@l
    mr r23, r3
    lis r30, 0x8000
    li r29, 0x0
    lbz r0, 0x1(r5)
    addi r5, r6, lbl_802CA518@l
    stb r4, 0x8(r20)
    mr r17, r5
    rlwinm. r0, r0, 0, 30, 30
    lwz r31, 0x0(r20)
    bne LF555c
    lwz r0, 0x254(r31)
    rlwinm. r0, r0, 0, 6, 7
    beq LF55a8
    LF555c:
    mr r3, r17
    li r4, 0x5
    li r5, -0x1
    bl fn_80022DAC
    mr r3, r17
    li r4, 0x5
    bl fn_80022FD8
    lbz r0, 0x19f(r31)
    addis r4, r17, 0x1
    lbz r3, 0x19e(r31)
    li r5, 0x0
    extsb r0, r0
    lwz r4, 0x4190(r4)
    extsb r3, r3
    slwi r0, r0, 6
    add r0, r3, r0
    slwi r0, r0, 1
    sthx r5, r4, r0
    b LF55b8
    LF55a8:
    mr r3, r31
    li r4, 0x5
    li r5, -0x1
    bl fn_800FE2A0
    LF55b8:
    lis r3, lbl_802CA518@ha
    li r25, 0x0
    addi r21, r3, lbl_802CA518@l
    LF55c4:
    mr r3, r31
    mr r4, r25
    bl fn_80037BBC
    mr r22, r3
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LF5800
    mr r3, r31
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq LF57f4
    sth r25, 0x1a(r1)
    addi r4, r1, 0x10
    li r3, 0x1
    bl fn_80015320
    li r24, 0x1
    LF5604:
    clrlwi. r3, r24, 24
    beq LF5624
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r18, r0, r4
    b LF5628
    LF5624:
    li r18, 0x0
    LF5628:
    lwz r0, 0x188(r18)
    cmplwi r0, 0x0
    beq LF57e8
    lwz r4, 0x190(r18)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LF57e8
    mr r12, r23
    mr r3, r18
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF57e8
    lbz r3, 0x19f(r18)
    lbz r0, 0x19f(r31)
    extsb r3, r3
    lbz r19, 0x19e(r18)
    extsb r0, r0
    lbz r17, 0x19e(r31)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r19
    extsb r0, r17
    mr r17, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r0, 0x0(r22)
    add r19, r3, r17
    cmplwi r0, 0x0
    beq LF56bc
    mr r3, r0
    mr r4, r31
    bl fn_8001DD54
    clrlwi r17, r3, 24
    b LF56c0
    LF56bc:
    li r17, 0x0
    LF56c0:
    mr r3, r31
    bl fn_8003A398
    extsb r3, r3
    clrlwi r0, r17, 24
    add r0, r3, r0
    cmpw r19, r0
    bgt LF57e8
    lis r3, 0x100
    lwz r4, 0x1a0(r18)
    addi r0, r3, 0xdc
    and. r0, r4, r0
    bne LF57e8
    lbz r3, 0x19e(r18)
    li r5, 0x0
    lbz r0, 0x8(r21)
    extsb r4, r3
    lbz r6, 0x19f(r18)
    extsb r0, r0
    cmpw r4, r0
    blt LF574c
    lbz r0, 0xa(r21)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    blt LF574c
    lbz r0, 0x9(r21)
    extsb r4, r6
    extsb r0, r0
    cmpw r4, r0
    blt LF574c
    lbz r0, 0xb(r21)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r4
    bge LF5750
    LF574c:
    li r5, 0x1
    LF5750:
    clrlwi. r0, r5, 24
    bne LF57e8
    lwz r3, 0x0(r22)
    cmplwi r3, 0x0
    beq LF5774
    mr r4, r18
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF5778
    LF5774:
    li r0, 0x0
    LF5778:
    lwz r3, 0x0(r22)
    clrlwi r6, r0, 24
    cmplwi r3, 0x0
    beq LF5790
    lbz r0, 0x1d(r3)
    b LF5794
    LF5790:
    li r0, 0x0
    LF5794:
    lbz r3, 0x19e(r18)
    clrlwi r5, r0, 24
    lbz r4, 0x19f(r18)
    li r7, 0x6
    extsb r3, r3
    extsb r4, r4
    bl fn_800FDDBC
    stw r18, 0x1c(r1)
    mr r3, r31
    addi r4, r1, 0x18
    bl fn_800F81B8
    clrlwi. r0, r3, 24
    beq LF57e8
    lwz r0, 0x20(r1)
    cmpw r0, r30
    ble LF57e8
    lbz r28, 0x18(r1)
    mr r30, r0
    lbz r27, 0x19(r1)
    lhz r26, 0x1a(r1)
    lwz r29, 0x1c(r1)
    LF57e8:
    addi r24, r24, 0x1
    cmpwi r24, 0x9f
    ble LF5604
    LF57f4:
    addi r25, r25, 0x1
    cmpwi r25, 0x4
    blt LF55c4
    LF5800:
    addi r3, r31, 0x1bc
    li r4, 0x43
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LF5874
    lis r3, lbl_80272DB0@ha
    lbz r17, 0x8(r20)
    addi r4, r3, lbl_80272DB0@l
    mr r3, r23
    addi r4, r4, 0xd9
    addi r5, r1, 0x18
    li r6, 0x1d
    bl fn_800F35B0
    clrlwi. r0, r3, 24
    beq LF5870
    lwz r0, 0x20(r1)
    cmpw r0, r30
    ble LF5868
    lis r3, 0x1
    lbz r28, 0x18(r1)
    subi r0, r3, 0x1
    lbz r27, 0x19(r1)
    sth r0, 0x1a(r1)
    clrlwi r26, r0, 16
    lwz r29, 0x1c(r1)
    b LF5874
    LF5868:
    stb r17, 0x8(r20)
    b LF5874
    LF5870:
    stb r17, 0x8(r20)
    LF5874:
    cmplwi r29, 0x0
    beq LF58bc
    clrlwi r4, r26, 16
    cmplwi r4, 0x4
    bge LF5890
    mr r3, r31
    bl fn_800951D0
    LF5890:
    li r0, 0x0
    mr r6, r29
    stw r0, 0x8(r1)
    extsb r4, r28
    extsb r5, r27
    extsb r9, r26
    lbz r3, 0x8(r20)
    li r10, 0x0
    lbz r7, 0x19e(r29)
    lbz r8, 0x19f(r29)
    bl fn_800FB96C
    LF58bc:
    lmw r17, 0x34(r1)
    lis r3, lbl_8032B3C0@ha
    addi r3, r3, lbl_8032B3C0@l
    lwz r0, 0x74(r1)
    lbz r3, 0x21c(r3)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_800F58DC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    lwz r12, 0x4(r3)
    mr r3, r31
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF5924
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    LF5924:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F5938(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x4(r3)
    mr r3, r4
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF59c4
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x8(r31)
    lbz r5, 0x9(r31)
    addi r3, r3, lbl_802EF4E0@l
    bl fn_8002F680
    cmplwi r3, 0x0
    bne LF59a0
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x8(r31)
    lbz r5, 0x9(r31)
    addi r3, r3, lbl_802EF4E0@l
    li r6, 0x0
    li r7, 0x1
    bl fn_8002F6E8
    b LF59c4
    LF59a0:
    lbz r5, 0x3(r3)
    li r0, 0x0
    lbz r6, 0x9(r31)
    lbz r4, 0x8(r31)
    addi r5, r5, 0x1
    stb r4, 0x0(r3)
    stb r6, 0x1(r3)
    stb r0, 0x2(r3)
    stb r5, 0x3(r3)
    LF59c4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F59D8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    extsb r0, r31
    stw r30, 0x18(r1)
    mr r30, r4
    lis r4, lbl_802CA518@ha
    slwi r0, r0, 6
    stw r29, 0x14(r1)
    mr r29, r3
    addi r4, r4, lbl_802CA518@l
    stb r30, 0x8(r3)
    extsb r3, r30
    add r3, r4, r3
    stb r31, 0x9(r29)
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LF5a60
    beq LF5a48
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LF5a4c
    LF5a48:
    li r4, 0x0
    LF5a4c:
    lwz r12, 0x0(r29)
    mr r3, r29
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LF5a60:
    mr r3, r29
    mr r4, r30
    mr r5, r31
    bl fn_8002C6F4
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F5A8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r3, lbl_802EF4C8@l(r5)
    lwz r4, 0x190(r31)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne LF5ae0
    lwz r12, 0x4(r30)
    mr r3, r31
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    beq LF5afc
    LF5ae0:
    lis r3, lbl_802EF4E0@ha
    lbz r4, 0x19e(r31)
    lbz r5, 0x19f(r31)
    addi r3, r3, lbl_802EF4E0@l
    lbz r6, 0x198(r31)
    li r7, 0x0
    bl fn_8002F6E8
    LF5afc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F5B14(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stmw r24, 0xb0(r1)
    mr r31, r4
    lwz r3, 0x244(r3)
    bl fn_8000D354
    li r4, 0x1
    mr r24, r3
    bl fn_800F6F94
    lis r4, lbl_80330EAC@ha
    mr r28, r3
    addi r3, r4, lbl_80330EAC@l
    addi r25, r3, 0x2e0
    mr r3, r25
    bl fn_8003B2D0
    extsb r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A070(r0)
    mr r3, r25
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_8003B2D0
    lbz r6, 0x1a8(r25)
    lis r5, 0x4330
    extsb r7, r3
    lbz r0, 0x6(r24)
    extsb r3, r6
    lis r4, lbl_80272F44@ha
    subf r3, r3, r7
    extsb r0, r0
    xoris r3, r3, 0x8000
    addi r27, r4, lbl_80272F44@l
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r4, lbl_80330EAC@ha
    lis r3, lbl_802CA518@ha
    stw r5, 0x10(r1)
    addi r29, r4, lbl_80330EAC@l
    lfd f3, lbl_8036A070(r0)
    addi r30, r3, lbl_802CA518@l
    lfd f1, 0x10(r1)
    li r26, 0x0
    lfs f0, lbl_8036A068(r0)
    fsubs f1, f1, f3
    stw r0, 0x2c(r1)
    lfs f2, lbl_8036A06C(r0)
    stw r5, 0x20(r1)
    fmuls f0, f0, f1
    stw r5, 0x28(r1)
    fdivs f1, f0, f31
    lfd f0, 0x28(r1)
    fctiwz f1, f1
    fsubs f0, f0, f3
    stfd f1, 0x18(r1)
    lwz r0, 0x1c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f3
    fmuls f0, f1, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    add r28, r28, r0
    b LF5d34
    LF5c34:
    lbz r0, 0x19e(r29)
    extsb r5, r3
    lbz r3, 0x8(r30)
    li r4, 0x0
    extsb r0, r0
    lbz r6, 0x1(r27)
    add r0, r5, r0
    lbz r5, 0x19f(r29)
    extsh r0, r0
    extsb r3, r3
    cmpw r0, r3
    extsb r6, r6
    extsb r3, r5
    add r3, r6, r3
    extsh r5, r3
    blt LF5cac
    lbz r3, 0xa(r30)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r0
    blt LF5cac
    lbz r3, 0x9(r30)
    extsb r3, r3
    cmpw r5, r3
    blt LF5cac
    lbz r3, 0xb(r30)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r5
    bge LF5cb0
    LF5cac:
    li r4, 0x1
    LF5cb0:
    clrlwi. r3, r4, 24
    bne LF5d30
    lis r4, lbl_802CA518@ha
    extsb r3, r5
    extsb r5, r0
    addi r4, r4, lbl_802CA518@l
    slwi r0, r3, 6
    add r3, r4, r5
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LF5d30
    beq LF5cfc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LF5d00
    LF5cfc:
    li r4, 0x0
    LF5d00:
    lwz r3, 0x280(r29)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    bne LF5d30
    lbz r0, 0x2(r27)
    extsb r0, r0
    add r26, r26, r0
    LF5d30:
    addi r27, r27, 0x3
    LF5d34:
    lbz r3, 0x0(r27)
    cmpwi r3, 0x7f
    bne LF5c34
    lbz r0, 0x7(r24)
    lis r5, 0x4330
    xoris r4, r26, 0x8000
    lwz r3, 0x280(r25)
    extsb r0, r0
    stw r4, 0x34(r1)
    xoris r4, r0, 0x8000
    lwz r3, 0x18c(r3)
    stw r5, 0x30(r1)
    li r0, 0x0
    lfd f2, lbl_8036A070(r0)
    lfd f1, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f1, f1, f2
    lhz r3, 0x3a(r3)
    stw r5, 0x28(r1)
    lfs f3, lbl_8036A06C(r0)
    clrlwi. r4, r3, 31
    lfd f0, 0x28(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    add r28, r28, r4
    beq LF5db4
    lbz r0, 0xe(r24)
    extsb r0, r0
    LF5db4:
    rlwinm. r4, r3, 0, 30, 30
    beq LF5dc8
    lbz r4, 0xf(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5dc8:
    rlwinm. r4, r3, 0, 29, 29
    beq LF5ddc
    lbz r4, 0x10(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5ddc:
    rlwinm. r4, r3, 0, 28, 28
    beq LF5df0
    lbz r4, 0x11(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5df0:
    rlwinm. r4, r3, 0, 27, 27
    beq LF5e04
    lbz r4, 0x12(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5e04:
    rlwinm. r4, r3, 0, 26, 26
    beq LF5e18
    lbz r4, 0x13(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5e18:
    rlwinm. r4, r3, 0, 25, 25
    beq LF5e2c
    lbz r4, 0x14(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5e2c:
    rlwinm. r4, r3, 0, 24, 24
    beq LF5e40
    lbz r4, 0x15(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5e40:
    rlwinm. r4, r3, 0, 23, 23
    beq LF5e54
    lbz r4, 0x16(r24)
    extsb r4, r4
    add r0, r0, r4
    LF5e54:
    rlwinm. r3, r3, 0, 21, 21
    beq LF5e68
    lbz r3, 0x17(r24)
    extsb r3, r3
    add r0, r0, r3
    LF5e68:
    lbz r5, 0x8(r24)
    lis r3, lbl_80330708@ha
    addi r4, r3, lbl_80330708@l
    lbz r3, 0x9(r24)
    extsb r5, r5
    lha r4, 0x12(r4)
    lis r6, 0x4330
    xoris r7, r0, 0x8000
    xoris r5, r5, 0x8000
    extsb r0, r3
    xoris r4, r4, 0x8000
    stw r7, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036A070(r0)
    stw r6, 0x18(r1)
    mr r3, r25
    lfs f4, lbl_8036A06C(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f3
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f3
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f2, f2, f1
    stw r0, 0x44(r1)
    fsubs f1, f0, f3
    stw r6, 0x40(r1)
    fmuls f2, f4, f2
    lfd f0, 0x40(r1)
    fctiwz f2, f2
    fsubs f0, f0, f3
    stfd f2, 0x8(r1)
    fmuls f0, f1, f0
    lwz r0, 0xc(r1)
    fmuls f0, f4, f0
    add r28, r28, r0
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    add r28, r28, r0
    bl fn_800386E0
    lbz r0, 0xa(r24)
    extsb r3, r3
    lis r5, 0x4330
    lfd f2, lbl_8036A070(r0)
    extsb r0, r0
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    lfs f3, lbl_8036A06C(r0)
    mr r3, r24
    stw r5, 0x50(r1)
    li r4, 0x1
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f1, f0, f2
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    add r28, r28, r0
    bl fn_800F6B10
    lis r4, lbl_80330EAC@ha
    subf r28, r3, r28
    addi r4, r4, lbl_80330EAC@l
    lbz r3, 0x19e(r4)
    lbz r4, 0x19f(r4)
    bl fn_800FCF48
    extrwi r5, r3, 12, 16
    lbz r0, 0xc(r24)
    lis r4, 0x4330
    lis r3, lbl_80330EAC@ha
    xoris r5, r5, 0x8000
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r4, 0x68(r1)
    lfd f2, lbl_8036A070(r0)
    addi r3, r3, lbl_80330EAC@l
    stw r5, 0x6c(r1)
    lfs f3, lbl_8036A06C(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    lbz r25, 0x1a8(r3)
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r0, 0x7c(r1)
    subf r28, r0, r28
    bl fn_8003B2D0
    extsb r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x80(r1)
    lis r3, lbl_80330EAC@ha
    lfd f1, lbl_8036A070(r0)
    stw r4, 0x84(r1)
    addi r3, r3, lbl_80330EAC@l
    lfd f0, 0x80(r1)
    fsubs f31, f0, f1
    bl fn_8003B2D0
    extsb r3, r3
    extsb r0, r25
    subf r0, r0, r3
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    lbz r0, 0xd(r24)
    stw r4, 0x8c(r1)
    extsb r0, r0
    lfd f3, lbl_8036A070(r0)
    stw r3, 0x88(r1)
    xoris r0, r0, 0x8000
    lfs f0, lbl_8036A068(r0)
    lfd f1, 0x88(r1)
    stw r3, 0x98(r1)
    fsubs f1, f1, f3
    lfs f2, lbl_8036A06C(r0)
    stw r0, 0xa4(r1)
    fmuls f1, f0, f1
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fdivs f1, f1, f31
    fctiwz f1, f1
    fsubs f0, f0, f3
    stfd f1, 0x90(r1)
    lwz r0, 0x94(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x9c(r1)
    lfd f1, 0x98(r1)
    fsubs f1, f1, f3
    fmuls f0, f1, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0xa8(r1)
    lwz r0, 0xac(r1)
    subf r28, r0, r28
    stw r28, 0x8(r31)
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    lmw r24, 0xb0(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_800F60D4(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stmw r24, 0x70(r1)
    mr r24, r4
    lwz r3, 0x244(r3)
    bl fn_8000D354
    mr r28, r3
    li r4, 0x1
    bl fn_800F6F94
    lis r4, lbl_80330EAC@ha
    mr r29, r3
    addi r3, r4, lbl_80330EAC@l
    addi r25, r3, 0x2e0
    mr r3, r25
    bl fn_8003B2D0
    extsb r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A070(r0)
    mr r3, r25
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_8003B2D0
    lbz r6, 0x1a8(r25)
    lis r5, 0x4330
    extsb r7, r3
    lbz r0, 0x6(r28)
    extsb r3, r6
    lis r4, lbl_80272F44@ha
    subf r3, r3, r7
    extsb r0, r0
    xoris r3, r3, 0x8000
    addi r27, r4, lbl_80272F44@l
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r4, lbl_80330EAC@ha
    lis r3, lbl_802CA518@ha
    stw r5, 0x10(r1)
    addi r30, r4, lbl_80330EAC@l
    lfd f3, lbl_8036A070(r0)
    addi r31, r3, lbl_802CA518@l
    lfd f1, 0x10(r1)
    li r26, 0x0
    lfs f0, lbl_8036A068(r0)
    fsubs f1, f1, f3
    stw r0, 0x2c(r1)
    lfs f2, lbl_8036A06C(r0)
    stw r5, 0x20(r1)
    fmuls f0, f0, f1
    stw r5, 0x28(r1)
    fdivs f1, f0, f31
    lfd f0, 0x28(r1)
    fctiwz f1, f1
    fsubs f0, f0, f3
    stfd f1, 0x18(r1)
    lwz r0, 0x1c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f3
    fmuls f0, f1, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    add r29, r29, r0
    b LF62f4
    LF61f4:
    lbz r0, 0x19e(r30)
    extsb r5, r3
    lbz r3, 0x8(r31)
    li r4, 0x0
    extsb r0, r0
    lbz r6, 0x1(r27)
    add r0, r5, r0
    lbz r5, 0x19f(r30)
    extsh r0, r0
    extsb r3, r3
    cmpw r0, r3
    extsb r6, r6
    extsb r3, r5
    add r3, r6, r3
    extsh r5, r3
    blt LF626c
    lbz r3, 0xa(r31)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r0
    blt LF626c
    lbz r3, 0x9(r31)
    extsb r3, r3
    cmpw r5, r3
    blt LF626c
    lbz r3, 0xb(r31)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r5
    bge LF6270
    LF626c:
    li r4, 0x1
    LF6270:
    clrlwi. r3, r4, 24
    bne LF62f0
    lis r4, lbl_802CA518@ha
    extsb r3, r5
    extsb r5, r0
    addi r4, r4, lbl_802CA518@l
    slwi r0, r3, 6
    add r3, r4, r5
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LF62f0
    beq LF62bc
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LF62c0
    LF62bc:
    li r4, 0x0
    LF62c0:
    lwz r3, 0x280(r30)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    bne LF62f0
    lbz r0, 0x2(r27)
    extsb r0, r0
    add r26, r26, r0
    LF62f0:
    addi r27, r27, 0x3
    LF62f4:
    lbz r3, 0x0(r27)
    cmpwi r3, 0x7f
    bne LF61f4
    lbz r0, 0x7(r28)
    lis r5, 0x4330
    xoris r4, r26, 0x8000
    lwz r3, 0x280(r25)
    extsb r0, r0
    stw r4, 0x34(r1)
    xoris r4, r0, 0x8000
    lwz r3, 0x18c(r3)
    stw r5, 0x30(r1)
    li r0, 0x0
    lfd f2, lbl_8036A070(r0)
    lfd f1, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f1, f1, f2
    lhz r3, 0x3a(r3)
    stw r5, 0x28(r1)
    lfs f3, lbl_8036A06C(r0)
    clrlwi. r4, r3, 31
    lfd f0, 0x28(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    add r29, r29, r4
    beq LF6374
    lbz r0, 0xe(r28)
    extsb r0, r0
    LF6374:
    rlwinm. r4, r3, 0, 30, 30
    beq LF6388
    lbz r4, 0xf(r28)
    extsb r4, r4
    add r0, r0, r4
    LF6388:
    rlwinm. r4, r3, 0, 29, 29
    beq LF639c
    lbz r4, 0x10(r28)
    extsb r4, r4
    add r0, r0, r4
    LF639c:
    rlwinm. r4, r3, 0, 28, 28
    beq LF63b0
    lbz r4, 0x11(r28)
    extsb r4, r4
    add r0, r0, r4
    LF63b0:
    rlwinm. r4, r3, 0, 27, 27
    beq LF63c4
    lbz r4, 0x12(r28)
    extsb r4, r4
    add r0, r0, r4
    LF63c4:
    rlwinm. r4, r3, 0, 26, 26
    beq LF63d8
    lbz r4, 0x13(r28)
    extsb r4, r4
    add r0, r0, r4
    LF63d8:
    rlwinm. r4, r3, 0, 25, 25
    beq LF63ec
    lbz r4, 0x14(r28)
    extsb r4, r4
    add r0, r0, r4
    LF63ec:
    rlwinm. r4, r3, 0, 24, 24
    beq LF6400
    lbz r4, 0x15(r28)
    extsb r4, r4
    add r0, r0, r4
    LF6400:
    rlwinm. r4, r3, 0, 23, 23
    beq LF6414
    lbz r4, 0x16(r28)
    extsb r4, r4
    add r0, r0, r4
    LF6414:
    rlwinm. r3, r3, 0, 21, 21
    beq LF6428
    lbz r3, 0x17(r28)
    extsb r3, r3
    add r0, r0, r3
    LF6428:
    lbz r5, 0x8(r28)
    lis r3, lbl_80330708@ha
    addi r4, r3, lbl_80330708@l
    lbz r3, 0x9(r28)
    extsb r5, r5
    lha r4, 0x12(r4)
    lis r6, 0x4330
    xoris r7, r0, 0x8000
    xoris r5, r5, 0x8000
    extsb r0, r3
    xoris r4, r4, 0x8000
    stw r7, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036A070(r0)
    stw r6, 0x18(r1)
    mr r3, r25
    lfs f4, lbl_8036A06C(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f3
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f3
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f2, f2, f1
    stw r0, 0x44(r1)
    fsubs f1, f0, f3
    stw r6, 0x40(r1)
    fmuls f2, f4, f2
    lfd f0, 0x40(r1)
    fctiwz f2, f2
    fsubs f0, f0, f3
    stfd f2, 0x8(r1)
    fmuls f0, f1, f0
    lwz r0, 0xc(r1)
    fmuls f0, f4, f0
    add r29, r29, r0
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    add r29, r29, r0
    bl fn_800386E0
    lbz r0, 0xa(r28)
    lis r4, 0x4330
    extsb r3, r3
    stw r4, 0x50(r1)
    extsb r0, r0
    lfd f2, lbl_8036A070(r0)
    xoris r3, r3, 0x8000
    stw r4, 0x58(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_8036A06C(r0)
    stw r3, 0x54(r1)
    stw r0, 0x5c(r1)
    lfd f1, 0x50(r1)
    lfd f0, 0x58(r1)
    fsubs f1, f1, f2
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    add r29, r29, r0
    stw r29, 0x8(r24)
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    lmw r24, 0x70(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

asm void fn_800F6550(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stfd f31, 0xd0(r1)
    psq_st f31, 0xd8(r1), 0, 0
    stmw r24, 0xb0(r1)
    mr r31, r4
    lwz r3, 0x244(r3)
    bl fn_8000D354
    li r4, 0x1
    mr r24, r3
    bl fn_800F6F94
    lis r4, lbl_80330EAC@ha
    mr r28, r3
    addi r3, r4, lbl_80330EAC@l
    addi r25, r3, 0x2e0
    mr r3, r25
    bl fn_8003B2D0
    extsb r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x8(r1)
    lfd f1, lbl_8036A070(r0)
    mr r3, r25
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    bl fn_8003B2D0
    lbz r6, 0x1a8(r25)
    lis r5, 0x4330
    extsb r7, r3
    lbz r0, 0x6(r24)
    extsb r3, r6
    lis r4, lbl_80272F44@ha
    subf r3, r3, r7
    extsb r0, r0
    xoris r3, r3, 0x8000
    addi r27, r4, lbl_80272F44@l
    stw r3, 0x14(r1)
    xoris r0, r0, 0x8000
    lis r4, lbl_80330EAC@ha
    lis r3, lbl_802CA518@ha
    stw r5, 0x10(r1)
    addi r29, r4, lbl_80330EAC@l
    lfd f3, lbl_8036A070(r0)
    addi r30, r3, lbl_802CA518@l
    lfd f1, 0x10(r1)
    li r26, 0x0
    lfs f0, lbl_8036A068(r0)
    fsubs f1, f1, f3
    stw r0, 0x2c(r1)
    lfs f2, lbl_8036A06C(r0)
    stw r5, 0x20(r1)
    fmuls f0, f0, f1
    stw r5, 0x28(r1)
    fdivs f1, f0, f31
    lfd f0, 0x28(r1)
    fctiwz f1, f1
    fsubs f0, f0, f3
    stfd f1, 0x18(r1)
    lwz r0, 0x1c(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x24(r1)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f3
    fmuls f0, f1, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0x30(r1)
    lwz r0, 0x34(r1)
    add r28, r28, r0
    b LF6770
    LF6670:
    lbz r0, 0x19e(r29)
    extsb r5, r3
    lbz r3, 0x8(r30)
    li r4, 0x0
    extsb r0, r0
    lbz r6, 0x1(r27)
    add r0, r5, r0
    lbz r5, 0x19f(r29)
    extsh r0, r0
    extsb r3, r3
    cmpw r0, r3
    extsb r6, r6
    extsb r3, r5
    add r3, r6, r3
    extsh r5, r3
    blt LF66e8
    lbz r3, 0xa(r30)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r0
    blt LF66e8
    lbz r3, 0x9(r30)
    extsb r3, r3
    cmpw r5, r3
    blt LF66e8
    lbz r3, 0xb(r30)
    extsb r3, r3
    subi r3, r3, 0x1
    cmpw r3, r5
    bge LF66ec
    LF66e8:
    li r4, 0x1
    LF66ec:
    clrlwi. r3, r4, 24
    bne LF676c
    lis r4, lbl_802CA518@ha
    extsb r3, r5
    extsb r5, r0
    addi r4, r4, lbl_802CA518@l
    slwi r0, r3, 6
    add r3, r4, r5
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LF676c
    beq LF6738
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LF673c
    LF6738:
    li r4, 0x0
    LF673c:
    lwz r3, 0x280(r29)
    lwz r4, 0x190(r4)
    lwz r3, 0x190(r3)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi. r0, r0, 8, 19
    bne LF676c
    lbz r0, 0x2(r27)
    extsb r0, r0
    add r26, r26, r0
    LF676c:
    addi r27, r27, 0x3
    LF6770:
    lbz r3, 0x0(r27)
    cmpwi r3, 0x7f
    bne LF6670
    lbz r0, 0x7(r24)
    lis r5, 0x4330
    xoris r4, r26, 0x8000
    lwz r3, 0x280(r25)
    extsb r0, r0
    stw r4, 0x34(r1)
    xoris r4, r0, 0x8000
    lwz r3, 0x18c(r3)
    stw r5, 0x30(r1)
    li r0, 0x0
    lfd f2, lbl_8036A070(r0)
    lfd f1, 0x30(r1)
    stw r4, 0x2c(r1)
    fsubs f1, f1, f2
    lhz r3, 0x3a(r3)
    stw r5, 0x28(r1)
    lfs f3, lbl_8036A06C(r0)
    clrlwi. r4, r3, 31
    lfd f0, 0x28(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r4, 0x24(r1)
    add r28, r28, r4
    beq LF67f0
    lbz r0, 0xe(r24)
    extsb r0, r0
    LF67f0:
    rlwinm. r4, r3, 0, 30, 30
    beq LF6804
    lbz r4, 0xf(r24)
    extsb r4, r4
    add r0, r0, r4
    LF6804:
    rlwinm. r4, r3, 0, 29, 29
    beq LF6818
    lbz r4, 0x10(r24)
    extsb r4, r4
    add r0, r0, r4
    LF6818:
    rlwinm. r4, r3, 0, 28, 28
    beq LF682c
    lbz r4, 0x11(r24)
    extsb r4, r4
    add r0, r0, r4
    LF682c:
    rlwinm. r4, r3, 0, 27, 27
    beq LF6840
    lbz r4, 0x12(r24)
    extsb r4, r4
    add r0, r0, r4
    LF6840:
    rlwinm. r4, r3, 0, 26, 26
    beq LF6854
    lbz r4, 0x13(r24)
    extsb r4, r4
    add r0, r0, r4
    LF6854:
    rlwinm. r4, r3, 0, 25, 25
    beq LF6868
    lbz r4, 0x14(r24)
    extsb r4, r4
    add r0, r0, r4
    LF6868:
    rlwinm. r4, r3, 0, 24, 24
    beq LF687c
    lbz r4, 0x15(r24)
    extsb r4, r4
    add r0, r0, r4
    LF687c:
    rlwinm. r4, r3, 0, 23, 23
    beq LF6890
    lbz r4, 0x16(r24)
    extsb r4, r4
    add r0, r0, r4
    LF6890:
    rlwinm. r3, r3, 0, 21, 21
    beq LF68a4
    lbz r3, 0x17(r24)
    extsb r3, r3
    add r0, r0, r3
    LF68a4:
    lbz r5, 0x8(r24)
    lis r3, lbl_80330708@ha
    addi r4, r3, lbl_80330708@l
    lbz r3, 0x9(r24)
    extsb r5, r5
    lha r4, 0x12(r4)
    lis r6, 0x4330
    xoris r7, r0, 0x8000
    xoris r5, r5, 0x8000
    extsb r0, r3
    xoris r4, r4, 0x8000
    stw r7, 0x1c(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_8036A070(r0)
    stw r6, 0x18(r1)
    mr r3, r25
    lfs f4, lbl_8036A06C(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x14(r1)
    fsubs f2, f0, f3
    stw r6, 0x10(r1)
    lfd f0, 0x10(r1)
    stw r4, 0x3c(r1)
    fsubs f1, f0, f3
    stw r6, 0x38(r1)
    lfd f0, 0x38(r1)
    fmuls f2, f2, f1
    stw r0, 0x44(r1)
    fsubs f1, f0, f3
    stw r6, 0x40(r1)
    fmuls f2, f4, f2
    lfd f0, 0x40(r1)
    fctiwz f2, f2
    fsubs f0, f0, f3
    stfd f2, 0x8(r1)
    fmuls f0, f1, f0
    lwz r0, 0xc(r1)
    fmuls f0, f4, f0
    add r28, r28, r0
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    add r28, r28, r0
    bl fn_800386E0
    lbz r0, 0xa(r24)
    extsb r3, r3
    lis r5, 0x4330
    lfd f2, lbl_8036A070(r0)
    extsb r0, r0
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x54(r1)
    lfs f3, lbl_8036A06C(r0)
    mr r3, r24
    stw r5, 0x50(r1)
    li r4, 0x1
    lfd f0, 0x50(r1)
    stw r0, 0x5c(r1)
    fsubs f1, f0, f2
    stw r5, 0x58(r1)
    lfd f0, 0x58(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x60(r1)
    lwz r0, 0x64(r1)
    add r28, r28, r0
    bl fn_800F6B10
    lis r4, lbl_80330EAC@ha
    subf r28, r3, r28
    addi r4, r4, lbl_80330EAC@l
    lbz r3, 0x19e(r4)
    lbz r4, 0x19f(r4)
    bl fn_800FCF48
    extrwi r5, r3, 12, 16
    lbz r0, 0xc(r24)
    lis r4, 0x4330
    lis r3, lbl_80330EAC@ha
    xoris r5, r5, 0x8000
    extsb r0, r0
    xoris r0, r0, 0x8000
    stw r4, 0x68(r1)
    lfd f2, lbl_8036A070(r0)
    addi r3, r3, lbl_80330EAC@l
    stw r5, 0x6c(r1)
    lfs f3, lbl_8036A06C(r0)
    lfd f0, 0x68(r1)
    stw r0, 0x74(r1)
    fsubs f1, f0, f2
    lbz r25, 0x1a8(r3)
    stw r4, 0x70(r1)
    lfd f0, 0x70(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x78(r1)
    lwz r0, 0x7c(r1)
    subf r28, r0, r28
    bl fn_8003B2D0
    extsb r3, r3
    lis r0, 0x4330
    xoris r4, r3, 0x8000
    stw r0, 0x80(r1)
    lis r3, lbl_80330EAC@ha
    lfd f1, lbl_8036A070(r0)
    stw r4, 0x84(r1)
    addi r3, r3, lbl_80330EAC@l
    lfd f0, 0x80(r1)
    fsubs f31, f0, f1
    bl fn_8003B2D0
    extsb r3, r3
    extsb r0, r25
    subf r0, r0, r3
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    lbz r0, 0xd(r24)
    stw r4, 0x8c(r1)
    extsb r0, r0
    lfd f3, lbl_8036A070(r0)
    stw r3, 0x88(r1)
    xoris r0, r0, 0x8000
    lfs f0, lbl_8036A068(r0)
    lfd f1, 0x88(r1)
    stw r3, 0x98(r1)
    fsubs f1, f1, f3
    lfs f2, lbl_8036A06C(r0)
    stw r0, 0xa4(r1)
    fmuls f1, f0, f1
    stw r3, 0xa0(r1)
    lfd f0, 0xa0(r1)
    fdivs f1, f1, f31
    fctiwz f1, f1
    fsubs f0, f0, f3
    stfd f1, 0x90(r1)
    lwz r0, 0x94(r1)
    xoris r0, r0, 0x8000
    stw r0, 0x9c(r1)
    lfd f1, 0x98(r1)
    fsubs f1, f1, f3
    fmuls f0, f1, f0
    fmuls f0, f2, f0
    fctiwz f0, f0
    stfd f0, 0xa8(r1)
    lwz r0, 0xac(r1)
    subf r28, r0, r28
    stw r28, 0x8(r31)
    psq_l f31, 0xd8(r1), 0, 0
    lfd f31, 0xd0(r1)
    lmw r24, 0xb0(r1)
    lwz r0, 0xe4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_800F6B10(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, lbl_80330EAC@ha
    stw r0, 0x54(r1)
    stmw r24, 0x30(r1)
    mr r27, r3
    addi r3, r5, lbl_80330EAC@l
    mr r28, r4
    addi r30, r3, 0x2e0
    li r31, 0x0
    mr r29, r3
    mr r3, r30
    bl fn_801A7FF4
    lis r5, lbl_80330EAC@ha
    lbz r4, 0x19f(r30)
    addi r5, r5, lbl_80330EAC@l
    lbz r26, 0x19e(r30)
    lbz r0, 0x19f(r5)
    extsb r4, r4
    lbz r24, 0x19e(r5)
    mr r25, r3
    extsb r0, r0
    subf r3, r4, r0
    bl fn_80230BCC
    extsb r4, r26
    extsb r0, r24
    mr r26, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r4, 0x0(r25)
    add r25, r3, r26
    cmplwi r4, 0x0
    beq LF6b9c
    lbz r0, 0x1d(r4)
    b LF6ba0
    LF6b9c:
    li r0, 0x0
    LF6ba0:
    cmplwi r4, 0x0
    clrlwi r26, r0, 24
    beq LF6bc0
    mr r3, r4
    mr r4, r29
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF6bc4
    LF6bc0:
    li r0, 0x0
    LF6bc4:
    cmpw r26, r25
    clrlwi r3, r0, 24
    li r0, 0x0
    bgt LF6be0
    cmpw r25, r3
    bgt LF6be0
    li r0, 0x1
    LF6be0:
    clrlwi. r0, r0, 24
    beq LF6d68
    mr r3, r30
    bl fn_801A7FF4
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LF6d68
    lha r4, 0x29c(r29)
    mr r3, r30
    lha r0, 0x29c(r30)
    addi r6, r4, 0x4
    srawi r5, r0, 31
    srwi r4, r6, 31
    subfc r0, r6, r0
    adde r24, r5, r4
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r4, 0x0(r3)
    li r6, 0x0
    lwz r5, 0x4(r3)
    li r0, 0x20
    and r4, r4, r6
    lha r3, 0x29a(r29)
    and r5, r5, r0
    lha r0, 0x298(r30)
    xor r5, r5, r6
    xor r4, r4, r6
    or r4, r5, r4
    subf. r31, r3, r0
    subic r5, r4, 0x1
    subfe r4, r5, r4
    clrlwi r0, r4, 24
    or r0, r24, r0
    clrlwi r4, r0, 24
    bge LF6c70
    li r31, 0x0
    LF6c70:
    lha r3, 0x2a2(r30)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    cmplwi r4, 0x0
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A070(r0)
    stw r0, 0x14(r1)
    lfs f2, lbl_8036A078(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    beq LF6d10
    lfs f2, lbl_8036A07C(r0)
    fsubs f0, f2, f1
    fmuls f0, f0, f0
    fsubs f1, f2, f0
    fcmpo cr0, f1, f2
    ble LF6cbc
    fmr f1, f2
    LF6cbc:
    lfs f0, lbl_8036A080(r0)
    fcmpo cr0, f1, f0
    bge LF6ccc
    fmr f1, f0
    LF6ccc:
    lfd f2, lbl_8036A088(r0)
    bl pow
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    frsp f3, f1
    lfd f1, lbl_8036A070(r0)
    stw r0, 0x10(r1)
    lfs f2, lbl_8036A090(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fmuls f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r31, 0x1c(r1)
    b LF6d68
    LF6d10:
    lfs f0, lbl_8036A07C(r0)
    fcmpo cr0, f1, f0
    ble LF6d20
    fmr f1, f0
    LF6d20:
    lfs f0, lbl_8036A080(r0)
    fcmpo cr0, f1, f0
    bge LF6d30
    fmr f1, f0
    LF6d30:
    lfd f2, lbl_8036A088(r0)
    bl pow
    xoris r3, r31, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    frsp f2, f1
    lfd f1, lbl_8036A070(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r31, 0x14(r1)
    LF6d68:
    clrlwi. r0, r28, 24
    beq LF6f68
    lbz r0, 0xb(r27)
    lis r3, 0x4330
    xoris r4, r31, 0x8000
    stw r3, 0x18(r1)
    extsb r0, r0
    lfd f2, lbl_8036A070(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfs f3, lbl_8036A06C(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x10(r1)
    fsubs f1, f0, f2
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r31, 0x24(r1)
    cmpwi r31, 0x0
    bgt LF6f68
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_800F834C
    lis r4, lbl_80330EAC@ha
    mr r30, r3
    addi r0, r4, lbl_80330EAC@l
    mr r3, r0
    bl fn_800F8344
    mr r31, r3
    bl fn_800F833C
    extsh r4, r3
    mr r3, r30
    addi r27, r4, 0x4
    bl fn_800F833C
    extsh r0, r3
    srwi r4, r27, 31
    srawi r5, r0, 31
    mr r3, r30
    subfc r0, r27, r0
    adde r25, r5, r4
    bl fn_801A7FF4
    bl fn_8001CB64
    li r6, 0x20
    li r5, 0x0
    bl fn_800F8328
    li r5, 0x0
    xor r0, r3, r5
    mr r3, r30
    xor r4, r4, r5
    or r0, r4, r0
    subic r4, r0, 0x1
    subfe r0, r4, r0
    clrlwi r0, r0, 24
    or r0, r25, r0
    clrlwi r24, r0, 24
    bl fn_800F8320
    extsh r27, r3
    mr r3, r31
    bl fn_800F8318
    extsh r0, r3
    subf. r25, r0, r27
    bge LF6e74
    li r25, 0x0
    LF6e74:
    mr r3, r30
    bl fn_800F8310
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x20(r1)
    lfd f2, lbl_8036A070(r0)
    cmplwi r24, 0x0
    stw r3, 0x24(r1)
    lfs f0, lbl_8036A078(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f1, f0, f1
    beq LF6efc
    lfs f2, lbl_8036A07C(r0)
    li r3, 0x1
    fsubs f0, f2, f1
    fmuls f0, f0, f0
    fsubs f1, f2, f0
    bl fn_800F738C
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f2, lbl_8036A070(r0)
    stw r0, 0x20(r1)
    lfs f3, lbl_8036A090(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r25, 0x1c(r1)
    b LF6f30
    LF6efc:
    li r3, 0x1
    bl fn_800F738C
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f2, lbl_8036A070(r0)
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r25, 0x1c(r1)
    LF6f30:
    mr r3, r31
    bl fn_800F8308
    extsb r0, r3
    cmpw r0, r25
    bgt LF6f48
    addi r25, r25, 0x32
    LF6f48:
    lwz r0, lbl_80366E6C(r0)
    addi r3, r1, 0x8
    stw r25, 0x8(r1)
    cmpw r0, r25
    bge LF6f60
    la r3, lbl_80366E6C(r0)
    LF6f60:
    lwz r0, 0x0(r3)
    neg r31, r0
    LF6f68:
    lbz r0, 0x1a8(r29)
    extsb r0, r0
    cmpw r0, r31
    bgt LF6f7c
    addi r31, r31, 0x32
    LF6f7c:
    mr r3, r31
    lmw r24, 0x30(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_800F6F94(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, lbl_80330EAC@ha
    stw r0, 0x44(r1)
    stmw r27, 0x2c(r1)
    addi r31, r5, lbl_80330EAC@l
    mr r28, r4
    mr r27, r3
    mr r3, r31
    lha r6, 0x29c(r31)
    lha r4, 0x57c(r31)
    srawi r5, r6, 31
    addi r0, r4, 0x4
    srwi r4, r0, 31
    subfc r0, r0, r6
    adde r29, r5, r4
    bl fn_801A7FF4
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r7, 0x0
    lwz r5, 0x4(r3)
    li r4, 0x20
    and r0, r0, r7
    lis r3, lbl_80330EAC@ha
    and r6, r5, r4
    lha r4, 0x57a(r31)
    addi r3, r3, lbl_80330EAC@l
    xor r5, r0, r7
    xor r6, r6, r7
    lha r0, 0x298(r3)
    or r5, r6, r5
    subic r6, r5, 0x1
    subf. r30, r4, r0
    subfe r5, r6, r5
    clrlwi r0, r5, 24
    or r0, r29, r0
    clrlwi r4, r0, 24
    bge LF7030
    li r30, 0x0
    LF7030:
    lha r3, 0x2a2(r31)
    lis r0, 0x4330
    stw r0, 0x10(r1)
    cmplwi r4, 0x0
    xoris r0, r3, 0x8000
    lfd f1, lbl_8036A070(r0)
    stw r0, 0x14(r1)
    lfs f2, lbl_8036A078(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f1, f2, f0
    beq LF70d0
    lfs f2, lbl_8036A07C(r0)
    fsubs f0, f2, f1
    fmuls f0, f0, f0
    fsubs f1, f2, f0
    fcmpo cr0, f1, f2
    ble LF707c
    fmr f1, f2
    LF707c:
    lfs f0, lbl_8036A080(r0)
    fcmpo cr0, f1, f0
    bge LF708c
    fmr f1, f0
    LF708c:
    lfd f2, lbl_8036A098(r0)
    bl pow
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    frsp f3, f1
    lfd f1, lbl_8036A070(r0)
    stw r0, 0x10(r1)
    lfs f2, lbl_8036A090(r0)
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fmuls f0, f2, f0
    fmuls f0, f0, f3
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r30, 0x1c(r1)
    b LF7128
    LF70d0:
    lfs f0, lbl_8036A07C(r0)
    fcmpo cr0, f1, f0
    ble LF70e0
    fmr f1, f0
    LF70e0:
    lfs f0, lbl_8036A080(r0)
    fcmpo cr0, f1, f0
    bge LF70f0
    fmr f1, f0
    LF70f0:
    lfd f2, lbl_8036A098(r0)
    bl pow
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x1c(r1)
    frsp f2, f1
    lfd f1, lbl_8036A070(r0)
    stw r0, 0x18(r1)
    lfd f0, 0x18(r1)
    fsubs f0, f0, f1
    fmuls f0, f0, f2
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r30, 0x14(r1)
    LF7128:
    clrlwi. r0, r28, 24
    beq LF7360
    lbz r0, 0x5(r27)
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    stw r3, 0x18(r1)
    extsb r0, r0
    lfd f2, lbl_8036A070(r0)
    xoris r0, r0, 0x8000
    stw r4, 0x1c(r1)
    lfs f3, lbl_8036A06C(r0)
    stw r0, 0x14(r1)
    lfd f0, 0x18(r1)
    stw r3, 0x10(r1)
    fsubs f1, f0, f2
    lfd f0, 0x10(r1)
    fsubs f0, f0, f2
    fmuls f0, f1, f0
    fmuls f0, f3, f0
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r30, 0x24(r1)
    cmpwi r30, 0x0
    bgt LF7360
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    bl fn_800F834C
    lis r4, lbl_80330EAC@ha
    mr r29, r3
    addi r0, r4, lbl_80330EAC@l
    mr r3, r0
    bl fn_800F8344
    li r27, 0x0
    mr r30, r3
    bl fn_801A7FF4
    mr r5, r3
    mr r3, r29
    mr r4, r30
    bl fn_800F73EC
    clrlwi. r0, r3, 24
    beq LF7328
    mr r3, r30
    bl fn_801A7FF4
    bl fn_800F8350
    clrlwi. r0, r3, 24
    beq LF7328
    mr r3, r30
    bl fn_800F833C
    extsh r27, r3
    mr r3, r29
    bl fn_800F833C
    extsh r3, r3
    srawi r5, r27, 31
    addi r0, r3, 0x4
    mr r3, r30
    srwi r4, r0, 31
    subfc r0, r0, r27
    adde r27, r5, r4
    bl fn_801A7FF4
    bl fn_8001CB64
    li r6, 0x20
    li r5, 0x0
    bl fn_800F8328
    li r5, 0x0
    xor r0, r3, r5
    mr r3, r30
    xor r4, r4, r5
    or r0, r4, r0
    subic r4, r0, 0x1
    subfe r0, r4, r0
    clrlwi r0, r0, 24
    or r0, r27, r0
    clrlwi r28, r0, 24
    bl fn_800F8320
    extsh r27, r3
    mr r3, r29
    bl fn_800F8318
    extsh r0, r3
    subf. r27, r0, r27
    bge LF726c
    li r27, 0x0
    LF726c:
    mr r3, r30
    bl fn_800F8310
    extsh r3, r3
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x20(r1)
    lfd f2, lbl_8036A070(r0)
    cmplwi r28, 0x0
    stw r3, 0x24(r1)
    lfs f0, lbl_8036A078(r0)
    lfd f1, 0x20(r1)
    fsubs f1, f1, f2
    fmuls f1, f0, f1
    beq LF72f4
    lfs f2, lbl_8036A07C(r0)
    li r3, 0x0
    fsubs f0, f2, f1
    fmuls f0, f0, f0
    fsubs f1, f2, f0
    bl fn_800F738C
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f2, lbl_8036A070(r0)
    stw r0, 0x20(r1)
    lfs f3, lbl_8036A090(r0)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f3, f0
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r27, 0x1c(r1)
    b LF7328
    LF72f4:
    li r3, 0x0
    bl fn_800F738C
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0x24(r1)
    lfd f2, lbl_8036A070(r0)
    stw r0, 0x20(r1)
    lfd f0, 0x20(r1)
    fsubs f0, f0, f2
    fmuls f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r27, 0x1c(r1)
    LF7328:
    mr r3, r29
    bl fn_800F8308
    extsb r0, r3
    cmpw r0, r27
    bgt LF7340
    addi r27, r27, 0x32
    LF7340:
    lwz r0, lbl_80366E68(r0)
    addi r3, r1, 0x8
    stw r27, 0x8(r1)
    cmpw r0, r27
    bge LF7358
    la r3, lbl_80366E68(r0)
    LF7358:
    lwz r0, 0x0(r3)
    neg r30, r0
    LF7360:
    lbz r0, 0x488(r31)
    extsb r0, r0
    cmpw r0, r30
    bgt LF7374
    addi r30, r30, 0x32
    LF7374:
    mr r3, r30
    lmw r27, 0x2c(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800F738C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_8036A07C(r0)
    stw r0, 0x14(r1)
    fcmpo cr0, f1, f0
    ble LF73a8
    fmr f1, f0
    LF73a8:
    lfs f0, lbl_8036A080(r0)
    fcmpo cr0, f1, f0
    bge LF73b8
    fmr f1, f0
    LF73b8:
    clrlwi. r0, r3, 24
    beq LF73d0
    lfd f2, lbl_8036A098(r0)
    bl pow
    frsp f1, f1
    b LF73dc
    LF73d0:
    lfd f2, lbl_8036A088(r0)
    bl pow
    frsp f1, f1
    LF73dc:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F73EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r3
    lbz r3, 0x19f(r4)
    lbz r0, 0x19f(r28)
    extsb r3, r3
    lbz r31, 0x19e(r4)
    extsb r0, r0
    lbz r30, 0x19e(r28)
    subf r3, r3, r0
    bl fn_80230BCC
    extsb r4, r31
    extsb r0, r30
    mr r31, r3
    subf r3, r4, r0
    bl fn_80230BCC
    lwz r4, 0x0(r29)
    add r30, r3, r31
    cmplwi r4, 0x0
    beq LF745c
    lbz r0, 0x1d(r4)
    b LF7460
    LF745c:
    li r0, 0x0
    LF7460:
    cmplwi r4, 0x0
    clrlwi r31, r0, 24
    beq LF7480
    mr r3, r4
    mr r4, r28
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF7484
    LF7480:
    li r0, 0x0
    LF7484:
    cmpw r31, r30
    clrlwi r0, r0, 24
    li r3, 0x0
    bgt LF74a0
    cmpw r30, r0
    bgt LF74a0
    li r3, 0x1
    LF74a0:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F74C0(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    mr r31, r4
    stw r30, 0x38(r1)
    mr r30, r3
    addi r3, r1, 0x8
    bl fn_8001C76C
    lhz r3, 0x2(r31)
    bl fn_80019E24
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_8001D818
    lis r3, lbl_80272F34@ha
    addi r6, r3, lbl_80272F34@l
    lwz r5, 0x0(r6)
    lwz r4, 0x4(r6)
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x10(r1)
    stw r4, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r3, 0x4(r31)
    stw r3, 0x10(r1)
    lbz r0, 0x19e(r3)
    stb r0, 0x14(r1)
    lbz r0, 0x19f(r3)
    stb r0, 0x15(r1)
    bl fn_80037E00
    lis r5, lbl_80272F24@ha
    stb r3, 0x16(r1)
    addi r6, r5, lbl_80272F24@l
    lis r4, lbl_80330EAC@ha
    lwz r5, 0x0(r6)
    addi r3, r4, lbl_80330EAC@l
    lwz r8, 0x4(r6)
    addi r0, r1, 0x8
    stw r5, 0x20(r1)
    addi r4, r1, 0x20
    lwz r7, 0x8(r6)
    addi r5, r1, 0x10
    lwz r6, 0xc(r6)
    stw r8, 0x24(r1)
    stw r7, 0x28(r1)
    stw r6, 0x2c(r1)
    stw r30, 0x20(r1)
    lbz r6, 0x0(r31)
    stb r6, 0x24(r1)
    lbz r6, 0x1(r31)
    stb r6, 0x25(r1)
    stw r0, 0x28(r1)
    bl fn_801A7A68
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    addi r3, r3, lbl_802EF4C8@l
    li r4, 0xf
    lbz r0, 0x8(r3)
    addi r3, r5, lbl_80330EAC@l
    cmplwi r0, 0x15
    bne LF75bc
    li r4, 0x15
    LF75bc:
    clrlwi r4, r4, 24
    bl fn_801A6F34
    mr r3, r30
    mr r4, r31
    bl fn_800F5B14
    addi r3, r1, 0x8
    li r4, -0x1
    bl fn_8001C5F8
    lwz r0, 0x44(r1)
    li r3, 0x1
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800F75F8(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r5, lbl_8032BB58@ha
    li r6, 0x7
    stw r0, 0x44(r1)
    addi r5, r5, lbl_8032BB58@l
    stw r31, 0x3c(r1)
    mr r31, r4
    stw r30, 0x38(r1)
    mr r30, r3
    mr r3, r5
    stw r29, 0x34(r1)
    lbz r4, 0x0(r4)
    lbz r0, 0x1(r31)
    extsb r4, r4
    extsb r5, r0
    bl fn_8010FF24
    lis r4, lbl_80272F14@ha
    mr r29, r3
    addi r6, r4, lbl_80272F14@l
    lwz r5, 0x0(r6)
    lwz r4, 0x4(r6)
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r3, 0x4(r31)
    stw r3, 0x8(r1)
    lbz r0, 0x19e(r3)
    stb r0, 0xc(r1)
    lbz r0, 0x19f(r3)
    stb r0, 0xd(r1)
    bl fn_80037E00
    lis r4, lbl_80272F04@ha
    stb r3, 0xe(r1)
    addi r6, r4, lbl_80272F04@l
    mr r3, r29
    lwz r0, 0x0(r6)
    lwz r5, 0x4(r6)
    stw r0, 0x18(r1)
    lwz r4, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x1c(r1)
    stw r4, 0x20(r1)
    stw r0, 0x24(r1)
    stw r30, 0x18(r1)
    lbz r0, 0x0(r31)
    stb r0, 0x1c(r1)
    lbz r0, 0x1(r31)
    stb r0, 0x1d(r1)
    bl fn_8010FA2C
    lis r4, lbl_80330EAC@ha
    stw r3, 0x20(r1)
    addi r3, r4, lbl_80330EAC@l
    addi r5, r1, 0x8
    addi r4, r1, 0x18
    bl fn_801A7A68
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    addi r3, r3, lbl_802EF4C8@l
    li r4, 0xf
    lbz r0, 0x8(r3)
    addi r3, r5, lbl_80330EAC@l
    cmplwi r0, 0x15
    bne LF7708
    li r4, 0x15
    LF7708:
    clrlwi r4, r4, 24
    bl fn_801A6F34
    mr r3, r30
    mr r4, r31
    bl fn_800F60D4
    lwz r0, 0x44(r1)
    li r3, 0x1
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_800F773C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80272EF4@ha
    stw r0, 0x34(r1)
    addi r6, r5, lbl_80272EF4@l
    stw r31, 0x2c(r1)
    mr r31, r4
    stw r30, 0x28(r1)
    mr r30, r3
    lwz r5, 0x0(r6)
    lwz r4, 0x4(r6)
    lwz r3, 0x8(r6)
    lwz r0, 0xc(r6)
    stw r5, 0x8(r1)
    stw r4, 0xc(r1)
    stw r3, 0x10(r1)
    stw r0, 0x14(r1)
    lwz r3, 0x4(r31)
    stw r3, 0x8(r1)
    lbz r0, 0x19e(r3)
    stb r0, 0xc(r1)
    lbz r0, 0x19f(r3)
    stb r0, 0xd(r1)
    bl fn_80037E00
    lis r5, lbl_80272EE4@ha
    stb r3, 0xe(r1)
    addi r8, r5, lbl_80272EE4@l
    lis r4, lbl_80330EAC@ha
    lwz r0, 0x0(r8)
    addi r3, r4, lbl_80330EAC@l
    lwz r7, 0x4(r8)
    addi r4, r1, 0x18
    stw r0, 0x18(r1)
    addi r5, r1, 0x8
    lwz r6, 0x8(r8)
    lwz r0, 0xc(r8)
    stw r7, 0x1c(r1)
    stw r6, 0x20(r1)
    stw r0, 0x24(r1)
    stw r30, 0x18(r1)
    lbz r0, 0x0(r31)
    stb r0, 0x1c(r1)
    lbz r0, 0x1(r31)
    stb r0, 0x1d(r1)
    lhz r0, 0x2(r31)
    stb r0, 0x1e(r1)
    bl fn_801A7A68
    lis r3, lbl_802EF4C8@ha
    lis r5, lbl_80330EAC@ha
    addi r4, r3, lbl_802EF4C8@l
    lbz r4, 0x8(r4)
    addi r3, r5, lbl_80330EAC@l
    bl fn_801A6F34
    mr r3, r30
    mr r4, r31
    bl fn_800F6550
    lwz r0, 0x34(r1)
    li r3, 0x1
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F7838(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_80272E98@ha
    lis r6, lbl_802CA518@ha
    stw r0, 0x24(r1)
    addi r0, r7, lbl_80272E98@l
    stmw r26, 0x8(r1)
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r0
    addi r31, r6, lbl_802CA518@l
    li r30, 0x0
    b LF7970
    LF7870:
    extsb r3, r3
    lbz r0, 0x8(r31)
    add r4, r27, r3
    lbz r3, 0x1(r29)
    extsh r5, r4
    extsb r0, r0
    extsb r3, r3
    li r4, 0x0
    add r3, r28, r3
    cmpw r5, r0
    extsh r6, r3
    blt LF78d8
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r5
    blt LF78d8
    lbz r0, 0x9(r31)
    extsb r0, r0
    cmpw r6, r0
    blt LF78d8
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r6
    bge LF78dc
    LF78d8:
    li r4, 0x1
    LF78dc:
    clrlwi. r0, r4, 24
    bne LF796c
    lis r3, lbl_802CA518@ha
    extsb r0, r6
    extsb r4, r5
    addi r3, r3, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r3, r4
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LF796c
    beq LF7928
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LF792c
    LF7928:
    li r4, 0x0
    LF792c:
    lwz r3, 0x190(r26)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    cmplwi r0, 0x1
    bne LF7960
    lbz r0, 0x2(r29)
    extsb r0, r0
    subf r30, r0, r30
    b LF796c
    LF7960:
    lbz r0, 0x2(r29)
    extsb r0, r0
    add r30, r30, r0
    LF796c:
    addi r29, r29, 0x3
    LF7970:
    lbz r3, 0x0(r29)
    cmpwi r3, 0x7f
    bne LF7870
    mr r3, r30
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800F7994(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_802CA518@ha
    extsb r4, r4
    stw r0, 0x14(r1)
    extsb r0, r5
    addi r5, r6, lbl_802CA518@l
    stw r31, 0xc(r1)
    add r4, r5, r4
    slwi r0, r0, 6
    stw r30, 0x8(r1)
    add r4, r4, r0
    mr r30, r3
    lbz r3, 0x100d(r4)
    bl fn_80019DBC
    mr r31, r3
    addi r3, r30, 0x1bc
    li r4, 0x4
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LF7a18
    lwz r6, 0x8(r31)
    lbz r4, 0x3(r6)
    lbz r0, 0x4(r6)
    lbz r3, 0x5(r6)
    extsb r5, r4
    extsb r4, r0
    lbz r0, 0x6(r6)
    add r4, r5, r4
    extsb r3, r3
    add r4, r4, r3
    add r4, r4, r0
    b LF7a44
    LF7a18:
    lwz r6, 0x8(r31)
    lbz r4, 0x0(r6)
    lbz r0, 0x1(r6)
    lbz r3, 0x2(r6)
    extsb r5, r4
    extsb r4, r0
    lbz r0, 0x6(r6)
    add r4, r5, r4
    extsb r3, r3
    add r4, r4, r3
    add r4, r4, r0
    LF7a44:
    lwz r0, 0x14(r1)
    srawi r3, r4, 1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800F7A60(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r25, r5
    mr r23, r3
    mr r24, r4
    lwz r27, 0x4(r6)
    lbz r0, 0x19f(r27)
    extsb r0, r0
    subf r3, r25, r0
    bl fn_80230BBC
    lbz r0, 0x19e(r27)
    mr r26, r3
    extsb r0, r0
    subf r3, r24, r0
    bl fn_80230BBC
    add r26, r3, r26
    mr r3, r27
    bl fn_80037D54
    cmplwi r3, 0x0
    beq LF7b04
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq LF7acc
    lbz r0, 0x1d(r3)
    b LF7ad0
    LF7acc:
    li r0, 0x0
    LF7ad0:
    clrlwi r0, r0, 24
    cmpw r26, r0
    blt LF7b04
    cmplwi r3, 0x0
    beq LF7af4
    mr r4, r27
    bl fn_8001DD54
    clrlwi r0, r3, 24
    b LF7af8
    LF7af4:
    li r0, 0x0
    LF7af8:
    clrlwi r0, r0, 24
    cmpw r0, r26
    bge LF7b0c
    LF7b04:
    li r31, 0x8
    b LF7b10
    LF7b0c:
    li r31, 0x0
    LF7b10:
    lis r3, lbl_802CA518@ha
    extsb r0, r25
    addi r3, r3, lbl_802CA518@l
    extsb r30, r24
    add r3, r3, r30
    slwi r27, r0, 6
    add r3, r3, r27
    lbz r3, 0x100d(r3)
    bl fn_80019DBC
    mr r26, r3
    addi r3, r23, 0x1bc
    li r4, 0x4
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq LF7b7c
    lwz r6, 0x8(r26)
    lbz r4, 0x3(r6)
    lbz r0, 0x4(r6)
    lbz r3, 0x5(r6)
    extsb r5, r4
    extsb r4, r0
    lbz r0, 0x6(r6)
    add r4, r5, r4
    extsb r3, r3
    add r4, r4, r3
    add r4, r4, r0
    b LF7ba8
    LF7b7c:
    lwz r6, 0x8(r26)
    lbz r4, 0x0(r6)
    lbz r0, 0x1(r6)
    lbz r3, 0x2(r6)
    extsb r5, r4
    extsb r4, r0
    lbz r0, 0x6(r6)
    add r4, r5, r4
    extsb r3, r3
    add r4, r4, r3
    add r4, r4, r0
    LF7ba8:
    lis r3, lbl_80272E98@ha
    srawi r0, r4, 1
    addi r29, r3, lbl_80272E98@l
    li r28, 0x0
    lis r3, lbl_802CA518@ha
    add r26, r31, r0
    addi r31, r3, lbl_802CA518@l
    b LF7cc8
    LF7bc8:
    extsb r3, r3
    lbz r0, 0x8(r31)
    add r4, r24, r3
    lbz r3, 0x1(r29)
    extsh r6, r4
    extsb r0, r0
    extsb r3, r3
    li r4, 0x0
    add r3, r25, r3
    cmpw r6, r0
    extsh r5, r3
    blt LF7c30
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r6
    blt LF7c30
    lbz r0, 0x9(r31)
    extsb r0, r0
    cmpw r5, r0
    blt LF7c30
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r0, r5
    bge LF7c34
    LF7c30:
    li r4, 0x1
    LF7c34:
    clrlwi. r0, r4, 24
    bne LF7cc4
    lis r3, lbl_802CA518@ha
    extsb r0, r5
    extsb r4, r6
    addi r3, r3, lbl_802CA518@l
    slwi r0, r0, 6
    add r3, r3, r4
    add r3, r3, r0
    lbz r3, 0xd(r3)
    cmplwi r3, 0x0
    beq LF7cc4
    beq LF7c80
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r4, r0, r4
    b LF7c84
    LF7c80:
    li r4, 0x0
    LF7c84:
    lwz r3, 0x190(r23)
    lwz r4, 0x190(r4)
    bl fn_80015610
    clrlwi r0, r3, 24
    subfic r0, r0, 0x1
    cntlzw r0, r0
    extrwi r0, r0, 8, 19
    cmplwi r0, 0x1
    bne LF7cb8
    lbz r0, 0x2(r29)
    extsb r0, r0
    subf r28, r0, r28
    b LF7cc4
    LF7cb8:
    lbz r0, 0x2(r29)
    extsb r0, r0
    add r28, r28, r0
    LF7cc4:
    addi r29, r29, 0x3
    LF7cc8:
    lbz r3, 0x0(r29)
    cmpwi r3, 0x7f
    bne LF7bc8
    add r0, r30, r27
    lis r3, lbl_802CA518@ha
    addi r4, r3, lbl_802CA518@l
    add r26, r26, r28
    slwi r0, r0, 1
    extsb r3, r24
    add r5, r4, r0
    extsb r4, r25
    lha r0, 0x610e(r5)
    srawi r0, r0, 1
    neg r0, r0
    add r26, r26, r0
    bl fn_800FCF48
    extrwi r0, r3, 12, 16
    subf r26, r0, r26
    lwz r0, 0x34(r1)
    mr r3, r26
    lmw r23, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800F7D28(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_802CA518@ha
    stw r0, 0x34(r1)
    stmw r22, 0x8(r1)
    addi r31, r5, lbl_802CA518@l
    mr r24, r3
    mr r25, r4
    lis r28, 0x8000
    lbz r27, 0x9(r31)
    extsb r27, r27
    b LF7e28
    LF7d58:
    extsb r0, r27
    lbz r26, 0x8(r31)
    slwi r30, r0, 6
    extsb r26, r26
    add r29, r31, r30
    b LF7e10
    LF7d70:
    extsb r23, r26
    add r0, r23, r30
    slwi r22, r0, 1
    add r3, r31, r22
    lha r0, 0x610e(r3)
    cmpwi r0, 0x0
    blt LF7e0c
    addis r3, r23, 0x1
    subi r3, r3, 0x1e72
    lbzx r0, r29, r3
    extsb. r0, r0
    bne LF7e0c
    mr r3, r23
    extsb r4, r27
    bl fn_800FE84C
    clrlwi. r0, r3, 24
    bne LF7e0c
    addis r3, r22, 0x1
    subi r3, r3, 0x3e72
    lhzx r0, r31, r3
    cmplwi r0, 0x0
    beq LF7e0c
    addi r0, r23, 0xd
    lbzx r3, r29, r0
    cmplwi r3, 0x0
    beq LF7de4
    lbz r0, 0x198(r24)
    cmplw r3, r0
    bne LF7e0c
    LF7de4:
    mr r3, r24
    mr r4, r26
    mr r5, r27
    mr r6, r25
    bl fn_800F7A60
    cmpw r3, r28
    ble LF7e0c
    stb r26, 0x0(r25)
    mr r28, r3
    stb r27, 0x1(r25)
    LF7e0c:
    addi r26, r26, 0x1
    LF7e10:
    lbz r0, 0xa(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r26, r0
    ble LF7d70
    addi r27, r27, 0x1
    LF7e28:
    lbz r0, 0xb(r31)
    extsb r3, r0
    subi r0, r3, 0x1
    cmpw r27, r0
    ble LF7d58
    addis r0, r28, 0x8000
    li r3, 0x0
    cmplwi r0, 0x0
    beq LF7e64
    mr r3, r24
    mr r4, r25
    bl fn_800F74C0
    lwz r0, 0x8(r25)
    add r0, r0, r28
    stw r0, 0x8(r25)
    LF7e64:
    lmw r22, 0x8(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

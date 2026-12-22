extern void fn_80182440(...);
extern void fn_80182744(...);
extern void fn_801828E4(...);
extern void fn_80182C50(...);
extern void fn_80182CF8(...);
extern void fn_80182D48(...);
extern void fn_80182DA8(...);
extern void fn_801830C4(...);
extern void fn_80183100(...);
extern void fn_8018317C(...);
extern void fn_801831A8(...);
extern void fn_801832A8(...);
extern void fn_8018345C(...);
extern void fn_801835F0(...);
extern void fn_80183694(...);
extern void fn_801839F0(...);
extern void fn_80183A94(...);
extern void fn_80183AF8(...);
extern void fn_80183B98(...);
extern void fn_80183BDC(...);
extern void fn_80183C2C(...);
extern void fn_80183C44(...);
extern void fn_80183F80(...);
extern void fn_80184368(...);
extern void fn_80009CA8(...);
extern void fn_80009CC0(...);
extern void fn_80009CE8(...);
extern void fn_80009D34(...);
extern void fn_8000A29C(...);
extern void fn_8000A370(...);
extern void fn_8000A380(...);
extern void fn_8000C198(...);
extern void fn_8000C2B0(...);
extern void fn_8000E20C(...);
extern void fn_800102C4(...);
extern void fn_800103E4(...);
extern void fn_80010CA0(...);
extern void fn_80016C58(...);
extern void fn_80036BC4(...);
extern void fn_80036CC0(...);
extern void fn_80036F80(...);
extern void fn_80036FE8(...);
extern void fn_800370FC(...);
extern void fn_80037164(...);
extern void fn_80037170(...);
extern void fn_800371A4(...);
extern void fn_800371BC(...);
extern void fn_8003BAD8(...);
extern void fn_8003F810(...);
extern void fn_8003FE6C(...);
extern void fn_8005ADE4(...);
extern void fn_8005B8A8(...);
extern void fn_8005C74C(...);
extern void fn_8008C084(...);
extern void fn_8008D538(...);
extern void fn_800A8D2C(...);
extern void fn_800C4888(...);
extern void fn_800C48D4(...);
extern void fn_800C9F5C(...);
extern void fn_80137D5C(...);
extern void fn_8013BB00(...);
extern void fn_8013BF10(...);
extern void fn_80140278(...);
extern void fn_8014071C(...);
extern void fn_801408F4(...);
extern void fn_80140CB4(...);
extern void fn_80140D74(...);
extern void fn_80140ED4(...);
extern void fn_80140F68(...);
extern void fn_801410C8(...);
extern void fn_801412D8(...);
extern void fn_80143034(...);
extern void fn_80148640(...);
extern void fn_80158A50(...);
extern void fn_80158C80(...);
extern void fn_80166CA8(...);
extern void fn_8016A5D8(...);
extern void fn_8016A928(...);
extern void fn_8016AA38(...);
extern void fn_80178154(...);
extern void fn_80235268(...);
extern unsigned char lbl_80282458;
extern unsigned char lbl_80299D84;
extern unsigned char lbl_8029BA7C;
extern unsigned char lbl_8029C270;
extern unsigned char lbl_8029C298;
extern unsigned char lbl_8029DD20;
extern unsigned char lbl_8029DD4C;
extern unsigned char lbl_8029DD78;
extern unsigned char lbl_8029DDA4;
extern unsigned char lbl_8029F710;
extern unsigned char lbl_8029F824;
extern unsigned char lbl_8029F830;
extern unsigned char lbl_8029F83C;
extern unsigned char lbl_8029F878;
extern unsigned char lbl_802D4744;
extern unsigned char lbl_802FA7E8;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern unsigned char lbl_80379040;
extern unsigned char lbl_80379048;
extern unsigned char lbl_8037904C;
extern unsigned char lbl_80379050;
extern void strlen(...);

asm void fn_80182440(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x74(r1)
    stmw r25, 0x54(r1)
    mr r29, r3
    bl fn_80140F68
    mr r0, r3
    mr r3, r29
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_80140F68
    mr r28, r3
    mr r3, r31
    bl fn_8013BB00
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_80140D74
    mr r3, r31
    bl fn_8013BB00
    cmplw r30, r3
    beq L_80182578
    mr r3, r31
    bl fn_8013BB00
    lwz r0, 0x48(r28)
    mr r30, r3
    cmplw r0, r30
    beq L_80182564
    stw r30, 0x48(r28)
    addi r26, r28, 0x60
    addi r3, r1, 0x1c
    addi r4, r28, 0x5c
    stw r26, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r28)
    stw r0, 0x20(r1)
    bl fn_80137D5C
    li r27, 0x0
    b L_80182530
    L_801824EC:
    clrlwi r25, r27, 24
    mr r3, r30
    mr r4, r25
    bl fn_800371A4
    cmplwi r3, 0x0
    beq L_8018252C
    mr r3, r30
    mr r4, r25
    bl fn_800371A4
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r28, 0x5c
    addi r5, r1, 0xc
    stw r26, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_80140CB4
    L_8018252C:
    addi r27, r27, 0x1
    L_80182530:
    mr r3, r30
    bl fn_800371BC
    clrlwi r3, r3, 24
    clrlwi r0, r27, 24
    cmplw r0, r3
    blt L_801824EC
    stw r30, 0x2c(r1)
    addi r3, r28, 0x5c
    addi r4, r1, 0x10
    stw r30, 0x18(r1)
    stw r30, 0x14(r1)
    stw r30, 0x10(r1)
    bl fn_80183C44
    L_80182564:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x4e(r28)
    sth r0, 0x50(r28)
    sth r0, 0x52(r28)
    L_80182578:
    lwz r4, lbl_803753B0(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L_80182594
    rlwinm. r0, r4, 0, 26, 26
    bne L_80182594
    li r3, 0x1
    L_80182594:
    clrlwi. r0, r3, 24
    bne L_80182730
    lwz r3, lbl_803754E0(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L_801826AC
    cmplwi r30, 0x0
    beq L_801826AC
    mr r3, r31
    mr r4, r30
    lwz r12, 0x0(r31)
    lwz r12, 0x40(r12)
    mtctr r12
    bctrl
    clrlwi. r0, r3, 24
    bne L_80182650
    mr r4, r31
    addi r3, r1, 0x30
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x30(r1)
    lis r5, 0x4330
    lis r3, lbl_80282458@ha
    stw r5, 0x40(r1)
    addi r3, r3, lbl_80282458@l
    lfd f2, lbl_80379040(r0)
    stw r0, 0x38(r1)
    mr r4, r29
    addi r3, r3, 0x15b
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
    bl fn_80178154
    b L_80182730
    L_80182650:
    mr r3, r29
    li r4, 0x82
    li r5, 0x0
    bl fn_80140F68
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
    bl fn_8000C2B0
    lis r3, lbl_80282458@ha
    li r4, 0x64
    addi r3, r3, lbl_80282458@l
    addi r3, r3, 0x114
    bl fn_80148640
    b L_80182730
    L_801826AC:
    rlwinm. r0, r3, 0, 20, 20
    beq L_801826DC
    cmplwi r30, 0x0
    beq L_801826DC
    mr r3, r30
    mr r4, r29
    lis r5, 0x100
    bl fn_8016AA38
    mr r3, r29
    li r4, 0x8
    bl fn_8000C198
    b L_80182730
    L_801826DC:
    rlwinm. r0, r3, 0, 21, 21
    beq L_80182708
    cmplwi r30, 0x0
    beq L_80182708
    mr r3, r30
    mr r4, r29
    bl fn_8016A928
    mr r3, r29
    li r4, 0x9
    bl fn_8000C198
    b L_80182730
    L_80182708:
    rlwinm. r0, r3, 0, 22, 22
    beq L_80182730
    mr r3, r29
    li r4, 0xa
    bl fn_8000C198
    lis r3, lbl_80282458@ha
    li r4, 0x64
    addi r3, r3, lbl_80282458@l
    addi r3, r3, 0x124
    bl fn_80148640
    L_80182730:
    lmw r25, 0x54(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80182744(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x81
    li r5, 0x0
    stw r0, 0x54(r1)
    stmw r25, 0x34(r1)
    mr r30, r3
    bl fn_80140F68
    mr r0, r3
    mr r3, r30
    mr r31, r0
    li r4, 0x82
    li r5, 0x0
    bl fn_80140F68
    li r0, 0x1
    mr r29, r3
    stb r0, 0x4c(r31)
    li r0, 0x0
    mr r3, r31
    stb r0, 0x4c(r29)
    bl fn_8013BB00
    lwz r0, 0x48(r29)
    mr r27, r3
    cmplw r0, r27
    beq L_80182850
    stw r27, 0x48(r29)
    addi r26, r29, 0x60
    addi r3, r1, 0x1c
    addi r4, r29, 0x5c
    stw r26, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r29)
    stw r0, 0x20(r1)
    bl fn_80137D5C
    li r28, 0x0
    b L_8018281C
    L_801827D8:
    clrlwi r25, r28, 24
    mr r3, r27
    mr r4, r25
    bl fn_800371A4
    cmplwi r3, 0x0
    beq L_80182818
    mr r3, r27
    mr r4, r25
    bl fn_800371A4
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r29, 0x5c
    addi r5, r1, 0xc
    stw r26, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_80140CB4
    L_80182818:
    addi r28, r28, 0x1
    L_8018281C:
    mr r3, r27
    bl fn_800371BC
    clrlwi r3, r3, 24
    clrlwi r0, r28, 24
    cmplw r0, r3
    blt L_801827D8
    stw r27, 0x2c(r1)
    addi r3, r29, 0x5c
    addi r4, r1, 0x10
    stw r27, 0x18(r1)
    stw r27, 0x14(r1)
    stw r27, 0x10(r1)
    bl fn_80183C44
    L_80182850:
    li r3, 0x0
    li r0, -0x1
    sth r3, 0x4e(r29)
    mr r3, r30
    li r4, 0x80
    li r5, 0x0
    sth r0, 0x50(r29)
    sth r0, 0x52(r29)
    bl fn_80140F68
    lis r4, lbl_80282458@ha
    mr r29, r3
    addi r4, r4, lbl_80282458@l
    addi r4, r4, 0x16d
    bl fn_80166CA8
    li r0, 0x1
    mr r3, r30
    stw r0, 0x48(r29)
    mr r4, r31
    bl fn_80140ED4
    lis r3, lbl_80282458@ha
    addi r3, r3, lbl_80282458@l
    addi r3, r3, 0x183
    bl fn_8000E20C
    mr r27, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801828D0
    mr r4, r27
    bl fn_80166CA8
    L_801828D0:
    lmw r25, 0x34(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_801828E4(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    stw r0, 0x94(r1)
    stmw r26, 0x78(r1)
    mr r29, r3
    li r3, 0xd4
    bl fn_800C48D4
    mr. r30, r3
    beq L_80182920
    li r4, 0x20
    li r5, 0x6c
    li r6, 0x120
    li r7, 0x1f4
    bl fn_80183BDC
    mr r30, r3
    L_80182920:
    li r0, 0x81
    lis r3, lbl_8029F824@ha
    sth r0, 0x8(r30)
    addi r4, r3, lbl_8029F824@l
    lis r3, lbl_802D4744@ha
    lwz r31, 0x0(r4)
    lwz r28, 0x4(r4)
    lwz r27, 0x8(r4)
    stw r31, 0x60(r1)
    lwz r26, lbl_802D4744@l(r3)
    stw r28, 0x64(r1)
    stw r27, 0x68(r1)
    stw r31, 0x6c(r1)
    stw r28, 0x70(r1)
    stw r27, 0x74(r1)
    b L_80182994
    L_80182960:
    stw r31, 0x3c(r1)
    mr r3, r26
    addi r12, r1, 0x3c
    stw r28, 0x40(r1)
    stw r27, 0x44(r1)
    bl fn_80235268
    nop
    clrlwi. r0, r3, 24
    beq L_80182990
    mr r3, r30
    mr r4, r26
    bl fn_8013BF10
    L_80182990:
    lwz r26, 0x184(r26)
    L_80182994:
    cmplwi r26, 0x0
    bne L_80182960
    lis r4, lbl_8029F830@ha
    lwzu r27, lbl_8029F830@l(r4)
    lis r3, lbl_802D4744@ha
    lwz r28, 0x4(r4)
    addi r3, r3, lbl_802D4744@l
    lwz r31, 0x8(r4)
    stw r27, 0x48(r1)
    lwz r26, 0x3c(r3)
    stw r28, 0x4c(r1)
    stw r31, 0x50(r1)
    stw r27, 0x54(r1)
    stw r28, 0x58(r1)
    stw r31, 0x5c(r1)
    b L_80182A08
    L_801829D4:
    stw r27, 0x30(r1)
    mr r3, r26
    addi r12, r1, 0x30
    stw r28, 0x34(r1)
    stw r31, 0x38(r1)
    bl fn_80235268
    nop
    clrlwi. r0, r3, 24
    beq L_80182A04
    mr r3, r30
    mr r4, r26
    bl fn_8013BF10
    L_80182A04:
    lwz r26, 0x184(r26)
    L_80182A08:
    cmplwi r26, 0x0
    bne L_801829D4
    lis r3, fn_80182C50@ha
    li r0, 0x0
    addi r4, r3, fn_80182C50@l
    mr r3, r29
    stw r4, 0x7c(r30)
    mr r4, r30
    stw r0, 0x80(r30)
    bl fn_801410C8
    li r3, 0x70
    bl fn_800C48D4
    mr. r31, r3
    beq L_80182B54
    lis r3, lbl_80299D84@ha
    lis r4, lbl_8029C298@ha
    addi r0, r3, lbl_80299D84@l
    li r11, 0x0
    stw r0, 0x0(r31)
    addi r5, r4, lbl_8029C298@l
    li r4, -0x1
    li r0, 0x140
    stw r11, 0x4(r31)
    li r10, 0x6c
    li r9, 0x218
    li r8, 0x176
    stw r5, 0x0(r31)
    li r7, 0xd8
    li r6, 0x10a
    li r5, 0xff
    sth r4, 0x8(r31)
    li r4, 0x1f4
    lfs f0, lbl_80379048(r0)
    lis r3, lbl_8029C270@ha
    sth r0, 0xa(r31)
    addi r0, r3, lbl_8029C270@l
    mr r12, r31
    sth r10, 0xc(r31)
    addi r3, r12, 0x3c
    sth r9, 0xe(r31)
    sth r8, 0x10(r31)
    sth r11, 0x12(r31)
    sth r11, 0x14(r31)
    sth r7, 0x16(r31)
    sth r6, 0x18(r31)
    sth r11, 0x1a(r31)
    sth r11, 0x1c(r31)
    stb r5, 0x1e(r31)
    stb r5, 0x1f(r31)
    stb r5, 0x20(r31)
    stb r5, 0x21(r31)
    sth r4, 0x22(r31)
    sth r11, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r11, 0x34(r31)
    stw r11, 0x38(r31)
    stw r0, 0x0(r31)
    bl fn_80143034
    lis r3, lbl_8029F83C@ha
    li r7, 0x0
    addi r0, r3, lbl_8029F83C@l
    li r6, 0x1
    stw r0, 0x0(r31)
    li r5, -0x1
    li r4, 0x20
    li r0, 0x10
    stw r7, 0x48(r31)
    addi r3, r31, 0x5c
    stb r6, 0x4c(r31)
    sth r7, 0x4e(r31)
    sth r5, 0x50(r31)
    sth r5, 0x52(r31)
    sth r4, 0x54(r31)
    sth r0, 0x56(r31)
    sth r7, 0x58(r31)
    bl fn_80143034
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L_80182B54:
    li r3, 0x82
    li r0, 0x0
    sth r3, 0x8(r31)
    mr r3, r30
    stb r0, 0x4c(r31)
    bl fn_8013BB00
    lwz r0, 0x48(r31)
    mr r27, r3
    cmplw r0, r27
    beq L_80182C24
    stw r27, 0x48(r31)
    addi r28, r31, 0x60
    addi r3, r1, 0x1c
    addi r4, r31, 0x5c
    stw r28, 0x24(r1)
    addi r5, r1, 0x20
    addi r6, r1, 0x24
    lwz r0, 0x64(r31)
    stw r0, 0x20(r1)
    bl fn_80137D5C
    li r26, 0x0
    b L_80182BF0
    L_80182BAC:
    clrlwi r30, r26, 24
    mr r3, r27
    mr r4, r30
    bl fn_800371A4
    cmplwi r3, 0x0
    beq L_80182BEC
    mr r3, r27
    mr r4, r30
    bl fn_800371A4
    stw r3, 0x28(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x5c
    addi r5, r1, 0xc
    stw r28, 0xc(r1)
    addi r6, r1, 0x28
    bl fn_80140CB4
    L_80182BEC:
    addi r26, r26, 0x1
    L_80182BF0:
    mr r3, r27
    bl fn_800371BC
    clrlwi r3, r3, 24
    clrlwi r0, r26, 24
    cmplw r0, r3
    blt L_80182BAC
    stw r27, 0x2c(r1)
    addi r3, r31, 0x5c
    addi r4, r1, 0x10
    stw r27, 0x18(r1)
    stw r27, 0x14(r1)
    stw r27, 0x10(r1)
    bl fn_80183C44
    L_80182C24:
    lwz r0, 0x34(r31)
    mr r3, r29
    mr r4, r31
    ori r0, r0, 0x10
    stw r0, 0x34(r31)
    bl fn_801410C8
    lmw r26, 0x78(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}

asm void fn_80182C50(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    bl fn_800371BC
    clrlwi r31, r3, 24
    li r30, 0x0
    b L_80182CD0
    L_80182C7C:
    mr r3, r29
    mr r4, r30
    bl fn_80037170
    cmplwi r3, 0x0
    beq L_80182CCC
    lwz r3, 0x190(r3)
    lbz r0, 0x8(r3)
    cmpwi r0, 0x5
    beq L_80182CB0
    bge L_80182CCC
    cmpwi r0, 0x0
    beq L_80182CB0
    b L_80182CCC
    L_80182CB0:
    mr r3, r29
    mr r4, r30
    bl fn_80036CC0
    clrlwi. r0, r3, 24
    beq L_80182CCC
    li r3, 0x1
    b L_80182CDC
    L_80182CCC:
    addi r30, r30, 0x1
    L_80182CD0:
    cmpw r30, r31
    blt L_80182C7C
    li r3, 0x0
    L_80182CDC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80182CF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x44(r3)
    cmplwi r3, 0x0
    beq L_80182D1C
    bl fn_8003F810
    L_80182D1C:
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

asm void fn_80182D48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_80182D8C
    lis r5, lbl_8029F878@ha
    li r4, 0x0
    addi r0, r5, lbl_8029F878@l
    stw r0, 0x40(r30)
    bl fn_801412D8
    extsh. r0, r31
    ble L_80182D8C
    mr r3, r30
    bl fn_800C4888
    L_80182D8C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80182DA8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0x60
    stw r29, 0x14(r1)
    bl fn_800C48D4
    mr. r31, r3
    beq L_80182ED0
    lis r3, lbl_80299D84@ha
    lis r6, lbl_8029C298@ha
    addi r0, r3, lbl_80299D84@l
    lis r5, lbl_8029DDA4@ha
    stw r0, 0x0(r31)
    li r29, 0x0
    lis r4, lbl_8029DD4C@ha
    lis r3, lbl_8029DD20@ha
    stw r29, 0x4(r31)
    addi r7, r6, lbl_8029C298@l
    li r6, -0x1
    li r0, 0x28
    stw r7, 0x0(r31)
    li r12, 0x260
    li r11, 0x62
    li r10, 0x3a
    sth r6, 0x8(r31)
    li r9, 0xff
    li r8, 0x1fe
    lfs f0, lbl_80379048(r0)
    sth r29, 0xa(r31)
    addi r7, r5, lbl_8029DDA4@l
    li r6, 0x1
    addi r5, r4, lbl_8029DD4C@l
    sth r0, 0xc(r31)
    addi r4, r3, lbl_8029DD20@l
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
    L_80182ED0:
    li r0, 0x80
    lis r3, lbl_80282458@ha
    sth r0, 0x8(r31)
    addi r4, r3, lbl_80282458@l
    li r6, 0x1
    li r5, 0x60
    lwz r7, 0x34(r31)
    li r0, 0x2
    mr r3, r31
    addi r4, r4, 0x194
    ori r7, r7, 0x10
    stw r7, 0x34(r31)
    stw r6, 0x58(r31)
    sth r5, 0x4e(r31)
    sth r5, 0x52(r31)
    stb r0, 0x4c(r31)
    stw r6, 0x48(r31)
    bl fn_80166CA8
    mr r3, r30
    mr r4, r31
    bl fn_801410C8
    li r3, 0x5c
    bl fn_800C48D4
    mr. r31, r3
    beq L_8018301C
    lis r3, lbl_80299D84@ha
    lis r5, lbl_8029C298@ha
    addi r0, r3, lbl_80299D84@l
    lis r4, lbl_8029DDA4@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_8029DD78@ha
    addi r5, r5, lbl_8029C298@l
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
    lfs f0, lbl_80379048(r0)
    addi r5, r4, lbl_8029DDA4@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_8029DD78@l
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
    L_8018301C:
    li r0, -0x1000
    lis r3, lbl_80282458@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80282458@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x33
    bl strlen
    lis r4, lbl_80282458@ha
    mr r5, r3
    addi r4, r4, lbl_80282458@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x33
    bl fn_800C9F5C
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801410C8
    lis r3, lbl_80282458@ha
    addi r3, r3, lbl_80282458@l
    addi r3, r3, 0x183
    bl fn_8000E20C
    mr r29, r3
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_80140F68
    cmplwi r3, 0x0
    beq L_801830A8
    mr r4, r29
    bl fn_80166CA8
    L_801830A8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801830C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_8029F710@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033BFB8@l
    addi r3, r3, lbl_8029F710@l
    lbz r0, 0x44(r4)
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005C74C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80183100(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033BFB8@ha
    lis r4, lbl_8029F710@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r5, lbl_8033BFB8@l
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_8029F710@l
    lbz r0, 0x44(r31)
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_80183164
    lbz r0, 0x44(r31)
    lis r3, lbl_8029F710@ha
    addi r3, r3, lbl_8029F710@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8003FE6C
    stw r3, 0x44(r30)
    mr r3, r30
    bl fn_8000C2B0
    L_80183164:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8018317C(...) {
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

asm void fn_801831A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    lwz r7, lbl_803753B0(r0)
    lwz r6, 0x5c(r3)
    rlwinm. r0, r7, 0, 27, 27
    lha r5, 0x4e(r3)
    extsh r9, r6
    beq L_801831DC
    rlwinm. r0, r7, 0, 26, 26
    bne L_801831DC
    li r4, 0x1
    L_801831DC:
    clrlwi. r0, r4, 24
    bne L_80183298
    lwz r7, lbl_803754E0(r0)
    lis r4, 0x800
    addi r0, r4, 0x8
    lha r10, 0x4e(r3)
    lwz r6, 0xc(r7)
    lwz r8, 0x4(r7)
    lwz r4, 0x8(r7)
    and. r0, r6, r0
    xor r0, r4, r8
    and r7, r8, r0
    beq L_8018323C
    extsh. r0, r5
    bne L_80183230
    cmpw r6, r7
    bne L_80183278
    add r4, r9, r10
    subi r0, r4, 0x1
    sth r0, 0x4e(r3)
    b L_80183278
    L_80183230:
    subi r0, r10, 0x1
    sth r0, 0x4e(r3)
    b L_80183278
    L_8018323C:
    lis r4, 0x400
    addi r0, r4, 0x4
    and. r0, r6, r0
    beq L_80183278
    extsh r0, r5
    subi r4, r9, 0x1
    cmpw r0, r4
    bne L_80183270
    cmpw r6, r7
    bne L_80183278
    subf r0, r4, r10
    sth r0, 0x4e(r3)
    b L_80183278
    L_80183270:
    addi r0, r10, 0x1
    sth r0, 0x4e(r3)
    L_80183278:
    lha r0, 0x4e(r3)
    cmpw r10, r0
    beq L_80183298
    lis r3, lbl_80282458@ha
    li r4, 0x64
    addi r3, r3, lbl_80282458@l
    addi r3, r3, 0x1a5
    bl fn_80148640
    L_80183298:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801832A8(...) {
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
    bge L_80183314
    sth r30, 0x50(r25)
    sth r27, 0x52(r25)
    b L_80183340
    L_80183314:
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
    L_80183340:
    lbz r0, 0x4c(r25)
    cmplwi r0, 0x0
    beq L_80183434
    lwz r0, 0x5c(r25)
    cmplwi r0, 0x0
    beq L_80183434
    lbz r0, 0x2d(r26)
    li r28, 0x0
    mr r3, r28
    cmplwi r0, 0x0
    bne L_8018337C
    lbz r0, 0x2e(r26)
    cmplwi r0, 0x0
    bne L_8018337C
    li r3, 0x1
    L_8018337C:
    clrlwi. r0, r3, 24
    beq L_801833AC
    lwz r0, 0x34(r26)
    cmplwi r0, 0x0
    beq L_8018339C
    lwz r3, 0x38(r26)
    lwz r0, 0x8(r3)
    b L_801833A0
    L_8018339C:
    li r0, 0x0
    L_801833A0:
    cmplw r0, r25
    bne L_801833AC
    li r28, 0x1
    L_801833AC:
    bl fn_8000A380
    lfs f1, lbl_8037904C(r0)
    bl fn_80009D34
    bl fn_8000A370
    lha r26, 0x54(r25)
    li r3, -0x1
    lfs f1, lbl_80379048(r0)
    bl fn_800103E4
    extsh r4, r26
    lha r0, 0x52(r25)
    subf r4, r3, r4
    lha r3, 0x50(r25)
    srawi r4, r4, 1
    mr r5, r28
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008D538
    bl fn_8000A380
    lfs f1, lbl_80379050(r0)
    bl fn_80009D34
    bl fn_8000A370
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
    bl fn_8008C084
    L_80183434:
    bl fn_8000A380
    bl fn_80009CC0
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8018345C(...) {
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
    bl fn_8014071C
    addi r4, r28, 0x6c
    mr r3, r28
    mr r5, r4
    bl fn_8014071C
    bl fn_8000A380
    lis r3, fn_801408F4@ha
    addi r4, r28, 0x68
    addi r3, r3, fn_801408F4@l
    bl fn_80009CE8
    bl fn_8000A370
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
    b L_801835BC
    L_80183538:
    lwz r0, 0x5c(r28)
    extsh r3, r29
    lha r4, 0x58(r28)
    cmplw r3, r0
    lha r25, 0x56(r28)
    add r0, r30, r4
    extsh r24, r0
    bge L_801835C8
    lwz r3, 0x8(r31)
    bl fn_80016C58
    mr. r23, r3
    beq L_80183588
    mr r3, r28
    mr r4, r23
    lwz r12, 0x0(r28)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    mr r8, r3
    b L_8018358C
    L_80183588:
    li r8, 0x0
    L_8018358C:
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
    L_801835BC:
    extsh r0, r29
    cmpw r0, r26
    blt L_80183538
    L_801835C8:
    bl fn_8000A380
    bl fn_80009CC0
    li r3, 0x80
    bl fn_80009CA8
    bl fn_8000A370
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801835F0(...) {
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
    bl fn_80158C80
    lha r4, 0xc(r31)
    lha r0, 0x10(r31)
    lwz r3, 0x48(r31)
    subf r0, r4, r0
    extsh r4, r0
    addi r0, r4, 0x2
    extsh r31, r0
    bl fn_80036BC4
    subfic r0, r3, 0x5
    mr r4, r31
    clrlwi r5, r0, 24
    li r3, 0x0
    li r6, 0x10
    bl fn_80158A50
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80183694(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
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
    bl fn_8000A380
    lwz r0, 0x34(r24)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A29C
    bl fn_8000A370
    lfs f1, lbl_80379048(r0)
    li r3, -0x1
    bl fn_800103E4
    extsh r0, r25
    cmplwi r23, 0x0
    subf r0, r3, r0
    srawi r0, r0, 1
    extsh r27, r0
    beq L_80183918
    lwz r3, 0x190(r23)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80183758
    cmplwi r0, 0x5
    beq L_80183758
    cmplwi r0, 0x6
    beq L_80183758
    cmplwi r0, 0x7
    bne L_80183918
    L_80183758:
    lis r3, lbl_80282458@ha
    lfs f1, lbl_80379048(r0)
    addi r3, r3, lbl_80282458@l
    li r4, -0x1
    addi r3, r3, 0x1c1
    bl fn_80010CA0
    lis r4, lbl_80282458@ha
    lfs f1, lbl_80379048(r0)
    addi r4, r4, lbl_80282458@l
    extsh r30, r3
    addi r3, r4, 0x1c4
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_80282458@ha
    lfs f1, lbl_80379048(r0)
    addi r4, r4, lbl_80282458@l
    extsh r26, r3
    addi r3, r4, 0x1c7
    li r4, -0x1
    bl fn_80010CA0
    lis r4, lbl_80282458@ha
    lfs f1, lbl_80379048(r0)
    addi r4, r4, lbl_80282458@l
    extsh r25, r3
    addi r3, r4, 0x1ca
    li r4, -0x1
    bl fn_80010CA0
    extsh r24, r3
    mr r3, r31
    mr r4, r23
    bl fn_80036F80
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
    bl fn_800370FC
    clrlwi r0, r3, 24
    cmplwi r0, 0x3
    bne L_8018383C
    lis r3, lbl_80282458@ha
    add r0, r22, r27
    addi r5, r3, lbl_80282458@l
    mr r3, r20
    extsh r4, r0
    li r28, 0x13
    addi r6, r5, 0x1cd
    addi r7, r5, 0x1c1
    li r5, 0x13
    crclr 6
    bl fn_800102C4
    b L_80183918
    L_8018383C:
    subfic r0, r26, 0x14
    mr r3, r31
    srawi r0, r0, 1
    mr r4, r29
    add r0, r0, r30
    extsh r26, r0
    bl fn_800370FC
    clrlwi r0, r3, 24
    cmplwi r0, 0x2
    bne L_80183890
    lis r3, lbl_80282458@ha
    add r0, r22, r27
    addi r7, r3, lbl_80282458@l
    mr r3, r26
    mr r5, r28
    extsh r4, r0
    addi r6, r7, 0x1cd
    addi r7, r7, 0x1c4
    crclr 6
    bl fn_800102C4
    b L_80183918
    L_80183890:
    subfic r0, r25, 0x14
    mr r3, r31
    srawi r0, r0, 1
    mr r4, r29
    add r0, r0, r30
    extsh r25, r0
    bl fn_800370FC
    clrlwi r0, r3, 24
    cmplwi r0, 0x1
    bne L_801838E4
    lis r3, lbl_80282458@ha
    add r0, r22, r27
    addi r7, r3, lbl_80282458@l
    mr r3, r25
    mr r5, r28
    extsh r4, r0
    addi r6, r7, 0x1cd
    addi r7, r7, 0x1c7
    crclr 6
    bl fn_800102C4
    b L_80183918
    L_801838E4:
    subfic r0, r24, 0x14
    lis r3, lbl_80282458@ha
    srawi r4, r0, 1
    add r0, r22, r27
    addi r7, r3, lbl_80282458@l
    mr r5, r28
    add r3, r4, r30
    extsh r4, r0
    extsh r3, r3
    addi r6, r7, 0x1cd
    addi r7, r7, 0x1ca
    crclr 6
    bl fn_800102C4
    L_80183918:
    cmplwi r23, 0x0
    beq L_80183948
    lwz r3, 0x190(r23)
    lbz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80183974
    cmplwi r0, 0x5
    beq L_80183974
    cmplwi r0, 0x6
    beq L_80183974
    cmplwi r0, 0x7
    beq L_80183974
    L_80183948:
    lis r3, lbl_80282458@ha
    addi r4, r21, 0x18
    add r0, r22, r27
    li r5, 0x0
    addi r6, r3, lbl_80282458@l
    extsh r3, r4
    extsh r4, r0
    addi r6, r6, 0x1d2
    crclr 6
    bl fn_800102C4
    b L_801839DC
    L_80183974:
    lwz r3, 0x188(r23)
    lbz r3, 0x54(r3)
    bl fn_8003BAD8
    mr r0, r3
    lwz r3, 0x188(r23)
    mr r20, r0
    bl fn_800A8D2C
    extsh r23, r21
    extsh r0, r22
    lis r4, lbl_80282458@ha
    mr r5, r28
    addi r6, r4, lbl_80282458@l
    add r21, r0, r27
    addi r8, r23, 0x18
    mr r7, r3
    extsh r3, r8
    extsh r4, r21
    addi r6, r6, 0x1cd
    crclr 6
    bl fn_800102C4
    lis r3, lbl_802FA7E8@ha
    mr r4, r23
    addi r3, r3, lbl_802FA7E8@l
    mr r5, r21
    mr r6, r20
    bl fn_8005ADE4
    L_801839DC:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_801839F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bne L_80183A10
    li r3, 0x0
    b L_80183A80
    L_80183A10:
    lwz r5, 0x190(r4)
    li r6, 0x0
    lbz r0, 0x8(r5)
    cmpwi r0, 0x5
    beq L_80183A34
    bge L_80183A7C
    cmpwi r0, 0x0
    beq L_80183A34
    b L_80183A7C
    L_80183A34:
    lwz r5, 0x188(r4)
    lwz r31, 0x48(r3)
    lwz r0, 0x50(r5)
    cmplwi r0, 0x0
    bne L_80183A50
    li r3, 0x0
    b L_80183A78
    L_80183A50:
    mr r3, r31
    bl fn_80036F80
    mr r4, r3
    extsb. r0, r4
    bge L_80183A6C
    li r3, 0x0
    b L_80183A78
    L_80183A6C:
    mr r3, r31
    extsb r4, r4
    bl fn_80036CC0
    L_80183A78:
    mr r6, r3
    L_80183A7C:
    mr r3, r6
    L_80183A80:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80183A94(...) {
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
    bl fn_8014071C
    lwz r0, 0x0(r3)
    stw r0, 0x0(r31)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80183AF8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr. r30, r3
    beq L_80183B7C
    lis r3, lbl_8029F83C@ha
    addic. r0, r30, 0x5c
    addi r0, r3, lbl_8029F83C@l
    stw r0, 0x0(r30)
    beq L_80183B60
    addic. r0, r30, 0x5c
    beq L_80183B60
    addic. r0, r30, 0x5c
    beq L_80183B60
    addi r7, r30, 0x60
    addi r3, r1, 0x8
    stw r7, 0x10(r1)
    addi r4, r30, 0x5c
    addi r5, r1, 0xc
    addi r6, r1, 0x10
    lwz r0, 0x64(r30)
    stw r0, 0xc(r1)
    bl fn_80137D5C
    L_80183B60:
    mr r3, r30
    li r4, 0x0
    bl fn_80140278
    extsh. r0, r31
    ble L_80183B7C
    mr r3, r30
    bl fn_800C4888
    L_80183B7C:
    lwz r0, 0x24(r1)
    mr r3, r30
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80183B98(...) {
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

asm void fn_80183BDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8016A5D8
    lis r4, lbl_8029BA7C@ha
    mr r3, r31
    addi r0, r4, lbl_8029BA7C@l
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

asm void fn_80183C2C(...) {
    nofralloc
    lwz r3, 0x188(r3)
    lwz r3, 0x50(r3)
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    blr
}

asm void fn_80183C44(...) {
    nofralloc
    L_80183C44:
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r25, 0x24(r1)
    mr r28, r3
    mr r29, r4
    lwz r0, 0x0(r3)
    cmpwi r0, 0x2
    beq L_80183C78
    bge L_80183E34
    cmpwi r0, 0x0
    bge L_80183F6C
    b L_80183E34
    L_80183C78:
    lwz r31, 0x8(r28)
    lwz r30, 0x4(r31)
    lwz r27, 0x8(r31)
    lwz r26, 0x8(r30)
    mr r3, r26
    bl fn_80016C58
    mr r25, r3
    mr r3, r27
    bl fn_80016C58
    cmplwi r25, 0x0
    beq L_80183CD0
    lwz r4, 0x190(r25)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80183CD0
    cmplwi r0, 0x5
    beq L_80183CD0
    cmplwi r0, 0x6
    beq L_80183CD0
    cmplwi r0, 0x7
    beq L_80183CD0
    li r25, 0x0
    L_80183CD0:
    cmplwi r3, 0x0
    beq L_80183D04
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80183D04
    cmplwi r0, 0x5
    beq L_80183D04
    cmplwi r0, 0x6
    beq L_80183D04
    cmplwi r0, 0x7
    beq L_80183D04
    li r3, 0x0
    L_80183D04:
    cmplwi r25, 0x0
    bne L_80183D1C
    cmplwi r3, 0x0
    bne L_80183D1C
    li r0, 0x1
    b L_80183DF8
    L_80183D1C:
    cmplwi r25, 0x0
    bne L_80183D2C
    li r0, 0x0
    b L_80183DF8
    L_80183D2C:
    cmplwi r3, 0x0
    bne L_80183D3C
    li r0, 0x1
    b L_80183DF8
    L_80183D3C:
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_80036FE8
    mr r26, r3
    lwz r3, 0x0(r29)
    mr r4, r27
    bl fn_80036FE8
    mr r0, r3
    lwz r3, 0x0(r29)
    extsb r25, r0
    mr r4, r25
    bl fn_800370FC
    clrlwi r27, r3, 24
    extsb r26, r26
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_800370FC
    clrlwi r0, r3, 24
    cmplw r0, r27
    beq L_80183DC4
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_800370FC
    clrlwi r27, r3, 24
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_800370FC
    clrlwi r3, r3, 24
    subf r0, r27, r3
    orc r3, r3, r27
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_80183DF8
    L_80183DC4:
    lwz r3, 0x0(r29)
    mr r4, r25
    bl fn_80037164
    clrlwi r27, r3, 24
    lwz r3, 0x0(r29)
    mr r4, r26
    bl fn_80037164
    clrlwi r3, r3, 24
    subf r0, r27, r3
    orc r3, r3, r27
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80183DF8:
    clrlwi. r0, r0, 24
    beq L_80183F6C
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
    b L_80183F6C
    L_80183E34:
    srwi. r8, r0, 1
    lwz r7, 0x8(r28)
    mr r3, r8
    beq L_80183E88
    srwi. r0, r8, 3
    mtctr r0
    beq L_80183E7C
    L_80183E50:
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    lwz r7, 0x4(r7)
    bdnz L_80183E50
    andi. r3, r3, 0x7
    beq L_80183E88
    L_80183E7C:
    mtctr r3
    L_80183E80:
    lwz r7, 0x4(r7)
    bdnz L_80183E80
    L_80183E88:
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
    bl fn_80183C44
    lwz r0, 0x0(r29)
    addi r3, r1, 0x14
    addi r4, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80183C44
    lwz r0, 0x0(r29)
    mr r3, r28
    addi r4, r1, 0x14
    addi r5, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80183F80
    lwz r25, 0x1c(r1)
    cmplw r25, r31
    beq L_80183F6C
    lwz r4, 0x18(r1)
    lwz r3, 0x0(r25)
    lwz r0, 0x4(r4)
    stw r0, 0x4(r3)
    lwz r0, 0x0(r25)
    lwz r3, 0x4(r4)
    stw r0, 0x0(r3)
    b L_80183F64
    L_80183F4C:
    mr r3, r25
    lwz r25, 0x4(r25)
    bl fn_800C4888
    lwz r3, 0x14(r1)
    subi r0, r3, 0x1
    stw r0, 0x14(r1)
    L_80183F64:
    cmplw r25, r31
    bne L_80183F4C
    L_80183F6C:
    lmw r25, 0x24(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80183F80(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r23, r3
    mr r24, r4
    mr r25, r5
    cmplw r23, r24
    beq L_80184354
    lwz r31, 0x8(r23)
    addi r30, r23, 0x4
    lwz r29, 0x8(r24)
    addi r28, r24, 0x4
    b L_80184328
    L_80183FB8:
    lwz r21, 0x8(r29)
    lwz r26, 0x8(r31)
    mr r3, r21
    bl fn_80016C58
    mr r22, r3
    mr r3, r26
    bl fn_80016C58
    cmplwi r22, 0x0
    beq L_80184008
    lwz r4, 0x190(r22)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80184008
    cmplwi r0, 0x5
    beq L_80184008
    cmplwi r0, 0x6
    beq L_80184008
    cmplwi r0, 0x7
    beq L_80184008
    li r22, 0x0
    L_80184008:
    cmplwi r3, 0x0
    beq L_8018403C
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_8018403C
    cmplwi r0, 0x5
    beq L_8018403C
    cmplwi r0, 0x6
    beq L_8018403C
    cmplwi r0, 0x7
    beq L_8018403C
    li r3, 0x0
    L_8018403C:
    cmplwi r22, 0x0
    bne L_80184054
    cmplwi r3, 0x0
    bne L_80184054
    li r0, 0x1
    b L_80184130
    L_80184054:
    cmplwi r22, 0x0
    bne L_80184064
    li r0, 0x0
    b L_80184130
    L_80184064:
    cmplwi r3, 0x0
    bne L_80184074
    li r0, 0x1
    b L_80184130
    L_80184074:
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036FE8
    mr r22, r3
    lwz r3, 0x0(r25)
    mr r4, r26
    bl fn_80036FE8
    mr r0, r3
    lwz r3, 0x0(r25)
    extsb r20, r0
    mr r4, r20
    bl fn_800370FC
    clrlwi r21, r3, 24
    extsb r22, r22
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_800370FC
    clrlwi r0, r3, 24
    cmplw r0, r21
    beq L_801840FC
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_800370FC
    clrlwi r21, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_800370FC
    clrlwi r3, r3, 24
    subf r0, r21, r3
    orc r3, r3, r21
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_80184130
    L_801840FC:
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80037164
    clrlwi r21, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80037164
    clrlwi r3, r3, 24
    subf r0, r21, r3
    orc r3, r3, r21
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L_80184130:
    clrlwi. r0, r0, 24
    beq L_80184324
    lwz r27, 0x4(r29)
    li r26, 0x1
    b L_801842CC
    L_80184144:
    lwz r21, 0x8(r27)
    lwz r22, 0x8(r31)
    mr r3, r21
    bl fn_80016C58
    mr r20, r3
    mr r3, r22
    bl fn_80016C58
    cmplwi r20, 0x0
    beq L_80184194
    lwz r4, 0x190(r20)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80184194
    cmplwi r0, 0x5
    beq L_80184194
    cmplwi r0, 0x6
    beq L_80184194
    cmplwi r0, 0x7
    beq L_80184194
    li r20, 0x0
    L_80184194:
    cmplwi r3, 0x0
    beq L_801841C8
    lwz r4, 0x190(r3)
    lbz r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_801841C8
    cmplwi r0, 0x5
    beq L_801841C8
    cmplwi r0, 0x6
    beq L_801841C8
    cmplwi r0, 0x7
    beq L_801841C8
    li r3, 0x0
    L_801841C8:
    cmplwi r20, 0x0
    bne L_801841E0
    cmplwi r3, 0x0
    bne L_801841E0
    li r0, 0x1
    b L_801842BC
    L_801841E0:
    cmplwi r20, 0x0
    bne L_801841F0
    li r0, 0x0
    b L_801842BC
    L_801841F0:
    cmplwi r3, 0x0
    bne L_80184200
    li r0, 0x1
    b L_801842BC
    L_80184200:
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80036FE8
    mr r21, r3
    lwz r3, 0x0(r25)
    mr r4, r22
    bl fn_80036FE8
    mr r0, r3
    lwz r3, 0x0(r25)
    extsb r20, r0
    mr r4, r20
    bl fn_800370FC
    clrlwi r22, r3, 24
    extsb r21, r21
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_800370FC
    clrlwi r0, r3, 24
    cmplw r0, r22
    beq L_80184288
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_800370FC
    clrlwi r22, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_800370FC
    clrlwi r3, r3, 24
    subf r0, r22, r3
    orc r3, r3, r22
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    b L_801842BC
    L_80184288:
    lwz r3, 0x0(r25)
    mr r4, r20
    bl fn_80037164
    clrlwi r22, r3, 24
    lwz r3, 0x0(r25)
    mr r4, r21
    bl fn_80037164
    clrlwi r3, r3, 24
    subf r0, r22, r3
    orc r3, r3, r22
    srwi r0, r0, 1
    subf r0, r0, r3
    srwi r0, r0, 31
    L_801842BC:
    clrlwi. r0, r0, 24
    beq L_801842D4
    lwz r27, 0x4(r27)
    addi r26, r26, 0x1
    L_801842CC:
    cmplw r27, r28
    bne L_80184144
    L_801842D4:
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
    L_80184324:
    lwz r31, 0x4(r31)
    L_80184328:
    cmplw r31, r30
    beq L_80184338
    cmplw r29, r28
    bne L_80183FB8
    L_80184338:
    cmplw r29, r28
    beq L_80184354
    stw r31, 0x8(r1)
    mr r3, r23
    mr r5, r24
    addi r4, r1, 0x8
    bl fn_80184368
    L_80184354:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80184368(...) {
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

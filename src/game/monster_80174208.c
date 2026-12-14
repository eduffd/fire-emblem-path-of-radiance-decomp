/* game/monster_80174208.s whole-unit conversion (lane d50-qh).
   .text 0x80174208-0x80176EA4, 29 fns. Every fn is a nofralloc
   register-asm function (ptmf.c row-199 recipe; rows 2175/2176/2185/2189
   precedents) transcribed verbatim from the DOL slice in written DOL order:
   prologue, body, epilogue, blr -- the scheduler never runs over asm-function
   bodies. All 31 bctrl sites are r12 vtable calls; no jumptable, no cr* op and
   no sda21 immediate appears in the unit. The 74 sda21 data reads go
   named-external: 9 .sdata2 words are defined in game/data_8036A9A0.c and
   game/data_80368DB8.c, the 32 .sbss words need no definitions (row 2176). */

extern void fn_80009B80(...);
extern void fn_80009C0C(...);
extern void fn_8000A248(...);
extern void fn_8000A258(...);
extern void fn_8000B908(...);
extern void fn_8000C070(...);
extern void fn_8000C0C0(...);
extern void fn_8000C188(...);
extern void fn_8000CAA0(...);
extern void fn_8000E0E4(...);
extern void fn_8001CB64(...);
extern void fn_80024398(...);
extern void fn_8002833C(...);
extern void fn_80037BBC(...);
extern void fn_80037BD0(...);
extern void fn_8008AB7C(...);
extern void fn_8008BF68(...);
extern void fn_80093088(...);
extern void fn_80093DA8(...);
extern void fn_800AAE78(...);
extern void fn_800C428C(...);
extern void fn_800C42D8(...);
extern void fn_800C96F8(...);
extern void fn_80105BC0(...);
extern void fn_8011AC10(...);
extern void fn_80138808(...);
extern void fn_8013893C(...);
extern void fn_8013AC54(...);
extern void fn_8013AF08(...);
extern void fn_8013B064(...);
extern void fn_8013E2C8(...);
extern void fn_8013E300(...);
extern void fn_8013FDA0(...);
extern void fn_8013FEC0(...);
extern void fn_8013FED0(...);
extern void fn_8013FF00(...);
extern void fn_8013FF94(...);
extern void fn_8014004C(...);
extern void fn_801400F4(...);
extern void fn_80140210(...);
extern void fn_80140234(...);
extern void fn_80140258(...);
extern void fn_8014027C(...);
extern void fn_80143570(...);
extern void fn_801436AC(...);
extern void fn_80143784(...);
extern void fn_801439F0(...);
extern void fn_80143A84(...);
extern void fn_80143C9C(...);
extern void fn_801475FC(...);
extern void fn_8014D8DC(...);
extern void fn_8015AD7C(...);
extern void fn_80161AA8(...);
extern void fn_801658DC(...);
extern void fn_801673D0(...);
extern void fn_8016758C(...);
extern void fn_801694AC(...);
extern void fn_801695BC(...);
extern void fn_80174998(...);
extern void fn_801758C4(...);
extern void fn_80175924(...);
extern void fn_80175A2C(...);
extern void fn_80175CA0(...);
extern void fn_80179800(...);
extern void fn_80179DEC(...);
extern void fn_80179F8C(...);
extern void fn_80184C7C(...);
extern void fn_8018D900(...);
extern void fn_801EAA88(...);

extern unsigned int strlen(...);

extern int lbl_80367110;
extern int lbl_80367240;
extern char lbl_8036816C;
extern int lbl_80368170;
extern char lbl_80368174;
extern int lbl_80368178;
extern char lbl_8036817C;
extern int lbl_80368180;
extern char lbl_80368184;
extern int lbl_80368188;
extern char lbl_80368190;
extern int lbl_80368194;
extern char lbl_80368198;
extern int lbl_8036819C;
extern char lbl_803681A0;
extern int lbl_803681A4;
extern char lbl_803681A8;
extern int lbl_803681AC;
extern char lbl_803681B0;
extern int lbl_803681B4;
extern char lbl_803681B8;
extern int lbl_803681BC;
extern char lbl_803681C4;
extern int lbl_803681C8;
extern char lbl_803681CC;
extern int lbl_803681D0;
extern char lbl_803681D4;
extern int lbl_803681D8;
extern char lbl_803681DC;
extern int lbl_803681E0;
extern char lbl_803681E4;
extern int lbl_803681E8;
extern int lbl_80368DC4;
extern float lbl_8036AB60;
extern float lbl_8036AB6C;
extern float lbl_8036AB70;
extern float lbl_8036AB74;
extern float lbl_8036AB78;
extern float lbl_8036AB7C;
extern float lbl_8036AB80;
extern float lbl_8036AB84;

extern unsigned char lbl_80278080[];
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_8028FDB0[];
extern unsigned char lbl_80291A3C[];
extern unsigned char lbl_80291FF8[];
extern unsigned char lbl_80292090[];
extern unsigned char lbl_802920E0[];
extern unsigned char lbl_80292178[];
extern unsigned char lbl_80292230[];
extern unsigned char lbl_80293C58[];
extern unsigned char lbl_80293C84[];
extern unsigned char lbl_80294580[];
extern unsigned char lbl_802945C0[];
extern unsigned char lbl_802945DC[];
extern unsigned char lbl_80294604[];
extern unsigned char lbl_80294B10[];
extern unsigned char lbl_80294B38[];
extern unsigned char lbl_80294BD0[];
extern unsigned char lbl_80294C68[];
extern unsigned char lbl_80294E90[];
extern unsigned char lbl_80294EE0[];
extern unsigned char lbl_80294F30[];
extern unsigned char lbl_80294F80[];
extern unsigned char lbl_80294FD0[];
extern unsigned char lbl_80295020[];
extern unsigned char lbl_80295070[];
extern unsigned char lbl_802950C0[];
extern unsigned char lbl_80295110[];
extern unsigned char lbl_80295160[];
extern unsigned char lbl_802951B8[];
extern unsigned char lbl_802CA264[];
extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330D68[];

asm void fn_80174208(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    stw r30, 0x28(r1)
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r4, r3
    beq L80174268
    lha r7, 0xc(r4)
    mr r3, r31
    lha r6, 0x10(r4)
    addi r5, r1, 0x14
    lha r0, 0xa(r4)
    subf r7, r7, r6
    li r6, 0x0
    extsh r7, r7
    sth r0, 0x14(r1)
    neg r0, r7
    sth r0, 0x16(r1)
    bl fn_80140258
    L80174268:
    lwz r6, 0x4c(r31)
    li r4, 0x1
    li r0, 0x0
    mr r3, r31
    stb r4, 0x78(r6)
    li r4, 0x104
    li r5, 0x0
    stb r0, 0x4a(r6)
    bl fn_8013FF94
    mr. r4, r3
    beq L801742B4
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r31
    addi r5, r1, 0x10
    sth r0, 0x10(r1)
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    L801742B4:
    mr r3, r31
    li r4, 0x105
    li r5, 0x0
    bl fn_8013FF94
    mr. r30, r3
    bne L801742DC
    lwz r30, 0x54(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    L801742DC:
    lha r0, 0xa(r30)
    cmpwi r0, 0x138
    beq L8017430C
    lha r7, 0xc(r30)
    li r0, 0x138
    mr r3, r31
    mr r4, r30
    sth r0, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x1
    sth r7, 0xe(r1)
    bl fn_8014027C
    L8017430C:
    mr r3, r31
    li r4, 0x108
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne L80174334
    lwz r29, 0x58(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    L80174334:
    lha r0, 0xa(r29)
    cmpwi r0, 0x138
    beq L80174364
    lha r7, 0xc(r29)
    li r0, 0x138
    mr r3, r31
    mr r4, r29
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L80174364:
    mr r3, r31
    mr r4, r30
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L80174398
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x38a
    bl fn_801658DC
    L80174398:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801743B4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r31, r3
    lwz r25, 0x40(r3)
    lis r3, fn_801758C4@ha
    addi r0, r3, fn_801758C4@l
    lha r5, 0x4e(r25)
    sth r5, 0x50(r25)
    lwz r3, lbl_802EF4C8@l(r4)
    stw r0, 0x7c(r25)
    stw r3, 0x80(r25)
    lwz r5, 0x70(r25)
    lha r3, 0x4e(r25)
    subi r0, r5, 0x1
    cmplw r3, r0
    bge L8017441C
    addi r0, r3, 0x1
    extsh r4, r0
    cmplw r4, r5
    bge L80174430
    mr r3, r25
    bl fn_8013AF08
    b L80174430
    L8017441C:
    subi r0, r3, 0x1
    extsh. r4, r0
    blt L80174430
    mr r3, r25
    bl fn_8013AF08
    L80174430:
    li r3, 0x7c
    bl fn_800C42D8
    mr. r0, r3
    beq L80174454
    li r4, 0x260
    li r5, 0x84
    li r6, 0x1f4
    bl fn_80179DEC
    mr r0, r3
    L80174454:
    stw r0, 0x50(r31)
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq L80174470
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L80174470:
    lwz r4, 0x50(r31)
    li r5, 0x8
    li r0, 0x104
    mr r3, r25
    sth r5, 0x24(r4)
    lwz r4, 0x50(r31)
    sth r0, 0x8(r4)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x50(r31)
    li r0, 0x0
    li r3, 0x12c
    stb r0, 0x48(r4)
    bl fn_800C42D8
    mr. r0, r3
    beq L801744E0
    li r4, 0x260
    li r5, 0x84
    li r6, 0x108
    li r7, 0x110
    li r8, 0x1f4
    bl fn_80179800
    mr r0, r3
    L801744E0:
    stw r0, 0x54(r31)
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L801744FC
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L801744FC:
    lwz r3, 0x54(r31)
    li r5, 0x105
    li r4, 0x8
    li r0, 0x2
    sth r5, 0x8(r3)
    lwz r3, 0x54(r31)
    sth r4, 0x24(r3)
    lwz r3, 0x54(r31)
    sth r0, 0x8a(r3)
    bl fn_801EAA88
    clrlwi. r0, r3, 24
    bne L801746BC
    lis r4, lbl_802CA264@ha
    lis r3, lbl_802EF4C8@ha
    lwz r28, 0x54(r31)
    addi r30, r3, lbl_802EF4C8@l
    lwz r29, lbl_802CA264@l(r4)
    b L801746B4
    L80174544:
    li r27, 0x0
    L80174548:
    mr r3, r29
    mr r4, r27
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r25, r3
    cmplwi r0, 0x0
    beq L801745FC
    cmplwi r29, 0x0
    lwz r0, 0x0(r30)
    bne L80174578
    li r5, 0x1
    b L801745D8
    L80174578:
    cmplw r29, r0
    bne L80174588
    li r5, 0x0
    b L801745D8
    L80174588:
    lwz r3, 0x18c(r29)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801745D4
    mr r3, r25
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L801745D4
    b L801745D8
    L801745D4:
    li r5, 0x1
    L801745D8:
    clrlwi. r0, r5, 24
    beq L801745F0
    mr r3, r28
    mr r4, r25
    mr r5, r29
    bl fn_801439F0
    L801745F0:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L80174548
    L801745FC:
    li r27, 0x0
    mr r25, r29
    L80174604:
    addi r26, r25, 0x1ec
    lwz r0, 0x1ec(r25)
    cmplwi r0, 0x0
    beq L801746B0
    cmplwi r29, 0x0
    lwz r0, 0x0(r30)
    bne L80174628
    li r5, 0x1
    b L80174688
    L80174628:
    cmplw r29, r0
    bne L80174638
    li r5, 0x0
    b L80174688
    L80174638:
    lwz r3, 0x18c(r29)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80174684
    mr r3, r26
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L80174684
    b L80174688
    L80174684:
    li r5, 0x1
    L80174688:
    clrlwi. r0, r5, 24
    beq L801746A0
    mr r3, r28
    mr r4, r26
    mr r5, r29
    bl fn_801439F0
    L801746A0:
    addi r27, r27, 0x1
    addi r25, r25, 0x8
    cmpwi r27, 0x4
    blt L80174604
    L801746B0:
    lwz r29, 0x184(r29)
    L801746B4:
    cmplwi r29, 0x0
    bne L80174544
    L801746BC:
    lis r4, lbl_802CA264@ha
    lis r3, lbl_802EF4C8@ha
    addi r4, r4, lbl_802CA264@l
    lwz r29, 0x54(r31)
    lwz r28, 0x3c(r4)
    addi r30, r3, lbl_802EF4C8@l
    b L80174848
    L801746D8:
    li r27, 0x0
    L801746DC:
    mr r3, r28
    mr r4, r27
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r25, r3
    cmplwi r0, 0x0
    beq L80174790
    cmplwi r28, 0x0
    lwz r0, 0x0(r30)
    bne L8017470C
    li r5, 0x1
    b L8017476C
    L8017470C:
    cmplw r28, r0
    bne L8017471C
    li r5, 0x0
    b L8017476C
    L8017471C:
    lwz r3, 0x18c(r28)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80174768
    mr r3, r25
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L80174768
    b L8017476C
    L80174768:
    li r5, 0x1
    L8017476C:
    clrlwi. r0, r5, 24
    beq L80174784
    mr r3, r29
    mr r4, r25
    mr r5, r28
    bl fn_801439F0
    L80174784:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L801746DC
    L80174790:
    li r27, 0x0
    mr r25, r28
    L80174798:
    addi r26, r25, 0x1ec
    lwz r0, 0x1ec(r25)
    cmplwi r0, 0x0
    beq L80174844
    cmplwi r28, 0x0
    lwz r0, 0x0(r30)
    bne L801747BC
    li r5, 0x1
    b L8017481C
    L801747BC:
    cmplw r28, r0
    bne L801747CC
    li r5, 0x0
    b L8017481C
    L801747CC:
    lwz r3, 0x18c(r28)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80174818
    mr r3, r26
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L80174818
    b L8017481C
    L80174818:
    li r5, 0x1
    L8017481C:
    clrlwi. r0, r5, 24
    beq L80174834
    mr r3, r29
    mr r4, r26
    mr r5, r28
    bl fn_801439F0
    L80174834:
    addi r27, r27, 0x1
    addi r25, r25, 0x8
    cmpwi r27, 0x4
    blt L80174798
    L80174844:
    lwz r28, 0x184(r28)
    L80174848:
    cmplwi r28, 0x0
    bne L801746D8
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L801748A0
    lis r3, lbl_803200AC@ha
    lwz r26, 0x54(r31)
    addi r27, r3, lbl_803200AC@l
    li r25, 0x0
    L80174874:
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L80174890
    mr r3, r26
    mr r4, r27
    li r5, 0x0
    bl fn_801439F0
    L80174890:
    addi r25, r25, 0x1
    addi r27, r27, 0x8
    cmpwi r25, 0xc8
    blt L80174874
    L801748A0:
    lwz r3, 0x54(r31)
    bl fn_80143570
    lwz r5, 0x54(r31)
    li r0, 0x2
    lis r4, lbl_802EF4C8@ha
    lis r3, fn_80175924@ha
    stw r0, 0x11c(r5)
    addi r4, r4, lbl_802EF4C8@l
    addi r0, r3, fn_80175924@l
    lwz r4, 0x0(r4)
    lwz r3, 0x54(r31)
    stw r0, 0x120(r3)
    stw r4, 0x124(r3)
    lwz r3, 0x54(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_801400F4
    li r3, 0x48
    bl fn_800C42D8
    mr. r0, r3
    beq L80174918
    li r4, 0x260
    li r5, 0x4c
    li r6, 0x1f4
    bl fn_80174998
    mr r0, r3
    L80174918:
    stw r0, 0x58(r31)
    lwz r4, 0x58(r31)
    cmplwi r4, 0x0
    beq L80174934
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L80174934:
    lwz r3, 0x58(r31)
    li r4, 0x108
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x58(r31)
    sth r0, 0x24(r3)
    lwz r3, 0x54(r31)
    bl fn_80143A84
    lwz r4, 0x58(r31)
    cmplwi r3, 0x0
    stw r3, 0x40(r4)
    beq L80174970
    lwz r0, 0x4(r3)
    stw r0, 0x44(r4)
    b L80174978
    L80174970:
    li r0, 0x0
    stw r0, 0x44(r4)
    L80174978:
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_801400F4
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80174998(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r7, lbl_8028FDB0@ha
    addi r0, r7, lbl_8028FDB0@l
    lis r9, lbl_80292230@ha
    stw r31, 0x1c(r1)
    addi r9, r9, lbl_80292230@l
    extsh r8, r4
    extsh r7, r5
    stw r30, 0x18(r1)
    addi r30, r7, 0x20
    lis r7, lbl_80295160@ha
    li r31, 0x108
    stw r29, 0x14(r1)
    addi r29, r8, 0x108
    lis r8, lbl_802951B8@ha
    li r12, 0x20
    stw r0, 0x0(r3)
    li r0, 0x0
    addi r10, r8, lbl_802951B8@l
    li r11, 0xff
    stw r0, 0x4(r3)
    li r8, 0x8
    lfs f0, lbl_8036AB6C(r0)
    addi r7, r7, lbl_80295160@l
    stw r9, 0x0(r3)
    li r9, -0x1
    sth r9, 0x8(r3)
    li r9, 0x2
    sth r4, 0xa(r3)
    li r4, 0x4
    sth r5, 0xc(r3)
    li r5, 0x54
    sth r29, 0xe(r3)
    sth r30, 0x10(r3)
    sth r0, 0x12(r3)
    sth r0, 0x14(r3)
    sth r31, 0x16(r3)
    sth r12, 0x18(r3)
    sth r0, 0x1a(r3)
    sth r0, 0x1c(r3)
    stb r11, 0x1e(r3)
    stb r11, 0x1f(r3)
    stb r11, 0x20(r3)
    stb r11, 0x21(r3)
    sth r6, 0x22(r3)
    sth r0, 0x24(r3)
    stfs f0, 0x28(r3)
    stfs f0, 0x2c(r3)
    stfs f0, 0x30(r3)
    stw r0, 0x34(r3)
    stw r0, 0x38(r3)
    stw r10, 0x0(r3)
    sth r0, 0x3c(r3)
    sth r0, 0x3e(r3)
    lha r12, 0xc(r3)
    lha r11, 0x10(r3)
    lha r10, 0xa(r3)
    lha r6, 0xe(r3)
    subf r11, r12, r11
    extsh r11, r11
    sth r9, 0x12(r3)
    subf r6, r10, r6
    extsh r6, r6
    subi r9, r11, 0x8
    sth r8, 0x14(r3)
    subi r6, r6, 0x2
    sth r6, 0x16(r3)
    sth r9, 0x18(r3)
    stw r7, 0x0(r3)
    stw r0, 0x40(r3)
    lha r9, 0xc(r3)
    lha r8, 0x10(r3)
    lha r7, 0xa(r3)
    lha r6, 0xe(r3)
    subf r8, r9, r8
    extsh r8, r8
    sth r5, 0x12(r3)
    subf r5, r7, r6
    extsh r5, r5
    subi r6, r8, 0x6
    sth r4, 0x14(r3)
    subi r5, r5, 0x6
    sth r5, 0x16(r3)
    sth r6, 0x18(r3)
    sth r0, 0x3c(r3)
    sth r0, 0x3e(r3)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    addi r1, r1, 0x20
    blr
}

asm void fn_80174B10(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r30, 0x40(r3)
    lha r4, 0x50(r30)
    mr r3, r30
    bl fn_8013AF08
    li r4, 0x0
    li r0, 0x260
    stb r4, 0x4d(r30)
    mr r3, r31
    addi r5, r1, 0x8
    li r6, 0x1
    stw r4, 0x7c(r30)
    stw r4, 0x80(r30)
    lwz r4, 0x50(r31)
    lha r7, 0xc(r4)
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r3, 0x50(r31)
    cmplwi r3, 0x0
    beq L80174BAC
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L80174BA4
    cmplwi r3, 0x0
    beq L80174BA4
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L80174BA4:
    li r0, 0x0
    stw r0, 0x50(r31)
    L80174BAC:
    lwz r4, 0x54(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r3, 0x54(r31)
    cmplwi r3, 0x0
    beq L80174BF8
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L80174BF0
    cmplwi r3, 0x0
    beq L80174BF0
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L80174BF0:
    li r0, 0x0
    stw r0, 0x54(r31)
    L80174BF8:
    lwz r4, 0x58(r31)
    mr r3, r31
    bl fn_8014004C
    lwz r3, 0x58(r31)
    cmplwi r3, 0x0
    beq L80174C44
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L80174C3C
    cmplwi r3, 0x0
    beq L80174C3C
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L80174C3C:
    li r0, 0x0
    stw r0, 0x58(r31)
    L80174C44:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80174C5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L80174C94
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L80174C94:
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x4(r3)
    cmplwi r3, 0x0
    beq L80174CB8
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    L80174CB8:
    lwz r3, 0x44(r31)
    cmplwi r3, 0x0
    beq L80174CD4
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L80174CD4
    bl fn_80138808
    L80174CD4:
    mr r3, r31
    li r4, 0xb
    bl fn_8000C070
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80174CF4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x24(r1)
    addi r4, r4, lbl_802EF4C8@l
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r3, 0x4c(r3)
    lwz r31, 0x50(r28)
    lwz r12, 0x0(r3)
    lwz r4, 0x0(r4)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lis r4, lbl_802EF4C8@ha
    lwz r12, 0x0(r31)
    addi r31, r4, lbl_802EF4C8@l
    lwz r4, 0x4(r31)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lis r3, lbl_802EF4C8@ha
    lwz r30, 0x54(r28)
    lwz r4, lbl_802EF4C8@l(r3)
    mr r3, r30
    bl fn_80143784
    lwz r4, 0x4(r31)
    mr r3, r30
    bl fn_80143784
    mr r3, r30
    bl fn_80143570
    lis r3, lbl_802EF4C8@ha
    li r29, 0x0
    addi r31, r3, lbl_802EF4C8@l
    b L80174DB8
    L80174D90:
    lwz r3, 0x0(r31)
    extsb r4, r29
    bl fn_80037BD0
    lwz r0, 0x0(r3)
    mr r4, r3
    cmplwi r0, 0x0
    beq L80174DB4
    mr r3, r30
    bl fn_801436AC
    L80174DB4:
    addi r29, r29, 0x1
    L80174DB8:
    extsb r0, r29
    cmpwi r0, 0x8
    blt L80174D90
    mr r3, r30
    bl fn_80143C9C
    mr r3, r28
    bl fn_8013FEC0
    lis r3, lbl_80294B10@ha
    mr r4, r28
    addi r3, r3, lbl_80294B10@l
    bl fn_8000CAA0
    mr r3, r28
    bl fn_8000C188
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80174E0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0xcc
    li r5, -0x1
    stw r0, 0x14(r1)
    li r6, -0x1
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800AAE78
    mr r3, r31
    bl fn_8013FED0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80174E4C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    mr r29, r3
    stw r28, 0x30(r1)
    lwz r31, 0x40(r3)
    lwz r28, 0x50(r3)
    mr r3, r31
    bl fn_8013AC54
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_8013FDA0
    mr r3, r31
    bl fn_8013AC54
    cmplw r30, r3
    beq L80174EC4
    mr r3, r31
    bl fn_8013AC54
    mr r0, r3
    mr r3, r28
    lwz r12, 0x0(r28)
    mr r30, r0
    mr r4, r30
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    L80174EC4:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L80174EE0
    rlwinm. r0, r4, 0, 26, 26
    bne L80174EE0
    li r3, 0x1
    L80174EE0:
    clrlwi. r0, r3, 24
    bne L80175104
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L80175070
    cmplwi r30, 0x0
    beq L80175070
    lis r3, lbl_802EF4C8@ha
    addi r3, r3, lbl_802EF4C8@l
    lwz r3, 0x0(r3)
    cmplw r3, r30
    bne L80174FA4
    mr r4, r31
    addi r3, r1, 0xc
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0xc(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r29
    stw r0, 0x14(r1)
    bl fn_8000CAA0
    lha r5, 0x14(r1)
    lis r6, 0x4330
    lha r0, 0x16(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x18(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x1c(r1)
    addi r0, r4, 0x3db
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x18(r1)
    stw r5, 0x24(r1)
    fsubs f1, f0, f2
    stw r6, 0x20(r1)
    lfd f0, 0x20(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L80175104
    L80174FA4:
    bl fn_80093088
    clrlwi. r0, r3, 24
    beq L80175044
    mr r3, r30
    bl fn_80093088
    clrlwi. r0, r3, 24
    beq L80175044
    mr r4, r31
    addi r3, r1, 0x8
    lwz r12, 0x0(r31)
    lwz r12, 0x2c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x8(r1)
    lis r3, lbl_80294580@ha
    addi r3, r3, lbl_80294580@l
    mr r4, r29
    stw r0, 0x10(r1)
    bl fn_8000CAA0
    lha r5, 0x10(r1)
    lis r6, 0x4330
    lha r0, 0x12(r1)
    lis r4, lbl_80278080@ha
    xoris r7, r5, 0x8000
    stw r6, 0x20(r1)
    xoris r5, r0, 0x8000
    addi r4, r4, lbl_80278080@l
    stw r7, 0x24(r1)
    addi r0, r4, 0x3e9
    lfd f2, lbl_8036AB60(r0)
    lfd f0, 0x20(r1)
    stw r5, 0x1c(r1)
    fsubs f1, f0, f2
    stw r6, 0x18(r1)
    lfd f0, 0x18(r1)
    stfs f1, 0x30(r3)
    fsubs f0, f0, f2
    stfs f0, 0x34(r3)
    stw r0, 0x54(r3)
    b L80175104
    L80175044:
    lis r4, lbl_802EF4C8@ha
    mr r3, r29
    addi r4, r4, lbl_802EF4C8@l
    stw r30, 0x4(r4)
    bl fn_8000C188
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    b L80175104
    L80175070:
    rlwinm. r0, r3, 0, 20, 20
    beq L801750A8
    cmplwi r30, 0x0
    beq L801750A8
    mr r3, r30
    mr r4, r29
    lis r5, 0x100
    bl fn_801695BC
    li r0, 0xb
    mr r3, r29
    stb r0, 0x65(r29)
    li r4, 0x31
    bl fn_8000C070
    b L80175104
    L801750A8:
    rlwinm. r0, r3, 0, 21, 21
    beq L801750DC
    cmplwi r30, 0x0
    beq L801750DC
    mr r3, r29
    li r4, 0xe
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x3bf
    bl fn_801475FC
    b L80175104
    L801750DC:
    rlwinm. r0, r3, 0, 22, 22
    beq L80175104
    mr r3, r29
    li r4, 0xc
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L80175104:
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80175124(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r3
    stw r29, 0x24(r1)
    bl fn_8013FF94
    mr. r31, r3
    bne L80175164
    lwz r31, 0x40(r30)
    mr r3, r30
    mr r4, r31
    bl fn_801400F4
    L80175164:
    lha r0, 0xc(r31)
    cmpwi r0, 0x10
    beq L80175194
    lha r5, 0xa(r31)
    li r0, 0x10
    mr r3, r30
    mr r4, r31
    sth r5, 0x14(r1)
    addi r5, r1, 0x14
    li r6, 0x0
    sth r0, 0x16(r1)
    bl fn_8014027C
    L80175194:
    lfs f0, lbl_8036AB6C(r0)
    li r6, 0x1
    li r0, 0x0
    mr r3, r30
    stfs f0, 0x30(r31)
    li r4, 0x105
    li r5, 0x0
    stb r6, 0x4d(r31)
    lwz r7, 0x4c(r30)
    stb r0, 0x78(r7)
    stb r6, 0x4a(r7)
    bl fn_8013FF94
    mr. r4, r3
    beq L801751EC
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0x10
    sth r0, 0x10(r1)
    li r6, 0x0
    sth r7, 0x12(r1)
    bl fn_80140258
    L801751EC:
    mr r3, r30
    li r4, 0x108
    li r5, 0x0
    bl fn_8013FF94
    mr. r4, r3
    beq L80175224
    lha r7, 0xc(r4)
    li r0, 0x260
    mr r3, r30
    addi r5, r1, 0xc
    sth r0, 0xc(r1)
    li r6, 0x0
    sth r7, 0xe(r1)
    bl fn_80140258
    L80175224:
    mr r3, r30
    li r4, 0x104
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne L8017524C
    lwz r29, 0x50(r30)
    mr r3, r30
    mr r4, r29
    bl fn_801400F4
    L8017524C:
    lha r0, 0xa(r29)
    cmpwi r0, 0x138
    beq L8017527C
    lha r7, 0xc(r29)
    li r0, 0x138
    mr r3, r30
    mr r4, r29
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x1
    sth r7, 0xa(r1)
    bl fn_8014027C
    L8017527C:
    mr r3, r31
    bl fn_8013AC54
    lwz r12, 0x0(r29)
    mr r4, r3
    mr r3, r29
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    mr r3, r30
    mr r4, r31
    bl fn_8013FF00
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L801752D0
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x3f7
    bl fn_801658DC
    L801752D0:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801752EC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EF4C8@ha
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r31, r3
    lwz r25, 0x40(r3)
    lis r3, fn_801758C4@ha
    addi r0, r3, fn_801758C4@l
    lha r5, 0x4e(r25)
    sth r5, 0x50(r25)
    lwz r3, lbl_802EF4C8@l(r4)
    stw r0, 0x7c(r25)
    stw r3, 0x80(r25)
    lwz r5, 0x70(r25)
    lha r3, 0x4e(r25)
    subi r0, r5, 0x1
    cmplw r3, r0
    bge L80175354
    addi r0, r3, 0x1
    extsh r4, r0
    cmplw r4, r5
    bge L80175368
    mr r3, r25
    bl fn_8013AF08
    b L80175368
    L80175354:
    subi r0, r3, 0x1
    extsh. r4, r0
    blt L80175368
    mr r3, r25
    bl fn_8013AF08
    L80175368:
    li r3, 0x7c
    bl fn_800C42D8
    mr. r0, r3
    beq L8017538C
    li r4, 0x260
    li r5, 0x84
    li r6, 0x1f4
    bl fn_80179DEC
    mr r0, r3
    L8017538C:
    stw r0, 0x50(r31)
    lwz r4, 0x50(r31)
    cmplwi r4, 0x0
    beq L801753A8
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L801753A8:
    lwz r4, 0x50(r31)
    li r5, 0x8
    li r0, 0x104
    mr r3, r25
    sth r5, 0x24(r4)
    lwz r4, 0x50(r31)
    sth r0, 0x8(r4)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x50(r31)
    li r0, 0x0
    mr r3, r31
    stb r0, 0x48(r4)
    lwz r4, 0x50(r31)
    bl fn_801400F4
    li r3, 0x12c
    bl fn_800C42D8
    mr. r0, r3
    beq L80175424
    li r4, 0x260
    li r5, 0x84
    li r6, 0x108
    li r7, 0x110
    li r8, 0x1f4
    bl fn_80179800
    mr r0, r3
    L80175424:
    stw r0, 0x54(r31)
    lwz r4, 0x54(r31)
    cmplwi r4, 0x0
    beq L80175440
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L80175440:
    lwz r3, 0x54(r31)
    li r5, 0x105
    li r4, 0x8
    li r0, 0x2
    sth r5, 0x8(r3)
    lwz r3, 0x54(r31)
    sth r4, 0x24(r3)
    lwz r3, 0x54(r31)
    sth r0, 0x8a(r3)
    bl fn_801EAA88
    clrlwi. r0, r3, 24
    bne L80175600
    lis r4, lbl_802CA264@ha
    lis r3, lbl_802EF4C8@ha
    lwz r28, 0x54(r31)
    addi r30, r3, lbl_802EF4C8@l
    lwz r29, lbl_802CA264@l(r4)
    b L801755F8
    L80175488:
    li r27, 0x0
    L8017548C:
    mr r3, r29
    mr r4, r27
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r25, r3
    cmplwi r0, 0x0
    beq L80175540
    cmplwi r29, 0x0
    lwz r0, 0x0(r30)
    bne L801754BC
    li r5, 0x1
    b L8017551C
    L801754BC:
    cmplw r29, r0
    bne L801754CC
    li r5, 0x0
    b L8017551C
    L801754CC:
    lwz r3, 0x18c(r29)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L80175518
    mr r3, r25
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L80175518
    b L8017551C
    L80175518:
    li r5, 0x1
    L8017551C:
    clrlwi. r0, r5, 24
    beq L80175534
    mr r3, r28
    mr r4, r25
    mr r5, r29
    bl fn_801439F0
    L80175534:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L8017548C
    L80175540:
    li r27, 0x0
    mr r25, r29
    L80175548:
    addi r26, r25, 0x1ec
    lwz r0, 0x1ec(r25)
    cmplwi r0, 0x0
    beq L801755F4
    cmplwi r29, 0x0
    lwz r0, 0x0(r30)
    bne L8017556C
    li r5, 0x1
    b L801755CC
    L8017556C:
    cmplw r29, r0
    bne L8017557C
    li r5, 0x0
    b L801755CC
    L8017557C:
    lwz r3, 0x18c(r29)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801755C8
    mr r3, r26
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L801755C8
    b L801755CC
    L801755C8:
    li r5, 0x1
    L801755CC:
    clrlwi. r0, r5, 24
    beq L801755E4
    mr r3, r28
    mr r4, r26
    mr r5, r29
    bl fn_801439F0
    L801755E4:
    addi r27, r27, 0x1
    addi r25, r25, 0x8
    cmpwi r27, 0x4
    blt L80175548
    L801755F4:
    lwz r29, 0x184(r29)
    L801755F8:
    cmplwi r29, 0x0
    bne L80175488
    L80175600:
    lis r4, lbl_802CA264@ha
    lis r3, lbl_802EF4C8@ha
    addi r4, r4, lbl_802CA264@l
    lwz r29, 0x54(r31)
    lwz r28, 0x3c(r4)
    addi r30, r3, lbl_802EF4C8@l
    b L8017578C
    L8017561C:
    li r27, 0x0
    L80175620:
    mr r3, r28
    mr r4, r27
    bl fn_80037BBC
    lwz r0, 0x0(r3)
    mr r25, r3
    cmplwi r0, 0x0
    beq L801756D4
    cmplwi r28, 0x0
    lwz r0, 0x0(r30)
    bne L80175650
    li r5, 0x1
    b L801756B0
    L80175650:
    cmplw r28, r0
    bne L80175660
    li r5, 0x0
    b L801756B0
    L80175660:
    lwz r3, 0x18c(r28)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L801756AC
    mr r3, r25
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L801756AC
    b L801756B0
    L801756AC:
    li r5, 0x1
    L801756B0:
    clrlwi. r0, r5, 24
    beq L801756C8
    mr r3, r29
    mr r4, r25
    mr r5, r28
    bl fn_801439F0
    L801756C8:
    addi r27, r27, 0x1
    cmpwi r27, 0x4
    blt L80175620
    L801756D4:
    li r27, 0x0
    mr r25, r28
    L801756DC:
    addi r26, r25, 0x1ec
    lwz r0, 0x1ec(r25)
    cmplwi r0, 0x0
    beq L80175788
    cmplwi r28, 0x0
    lwz r0, 0x0(r30)
    bne L80175700
    li r5, 0x1
    b L80175760
    L80175700:
    cmplw r28, r0
    bne L80175710
    li r5, 0x0
    b L80175760
    L80175710:
    lwz r3, 0x18c(r28)
    li r4, 0x8
    addi r3, r3, 0x1c
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L8017575C
    mr r3, r26
    bl fn_8001CB64
    lwz r0, 0x0(r3)
    li r5, 0x0
    lwz r4, 0x4(r3)
    li r3, 0x200
    and r0, r0, r5
    and r3, r4, r3
    xor r3, r3, r5
    xor r0, r0, r5
    or. r0, r3, r0
    beq L8017575C
    b L80175760
    L8017575C:
    li r5, 0x1
    L80175760:
    clrlwi. r0, r5, 24
    beq L80175778
    mr r3, r29
    mr r4, r26
    mr r5, r28
    bl fn_801439F0
    L80175778:
    addi r27, r27, 0x1
    addi r25, r25, 0x8
    cmpwi r27, 0x4
    blt L801756DC
    L80175788:
    lwz r28, 0x184(r28)
    L8017578C:
    cmplwi r28, 0x0
    bne L8017561C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8DC
    clrlwi. r0, r3, 24
    beq L801757E4
    lis r3, lbl_803200AC@ha
    lwz r26, 0x54(r31)
    addi r27, r3, lbl_803200AC@l
    li r25, 0x0
    L801757B8:
    lwz r0, 0x0(r27)
    cmplwi r0, 0x0
    beq L801757D4
    mr r3, r26
    mr r4, r27
    li r5, 0x0
    bl fn_801439F0
    L801757D4:
    addi r25, r25, 0x1
    addi r27, r27, 0x8
    cmpwi r25, 0xc8
    blt L801757B8
    L801757E4:
    lwz r3, 0x54(r31)
    bl fn_80143570
    lwz r5, 0x54(r31)
    li r0, 0x2
    lis r4, lbl_802EF4C8@ha
    lis r3, fn_80175924@ha
    stw r0, 0x11c(r5)
    addi r4, r4, lbl_802EF4C8@l
    addi r0, r3, fn_80175924@l
    lwz r4, 0x0(r4)
    lwz r3, 0x54(r31)
    stw r0, 0x120(r3)
    stw r4, 0x124(r3)
    lwz r3, 0x54(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    li r3, 0x48
    bl fn_800C42D8
    mr. r0, r3
    beq L80175850
    li r4, 0x260
    li r5, 0x4c
    li r6, 0x1f4
    bl fn_80174998
    mr r0, r3
    L80175850:
    stw r0, 0x58(r31)
    lwz r4, 0x58(r31)
    cmplwi r4, 0x0
    beq L8017586C
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L8017586C:
    lwz r3, 0x58(r31)
    li r4, 0x108
    li r0, 0x8
    sth r4, 0x8(r3)
    lwz r3, 0x58(r31)
    sth r0, 0x24(r3)
    lwz r3, 0x54(r31)
    bl fn_80143A84
    lwz r4, 0x58(r31)
    cmplwi r3, 0x0
    stw r3, 0x40(r4)
    beq L801758A8
    lwz r0, 0x4(r3)
    stw r0, 0x44(r4)
    b L801758B0
    L801758A8:
    li r0, 0x0
    stw r0, 0x44(r4)
    L801758B0:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801758C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    cmplw r3, r31
    bne L801758E8
    li r3, 0x0
    b L80175910
    L801758E8:
    bl fn_80093088
    clrlwi. r0, r3, 24
    beq L8017590C
    mr r3, r31
    bl fn_80093088
    clrlwi. r0, r3, 24
    beq L8017590C
    li r3, 0x0
    b L80175910
    L8017590C:
    li r3, 0x1
    L80175910:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175924(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, 0x0(r3)
    mr r3, r4
    lwz r4, 0x0(r5)
    bl fn_80093DA8
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175954(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lfs f0, lbl_8036AB78(r0)
    li r4, 0x1
    stw r0, 0x14(r1)
    li r0, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x40(r3)
    stfs f0, 0x30(r3)
    lwz r3, 0x4c(r31)
    stb r4, 0x78(r3)
    lwz r3, 0x4c(r31)
    stb r0, 0x4a(r3)
    bl fn_8011AC10
    clrlwi. r0, r3, 24
    bne L801759A4
    bl fn_801EAA88
    clrlwi. r0, r3, 24
    beq L801759AC
    L801759A4:
    bl fn_80175CA0
    b L801759B0
    L801759AC:
    bl fn_80175A2C
    L801759B0:
    li r4, 0x144
    li r0, 0xa4
    sth r4, 0x8(r3)
    li r5, 0xc8
    li r6, 0x0
    lfs f0, lbl_8036AB7C(r0)
    sth r0, 0xa(r3)
    li r0, 0x4
    mr r4, r31
    sth r5, 0xc(r3)
    li r5, 0x0
    sth r6, 0x14(r3)
    stfs f0, 0x18(r3)
    sth r0, 0x1e(r3)
    bl fn_80024398
    stw r3, 0x5c(r31)
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L80175A18
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1fd
    bl fn_801658DC
    L80175A18:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175A2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_803681A0(r0)
    extsb. r0, r0
    bne L80175A58
    lis r3, lbl_802950C0@ha
    li r0, 0x1
    addi r3, r3, lbl_802950C0@l
    stb r0, lbl_803681A0(r0)
    stw r3, lbl_803681A4(r0)
    L80175A58:
    lbz r0, lbl_803681A8(r0)
    extsb. r0, r0
    bne L80175A78
    lis r3, lbl_80295070@ha
    li r0, 0x1
    addi r3, r3, lbl_80295070@l
    stb r0, lbl_803681A8(r0)
    stw r3, lbl_803681AC(r0)
    L80175A78:
    lbz r0, lbl_803681B0(r0)
    extsb. r0, r0
    bne L80175A98
    lis r3, lbl_80295020@ha
    li r0, 0x1
    addi r3, r3, lbl_80295020@l
    stb r0, lbl_803681B0(r0)
    stw r3, lbl_803681B4(r0)
    L80175A98:
    lbz r0, lbl_803681B8(r0)
    extsb. r0, r0
    bne L80175ADC
    lis r4, lbl_8028459C@ha
    lis r3, lbl_80292090@ha
    addi r0, r4, lbl_8028459C@l
    lis r4, lbl_80295110@ha
    stw r0, lbl_803681BC(r0)
    addi r5, r3, lbl_80292090@l
    lis r3, lbl_80294FD0@ha
    li r0, 0x1
    stw r5, lbl_803681BC(r0)
    addi r4, r4, lbl_80295110@l
    addi r3, r3, lbl_80294FD0@l
    stw r4, lbl_803681BC(r0)
    stw r3, lbl_803681BC(r0)
    stb r0, lbl_803681B8(r0)
    L80175ADC:
    lbz r0, lbl_803681C4(r0)
    extsb. r0, r0
    bne L80175AFC
    lis r3, lbl_80294F80@ha
    li r0, 0x1
    addi r3, r3, lbl_80294F80@l
    stb r0, lbl_803681C4(r0)
    stw r3, lbl_803681C8(r0)
    L80175AFC:
    lbz r0, lbl_803681CC(r0)
    extsb. r0, r0
    bne L80175B1C
    lis r3, lbl_80294F30@ha
    li r0, 0x1
    addi r3, r3, lbl_80294F30@l
    stb r0, lbl_803681CC(r0)
    stw r3, lbl_803681D0(r0)
    L80175B1C:
    lbz r0, lbl_803681D4(r0)
    extsb. r0, r0
    bne L80175B3C
    lis r3, lbl_80294EE0@ha
    li r0, 0x1
    addi r3, r3, lbl_80294EE0@l
    stb r0, lbl_803681D4(r0)
    stw r3, lbl_803681D8(r0)
    L80175B3C:
    lbz r0, lbl_803681DC(r0)
    extsb. r0, r0
    bne L80175B5C
    lis r3, lbl_80294E90@ha
    li r0, 0x1
    addi r3, r3, lbl_80294E90@l
    stb r0, lbl_803681DC(r0)
    stw r3, lbl_803681E0(r0)
    L80175B5C:
    lbz r0, lbl_803681E4(r0)
    extsb. r0, r0
    bne L80175B7C
    lis r3, lbl_80294C68@ha
    li r0, 0x1
    addi r3, r3, lbl_80294C68@l
    stb r0, lbl_803681E4(r0)
    stw r3, lbl_803681E8(r0)
    L80175B7C:
    li r3, 0x24
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L80175C24
    lis r4, lbl_802845E8@ha
    lis r5, lbl_802945DC@ha
    addi r0, r4, lbl_802845E8@l
    lis r4, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r5, lbl_802945DC@l
    lis r6, lbl_80291FF8@ha
    lis r5, lbl_80294BD0@ha
    stw r0, 0x0(r3)
    addi r0, r4, lbl_802920E0@l
    lis r4, lbl_80294B38@ha
    li r12, 0x0
    stw r0, 0x4(r3)
    li r0, 0x80
    li r11, 0x2
    li r10, 0xc
    sth r12, 0x8(r3)
    li r9, 0x10
    lfs f0, lbl_8036AB70(r0)
    li r8, 0x20
    sth r12, 0xa(r3)
    li r7, 0x4
    addi r6, r6, lbl_80291FF8@l
    addi r5, r5, lbl_80294BD0@l
    sth r0, 0xc(r3)
    addi r0, r4, lbl_80294B38@l
    sth r12, 0xe(r3)
    sth r11, 0x10(r3)
    sth r10, 0x12(r3)
    sth r9, 0x14(r3)
    sth r12, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r8, 0x1c(r3)
    sth r7, 0x1e(r3)
    stw r6, 0x4(r3)
    sth r11, 0x20(r3)
    stw r5, 0x4(r3)
    stw r0, 0x4(r3)
    L80175C24:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175C34(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L80175C88
    lis r3, lbl_80294BD0@ha
    addi r0, r3, lbl_80294BD0@l
    stw r0, 0x4(r31)
    beq L80175C78
    lis r3, lbl_80291FF8@ha
    addi r0, r3, lbl_80291FF8@l
    stw r0, 0x4(r31)
    beq L80175C78
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L80175C78:
    extsh. r0, r4
    ble L80175C88
    mr r3, r31
    bl fn_800C428C
    L80175C88:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175CA0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_8036816C(r0)
    extsb. r0, r0
    bne L80175CCC
    lis r3, lbl_802950C0@ha
    li r0, 0x1
    addi r3, r3, lbl_802950C0@l
    stb r0, lbl_8036816C(r0)
    stw r3, lbl_80368170(r0)
    L80175CCC:
    lbz r0, lbl_80368174(r0)
    extsb. r0, r0
    bne L80175CEC
    lis r3, lbl_80295070@ha
    li r0, 0x1
    addi r3, r3, lbl_80295070@l
    stb r0, lbl_80368174(r0)
    stw r3, lbl_80368178(r0)
    L80175CEC:
    lbz r0, lbl_8036817C(r0)
    extsb. r0, r0
    bne L80175D0C
    lis r3, lbl_80295020@ha
    li r0, 0x1
    addi r3, r3, lbl_80295020@l
    stb r0, lbl_8036817C(r0)
    stw r3, lbl_80368180(r0)
    L80175D0C:
    lbz r0, lbl_80368184(r0)
    extsb. r0, r0
    bne L80175D50
    lis r4, lbl_8028459C@ha
    lis r3, lbl_80292090@ha
    addi r0, r4, lbl_8028459C@l
    lis r4, lbl_80295110@ha
    stw r0, lbl_80368188(r0)
    addi r5, r3, lbl_80292090@l
    lis r3, lbl_80294FD0@ha
    li r0, 0x1
    stw r5, lbl_80368188(r0)
    addi r4, r4, lbl_80295110@l
    addi r3, r3, lbl_80294FD0@l
    stw r4, lbl_80368188(r0)
    stw r3, lbl_80368188(r0)
    stb r0, lbl_80368184(r0)
    L80175D50:
    lbz r0, lbl_80368190(r0)
    extsb. r0, r0
    bne L80175D70
    lis r3, lbl_80294F80@ha
    li r0, 0x1
    addi r3, r3, lbl_80294F80@l
    stb r0, lbl_80368190(r0)
    stw r3, lbl_80368194(r0)
    L80175D70:
    lbz r0, lbl_80368198(r0)
    extsb. r0, r0
    bne L80175D90
    lis r3, lbl_80294F30@ha
    li r0, 0x1
    addi r3, r3, lbl_80294F30@l
    stb r0, lbl_80368198(r0)
    stw r3, lbl_8036819C(r0)
    L80175D90:
    li r3, 0x24
    bl fn_800C42D8
    cmplwi r3, 0x0
    beq L80175E2C
    lis r5, lbl_802845E8@ha
    lis r4, lbl_802945C0@ha
    addi r0, r5, lbl_802845E8@l
    lis r6, lbl_802920E0@ha
    stw r0, 0x4(r3)
    addi r0, r4, lbl_802945C0@l
    lis r5, lbl_80291FF8@ha
    lis r4, lbl_80294BD0@ha
    stw r0, 0x0(r3)
    addi r0, r6, lbl_802920E0@l
    li r12, 0x0
    li r11, 0x80
    stw r0, 0x4(r3)
    li r10, 0x2
    li r9, 0xc
    li r8, 0x10
    sth r12, 0x8(r3)
    li r7, 0x20
    lfs f0, lbl_8036AB70(r0)
    li r6, 0x4
    sth r12, 0xa(r3)
    addi r5, r5, lbl_80291FF8@l
    addi r0, r4, lbl_80294BD0@l
    sth r11, 0xc(r3)
    sth r12, 0xe(r3)
    sth r10, 0x10(r3)
    sth r9, 0x12(r3)
    sth r8, 0x14(r3)
    sth r12, 0x16(r3)
    stfs f0, 0x18(r3)
    sth r7, 0x1c(r3)
    sth r6, 0x1e(r3)
    stw r5, 0x4(r3)
    sth r10, 0x20(r3)
    stw r0, 0x4(r3)
    L80175E2C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80175E3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    lwz r3, 0x40(r3)
    bl fn_8013AC54
    mr r0, r3
    mr r3, r31
    mr r30, r0
    bl fn_8013FDA0
    lwz r3, 0x40(r31)
    bl fn_8013AC54
    cmplw r30, r3
    beq L80175EB0
    lwz r3, 0x40(r31)
    bl fn_8013AC54
    mr r0, r3
    lwz r3, 0x4c(r31)
    mr r30, r0
    lwz r12, 0x0(r3)
    mr r4, r30
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r3, 0x44(r31)
    mr r4, r30
    bl fn_80138808
    L80175EB0:
    lwz r4, lbl_80367110(r0)
    li r3, 0x0
    rlwinm. r0, r4, 0, 27, 27
    beq L80175ECC
    rlwinm. r0, r4, 0, 26, 26
    bne L80175ECC
    li r3, 0x1
    L80175ECC:
    clrlwi. r0, r3, 24
    bne L8017600C
    lwz r3, lbl_80367240(r0)
    lwz r4, 0x4(r3)
    lwz r0, 0x8(r3)
    xor r0, r0, r4
    and r3, r4, r0
    rlwinm. r0, r3, 0, 23, 23
    beq L80175F78
    cmplwi r30, 0x0
    beq L80175F78
    lis r3, lbl_802EF4C8@ha
    mr r4, r30
    addi r3, r3, lbl_802EF4C8@l
    bl fn_8002833C
    lwz r3, 0x4c(r31)
    li r4, 0x1
    li r7, 0x0
    li r0, 0x260
    stb r4, 0x78(r3)
    mr r3, r31
    addi r5, r1, 0x8
    li r6, 0x1
    lwz r4, 0x4c(r31)
    stb r7, 0x4a(r4)
    lwz r4, 0x44(r31)
    lha r7, 0xc(r4)
    sth r0, 0x8(r1)
    sth r7, 0xa(r1)
    bl fn_80140258
    lwz r4, 0x48(r31)
    mr r3, r31
    li r5, 0x0
    bl fn_80140210
    mr r3, r31
    li r4, 0x6
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1dd
    bl fn_801475FC
    b L8017600C
    L80175F78:
    rlwinm. r0, r3, 0, 20, 20
    beq L80175FB0
    cmplwi r30, 0x0
    beq L80175FB0
    mr r3, r30
    mr r4, r31
    lis r5, 0x100
    bl fn_801695BC
    li r0, 0x5
    mr r3, r31
    stb r0, 0x65(r31)
    li r4, 0x31
    bl fn_8000C070
    b L8017600C
    L80175FB0:
    rlwinm. r0, r3, 0, 21, 21
    beq L80175FE4
    cmplwi r30, 0x0
    beq L80175FE4
    mr r3, r30
    mr r4, r31
    bl fn_801694AC
    li r0, 0x5
    mr r3, r31
    stb r0, 0x65(r31)
    li r4, 0x32
    bl fn_8000C070
    b L8017600C
    L80175FE4:
    rlwinm. r0, r3, 0, 22, 22
    beq L8017600C
    mr r3, r31
    li r4, 0x35
    bl fn_8000C070
    lis r3, lbl_80278080@ha
    li r4, 0x64
    addi r3, r3, lbl_80278080@l
    addi r3, r3, 0x1ed
    bl fn_801475FC
    L8017600C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80176024(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r4, 0x100
    li r5, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    bl fn_8013FF94
    mr. r30, r3
    bne L80176064
    lwz r30, 0x40(r31)
    mr r3, r31
    mr r4, r30
    bl fn_801400F4
    L80176064:
    lha r0, 0xc(r30)
    cmpwi r0, 0x10
    beq L80176094
    lha r5, 0xa(r30)
    li r0, 0x10
    mr r3, r31
    mr r4, r30
    sth r5, 0xc(r1)
    addi r5, r1, 0xc
    li r6, 0x0
    sth r0, 0xe(r1)
    bl fn_8014027C
    L80176094:
    li r0, 0x0
    lfs f0, lbl_8036AB6C(r0)
    stb r0, 0x4d(r30)
    mr r3, r31
    li r4, 0x101
    li r5, 0x0
    stw r0, 0x7c(r30)
    stw r0, 0x80(r30)
    stfs f0, 0x30(r30)
    bl fn_8013FF94
    mr. r29, r3
    bne L801760D4
    lwz r29, 0x44(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    L801760D4:
    lis r4, 0x1
    mr r3, r29
    addi r0, r4, 0x3c
    stw r0, 0x40(r29)
    lwz r12, 0x0(r29)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    lha r0, 0xa(r29)
    cmpwi r0, 0x138
    beq L80176124
    lha r7, 0xc(r29)
    li r0, 0x138
    mr r3, r31
    mr r4, r29
    sth r0, 0x8(r1)
    addi r5, r1, 0x8
    li r6, 0x0
    sth r7, 0xa(r1)
    bl fn_8014027C
    L80176124:
    mr r3, r31
    li r4, 0x102
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne L8017614C
    lwz r29, 0x48(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    L8017614C:
    mr r3, r29
    bl fn_8013893C
    lfs f0, lbl_8036AB6C(r0)
    fcmpo cr0, f1, f0
    bge L80176170
    mr r3, r31
    mr r4, r29
    li r5, 0x0
    bl fn_80140234
    L80176170:
    mr r3, r31
    li r4, 0x103
    li r5, 0x0
    bl fn_8013FF94
    mr. r29, r3
    bne L80176198
    lwz r29, 0x4c(r31)
    mr r3, r31
    mr r4, r29
    bl fn_801400F4
    L80176198:
    li r3, 0x0
    li r0, 0x1
    stb r3, 0x78(r29)
    mr r3, r31
    mr r4, r30
    stb r0, 0x4a(r29)
    bl fn_8013FF00
    mr r3, r31
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L801761DC
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x411
    bl fn_801658DC
    L801761DC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801761F8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r3
    li r3, 0xd8
    stw r29, 0x14(r1)
    bl fn_800C42D8
    mr. r0, r3
    beq L80176240
    li r4, 0x38
    li r5, 0x10
    li r6, 0x1f0
    li r7, 0x7c
    li r8, 0x226
    bl fn_80179F8C
    mr r0, r3
    L80176240:
    stw r0, 0x40(r30)
    lwz r4, 0x40(r30)
    cmplwi r4, 0x0
    beq L8017625C
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L8017625C:
    lwz r3, 0x40(r30)
    li r4, 0x8
    li r5, 0x100
    li r0, 0x1c
    sth r4, 0x24(r3)
    li r4, 0x3
    lwz r3, 0x40(r30)
    sth r5, 0x8(r3)
    lwz r3, 0x40(r30)
    sth r0, 0x5a(r3)
    lwz r3, 0x40(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    lwz r3, 0x40(r30)
    li r0, 0x3
    sth r0, 0x58(r3)
    bl fn_801EAA88
    clrlwi. r0, r3, 24
    bne L801762D8
    lis r3, lbl_802CA264@ha
    lwz r31, 0x40(r30)
    lwz r29, lbl_802CA264@l(r3)
    b L801762D0
    L801762C0:
    mr r3, r31
    mr r4, r29
    bl fn_8013B064
    lwz r29, 0x184(r29)
    L801762D0:
    cmplwi r29, 0x0
    bne L801762C0
    L801762D8:
    lis r3, lbl_802CA264@ha
    lwz r31, 0x40(r30)
    addi r3, r3, lbl_802CA264@l
    lwz r29, 0x3c(r3)
    b L801762FC
    L801762EC:
    mr r3, r31
    mr r4, r29
    bl fn_8013B064
    lwz r29, 0x184(r29)
    L801762FC:
    cmplwi r29, 0x0
    bne L801762EC
    lwz r4, 0x40(r30)
    mr r3, r30
    bl fn_801400F4
    li r3, 0x7c
    bl fn_800C42D8
    mr. r0, r3
    beq L80176334
    li r4, 0x20
    li r5, 0x84
    li r6, 0x1f4
    bl fn_80179DEC
    mr r0, r3
    L80176334:
    stw r0, 0x4c(r30)
    lwz r4, 0x4c(r30)
    cmplwi r4, 0x0
    beq L80176350
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L80176350:
    lwz r3, 0x4c(r30)
    li r4, 0x8
    li r0, 0x103
    sth r4, 0x24(r3)
    lwz r3, 0x4c(r30)
    sth r0, 0x8(r3)
    lwz r3, 0x40(r30)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x4c(r30)
    lwz r12, 0x0(r3)
    lwz r12, 0x34(r12)
    mtctr r12
    bctrl
    lwz r4, 0x4c(r30)
    li r0, 0x0
    mr r3, r30
    stb r0, 0x48(r4)
    lwz r4, 0x4c(r30)
    bl fn_801400F4
    li r3, 0x50
    bl fn_800C42D8
    mr. r31, r3
    beq L80176488
    lis r4, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    li r12, 0x0
    stw r0, 0x0(r31)
    addi r6, r5, lbl_80292230@l
    li r5, -0x1
    li r0, 0x130
    stw r12, 0x4(r31)
    li r11, 0x94
    li r10, 0x248
    li r9, 0xd4
    stw r6, 0x0(r31)
    li r8, 0x118
    li r7, 0x40
    li r6, 0xff
    sth r5, 0x8(r31)
    li r5, 0x1fe
    lfs f0, lbl_8036AB6C(r0)
    lis r4, lbl_80292178@ha
    sth r0, 0xa(r31)
    addi r0, r4, lbl_80292178@l
    sth r11, 0xc(r31)
    sth r10, 0xe(r31)
    sth r9, 0x10(r31)
    sth r12, 0x12(r31)
    sth r12, 0x14(r31)
    sth r8, 0x16(r31)
    sth r7, 0x18(r31)
    sth r12, 0x1a(r31)
    sth r12, 0x1c(r31)
    stb r6, 0x1e(r31)
    stb r6, 0x1f(r31)
    stb r6, 0x20(r31)
    stb r6, 0x21(r31)
    sth r5, 0x22(r31)
    sth r12, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r12, 0x34(r31)
    stw r12, 0x38(r31)
    stw r0, 0x0(r31)
    stb r6, 0x3c(r31)
    stb r6, 0x3d(r31)
    stb r6, 0x3e(r31)
    stb r6, 0x3f(r31)
    stw r12, 0x40(r31)
    sth r12, 0x44(r31)
    sth r12, 0x46(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L80176488:
    stw r31, 0x48(r30)
    lwz r4, 0x48(r30)
    cmplwi r4, 0x0
    beq L801764A4
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L801764A4:
    lwz r4, 0x48(r30)
    li r5, 0x8
    li r0, 0x102
    li r3, 0x2
    sth r5, 0x24(r4)
    lwz r4, 0x48(r30)
    sth r0, 0x8(r4)
    lwz r4, 0x48(r30)
    lwz r0, 0x34(r4)
    ori r0, r0, 0x10
    stw r0, 0x34(r4)
    bl fn_8018D900
    lbz r5, 0x0(r3)
    addi r0, r1, 0x8
    stb r5, 0x8(r1)
    lbz r4, 0x1(r3)
    stb r4, 0x9(r1)
    lbz r4, 0x2(r3)
    stb r4, 0xa(r1)
    lbz r3, 0x3(r3)
    stb r3, 0xb(r1)
    lwz r4, 0x48(r30)
    addi r3, r4, 0x3c
    cmplw r3, r0
    beq L80176524
    stb r5, 0x3c(r4)
    lbz r0, 0x9(r1)
    stb r0, 0x3d(r4)
    lbz r0, 0xa(r1)
    stb r0, 0x3e(r4)
    lbz r0, 0xb(r1)
    stb r0, 0x3f(r4)
    L80176524:
    lis r3, lbl_80278080@ha
    lwz r4, 0x48(r30)
    addi r5, r3, lbl_80278080@l
    mr r3, r30
    addi r0, r5, 0x2bb
    stw r0, 0x40(r4)
    lwz r4, 0x48(r30)
    bl fn_801400F4
    li r3, 0x54
    bl fn_800C42D8
    mr. r31, r3
    beq L80176628
    lis r4, lbl_8028FDB0@ha
    lis r6, lbl_80292230@ha
    addi r0, r4, lbl_8028FDB0@l
    lis r5, lbl_80291A3C@ha
    stw r0, 0x0(r31)
    li r29, 0x0
    addi r7, r6, lbl_80292230@l
    li r6, -0x1
    stw r29, 0x4(r31)
    li r12, 0x138
    li r0, 0x12c
    li r11, 0x240
    stw r7, 0x0(r31)
    li r10, 0x181
    li r9, 0x108
    li r8, 0x55
    sth r6, 0x8(r31)
    li r7, 0xff
    li r6, 0x1f4
    lfs f0, lbl_8036AB6C(r0)
    sth r12, 0xa(r31)
    addi r5, r5, lbl_80291A3C@l
    lis r4, 0x1
    sth r0, 0xc(r31)
    addi r0, r4, 0x3c
    sth r11, 0xe(r31)
    sth r10, 0x10(r31)
    sth r29, 0x12(r31)
    sth r29, 0x14(r31)
    sth r9, 0x16(r31)
    sth r8, 0x18(r31)
    sth r29, 0x1a(r31)
    sth r29, 0x1c(r31)
    stb r7, 0x1e(r31)
    stb r7, 0x1f(r31)
    stb r7, 0x20(r31)
    stb r7, 0x21(r31)
    sth r6, 0x22(r31)
    sth r29, 0x24(r31)
    stfs f0, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stw r29, 0x34(r31)
    stw r29, 0x38(r31)
    stw r5, 0x0(r31)
    stw r29, 0x3c(r31)
    stw r0, 0x40(r31)
    stw r29, 0x4c(r31)
    stw r29, 0x50(r31)
    lwz r12, 0x0(r3)
    lwz r12, 0x28(r12)
    mtctr r12
    bctrl
    L80176628:
    stw r31, 0x44(r30)
    lwz r4, 0x44(r30)
    cmplwi r4, 0x0
    beq L80176644
    lwz r3, 0x4(r4)
    addi r0, r3, 0x1
    stw r0, 0x4(r4)
    L80176644:
    lwz r3, 0x44(r30)
    li r5, 0x101
    li r4, 0x8
    li r0, 0x1
    sth r5, 0x8(r3)
    lwz r3, 0x44(r30)
    sth r4, 0x24(r3)
    lwz r3, 0x44(r30)
    stw r0, 0x4c(r3)
    lwz r3, 0x44(r30)
    lwz r0, 0x34(r3)
    ori r0, r0, 0x10
    stw r0, 0x34(r3)
    lwz r3, 0x40(r30)
    bl fn_8013AC54
    mr r4, r3
    lwz r3, 0x44(r30)
    bl fn_80138808
    lwz r4, 0x44(r30)
    mr r3, r30
    bl fn_801400F4
    lwz r4, 0x40(r30)
    mr r3, r30
    bl fn_8013FF00
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801766C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x5c
    bl fn_800C42D8
    mr. r31, r3
    beq L801767D0
    lis r3, lbl_8028FDB0@ha
    lis r5, lbl_80292230@ha
    addi r0, r3, lbl_8028FDB0@l
    lis r4, lbl_80293C84@ha
    stw r0, 0x0(r31)
    li r12, 0x0
    lis r3, lbl_80293C58@ha
    addi r5, r5, lbl_80292230@l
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
    lfs f0, lbl_8036AB6C(r0)
    addi r5, r4, lbl_80293C84@l
    sth r12, 0xa(r31)
    li r4, 0x1
    addi r0, r3, lbl_80293C58@l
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
    L801767D0:
    li r0, -0x1000
    lis r3, lbl_80278080@ha
    sth r0, 0x8(r31)
    li r0, 0x1
    addi r3, r3, lbl_80278080@l
    stw r0, 0x48(r31)
    addi r3, r3, 0x424
    bl strlen
    lis r4, lbl_80278080@ha
    mr r5, r3
    addi r4, r4, lbl_80278080@l
    addi r3, r31, 0x3c
    addi r4, r4, 0x424
    bl fn_800C96F8
    lwz r5, 0x34(r31)
    li r0, 0x1
    mr r3, r30
    mr r4, r31
    ori r5, r5, 0x10
    stw r5, 0x34(r31)
    stw r0, 0x58(r31)
    bl fn_801400F4
    lis r3, lbl_802EF4C8@ha
    li r0, 0x0
    addi r3, r3, lbl_802EF4C8@l
    stw r0, 0x4(r3)
    bl fn_8011AC10
    clrlwi. r0, r3, 24
    bne L80176850
    bl fn_801EAA88
    clrlwi. r0, r3, 24
    beq L80176870
    L80176850:
    mr r3, r30
    li r4, -0x1000
    li r5, 0x0
    bl fn_8013FF94
    cmplwi r3, 0x0
    beq L80176870
    li r0, 0x0
    stw r0, 0x58(r3)
    L80176870:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80176888(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r5, lbl_80294580@ha
    stw r0, 0x24(r1)
    addi r0, r5, lbl_80294580@l
    stfd f31, 0x18(r1)
    fmr f31, f2
    stfd f30, 0x10(r1)
    fmr f30, f1
    stw r31, 0xc(r1)
    mr r31, r3
    mr r3, r0
    bl fn_8000CAA0
    stfs f30, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r31, 0x54(r3)
    lfd f31, 0x18(r1)
    lfd f30, 0x10(r1)
    lwz r31, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801768E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    lwz r4, lbl_80367110(r0)
    rlwinm. r0, r4, 0, 27, 27
    beq L80176914
    rlwinm. r0, r4, 0, 26, 26
    bne L80176914
    li r3, 0x1
    L80176914:
    clrlwi. r0, r3, 24
    bne L80176954
    lwz r4, lbl_80367240(r0)
    lis r3, 0xf00
    addi r0, r3, 0x1f7f
    lwz r5, 0x4(r4)
    lwz r3, 0x8(r4)
    xor r3, r3, r5
    and r3, r5, r3
    and. r0, r3, r0
    beq L80176954
    lis r3, lbl_80330D68@ha
    addi r3, r3, lbl_80330D68@l
    bl fn_801673D0
    mr r3, r31
    bl fn_8000C188
    L80176954:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80176968(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r4, r3
    lis r3, lbl_80330D68@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80330D68@l
    lfs f1, 0x30(r4)
    lfs f2, 0x34(r4)
    lwz r5, 0x54(r4)
    bl fn_8016758C
    lis r4, lbl_80330D68@ha
    lwz r3, lbl_80368DC4(r0)
    addi r5, r4, lbl_80330D68@l
    li r0, 0x1
    lwz r4, 0x0(r5)
    sth r0, 0xd8(r5)
    or r0, r4, r3
    stw r0, 0x0(r5)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801769C0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    beq L80176A24
    lis r3, lbl_80294B38@ha
    addi r0, r3, lbl_80294B38@l
    stw r0, 0x4(r31)
    beq L80176A14
    lis r3, lbl_80294BD0@ha
    addi r0, r3, lbl_80294BD0@l
    stw r0, 0x4(r31)
    beq L80176A14
    lis r3, lbl_80291FF8@ha
    addi r0, r3, lbl_80291FF8@l
    stw r0, 0x4(r31)
    beq L80176A14
    lis r3, lbl_802920E0@ha
    addi r0, r3, lbl_802920E0@l
    stw r0, 0x4(r31)
    L80176A14:
    extsh. r0, r4
    ble L80176A24
    mr r3, r31
    bl fn_800C428C
    L80176A24:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80176A3C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x54(r12)
    mtctr r12
    bctrl
    mr r31, r3
    extsh. r0, r31
    bne L80176AE4
    mr r3, r29
    mr r4, r30
    lwz r12, 0x4(r29)
    lwz r12, 0x8c(r12)
    mtctr r12
    bctrl
    mr r31, r3
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    mullw r31, r3, r31
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    slwi r0, r0, 1
    add r0, r0, r31
    extsh r31, r0
    L80176AE4:
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r5, r3
    mr r6, r31
    li r3, 0x0
    li r4, 0x0
    li r7, 0xe6
    li r8, 0x10
    bl fn_8015AD7C
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    mr r3, r29
    lwz r12, 0x4(r29)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    subf r4, r3, r31
    mr r3, r29
    lwz r12, 0x4(r29)
    subi r0, r4, 0x8
    extsh r31, r0
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    subi r0, r3, 0x10
    li r7, 0xff
    extsh r3, r0
    li r9, 0x33
    addi r0, r3, 0x8
    stb r7, 0x8(r1)
    mr r4, r31
    mr r6, r31
    stb r7, 0x9(r1)
    extsh r5, r0
    addi r8, r1, 0x8
    li r3, 0x8
    stb r7, 0xa(r1)
    li r7, 0x10
    stb r9, 0xb(r1)
    bl fn_80161AA8
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80176BB4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    lbz r0, 0x62(r27)
    extsb r0, r0
    add r3, r27, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lbz r0, 0x62(r27)
    lha r29, 0x30(r3)
    extsb r0, r0
    add r3, r27, r0
    lbz r3, 0x40(r3)
    bl fn_8000B908
    lha r28, 0x32(r3)
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x94(r12)
    mtctr r12
    bctrl
    mr r30, r3
    mr r3, r26
    lwz r12, 0x4(r26)
    lwz r12, 0x58(r12)
    mtctr r12
    bctrl
    lbz r0, 0x60(r27)
    mr r31, r3
    lbz r4, 0x62(r27)
    extsb r3, r0
    extsb r4, r4
    subi r0, r3, 0x1
    cmpw r4, r0
    bne L80176C60
    addi r0, r28, 0x6
    extsh r28, r0
    L80176C60:
    lha r0, 0x3a(r27)
    cmpwi r0, 0x0
    bge L80176C78
    sth r29, 0x38(r27)
    sth r28, 0x3a(r27)
    b L80176CB4
    L80176C78:
    lha r4, 0x38(r27)
    addi r0, r29, 0x1
    extsh r3, r28
    add r5, r4, r0
    srwi r4, r5, 31
    addi r0, r3, 0x1
    add r3, r4, r5
    srawi r3, r3, 1
    sth r3, 0x38(r27)
    lha r3, 0x3a(r27)
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    sth r0, 0x3a(r27)
    L80176CB4:
    bl fn_8000A258
    lfs f1, lbl_8036AB80(r0)
    bl fn_80009C0C
    lbz r0, 0x2d(r27)
    li r3, 0x0
    cmplwi r0, 0x0
    bne L80176CE0
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L80176CE0
    li r3, 0x1
    L80176CE0:
    clrlwi. r0, r3, 24
    li r3, 0x40
    beq L80176CF0
    li r3, 0x80
    L80176CF0:
    clrlwi r3, r3, 24
    bl fn_80009B80
    bl fn_8000A248
    lbz r0, 0x2d(r27)
    li r5, 0x0
    lha r3, 0x38(r27)
    cmplwi r0, 0x0
    lha r4, 0x3a(r27)
    bne L80176D24
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L80176D24
    li r5, 0x1
    L80176D24:
    bl fn_8008BF68
    bl fn_8000A258
    lfs f1, lbl_8036AB74(r0)
    bl fn_80009C0C
    bl fn_8000A248
    lbz r0, 0x2d(r27)
    li r25, 0x0
    cmplwi r0, 0x0
    bne L80176D58
    lbz r0, 0x2e(r27)
    cmplwi r0, 0x0
    bne L80176D58
    li r25, 0x1
    L80176D58:
    mr r3, r26
    extsh r26, r30
    lwz r12, 0x4(r3)
    lwz r12, 0x84(r12)
    mtctr r12
    bctrl
    extsh r5, r3
    srawi r3, r26, 1
    extsh r0, r31
    extsh r4, r28
    subf r6, r5, r29
    mr r5, r26
    srawi r0, r0, 1
    mr r9, r25
    add r3, r3, r6
    li r6, 0x17
    add r4, r4, r0
    li r7, 0x19
    li r8, 0x4c
    bl fn_8008AB7C
    bl fn_8000A258
    lfs f1, lbl_8036AB84(r0)
    bl fn_80009C0C
    bl fn_8000A248
    bl fn_8000A258
    li r3, 0x80
    bl fn_80009B80
    bl fn_8000A248
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_80176DDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_8013E300
    lis r3, lbl_80294604@ha
    addi r3, r3, lbl_80294604@l
    bl fn_8000C0C0
    lbz r0, 0x64(r3)
    extsb. r0, r0
    blt L80176E10
    stb r0, 0x62(r31)
    L80176E10:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80176E24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80294604@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r5, lbl_80294604@l
    bl fn_8000C0C0
    lbz r0, 0x62(r31)
    mr r4, r31
    stb r0, 0x64(r3)
    mr r3, r30
    bl fn_8013E2C8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80176E78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80278080@ha
    addi r3, r3, lbl_80278080@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x431
    bl fn_8000E0E4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

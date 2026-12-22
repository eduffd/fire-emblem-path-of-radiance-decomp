extern void fn_8005BBDC(...);
extern void fn_8005BECC(...);
extern void fn_8005C1C4(...);
extern void fn_8005C270(...);
extern void fn_8005C4E0(...);
extern void fn_8005C5D0(...);
extern void fn_8005C634(...);
extern void fn_8005C778(...);
extern void fn_8005C994(...);
extern void fn_8005CCAC(...);
extern void fn_8005CE44(...);
extern void fn_8005D184(...);
extern void fn_8005D260(...);
extern void fn_8005D2B8(...);
extern void fn_8005D314(...);
extern void fn_8005D370(...);
extern void fn_8005D3F0(...);
extern void fn_8005D81C(...);
extern void fn_8005D854(...);
extern void fn_8005D904(...);
extern void fn_8005DCD4(...);
extern void fn_8005DE1C(...);
extern void fn_8005DE40(...);
extern void fn_8005DE8C(...);
extern void fn_8005DED8(...);
extern void fn_8005E3EC(...);
extern void fn_8005E4F0(...);
extern void fn_8005E638(...);
extern void fn_8005E678(...);
extern void fn_8005E6D0(...);
extern void fn_8005E6F4(...);
extern void fn_8005E754(...);
extern void fn_8005E7B4(...);
extern void fn_8005E814(...);
extern void fn_8005E874(...);
extern void OSGetTime(...);
extern void fn_800056CC(...);
extern void fn_800065B0(...);
extern void fn_80006AC0(...);
extern void fn_8003F1B0(...);
extern void fn_8005AFA4(...);
extern void fn_8005EA70(...);
extern void fn_8005EAA0(...);
extern void fn_8005F950(...);
extern void fn_800606CC(...);
extern void fn_80060960(...);
extern void fn_80060B30(...);
extern void fn_80060BA4(...);
extern void fn_80062BF4(...);
extern void fn_80062C14(...);
extern void fn_800648F4(...);
extern void fn_80065128(...);
extern void fn_80065148(...);
extern void fn_8006BEF0(...);
extern void fn_8006BF40(...);
extern void fn_8006C5FC(...);
extern void fn_8006CB6C(...);
extern void fn_8006CB94(...);
extern void fn_8006CCE8(...);
extern void fn_800C22C4(...);
extern void fn_800C2434(...);
extern void fn_800C24C8(...);
extern void fn_800C24F8(...);
extern void fn_800C2544(...);
extern void fn_800C2578(...);
extern void fn_8014D9D0(...);
extern void fn_801E97A4(...);
extern void fn_801EA13C(...);
extern void fn_801EA1B4(...);
extern void fn_801FC948(...);
extern void fn_80204CE8(...);
extern void fn_80205690(...);
extern void fn_80206EA0(...);
extern void fn_80206F68(...);
extern void fn_80207304(...);
extern void fn_80209B00(...);
extern void fn_80226F90(...);
extern void fn_8022E9A0(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_80265170;
extern unsigned char lbl_802653C8;
extern unsigned char lbl_802EE5E0;
extern unsigned char lbl_8030D5E0;
extern unsigned char lbl_80364CE8;
extern unsigned char lbl_80364CEA;
extern unsigned char lbl_80364CEC;
extern unsigned char lbl_80366BA0;
extern unsigned char lbl_80366BA4;
extern unsigned char lbl_80366BA8;
extern unsigned char lbl_80366BB0;
extern unsigned char lbl_80366BC0;
extern unsigned char lbl_80366BC8;
extern void strlen(...);

asm void fn_8005BBDC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80265170@ha
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr r27, r3
    addi r3, r4, lbl_80265170@l
    addi r3, r3, 0x1
    extsb r4, r27
    crclr 6
    bl fn_800056CC
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    lis r3, lbl_802EE5E0@ha
    mr r31, r4
    addi r0, r3, lbl_802EE5E0@l
    li r28, 0x0
    mr r29, r0
    L_8005BC34:
    lbz r0, 0x0(r29)
    extsb. r0, r0
    beq L_8005BEA8
    lhz r0, 0x32(r29)
    cmplwi r0, 0x0
    bne L_8005BEA8
    extsb. r0, r27
    blt L_8005BC68
    lbz r3, 0x29(r29)
    extsb r0, r27
    extsb r3, r3
    cmpw r3, r0
    bne L_8005BEA8
    L_8005BC68:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    beq L_8005BEA8
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005BEA8
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 19, 19
    bne L_8005BEA8
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 22, 22
    beq L_8005BCC4
    lwz r3, 0x34(r29)
    addi r0, r3, 0xa
    cmplw r31, r0
    bge L_8005BCC4
    lis r3, lbl_80265170@ha
    mr r4, r29
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x17
    crclr 6
    bl fn_800056CC
    b L_8005BEA8
    L_8005BCC4:
    lis r3, lbl_80265170@ha
    lwz r5, 0x3c(r29)
    addi r3, r3, lbl_80265170@l
    mr r4, r29
    addi r3, r3, 0x49
    crclr 6
    bl fn_800056CC
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 19, 19
    beq L_8005BCF8
    b L_8005BEA8
    b L_8005BCF8
    L_8005BCF4:
    bl fn_80204CE8
    L_8005BCF8:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005BCF4
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005BDB8
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005BDD8
    lwz r30, 0x38(r29)
    lis r3, lbl_802EE5E0@ha
    addi r26, r3, lbl_802EE5E0@l
    li r25, 0x0
    addi r24, r30, 0x8
    b L_8005BDA8
    L_8005BD34:
    li r0, 0x400
    mr r5, r26
    lwz r4, 0x8(r24)
    li r3, 0x0
    mtctr r0
    L_8005BD48:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005BD68
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r23, r0, r4
    b L_8005BD78
    L_8005BD68:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005BD48
    li r23, 0x0
    L_8005BD78:
    cmplwi r23, 0x0
    beq L_8005BDA0
    lhz r0, 0x30(r23)
    clrlwi. r0, r0, 31
    beq L_8005BDA0
    lwz r3, 0x38(r23)
    bl fn_8003F1B0
    lhz r0, 0x30(r23)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r23)
    L_8005BDA0:
    addi r24, r24, 0x10
    addi r25, r25, 0x1
    L_8005BDA8:
    lhz r0, 0x4(r30)
    cmpw r25, r0
    blt L_8005BD34
    b L_8005BDD8
    L_8005BDB8:
    lhz r0, 0x30(r29)
    clrlwi. r0, r0, 31
    beq L_8005BDD8
    lwz r3, 0x38(r29)
    bl fn_8003F1B0
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r29)
    L_8005BDD8:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005BE84
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005BE84
    lwz r8, 0x38(r29)
    lis r3, lbl_802EE5E0@ha
    addi r5, r3, lbl_802EE5E0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L_8005BE78
    L_8005BE08:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L_8005BE1C:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L_8005BE3C
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005BE4C
    L_8005BE3C:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005BE1C
    li r3, 0x0
    L_8005BE4C:
    cmplwi r3, 0x0
    beq L_8005BE70
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L_8005BE70:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L_8005BE78:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L_8005BE08
    L_8005BE84:
    lwz r3, 0x38(r29)
    bl fn_800C24C8
    li r0, 0x0
    stb r0, 0x0(r29)
    stw r0, 0x2c(r29)
    sth r0, 0x30(r29)
    sth r0, 0x32(r29)
    stw r0, 0x38(r29)
    stw r0, 0x3c(r29)
    L_8005BEA8:
    addi r28, r28, 0x1
    addi r29, r29, 0x7c
    cmpwi r28, 0x400
    blt L_8005BC34
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005BECC(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    lis r3, lbl_80265170@ha
    stw r0, 0x44(r1)
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x64
    stw r31, 0x3c(r1)
    stw r30, 0x38(r1)
    stw r29, 0x34(r1)
    stw r28, 0x30(r1)
    crclr 6
    bl fn_800056CC
    lis r3, lbl_802EE5E0@ha
    li r30, 0x0
    addi r31, r3, lbl_802EE5E0@l
    li r29, 0x0
    li r28, 0x0
    L_8005BF10:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L_8005C05C
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    lis r3, lbl_80265170@ha
    lwz r0, 0x34(r31)
    mr r5, r4
    lhz r4, 0x32(r31)
    addi r3, r3, lbl_80265170@l
    lwz r6, 0x38(r31)
    lwz r7, 0x3c(r31)
    addi r3, r3, 0x87
    subf r5, r0, r5
    crclr 6
    bl fn_800056CC
    lhz r0, 0x30(r31)
    andi. r0, r0, 0x5e07
    beq L_8005C038
    lhz r3, 0x30(r31)
    li r0, 0x5b
    stb r0, 0x8(r1)
    addi r4, r1, 0x9
    clrlwi. r0, r3, 31
    beq L_8005BF90
    li r0, 0x49
    addi r4, r4, 0x1
    stb r0, 0x9(r1)
    L_8005BF90:
    rlwinm. r0, r3, 0, 30, 30
    beq L_8005BFA4
    li r0, 0x5a
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005BFA4:
    rlwinm. r0, r3, 0, 29, 29
    beq L_8005BFB8
    li r0, 0x56
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005BFB8:
    rlwinm. r0, r3, 0, 21, 21
    beq L_8005BFCC
    li r0, 0x63
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005BFCC:
    rlwinm. r0, r3, 0, 20, 20
    beq L_8005BFE0
    li r0, 0x50
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005BFE0:
    rlwinm. r0, r3, 0, 19, 19
    beq L_8005BFF4
    li r0, 0x43
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005BFF4:
    rlwinm. r0, r3, 0, 17, 17
    beq L_8005C008
    li r0, 0x55
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005C008:
    rlwinm. r0, r3, 0, 22, 22
    beq L_8005C01C
    li r0, 0x52
    stb r0, 0x0(r4)
    addi r4, r4, 0x1
    L_8005C01C:
    li r3, 0x5d
    li r0, 0x0
    stb r3, 0x0(r4)
    addi r3, r1, 0x8
    stb r0, 0x1(r4)
    crclr 6
    bl fn_800056CC
    L_8005C038:
    lis r3, lbl_80265170@ha
    mr r4, r31
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x97
    crclr 6
    bl fn_800056CC
    lwz r0, 0x3c(r31)
    addi r30, r30, 0x1
    add r29, r29, r0
    L_8005C05C:
    addi r28, r28, 0x1
    addi r31, r31, 0x7c
    cmpwi r28, 0x400
    blt L_8005BF10
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x9b
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0xca
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0xf4
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x11c
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x140
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x160
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x180
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x1a4
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x1c8
    crclr 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    mr r4, r30
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x1ca
    crclr 6
    bl fn_800056CC
    xoris r4, r29, 0x8000
    lis r0, 0x4330
    stw r4, 0x24(r1)
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    lfd f5, lbl_80366BB0(r0)
    stw r0, 0x20(r1)
    addi r3, r3, 0x1ec
    lfs f0, lbl_80366BA8(r0)
    lfd f1, 0x20(r1)
    stw r4, 0x1c(r1)
    fsubs f1, f1, f5
    lfs f3, lbl_80366BA0(r0)
    stw r0, 0x18(r1)
    lfs f2, lbl_80366BA4(r0)
    lfd f4, 0x18(r1)
    fdivs f0, f1, f0
    fsubs f1, f4, f5
    fmuls f2, f2, f0
    fdivs f1, f1, f3
    crset 6
    bl fn_800056CC
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    addi r3, r3, 0x218
    crclr 6
    bl fn_800056CC
    lwz r0, 0x44(r1)
    lwz r31, 0x3c(r1)
    lwz r30, 0x38(r1)
    lwz r29, 0x34(r1)
    lwz r28, 0x30(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_8005C1C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802EE5E0@ha
    li r4, 0x0
    stw r0, 0x14(r1)
    li r0, 0x400
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802EE5E0@l
    mr r3, r31
    mtctr r0
    L_8005C1EC:
    lbz r0, 0x0(r3)
    extsb. r0, r0
    bne L_8005C20C
    mulli r4, r4, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005C25C
    L_8005C20C:
    addi r3, r3, 0x7c
    addi r4, r4, 0x1
    bdnz L_8005C1EC
    li r3, -0x1
    bl fn_8005BBDC
    li r0, 0x400
    li r3, 0x0
    mtctr r0
    L_8005C22C:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    bne L_8005C24C
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005C25C
    L_8005C24C:
    addi r31, r31, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005C22C
    li r3, 0x0
    L_8005C25C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005C270(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_802EE5E0@ha
    stw r0, 0x34(r1)
    addi r0, r4, lbl_802EE5E0@l
    stmw r24, 0x10(r1)
    mr r29, r3
    li r30, 0x0
    mr r31, r0
    L_8005C294:
    lbz r0, 0x0(r31)
    extsb. r0, r0
    beq L_8005C4BC
    lbz r3, 0x29(r31)
    extsb r0, r29
    extsb r3, r3
    cmpw r3, r0
    bne L_8005C4BC
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 22, 22
    beq L_8005C2FC
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    bne L_8005C2FC
    addi r3, r31, 0x40
    bl fn_80209B00
    lwz r3, 0x38(r31)
    bl fn_800C24C8
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    b L_8005C4BC
    L_8005C2FC:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L_8005C314
    b L_8005C4BC
    b L_8005C314
    L_8005C310:
    bl fn_80204CE8
    L_8005C314:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005C310
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005C3D4
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005C3F4
    lwz r25, 0x38(r31)
    lis r3, lbl_802EE5E0@ha
    addi r28, r3, lbl_802EE5E0@l
    li r27, 0x0
    addi r26, r25, 0x8
    b L_8005C3C4
    L_8005C350:
    li r0, 0x400
    mr r5, r28
    lwz r4, 0x8(r26)
    li r3, 0x0
    mtctr r0
    L_8005C364:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005C384
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r24, r0, r4
    b L_8005C394
    L_8005C384:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005C364
    li r24, 0x0
    L_8005C394:
    cmplwi r24, 0x0
    beq L_8005C3BC
    lhz r0, 0x30(r24)
    clrlwi. r0, r0, 31
    beq L_8005C3BC
    lwz r3, 0x38(r24)
    bl fn_8003F1B0
    lhz r0, 0x30(r24)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r24)
    L_8005C3BC:
    addi r26, r26, 0x10
    addi r27, r27, 0x1
    L_8005C3C4:
    lhz r0, 0x4(r25)
    cmpw r27, r0
    blt L_8005C350
    b L_8005C3F4
    L_8005C3D4:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L_8005C3F4
    lwz r3, 0x38(r31)
    bl fn_8003F1B0
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L_8005C3F4:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005C4A0
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005C4A0
    lwz r8, 0x38(r31)
    lis r3, lbl_802EE5E0@ha
    addi r5, r3, lbl_802EE5E0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L_8005C494
    L_8005C424:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L_8005C438:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L_8005C458
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005C468
    L_8005C458:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005C438
    li r3, 0x0
    L_8005C468:
    cmplwi r3, 0x0
    beq L_8005C48C
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L_8005C48C:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L_8005C494:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L_8005C424
    L_8005C4A0:
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    L_8005C4BC:
    addi r30, r30, 0x1
    addi r31, r31, 0x7c
    cmpwi r30, 0x400
    blt L_8005C294
    lmw r24, 0x10(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005C4E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005C50C
    addi r3, r3, 0x1
    L_8005C50C:
    mr r29, r3
    li r30, 0x0
    b L_8005C54C
    L_8005C518:
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005C538
    cmpwi r0, 0x5a
    bgt L_8005C538
    lbz r4, 0x0(r3)
    addi r0, r4, 0x20
    stb r0, 0x0(r3)
    L_8005C538:
    lbz r4, 0x0(r3)
    mulli r0, r30, 0x25
    addi r3, r3, 0x1
    extsb r4, r4
    add r30, r4, r0
    L_8005C54C:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_8005C518
    lis r3, lbl_802EE5E0@ha
    li r31, 0x0
    addi r28, r3, lbl_802EE5E0@l
    L_8005C564:
    lwz r0, 0x2c(r28)
    cmplw r30, r0
    bne L_8005C598
    mr r3, r29
    mr r4, r28
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005C598
    mulli r4, r31, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005C5AC
    L_8005C598:
    addi r31, r31, 0x1
    addi r28, r28, 0x7c
    cmpwi r31, 0x400
    blt L_8005C564
    li r3, 0x0
    L_8005C5AC:
    bl fn_8005C994
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C5D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802EE5E0@ha
    stw r0, 0x14(r1)
    li r0, 0x400
    addi r5, r4, lbl_802EE5E0@l
    li r4, 0x0
    mtctr r0
    L_8005C5F0:
    lwz r0, 0x38(r5)
    cmplw r0, r3
    bne L_8005C610
    mulli r4, r4, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005C620
    L_8005C610:
    addi r5, r5, 0x7c
    addi r4, r4, 0x1
    bdnz L_8005C5F0
    li r3, 0x0
    L_8005C620:
    bl fn_8005C994
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005C634(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    mr r4, r30
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005C660
    addi r4, r4, 0x1
    L_8005C660:
    mr r27, r4
    li r28, 0x0
    b L_8005C6A0
    L_8005C66C:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L_8005C68C
    cmpwi r0, 0x5a
    bgt L_8005C68C
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L_8005C68C:
    lbz r3, 0x0(r4)
    mulli r0, r28, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r28, r3, r0
    L_8005C6A0:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005C66C
    lis r3, lbl_802EE5E0@ha
    li r29, 0x0
    addi r26, r3, lbl_802EE5E0@l
    L_8005C6B8:
    lwz r0, 0x2c(r26)
    cmplw r28, r0
    bne L_8005C6EC
    mr r3, r27
    mr r4, r26
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005C6EC
    mulli r4, r29, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r29, r0, r4
    b L_8005C700
    L_8005C6EC:
    addi r29, r29, 0x1
    addi r26, r26, 0x7c
    cmpwi r29, 0x400
    blt L_8005C6B8
    li r29, 0x0
    L_8005C700:
    cmplwi r29, 0x0
    beq L_8005C728
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r29)
    b L_8005C764
    L_8005C728:
    mr r3, r30
    bl fn_801E97A4
    cmplwi r3, 0x0
    beq L_8005C740
    bl fn_801EA13C
    b L_8005C764
    L_8005C740:
    bl fn_8005C1C4
    clrlwi r0, r31, 16
    lhz r5, 0x30(r3)
    ori r6, r0, 0x200
    mr r4, r30
    or r0, r5, r6
    sth r0, 0x30(r3)
    clrlwi r5, r6, 16
    bl fn_8005D3F0
    L_8005C764:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C778(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r30, r3
    mr r31, r4
    mr r4, r30
    lbz r0, 0x0(r3)
    cmpwi r0, 0x2f
    bne L_8005C7A4
    addi r4, r4, 0x1
    L_8005C7A4:
    mr r27, r4
    li r28, 0x0
    b L_8005C7E4
    L_8005C7B0:
    extsb r0, r3
    cmpwi r0, 0x41
    blt L_8005C7D0
    cmpwi r0, 0x5a
    bgt L_8005C7D0
    lbz r3, 0x0(r4)
    addi r0, r3, 0x20
    stb r0, 0x0(r4)
    L_8005C7D0:
    lbz r3, 0x0(r4)
    mulli r0, r28, 0x25
    addi r4, r4, 0x1
    extsb r3, r3
    add r28, r3, r0
    L_8005C7E4:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005C7B0
    lis r3, lbl_802EE5E0@ha
    li r29, 0x0
    addi r26, r3, lbl_802EE5E0@l
    L_8005C7FC:
    lwz r0, 0x2c(r26)
    cmplw r28, r0
    bne L_8005C830
    mr r3, r27
    mr r4, r26
    bl fn_8022E9A0
    cmpwi r3, 0x0
    bne L_8005C830
    mulli r4, r29, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r29, r0, r4
    b L_8005C844
    L_8005C830:
    addi r29, r29, 0x1
    addi r26, r26, 0x7c
    cmpwi r29, 0x400
    blt L_8005C7FC
    li r29, 0x0
    L_8005C844:
    cmplwi r29, 0x0
    beq L_8005C8A8
    lhz r0, 0x30(r29)
    or r0, r0, r31
    sth r0, 0x30(r29)
    b L_8005C860
    L_8005C85C:
    bl fn_80204CE8
    L_8005C860:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005C85C
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    b L_8005C980
    L_8005C8A8:
    mr r3, r30
    bl fn_801E97A4
    mr. r26, r3
    beq L_8005C920
    bl fn_8005C1C4
    mr r29, r3
    mr r4, r30
    mr r5, r26
    mr r6, r31
    bl fn_8005CE44
    b L_8005C8D8
    L_8005C8D4:
    bl fn_80204CE8
    L_8005C8D8:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005C8D4
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    b L_8005C980
    L_8005C920:
    bl fn_8005C1C4
    mr r29, r3
    mr r4, r30
    mr r5, r31
    bl fn_8005D3F0
    b L_8005C93C
    L_8005C938:
    bl fn_80204CE8
    L_8005C93C:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005C938
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r29)
    lhz r3, 0x32(r29)
    addi r0, r3, 0x1
    sth r0, 0x32(r29)
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 23, 21
    sth r0, 0x30(r29)
    lwz r3, 0x38(r29)
    L_8005C980:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005C994(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r26, 0x8(r1)
    mr r31, r3
    lhz r3, 0x32(r3)
    subi r0, r3, 0x1
    sth r0, 0x32(r31)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r31)
    lhz r0, 0x32(r31)
    cmplwi r0, 0x0
    bne L_8005CC98
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005CA90
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005CAB0
    lwz r27, 0x38(r31)
    lis r3, lbl_802EE5E0@ha
    addi r30, r3, lbl_802EE5E0@l
    li r29, 0x0
    addi r28, r27, 0x8
    b L_8005CA80
    L_8005CA0C:
    li r0, 0x400
    mr r5, r30
    lwz r4, 0x8(r28)
    li r3, 0x0
    mtctr r0
    L_8005CA20:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005CA40
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r26, r0, r4
    b L_8005CA50
    L_8005CA40:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005CA20
    li r26, 0x0
    L_8005CA50:
    cmplwi r26, 0x0
    beq L_8005CA78
    lhz r0, 0x30(r26)
    clrlwi. r0, r0, 31
    beq L_8005CA78
    lwz r3, 0x38(r26)
    bl fn_8003F1B0
    lhz r0, 0x30(r26)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r26)
    L_8005CA78:
    addi r28, r28, 0x10
    addi r29, r29, 0x1
    L_8005CA80:
    lhz r0, 0x4(r27)
    cmpw r29, r0
    blt L_8005CA0C
    b L_8005CAB0
    L_8005CA90:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L_8005CAB0
    lwz r3, 0x38(r31)
    bl fn_8003F1B0
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L_8005CAB0:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L_8005CC98
    b L_8005CAC4
    L_8005CAC0:
    bl fn_80204CE8
    L_8005CAC4:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005CAC0
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 19, 19
    beq L_8005CAE8
    b L_8005CC98
    b L_8005CAE8
    L_8005CAE4:
    bl fn_80204CE8
    L_8005CAE8:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 24, 24
    bne L_8005CAE4
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005CBA8
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005CBC8
    lwz r28, 0x38(r31)
    lis r3, lbl_802EE5E0@ha
    addi r30, r3, lbl_802EE5E0@l
    li r26, 0x0
    addi r27, r28, 0x8
    b L_8005CB98
    L_8005CB24:
    li r0, 0x400
    mr r5, r30
    lwz r4, 0x8(r27)
    li r3, 0x0
    mtctr r0
    L_8005CB38:
    lwz r0, 0x38(r5)
    cmplw r0, r4
    bne L_8005CB58
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r29, r0, r4
    b L_8005CB68
    L_8005CB58:
    addi r5, r5, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005CB38
    li r29, 0x0
    L_8005CB68:
    cmplwi r29, 0x0
    beq L_8005CB90
    lhz r0, 0x30(r29)
    clrlwi. r0, r0, 31
    beq L_8005CB90
    lwz r3, 0x38(r29)
    bl fn_8003F1B0
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r29)
    L_8005CB90:
    addi r27, r27, 0x10
    addi r26, r26, 0x1
    L_8005CB98:
    lhz r0, 0x4(r28)
    cmpw r26, r0
    blt L_8005CB24
    b L_8005CBC8
    L_8005CBA8:
    lhz r0, 0x30(r31)
    clrlwi. r0, r0, 31
    beq L_8005CBC8
    lwz r3, 0x38(r31)
    bl fn_8003F1B0
    lhz r0, 0x30(r31)
    rlwinm r0, r0, 0, 16, 30
    sth r0, 0x30(r31)
    L_8005CBC8:
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005CC74
    lhz r0, 0x30(r31)
    rlwinm. r0, r0, 0, 18, 18
    beq L_8005CC74
    lwz r8, 0x38(r31)
    lis r3, lbl_802EE5E0@ha
    addi r5, r3, lbl_802EE5E0@l
    li r6, 0x0
    addi r7, r8, 0x8
    b L_8005CC68
    L_8005CBF8:
    li r0, 0x400
    mr r9, r5
    lwz r4, 0x8(r7)
    li r3, 0x0
    mtctr r0
    L_8005CC0C:
    lwz r0, 0x38(r9)
    cmplw r0, r4
    bne L_8005CC2C
    mulli r4, r3, 0x7c
    lis r3, lbl_802EE5E0@ha
    addi r0, r3, lbl_802EE5E0@l
    add r3, r0, r4
    b L_8005CC3C
    L_8005CC2C:
    addi r9, r9, 0x7c
    addi r3, r3, 0x1
    bdnz L_8005CC0C
    li r3, 0x0
    L_8005CC3C:
    cmplwi r3, 0x0
    beq L_8005CC60
    li r0, 0x0
    stb r0, 0x0(r3)
    stw r0, 0x2c(r3)
    sth r0, 0x30(r3)
    sth r0, 0x32(r3)
    stw r0, 0x38(r3)
    stw r0, 0x3c(r3)
    L_8005CC60:
    addi r7, r7, 0x10
    addi r6, r6, 0x1
    L_8005CC68:
    lhz r0, 0x4(r8)
    cmpw r6, r0
    blt L_8005CBF8
    L_8005CC74:
    lwz r3, 0x38(r31)
    bl fn_800C24C8
    li r0, 0x0
    stb r0, 0x0(r31)
    stw r0, 0x2c(r31)
    sth r0, 0x30(r31)
    sth r0, 0x32(r31)
    stw r0, 0x38(r31)
    stw r0, 0x3c(r31)
    L_8005CC98:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005CCAC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stmw r26, 0x38(r1)
    mr r27, r3
    lhz r0, 0x30(r3)
    rlwinm. r0, r0, 0, 20, 20
    beq L_8005CE30
    lwz r30, 0x38(r27)
    li r28, 0x0
    lis r26, 0x8000
    addi r29, r30, 0x8
    b L_8005CE24
    L_8005CCE0:
    lwz r5, 0x4(r29)
    addi r3, r1, 0x8
    li r0, 0x29
    mr r4, r27
    add r5, r5, r30
    mr r6, r3
    stw r5, 0x4(r29)
    li r7, 0x0
    lwz r5, 0x8(r29)
    add r5, r5, r30
    stw r5, 0x8(r29)
    mtctr r0
    L_8005CD10:
    lbz r5, 0x0(r4)
    extsb. r0, r5
    beq L_8005CD4C
    extsb r0, r5
    cmpwi r0, 0x5c
    beq L_8005CD30
    cmpwi r0, 0x2f
    bne L_8005CD38
    L_8005CD30:
    addi r3, r1, 0x9
    add r3, r3, r7
    L_8005CD38:
    stb r5, 0x0(r6)
    addi r6, r6, 0x1
    addi r7, r7, 0x1
    addi r4, r4, 0x1
    bdnz L_8005CD10
    L_8005CD4C:
    lwz r4, 0x4(r29)
    bl fn_8022EB38
    bl fn_8005C1C4
    li r0, 0x0
    mr r31, r3
    sth r0, 0x32(r3)
    li r0, 0x3000
    addi r6, r1, 0x8
    sth r0, 0x30(r3)
    lwz r0, 0xc(r29)
    stw r0, 0x3c(r3)
    lwz r0, 0x8(r29)
    stw r0, 0x38(r3)
    lbz r0, 0x29(r27)
    stb r0, 0x29(r3)
    lbz r0, 0x8(r1)
    cmpwi r0, 0x2f
    bne L_8005CD98
    addi r6, r6, 0x1
    L_8005CD98:
    li r5, 0x0
    li r0, 0x29
    mr r3, r31
    stw r5, 0x2c(r31)
    mtctr r0
    L_8005CDAC:
    lbz r4, 0x0(r6)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005CDCC
    cmpwi r0, 0x5a
    bgt L_8005CDCC
    addi r0, r4, 0x20
    stb r0, 0x0(r6)
    L_8005CDCC:
    lbz r0, 0x0(r6)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r6)
    extsb. r0, r4
    beq L_8005CE04
    lwz r0, 0x2c(r31)
    extsb r4, r4
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    mulli r0, r0, 0x25
    addi r6, r6, 0x1
    add r0, r4, r0
    stw r0, 0x2c(r31)
    bdnz L_8005CDAC
    L_8005CE04:
    bl OSGetTime
    lwz r0, 0xf8(r26)
    li r5, 0x0
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r31)
    addi r29, r29, 0x10
    addi r28, r28, 0x1
    L_8005CE24:
    lhz r0, 0x4(r30)
    cmpw r28, r0
    blt L_8005CCE0
    L_8005CE30:
    lmw r26, 0x38(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_8005CE44(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r4
    mr r31, r5
    mr r29, r3
    mr r5, r30
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2f
    bne L_8005CE74
    addi r5, r5, 0x1
    L_8005CE74:
    li r4, 0x0
    li r0, 0x29
    mr r3, r29
    stw r4, 0x2c(r29)
    mtctr r0
    L_8005CE88:
    lbz r4, 0x0(r5)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005CEA8
    cmpwi r0, 0x5a
    bgt L_8005CEA8
    addi r0, r4, 0x20
    stb r0, 0x0(r5)
    L_8005CEA8:
    lbz r0, 0x0(r5)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r5)
    extsb. r0, r4
    beq L_8005CEDC
    lwz r0, 0x2c(r29)
    extsb r4, r4
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    mulli r0, r0, 0x25
    add r0, r4, r0
    stw r0, 0x2c(r29)
    bdnz L_8005CE88
    L_8005CEDC:
    lbz r3, lbl_80364CE8(r0)
    li r0, 0x0
    stb r3, 0x29(r29)
    sth r0, 0x32(r29)
    sth r6, 0x30(r29)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    lis r3, lbl_80265170@ha
    stw r4, 0x34(r29)
    addi r3, r3, lbl_80265170@l
    mr r4, r30
    addi r5, r3, 0x21c
    b L_8005CF30
    L_8005CF20:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005CF78
    addi r4, r4, 0x1
    L_8005CF30:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005CF20
    b L_8005CF78
    L_8005CF40:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005CF84
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005CF78
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005CF78
    li r0, 0x1
    b L_8005CF88
    L_8005CF78:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005CF40
    L_8005CF84:
    li r0, 0x0
    L_8005CF88:
    clrlwi. r0, r0, 24
    beq L_8005CF98
    li r0, 0xc00
    sth r0, 0x30(r29)
    L_8005CF98:
    lis r3, lbl_80265170@ha
    mr r4, r30
    addi r3, r3, lbl_80265170@l
    addi r5, r3, 0x221
    b L_8005CFBC
    L_8005CFAC:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005D004
    addi r4, r4, 0x1
    L_8005CFBC:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005CFAC
    b L_8005D004
    L_8005CFCC:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005D010
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005D004
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005D004
    li r0, 0x1
    b L_8005D014
    L_8005D004:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005CFCC
    L_8005D010:
    li r0, 0x0
    L_8005D014:
    clrlwi. r0, r0, 24
    beq L_8005D024
    li r0, 0x800
    sth r0, 0x30(r29)
    L_8005D024:
    lis r3, lbl_80265170@ha
    mr r4, r30
    addi r3, r3, lbl_80265170@l
    addi r5, r3, 0x226
    b L_8005D048
    L_8005D038:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005D090
    addi r4, r4, 0x1
    L_8005D048:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D038
    b L_8005D090
    L_8005D058:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005D09C
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005D090
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005D090
    li r0, 0x1
    b L_8005D0A0
    L_8005D090:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D058
    L_8005D09C:
    li r0, 0x0
    L_8005D0A0:
    clrlwi. r0, r0, 24
    beq L_8005D0B0
    li r0, 0x400
    sth r0, 0x30(r29)
    L_8005D0B0:
    lwz r0, 0x64(r31)
    stw r0, 0x3c(r29)
    lhz r0, 0x30(r29)
    andi. r0, r0, 0x410
    beq L_8005D0E4
    lwz r0, 0x3c(r29)
    lis r3, lbl_80265170@ha
    addi r4, r3, lbl_80265170@l
    li r5, 0x0
    neg r3, r0
    bl fn_800C24F8
    stw r3, 0x38(r29)
    b L_8005D134
    L_8005D0E4:
    lbz r27, 0x29(r29)
    lwz r28, 0x3c(r29)
    extsb r27, r27
    mr r3, r27
    bl fn_800C2434
    cmplw r3, r28
    bge L_8005D108
    li r3, 0x0
    b L_8005D130
    L_8005D108:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005D11C
    li r0, 0x0
    L_8005D11C:
    mr r3, r27
    mr r4, r28
    mr r6, r28
    add r5, r30, r0
    bl fn_800C2544
    L_8005D130:
    stw r3, 0x38(r29)
    L_8005D134:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L_8005D158
    lbz r3, 0x29(r29)
    mr r5, r30
    lwz r4, 0x3c(r29)
    extsb r3, r3
    bl fn_8005D854
    stw r3, 0x38(r29)
    L_8005D158:
    lis r3, fn_8005D314@ha
    lwz r4, 0x38(r29)
    addi r5, r3, fn_8005D314@l
    mr r6, r29
    mr r3, r31
    bl fn_801EA1B4
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D184(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    lwz r29, 0x38(r3)
    mr r3, r29
    bl fn_80006AC0
    stw r3, 0x3c(r28)
    lbz r30, 0x29(r28)
    lwz r31, 0x3c(r28)
    extsb r30, r30
    mr r3, r30
    bl fn_800C2434
    cmplw r3, r31
    bge L_8005D1D8
    li r3, 0x0
    b L_8005D200
    L_8005D1D8:
    mr r3, r28
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005D1EC
    li r0, 0x0
    L_8005D1EC:
    mr r3, r30
    mr r4, r31
    mr r6, r31
    add r5, r28, r0
    bl fn_800C2544
    L_8005D200:
    stw r3, 0x38(r28)
    lwz r0, 0x38(r28)
    cmplwi r0, 0x0
    bne L_8005D228
    lbz r3, 0x29(r28)
    mr r5, r28
    lwz r4, 0x3c(r28)
    extsb r3, r3
    bl fn_8005D854
    stw r3, 0x38(r28)
    L_8005D228:
    lis r3, fn_8005D260@ha
    lwz r4, 0x38(r28)
    addi r5, r3, fn_8005D260@l
    mr r6, r28
    mr r3, r29
    bl fn_800065B0
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D260(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, lbl_8030D5E0@ha
    stw r0, 0x14(r1)
    addi r7, r6, lbl_8030D5E0@l
    li r6, 0x3
    lbz r0, lbl_80364CEA(r0)
    lbz r5, lbl_80364CEA(r0)
    mulli r8, r0, 0xc
    addi r0, r5, 0x1
    add r5, r7, r8
    clrlwi r0, r0, 26
    stb r6, 0x0(r5)
    stw r3, 0x4(r5)
    la r3, lbl_80364CEC
    stw r4, 0x8(r5)
    stb r0, lbl_80364CEA(r0)
    bl fn_80205690
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D2B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8030D5E0@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_8030D5E0@l
    lbz r0, lbl_80364CEA(r0)
    lbz r4, lbl_80364CEA(r0)
    mulli r6, r0, 0xc
    lwz r7, 0x6c(r3)
    addi r0, r4, 0x1
    li r4, 0x2
    add r5, r5, r6
    clrlwi r0, r0, 26
    stb r4, 0x0(r5)
    stw r3, 0x4(r5)
    la r3, lbl_80364CEC
    stw r7, 0x8(r5)
    stb r0, lbl_80364CEA(r0)
    bl fn_80205690
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D314(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8030D5E0@ha
    stw r0, 0x14(r1)
    addi r6, r5, lbl_8030D5E0@l
    li r5, 0x1
    lbz r0, lbl_80364CEA(r0)
    lbz r4, lbl_80364CEA(r0)
    mulli r7, r0, 0xc
    addi r0, r4, 0x1
    li r4, 0x0
    add r6, r6, r7
    clrlwi r0, r0, 26
    stb r5, 0x0(r6)
    stw r3, 0x4(r6)
    la r3, lbl_80364CEC
    stw r4, 0x8(r6)
    stb r0, lbl_80364CEA(r0)
    bl fn_80205690
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D370(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r4
    lwz r31, 0x2c(r4)
    bl fn_80206F68
    cmpwi r30, 0x0
    blt L_8005D3D8
    lbz r0, lbl_80364CEA(r0)
    lis r4, lbl_8030D5E0@ha
    lbz r3, lbl_80364CEA(r0)
    addi r5, r4, lbl_8030D5E0@l
    mulli r6, r0, 0xc
    li r4, 0x0
    addi r0, r3, 0x1
    la r3, lbl_80364CEC
    add r5, r5, r6
    clrlwi r0, r0, 26
    stb r4, 0x0(r5)
    stw r31, 0x4(r5)
    stw r4, 0x8(r5)
    stb r0, lbl_80364CEA(r0)
    bl fn_80205690
    L_8005D3D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D3F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    mr r5, r30
    stw r29, 0x14(r1)
    mr r29, r3
    stw r28, 0x10(r1)
    lbz r0, 0x0(r4)
    cmpwi r0, 0x2f
    bne L_8005D42C
    addi r5, r5, 0x1
    L_8005D42C:
    li r4, 0x0
    li r0, 0x29
    mr r3, r29
    stw r4, 0x2c(r29)
    mtctr r0
    L_8005D440:
    lbz r4, 0x0(r5)
    extsb r0, r4
    cmpwi r0, 0x41
    blt L_8005D460
    cmpwi r0, 0x5a
    bgt L_8005D460
    addi r0, r4, 0x20
    stb r0, 0x0(r5)
    L_8005D460:
    lbz r0, 0x0(r5)
    stb r0, 0x0(r3)
    lbz r4, 0x0(r5)
    extsb. r0, r4
    beq L_8005D494
    lwz r0, 0x2c(r29)
    extsb r4, r4
    addi r3, r3, 0x1
    addi r5, r5, 0x1
    mulli r0, r0, 0x25
    add r0, r4, r0
    stw r0, 0x2c(r29)
    bdnz L_8005D440
    L_8005D494:
    mr r3, r30
    addi r4, r29, 0x40
    bl fn_80206EA0
    lbz r3, lbl_80364CE8(r0)
    li r0, 0x0
    stb r3, 0x29(r29)
    sth r0, 0x32(r29)
    sth r31, 0x30(r29)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    stw r4, 0x34(r29)
    lis r3, lbl_80265170@ha
    addi r3, r3, lbl_80265170@l
    mr r4, r30
    stw r29, 0x6c(r29)
    addi r5, r3, 0x21c
    b L_8005D4F8
    L_8005D4E8:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005D540
    addi r4, r4, 0x1
    L_8005D4F8:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D4E8
    b L_8005D540
    L_8005D508:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005D54C
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005D540
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005D540
    li r0, 0x1
    b L_8005D550
    L_8005D540:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D508
    L_8005D54C:
    li r0, 0x0
    L_8005D550:
    clrlwi. r0, r0, 24
    beq L_8005D564
    lhz r0, 0x30(r29)
    ori r0, r0, 0xc00
    sth r0, 0x30(r29)
    L_8005D564:
    lis r3, lbl_80265170@ha
    mr r4, r30
    addi r3, r3, lbl_80265170@l
    addi r5, r3, 0x221
    b L_8005D588
    L_8005D578:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005D5D0
    addi r4, r4, 0x1
    L_8005D588:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D578
    b L_8005D5D0
    L_8005D598:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005D5DC
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005D5D0
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005D5D0
    li r0, 0x1
    b L_8005D5E0
    L_8005D5D0:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D598
    L_8005D5DC:
    li r0, 0x0
    L_8005D5E0:
    clrlwi. r0, r0, 24
    beq L_8005D5F4
    lhz r0, 0x30(r29)
    ori r0, r0, 0x800
    sth r0, 0x30(r29)
    L_8005D5F4:
    lis r3, lbl_80265170@ha
    mr r4, r30
    addi r3, r3, lbl_80265170@l
    addi r5, r3, 0x226
    b L_8005D618
    L_8005D608:
    extsb r0, r3
    cmpwi r0, 0x2e
    beq L_8005D660
    addi r4, r4, 0x1
    L_8005D618:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D608
    b L_8005D660
    L_8005D628:
    lbz r0, 0x0(r5)
    extsb r3, r3
    extsb r0, r0
    cmpw r3, r0
    bne L_8005D66C
    lbzu r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_8005D660
    lbz r0, 0x0(r4)
    extsb. r0, r0
    bne L_8005D660
    li r0, 0x1
    b L_8005D670
    L_8005D660:
    lbz r3, 0x0(r4)
    extsb. r0, r3
    bne L_8005D628
    L_8005D66C:
    li r0, 0x0
    L_8005D670:
    clrlwi. r0, r0, 24
    beq L_8005D684
    lhz r0, 0x30(r29)
    ori r0, r0, 0x400
    sth r0, 0x30(r29)
    L_8005D684:
    lwz r3, 0x74(r29)
    addi r0, r3, 0x1f
    clrrwi r0, r0, 5
    stw r0, 0x3c(r29)
    lhz r0, 0x30(r29)
    andi. r0, r0, 0x410
    beq L_8005D6C0
    lwz r0, 0x3c(r29)
    lis r3, lbl_80265170@ha
    addi r4, r3, lbl_80265170@l
    li r5, 0x0
    neg r3, r0
    bl fn_800C24F8
    stw r3, 0x38(r29)
    b L_8005D7A8
    L_8005D6C0:
    lhz r0, 0x30(r29)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8005D734
    lbz r28, 0x29(r29)
    lwz r4, 0x3c(r29)
    extsb r28, r28
    mr r3, r28
    addi r31, r4, 0x1
    bl fn_800C2434
    cmplw r3, r31
    bge L_8005D6F4
    li r3, 0x0
    b L_8005D71C
    L_8005D6F4:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005D708
    li r0, 0x0
    L_8005D708:
    mr r3, r28
    mr r4, r31
    mr r6, r31
    add r5, r30, r0
    bl fn_800C2544
    L_8005D71C:
    stw r3, 0x38(r29)
    li r4, 0x0
    lwz r3, 0x3c(r29)
    lwz r0, 0x38(r29)
    stbx r4, r3, r0
    b L_8005D784
    L_8005D734:
    lbz r28, 0x29(r29)
    lwz r31, 0x3c(r29)
    extsb r28, r28
    mr r3, r28
    bl fn_800C2434
    cmplw r3, r31
    bge L_8005D758
    li r3, 0x0
    b L_8005D780
    L_8005D758:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005D76C
    li r0, 0x0
    L_8005D76C:
    mr r3, r28
    mr r4, r31
    mr r6, r31
    add r5, r30, r0
    bl fn_800C2544
    L_8005D780:
    stw r3, 0x38(r29)
    L_8005D784:
    lwz r0, 0x38(r29)
    cmplwi r0, 0x0
    bne L_8005D7A8
    lbz r3, 0x29(r29)
    mr r5, r30
    lwz r4, 0x3c(r29)
    extsb r3, r3
    bl fn_8005D854
    stw r3, 0x38(r29)
    L_8005D7A8:
    lhz r0, 0x30(r29)
    rlwinm r0, r0, 0, 22, 23
    cmpwi r0, 0x300
    bne L_8005D7DC
    lis r3, fn_8005D370@ha
    lwz r4, 0x38(r29)
    addi r7, r3, fn_8005D370@l
    lwz r5, 0x3c(r29)
    addi r3, r29, 0x40
    li r6, 0x0
    li r8, 0x3
    bl fn_80207304
    b L_8005D7FC
    L_8005D7DC:
    lis r3, fn_8005D370@ha
    lwz r4, 0x38(r29)
    addi r7, r3, fn_8005D370@l
    lwz r5, 0x3c(r29)
    addi r3, r29, 0x40
    li r6, 0x0
    li r8, 0x2
    bl fn_80207304
    L_8005D7FC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D81C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTime
    lis r6, 0x8000
    li r5, 0x0
    lwz r0, 0xf8(r6)
    srwi r6, r0, 2
    bl fn_80226F90
    lwz r0, 0x14(r1)
    mr r3, r4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005D854(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_80265170@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r6, lbl_80265170@l
    stw r30, 0x18(r1)
    mr r30, r5
    addi r3, r3, 0x22b
    stw r29, 0x14(r1)
    mr r29, r4
    crclr 6
    bl fn_800056CC
    extsb r3, r31
    bl fn_8005AFA4
    mr r3, r31
    bl fn_800C2434
    cmplw r3, r29
    bge L_8005D8AC
    li r31, 0x0
    b L_8005D8D8
    L_8005D8AC:
    mr r3, r30
    bl strlen
    subic. r0, r3, 0xf
    bge L_8005D8C0
    li r0, 0x0
    L_8005D8C0:
    mr r3, r31
    mr r4, r29
    mr r6, r29
    add r5, r30, r0
    bl fn_800C2544
    mr r31, r3
    L_8005D8D8:
    cmplwi r31, 0x0
    bne L_8005D8E4
    bl fn_800C22C4
    L_8005D8E4:
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005D904(...) {
    nofralloc
    L_8005D904:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r26, 0x18(r1)
    mr r29, r3
    lwz r30, 0x8c(r3)
    cmplwi r30, 0x0
    beq L_8005DCC0
    lwz r31, 0x8c(r30)
    cmplwi r31, 0x0
    beq L_8005DAA4
    lwz r27, 0x8c(r31)
    cmplwi r27, 0x0
    beq L_8005D958
    mr r3, r27
    bl fn_8005D904
    mr r3, r31
    mr r4, r27
    bl fn_8005E3EC
    mr r3, r27
    bl fn_8005E4F0
    L_8005D958:
    cmplwi r30, 0x0
    beq L_8005DA1C
    cmplwi r31, 0x0
    beq L_8005DA1C
    mr r3, r30
    bl fn_8005F950
    li r28, 0x0
    mr r27, r3
    mr r26, r28
    b L_8005D99C
    L_8005D980:
    lwz r3, 0x60(r30)
    lwz r0, 0x60(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_801FC948
    addi r26, r26, 0x30
    addi r28, r28, 0x1
    L_8005D99C:
    lwz r0, 0x8(r27)
    cmpw r28, r0
    blt L_8005D980
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L_8005D9F0
    li r28, 0x0
    mr r26, r28
    b L_8005D9DC
    L_8005D9C0:
    lwz r3, 0x64(r30)
    lwz r0, 0x64(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_801FC948
    addi r26, r26, 0x30
    addi r28, r28, 0x1
    L_8005D9DC:
    lwz r0, 0x8(r27)
    cmpw r28, r0
    blt L_8005D9C0
    mr r3, r31
    bl fn_8006C5FC
    L_8005D9F0:
    addi r3, r30, 0x10
    addi r4, r31, 0x10
    bl fn_801FC948
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L_8005DA14
    mr r3, r30
    mr r4, r31
    bl fn_8014D9D0
    L_8005DA14:
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r31)
    L_8005DA1C:
    mr r3, r31
    bl fn_8005E6D0
    mr. r27, r3
    beq L_8005DAA4
    mr r3, r31
    bl fn_8005E638
    mr r28, r3
    mr r3, r31
    bl fn_8005E678
    lbz r8, 0xb(r27)
    lis r4, 0x8081
    lwz r0, 0x88(r27)
    addi r5, r28, 0x1
    mullw r6, r8, r3
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    mr r3, r31
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xb(r1)
    clrlwi r4, r0, 24
    bl fn_8005EA70
    lbz r4, 0x8(r1)
    mr r3, r31
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005EAA0
    L_8005DAA4:
    cmplwi r29, 0x0
    beq L_8005DB84
    cmplwi r30, 0x0
    beq L_8005DB84
    mr r3, r29
    b L_8005DAD0
    L_8005DABC:
    lwz r28, 0x40(r3)
    cmplwi r28, 0x0
    beq L_8005DACC
    b L_8005DADC
    L_8005DACC:
    lwz r3, 0x4(r3)
    L_8005DAD0:
    cmplwi r3, 0x0
    bne L_8005DABC
    li r28, 0x0
    L_8005DADC:
    li r27, 0x0
    mr r26, r27
    b L_8005DB04
    L_8005DAE8:
    lwz r3, 0x60(r29)
    lwz r0, 0x60(r30)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_801FC948
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005DB04:
    lwz r0, 0x8(r28)
    cmpw r27, r0
    blt L_8005DAE8
    lwz r0, 0x64(r29)
    cmplwi r0, 0x0
    beq L_8005DB58
    li r27, 0x0
    mr r26, r27
    b L_8005DB44
    L_8005DB28:
    lwz r3, 0x64(r29)
    lwz r0, 0x64(r30)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_801FC948
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005DB44:
    lwz r0, 0x8(r28)
    cmpw r27, r0
    blt L_8005DB28
    mr r3, r30
    bl fn_8006C5FC
    L_8005DB58:
    addi r3, r29, 0x10
    addi r4, r30, 0x10
    bl fn_801FC948
    lwz r0, 0x54(r29)
    cmplwi r0, 0x0
    beq L_8005DB7C
    mr r3, r29
    mr r4, r30
    bl fn_8014D9D0
    L_8005DB7C:
    lfs f0, 0x58(r29)
    stfs f0, 0x58(r30)
    L_8005DB84:
    mr r4, r30
    L_8005DB88:
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    beq L_8005DBA8
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005DBA8
    mr r4, r3
    b L_8005DB88
    L_8005DBA8:
    cmplwi r4, 0x0
    beq L_8005DCC0
    mr r6, r30
    L_8005DBB4:
    lwz r3, 0x4(r6)
    cmplwi r3, 0x0
    beq L_8005DBD4
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005DBD4
    mr r6, r3
    b L_8005DBB4
    L_8005DBD4:
    li r5, 0x0
    L_8005DBD8:
    lwz r6, 0x8c(r6)
    cmplwi r6, 0x0
    beq L_8005DBEC
    addi r5, r5, 0x1
    b L_8005DBD8
    L_8005DBEC:
    mr r7, r30
    L_8005DBF0:
    lwz r3, 0x4(r7)
    cmplwi r3, 0x0
    beq L_8005DC10
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005DC10
    mr r7, r3
    b L_8005DBF0
    L_8005DC10:
    li r6, 0x0
    L_8005DC14:
    cmplw r7, r30
    bne L_8005DC20
    b L_8005DC38
    L_8005DC20:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L_8005DC34
    addi r6, r6, 0x1
    b L_8005DC14
    L_8005DC34:
    li r6, 0x0
    L_8005DC38:
    lbz r7, 0xb(r4)
    lis r3, 0x8081
    lwz r0, 0x88(r4)
    addi r4, r5, 0x1
    mullw r5, r7, r6
    subi r6, r3, 0x7f7f
    stw r0, 0xc(r1)
    lbz r0, 0xf(r1)
    divw r3, r5, r4
    subf r3, r3, r7
    mullw r0, r3, r0
    mulhw r3, r6, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r3, r0, r3
    clrlwi r0, r3, 24
    stb r3, 0xf(r1)
    cmplwi r0, 0xff
    stb r3, 0xb(r30)
    beq L_8005DC9C
    lwz r0, 0x0(r30)
    ori r0, r0, 0x20
    stw r0, 0x0(r30)
    b L_8005DCA8
    L_8005DC9C:
    lwz r0, 0x0(r30)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r30)
    L_8005DCA8:
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x8(r30)
    lbz r0, 0xe(r1)
    stb r3, 0x9(r30)
    stb r0, 0xa(r30)
    L_8005DCC0:
    lmw r26, 0x18(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005DCD4(...) {
    nofralloc
    L_8005DCD4:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r23, 0xc(r1)
    mr. r31, r3
    beq L_8005DE08
    lwz r30, 0x8c(r31)
    cmplwi r30, 0x0
    beq L_8005DDF4
    lwz r29, 0x8c(r30)
    cmplwi r29, 0x0
    beq L_8005DDE0
    lwz r28, 0x8c(r29)
    cmplwi r28, 0x0
    beq L_8005DDCC
    lwz r27, 0x8c(r28)
    cmplwi r27, 0x0
    beq L_8005DDB8
    lwz r26, 0x8c(r27)
    cmplwi r26, 0x0
    beq L_8005DDA4
    lwz r25, 0x8c(r26)
    cmplwi r25, 0x0
    beq L_8005DD90
    lwz r24, 0x8c(r25)
    cmplwi r24, 0x0
    beq L_8005DD7C
    lwz r23, 0x8c(r24)
    cmplwi r23, 0x0
    beq L_8005DD68
    lwz r3, 0x8c(r23)
    bl fn_8005DCD4
    lwz r0, 0x0(r23)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DD68
    mr r3, r23
    bl fn_80060960
    L_8005DD68:
    lwz r0, 0x0(r24)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DD7C
    mr r3, r24
    bl fn_80060960
    L_8005DD7C:
    lwz r0, 0x0(r25)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DD90
    mr r3, r25
    bl fn_80060960
    L_8005DD90:
    lwz r0, 0x0(r26)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DDA4
    mr r3, r26
    bl fn_80060960
    L_8005DDA4:
    lwz r0, 0x0(r27)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DDB8
    mr r3, r27
    bl fn_80060960
    L_8005DDB8:
    lwz r0, 0x0(r28)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DDCC
    mr r3, r28
    bl fn_80060960
    L_8005DDCC:
    lwz r0, 0x0(r29)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DDE0
    mr r3, r29
    bl fn_80060960
    L_8005DDE0:
    lwz r0, 0x0(r30)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DDF4
    mr r3, r30
    bl fn_80060960
    L_8005DDF4:
    lwz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 8, 9
    beq L_8005DE08
    mr r3, r31
    bl fn_80060960
    L_8005DE08:
    lmw r23, 0xc(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005DE1C(...) {
    nofralloc
    lbz r5, 0x0(r4)
    lbz r0, 0x1(r4)
    stb r5, 0x88(r3)
    lbz r5, 0x2(r4)
    stb r0, 0x89(r3)
    lbz r0, 0x3(r4)
    stb r5, 0x8a(r3)
    stb r0, 0x8b(r3)
    blr
}

asm void fn_8005DE40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8005DE74
    bl fn_8005DCD4
    mr r3, r30
    mr r4, r31
    lis r5, 0x4080
    bl fn_8005DED8
    L_8005DE74:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005DE8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L_8005DEC0
    bl fn_8005DCD4
    mr r3, r30
    mr r4, r31
    lis r5, 0x4040
    bl fn_8005DED8
    L_8005DEC0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005DED8(...) {
    nofralloc
    L_8005DED8:
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r29, r4
    subic. r0, r29, 0x1
    mr r30, r3
    mr r28, r5
    blt L_8005E3D8
    lis r4, lbl_802653C8@ha
    li r3, 0xa0
    addi r4, r4, lbl_802653C8@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C2578
    mr. r31, r3
    bne L_8005DF34
    lis r3, lbl_802653C8@ha
    li r4, 0x46
    addi r5, r3, lbl_802653C8@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006CCE8
    L_8005DF34:
    mr r3, r31
    bl fn_80060BA4
    lwz r0, 0x0(r31)
    mr r3, r31
    ori r0, r0, 0x4
    stw r0, 0x0(r31)
    lwz r0, 0x0(r30)
    lwz r4, 0x0(r31)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r31)
    stw r30, 0x4(r31)
    lwz r0, 0x90(r30)
    stw r0, 0x90(r31)
    stw r31, 0x8c(r30)
    bl fn_800606CC
    lbz r0, 0x87(r30)
    cmplwi r30, 0x0
    stb r0, 0x87(r31)
    beq L_8005E05C
    cmplwi r31, 0x0
    beq L_8005E05C
    mr r3, r30
    b L_8005DFA8
    L_8005DF94:
    lwz r25, 0x40(r3)
    cmplwi r25, 0x0
    beq L_8005DFA4
    b L_8005DFB4
    L_8005DFA4:
    lwz r3, 0x4(r3)
    L_8005DFA8:
    cmplwi r3, 0x0
    bne L_8005DF94
    li r25, 0x0
    L_8005DFB4:
    li r27, 0x0
    mr r26, r27
    b L_8005DFDC
    L_8005DFC0:
    lwz r3, 0x60(r30)
    lwz r0, 0x60(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_801FC948
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005DFDC:
    lwz r0, 0x8(r25)
    cmpw r27, r0
    blt L_8005DFC0
    lwz r0, 0x64(r30)
    cmplwi r0, 0x0
    beq L_8005E030
    li r27, 0x0
    mr r26, r27
    b L_8005E01C
    L_8005E000:
    lwz r3, 0x64(r30)
    lwz r0, 0x64(r31)
    add r3, r3, r26
    add r4, r0, r26
    bl fn_801FC948
    addi r26, r26, 0x30
    addi r27, r27, 0x1
    L_8005E01C:
    lwz r0, 0x8(r25)
    cmpw r27, r0
    blt L_8005E000
    mr r3, r31
    bl fn_8006C5FC
    L_8005E030:
    addi r3, r30, 0x10
    addi r4, r31, 0x10
    bl fn_801FC948
    lwz r0, 0x54(r30)
    cmplwi r0, 0x0
    beq L_8005E054
    mr r3, r30
    mr r4, r31
    bl fn_8014D9D0
    L_8005E054:
    lfs f0, 0x58(r30)
    stfs f0, 0x58(r31)
    L_8005E05C:
    subi r30, r29, 0x1
    subic. r0, r30, 0x1
    blt L_8005E29C
    lis r4, lbl_802653C8@ha
    li r3, 0xa0
    addi r4, r4, lbl_802653C8@l
    li r5, 0x0
    addi r4, r4, 0x27
    bl fn_800C2578
    mr. r29, r3
    bne L_8005E0A0
    lis r3, lbl_802653C8@ha
    li r4, 0x46
    addi r5, r3, lbl_802653C8@l
    addi r3, r5, 0x28
    addi r5, r5, 0x31
    bl fn_8006CCE8
    L_8005E0A0:
    mr r3, r29
    bl fn_80060BA4
    lwz r0, 0x0(r29)
    mr r3, r29
    ori r0, r0, 0x4
    stw r0, 0x0(r29)
    lwz r0, 0x0(r31)
    lwz r4, 0x0(r29)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r29)
    stw r31, 0x4(r29)
    lwz r0, 0x90(r31)
    stw r0, 0x90(r29)
    stw r29, 0x8c(r31)
    bl fn_800606CC
    lbz r0, 0x87(r31)
    cmplwi r31, 0x0
    stb r0, 0x87(r29)
    beq L_8005E1AC
    cmplwi r29, 0x0
    beq L_8005E1AC
    mr r3, r31
    bl fn_8005F950
    li r26, 0x0
    mr r27, r3
    mr r25, r26
    b L_8005E12C
    L_8005E110:
    lwz r3, 0x60(r31)
    lwz r0, 0x60(r29)
    add r3, r3, r25
    add r4, r0, r25
    bl fn_801FC948
    addi r25, r25, 0x30
    addi r26, r26, 0x1
    L_8005E12C:
    lwz r0, 0x8(r27)
    cmpw r26, r0
    blt L_8005E110
    lwz r0, 0x64(r31)
    cmplwi r0, 0x0
    beq L_8005E180
    li r26, 0x0
    mr r25, r26
    b L_8005E16C
    L_8005E150:
    lwz r3, 0x64(r31)
    lwz r0, 0x64(r29)
    add r3, r3, r25
    add r4, r0, r25
    bl fn_801FC948
    addi r25, r25, 0x30
    addi r26, r26, 0x1
    L_8005E16C:
    lwz r0, 0x8(r27)
    cmpw r26, r0
    blt L_8005E150
    mr r3, r29
    bl fn_8006C5FC
    L_8005E180:
    addi r3, r31, 0x10
    addi r4, r29, 0x10
    bl fn_801FC948
    lwz r0, 0x54(r31)
    cmplwi r0, 0x0
    beq L_8005E1A4
    mr r3, r31
    mr r4, r29
    bl fn_8014D9D0
    L_8005E1A4:
    lfs f0, 0x58(r31)
    stfs f0, 0x58(r29)
    L_8005E1AC:
    subi r27, r30, 0x1
    subic. r0, r27, 0x1
    blt L_8005E214
    bl fn_80060B30
    lwz r0, 0x0(r29)
    mr r26, r3
    lwz r4, 0x0(r3)
    or r0, r0, r28
    or r0, r4, r0
    stw r0, 0x0(r3)
    stw r29, 0x4(r3)
    lwz r0, 0x90(r29)
    stw r0, 0x90(r3)
    stw r26, 0x8c(r29)
    bl fn_800606CC
    lbz r0, 0x87(r29)
    mr r3, r29
    mr r4, r26
    stb r0, 0x87(r26)
    bl fn_8005E3EC
    mr r3, r26
    mr r5, r28
    subi r4, r27, 0x1
    bl fn_8005DED8
    mr r3, r26
    bl fn_8005E4F0
    L_8005E214:
    mr r3, r29
    bl fn_8005E6D0
    mr. r30, r3
    beq L_8005E29C
    mr r3, r29
    bl fn_8005E638
    mr r28, r3
    mr r3, r29
    bl fn_8005E678
    lbz r8, 0xb(r30)
    lis r4, 0x8081
    lwz r0, 0x88(r30)
    addi r5, r28, 0x1
    mullw r6, r8, r3
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    mr r3, r29
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r0, r0, r4
    stb r0, 0xb(r1)
    clrlwi r4, r0, 24
    bl fn_8005EA70
    lbz r4, 0x8(r1)
    mr r3, r29
    lbz r5, 0x9(r1)
    lbz r6, 0xa(r1)
    bl fn_8005EAA0
    L_8005E29C:
    mr r4, r31
    L_8005E2A0:
    lwz r3, 0x4(r4)
    cmplwi r3, 0x0
    beq L_8005E2C0
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005E2C0
    mr r4, r3
    b L_8005E2A0
    L_8005E2C0:
    cmplwi r4, 0x0
    beq L_8005E3D8
    mr r6, r31
    L_8005E2CC:
    lwz r3, 0x4(r6)
    cmplwi r3, 0x0
    beq L_8005E2EC
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005E2EC
    mr r6, r3
    b L_8005E2CC
    L_8005E2EC:
    li r5, 0x0
    L_8005E2F0:
    lwz r6, 0x8c(r6)
    cmplwi r6, 0x0
    beq L_8005E304
    addi r5, r5, 0x1
    b L_8005E2F0
    L_8005E304:
    mr r7, r31
    L_8005E308:
    lwz r3, 0x4(r7)
    cmplwi r3, 0x0
    beq L_8005E328
    lwz r0, 0x8c(r3)
    cmplwi r0, 0x0
    beq L_8005E328
    mr r7, r3
    b L_8005E308
    L_8005E328:
    li r6, 0x0
    L_8005E32C:
    cmplw r7, r31
    bne L_8005E338
    b L_8005E350
    L_8005E338:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L_8005E34C
    addi r6, r6, 0x1
    b L_8005E32C
    L_8005E34C:
    li r6, 0x0
    L_8005E350:
    lbz r7, 0xb(r4)
    lis r3, 0x8081
    lwz r0, 0x88(r4)
    addi r4, r5, 0x1
    mullw r5, r7, r6
    subi r6, r3, 0x7f7f
    stw r0, 0xc(r1)
    lbz r0, 0xf(r1)
    divw r3, r5, r4
    subf r3, r3, r7
    mullw r0, r3, r0
    mulhw r3, r6, r0
    add r0, r3, r0
    srawi r0, r0, 7
    srwi r3, r0, 31
    add r3, r0, r3
    clrlwi r0, r3, 24
    stb r3, 0xf(r1)
    cmplwi r0, 0xff
    stb r3, 0xb(r31)
    beq L_8005E3B4
    lwz r0, 0x0(r31)
    ori r0, r0, 0x20
    stw r0, 0x0(r31)
    b L_8005E3C0
    L_8005E3B4:
    lwz r0, 0x0(r31)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r31)
    L_8005E3C0:
    lbz r0, 0xc(r1)
    lbz r3, 0xd(r1)
    stb r0, 0x8(r31)
    lbz r0, 0xe(r1)
    stb r3, 0x9(r31)
    stb r0, 0xa(r31)
    L_8005E3D8:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_8005E3EC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr. r27, r3
    mr r28, r4
    beq L_8005E4DC
    cmplwi r28, 0x0
    beq L_8005E4DC
    b L_8005E428
    L_8005E414:
    lwz r30, 0x40(r3)
    cmplwi r30, 0x0
    beq L_8005E424
    b L_8005E434
    L_8005E424:
    lwz r3, 0x4(r3)
    L_8005E428:
    cmplwi r3, 0x0
    bne L_8005E414
    li r30, 0x0
    L_8005E434:
    li r29, 0x0
    li r31, 0x0
    b L_8005E45C
    L_8005E440:
    lwz r3, 0x60(r27)
    lwz r0, 0x60(r28)
    add r3, r3, r31
    add r4, r0, r31
    bl fn_801FC948
    addi r31, r31, 0x30
    addi r29, r29, 0x1
    L_8005E45C:
    lwz r0, 0x8(r30)
    cmpw r29, r0
    blt L_8005E440
    lwz r0, 0x64(r27)
    cmplwi r0, 0x0
    beq L_8005E4B0
    li r29, 0x0
    mr r31, r29
    b L_8005E49C
    L_8005E480:
    lwz r3, 0x64(r27)
    lwz r0, 0x64(r28)
    add r3, r3, r31
    add r4, r0, r31
    bl fn_801FC948
    addi r31, r31, 0x30
    addi r29, r29, 0x1
    L_8005E49C:
    lwz r0, 0x8(r30)
    cmpw r29, r0
    blt L_8005E480
    mr r3, r28
    bl fn_8006C5FC
    L_8005E4B0:
    addi r3, r27, 0x10
    addi r4, r28, 0x10
    bl fn_801FC948
    lwz r0, 0x54(r27)
    cmplwi r0, 0x0
    beq L_8005E4D4
    mr r3, r27
    mr r4, r28
    bl fn_8014D9D0
    L_8005E4D4:
    lfs f0, 0x58(r27)
    stfs f0, 0x58(r28)
    L_8005E4DC:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8005E4F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mr r5, r3
    L_8005E4F8:
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq L_8005E518
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005E518
    mr r5, r4
    b L_8005E4F8
    L_8005E518:
    cmplwi r5, 0x0
    beq L_8005E630
    mr r7, r3
    L_8005E524:
    lwz r4, 0x4(r7)
    cmplwi r4, 0x0
    beq L_8005E544
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005E544
    mr r7, r4
    b L_8005E524
    L_8005E544:
    li r6, 0x0
    L_8005E548:
    lwz r7, 0x8c(r7)
    cmplwi r7, 0x0
    beq L_8005E55C
    addi r6, r6, 0x1
    b L_8005E548
    L_8005E55C:
    mr r8, r3
    L_8005E560:
    lwz r4, 0x4(r8)
    cmplwi r4, 0x0
    beq L_8005E580
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005E580
    mr r8, r4
    b L_8005E560
    L_8005E580:
    li r7, 0x0
    L_8005E584:
    cmplw r8, r3
    bne L_8005E590
    b L_8005E5A8
    L_8005E590:
    lwz r8, 0x8c(r8)
    cmplwi r8, 0x0
    beq L_8005E5A4
    addi r7, r7, 0x1
    b L_8005E584
    L_8005E5A4:
    li r7, 0x0
    L_8005E5A8:
    lbz r8, 0xb(r5)
    lis r4, 0x8081
    lwz r0, 0x88(r5)
    addi r5, r6, 0x1
    mullw r6, r8, r7
    subi r7, r4, 0x7f7f
    stw r0, 0x8(r1)
    lbz r0, 0xb(r1)
    divw r4, r6, r5
    subf r4, r4, r8
    mullw r0, r4, r0
    mulhw r4, r7, r0
    add r0, r4, r0
    srawi r0, r0, 7
    srwi r4, r0, 31
    add r4, r0, r4
    clrlwi r0, r4, 24
    stb r4, 0xb(r1)
    cmplwi r0, 0xff
    stb r4, 0xb(r3)
    beq L_8005E60C
    lwz r0, 0x0(r3)
    ori r0, r0, 0x20
    stw r0, 0x0(r3)
    b L_8005E618
    L_8005E60C:
    lwz r0, 0x0(r3)
    rlwinm r0, r0, 0, 27, 25
    stw r0, 0x0(r3)
    L_8005E618:
    lbz r0, 0x8(r1)
    lbz r4, 0x9(r1)
    stb r0, 0x8(r3)
    lbz r0, 0xa(r1)
    stb r4, 0x9(r3)
    stb r0, 0xa(r3)
    L_8005E630:
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E638(...) {
    nofralloc
    L_8005E638:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beq L_8005E658
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005E658
    mr r3, r4
    b fn_8005E638
    L_8005E658:
    li r4, 0x0
    L_8005E65C:
    lwz r3, 0x8c(r3)
    cmplwi r3, 0x0
    beq L_8005E670
    addi r4, r4, 0x1
    b L_8005E65C
    L_8005E670:
    mr r3, r4
    blr
}

asm void fn_8005E678(...) {
    nofralloc
    mr r4, r3
    L_8005E67C:
    lwz r5, 0x4(r4)
    cmplwi r5, 0x0
    beq L_8005E69C
    lwz r0, 0x8c(r5)
    cmplwi r0, 0x0
    beq L_8005E69C
    mr r4, r5
    b L_8005E67C
    L_8005E69C:
    li r5, 0x0
    L_8005E6A0:
    cmplw r4, r3
    bne L_8005E6B0
    mr r3, r5
    blr
    L_8005E6B0:
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beq L_8005E6C8
    mr r4, r0
    addi r5, r5, 0x1
    b L_8005E6A0
    L_8005E6C8:
    li r3, 0x0
    blr
}

asm void fn_8005E6D0(...) {
    nofralloc
    L_8005E6D0:
    lwz r4, 0x4(r3)
    cmplwi r4, 0x0
    beqlr
    lwz r0, 0x8c(r4)
    cmplwi r0, 0x0
    beqlr
    mr r3, r4
    b fn_8005E6D0
    blr
}

asm void fn_8005E6F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    mr r3, r4
    mr r4, r5
    bl fn_8006CB94
    lwz r0, 0x4c(r30)
    cmplw r3, r0
    beq L_8005E72C
    stw r3, 0x4c(r30)
    L_8005E72C:
    cmplwi r31, 0x0
    beq L_8005E73C
    mr r3, r31
    bl fn_8006CB6C
    L_8005E73C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E754(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x4c(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_8006CB94
    lwz r0, 0x4c(r30)
    cmplw r3, r0
    beq L_8005E78C
    stw r3, 0x4c(r30)
    L_8005E78C:
    cmplwi r31, 0x0
    beq L_8005E79C
    mr r3, r31
    bl fn_8006CB6C
    L_8005E79C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E7B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x40(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_80065148
    lwz r0, 0x40(r30)
    cmplw r3, r0
    beq L_8005E7EC
    stw r3, 0x40(r30)
    L_8005E7EC:
    cmplwi r31, 0x0
    beq L_8005E7FC
    mr r3, r31
    bl fn_80065128
    L_8005E7FC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E814(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r31, 0x48(r3)
    mr r3, r4
    li r4, 0x0
    bl fn_8006BF40
    lwz r0, 0x48(r30)
    cmplw r3, r0
    beq L_8005E84C
    stw r3, 0x48(r30)
    L_8005E84C:
    cmplwi r31, 0x0
    beq L_8005E85C
    mr r3, r31
    bl fn_8006BEF0
    L_8005E85C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8005E874(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stfd f31, 0x30(r1)
    psq_st f31, 0x38(r1), 0, 0
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    lwz r31, 0x44(r3)
    mr r30, r3
    mr r3, r4
    li r4, 0x0
    bl fn_80062C14
    lwz r0, 0x44(r30)
    cmplw r3, r0
    beq L_8005EA10
    stw r3, 0x44(r30)
    lis r0, 0x4330
    lfd f1, lbl_80366BC8(r0)
    mr r4, r30
    lwz r3, 0x14(r3)
    stw r0, 0x8(r1)
    xoris r0, r3, 0x8000
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f31, f0, f1
    b L_8005E8F0
    L_8005E8DC:
    lwz r3, 0x44(r4)
    cmplwi r3, 0x0
    beq L_8005E8EC
    b L_8005E8FC
    L_8005E8EC:
    lwz r4, 0x4(r4)
    L_8005E8F0:
    cmplwi r4, 0x0
    bne L_8005E8DC
    li r3, 0x0
    L_8005E8FC:
    cmplwi r3, 0x0
    beq L_8005EA10
    lwz r0, 0x0(r30)
    lfs f0, lbl_80366BC0(r0)
    rlwinm r0, r0, 0, 28, 26
    fcmpo cr0, f31, f0
    stw r0, 0x0(r30)
    blt L_8005E944
    lwz r4, 0x18(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r0, r4, 0x8000
    lfd f1, lbl_80366BC8(r0)
    stw r0, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    ble L_8005E970
    L_8005E944:
    lwz r5, 0x18(r3)
    lis r4, 0x4330
    lwz r0, 0x0(r30)
    xoris r5, r5, 0x8000
    stw r4, 0x8(r1)
    ori r0, r0, 0x10
    lfd f1, lbl_80366BC8(r0)
    stw r5, 0xc(r1)
    lfd f0, 0x8(r1)
    stw r0, 0x0(r30)
    fsubs f31, f0, f1
    L_8005E970:
    lwz r4, 0x14(r3)
    lis r0, 0x4330
    stw r0, 0x8(r1)
    xoris r4, r4, 0x8000
    lfd f1, lbl_80366BC8(r0)
    stw r4, 0xc(r1)
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne L_8005E9AC
    stw r4, 0x14(r1)
    stw r0, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f31, f0, f1
    L_8005E9AC:
    lis r4, 0x1
    fctiwz f0, f31
    subi r0, r4, 0x1
    sth r0, 0x7c(r30)
    sth r0, 0x7e(r30)
    sth r0, 0x80(r30)
    stfd f0, 0x18(r1)
    sth r0, 0x82(r30)
    lwz r4, 0x1c(r1)
    bl fn_800648F4
    cmplwi r3, 0x0
    beq L_8005EA0C
    mr r5, r3
    mr r6, r30
    li r4, 0x0
    b L_8005EA00
    L_8005E9EC:
    lhz r0, 0x4(r5)
    addi r5, r5, 0x2
    addi r4, r4, 0x1
    sth r0, 0x7c(r6)
    addi r6, r6, 0x2
    L_8005EA00:
    lhz r0, 0x2(r3)
    cmpw r4, r0
    blt L_8005E9EC
    L_8005EA0C:
    stfs f31, 0x58(r30)
    L_8005EA10:
    cmplwi r31, 0x0
    beq L_8005EA20
    mr r3, r31
    bl fn_80062BF4
    L_8005EA20:
    psq_l f31, 0x38(r1), 0, 0
    lwz r0, 0x44(r1)
    lfd f31, 0x30(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

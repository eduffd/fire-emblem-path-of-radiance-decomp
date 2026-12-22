extern void fn_801DD3A8(...);
extern void fn_801DD57C(...);
extern void fn_801DD888(...);
extern void fn_801DDA30(...);
extern void fn_801DDBC4(...);
extern void fn_801DDE64(...);
extern void fn_801DDFC8(...);
extern void fn_801DE008(...);
extern void fn_801DE77C(...);
extern void fn_801DEAF0(...);
extern void fn_801DEB28(...);
extern void fn_801DEBDC(...);
extern void fn_801DEC18(...);
extern void fn_801DED50(...);
extern void fn_801DEE84(...);
extern void fn_801DEF94(...);
extern void fn_801DEFAC(...);
extern void fn_801DEFC0(...);
extern void fn_801DF000(...);
extern void fn_800056CC(...);
extern void fn_80006298(...);
extern void fn_800062CC(...);
extern void fn_8000CA70(...);
extern void fn_80015FA8(...);
extern void fn_80016200(...);
extern void fn_80047F18(...);
extern void fn_800C0A28(...);
extern void fn_800C1300(...);
extern void fn_800C24C8(...);
extern void fn_800C2544(...);
extern void fn_800E744C(...);
extern void fn_800E7538(...);
extern void fn_8010D4FC(...);
extern void fn_80149CA4(...);
extern void fn_8014AAB0(...);
extern void fn_80177AE0(...);
extern void fn_801DF9D8(...);
extern void fn_801E0620(...);
extern unsigned char lbl_8027A3F8;
extern unsigned char lbl_8027EF04;
extern unsigned char lbl_8027F7F0;
extern unsigned char lbl_802983F0;
extern unsigned char lbl_80298418;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8031E7AC;
extern unsigned char lbl_80329BF8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80365CE0;

asm void fn_801DD3A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, 0x2
    li r6, 0x0
    stw r0, 0x14(r1)
    subi r12, r5, 0x6000
    stw r31, 0xc(r1)
    L_801DD3C4:
    lwz r31, 0x0(r3)
    add r9, r31, r12
    lwz r5, 0x40(r9)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD3E4
    li r0, 0x0
    b L_801DD400
    L_801DD3E4:
    lwz r5, 0x44(r9)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DD3FC
    li r0, 0x0
    b L_801DD400
    L_801DD3FC:
    li r0, 0x1
    L_801DD400:
    clrlwi. r0, r0, 24
    beq L_801DD530
    li r0, 0x2
    lbz r8, 0x63(r9)
    li r7, 0x0
    li r11, 0x2000
    mtctr r0
    L_801DD41C:
    add r10, r31, r11
    lwz r5, 0x40(r10)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD438
    li r0, 0x0
    b L_801DD454
    L_801DD438:
    lwz r5, 0x44(r10)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DD450
    li r0, 0x0
    b L_801DD454
    L_801DD450:
    li r0, 0x1
    L_801DD454:
    clrlwi. r0, r0, 24
    beq L_801DD46C
    lbz r0, 0x62(r10)
    cmpw r8, r0
    bne L_801DD46C
    b L_801DD524
    L_801DD46C:
    addi r11, r11, 0x4000
    add r10, r31, r11
    lwz r5, 0x40(r10)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD48C
    li r0, 0x0
    b L_801DD4A8
    L_801DD48C:
    lwz r5, 0x44(r10)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DD4A4
    li r0, 0x0
    b L_801DD4A8
    L_801DD4A4:
    li r0, 0x1
    L_801DD4A8:
    clrlwi. r0, r0, 24
    beq L_801DD4C0
    lbz r0, 0x62(r10)
    cmpw r8, r0
    bne L_801DD4C0
    b L_801DD524
    L_801DD4C0:
    addi r11, r11, 0x4000
    add r10, r31, r11
    lwz r5, 0x40(r10)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD4E0
    li r0, 0x0
    b L_801DD4FC
    L_801DD4E0:
    lwz r5, 0x44(r10)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DD4F8
    li r0, 0x0
    b L_801DD4FC
    L_801DD4F8:
    li r0, 0x1
    L_801DD4FC:
    clrlwi. r0, r0, 24
    beq L_801DD514
    lbz r0, 0x62(r10)
    cmpw r8, r0
    bne L_801DD514
    b L_801DD524
    L_801DD514:
    addi r11, r11, 0x4000
    addi r7, r7, 0x2
    bdnz L_801DD41C
    li r10, 0x0
    L_801DD524:
    cmplwi r10, 0x0
    beq L_801DD530
    b L_801DD544
    L_801DD530:
    addi r6, r6, 0x1
    addi r12, r12, 0x6000
    cmpwi r6, 0x2
    blt L_801DD3C4
    li r9, 0x0
    L_801DD544:
    li r0, 0x1
    mr r3, r9
    stb r0, 0x60(r9)
    mr r7, r4
    li r4, 0x2000
    li r6, -0x1
    lwz r0, lbl_80365CE0(r0)
    subf r5, r0, r9
    bl fn_800E7538
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DD57C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lis r3, 0x2
    lwz r0, 0x0(r29)
    subi r5, r3, 0x6000
    add r31, r0, r5
    lwz r3, 0x40(r31)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD5C4
    li r0, 0x0
    b L_801DD5E0
    L_801DD5C4:
    lwz r3, 0x44(r31)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801DD5DC
    li r0, 0x0
    b L_801DD5E0
    L_801DD5DC:
    li r0, 0x1
    L_801DD5E0:
    clrlwi. r0, r0, 24
    bne L_801DD5EC
    b L_801DD63C
    L_801DD5EC:
    lwz r0, 0x0(r29)
    addi r5, r5, 0x6000
    add r31, r0, r5
    lwz r3, 0x40(r31)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD610
    li r0, 0x0
    b L_801DD62C
    L_801DD610:
    lwz r3, 0x44(r31)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801DD628
    li r0, 0x0
    b L_801DD62C
    L_801DD628:
    li r0, 0x1
    L_801DD62C:
    clrlwi. r0, r0, 24
    bne L_801DD638
    b L_801DD63C
    L_801DD638:
    li r31, 0x0
    L_801DD63C:
    mr r3, r31
    li r4, 0x0
    li r5, 0x6000
    bl fn_80006298
    li r0, 0x6000
    lis r8, lbl_8032FFF0@ha
    lis r3, 0x4645
    stw r0, 0x4c(r31)
    addi r0, r3, 0x384a
    lis r7, lbl_8032E788@ha
    lis r3, 0x2005
    stw r0, 0x40(r31)
    addi r0, r3, 0x201
    addi r10, r7, lbl_8032E788@l
    stw r0, 0x44(r31)
    li r11, 0x0
    lis r6, lbl_8027EF04@ha
    lis r5, lbl_8027F7F0@ha
    stw r11, 0x48(r31)
    lis r4, lbl_8027A3F8@ha
    addi r4, r4, lbl_8027A3F8@l
    li r0, 0x3
    stw r11, 0x5c(r31)
    addi r8, r8, lbl_8032FFF0@l
    li r7, 0x8
    addi r6, r6, lbl_8027EF04@l
    stw r11, 0x58(r31)
    addi r12, r31, 0xb8
    addi r5, r5, lbl_8027F7F0@l
    addi r3, r1, 0x8
    stb r0, 0x60(r31)
    lis r0, 0x10
    addi r4, r4, 0xd4
    stb r11, 0x61(r31)
    stb r11, 0x62(r31)
    stb r11, 0x63(r31)
    stb r11, 0x64(r31)
    stb r11, 0x65(r31)
    stb r11, 0x66(r31)
    lbz r8, 0x47(r8)
    stb r8, 0x63(r31)
    lwz r8, 0x58(r10)
    lwz r9, 0x5c(r10)
    stw r9, 0x5c(r31)
    stw r8, 0x58(r31)
    lbz r8, 0x51c(r10)
    stb r8, 0x61(r31)
    lbz r8, 0x10(r10)
    stb r8, 0x64(r31)
    stb r7, 0x65(r31)
    lbz r7, 0xa6(r10)
    stb r7, 0x66(r31)
    stw r6, 0x18(r1)
    stw r11, 0xc(r1)
    stw r11, 0x8(r1)
    stw r11, 0x10(r1)
    stb r11, 0x14(r1)
    stw r5, 0x18(r1)
    stb r11, 0x14(r1)
    stw r12, 0x8(r1)
    stw r12, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80177AE0
    lis r3, lbl_8032E788@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032E788@l
    bl fn_80149CA4
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xd9
    bl fn_80177AE0
    addi r3, r1, 0x8
    bl fn_80047F18
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xde
    bl fn_80177AE0
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq L_801DD798
    addi r3, r1, 0x8
    bl fn_80015FA8
    b L_801DD7A0
    L_801DD798:
    addi r3, r1, 0x8
    bl fn_80016200
    L_801DD7A0:
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe3
    bl fn_80177AE0
    lis r3, lbl_8031E16C@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1300
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe8
    bl fn_80177AE0
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C0A28
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xed
    bl fn_80177AE0
    lis r3, lbl_80329BF8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D4FC
    lis r3, lbl_8027F7F0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027F7F0@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801DD844
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801DD844:
    mr r3, r31
    bl fn_801E0620
    stw r31, 0x4(r29)
    mr r3, r31
    mr r7, r30
    lwz r0, lbl_80365CE0(r0)
    lwz r4, 0x4c(r31)
    subf r5, r0, r31
    mr r6, r5
    bl fn_800E7538
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801DD888(...) {
    nofralloc
    lis r4, 0x2
    li r5, 0x0
    subi r11, r4, 0x6000
    L_801DD894:
    lwz r12, 0x0(r3)
    add r8, r12, r11
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD8B4
    li r0, 0x0
    b L_801DD8D0
    L_801DD8B4:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DD8CC
    li r0, 0x0
    b L_801DD8D0
    L_801DD8CC:
    li r0, 0x1
    L_801DD8D0:
    clrlwi. r0, r0, 24
    beq L_801DDA00
    li r0, 0x2
    lbz r7, 0x63(r8)
    li r6, 0x0
    li r10, 0x2000
    mtctr r0
    L_801DD8EC:
    add r9, r12, r10
    lwz r4, 0x40(r9)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD908
    li r0, 0x0
    b L_801DD924
    L_801DD908:
    lwz r4, 0x44(r9)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DD920
    li r0, 0x0
    b L_801DD924
    L_801DD920:
    li r0, 0x1
    L_801DD924:
    clrlwi. r0, r0, 24
    beq L_801DD93C
    lbz r0, 0x62(r9)
    cmpw r7, r0
    bne L_801DD93C
    b L_801DD9F4
    L_801DD93C:
    addi r10, r10, 0x4000
    add r9, r12, r10
    lwz r4, 0x40(r9)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD95C
    li r0, 0x0
    b L_801DD978
    L_801DD95C:
    lwz r4, 0x44(r9)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DD974
    li r0, 0x0
    b L_801DD978
    L_801DD974:
    li r0, 0x1
    L_801DD978:
    clrlwi. r0, r0, 24
    beq L_801DD990
    lbz r0, 0x62(r9)
    cmpw r7, r0
    bne L_801DD990
    b L_801DD9F4
    L_801DD990:
    addi r10, r10, 0x4000
    add r9, r12, r10
    lwz r4, 0x40(r9)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DD9B0
    li r0, 0x0
    b L_801DD9CC
    L_801DD9B0:
    lwz r4, 0x44(r9)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DD9C8
    li r0, 0x0
    b L_801DD9CC
    L_801DD9C8:
    li r0, 0x1
    L_801DD9CC:
    clrlwi. r0, r0, 24
    beq L_801DD9E4
    lbz r0, 0x62(r9)
    cmpw r7, r0
    bne L_801DD9E4
    b L_801DD9F4
    L_801DD9E4:
    addi r10, r10, 0x4000
    addi r6, r6, 0x2
    bdnz L_801DD8EC
    li r9, 0x0
    L_801DD9F4:
    cmplwi r9, 0x0
    beq L_801DDA00
    b L_801DDA14
    L_801DDA00:
    addi r5, r5, 0x1
    addi r11, r11, 0x6000
    cmpwi r5, 0x2
    blt L_801DD894
    li r8, 0x0
    L_801DDA14:
    stw r8, 0x4(r3)
    lis r4, lbl_8032FFF0@ha
    addi r4, r4, lbl_8032FFF0@l
    lwz r3, 0x4(r3)
    lbz r0, 0x63(r3)
    stb r0, 0x47(r4)
    blr
}

asm void fn_801DDA30(...) {
    nofralloc
    lis r4, 0x2
    li r12, 0x0
    subi r10, r4, 0x6000
    L_801DDA3C:
    lwz r11, 0x0(r3)
    add r7, r11, r10
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDA5C
    li r0, 0x0
    b L_801DDA78
    L_801DDA5C:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DDA74
    li r0, 0x0
    b L_801DDA78
    L_801DDA74:
    li r0, 0x1
    L_801DDA78:
    clrlwi. r0, r0, 24
    beq L_801DDBAC
    li r0, 0x2
    lbz r6, 0x63(r7)
    li r5, 0x0
    li r9, 0x2000
    mtctr r0
    L_801DDA94:
    add r8, r11, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDAB0
    li r0, 0x0
    b L_801DDACC
    L_801DDAB0:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DDAC8
    li r0, 0x0
    b L_801DDACC
    L_801DDAC8:
    li r0, 0x1
    L_801DDACC:
    clrlwi. r0, r0, 24
    beq L_801DDAE4
    lbz r0, 0x62(r8)
    cmpw r6, r0
    bne L_801DDAE4
    b L_801DDB9C
    L_801DDAE4:
    addi r9, r9, 0x4000
    add r8, r11, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDB04
    li r0, 0x0
    b L_801DDB20
    L_801DDB04:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DDB1C
    li r0, 0x0
    b L_801DDB20
    L_801DDB1C:
    li r0, 0x1
    L_801DDB20:
    clrlwi. r0, r0, 24
    beq L_801DDB38
    lbz r0, 0x62(r8)
    cmpw r6, r0
    bne L_801DDB38
    b L_801DDB9C
    L_801DDB38:
    addi r9, r9, 0x4000
    add r8, r11, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDB58
    li r0, 0x0
    b L_801DDB74
    L_801DDB58:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DDB70
    li r0, 0x0
    b L_801DDB74
    L_801DDB70:
    li r0, 0x1
    L_801DDB74:
    clrlwi. r0, r0, 24
    beq L_801DDB8C
    lbz r0, 0x62(r8)
    cmpw r6, r0
    bne L_801DDB8C
    b L_801DDB9C
    L_801DDB8C:
    addi r9, r9, 0x4000
    addi r5, r5, 0x2
    bdnz L_801DDA94
    li r8, 0x0
    L_801DDB9C:
    cmplwi r8, 0x0
    beq L_801DDBAC
    mr r3, r7
    blr
    L_801DDBAC:
    addi r12, r12, 0x1
    addi r10, r10, 0x6000
    cmpwi r12, 0x2
    blt L_801DDA3C
    li r3, 0x0
    blr
}

asm void fn_801DDBC4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r7, 0x0
    li r8, 0x2000
    stw r0, 0x24(r1)
    li r0, 0x2
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    mtctr r0
    L_801DDBF4:
    lwz r0, 0x0(r3)
    add r6, r0, r8
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDC14
    li r0, 0x0
    b L_801DDC30
    L_801DDC14:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DDC2C
    li r0, 0x0
    b L_801DDC30
    L_801DDC2C:
    li r0, 0x1
    L_801DDC30:
    clrlwi. r0, r0, 24
    beq L_801DDC48
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne L_801DDC48
    b L_801DDD08
    L_801DDC48:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r6, r0, r8
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDC6C
    li r0, 0x0
    b L_801DDC88
    L_801DDC6C:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DDC84
    li r0, 0x0
    b L_801DDC88
    L_801DDC84:
    li r0, 0x1
    L_801DDC88:
    clrlwi. r0, r0, 24
    beq L_801DDCA0
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne L_801DDCA0
    b L_801DDD08
    L_801DDCA0:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r6, r0, r8
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDCC4
    li r0, 0x0
    b L_801DDCE0
    L_801DDCC4:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DDCDC
    li r0, 0x0
    b L_801DDCE0
    L_801DDCDC:
    li r0, 0x1
    L_801DDCE0:
    clrlwi. r0, r0, 24
    beq L_801DDCF8
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne L_801DDCF8
    b L_801DDD08
    L_801DDCF8:
    addi r8, r8, 0x4000
    addi r7, r7, 0x2
    bdnz L_801DDBF4
    li r6, 0x0
    L_801DDD08:
    li r31, 0x0
    li r0, 0x3
    mr r5, r31
    li r7, -0x1
    li r9, 0x2000
    mtctr r0
    L_801DDD20:
    lwz r0, 0x0(r3)
    add r8, r0, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDD40
    li r0, 0x0
    b L_801DDD5C
    L_801DDD40:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DDD58
    li r0, 0x0
    b L_801DDD5C
    L_801DDD58:
    li r0, 0x1
    L_801DDD5C:
    clrlwi. r0, r0, 24
    bne L_801DDD90
    lwz r10, 0x48(r8)
    lis r4, 0x10
    subfc r0, r10, r4
    subfe r0, r0, r0
    andc r0, r10, r0
    cmplw r7, r0
    ble L_801DDD90
    subfc r0, r10, r4
    mr r31, r8
    subfe r0, r0, r0
    andc r7, r10, r0
    L_801DDD90:
    lwz r0, 0x0(r3)
    addi r9, r9, 0x4000
    add r8, r0, r9
    lwz r4, 0x40(r8)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDDB4
    li r0, 0x0
    b L_801DDDD0
    L_801DDDB4:
    lwz r4, 0x44(r8)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DDDCC
    li r0, 0x0
    b L_801DDDD0
    L_801DDDCC:
    li r0, 0x1
    L_801DDDD0:
    clrlwi. r0, r0, 24
    bne L_801DDE04
    lwz r10, 0x48(r8)
    lis r4, 0x10
    subfc r0, r10, r4
    subfe r0, r0, r0
    andc r0, r10, r0
    cmplw r7, r0
    ble L_801DDE04
    subfc r0, r10, r4
    mr r31, r8
    subfe r0, r0, r0
    andc r7, r10, r0
    L_801DDE04:
    addi r9, r9, 0x4000
    addi r5, r5, 0x1
    bdnz L_801DDD20
    lwz r5, 0x4c(r6)
    mr r3, r31
    mr r4, r6
    bl fn_800062CC
    stb r29, 0x62(r31)
    mr r3, r31
    bl fn_801E0620
    lwz r0, lbl_80365CE0(r0)
    mr r3, r31
    lwz r4, 0x4c(r31)
    mr r7, r30
    subf r5, r0, r31
    mr r6, r5
    bl fn_800E7538
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801DDE64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r7, 0x0
    li r9, 0x2000
    stw r0, 0x14(r1)
    li r0, 0x2
    mtctr r0
    L_801DDE80:
    lwz r0, 0x0(r3)
    add r8, r0, r9
    lwz r6, 0x40(r8)
    subis r0, r6, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDEA0
    li r0, 0x0
    b L_801DDEBC
    L_801DDEA0:
    lwz r6, 0x44(r8)
    subis r0, r6, 0x2005
    cmplwi r0, 0x201
    beq L_801DDEB8
    li r0, 0x0
    b L_801DDEBC
    L_801DDEB8:
    li r0, 0x1
    L_801DDEBC:
    clrlwi. r0, r0, 24
    beq L_801DDED4
    lbz r0, 0x62(r8)
    cmpw r4, r0
    bne L_801DDED4
    b L_801DDF94
    L_801DDED4:
    lwz r0, 0x0(r3)
    addi r9, r9, 0x4000
    add r8, r0, r9
    lwz r6, 0x40(r8)
    subis r0, r6, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDEF8
    li r0, 0x0
    b L_801DDF14
    L_801DDEF8:
    lwz r6, 0x44(r8)
    subis r0, r6, 0x2005
    cmplwi r0, 0x201
    beq L_801DDF10
    li r0, 0x0
    b L_801DDF14
    L_801DDF10:
    li r0, 0x1
    L_801DDF14:
    clrlwi. r0, r0, 24
    beq L_801DDF2C
    lbz r0, 0x62(r8)
    cmpw r4, r0
    bne L_801DDF2C
    b L_801DDF94
    L_801DDF2C:
    lwz r0, 0x0(r3)
    addi r9, r9, 0x4000
    add r8, r0, r9
    lwz r6, 0x40(r8)
    subis r0, r6, 0x4645
    cmplwi r0, 0x384a
    beq L_801DDF50
    li r0, 0x0
    b L_801DDF6C
    L_801DDF50:
    lwz r6, 0x44(r8)
    subis r0, r6, 0x2005
    cmplwi r0, 0x201
    beq L_801DDF68
    li r0, 0x0
    b L_801DDF6C
    L_801DDF68:
    li r0, 0x1
    L_801DDF6C:
    clrlwi. r0, r0, 24
    beq L_801DDF84
    lbz r0, 0x62(r8)
    cmpw r4, r0
    bne L_801DDF84
    b L_801DDF94
    L_801DDF84:
    addi r9, r9, 0x4000
    addi r7, r7, 0x2
    bdnz L_801DDE80
    li r8, 0x0
    L_801DDF94:
    li r0, 0x1
    mr r3, r8
    stb r0, 0x60(r8)
    mr r7, r5
    li r4, 0x2000
    li r6, -0x1
    lwz r0, lbl_80365CE0(r0)
    subf r5, r0, r8
    bl fn_800E7538
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DDFC8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032E788@ha
    mr r6, r4
    stw r0, 0x14(r1)
    mr r0, r5
    clrlwi r5, r6, 24
    li r4, 0x0
    addi r3, r3, lbl_8032E788@l
    clrlwi r6, r0, 24
    li r7, 0x1
    bl fn_8014AAB0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DE008(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r8, lbl_8032FFF0@ha
    stw r0, 0x64(r1)
    li r0, 0x3
    stmw r26, 0x48(r1)
    mr r27, r4
    addi r4, r8, lbl_8032FFF0@l
    mr r30, r7
    li r31, 0x0
    mr r28, r5
    mr r26, r3
    mr r29, r6
    mr r5, r31
    li r7, 0x2000
    stb r27, 0x47(r4)
    li r4, -0x1
    mtctr r0
    L_801DE050:
    lwz r0, 0x0(r26)
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE070
    li r0, 0x0
    b L_801DE08C
    L_801DE070:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801DE088
    li r0, 0x0
    b L_801DE08C
    L_801DE088:
    li r0, 0x1
    L_801DE08C:
    clrlwi. r0, r0, 24
    bne L_801DE0C0
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r4, r0
    ble L_801DE0C0
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r4, r8, r0
    L_801DE0C0:
    lwz r0, 0x0(r26)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE0E4
    li r0, 0x0
    b L_801DE100
    L_801DE0E4:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801DE0FC
    li r0, 0x0
    b L_801DE100
    L_801DE0FC:
    li r0, 0x1
    L_801DE100:
    clrlwi. r0, r0, 24
    bne L_801DE134
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r4, r0
    ble L_801DE134
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r4, r8, r0
    L_801DE134:
    addi r7, r7, 0x4000
    addi r5, r5, 0x1
    bdnz L_801DE050
    mr r3, r31
    li r4, 0x0
    li r5, 0x4000
    bl fn_80006298
    li r0, 0x4000
    li r6, 0x0
    lis r3, 0x4645
    stw r0, 0x4c(r31)
    addi r0, r3, 0x384a
    li r4, 0x2
    lis r3, 0x2005
    stw r0, 0x40(r31)
    addi r0, r3, 0x201
    addi r5, r1, 0x1c
    stw r0, 0x44(r31)
    lis r3, lbl_8032FFF0@ha
    addi r3, r3, lbl_8032FFF0@l
    li r0, 0x5
    stw r6, 0x48(r31)
    mr r7, r3
    stw r6, 0x5c(r31)
    stw r6, 0x58(r31)
    stb r4, 0x60(r31)
    stb r6, 0x61(r31)
    stb r27, 0x62(r31)
    stb r6, 0x63(r31)
    stb r6, 0x64(r31)
    stb r6, 0x65(r31)
    stb r6, 0x66(r31)
    stw r6, 0x5c(r31)
    stw r6, 0x58(r31)
    stb r6, 0x1c(r1)
    stb r6, 0x1d(r1)
    stb r6, 0x1e(r1)
    stb r6, 0x1f(r1)
    stb r6, 0x20(r1)
    stb r6, 0x21(r1)
    stb r6, 0x22(r1)
    stb r6, 0x23(r1)
    stb r6, 0x24(r1)
    stb r6, 0x25(r1)
    stb r6, 0x26(r1)
    stb r6, 0x27(r1)
    stb r6, 0x28(r1)
    stb r6, 0x29(r1)
    stb r6, 0x2a(r1)
    stb r6, 0x2b(r1)
    stb r6, 0x2c(r1)
    stb r6, 0x2d(r1)
    stb r6, 0x2e(r1)
    stb r6, 0x2f(r1)
    stb r6, 0x30(r1)
    stb r6, 0x31(r1)
    stb r6, 0x32(r1)
    stb r6, 0x33(r1)
    stb r6, 0x34(r1)
    stb r6, 0x35(r1)
    stb r6, 0x36(r1)
    stb r6, 0x37(r1)
    stb r6, 0x38(r1)
    stb r6, 0x39(r1)
    stb r6, 0x3a(r1)
    stb r6, 0x3b(r1)
    stb r6, 0x3c(r1)
    stb r6, 0x3d(r1)
    stb r6, 0x3e(r1)
    stb r6, 0x3f(r1)
    stb r6, 0x40(r1)
    stb r6, 0x41(r1)
    stb r6, 0x42(r1)
    stb r6, 0x43(r1)
    mtctr r0
    L_801DE260:
    lbz r8, 0x12(r7)
    cmplwi r8, 0x0
    beq L_801DE310
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq L_801DE310
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq L_801DE310
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq L_801DE310
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq L_801DE310
    lbzx r4, r5, r8
    addi r0, r4, 0x1
    stbx r0, r5, r8
    lbz r8, 0x13(r7)
    addi r7, r7, 0x1
    cmplwi r8, 0x0
    beq L_801DE310
    lbzx r4, r5, r8
    addi r7, r7, 0x1
    addi r6, r6, 0x5
    addi r0, r4, 0x1
    stbx r0, r5, r8
    bdnz L_801DE260
    L_801DE310:
    li r6, 0x0
    lwz r9, lbl_80365CE0(r0)
    L_801DE318:
    li r0, 0x2
    li r5, 0x0
    li r8, 0x2000
    mtctr r0
    L_801DE328:
    add r7, r9, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE344
    li r0, 0x0
    b L_801DE360
    L_801DE344:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DE35C
    li r0, 0x0
    b L_801DE360
    L_801DE35C:
    li r0, 0x1
    L_801DE360:
    clrlwi. r0, r0, 24
    beq L_801DE378
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne L_801DE378
    b L_801DE430
    L_801DE378:
    addi r8, r8, 0x4000
    add r7, r9, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE398
    li r0, 0x0
    b L_801DE3B4
    L_801DE398:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DE3B0
    li r0, 0x0
    b L_801DE3B4
    L_801DE3B0:
    li r0, 0x1
    L_801DE3B4:
    clrlwi. r0, r0, 24
    beq L_801DE3CC
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne L_801DE3CC
    b L_801DE430
    L_801DE3CC:
    addi r8, r8, 0x4000
    add r7, r9, r8
    lwz r4, 0x40(r7)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE3EC
    li r0, 0x0
    b L_801DE408
    L_801DE3EC:
    lwz r4, 0x44(r7)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DE404
    li r0, 0x0
    b L_801DE408
    L_801DE404:
    li r0, 0x1
    L_801DE408:
    clrlwi. r0, r0, 24
    beq L_801DE420
    lbz r0, 0x62(r7)
    cmpw r6, r0
    bne L_801DE420
    b L_801DE430
    L_801DE420:
    addi r8, r8, 0x4000
    addi r5, r5, 0x2
    bdnz L_801DE328
    li r7, 0x0
    L_801DE430:
    cmplwi r7, 0x0
    beq L_801DE454
    lbz r7, 0x61(r7)
    cmplwi r7, 0x28
    bge L_801DE454
    addi r5, r1, 0x1c
    lbzx r4, r5, r7
    addi r0, r4, 0x1
    stbx r0, r5, r7
    L_801DE454:
    addi r6, r6, 0x1
    cmpwi r6, 0x5
    blt L_801DE318
    li r0, 0xd
    addi r5, r1, 0x1d
    li r4, 0x1
    mtctr r0
    L_801DE470:
    lbz r0, 0x0(r5)
    extsb. r0, r0
    bne L_801DE484
    clrlwi r0, r4, 24
    b L_801DE4C4
    L_801DE484:
    lbz r0, 0x1(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_801DE49C
    clrlwi r0, r4, 24
    b L_801DE4C4
    L_801DE49C:
    lbz r0, 0x2(r5)
    addi r4, r4, 0x1
    extsb. r0, r0
    bne L_801DE4B4
    clrlwi r0, r4, 24
    b L_801DE4C4
    L_801DE4B4:
    addi r5, r5, 0x3
    addi r4, r4, 0x1
    bdnz L_801DE470
    li r0, 0x0
    L_801DE4C4:
    stb r0, 0x61(r31)
    li r0, 0x1
    li r6, 0x0
    li r4, 0x3
    stb r0, 0x64(r31)
    li r0, 0x3
    mr r5, r6
    stb r4, 0x65(r31)
    stb r28, 0x66(r31)
    mtctr r0
    L_801DE4EC:
    lbz r0, 0x12(r3)
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    lbz r0, 0x13(r3)
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    cmplwi r0, 0x0
    beq L_801DE5BC
    addi r6, r6, 0x1
    addi r3, r3, 0x1
    addi r5, r5, 0x9
    bdnz L_801DE4EC
    L_801DE5BC:
    addi r0, r6, 0x1
    lis r3, lbl_8032E788@ha
    lbz r4, 0x61(r31)
    addi r3, r3, lbl_8032E788@l
    lbz r5, 0x66(r31)
    clrlwi r6, r29, 24
    clrlwi r7, r0, 24
    bl fn_8014AAB0
    lis r3, lbl_8027EF04@ha
    li r6, 0x0
    addi r0, r3, lbl_8027EF04@l
    stb r6, 0x14(r1)
    lis r3, lbl_8027F7F0@ha
    lis r4, lbl_8027A3F8@ha
    stw r0, 0x18(r1)
    addi r5, r3, lbl_8027F7F0@l
    addi r4, r4, lbl_8027A3F8@l
    addi r7, r31, 0xb8
    stw r6, 0xc(r1)
    lis r0, 0x10
    addi r3, r1, 0x8
    addi r4, r4, 0xd4
    stw r6, 0x8(r1)
    stw r6, 0x10(r1)
    stw r5, 0x18(r1)
    stb r6, 0x14(r1)
    stw r7, 0x8(r1)
    stw r7, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80177AE0
    lis r3, lbl_8032E788@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032E788@l
    bl fn_80149CA4
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xd9
    bl fn_80177AE0
    addi r3, r1, 0x8
    bl fn_80047F18
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xde
    bl fn_80177AE0
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq L_801DE694
    addi r3, r1, 0x8
    bl fn_80015FA8
    b L_801DE69C
    L_801DE694:
    addi r3, r1, 0x8
    bl fn_80016200
    L_801DE69C:
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe3
    bl fn_80177AE0
    lis r3, lbl_8031E16C@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1300
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe8
    bl fn_80177AE0
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C0A28
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xed
    bl fn_80177AE0
    lis r3, lbl_80329BF8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D4FC
    lis r3, lbl_8027F7F0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027F7F0@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801DE740
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801DE740:
    mr r3, r31
    bl fn_801E0620
    stw r31, 0x4(r26)
    mr r3, r31
    mr r7, r30
    lwz r0, lbl_80365CE0(r0)
    lwz r4, 0x4c(r31)
    subf r5, r0, r31
    mr r6, r5
    bl fn_800E7538
    lmw r26, 0x48(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801DE77C(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r6, lbl_8032FFF0@ha
    li r7, 0x2000
    stw r0, 0x34(r1)
    li r0, 0x3
    stw r31, 0x2c(r1)
    li r31, 0x0
    stw r30, 0x28(r1)
    mr r30, r5
    mr r5, r31
    stw r29, 0x24(r1)
    mr r29, r4
    addi r4, r6, lbl_8032FFF0@l
    stw r28, 0x20(r1)
    mr r28, r3
    stb r29, 0x47(r4)
    li r4, -0x1
    mtctr r0
    L_801DE7C8:
    lwz r0, 0x0(r28)
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE7E8
    li r0, 0x0
    b L_801DE804
    L_801DE7E8:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801DE800
    li r0, 0x0
    b L_801DE804
    L_801DE800:
    li r0, 0x1
    L_801DE804:
    clrlwi. r0, r0, 24
    bne L_801DE838
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r4, r0
    ble L_801DE838
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r4, r8, r0
    L_801DE838:
    lwz r0, 0x0(r28)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r3, 0x40(r6)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801DE85C
    li r0, 0x0
    b L_801DE878
    L_801DE85C:
    lwz r3, 0x44(r6)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801DE874
    li r0, 0x0
    b L_801DE878
    L_801DE874:
    li r0, 0x1
    L_801DE878:
    clrlwi. r0, r0, 24
    bne L_801DE8AC
    lwz r8, 0x48(r6)
    lis r3, 0x10
    subfc r0, r8, r3
    subfe r0, r0, r0
    andc r0, r8, r0
    cmplw r4, r0
    ble L_801DE8AC
    subfc r0, r8, r3
    mr r31, r6
    subfe r0, r0, r0
    andc r4, r8, r0
    L_801DE8AC:
    addi r7, r7, 0x4000
    addi r5, r5, 0x1
    bdnz L_801DE7C8
    mr r3, r31
    li r4, 0x0
    li r5, 0x4000
    bl fn_80006298
    li r0, 0x4000
    lis r7, lbl_8032E788@ha
    lis r3, 0x4645
    stw r0, 0x4c(r31)
    addi r0, r3, 0x384a
    lis r6, lbl_8027EF04@ha
    lis r3, 0x2005
    stw r0, 0x40(r31)
    addi r0, r3, 0x201
    lis r5, lbl_8027F7F0@ha
    stw r0, 0x44(r31)
    li r10, 0x0
    lis r4, lbl_8027A3F8@ha
    li r8, 0x2
    stw r10, 0x48(r31)
    addi r4, r4, lbl_8027A3F8@l
    addi r9, r7, lbl_8032E788@l
    addi r6, r6, lbl_8027EF04@l
    stw r10, 0x5c(r31)
    addi r11, r31, 0xb8
    addi r5, r5, lbl_8027F7F0@l
    lis r0, 0x10
    stw r10, 0x58(r31)
    addi r3, r1, 0x8
    addi r4, r4, 0xd4
    stb r8, 0x60(r31)
    stb r10, 0x61(r31)
    stb r29, 0x62(r31)
    stb r10, 0x63(r31)
    stb r10, 0x64(r31)
    stb r10, 0x65(r31)
    stb r10, 0x66(r31)
    lwz r7, 0x58(r9)
    lwz r8, 0x5c(r9)
    stw r8, 0x5c(r31)
    stw r7, 0x58(r31)
    lbz r7, 0x51c(r9)
    stb r7, 0x61(r31)
    lbz r7, 0x10(r9)
    stb r7, 0x64(r31)
    lbz r7, 0x54(r9)
    stb r7, 0x65(r31)
    lbz r7, 0xa6(r9)
    stb r7, 0x66(r31)
    stw r6, 0x18(r1)
    stw r10, 0xc(r1)
    stw r10, 0x8(r1)
    stw r10, 0x10(r1)
    stb r10, 0x14(r1)
    stw r5, 0x18(r1)
    stb r10, 0x14(r1)
    stw r11, 0x8(r1)
    stw r11, 0xc(r1)
    stw r0, 0x10(r1)
    bl fn_80177AE0
    lis r3, lbl_8032E788@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032E788@l
    bl fn_80149CA4
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xd9
    bl fn_80177AE0
    addi r3, r1, 0x8
    bl fn_80047F18
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xde
    bl fn_80177AE0
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    lbz r0, 0x55(r3)
    cmplwi r0, 0x0
    beq L_801DEA04
    addi r3, r1, 0x8
    bl fn_80015FA8
    b L_801DEA0C
    L_801DEA04:
    addi r3, r1, 0x8
    bl fn_80016200
    L_801DEA0C:
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe3
    bl fn_80177AE0
    lis r3, lbl_8031E16C@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C1300
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe8
    bl fn_80177AE0
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C0A28
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xed
    bl fn_80177AE0
    lis r3, lbl_80329BF8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D4FC
    lis r3, lbl_8027F7F0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027F7F0@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801DEAB0
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801DEAB0:
    mr r3, r31
    bl fn_801E0620
    lis r3, lbl_80298418@ha
    stw r31, 0x4(r28)
    addi r3, r3, lbl_80298418@l
    mr r4, r30
    bl fn_8000CA70
    stw r31, 0x54(r3)
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    lwz r28, 0x20(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801DEAF0(...) {
    nofralloc
    lis r4, lbl_8032E788@ha
    addi r4, r4, lbl_8032E788@l
    lbz r0, 0x54(r4)
    cmplwi r0, 0x4
    bnelr
    lbz r0, 0x10(r4)
    cmplwi r0, 0x20
    beqlr
    lwz r5, 0x54(r3)
    li r0, 0x9
    lbz r3, 0x51e(r4)
    stb r3, 0x64(r5)
    stb r0, 0x65(r5)
    blr
}

asm void fn_801DEB28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80365CE0(r0)
    cmplwi r0, 0x0
    beq L_801DEB58
    mr r3, r0
    bl fn_800C24C8
    li r0, 0x0
    stw r0, lbl_80365CE0(r0)
    L_801DEB58:
    lis r3, lbl_8027A3F8@ha
    addi r3, r3, lbl_8027A3F8@l
    addi r3, r3, 0xf2
    crclr 6
    bl fn_800056CC
    lis r3, lbl_8027A3F8@ha
    lis r4, 0xfffe
    addi r5, r3, lbl_8027A3F8@l
    li r3, 0x0
    subi r4, r4, 0x6000
    li r6, 0x0
    addi r5, r5, 0x106
    bl fn_800C2544
    lwz r0, lbl_80364B10(r0)
    stw r3, lbl_80365CE0(r0)
    rlwinm. r0, r0, 0, 27, 27
    beq L_801DEBA8
    la r3, lbl_80365CE0
    bl fn_801DF9D8
    b L_801DEBC8
    L_801DEBA8:
    lis r3, lbl_802983F0@ha
    mr r4, r31
    addi r3, r3, lbl_802983F0@l
    bl fn_8000CA70
    lwz r4, lbl_80365CE0(r0)
    li r0, 0x1
    stw r4, 0x54(r3)
    stw r0, 0x60(r3)
    L_801DEBC8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DEBDC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r3
    stw r0, 0x14(r1)
    lwz r6, 0x54(r3)
    lwz r0, lbl_80365CE0(r0)
    lwz r4, 0x4c(r6)
    mr r3, r6
    subf r5, r0, r6
    mr r6, r5
    bl fn_800E7538
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DEC18(...) {
    nofralloc
    li r0, 0x2
    li r6, 0x0
    li r8, 0x2000
    mtctr r0
    L_801DEC28:
    lwz r0, 0x0(r3)
    add r7, r0, r8
    lwz r5, 0x40(r7)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DEC48
    li r0, 0x0
    b L_801DEC64
    L_801DEC48:
    lwz r5, 0x44(r7)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DEC60
    li r0, 0x0
    b L_801DEC64
    L_801DEC60:
    li r0, 0x1
    L_801DEC64:
    clrlwi. r0, r0, 24
    beq L_801DEC7C
    lbz r0, 0x62(r7)
    cmpw r4, r0
    bne L_801DEC7C
    b L_801DED3C
    L_801DEC7C:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r5, 0x40(r7)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DECA0
    li r0, 0x0
    b L_801DECBC
    L_801DECA0:
    lwz r5, 0x44(r7)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DECB8
    li r0, 0x0
    b L_801DECBC
    L_801DECB8:
    li r0, 0x1
    L_801DECBC:
    clrlwi. r0, r0, 24
    beq L_801DECD4
    lbz r0, 0x62(r7)
    cmpw r4, r0
    bne L_801DECD4
    b L_801DED3C
    L_801DECD4:
    lwz r0, 0x0(r3)
    addi r8, r8, 0x4000
    add r7, r0, r8
    lwz r5, 0x40(r7)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DECF8
    li r0, 0x0
    b L_801DED14
    L_801DECF8:
    lwz r5, 0x44(r7)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DED10
    li r0, 0x0
    b L_801DED14
    L_801DED10:
    li r0, 0x1
    L_801DED14:
    clrlwi. r0, r0, 24
    beq L_801DED2C
    lbz r0, 0x62(r7)
    cmpw r4, r0
    bne L_801DED2C
    b L_801DED3C
    L_801DED2C:
    addi r8, r8, 0x4000
    addi r6, r6, 0x2
    bdnz L_801DEC28
    li r7, 0x0
    L_801DED3C:
    lis r5, lbl_8032FFF0@ha
    stw r7, 0x4(r3)
    addi r3, r5, lbl_8032FFF0@l
    stb r4, 0x47(r3)
    blr
}

asm void fn_801DED50(...) {
    nofralloc
    li r0, 0x2
    li r8, 0x0
    li r7, 0x2000
    mtctr r0
    L_801DED60:
    lwz r0, 0x0(r3)
    add r6, r0, r7
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DED80
    li r0, 0x0
    b L_801DED9C
    L_801DED80:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DED98
    li r0, 0x0
    b L_801DED9C
    L_801DED98:
    li r0, 0x1
    L_801DED9C:
    clrlwi. r0, r0, 24
    beq L_801DEDB8
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne L_801DEDB8
    mr r3, r6
    blr
    L_801DEDB8:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DEDDC
    li r0, 0x0
    b L_801DEDF8
    L_801DEDDC:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DEDF4
    li r0, 0x0
    b L_801DEDF8
    L_801DEDF4:
    li r0, 0x1
    L_801DEDF8:
    clrlwi. r0, r0, 24
    beq L_801DEE14
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne L_801DEE14
    mr r3, r6
    blr
    L_801DEE14:
    lwz r0, 0x0(r3)
    addi r7, r7, 0x4000
    add r6, r0, r7
    lwz r5, 0x40(r6)
    subis r0, r5, 0x4645
    cmplwi r0, 0x384a
    beq L_801DEE38
    li r0, 0x0
    b L_801DEE54
    L_801DEE38:
    lwz r5, 0x44(r6)
    subis r0, r5, 0x2005
    cmplwi r0, 0x201
    beq L_801DEE50
    li r0, 0x0
    b L_801DEE54
    L_801DEE50:
    li r0, 0x1
    L_801DEE54:
    clrlwi. r0, r0, 24
    beq L_801DEE70
    lbz r0, 0x62(r6)
    cmpw r4, r0
    bne L_801DEE70
    mr r3, r6
    blr
    L_801DEE70:
    addi r7, r7, 0x4000
    addi r8, r8, 0x2
    bdnz L_801DED60
    li r3, 0x0
    blr
}

asm void fn_801DEE84(...) {
    nofralloc
    li r0, 0x3
    li r8, -0x1
    li r9, 0x0
    li r10, 0x0
    li r6, 0x2000
    mtctr r0
    L_801DEE9C:
    lwz r0, 0x0(r3)
    add r5, r0, r6
    lwz r4, 0x40(r5)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DEEBC
    li r0, 0x0
    b L_801DEED8
    L_801DEEBC:
    lwz r4, 0x44(r5)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DEED4
    li r0, 0x0
    b L_801DEED8
    L_801DEED4:
    li r0, 0x1
    L_801DEED8:
    clrlwi. r0, r0, 24
    bne L_801DEF0C
    lwz r7, 0x48(r5)
    lis r4, 0x10
    subfc r0, r7, r4
    subfe r0, r0, r0
    andc r0, r7, r0
    cmplw r8, r0
    ble L_801DEF0C
    subfc r0, r7, r4
    mr r9, r5
    subfe r0, r0, r0
    andc r8, r7, r0
    L_801DEF0C:
    lwz r0, 0x0(r3)
    addi r6, r6, 0x4000
    add r5, r0, r6
    lwz r4, 0x40(r5)
    subis r0, r4, 0x4645
    cmplwi r0, 0x384a
    beq L_801DEF30
    li r0, 0x0
    b L_801DEF4C
    L_801DEF30:
    lwz r4, 0x44(r5)
    subis r0, r4, 0x2005
    cmplwi r0, 0x201
    beq L_801DEF48
    li r0, 0x0
    b L_801DEF4C
    L_801DEF48:
    li r0, 0x1
    L_801DEF4C:
    clrlwi. r0, r0, 24
    bne L_801DEF80
    lwz r7, 0x48(r5)
    lis r4, 0x10
    subfc r0, r7, r4
    subfe r0, r0, r0
    andc r0, r7, r0
    cmplw r8, r0
    ble L_801DEF80
    subfc r0, r7, r4
    mr r9, r5
    subfe r0, r0, r0
    andc r8, r7, r0
    L_801DEF80:
    addi r6, r6, 0x4000
    addi r10, r10, 0x1
    bdnz L_801DEE9C
    mr r3, r9
    blr
}

asm void fn_801DEF94(...) {
    nofralloc
    mulli r4, r4, 0x6000
    lwz r3, 0x0(r3)
    addis r0, r4, 0x2
    add r3, r0, r3
    subi r3, r3, 0x6000
    blr
}

asm void fn_801DEFAC(...) {
    nofralloc
    lwz r3, 0x0(r3)
    slwi r0, r4, 14
    add r3, r0, r3
    addi r3, r3, 0x2000
    blr
}

asm void fn_801DEFC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_801DEFEC
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x0(r31)
    L_801DEFEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DF000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A3F8@ha
    addi r3, r3, lbl_8027A3F8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x107
    crclr 6
    bl fn_800056CC
    bl fn_800E744C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

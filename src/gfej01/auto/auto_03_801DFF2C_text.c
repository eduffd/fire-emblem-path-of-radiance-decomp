extern void fn_801DFF2C(...);
extern void fn_801DFF78(...);
extern void fn_801DFFA8(...);
extern void fn_801DFFDC(...);
extern void fn_801E0010(...);
extern void fn_801E0158(...);
extern void fn_801E029C(...);
extern void fn_801E041C(...);
extern void fn_801E04C4(...);
extern void fn_801E0620(...);
extern void fn_801E0ADC(...);
extern void fn_801E0AF4(...);
extern void fn_801E0BC8(...);
extern void fn_801E0C98(...);
extern void OSGetTime(...);
extern void fn_800056CC(...);
extern void fn_80015DEC(...);
extern void fn_80016200(...);
extern void fn_80025054(...);
extern void fn_800251C4(...);
extern void fn_80047D4C(...);
extern void fn_80047F18(...);
extern void fn_800C09D8(...);
extern void fn_800C0A28(...);
extern void fn_800C12A4(...);
extern void fn_800C1300(...);
extern void fn_800C24C8(...);
extern void fn_800C2578(...);
extern void fn_800E9A50(...);
extern void fn_800E9BA4(...);
extern void fn_80103538(...);
extern void fn_801036C4(...);
extern void fn_8010D4D0(...);
extern void fn_8010D4FC(...);
extern void fn_80149AC0(...);
extern void fn_80149CA4(...);
extern void fn_80177AE0(...);
extern void fn_80177E18(...);
extern void fn_80177F28(...);
extern void fn_80205A60(...);
extern void fn_80226F90(...);
extern void fn_8022C550(...);
extern unsigned char lbl_8027A3F8;
extern unsigned char lbl_8027EF04;
extern unsigned char lbl_8027EF18;
extern unsigned char lbl_8027F7F0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8031E7AC;
extern unsigned char lbl_80329BF8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80365CE0;
extern void memcpy(...);
extern void strlen(...);

asm void fn_801DFF2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x18(r4)
    cmplwi r0, 0x80
    blt L_801DFF4C
    li r3, 0x0
    b L_801DFF68
    L_801DFF4C:
    addi r3, r3, 0x30
    clrlwi r4, r0, 24
    bl fn_80103538
    clrlwi r3, r3, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_801DFF68:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DFF78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x80
    stw r0, 0x14(r1)
    bge L_801DFF98
    addi r3, r3, 0x30
    clrlwi r4, r4, 24
    bl fn_801036C4
    L_801DFF98:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DFFA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lhz r0, 0x18(r4)
    cmplwi r0, 0x80
    bge L_801DFFCC
    addi r3, r3, 0x30
    clrlwi r4, r0, 24
    bl fn_801036C4
    L_801DFFCC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DFFDC(...) {
    nofralloc
    lwz r4, 0x0(r3)
    subis r0, r4, 0x5359
    cmplwi r0, 0x5346
    beq L_801DFFF4
    li r3, 0x0
    blr
    L_801DFFF4:
    lis r4, 0x2005
    lwz r3, 0x4(r3)
    addi r0, r4, 0x201
    subf r0, r3, r0
    cntlzw r0, r0
    srwi r3, r0, 5
    blr
}

asm void fn_801E0010(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    addi r3, r1, 0x8
    bl fn_80177F28
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xd4
    bl fn_80177E18
    lis r3, lbl_8032E788@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032E788@l
    bl fn_80149AC0
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xd9
    bl fn_80177E18
    addi r3, r1, 0x8
    bl fn_80047D4C
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xde
    bl fn_80177E18
    addi r3, r1, 0x8
    bl fn_80015DEC
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe3
    bl fn_80177E18
    lis r3, lbl_8031E16C@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C12A4
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe8
    bl fn_80177E18
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C09D8
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xed
    bl fn_80177E18
    lis r3, lbl_80329BF8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D4D0
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0x15f
    bl fn_80177E18
    lis r3, lbl_802ED5C8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_802ED5C8@l
    bl fn_80025054
    lis r3, lbl_8027EF18@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027EF18@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801E0148
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801E0148:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E0158(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    mr r31, r3
    addi r3, r1, 0x8
    addi r4, r31, 0xb8
    bl fn_80177F28
    lis r3, lbl_8032E788@ha
    lbz r0, 0x61(r31)
    addi r5, r3, lbl_8032E788@l
    lis r3, lbl_8027A3F8@ha
    addi r4, r3, lbl_8027A3F8@l
    stb r0, 0x51c(r5)
    addi r3, r1, 0x8
    addi r4, r4, 0xd4
    bl fn_80177E18
    lis r3, lbl_8032E788@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8032E788@l
    bl fn_80149AC0
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xd9
    bl fn_80177E18
    addi r3, r1, 0x8
    bl fn_80047D4C
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xde
    bl fn_80177E18
    addi r3, r1, 0x8
    bl fn_80015DEC
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe3
    bl fn_80177E18
    lis r3, lbl_8031E16C@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C12A4
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xe8
    bl fn_80177E18
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C09D8
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0xed
    bl fn_80177E18
    lis r3, lbl_80329BF8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D4D0
    lis r3, lbl_8027EF18@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027EF18@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801E0288
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801E0288:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E029C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_8027EF04@ha
    lis r5, lbl_8027A3F8@ha
    stw r0, 0x24(r1)
    li r7, 0x0
    addi r8, r3, lbl_8027EF04@l
    lis r3, lbl_8027F7F0@ha
    stw r7, 0xc(r1)
    addi r6, r3, lbl_8027F7F0@l
    lis r0, 0x10
    addi r5, r5, lbl_8027A3F8@l
    stw r7, 0x8(r1)
    addi r3, r1, 0x8
    stw r8, 0x18(r1)
    stw r7, 0x10(r1)
    stb r7, 0x14(r1)
    stw r6, 0x18(r1)
    stb r7, 0x14(r1)
    stw r4, 0x8(r1)
    stw r4, 0xc(r1)
    addi r4, r5, 0xd4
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
    addi r3, r1, 0x8
    bl fn_80016200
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
    lis r4, lbl_8027A3F8@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027A3F8@l
    addi r4, r4, 0x15f
    bl fn_80177AE0
    lis r3, lbl_802ED5C8@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_802ED5C8@l
    bl fn_800251C4
    lis r3, lbl_8027F7F0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027F7F0@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_801E040C
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_801E040C:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E041C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x8000
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    li r5, 0x0
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r6
    lwz r0, 0xf8(r7)
    lwz r4, 0x5c(r3)
    lwz r3, 0x58(r3)
    srwi r6, r0, 2
    bl fn_80226F90
    lis r5, 0x8889
    lis r3, 0x91a3
    subi r6, r5, 0x7777
    mulhwu r5, r6, r4
    subi r0, r3, 0x4c3b
    mulhwu r0, r0, r4
    mr r7, r5
    srwi r5, r5, 5
    srwi r7, r7, 5
    mulhwu r3, r6, r5
    srwi r0, r0, 11
    mulli r6, r7, 0x3c
    srwi r3, r3, 5
    mulli r3, r3, 0x3c
    subf r4, r6, r4
    stw r4, 0x0(r29)
    subf r3, r3, r5
    stw r3, 0x0(r31)
    stw r0, 0x0(r30)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E04C4(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    li r5, 0x0
    stw r0, 0x64(r1)
    li r0, 0x2
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    mr r30, r3
    li r3, 0x20
    mtctr r0
    L_801E04EC:
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    add r4, r30, r5
    addi r5, r5, 0x8
    stb r3, 0x0(r4)
    stb r3, 0x1(r4)
    stb r3, 0x2(r4)
    stb r3, 0x3(r4)
    stb r3, 0x4(r4)
    stb r3, 0x5(r4)
    stb r3, 0x6(r4)
    stb r3, 0x7(r4)
    bdnz L_801E04EC
    lis r3, lbl_8027A3F8@ha
    addi r3, r3, lbl_8027A3F8@l
    addi r31, r3, 0x164
    bl OSGetTime
    addi r5, r1, 0x8
    bl fn_80205A60
    lwz r6, 0x18(r1)
    lis r3, lbl_8027A3F8@ha
    addi r4, r3, lbl_8027A3F8@l
    lwz r5, 0x1c(r1)
    lwz r7, 0x14(r1)
    addi r3, r1, 0x30
    lwz r8, 0x10(r1)
    addi r4, r4, 0x183
    lwz r9, 0xc(r1)
    addi r6, r6, 0x1
    crclr 6
    bl fn_8022C550
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r3, r30
    mr r4, r31
    bl memcpy
    addi r3, r1, 0x30
    bl strlen
    mr r5, r3
    addi r3, r30, 0x20
    addi r4, r1, 0x30
    bl memcpy
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801E0620(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    lis r4, lbl_8032FFF0@ha
    li r5, 0x0
    stw r0, 0x74(r1)
    li r0, 0x5
    stw r31, 0x6c(r1)
    addi r31, r4, lbl_8032FFF0@l
    mr r6, r31
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    mr r29, r3
    addi r30, r29, 0x70
    stw r28, 0x60(r1)
    lwz r3, 0x0(r31)
    stw r3, 0x70(r29)
    lwz r3, 0x4(r31)
    stw r3, 0x74(r29)
    lwz r3, 0x8(r31)
    lwz r4, 0xc(r31)
    stw r4, 0x7c(r29)
    stw r3, 0x78(r29)
    lhz r3, 0x10(r31)
    sth r3, 0x80(r29)
    lbz r3, 0x40(r31)
    stb r3, 0xb0(r29)
    lbz r3, 0x41(r31)
    stb r3, 0xb1(r29)
    lbz r3, 0x42(r31)
    stb r3, 0xb2(r29)
    lbz r3, 0x43(r31)
    stb r3, 0xb3(r29)
    lbz r3, 0x47(r31)
    stb r3, 0xb7(r29)
    mtctr r0
    L_801E06AC:
    addi r3, r5, 0x12
    lbz r0, 0x12(r6)
    add r3, r30, r3
    addi r5, r5, 0x6
    stb r0, 0x0(r3)
    lbz r0, 0x13(r6)
    stb r0, 0x1(r3)
    lbz r0, 0x14(r6)
    stb r0, 0x2(r3)
    lbz r0, 0x15(r6)
    stb r0, 0x3(r3)
    lbz r0, 0x16(r6)
    stb r0, 0x4(r3)
    lbz r0, 0x17(r6)
    addi r6, r6, 0x6
    stb r0, 0x5(r3)
    bdnz L_801E06AC
    li r3, 0x0
    lis r4, lbl_8032FFF0@ha
    stw r3, 0x3c(r30)
    addi r8, r4, lbl_8032FFF0@l
    li r0, 0x2
    mr r9, r3
    stw r3, 0x38(r30)
    li r4, 0x2000
    lis r5, 0x10
    stw r3, 0x34(r30)
    stw r3, 0x30(r30)
    lwz r7, 0x30(r30)
    lwz r6, 0x30(r8)
    or r6, r7, r6
    stw r6, 0x30(r30)
    lwz r7, 0x34(r30)
    lwz r6, 0x34(r8)
    or r6, r7, r6
    stw r6, 0x34(r30)
    lwz r7, 0x38(r30)
    lwz r6, 0x38(r8)
    or r6, r7, r6
    stw r6, 0x38(r30)
    lwz r7, 0x3c(r30)
    lwz r6, 0x3c(r8)
    or r6, r7, r6
    stw r6, 0x3c(r30)
    lwz r7, lbl_80365CE0(r0)
    mtctr r0
    L_801E0764:
    addi r0, r4, 0x48
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E078C
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E078C:
    addi r0, r4, 0x4048
    addi r4, r4, 0x4000
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E07B8
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E07B8:
    addi r0, r4, 0x4048
    addi r4, r4, 0x4000
    lwzx r6, r7, r0
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E07E4
    subfc r0, r6, r5
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E07E4:
    addi r4, r4, 0x4000
    addi r9, r9, 0x2
    bdnz L_801E0764
    lis r5, 0x2
    lis r4, 0x10
    subi r0, r5, 0x5fb8
    lwzx r6, r7, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E0820
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E0820:
    addi r0, r5, 0x48
    lwzx r6, r7, r0
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r0, r6, r0
    cmplw r3, r0
    bge L_801E0848
    subfc r0, r6, r4
    subfe r0, r0, r0
    andc r3, r6, r0
    L_801E0848:
    addi r3, r3, 0x1
    li r0, 0x2
    stw r3, 0x48(r29)
    li r4, 0x0
    li r3, 0x20
    mtctr r0
    L_801E0860:
    add r5, r29, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r29, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r29, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    add r5, r29, r4
    addi r4, r4, 0x8
    stb r3, 0x0(r5)
    stb r3, 0x1(r5)
    stb r3, 0x2(r5)
    stb r3, 0x3(r5)
    stb r3, 0x4(r5)
    stb r3, 0x5(r5)
    stb r3, 0x6(r5)
    stb r3, 0x7(r5)
    bdnz L_801E0860
    lis r3, lbl_8027A3F8@ha
    addi r3, r3, lbl_8027A3F8@l
    addi r28, r3, 0x164
    bl OSGetTime
    addi r5, r1, 0x2c
    bl fn_80205A60
    li r4, 0x0
    li r0, 0x3
    mr r3, r4
    mtctr r0
    L_801E092C:
    lbz r0, 0x12(r31)
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    lbz r0, 0x13(r31)
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    cmplwi r0, 0x0
    beq L_801E09FC
    addi r4, r4, 0x1
    addi r31, r31, 0x1
    addi r3, r3, 0x9
    bdnz L_801E092C
    L_801E09FC:
    lwz r6, 0x3c(r1)
    lis r3, lbl_8027A3F8@ha
    addi r0, r4, 0x1
    lwz r5, 0x40(r1)
    addi r4, r3, lbl_8027A3F8@l
    lwz r7, 0x38(r1)
    lwz r8, 0x34(r1)
    clrlwi r10, r0, 24
    lwz r9, 0x30(r1)
    addi r3, r1, 0x8
    addi r4, r4, 0x1a1
    addi r6, r6, 0x1
    crclr 6
    bl fn_8022C550
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r3, r29
    mr r4, r28
    bl memcpy
    addi r3, r1, 0x8
    bl strlen
    mr r5, r3
    addi r3, r29, 0x20
    addi r4, r1, 0x8
    bl memcpy
    lis r4, lbl_8027A3F8@ha
    li r3, 0x400
    addi r4, r4, lbl_8027A3F8@l
    li r5, 0x0
    addi r4, r4, 0x106
    bl fn_800C2578
    mr r28, r3
    bl fn_800E9BA4
    lwz r5, 0x4c(r29)
    mr r3, r28
    mr r4, r30
    subi r5, r5, 0x70
    bl fn_800E9A50
    stw r3, 0x50(r29)
    mr r3, r28
    bl fn_800C24C8
    lis r3, lbl_8027A3F8@ha
    lwz r4, 0x50(r29)
    addi r3, r3, lbl_8027A3F8@l
    addi r3, r3, 0x1c2
    crclr 6
    bl fn_800056CC
    lwz r0, 0x74(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    lwz r28, 0x60(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_801E0ADC(...) {
    nofralloc
    lwz r3, 0x48(r3)
    lis r0, 0x10
    subfc r0, r3, r0
    subfe r0, r0, r0
    andc r3, r3, r0
    blr
}

asm void fn_801E0AF4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801E0B28
    li r3, 0x0
    b L_801E0BAC
    L_801E0B28:
    lis r3, 0x2005
    addic. r30, r29, 0x70
    addi r4, r3, 0x201
    stw r4, 0x44(r29)
    beq L_801E0B50
    lwz r3, 0x0(r30)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    bne L_801E0B50
    stw r4, 0x4(r30)
    L_801E0B50:
    lis r4, lbl_8027A3F8@ha
    li r3, 0x400
    addi r4, r4, lbl_8027A3F8@l
    li r5, 0x0
    addi r4, r4, 0x106
    bl fn_800C2578
    mr r31, r3
    bl fn_800E9BA4
    lwz r5, 0x4c(r29)
    mr r3, r31
    mr r4, r30
    subi r5, r5, 0x70
    bl fn_800E9A50
    stw r3, 0x50(r29)
    mr r3, r31
    bl fn_800C24C8
    lis r3, lbl_8027A3F8@ha
    lwz r4, 0x50(r29)
    addi r3, r3, lbl_8027A3F8@l
    addi r3, r3, 0x1c2
    crclr 6
    bl fn_800056CC
    li r3, 0x1
    L_801E0BAC:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E0BC8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801E0BFC
    li r3, 0x0
    b L_801E0C7C
    L_801E0BFC:
    lwz r3, 0x50(r29)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_801E0C14
    li r0, 0x1
    b L_801E0C6C
    L_801E0C14:
    lis r4, lbl_8027A3F8@ha
    li r3, 0x400
    addi r4, r4, lbl_8027A3F8@l
    li r5, 0x0
    addi r4, r4, 0x106
    bl fn_800C2578
    mr r30, r3
    bl fn_800E9BA4
    lwz r5, 0x4c(r29)
    mr r3, r30
    addi r4, r29, 0x70
    subi r5, r5, 0x70
    bl fn_800E9A50
    mr r31, r3
    mr r3, r30
    bl fn_800C24C8
    lwz r0, 0x50(r29)
    cmplw r0, r31
    beq L_801E0C68
    li r0, 0x0
    b L_801E0C6C
    L_801E0C68:
    li r0, 0x1
    L_801E0C6C:
    clrlwi r3, r0, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_801E0C7C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801E0C98(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r3, 0x40(r3)
    subis r0, r3, 0x4645
    cmplwi r0, 0x384a
    beq L_801E0CCC
    li r0, 0x0
    b L_801E0CE8
    L_801E0CCC:
    lwz r3, 0x44(r29)
    subis r0, r3, 0x2005
    cmplwi r0, 0x201
    beq L_801E0CE4
    li r0, 0x0
    b L_801E0CE8
    L_801E0CE4:
    li r0, 0x1
    L_801E0CE8:
    clrlwi. r0, r0, 24
    bne L_801E0CF8
    li r3, 0x0
    b L_801E0D78
    L_801E0CF8:
    lwz r3, 0x50(r29)
    subis r0, r3, 0x1234
    cmplwi r0, 0x5678
    bne L_801E0D10
    li r0, 0x1
    b L_801E0D68
    L_801E0D10:
    lis r4, lbl_8027A3F8@ha
    li r3, 0x400
    addi r4, r4, lbl_8027A3F8@l
    li r5, 0x0
    addi r4, r4, 0x106
    bl fn_800C2578
    mr r30, r3
    bl fn_800E9BA4
    lwz r5, 0x4c(r29)
    mr r3, r30
    addi r4, r29, 0x70
    subi r5, r5, 0x70
    bl fn_800E9A50
    mr r31, r3
    mr r3, r30
    bl fn_800C24C8
    lwz r0, 0x50(r29)
    cmplw r0, r31
    beq L_801E0D64
    li r0, 0x0
    b L_801E0D68
    L_801E0D64:
    li r0, 0x1
    L_801E0D68:
    clrlwi r3, r0, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    L_801E0D78:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

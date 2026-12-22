extern void fn_800B867C(...);
extern void fn_800B86A0(...);
extern void fn_800B86C4(...);
extern void fn_800B86E8(...);
extern void fn_800B870C(...);
extern void fn_800B8734(...);
extern void fn_800B877C(...);
extern void fn_800B87C4(...);
extern void fn_800B880C(...);
extern void fn_800B884C(...);
extern void fn_800B88B4(...);
extern void fn_800B8918(...);
extern void fn_800B8990(...);
extern void fn_800B8A80(...);
extern void fn_800B8AA8(...);
extern void fn_800B8B60(...);
extern void fn_800B8B90(...);
extern void fn_800B8BC0(...);
extern void fn_800B8C80(...);
extern void fn_800B8CC0(...);
extern void fn_800B8D04(...);
extern void fn_800B8D28(...);
extern void fn_800B8D78(...);
extern void fn_800B8DB4(...);
extern void fn_800B8DD8(...);
extern void fn_800B8E08(...);
extern void fn_800B8E38(...);
extern void fn_800B8E5C(...);
extern void fn_800B8EAC(...);
extern void fn_800B8EE8(...);
extern void fn_800B8F78(...);
extern void fn_800B8F9C(...);
extern void fn_800B8FD0(...);
extern void fn_800B905C(...);
extern void fn_800B90D8(...);
extern void fn_800B90FC(...);
extern void fn_800B9124(...);
extern void fn_800B91A8(...);
extern void fn_800B9234(...);
extern void fn_800B92B0(...);
extern void fn_800B9338(...);
extern void fn_800B9358(...);
extern void fn_800B93E8(...);
extern void fn_800B9460(...);
extern void fn_800B94C0(...);
extern void fn_800B94D4(...);
extern void fn_800B959C(...);
extern void fn_800B9600(...);
extern void fn_800B9664(...);
extern void fn_800B96C8(...);
extern void fn_800B9734(...);
extern void fn_800B97B0(...);
extern void fn_800B985C(...);
extern void fn_8000BDCC(...);
extern void fn_8000BEC0(...);
extern void fn_8000C2B0(...);
extern void fn_8000CBC8(...);
extern void fn_8000E20C(...);
extern void fn_80013984(...);
extern void fn_80013994(...);
extern void fn_80019F0C(...);
extern void fn_80025820(...);
extern void fn_80025830(...);
extern void fn_800335B8(...);
extern void fn_8006FC2C(...);
extern void fn_8006FC38(...);
extern void fn_8006FCB4(...);
extern void fn_8006FD24(...);
extern void fn_800702BC(...);
extern void fn_800707FC(...);
extern void fn_80070C30(...);
extern void fn_8008AD24(...);
extern void fn_8008AD4C(...);
extern void fn_8008AD5C(...);
extern void fn_8008ADD8(...);
extern void fn_8008B304(...);
extern void fn_8008B32C(...);
extern void fn_8008B71C(...);
extern void fn_8008BA54(...);
extern void fn_800C0C6C(...);
extern void fn_80110578(...);
extern void fn_801105C0(...);
extern void fn_801106F4(...);
extern void fn_8016CA64(...);
extern void fn_8016CA88(...);
extern void fn_8016CAC8(...);
extern void fn_8016CB08(...);
extern void fn_8016CB50(...);
extern void fn_8016CB7C(...);
extern void fn_801A76A0(...);
extern void fn_801A9BDC(...);
extern void fn_801C45FC(...);
extern void fn_801C469C(...);
extern void fn_801C476C(...);
extern void fn_801C484C(...);
extern void fn_801C49E4(...);
extern void fn_801C4ABC(...);
extern void fn_801C4C50(...);
extern void fn_801D2784(...);
extern void fn_801D2CD8(...);
extern void fn_801D2D64(...);
extern void fn_801D2D84(...);
extern void fn_801D2DB0(...);
extern unsigned char jumptable_80297244;
extern unsigned char lbl_80277EC8;
extern unsigned char lbl_80297170;
extern unsigned char lbl_80297184;
extern unsigned char lbl_80297198;
extern unsigned char lbl_802971B0;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_802FA298;
extern unsigned char lbl_8032A060;
extern unsigned char lbl_80335B58;
extern unsigned char lbl_8033AEAC;
extern unsigned char lbl_803753B0;
extern unsigned char lbl_803754E0;
extern void strchr(...);

asm void fn_800B867C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8016CA64
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B86A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8016CB08
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B86C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8016CA88
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B86E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8016CAC8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B870C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800C0C6C
    bl fn_8016CB50
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8734(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8016CB7C
    bl fn_800C0C6C
    lis r5, lbl_802971B0@ha
    mr r4, r3
    addi r3, r5, lbl_802971B0@l
    bl fn_8000CBC8
    bl fn_80013984
    lis r3, lbl_8032A060@ha
    addi r3, r3, lbl_8032A060@l
    bl fn_80013994
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B877C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80277EC8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_80277EC8@l
    addi r3, r3, 0xa4e
    bl fn_8000BDCC
    cmplwi r3, 0x0
    bne L_800B87B0
    mr r3, r31
    bl fn_8000C2B0
    L_800B87B0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B87C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, lbl_80335B58@ha
    stw r0, 0x14(r1)
    mr r0, r5
    mr r5, r4
    mr r4, r3
    addi r3, r7, lbl_80335B58@l
    mr r7, r6
    extsb r4, r4
    extsb r5, r5
    clrlwi r6, r0, 24
    bl fn_80110578
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B880C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80335B58@ha
    li r6, 0x9
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_80335B58@l
    extsb r5, r4
    extsb r4, r0
    li r7, 0x0
    bl fn_801106F4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B884C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r5
    stw r30, 0x18(r1)
    mr r30, r4
    stw r29, 0x14(r1)
    mr r29, r3
    mr r3, r6
    bl fn_80019F0C
    lis r4, lbl_80335B58@ha
    mr r7, r3
    addi r3, r4, lbl_80335B58@l
    extsb r5, r30
    extsb r4, r29
    clrlwi r6, r31, 24
    bl fn_801105C0
    lwz r0, 0x24(r1)
    li r3, 0x1
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B88B4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r4
    lis r6, lbl_80335B58@ha
    stw r0, 0x14(r1)
    addi r0, r6, lbl_80335B58@l
    extsb r4, r3
    li r6, 0x4
    stw r31, 0xc(r1)
    mr r31, r5
    extsb r5, r7
    mr r3, r0
    li r7, 0x0
    bl fn_801106F4
    stb r31, 0x4(r3)
    li r0, 0x0
    stb r31, 0x5(r3)
    stb r0, 0x6(r3)
    stb r0, 0x7(r3)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8918(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r9, lbl_80335B58@ha
    mr r12, r3
    stw r0, 0x14(r1)
    mr r11, r4
    mr r10, r5
    mr r0, r6
    stw r31, 0xc(r1)
    addi r3, r9, lbl_80335B58@l
    mr r31, r8
    extsb r4, r12
    stw r30, 0x8(r1)
    mr r30, r7
    extsb r5, r11
    clrlwi r6, r10, 24
    clrlwi r7, r0, 24
    bl fn_801106F4
    stb r30, 0x4(r3)
    li r0, 0x0
    stb r31, 0x5(r3)
    stb r0, 0x6(r3)
    stb r0, 0x7(r3)
    li r3, 0x1
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8990(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r5
    beq L_800B89C4
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r5, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r6, r0, r5
    b L_800B89C8
    L_800B89C4:
    li r6, 0x0
    L_800B89C8:
    clrlwi. r3, r4, 24
    beq L_800B89E8
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r5, r0, r4
    b L_800B89EC
    L_800B89E8:
    li r5, 0x0
    L_800B89EC:
    lis r3, lbl_8033AEAC@ha
    mr r4, r6
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801A9BDC
    lis r3, lbl_8033AEAC@ha
    li r4, 0xf
    addi r3, r3, lbl_8033AEAC@l
    bl fn_801A76A0
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    addi r3, r3, 0x8a0
    bl fn_800335B8
    clrlwi. r0, r31, 24
    beq L_800B8A3C
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lwz r0, 0xcac(r3)
    oris r0, r0, 0x8000
    stw r0, 0xcac(r3)
    b L_800B8A50
    L_800B8A3C:
    lis r3, lbl_8033AEAC@ha
    addi r3, r3, lbl_8033AEAC@l
    lwz r0, 0xcac(r3)
    clrlwi r0, r0, 1
    stw r0, 0xcac(r3)
    L_800B8A50:
    bl fn_800C0C6C
    lis r5, lbl_80297198@ha
    mr r4, r3
    addi r3, r5, lbl_80297198@l
    bl fn_8000CBC8
    bl fn_80013984
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8A80(...) {
    nofralloc
    lis r6, lbl_802FA298@ha
    li r8, 0x1
    addi r7, r6, lbl_802FA298@l
    slwi r0, r3, 1
    stb r8, 0x61(r7)
    add r6, r7, r0
    stbx r4, r7, r3
    li r3, 0x1
    sth r5, 0x20(r6)
    blr
}

asm void fn_800B8AA8(...) {
    nofralloc
    lis r3, lbl_802FA298@ha
    li r4, 0x0
    addi r3, r3, lbl_802FA298@l
    li r0, 0x2
    stb r4, 0x61(r3)
    mr r5, r3
    stb r4, 0x60(r3)
    mtctr r0
    L_800B8AC8:
    li r0, 0x0
    stb r0, 0x0(r3)
    sth r0, 0x20(r5)
    stb r0, 0x1(r3)
    sth r0, 0x22(r5)
    stb r0, 0x2(r3)
    sth r0, 0x24(r5)
    stb r0, 0x3(r3)
    sth r0, 0x26(r5)
    stb r0, 0x4(r3)
    sth r0, 0x28(r5)
    stb r0, 0x5(r3)
    sth r0, 0x2a(r5)
    stb r0, 0x6(r3)
    sth r0, 0x2c(r5)
    stb r0, 0x7(r3)
    sth r0, 0x2e(r5)
    stb r0, 0x8(r3)
    sth r0, 0x30(r5)
    stb r0, 0x9(r3)
    sth r0, 0x32(r5)
    stb r0, 0xa(r3)
    sth r0, 0x34(r5)
    stb r0, 0xb(r3)
    sth r0, 0x36(r5)
    stb r0, 0xc(r3)
    sth r0, 0x38(r5)
    stb r0, 0xd(r3)
    sth r0, 0x3a(r5)
    stb r0, 0xe(r3)
    sth r0, 0x3c(r5)
    stb r0, 0xf(r3)
    addi r3, r3, 0x10
    sth r0, 0x3e(r5)
    addi r5, r5, 0x20
    bdnz L_800B8AC8
    li r3, 0x1
    blr
}

asm void fn_800B8B60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800B8BC0
    mr r4, r3
    lwz r3, lbl_803754E0(r0)
    bl fn_80025820
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8B90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800B8BC0
    mr r4, r3
    lwz r3, lbl_803754E0(r0)
    bl fn_80025830
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8BC0(...) {
    nofralloc
    li r5, 0x0
    b L_800B8C6C
    L_800B8BC8:
    extsb r4, r4
    subi r0, r4, 0x2a
    cmplwi r0, 0x30
    bgt L_800B8C68
    lis r4, jumptable_80297244@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80297244@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    oris r5, r5, 0x400
    ori r5, r5, 0x4
    b L_800B8C68
    oris r5, r5, 0x100
    ori r5, r5, 0x1
    b L_800B8C68
    oris r5, r5, 0x200
    ori r5, r5, 0x2
    b L_800B8C68
    oris r5, r5, 0x800
    ori r5, r5, 0x8
    b L_800B8C68
    ori r5, r5, 0x100
    b L_800B8C68
    ori r5, r5, 0x200
    b L_800B8C68
    ori r5, r5, 0x400
    b L_800B8C68
    ori r5, r5, 0x800
    b L_800B8C68
    ori r5, r5, 0x10
    b L_800B8C68
    ori r5, r5, 0x40
    b L_800B8C68
    ori r5, r5, 0x20
    b L_800B8C68
    ori r5, r5, 0x1000
    b L_800B8C68
    li r0, -0x1
    or r5, r5, r0
    L_800B8C68:
    addi r3, r3, 0x1
    L_800B8C6C:
    lbz r4, 0x0(r3)
    extsb. r0, r4
    bne L_800B8BC8
    mr r3, r5
    blr
}

asm void fn_800B8C80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B8CA4
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B8CAC
    L_800B8CA4:
    li r3, 0x0
    b L_800B8CB0
    L_800B8CAC:
    bl fn_8000BDCC
    L_800B8CB0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8CC0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B8CE4
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B8CEC
    L_800B8CE4:
    li r3, 0x0
    b L_800B8CF4
    L_800B8CEC:
    bl fn_8000BEC0
    li r3, 0x0
    L_800B8CF4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8D04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008AD24
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8D28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008AD24
    clrlwi. r0, r3, 24
    beq L_800B8D64
    bl fn_800C0C6C
    lis r5, lbl_80297184@ha
    mr r4, r3
    addi r3, r5, lbl_80297184@l
    bl fn_8000CBC8
    bl fn_80013984
    lis r3, lbl_8032A060@ha
    addi r3, r3, lbl_8032A060@l
    bl fn_80013994
    L_800B8D64:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8D78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8008AD24
    clrlwi. r0, r3, 24
    bne L_800B8DA0
    mr r3, r31
    bl fn_8000C2B0
    L_800B8DA0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8DB4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008AD4C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8DD8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge L_800B8DF0
    li r3, 0x7d0
    L_800B8DF0:
    bl fn_8008AD5C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8E08(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge L_800B8E20
    li r3, 0x7d0
    L_800B8E20:
    bl fn_8008ADD8
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8E38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008B304
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8E5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008B304
    clrlwi. r0, r3, 24
    beq L_800B8E98
    bl fn_800C0C6C
    lis r5, lbl_80297170@ha
    mr r4, r3
    addi r3, r5, lbl_80297170@l
    bl fn_8000CBC8
    bl fn_80013984
    lis r3, lbl_8032A060@ha
    addi r3, r3, lbl_8032A060@l
    bl fn_80013994
    L_800B8E98:
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8EAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8008B304
    clrlwi. r0, r3, 24
    bne L_800B8ED4
    mr r3, r31
    bl fn_8000C2B0
    L_800B8ED4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8EE8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r3, 0x0
    stw r0, 0x14(r1)
    bge L_800B8F00
    li r3, 0x0
    L_800B8F00:
    cmpwi r3, 0xff
    ble L_800B8F0C
    li r3, 0xff
    L_800B8F0C:
    cmpwi r4, 0x0
    bge L_800B8F18
    li r4, 0x0
    L_800B8F18:
    cmpwi r4, 0xff
    ble L_800B8F24
    li r4, 0xff
    L_800B8F24:
    cmpwi r5, 0x0
    bge L_800B8F30
    li r5, 0x0
    L_800B8F30:
    cmpwi r5, 0xff
    ble L_800B8F3C
    li r5, 0xff
    L_800B8F3C:
    cmpwi r6, 0x0
    bge L_800B8F48
    li r6, 0x1f4
    L_800B8F48:
    cmpwi r7, 0x0
    bge L_800B8F54
    li r7, 0x1f4
    L_800B8F54:
    clrlwi r3, r3, 24
    clrlwi r4, r4, 24
    clrlwi r5, r5, 24
    bl fn_8008B32C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8F78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008BA54
    lwz r0, 0x14(r1)
    clrlwi r3, r3, 24
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8F9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmpwi r4, 0x0
    stw r0, 0x14(r1)
    bge L_800B8FB4
    li r4, 0x1f4
    L_800B8FB4:
    clrlwi r3, r3, 24
    bl fn_8008B71C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B8FD0(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    stmw r25, 0x14(r1)
    mr r28, r6
    cmplw r28, r0
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r29, r7
    mr r30, r8
    mr r31, r9
    blt L_800B9014
    lis r0, 0x8180
    cmplw r28, r0
    blt L_800B901C
    L_800B9014:
    li r3, 0x0
    b L_800B9048
    L_800B901C:
    bl fn_800C0C6C
    mr r10, r3
    mr r5, r27
    mr r6, r28
    mr r7, r29
    mr r8, r30
    mr r9, r31
    extsh r3, r25
    extsh r4, r26
    bl fn_801C4ABC
    li r3, 0x1
    L_800B9048:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B905C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r27, 0xc(r1)
    mr r29, r5
    cmplw r29, r0
    mr r27, r3
    mr r28, r4
    mr r30, r6
    mr r31, r7
    blt L_800B9098
    lis r0, 0x8180
    cmplw r29, r0
    blt L_800B90A0
    L_800B9098:
    li r3, 0x0
    b L_800B90C4
    L_800B90A0:
    bl fn_800C0C6C
    mr r8, r3
    mr r5, r29
    mr r6, r30
    mr r7, r31
    extsh r3, r27
    extsh r4, r28
    bl fn_801C4C50
    li r3, 0x1
    L_800B90C4:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B90D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_801C45FC
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B90FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsb r3, r3
    stw r0, 0x14(r1)
    bl fn_801C469C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9124(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r26, 0x8(r1)
    mr r30, r7
    cmplw r30, r0
    mr r26, r3
    mr r27, r4
    mr r28, r5
    mr r29, r6
    mr r31, r8
    blt L_800B9164
    lis r0, 0x8180
    cmplw r30, r0
    blt L_800B916C
    L_800B9164:
    li r3, 0x0
    b L_800B9194
    L_800B916C:
    bl fn_800C0C6C
    mr r9, r3
    mr r7, r30
    mr r8, r31
    extsb r3, r26
    extsh r4, r27
    extsh r5, r28
    extsh r6, r29
    bl fn_801C476C
    li r3, 0x1
    L_800B9194:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B91A8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    lis r0, 0x8000
    stmw r25, 0x14(r1)
    mr r28, r6
    cmplw r28, r0
    mr r25, r3
    mr r26, r4
    mr r27, r5
    mr r29, r7
    mr r30, r8
    mr r31, r9
    blt L_800B91EC
    lis r0, 0x8180
    cmplw r28, r0
    blt L_800B91F4
    L_800B91EC:
    li r3, 0x0
    b L_800B9220
    L_800B91F4:
    bl fn_800C0C6C
    mr r10, r3
    mr r6, r28
    mr r7, r29
    mr r8, r30
    mr r9, r31
    extsh r3, r25
    extsh r4, r26
    extsh r5, r27
    bl fn_801C484C
    li r3, 0x1
    L_800B9220:
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_800B9234(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r27, 0xc(r1)
    mr r30, r6
    cmplw r30, r0
    mr r27, r3
    mr r28, r4
    mr r29, r5
    mr r31, r7
    blt L_800B9270
    lis r0, 0x8180
    cmplw r30, r0
    blt L_800B9278
    L_800B9270:
    li r3, 0x0
    b L_800B929C
    L_800B9278:
    bl fn_800C0C6C
    mr r8, r3
    mr r6, r30
    mr r7, r31
    extsb r3, r27
    extsh r4, r28
    extsh r5, r29
    bl fn_801C49E4
    li r3, 0x1
    L_800B929C:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B92B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    stmw r26, 0x8(r1)
    mr r28, r5
    cmplw r28, r0
    mr r26, r3
    mr r27, r4
    mr r29, r6
    mr r30, r7
    mr r31, r8
    blt L_800B92F0
    lis r0, 0x8180
    cmplw r28, r0
    blt L_800B92F8
    L_800B92F0:
    li r3, 0x0
    b L_800B9324
    L_800B92F8:
    bl fn_800C0C6C
    mr r10, r3
    mr r6, r28
    mr r7, r29
    mr r8, r30
    mr r9, r31
    extsh r3, r26
    extsh r4, r27
    li r5, 0x1
    bl fn_801C4ABC
    li r3, 0x1
    L_800B9324:
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B9338(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8006FC2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9358(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r7, 0x8000
    cmplw r3, r7
    stw r0, 0x14(r1)
    blt L_800B937C
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B9384
    L_800B937C:
    li r3, 0x0
    b L_800B93D8
    L_800B9384:
    cmplw r4, r7
    blt L_800B9394
    cmplw r4, r0
    blt L_800B939C
    L_800B9394:
    li r3, 0x0
    b L_800B93D8
    L_800B939C:
    cmplw r5, r7
    blt L_800B93AC
    cmplw r5, r0
    blt L_800B93B4
    L_800B93AC:
    li r3, 0x0
    b L_800B93D8
    L_800B93B4:
    cmplw r6, r7
    blt L_800B93C4
    cmplw r6, r0
    blt L_800B93CC
    L_800B93C4:
    li r3, 0x0
    b L_800B93D8
    L_800B93CC:
    bl fn_8006FC38
    bl fn_80013984
    li r3, 0x1
    L_800B93D8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B93E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r6, 0x8000
    cmplw r3, r6
    stw r0, 0x14(r1)
    blt L_800B940C
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B9414
    L_800B940C:
    li r3, 0x0
    b L_800B9450
    L_800B9414:
    cmplw r4, r6
    blt L_800B9424
    cmplw r4, r0
    blt L_800B942C
    L_800B9424:
    li r3, 0x0
    b L_800B9450
    L_800B942C:
    cmplw r5, r6
    blt L_800B943C
    cmplw r5, r0
    blt L_800B9444
    L_800B943C:
    li r3, 0x0
    b L_800B9450
    L_800B9444:
    bl fn_8006FCB4
    bl fn_80013984
    li r3, 0x1
    L_800B9450:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9460(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, 0x8000
    cmplw r3, r5
    stw r0, 0x14(r1)
    blt L_800B9484
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B948C
    L_800B9484:
    li r3, 0x0
    b L_800B94B0
    L_800B948C:
    cmplw r4, r5
    blt L_800B949C
    cmplw r4, r0
    blt L_800B94A4
    L_800B949C:
    li r3, 0x0
    b L_800B94B0
    L_800B94A4:
    bl fn_8006FD24
    bl fn_80013984
    li r3, 0x1
    L_800B94B0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B94C0(...) {
    nofralloc
    lwz r0, lbl_803753B0(r0)
    li r3, 0x1
    ori r0, r0, 0x10
    stw r0, lbl_803753B0(r0)
    blr
}

asm void fn_800B94D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800B9500
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800B9508
    L_800B9500:
    li r3, 0x0
    b L_800B9588
    L_800B9508:
    bl fn_8000E20C
    li r4, 0xa
    bl strchr
    cmplwi r3, 0x0
    bne L_800B9540
    lis r3, lbl_80277EC8@ha
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0xa61
    bl fn_8000BDCC
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80070C30
    b L_800B9560
    L_800B9540:
    lis r3, lbl_80277EC8@ha
    addi r3, r3, lbl_80277EC8@l
    addi r3, r3, 0xa61
    bl fn_8000BDCC
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_800707FC
    L_800B9560:
    bl fn_80013984
    lis r3, lbl_8032A060@ha
    addi r3, r3, lbl_8032A060@l
    bl fn_80013994
    lwz r0, lbl_803753B0(r0)
    li r3, 0x0
    rlwinm r0, r0, 0, 25, 23
    stw r0, lbl_803753B0(r0)
    rlwinm r0, r0, 0, 28, 26
    stw r0, lbl_803753B0(r0)
    L_800B9588:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B959C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800B95C8
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800B95D0
    L_800B95C8:
    li r3, 0x0
    b L_800B95EC
    L_800B95D0:
    bl fn_800C0C6C
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_800702BC
    bl fn_80013984
    li r3, 0x0
    L_800B95EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9600(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800B962C
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800B9634
    L_800B962C:
    li r3, 0x0
    b L_800B9650
    L_800B9634:
    bl fn_800C0C6C
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80070C30
    bl fn_80013984
    li r3, 0x0
    L_800B9650:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9664(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    stw r31, 0xc(r1)
    mr r31, r3
    cmplw r31, r0
    blt L_800B9690
    lis r0, 0x8180
    cmplw r31, r0
    blt L_800B9698
    L_800B9690:
    li r3, 0x0
    b L_800B96B4
    L_800B9698:
    bl fn_800C0C6C
    mr r4, r31
    li r5, 0x0
    li r6, 0x0
    bl fn_80070C30
    bl fn_80013984
    li r3, 0x0
    L_800B96B4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B96C8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B96EC
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B96F4
    L_800B96EC:
    li r3, 0x0
    b L_800B9724
    L_800B96F4:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B9708
    li r3, 0x0
    b L_800B9724
    L_800B9708:
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800B971C
    li r3, 0x0
    b L_800B9724
    L_800B971C:
    bl fn_801D2CD8
    li r3, 0x1
    L_800B9724:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9734(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0xc(r1)
    mr r31, r4
    blt L_800B9760
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B9768
    L_800B9760:
    li r3, 0x0
    b L_800B979C
    L_800B9768:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B977C
    li r3, 0x0
    b L_800B979C
    L_800B977C:
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800B9790
    li r3, 0x0
    b L_800B979C
    L_800B9790:
    mr r4, r31
    bl fn_801D2D64
    li r3, 0x1
    L_800B979C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B97B0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0x1c(r1)
    mr r31, r7
    stw r30, 0x18(r1)
    mr r30, r6
    stw r29, 0x14(r1)
    mr r29, r5
    stw r28, 0x10(r1)
    mr r28, r4
    blt L_800B97F4
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B97FC
    L_800B97F4:
    li r3, 0x0
    b L_800B983C
    L_800B97FC:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B9810
    li r3, 0x0
    b L_800B983C
    L_800B9810:
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800B9824
    li r3, 0x0
    b L_800B983C
    L_800B9824:
    mr r4, r28
    mr r5, r29
    mr r6, r30
    mr r7, r31
    bl fn_801D2D84
    li r3, 0x1
    L_800B983C:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B985C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    stw r31, 0xc(r1)
    mr r31, r5
    stw r30, 0x8(r1)
    mr r30, r4
    blt L_800B9890
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B9898
    L_800B9890:
    li r3, 0x0
    b L_800B98D8
    L_800B9898:
    lwz r0, lbl_803753B0(r0)
    clrlwi. r0, r0, 31
    beq L_800B98AC
    li r3, 0x0
    b L_800B98D8
    L_800B98AC:
    bl fn_801D2784
    cmplwi r3, 0x0
    bne L_800B98C0
    li r3, 0x0
    b L_800B98D8
    L_800B98C0:
    neg r0, r31
    mr r4, r30
    or r0, r0, r31
    srwi r5, r0, 31
    bl fn_801D2DB0
    li r3, 0x1
    L_800B98D8:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

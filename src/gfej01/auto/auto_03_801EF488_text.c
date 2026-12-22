extern void fn_801EF488(...);
extern void fn_801EF4DC(...);
extern void fn_801EF8A4(...);
extern void fn_801EF8E8(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000D8EC(...);
extern void fn_80019650(...);
extern void fn_80057124(...);
extern void fn_8005712C(...);
extern void fn_8005B9A4(...);
extern void fn_8006E024(...);
extern void fn_8006E180(...);
extern void fn_80088774(...);
extern void fn_80088A80(...);
extern void fn_800C2578(...);
extern void fn_80144F04(...);
extern void fn_801DFF2C(...);
extern void fn_8022EAC8(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_8027B1B0;
extern unsigned char lbl_80298E28;
extern unsigned char lbl_802993B8;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364C40;

asm void fn_801EF488(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802993B8@ha
    mr r4, r3
    stw r0, 0x14(r1)
    addi r3, r5, lbl_802993B8@l
    stw r31, 0xc(r1)
    bl fn_8000CA70
    lis r4, lbl_8027B1B0@ha
    mr r31, r3
    addi r4, r4, lbl_8027B1B0@l
    li r3, 0xe8
    addi r4, r4, 0x1189
    li r5, 0x0
    bl fn_800C2578
    stw r3, 0x30(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EF4DC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r30, r3
    lwz r4, lbl_80364C40(r0)
    lwz r31, 0x30(r3)
    lwz r3, 0x4(r4)
    lwz r0, 0x8(r4)
    lwz r28, 0xc(r4)
    xor r0, r0, r3
    and r27, r3, r0
    rlwinm. r0, r27, 0, 23, 23
    beq L_801EF520
    bl fn_80088A80
    clrlwi. r0, r3, 24
    beq L_801EF534
    L_801EF520:
    rlwinm. r0, r27, 0, 22, 22
    beq L_801EF564
    bl fn_80088A80
    clrlwi. r0, r3, 24
    bne L_801EF564
    L_801EF534:
    lis r3, lbl_8027B1B0@ha
    li r4, 0x64
    addi r3, r3, lbl_8027B1B0@l
    addi r3, r3, 0x118a
    bl fn_80144F04
    mr r3, r30
    li r4, 0x1
    bl fn_8000C040
    li r3, 0x3
    li r4, 0xb4
    bl fn_80088774
    b L_801EF890
    L_801EF564:
    lis r3, 0x800
    addi r0, r3, 0x8
    and. r0, r28, r0
    beq L_801EF6FC
    bl fn_80088A80
    clrlwi. r0, r3, 24
    bne L_801EF6FC
    lis r4, lbl_80298E28@ha
    lis r3, lbl_8032FFF0@ha
    addi r28, r4, lbl_80298E28@l
    addi r27, r3, lbl_8032FFF0@l
    L_801EF590:
    lha r3, 0xe(r31)
    subi r0, r3, 0x1
    sth r0, 0xe(r31)
    lha r0, 0xe(r31)
    cmpwi r0, 0x0
    bge L_801EF5B4
    lbz r3, 0x29(r31)
    subi r0, r3, 0x1
    sth r0, 0xe(r31)
    L_801EF5B4:
    lbz r0, 0x11(r31)
    cmplwi r0, 0x1
    bne L_801EF5E4
    lha r0, 0xe(r31)
    slwi r0, r0, 3
    lwzx r3, r28, r0
    bl fn_80019650
    mr r4, r3
    mr r3, r27
    bl fn_801DFF2C
    clrlwi. r0, r3, 24
    beq L_801EF590
    L_801EF5E4:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801EF5FC
    L_801EF5F0:
    lha r4, 0x2c(r31)
    subi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801EF5FC:
    lha r0, 0xe(r31)
    lha r5, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf. r0, r5, r0
    bgt L_801EF620
    extsh. r0, r5
    bgt L_801EF5F0
    L_801EF620:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801EF638
    L_801EF62C:
    lha r4, 0x2c(r31)
    addi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801EF638:
    lha r0, 0xe(r31)
    lha r6, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf r0, r6, r0
    cmpwi r0, 0x7
    blt L_801EF684
    lbz r5, 0x29(r31)
    mulhw r4, r3, r5
    srwi r0, r4, 31
    add r4, r4, r0
    mulli r0, r4, 0x3
    subf. r0, r0, r5
    ble L_801EF678
    addi r4, r4, 0x1
    L_801EF678:
    subi r0, r4, 0x8
    cmpw r6, r0
    blt L_801EF62C
    L_801EF684:
    lwz r3, 0xdc(r31)
    bl fn_8005712C
    lha r0, 0x2c(r31)
    lis r3, lbl_8027B1B0@ha
    addi r3, r3, lbl_8027B1B0@l
    lha r5, 0xe(r31)
    mulli r6, r0, 0x3
    li r0, 0x0
    lis r4, 0x5555
    sth r0, 0x16(r31)
    addi r3, r3, 0x119a
    addi r0, r4, 0x5556
    subf r7, r6, r5
    li r4, 0x64
    mulhw r5, r0, r7
    srwi r0, r5, 31
    add r6, r5, r0
    mulli r0, r6, 0x3
    subf r0, r0, r7
    mulli r5, r0, 0xa0
    addi r0, r5, 0x45
    mulli r5, r6, 0x1c
    sth r0, 0x12(r31)
    addi r0, r5, 0x9c
    sth r0, 0x14(r31)
    bl fn_80144F04
    mr r3, r30
    li r4, 0x3
    bl fn_8000C040
    b L_801EF890
    L_801EF6FC:
    lis r3, 0x400
    addi r0, r3, 0x4
    and. r0, r28, r0
    beq L_801EF890
    bl fn_80088A80
    clrlwi. r0, r3, 24
    bne L_801EF890
    lis r4, lbl_80298E28@ha
    lis r3, lbl_8032FFF0@ha
    addi r28, r4, lbl_80298E28@l
    li r27, 0x0
    addi r29, r3, lbl_8032FFF0@l
    L_801EF72C:
    lha r3, 0xe(r31)
    addi r0, r3, 0x1
    sth r0, 0xe(r31)
    lha r3, 0xe(r31)
    lbz r0, 0x29(r31)
    cmpw r3, r0
    blt L_801EF74C
    sth r27, 0xe(r31)
    L_801EF74C:
    lbz r0, 0x11(r31)
    cmplwi r0, 0x1
    bne L_801EF77C
    lha r0, 0xe(r31)
    slwi r0, r0, 3
    lwzx r3, r28, r0
    bl fn_80019650
    mr r4, r3
    mr r3, r29
    bl fn_801DFF2C
    clrlwi. r0, r3, 24
    beq L_801EF72C
    L_801EF77C:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801EF794
    L_801EF788:
    lha r4, 0x2c(r31)
    subi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801EF794:
    lha r0, 0xe(r31)
    lha r5, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf. r0, r5, r0
    bgt L_801EF7B8
    extsh. r0, r5
    bgt L_801EF788
    L_801EF7B8:
    lis r3, 0x5555
    addi r3, r3, 0x5556
    b L_801EF7D0
    L_801EF7C4:
    lha r4, 0x2c(r31)
    addi r0, r4, 0x1
    sth r0, 0x2c(r31)
    L_801EF7D0:
    lha r0, 0xe(r31)
    lha r6, 0x2c(r31)
    mulhw r4, r3, r0
    srwi r0, r4, 31
    add r0, r4, r0
    subf r0, r6, r0
    cmpwi r0, 0x7
    blt L_801EF81C
    lbz r5, 0x29(r31)
    mulhw r4, r3, r5
    srwi r0, r4, 31
    add r4, r4, r0
    mulli r0, r4, 0x3
    subf. r0, r0, r5
    ble L_801EF810
    addi r4, r4, 0x1
    L_801EF810:
    subi r0, r4, 0x8
    cmpw r6, r0
    blt L_801EF7C4
    L_801EF81C:
    lwz r3, 0xe0(r31)
    bl fn_8005712C
    lha r0, 0x2c(r31)
    lis r3, lbl_8027B1B0@ha
    addi r3, r3, lbl_8027B1B0@l
    lha r5, 0xe(r31)
    mulli r6, r0, 0x3
    li r0, 0x0
    lis r4, 0x5555
    sth r0, 0x16(r31)
    addi r3, r3, 0x119a
    addi r0, r4, 0x5556
    subf r7, r6, r5
    li r4, 0x64
    mulhw r5, r0, r7
    srwi r0, r5, 31
    add r6, r5, r0
    mulli r0, r6, 0x3
    subf r0, r0, r7
    mulli r5, r0, 0xa0
    addi r0, r5, 0x45
    mulli r5, r6, 0x1c
    sth r0, 0x12(r31)
    addi r0, r5, 0x9c
    sth r0, 0x14(r31)
    bl fn_80144F04
    mr r3, r30
    li r4, 0x3
    bl fn_8000C040
    L_801EF890:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801EF8A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x30(r3)
    addi r3, r3, 0xb4
    bl fn_8005B9A4
    rlwinm. r0, r3, 0, 18, 18
    beq L_801EF8D4
    mr r3, r31
    bl fn_8000C158
    L_801EF8D4:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801EF8E8(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x1
    stw r0, 0x54(r1)
    li r0, 0x0
    stw r31, 0x4c(r1)
    lwz r31, 0x30(r3)
    li r3, 0x2
    stw r3, 0x8(r31)
    stb r0, 0x54(r31)
    stb r0, 0x20(r31)
    stb r0, 0x26(r31)
    stb r0, 0x28(r31)
    lwz r3, 0xdc(r31)
    bl fn_80057124
    lwz r3, 0xe0(r31)
    li r4, 0x1
    bl fn_80057124
    lis r4, lbl_8027B1B0@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_8027B1B0@l
    addi r4, r4, 0x11b6
    bl fn_8022EB38
    lis r3, lbl_8027B1B0@ha
    addi r3, r3, lbl_8027B1B0@l
    addi r3, r3, 0x11bc
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x54
    bl fn_8022EAC8
    lis r4, lbl_8027B1B0@ha
    addi r3, r31, 0x54
    addi r4, r4, lbl_8027B1B0@l
    addi r4, r4, 0x11c7
    bl fn_8022EAC8
    lis r3, lbl_8027B1B0@ha
    addi r3, r3, lbl_8027B1B0@l
    addi r3, r3, 0x11d6
    bl fn_8000D8EC
    mr r4, r3
    addi r3, r31, 0x54
    bl fn_8022EAC8
    lwz r0, 0x4(r31)
    cmplwi r0, 0x0
    beq L_801EF9B0
    beq L_801EF9B0
    addi r3, r31, 0x4
    bl fn_8006E024
    li r0, 0x0
    stw r0, 0x4(r31)
    L_801EF9B0:
    lis r4, lbl_8027B1B0@ha
    addi r3, r1, 0x8
    addi r4, r4, lbl_8027B1B0@l
    addi r4, r4, 0x11e1
    bl fn_8022EB38
    lha r0, 0xe(r31)
    addi r3, r1, 0x8
    lwz r4, 0x34(r31)
    slwi r0, r0, 3
    add r4, r4, r0
    lwz r4, 0x4(r4)
    bl fn_8022EAC8
    addi r3, r31, 0x4
    addi r4, r1, 0x8
    bl fn_8006E180
    addi r3, r31, 0xb4
    addi r4, r1, 0x8
    bl fn_8022EB38
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

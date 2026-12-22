extern void fn_80181848(...);
extern void fn_80181B7C(...);
extern void fn_80181E90(...);
extern void fn_80181F30(...);
extern void fn_80181FA0(...);
extern void fn_80182068(...);
extern void fn_801821F0(...);
extern void fn_80182318(...);
extern void fn_80182414(...);
extern void fn_80182500(...);
extern void fn_80182594(...);
extern void fn_80182838(...);
extern void fn_80182978(...);
extern void fn_80182990(...);
extern void fn_801829C0(...);
extern void fn_80182A7C(...);
extern void fn_80182B5C(...);
extern void fn_80182B98(...);
extern void fn_8000A358(...);
extern void fn_8000C040(...);
extern void fn_8000C158(...);
extern void fn_8000C5DC(...);
extern void fn_8000CA34(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8001F02C(...);
extern void fn_8004B064(...);
extern void fn_8004B0D4(...);
extern void fn_8004B3AC(...);
extern void fn_8004F14C(...);
extern void fn_8004F154(...);
extern void fn_8004F99C(...);
extern void fn_8004FB80(...);
extern void fn_8004FE88(...);
extern void fn_80051DEC(...);
extern void fn_80059224(...);
extern void fn_8005EF34(...);
extern void fn_8005F1A8(...);
extern void fn_8005F700(...);
extern void fn_8005F924(...);
extern void fn_80062C74(...);
extern void fn_800C24F8(...);
extern void fn_80103538(...);
extern void fn_80144E80(...);
extern void fn_80185E34(...);
extern unsigned char jumptable_80290978;
extern unsigned char lbl_802724AC;
extern unsigned char lbl_80290528;
extern unsigned char lbl_80290548;
extern unsigned char lbl_80290568;
extern unsigned char lbl_802905A0;
extern unsigned char lbl_802905E8;
extern unsigned char lbl_80290610;
extern unsigned char lbl_8029068C;
extern unsigned char lbl_802906E8;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_803687A8;
extern unsigned char lbl_803687B0;
extern unsigned char lbl_803687B8;
extern unsigned char lbl_803687BC;
extern unsigned char lbl_803687C0;
extern unsigned char lbl_803687C4;

asm void fn_80181848(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r5, lbl_802C8618@ha
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    addi r3, r5, lbl_802C8618@l
    stw r28, 0x50(r1)
    mr r28, r4
    bl fn_8001F02C
    li r6, 0x0
    lis r5, lbl_802906E8@ha
    lis r4, fn_80182978@ha
    stw r29, 0x38(r1)
    addi r0, r5, lbl_802906E8@l
    mr r30, r3
    stw r6, 0x3c(r1)
    addi r4, r4, fn_80182978@l
    mr r3, r0
    addi r5, r1, 0x8
    bl fn_8000A358
    lwz r31, 0x3c(r1)
    cmplwi r31, 0x0
    bne L_80181984
    lis r3, lbl_802906E8@ha
    mr r4, r28
    addi r3, r3, lbl_802906E8@l
    bl fn_8000CA70
    stw r29, 0x30(r3)
    lis r4, lbl_802724AC@ha
    mr r31, r3
    li r0, 0x40
    addi r3, r4, lbl_802724AC@l
    sth r0, 0x52(r31)
    addi r4, r3, 0x199
    li r5, 0x0
    li r3, -0x80
    bl fn_800C24F8
    stw r3, 0x54(r31)
    li r0, 0x0
    lis r3, lbl_802724AC@ha
    li r5, 0x10
    stb r0, 0x59(r31)
    addi r4, r3, lbl_802724AC@l
    li r0, -0x1
    li r3, -0x600
    stb r5, 0x5a(r31)
    addi r4, r4, 0x199
    li r5, 0x0
    stb r0, 0x6a(r31)
    bl fn_800C24F8
    stw r3, 0x6c(r31)
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80181938
    mr r3, r29
    li r4, 0x0
    bl fn_8004FE88
    L_80181938:
    lwz r3, 0x18c(r29)
    lbz r0, 0x42(r3)
    cmplwi r0, 0x9
    bne L_80181954
    lhz r0, 0x52(r31)
    ori r0, r0, 0x8000
    sth r0, 0x52(r31)
    L_80181954:
    lfs f0, 0x4(r29)
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stb r0, 0x40(r31)
    stb r0, 0x42(r31)
    lfs f0, 0x8(r29)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    stb r0, 0x41(r31)
    stb r0, 0x43(r31)
    L_80181984:
    cmplwi r30, 0x0
    bne L_80181994
    li r4, 0x0
    b L_801819B4
    L_80181994:
    li r4, 0x0
    mr r3, r30
    L_8018199C:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L_801819B4
    addi r4, r4, 0x1
    addi r3, r3, 0x1
    b L_8018199C
    L_801819B4:
    cmpwi r4, 0x0
    li r3, 0x0
    ble L_80181B20
    cmpwi r4, 0x8
    subi r5, r4, 0x8
    ble L_80181AE8
    addi r0, r5, 0x7
    srwi r0, r0, 3
    mtctr r0
    cmpwi r5, 0x0
    ble L_80181AE8
    L_801819E0:
    lbz r0, 0x59(r31)
    lbz r6, 0x0(r30)
    lwz r5, 0x54(r31)
    add r0, r3, r0
    stbx r6, r5, r0
    lbz r0, 0x0(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x1(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x1
    stbx r7, r6, r0
    lbz r0, 0x1(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x2(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x2
    stbx r7, r6, r0
    lbz r0, 0x2(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x3(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x3
    stbx r7, r6, r0
    lbz r0, 0x3(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x4(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x4
    stbx r7, r6, r0
    lbz r0, 0x4(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x5(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x5
    stbx r7, r6, r0
    lbz r0, 0x5(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x6(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x6
    stbx r7, r6, r0
    lbz r0, 0x6(r30)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r7, 0x7(r30)
    add r5, r3, r0
    lwz r6, 0x54(r31)
    addi r0, r5, 0x7
    addi r3, r3, 0x8
    stbx r7, r6, r0
    lbz r0, 0x7(r30)
    addi r30, r30, 0x8
    stb r0, 0x5a(r31)
    bdnz L_801819E0
    L_80181AE8:
    subf r0, r3, r4
    mtctr r0
    cmpw r3, r4
    bge L_80181B20
    L_80181AF8:
    lbz r0, 0x59(r31)
    lbz r6, 0x0(r30)
    add r0, r3, r0
    lwz r5, 0x54(r31)
    addi r3, r3, 0x1
    stbx r6, r5, r0
    lbz r0, 0x0(r30)
    addi r30, r30, 0x1
    stb r0, 0x5a(r31)
    bdnz L_80181AF8
    L_80181B20:
    lbz r0, 0x59(r31)
    li r6, 0x10
    lwz r5, 0x54(r31)
    add r0, r3, r0
    stbx r6, r5, r0
    lhz r0, 0x52(r31)
    clrlwi. r0, r0, 28
    beq L_80181B44
    stb r0, 0x5a(r31)
    L_80181B44:
    lbz r0, 0x59(r31)
    mr r3, r31
    add r0, r0, r4
    stb r0, 0x59(r31)
    bl fn_80185E34
    lwz r0, 0x64(r1)
    mr r3, r31
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80181B7C(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    li r8, 0x0
    lis r7, fn_80182978@ha
    stw r0, 0x74(r1)
    addi r0, r7, fn_80182978@l
    stmw r27, 0x5c(r1)
    mr r29, r3
    lis r3, lbl_802906E8@ha
    mr r27, r5
    mr r30, r4
    mr r28, r6
    addi r3, r3, lbl_802906E8@l
    mr r4, r0
    addi r5, r1, 0x8
    stw r29, 0x38(r1)
    stw r8, 0x3c(r1)
    bl fn_8000A358
    lwz r31, 0x3c(r1)
    cmplwi r31, 0x0
    bne L_80181CA0
    lis r3, lbl_802906E8@ha
    mr r4, r28
    addi r3, r3, lbl_802906E8@l
    bl fn_8000CA70
    mr r31, r3
    lis r4, lbl_802724AC@ha
    stw r29, 0x30(r31)
    addi r4, r4, lbl_802724AC@l
    li r3, -0x80
    li r5, 0x0
    sth r27, 0x52(r31)
    addi r4, r4, 0x199
    bl fn_800C24F8
    stw r3, 0x54(r31)
    li r0, 0x0
    lis r3, lbl_802724AC@ha
    li r5, 0x10
    stb r0, 0x59(r31)
    addi r4, r3, lbl_802724AC@l
    li r0, -0x1
    li r3, -0x600
    stb r5, 0x5a(r31)
    addi r4, r4, 0x199
    li r5, 0x0
    stb r0, 0x6a(r31)
    bl fn_800C24F8
    stw r3, 0x6c(r31)
    lhz r0, 0x52(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L_80181C54
    mr r3, r29
    li r4, 0x0
    bl fn_8004FE88
    L_80181C54:
    lwz r3, 0x18c(r29)
    lbz r0, 0x42(r3)
    cmplwi r0, 0x9
    bne L_80181C70
    lhz r0, 0x52(r31)
    ori r0, r0, 0x8000
    sth r0, 0x52(r31)
    L_80181C70:
    lfs f0, 0x4(r29)
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    stb r0, 0x40(r31)
    stb r0, 0x42(r31)
    lfs f0, 0x8(r29)
    fctiwz f0, f0
    stfd f0, 0x48(r1)
    lwz r0, 0x4c(r1)
    stb r0, 0x41(r31)
    stb r0, 0x43(r31)
    L_80181CA0:
    cmplwi r30, 0x0
    mr r4, r30
    bne L_80181CB4
    li r5, 0x0
    b L_80181CD4
    L_80181CB4:
    li r5, 0x0
    mr r3, r30
    L_80181CBC:
    lbz r0, 0x0(r3)
    cmplwi r0, 0x10
    beq L_80181CD4
    addi r5, r5, 0x1
    addi r3, r3, 0x1
    b L_80181CBC
    L_80181CD4:
    cmpwi r5, 0x0
    li r3, 0x0
    ble L_80181E40
    cmpwi r5, 0x8
    subi r6, r5, 0x8
    ble L_80181E08
    addi r0, r6, 0x7
    srwi r0, r0, 3
    mtctr r0
    cmpwi r6, 0x0
    ble L_80181E08
    L_80181D00:
    lbz r0, 0x59(r31)
    lbz r7, 0x0(r4)
    lwz r6, 0x54(r31)
    add r0, r3, r0
    stbx r7, r6, r0
    lbz r0, 0x0(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x1(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x1
    stbx r8, r7, r0
    lbz r0, 0x1(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x2(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x2
    stbx r8, r7, r0
    lbz r0, 0x2(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x3(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x3
    stbx r8, r7, r0
    lbz r0, 0x3(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x4(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x4
    stbx r8, r7, r0
    lbz r0, 0x4(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x5(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x5
    stbx r8, r7, r0
    lbz r0, 0x5(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x6(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x6
    stbx r8, r7, r0
    lbz r0, 0x6(r4)
    stb r0, 0x5a(r31)
    lbz r0, 0x59(r31)
    lbz r8, 0x7(r4)
    add r6, r3, r0
    lwz r7, 0x54(r31)
    addi r0, r6, 0x7
    addi r3, r3, 0x8
    stbx r8, r7, r0
    lbz r0, 0x7(r4)
    addi r4, r4, 0x8
    stb r0, 0x5a(r31)
    bdnz L_80181D00
    L_80181E08:
    subf r0, r3, r5
    mtctr r0
    cmpw r3, r5
    bge L_80181E40
    L_80181E18:
    lbz r0, 0x59(r31)
    lbz r7, 0x0(r4)
    add r0, r3, r0
    lwz r6, 0x54(r31)
    addi r3, r3, 0x1
    stbx r7, r6, r0
    lbz r0, 0x0(r4)
    addi r4, r4, 0x1
    stb r0, 0x5a(r31)
    bdnz L_80181E18
    L_80181E40:
    lbz r0, 0x59(r31)
    li r6, 0x10
    lwz r4, 0x54(r31)
    add r0, r3, r0
    stbx r6, r4, r0
    lhz r0, 0x52(r31)
    clrlwi. r0, r0, 28
    beq L_80181E64
    stb r0, 0x5a(r31)
    L_80181E64:
    lbz r0, 0x59(r31)
    mr r3, r31
    add r0, r0, r5
    stb r0, 0x59(r31)
    bl fn_80185E34
    mr r3, r31
    lmw r27, 0x5c(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80181E90(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r6, fn_80182990@ha
    stw r0, 0x54(r1)
    addi r0, r6, fn_80182990@l
    stw r31, 0x4c(r1)
    mr r31, r5
    addi r5, r1, 0x8
    stw r30, 0x48(r1)
    mr r30, r4
    mr r4, r0
    stw r29, 0x44(r1)
    mr r29, r3
    lis r3, lbl_8029068C@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_8029068C@l
    bl fn_8000A358
    cmplwi r31, 0x0
    bne L_80181EE0
    li r31, 0x3
    L_80181EE0:
    lis r3, lbl_8029068C@ha
    mr r4, r31
    addi r3, r3, lbl_8029068C@l
    bl fn_8000CAC0
    stw r29, 0x30(r3)
    lbz r4, 0x0(r30)
    lbz r0, 0x1(r30)
    stb r4, 0x34(r3)
    lbz r4, 0x2(r30)
    stb r0, 0x35(r3)
    lbz r0, 0x3(r30)
    stb r4, 0x36(r3)
    stb r0, 0x37(r3)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80181F30(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r5, fn_80182990@ha
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r4
    addi r4, r5, fn_80182990@l
    addi r5, r1, 0x8
    stw r30, 0x48(r1)
    mr r30, r3
    lis r3, lbl_80290568@ha
    stw r30, 0x38(r1)
    addi r3, r3, lbl_80290568@l
    bl fn_8000A358
    cmplwi r31, 0x0
    bne L_80181F74
    li r31, 0x3
    L_80181F74:
    lis r3, lbl_80290568@ha
    mr r4, r31
    addi r3, r3, lbl_80290568@l
    bl fn_8000CAC0
    stw r30, 0x30(r3)
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80181FA0(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lis r7, fn_80182990@ha
    stw r0, 0x64(r1)
    addi r0, r7, fn_80182990@l
    stw r31, 0x5c(r1)
    mr r31, r6
    stw r30, 0x58(r1)
    mr r30, r5
    addi r5, r1, 0xc
    stw r29, 0x54(r1)
    mr r29, r4
    mr r4, r0
    stw r28, 0x50(r1)
    mr r28, r3
    lis r3, lbl_802905E8@ha
    stw r28, 0x3c(r1)
    addi r3, r3, lbl_802905E8@l
    bl fn_8000A358
    cmplwi r31, 0x0
    bne L_80181FF8
    li r31, 0x3
    L_80181FF8:
    lis r3, lbl_802905E8@ha
    mr r4, r31
    addi r3, r3, lbl_802905E8@l
    bl fn_8000CAC0
    mr r0, r3
    mr r3, r29
    mr r31, r0
    stw r28, 0x30(r31)
    stw r30, 0x40(r31)
    bl fn_80051DEC
    stw r3, 0x8(r1)
    mr r3, r31
    lbz r4, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r4, 0x38(r31)
    lbz r4, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r4, 0x3a(r31)
    stb r0, 0x3b(r31)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_80182068(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    clrlwi r0, r4, 24
    cmplwi r0, 0xa
    stw r31, 0x5c(r1)
    mr r31, r6
    stw r30, 0x58(r1)
    mr r30, r5
    stw r29, 0x54(r1)
    mr r29, r3
    stw r28, 0x50(r1)
    bgt L_801820F4
    lis r3, jumptable_80290978@ha
    slwi r0, r0, 2
    addi r3, r3, jumptable_80290978@l
    lwzx r0, r3, r0
    mtctr r0
    bctr
    li r0, 0x0
    b L_801820F8
    li r0, 0x2d
    b L_801820F8
    li r0, 0x5a
    b L_801820F8
    li r0, 0x87
    b L_801820F8
    li r0, 0xb4
    b L_801820F8
    li r0, 0xe1
    b L_801820F8
    li r0, 0x10e
    b L_801820F8
    li r0, 0x13b
    b L_801820F8
    L_801820F4:
    li r0, 0x0
    L_801820F8:
    lis r3, lbl_802905A0@ha
    lis r4, fn_80182990@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_802905A0@l
    addi r4, r4, fn_80182990@l
    extsh r28, r0
    addi r5, r1, 0x8
    bl fn_8000A358
    lha r0, 0x15c(r29)
    lis r4, 0x4330
    xoris r3, r28, 0x8000
    stw r4, 0x48(r1)
    xoris r0, r0, 0x8000
    lfd f3, lbl_803687B0(r0)
    stw r0, 0x4c(r1)
    lfs f1, lbl_803687B8(r0)
    lfd f0, 0x48(r1)
    stw r3, 0x44(r1)
    fsubs f0, f0, f3
    stw r4, 0x40(r1)
    fdivs f0, f0, f1
    lfd f2, 0x40(r1)
    fsubs f2, f2, f3
    fcmpu cr0, f2, f0
    bne L_80182164
    li r3, 0x0
    b L_801821D0
    L_80182164:
    cmpwi r30, 0x0
    bgt L_80182198
    stw r3, 0x4c(r1)
    li r3, 0x0
    stw r4, 0x48(r1)
    lfd f0, 0x48(r1)
    fsubs f0, f0, f3
    fmuls f0, f1, f0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x15c(r29)
    b L_801821D0
    L_80182198:
    lis r3, lbl_802905A0@ha
    mr r4, r31
    addi r3, r3, lbl_802905A0@l
    bl fn_8000CA34
    xoris r4, r28, 0x8000
    lis r0, 0x4330
    stw r4, 0x4c(r1)
    lfd f1, lbl_803687B0(r0)
    stw r0, 0x48(r1)
    lfd f0, 0x48(r1)
    stw r29, 0x30(r3)
    fsubs f0, f0, f1
    stfs f0, 0x34(r3)
    stw r30, 0x38(r3)
    L_801821D0:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    lwz r28, 0x50(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801821F0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stfd f31, 0x70(r1)
    psq_st f31, 0x78(r1), 0, 0
    stw r31, 0x6c(r1)
    stw r30, 0x68(r1)
    stw r29, 0x64(r1)
    lis r8, 0x4330
    xoris r4, r4, 0x8000
    xoris r0, r5, 0x8000
    stw r4, 0x44(r1)
    lfd f2, lbl_803687B0(r0)
    mr r31, r3
    stw r8, 0x40(r1)
    mr r29, r6
    lfs f3, lbl_803687A8(r0)
    mr r30, r7
    lfd f0, 0x40(r1)
    stw r0, 0x4c(r1)
    fsubs f1, f0, f2
    stw r8, 0x48(r1)
    lfd f0, 0x48(r1)
    fadds f1, f3, f1
    fsubs f0, f0, f2
    fadds f2, f3, f0
    bl fn_8004B064
    fmr f31, f1
    lis r3, lbl_802905A0@ha
    lis r4, fn_80182990@ha
    stw r31, 0x38(r1)
    addi r3, r3, lbl_802905A0@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80182990@l
    bl fn_8000A358
    lha r3, 0x15c(r31)
    lis r0, 0x4330
    stw r0, 0x50(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_803687B0(r0)
    stw r0, 0x54(r1)
    lfs f1, lbl_803687B8(r0)
    lfd f0, 0x50(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    bne L_801822B4
    li r3, 0x0
    b L_801822F4
    L_801822B4:
    cmpwi r29, 0x0
    bgt L_801822D8
    fmuls f0, f1, f31
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x50(r1)
    lwz r0, 0x54(r1)
    sth r0, 0x15c(r31)
    b L_801822F4
    L_801822D8:
    lis r3, lbl_802905A0@ha
    mr r4, r30
    addi r3, r3, lbl_802905A0@l
    bl fn_8000CA34
    stw r31, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r29, 0x38(r3)
    L_801822F4:
    psq_l f31, 0x78(r1), 0, 0
    lwz r0, 0x84(r1)
    lfd f31, 0x70(r1)
    lwz r31, 0x6c(r1)
    lwz r30, 0x68(r1)
    lwz r29, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_80182318(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    cmplwi r4, 0x0
    mr r29, r3
    mr r30, r5
    mr r31, r6
    bne L_80182354
    li r3, 0x0
    b L_801823F0
    L_80182354:
    bl fn_8004B0D4
    fmr f31, f1
    lis r3, lbl_802905A0@ha
    lis r4, fn_80182990@ha
    stw r29, 0x38(r1)
    addi r3, r3, lbl_802905A0@l
    addi r5, r1, 0x8
    addi r4, r4, fn_80182990@l
    bl fn_8000A358
    lha r3, 0x15c(r29)
    lis r0, 0x4330
    stw r0, 0x40(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_803687B0(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_803687B8(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    bne L_801823B0
    li r3, 0x0
    b L_801823F0
    L_801823B0:
    cmpwi r30, 0x0
    bgt L_801823D4
    fmuls f0, f1, f31
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x15c(r29)
    b L_801823F0
    L_801823D4:
    lis r3, lbl_802905A0@ha
    mr r4, r31
    addi r3, r3, lbl_802905A0@l
    bl fn_8000CA34
    stw r29, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r30, 0x38(r3)
    L_801823F0:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80182414(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lis r6, fn_80182990@ha
    lis r3, lbl_802905A0@ha
    fmr f31, f1
    mr r31, r5
    stw r29, 0x38(r1)
    addi r0, r6, fn_80182990@l
    mr r30, r4
    addi r3, r3, lbl_802905A0@l
    mr r4, r0
    addi r5, r1, 0x8
    bl fn_8000A358
    lha r3, 0x15c(r29)
    lis r0, 0x4330
    stw r0, 0x40(r1)
    xoris r0, r3, 0x8000
    lfd f2, lbl_803687B0(r0)
    stw r0, 0x44(r1)
    lfs f1, lbl_803687B8(r0)
    lfd f0, 0x40(r1)
    fsubs f0, f0, f2
    fdivs f0, f0, f1
    fcmpu cr0, f31, f0
    bne L_8018249C
    li r3, 0x0
    b L_801824DC
    L_8018249C:
    cmpwi r30, 0x0
    bgt L_801824C0
    fmuls f0, f1, f31
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x40(r1)
    lwz r0, 0x44(r1)
    sth r0, 0x15c(r29)
    b L_801824DC
    L_801824C0:
    lis r3, lbl_802905A0@ha
    mr r4, r31
    addi r3, r3, lbl_802905A0@l
    bl fn_8000CA34
    stw r29, 0x30(r3)
    stfs f31, 0x34(r3)
    stw r30, 0x38(r3)
    L_801824DC:
    psq_l f31, 0x68(r1), 0, 0
    lwz r0, 0x74(r1)
    lfd f31, 0x60(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

asm void fn_80182500(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r7, fn_80182990@ha
    stw r0, 0x54(r1)
    addi r0, r7, fn_80182990@l
    stw r31, 0x4c(r1)
    mr r31, r6
    stw r30, 0x48(r1)
    mr r30, r5
    addi r5, r1, 0x8
    stw r29, 0x44(r1)
    mr r29, r4
    mr r4, r0
    stw r28, 0x40(r1)
    mr r28, r3
    lis r3, lbl_80290548@ha
    stw r28, 0x38(r1)
    addi r3, r3, lbl_80290548@l
    bl fn_8000A358
    cmplwi r31, 0x0
    bne L_80182558
    li r31, 0x3
    L_80182558:
    lis r3, lbl_80290548@ha
    mr r4, r31
    addi r3, r3, lbl_80290548@l
    bl fn_8000CAC0
    stw r28, 0x30(r3)
    stw r29, 0x38(r3)
    stw r30, 0x3c(r3)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r28, 0x40(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80182594(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stw r31, 0xac(r1)
    mr r31, r6
    stw r30, 0xa8(r1)
    mr r30, r5
    stw r29, 0xa4(r1)
    mr r29, r4
    stw r28, 0xa0(r1)
    mr r28, r3
    bl fn_8004B3AC
    clrlwi. r0, r3, 24
    bne L_801825D4
    li r3, 0x0
    b L_80182818
    L_801825D4:
    lis r3, lbl_80290528@ha
    lis r4, fn_80182990@ha
    stw r28, 0x70(r1)
    addi r3, r3, lbl_80290528@l
    addi r4, r4, fn_80182990@l
    addi r5, r1, 0x40
    bl fn_8000A358
    lis r3, lbl_80290548@ha
    lis r4, fn_80182990@ha
    stw r28, 0x38(r1)
    addi r3, r3, lbl_80290548@l
    addi r4, r4, fn_80182990@l
    addi r5, r1, 0x8
    bl fn_8000A358
    mr r3, r28
    bl fn_8004FB80
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L_8018269C
    cmpwi r3, 0x28
    ble L_80182630
    slwi r30, r30, 1
    b L_8018269C
    L_80182630:
    subi r0, r3, 0x14
    lis r3, 0x4330
    xoris r4, r30, 0x8000
    stw r3, 0x78(r1)
    xoris r0, r0, 0x8000
    lfd f4, lbl_803687B0(r0)
    stw r4, 0x7c(r1)
    lfs f1, lbl_803687BC(r0)
    lfd f0, 0x78(r1)
    stw r0, 0x84(r1)
    fsubs f2, f0, f4
    lfs f3, lbl_803687C0(r0)
    stw r3, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f4, f0, f4
    bl fn_80059224
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x8c(r1)
    lfd f2, lbl_803687B0(r0)
    stw r0, 0x88(r1)
    lfd f0, 0x88(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x90(r1)
    lwz r30, 0x94(r1)
    L_8018269C:
    cmpwi r30, 0x0
    beq L_801826B4
    addi r3, r28, 0x1c
    bl fn_8005F700
    cmpwi r3, 0x4
    blt L_801826C8
    L_801826B4:
    mr r3, r28
    mr r4, r29
    bl fn_8004F154
    li r3, 0x0
    b L_80182818
    L_801826C8:
    lis r3, lbl_80290528@ha
    mr r4, r31
    addi r3, r3, lbl_80290528@l
    bl fn_8000CA34
    stw r28, 0x30(r3)
    addi r5, r28, 0x1c
    li r0, 0x0
    mr r31, r3
    stw r5, 0x34(r3)
    mr r4, r29
    stw r29, 0x38(r3)
    stw r30, 0x3c(r3)
    stw r0, 0x40(r3)
    lwz r3, 0x30(r3)
    bl fn_8004F99C
    bl fn_80062C74
    cmpwi r29, 0x8
    mr r30, r3
    li r28, 0x0
    beq L_8018273C
    bge L_80182730
    cmpwi r29, 0x2
    bge L_801827D0
    cmpwi r29, 0x0
    bge L_8018273C
    b L_801827D0
    L_80182730:
    cmpwi r29, 0xf
    beq L_8018273C
    b L_801827D0
    L_8018273C:
    lwz r7, 0x34(r31)
    lwz r4, 0x44(r7)
    cmplwi r4, 0x0
    beq L_801827D0
    lwz r3, 0x14(r4)
    lis r5, 0x4330
    lwz r0, 0x18(r4)
    xoris r6, r3, 0x8000
    lwz r4, 0x14(r30)
    xoris r0, r0, 0x8000
    lwz r3, 0x18(r30)
    stw r6, 0x94(r1)
    xoris r4, r4, 0x8000
    xoris r3, r3, 0x8000
    lfd f2, lbl_803687B0(r0)
    stw r5, 0x90(r1)
    lfs f0, 0x58(r7)
    lfd f1, 0x90(r1)
    stw r0, 0x7c(r1)
    fsubs f3, f1, f2
    stw r5, 0x78(r1)
    lfd f1, 0x78(r1)
    fsubs f4, f0, f3
    stw r4, 0x8c(r1)
    fsubs f0, f1, f2
    stw r5, 0x88(r1)
    lfd f1, 0x88(r1)
    fsubs f3, f0, f3
    stw r3, 0x84(r1)
    fsubs f1, f1, f2
    stw r5, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f2, f0, f2
    bl fn_80059224
    fctiwz f0, f1
    stfd f0, 0x98(r1)
    lwz r28, 0x9c(r1)
    L_801827D0:
    lwz r3, 0x34(r31)
    mr r4, r30
    li r5, 0x1
    bl fn_8005EF34
    xoris r3, r28, 0x8000
    lis r0, 0x4330
    stw r3, 0x9c(r1)
    lfd f1, lbl_803687B0(r0)
    stw r0, 0x98(r1)
    lwz r3, 0x34(r31)
    lfd f0, 0x98(r1)
    fsubs f1, f0, f1
    bl fn_8005F1A8
    lwz r0, 0x38(r31)
    lwz r3, 0x30(r31)
    clrlwi r4, r0, 24
    bl fn_8004F14C
    mr r3, r31
    L_80182818:
    lwz r0, 0xb4(r1)
    lwz r31, 0xac(r1)
    lwz r30, 0xa8(r1)
    lwz r29, 0xa4(r1)
    lwz r28, 0xa0(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_80182838(...) {
    nofralloc
    stwu r1, -0x280(r1)
    mflr r0
    lis r4, lbl_80290528@ha
    stw r0, 0x284(r1)
    addi r5, r1, 0x238
    stw r31, 0x27c(r1)
    addi r31, r4, lbl_80290528@l
    stw r30, 0x278(r1)
    mr r30, r3
    lis r3, fn_80182990@ha
    stw r30, 0x268(r1)
    addi r4, r3, fn_80182990@l
    addi r3, r31, 0x0
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x230(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x200
    addi r3, r31, 0x20
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x1f8(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x1c8
    addi r3, r31, 0x78
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x1c0(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x190
    addi r3, r31, 0x98
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x188(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x158
    addi r3, r31, 0xc0
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x150(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x120
    addi r3, r31, 0x110
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x118(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0xe8
    addi r3, r31, 0xe8
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0xe0(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0xb0
    addi r3, r31, 0x40
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0xa8(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x78
    addi r3, r31, 0x60
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x70(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x40
    addi r3, r31, 0x164
    bl fn_8000A358
    lis r3, fn_80182990@ha
    stw r30, 0x38(r1)
    addi r4, r3, fn_80182990@l
    addi r5, r1, 0x8
    addi r3, r31, 0x3f0
    bl fn_8000A358
    lwz r0, 0x284(r1)
    lwz r31, 0x27c(r1)
    lwz r30, 0x278(r1)
    mtlr r0
    addi r1, r1, 0x280
    blr
}

asm void fn_80182978(...) {
    nofralloc
    lwz r5, 0x30(r3)
    lwz r0, 0x30(r4)
    cmplw r5, r0
    bnelr
    stw r3, 0x34(r4)
    blr
}

asm void fn_80182990(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r5, 0x30(r3)
    lwz r0, 0x30(r4)
    cmplw r5, r0
    bne L_801829B0
    bl fn_8000C5DC
    L_801829B0:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801829C0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, fn_80182990@ha
    stw r0, 0x54(r1)
    addi r5, r1, 0xc
    addi r4, r4, fn_80182990@l
    stw r31, 0x4c(r1)
    mr r31, r3
    lis r3, lbl_80290610@ha
    stw r30, 0x48(r1)
    addi r3, r3, lbl_80290610@l
    lwz r30, 0x30(r31)
    stw r30, 0x3c(r1)
    bl fn_8000A358
    lis r3, lbl_80290610@ha
    mr r4, r31
    addi r3, r3, lbl_80290610@l
    bl fn_8000CA34
    mr r31, r3
    li r0, 0x10
    stw r30, 0x30(r3)
    li r3, 0xc
    stw r0, 0x3c(r31)
    bl fn_80051DEC
    stw r3, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x38(r31)
    lbz r3, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r3, 0x3a(r31)
    stb r0, 0x3b(r31)
    lbz r0, 0x24(r30)
    stb r0, 0x34(r31)
    lbz r0, 0x25(r30)
    stb r0, 0x35(r31)
    lbz r0, 0x26(r30)
    stb r0, 0x36(r31)
    lbz r0, 0x27(r30)
    stb r0, 0x37(r31)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80182A7C(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    li r4, 0x64
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r3
    lis r3, lbl_802724AC@ha
    stw r30, 0x48(r1)
    addi r3, r3, lbl_802724AC@l
    addi r3, r3, 0x19a
    lwz r5, 0x30(r31)
    lfs f1, 0x4(r5)
    lfs f2, 0x8(r5)
    lfs f3, 0xc(r5)
    bl fn_80144E80
    lwz r30, 0x30(r31)
    lis r3, lbl_80290610@ha
    lis r4, fn_80182990@ha
    addi r5, r1, 0xc
    stw r30, 0x3c(r1)
    addi r3, r3, lbl_80290610@l
    addi r4, r4, fn_80182990@l
    bl fn_8000A358
    lis r3, lbl_80290610@ha
    mr r4, r31
    addi r3, r3, lbl_80290610@l
    bl fn_8000CA34
    mr r31, r3
    li r0, 0x8
    stw r30, 0x30(r3)
    li r3, 0xb
    stw r0, 0x3c(r31)
    bl fn_80051DEC
    stw r3, 0x8(r1)
    lbz r3, 0x8(r1)
    lbz r0, 0x9(r1)
    stb r3, 0x38(r31)
    lbz r3, 0xa(r1)
    stb r0, 0x39(r31)
    lbz r0, 0xb(r1)
    stb r3, 0x3a(r31)
    stb r0, 0x3b(r31)
    lbz r0, 0x24(r30)
    stb r0, 0x34(r31)
    lbz r0, 0x25(r30)
    stb r0, 0x35(r31)
    lbz r0, 0x26(r30)
    stb r0, 0x36(r31)
    lbz r0, 0x27(r30)
    stb r0, 0x37(r31)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80182B5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r4, 0x34(r3)
    addi r0, r4, 0x1
    stw r0, 0x34(r3)
    lwz r4, 0x34(r3)
    lwz r0, 0x3c(r3)
    cmpw r4, r0
    ble L_80182B88
    bl fn_8000C158
    L_80182B88:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80182B98(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stw r31, 0x9c(r1)
    stw r30, 0x98(r1)
    li r30, 0x10
    stw r29, 0x94(r1)
    mr r29, r3
    stw r28, 0x90(r1)
    lwz r31, 0x30(r3)
    mr r3, r31
    bl fn_8004B3AC
    clrlwi. r0, r3, 24
    beq L_80182D20
    lis r3, lbl_80290528@ha
    lis r4, fn_80182990@ha
    stw r31, 0x70(r1)
    addi r3, r3, lbl_80290528@l
    addi r4, r4, fn_80182990@l
    addi r5, r1, 0x40
    bl fn_8000A358
    lis r3, lbl_80290548@ha
    lis r4, fn_80182990@ha
    stw r31, 0x38(r1)
    addi r3, r3, lbl_80290548@l
    addi r4, r4, fn_80182990@l
    addi r5, r1, 0x8
    bl fn_8000A358
    mr r3, r31
    bl fn_8004FB80
    lbz r3, 0x9(r3)
    cmpwi r3, 0x14
    ble L_80182C88
    cmpwi r3, 0x28
    ble L_80182C2C
    slwi r30, r30, 1
    b L_80182C88
    L_80182C2C:
    subi r3, r3, 0x14
    lis r0, 0x4330
    xoris r3, r3, 0x8000
    stw r0, 0x78(r1)
    lfd f3, lbl_803687B0(r0)
    stw r3, 0x7c(r1)
    lfs f1, lbl_803687BC(r0)
    lfd f0, 0x78(r1)
    lfs f2, lbl_803687C4(r0)
    fsubs f4, f0, f3
    lfs f3, lbl_803687C0(r0)
    bl fn_80059224
    xoris r3, r30, 0x8000
    lis r0, 0x4330
    stw r3, 0x84(r1)
    lfd f2, lbl_803687B0(r0)
    stw r0, 0x80(r1)
    lfd f0, 0x80(r1)
    fsubs f0, f0, f2
    fadds f0, f0, f1
    fctiwz f0, f0
    stfd f0, 0x88(r1)
    lwz r30, 0x8c(r1)
    L_80182C88:
    cmpwi r30, 0x0
    beq L_80182CA0
    addi r3, r31, 0x1c
    bl fn_8005F700
    cmpwi r3, 0x4
    blt L_80182CB0
    L_80182CA0:
    mr r3, r31
    li r4, 0xb
    bl fn_8004F154
    b L_80182D20
    L_80182CB0:
    lis r3, lbl_80290528@ha
    li r4, 0x0
    addi r3, r3, lbl_80290528@l
    bl fn_8000CA34
    mr r28, r3
    addi r5, r31, 0x1c
    stw r31, 0x30(r3)
    li r3, 0xb
    li r0, 0x0
    li r4, 0xb
    stw r5, 0x34(r28)
    stw r3, 0x38(r28)
    stw r30, 0x3c(r28)
    stw r0, 0x40(r28)
    lwz r3, 0x30(r28)
    bl fn_8004F99C
    bl fn_80062C74
    mr r4, r3
    lwz r3, 0x34(r28)
    li r5, 0x1
    bl fn_8005EF34
    lwz r3, 0x34(r28)
    lfs f1, lbl_803687BC(r0)
    bl fn_8005F1A8
    lwz r0, 0x38(r28)
    lwz r3, 0x30(r28)
    clrlwi r4, r0, 24
    bl fn_8004F14C
    L_80182D20:
    lwz r3, 0x30(r29)
    li r4, 0x5c
    addi r3, r3, 0x1bc
    bl fn_80103538
    clrlwi. r0, r3, 24
    beq L_80182D48
    mr r3, r29
    li r4, 0xa
    bl fn_8000C040
    b L_80182D84
    L_80182D48:
    lwz r3, 0x30(r29)
    addi r3, r3, 0x1c
    bl fn_8005F924
    lwz r4, 0x14(r3)
    lwz r0, 0x18(r3)
    subf r3, r4, r0
    subi r0, r3, 0x8
    stw r0, 0x3c(r29)
    lwz r0, 0x3c(r29)
    cmpwi r0, 0x0
    bge L_80182D7C
    li r0, 0x0
    stw r0, 0x3c(r29)
    L_80182D7C:
    li r0, 0x0
    stw r0, 0x34(r29)
    L_80182D84:
    lwz r0, 0xa4(r1)
    lwz r31, 0x9c(r1)
    lwz r30, 0x98(r1)
    lwz r29, 0x94(r1)
    lwz r28, 0x90(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

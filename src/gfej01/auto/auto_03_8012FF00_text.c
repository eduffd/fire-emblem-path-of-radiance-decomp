extern void fn_8012FF00(...);
extern void fn_8012FF10(...);
extern void fn_8012FF20(...);
extern void fn_8012FF4C(...);
extern void fn_8012FF5C(...);
extern void fn_8012FF6C(...);
extern void fn_8012FF74(...);
extern void fn_8012FF7C(...);
extern void fn_8012FF8C(...);
extern void fn_8012FF9C(...);
extern void fn_8012FFA4(...);
extern void fn_8012FFEC(...);
extern void fn_8012FFFC(...);
extern void fn_8013000C(...);
extern void fn_80130014(...);
extern void fn_8013004C(...);
extern void fn_8013005C(...);
extern void fn_8013006C(...);
extern void fn_80130074(...);
extern void fn_801300A8(...);
extern void fn_801300B8(...);
extern void fn_801300C8(...);
extern void fn_801300D0(...);
extern void fn_8013010C(...);
extern void fn_8013011C(...);
extern void fn_8013012C(...);
extern void fn_80130134(...);
extern void fn_8013013C(...);
extern void fn_8013014C(...);
extern void fn_8013015C(...);
extern void fn_80130164(...);
extern void fn_80130200(...);
extern void fn_80130258(...);
extern void fn_801302A0(...);
extern void fn_801302E0(...);
extern void fn_8013031C(...);
extern void fn_80130364(...);
extern void fn_801303E4(...);
extern void fn_80130404(...);
extern void fn_801306D8(...);
extern void fn_80130938(...);
extern void fn_80130E68(...);
extern void fn_8013137C(...);
extern void fn_80131558(...);
extern void fn_801315AC(...);
extern void fn_801316AC(...);
extern void fn_801316C4(...);
extern void fn_80131774(...);
extern void fn_801319B0(...);
extern void fn_80131A5C(...);
extern void fn_80131B28(...);
extern void fn_80131BDC(...);
extern void OSGetTick(...);
extern void fn_80006B18(...);
extern void fn_80007124(...);
extern void fn_80007668(...);
extern void fn_800076AC(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_80009B50(...);
extern void fn_80009BDC(...);
extern void fn_8000A144(...);
extern void fn_8000A218(...);
extern void fn_8000A228(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_8000D330(...);
extern void fn_8000D8EC(...);
extern void fn_8000F844(...);
extern void fn_8000FA98(...);
extern void fn_800195C8(...);
extern void fn_8001B764(...);
extern void fn_8001B7A8(...);
extern void fn_8001B7EC(...);
extern void fn_8001B830(...);
extern void fn_8001BCA8(...);
extern void fn_8001C8F4(...);
extern void fn_8001C974(...);
extern void fn_8001C9EC(...);
extern void fn_8001CA70(...);
extern void fn_80023790(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_80059EE4(...);
extern void fn_8006E320(...);
extern void fn_8006E390(...);
extern void fn_8006E928(...);
extern void fn_80089060(...);
extern void fn_8008A5BC(...);
extern void fn_800BE718(...);
extern void fn_801325B0(...);
extern void fn_8013D028(...);
extern void fn_80144F04(...);
extern void fn_8014AD24(...);
extern void fn_801500D4(...);
extern void fn_80152770(...);
extern void fn_80156D5C(...);
extern void fn_8015EF6C(...);
extern void fn_8015F440(...);
extern void fn_8015F47C(...);
extern void fn_8015F4DC(...);
extern void fn_8015F518(...);
extern void fn_80167AC8(...);
extern void fn_80167B3C(...);
extern void fn_80167B90(...);
extern void fn_8016C058(...);
extern void fn_8018B218(...);
extern void fn_801BF570(...);
extern void fn_801CBEBC(...);
extern void fn_801DFF78(...);
extern void fn_8022C550(...);
extern void fn_8022EB38(...);
extern void fn_802327B8(...);
extern unsigned char lbl_8026FA00;
extern unsigned char lbl_8026FC38;
extern unsigned char lbl_8026FCA4;
extern unsigned char lbl_8026FCF0;
extern unsigned char lbl_8026FD2C;
extern unsigned char lbl_8026FE94;
extern unsigned char lbl_8028C2B4;
extern unsigned char lbl_8028C304;
extern unsigned char lbl_802EE408;
extern unsigned char lbl_8032DF00;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032FFF0;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80364C40;
extern unsigned char lbl_803654BC;
extern unsigned char lbl_80368018;
extern unsigned char lbl_80368020;
extern unsigned char lbl_80368024;
extern unsigned char lbl_80368028;
extern unsigned char lbl_8036802C;
extern unsigned char lbl_80368030;
extern unsigned char lbl_80368034;
extern unsigned char lbl_80368038;
extern unsigned char lbl_80368040;
extern unsigned char lbl_80368048;
extern unsigned char lbl_8036804C;

asm void fn_8012FF00(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x1d
    blr
}

asm void fn_8012FF10(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x22
    blr
}

asm void fn_8012FF20(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803654BC
    li r5, 0x0
    stw r0, 0x14(r1)
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012FF4C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x5b
    blr
}

asm void fn_8012FF5C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x60
    blr
}

asm void fn_8012FF6C(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_8012FF74(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_8012FF7C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x7d
    blr
}

asm void fn_8012FF8C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x86
    blr
}

asm void fn_8012FF9C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_8012FFA4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026FA00@ha
    li r3, 0x17c
    addi r5, r4, lbl_8026FA00@l
    stw r0, 0x14(r1)
    li r4, 0x50
    li r6, 0xfa
    addi r5, r5, 0xa9
    li r7, 0x7d0
    li r8, 0xfa
    li r9, 0x3
    bl fn_801BF570
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012FFEC(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0xb2
    blr
}

asm void fn_8012FFFC(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0xc1
    blr
}

asm void fn_8013000C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80130014(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026FA00@ha
    addi r5, r3, lbl_8026FA00@l
    stw r0, 0x14(r1)
    addi r3, r5, 0xdc
    addi r4, r5, 0xe5
    addi r5, r5, 0xee
    bl fn_8006E320
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013004C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0xf7
    blr
}

asm void fn_8013005C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x106
    blr
}

asm void fn_8013006C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80130074(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026FA00@ha
    addi r4, r3, lbl_8026FA00@l
    stw r0, 0x14(r1)
    addi r3, r4, 0xdc
    addi r4, r4, 0xe5
    bl fn_8006E390
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801300A8(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x121
    blr
}

asm void fn_801300B8(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x130
    blr
}

asm void fn_801300C8(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801300D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800BE718
    lis r4, lbl_8026FA00@ha
    li r5, 0x0
    addi r4, r4, lbl_8026FA00@l
    li r6, 0x0
    addi r4, r4, 0x14b
    bl fn_8006E928
    lwz r0, 0x14(r1)
    li r3, 0x5
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013010C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x177
    blr
}

asm void fn_8013011C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x17e
    blr
}

asm void fn_8013012C(...) {
    nofralloc
    li r3, 0x2
    blr
}

asm void fn_80130134(...) {
    nofralloc
    li r3, 0x10
    blr
}

asm void fn_8013013C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x1a5
    blr
}

asm void fn_8013014C(...) {
    nofralloc
    lis r3, lbl_8026FA00@ha
    addi r3, r3, lbl_8026FA00@l
    addi r3, r3, 0x1c4
    blr
}

asm void fn_8013015C(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80130164(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8032FFF0@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_8032FFF0@l
    stw r30, 0x8(r1)
    li r30, 0x0
    lhz r0, 0x10(r31)
    ori r3, r0, 0x1
    clrlwi r0, r3, 16
    sth r3, 0x10(r31)
    ori r3, r0, 0x2
    clrlwi r0, r3, 16
    sth r3, 0x10(r31)
    ori r3, r0, 0x4
    clrlwi r0, r3, 16
    sth r3, 0x10(r31)
    ori r3, r0, 0x8
    clrlwi r0, r3, 16
    sth r3, 0x10(r31)
    ori r3, r0, 0x10
    clrlwi r0, r3, 16
    sth r3, 0x10(r31)
    ori r0, r0, 0x20
    sth r0, 0x10(r31)
    L_801301CC:
    mr r3, r31
    mr r4, r30
    bl fn_801DFF78
    addi r30, r30, 0x1
    cmpwi r30, 0x80
    blt L_801301CC
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80130200(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8026FC38@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r5, lbl_8026FC38@l
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r4
    mr r4, r0
    bl fn_8000CA70
    mr. r31, r3
    beq L_80130238
    bl fn_80167B90
    L_80130238:
    stw r30, 0x44(r31)
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80130258(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F440
    lwz r3, 0x48(r31)
    bl fn_8003E948
    cmplwi r31, 0x0
    beq L_8013028C
    mr r3, r31
    li r4, 0x0
    bl fn_80167B3C
    L_8013028C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801302A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F4DC
    lis r3, lbl_8026FCA4@ha
    addi r3, r3, lbl_8026FCA4@l
    addi r3, r3, 0x2c
    bl fn_8003EFA4
    stw r3, 0x48(r31)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801302E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F47C
    cmpwi r3, 0x0
    beq L_80130308
    mr r3, r31
    bl fn_8000C158
    L_80130308:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8013031C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8015F518
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    bl fn_8014AD24
    lwz r4, 0x40(r3)
    mr r3, r31
    lfs f1, lbl_80368018(r0)
    bl fn_80167AC8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80130364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x44(r3)
    cmpwi r0, 0x1
    beq L_8013039C
    bge L_801303D0
    cmpwi r0, 0x0
    bge L_80130394
    b L_801303D0
    L_80130394:
    bl fn_8016C058
    b L_801303D0
    L_8013039C:
    lis r4, lbl_8026FCA4@ha
    lis r3, lbl_8032DF00@ha
    addi r4, r4, lbl_8026FCA4@l
    addi r3, r3, lbl_8032DF00@l
    addi r4, r4, 0x41
    bl fn_8022EB38
    lis r4, lbl_8026FCA4@ha
    lis r3, lbl_8032DF00@ha
    addi r4, r4, lbl_8026FCA4@l
    mr r5, r31
    addi r3, r3, lbl_8032DF00@l
    addi r4, r4, 0x41
    bl fn_801CBEBC
    L_801303D0:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801303E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8000C158
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80130404(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, 0x4c(r3)
    cmpwi r0, 0x0
    bne L_80130430
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    b L_801306C8
    L_80130430:
    cmpwi r0, 0x1
    bne L_801306C8
    lwz r5, lbl_80364B10(r0)
    li r4, 0x0
    rlwinm. r0, r5, 0, 27, 27
    beq L_80130454
    rlwinm. r0, r5, 0, 26, 26
    bne L_80130454
    li r4, 0x1
    L_80130454:
    clrlwi. r0, r4, 24
    bne L_801306C8
    lha r0, 0x3e(r3)
    li r5, 0x0
    lwz r4, lbl_80364C40(r0)
    cmpwi r0, 0x2
    lwz r4, 0xc(r4)
    beq L_8013055C
    bge L_80130488
    cmpwi r0, 0x0
    beq L_80130494
    bge L_801304F4
    b L_8013061C
    L_80130488:
    cmpwi r0, 0x4
    bge L_8013061C
    b L_801305C0
    L_80130494:
    addi r5, r3, 0x51
    lbz r6, 0x59(r3)
    lbz r8, 0x51(r3)
    li r9, 0x0
    extsb r7, r6
    lbz r10, 0x55(r3)
    extsb r6, r8
    cmpw r7, r6
    bge L_801304D0
    lwz r3, 0x60(r3)
    lbz r3, 0x19(r3)
    add r3, r3, r6
    cmpwi r3, 0x1
    ble L_801304D0
    li r9, 0x1
    L_801304D0:
    extsb r3, r8
    extsb r8, r10
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    b L_8013061C
    L_801304F4:
    addi r5, r3, 0x52
    lbz r6, 0x5a(r3)
    lbz r8, 0x52(r3)
    li r9, 0x0
    extsb r7, r6
    lbz r10, 0x56(r3)
    extsb r6, r8
    cmpw r7, r6
    bge L_80130538
    mulli r6, r8, 0x5
    lwz r3, 0x60(r3)
    lbz r7, 0x1a(r3)
    extsb r3, r6
    add r3, r7, r3
    cmpwi r3, 0x1
    ble L_80130538
    li r9, 0x1
    L_80130538:
    extsb r3, r8
    extsb r8, r10
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    b L_8013061C
    L_8013055C:
    addi r5, r3, 0x53
    lbz r6, 0x5b(r3)
    lbz r8, 0x53(r3)
    li r9, 0x0
    extsb r7, r6
    lbz r10, 0x57(r3)
    extsb r6, r8
    cmpw r7, r6
    bge L_8013059C
    mulli r6, r8, 0x3
    lwz r3, 0x60(r3)
    lbz r7, 0x1c(r3)
    extsb r3, r6
    add. r3, r7, r3
    ble L_8013059C
    li r9, 0x1
    L_8013059C:
    extsb r3, r8
    extsb r8, r10
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    b L_8013061C
    L_801305C0:
    addi r5, r3, 0x54
    lbz r6, 0x58(r3)
    lbz r8, 0x54(r3)
    li r9, 0x0
    extsb r6, r6
    lbz r10, 0x5c(r3)
    extsb r7, r8
    cmpw r7, r6
    bge L_801305FC
    lwz r3, 0x60(r3)
    lbz r3, 0x1b(r3)
    subf r3, r7, r3
    cmpwi r3, 0x1
    ble L_801305FC
    li r9, 0x1
    L_801305FC:
    extsb r3, r10
    extsb r8, r8
    xor r6, r8, r3
    mr r3, r9
    srawi r7, r6, 1
    and r6, r6, r8
    subf r6, r6, r7
    srwi r6, r6, 31
    L_8013061C:
    clrlwi. r6, r6, 24
    beq L_80130674
    lis r6, 0x800
    addi r6, r6, 0x8
    and. r6, r4, r6
    beq L_80130674
    extsh r0, r0
    cmpwi r0, 0x3
    beq L_80130650
    lbz r3, 0x0(r5)
    addi r0, r3, 0x1
    stb r0, 0x0(r5)
    b L_8013065C
    L_80130650:
    lbz r3, 0x0(r5)
    subi r0, r3, 0x1
    stb r0, 0x0(r5)
    L_8013065C:
    lis r3, lbl_8026FE94@ha
    li r4, 0x64
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x1c3
    bl fn_80144F04
    b L_801306C8
    L_80130674:
    clrlwi. r3, r3, 24
    beq L_801306C8
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r3, r4, r3
    beq L_801306C8
    extsh r0, r0
    cmpwi r0, 0x3
    beq L_801306A8
    lbz r3, 0x0(r5)
    subi r0, r3, 0x1
    stb r0, 0x0(r5)
    b L_801306B4
    L_801306A8:
    lbz r3, 0x0(r5)
    addi r0, r3, 0x1
    stb r0, 0x0(r5)
    L_801306B4:
    lis r3, lbl_8026FE94@ha
    li r4, 0x64
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x1c3
    bl fn_80144F04
    L_801306C8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801306D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r12, 0x0(r3)
    lha r31, 0x44(r3)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r8, 0x3e(r30)
    extsh r4, r31
    extsh r5, r3
    lwz r10, lbl_80364B10(r0)
    divw r6, r8, r4
    li r3, 0x0
    add r7, r4, r5
    rlwinm. r0, r10, 0, 27, 27
    subi r7, r7, 0x1
    divw r9, r7, r4
    extsh r7, r6
    mullw r0, r6, r4
    extsh r6, r9
    subf r0, r0, r8
    extsh r11, r0
    beq L_80130750
    rlwinm. r0, r10, 0, 26, 26
    bne L_80130750
    li r3, 0x1
    L_80130750:
    clrlwi. r0, r3, 24
    bne L_80130920
    lwz r9, lbl_80364C40(r0)
    extsh r0, r8
    cmpwi r0, 0x4
    lha r8, 0x3e(r30)
    lwz r10, 0x4(r9)
    lwz r3, 0x8(r9)
    lwz r0, 0xc(r9)
    xor r3, r3, r10
    and r3, r10, r3
    bne L_801307B8
    lis r4, 0x800
    addi r0, r4, 0x8
    and. r0, r3, r0
    beq L_8013079C
    subi r0, r8, 0x1
    sth r0, 0x3e(r30)
    b L_80130900
    L_8013079C:
    lis r4, 0x100
    addi r0, r4, 0x1
    and. r0, r3, r0
    beq L_80130900
    li r0, 0x2
    sth r0, 0x3e(r30)
    b L_80130900
    L_801307B8:
    extsh r10, r31
    cmpwi r10, 0x1
    ble L_8013085C
    mullw r9, r7, r4
    subf r12, r9, r5
    cmpw r12, r4
    ble L_801307D8
    mr r12, r10
    L_801307D8:
    lis r9, 0x100
    addi r9, r9, 0x1
    and. r9, r0, r9
    beq L_8013081C
    extsh. r9, r11
    ble L_80130800
    lha r9, 0x3e(r30)
    subi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L_8013085C
    L_80130800:
    cmpw r0, r3
    bne L_8013085C
    lha r9, 0x3e(r30)
    add r9, r12, r9
    subi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L_8013085C
    L_8013081C:
    lis r9, 0x200
    addi r9, r9, 0x2
    and. r9, r0, r9
    beq L_8013085C
    subi r10, r12, 0x1
    cmpw r11, r10
    bge L_80130848
    lha r9, 0x3e(r30)
    addi r9, r9, 0x1
    sth r9, 0x3e(r30)
    b L_8013085C
    L_80130848:
    cmpw r0, r3
    bne L_8013085C
    lha r9, 0x3e(r30)
    subf r9, r10, r9
    sth r9, 0x3e(r30)
    L_8013085C:
    lis r9, 0x800
    addi r9, r9, 0x8
    and. r9, r0, r9
    beq L_801308B8
    extsh. r7, r7
    bne L_801308A8
    cmpw r0, r3
    bne L_80130900
    subi r0, r6, 0x1
    lha r3, 0x3e(r30)
    mullw r0, r0, r4
    subi r4, r5, 0x1
    add r0, r3, r0
    sth r0, 0x3e(r30)
    lha r0, 0x3e(r30)
    cmpw r0, r4
    ble L_80130900
    sth r4, 0x3e(r30)
    b L_80130900
    L_801308A8:
    lha r0, 0x3e(r30)
    subf r0, r31, r0
    sth r0, 0x3e(r30)
    b L_80130900
    L_801308B8:
    lis r3, 0x400
    addi r3, r3, 0x4
    and. r0, r0, r3
    beq L_80130900
    subi r0, r6, 0x1
    cmpw r7, r0
    bne L_801308E0
    li r0, 0x4
    sth r0, 0x3e(r30)
    b L_80130900
    L_801308E0:
    lha r0, 0x3e(r30)
    subi r3, r5, 0x1
    add r0, r0, r31
    sth r0, 0x3e(r30)
    lha r0, 0x3e(r30)
    cmpw r0, r3
    ble L_80130900
    sth r3, 0x3e(r30)
    L_80130900:
    lha r0, 0x3e(r30)
    cmpw r8, r0
    beq L_80130920
    lis r3, lbl_8026FE94@ha
    li r4, 0x64
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x1df
    bl fn_80144F04
    L_80130920:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80130938(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stfd f31, 0x40(r1)
    psq_st f31, 0x48(r1), 0, 0
    stmw r23, 0x1c(r1)
    lwz r12, 0x0(r3)
    mr r23, r3
    mr r24, r4
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r6, 0x3e(r23)
    lha r8, 0x44(r23)
    lha r3, 0x12(r23)
    cmpwi r6, 0x4
    divw r5, r6, r8
    lha r0, 0x16(r23)
    lha r30, 0x46(r23)
    subf r0, r3, r0
    lha r4, 0x48(r23)
    extsh r9, r0
    extsh r3, r5
    lha r0, 0x4a(r23)
    divw r7, r9, r8
    mullw r5, r5, r8
    extsh r31, r7
    subf r5, r5, r6
    extsh r5, r5
    mullw r5, r31, r5
    mullw r3, r30, r3
    add r4, r5, r4
    extsh r28, r4
    add r0, r3, r0
    extsh r27, r0
    bne L_801309E8
    lha r3, 0x14(r23)
    subi r4, r9, 0x50
    lha r0, 0x18(r23)
    extsh r28, r4
    subf r0, r3, r0
    extsh r3, r0
    subi r0, r3, 0x10
    extsh r27, r0
    L_801309E8:
    lha r5, 0x40(r23)
    extsh. r0, r5
    blt L_80130A00
    lha r0, 0x42(r23)
    cmpwi r0, 0x0
    bge L_80130A0C
    L_80130A00:
    sth r28, 0x40(r23)
    sth r27, 0x42(r23)
    b L_80130A38
    L_80130A0C:
    extsh r4, r28
    extsh r3, r27
    addi r0, r4, 0x1
    add r4, r5, r0
    addi r0, r3, 0x1
    srawi r3, r4, 1
    sth r3, 0x40(r23)
    lha r3, 0x42(r23)
    add r0, r3, r0
    srawi r0, r0, 1
    sth r0, 0x42(r23)
    L_80130A38:
    lbz r0, 0x3c(r23)
    cmplwi r0, 0x0
    beq L_80130E4C
    lbz r0, 0x2d(r24)
    li r29, 0x0
    mr r3, r29
    cmplwi r0, 0x0
    bne L_80130A68
    lbz r0, 0x2e(r24)
    cmplwi r0, 0x0
    bne L_80130A68
    li r3, 0x1
    L_80130A68:
    clrlwi. r0, r3, 24
    beq L_80130A98
    lwz r0, 0x34(r24)
    cmplwi r0, 0x0
    beq L_80130A88
    lwz r3, 0x38(r24)
    lwz r0, 0x8(r3)
    b L_80130A8C
    L_80130A88:
    li r0, 0x0
    L_80130A8C:
    cmplw r0, r23
    bne L_80130A98
    li r29, 0x1
    L_80130A98:
    bl fn_8000A228
    lfs f1, lbl_80368020(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r0, 0x4c(r23)
    cmpwi r0, 0x0
    bne L_80130AEC
    lha r24, 0x46(r23)
    li r3, -0x1
    lfs f1, lbl_80368024(r0)
    bl fn_8000FA98
    extsh r4, r24
    lha r0, 0x42(r23)
    subf r4, r3, r4
    lha r3, 0x40(r23)
    srawi r4, r4, 1
    mr r5, r29
    extsh r4, r4
    add r4, r0, r4
    bl fn_8008A5BC
    b L_80130E00
    L_80130AEC:
    cmpwi r0, 0x1
    bne L_80130E00
    bl OSGetTick
    lis r4, 0x8000
    lis r5, 0x1062
    lwz r6, 0xf8(r4)
    lis r4, 0x4330
    addi r7, r5, 0x4dd3
    stw r4, 0x8(r1)
    srwi r5, r6, 2
    clrlwi. r0, r29, 24
    mulhwu r4, r7, r5
    lfd f2, lbl_80368038(r0)
    lfs f0, lbl_80368028(r0)
    srwi r0, r4, 6
    divwu r3, r3, r0
    mulhwu r0, r7, r3
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r3
    stw r0, 0xc(r1)
    lfd f1, 0x8(r1)
    fsubs f1, f1, f2
    fdivs f1, f1, f0
    beq L_80130B74
    lfs f0, lbl_8036802C(r0)
    fmuls f1, f0, f1
    bl fn_802327B8
    frsp f1, f1
    lfs f0, lbl_80368030(r0)
    fmuls f0, f0, f1
    fabs f0, f0
    frsp f31, f0
    b L_80130B78
    L_80130B74:
    lfs f31, lbl_80368034(r0)
    L_80130B78:
    lha r24, 0x46(r23)
    li r3, -0x1
    lfs f1, lbl_80368024(r0)
    bl fn_8000FA98
    lha r4, 0x3e(r23)
    extsh r0, r24
    subf r0, r3, r0
    cmpwi r4, 0x2
    srawi r0, r0, 1
    extsh r0, r0
    beq L_80130C84
    bge L_80130BB8
    cmpwi r4, 0x0
    beq L_80130BC4
    bge L_80130C20
    b L_80130D3C
    L_80130BB8:
    cmpwi r4, 0x4
    bge L_80130D3C
    b L_80130CE4
    L_80130BC4:
    lbz r5, 0x51(r23)
    li r6, 0x0
    lbz r3, 0x59(r23)
    extsb r4, r5
    lbz r7, 0x55(r23)
    extsb r3, r3
    cmpw r3, r4
    bge L_80130BFC
    lwz r3, 0x60(r23)
    lbz r3, 0x19(r3)
    add r3, r3, r4
    cmpwi r3, 0x1
    ble L_80130BFC
    li r6, 0x1
    L_80130BFC:
    extsb r3, r5
    extsb r5, r7
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    b L_80130D3C
    L_80130C20:
    lbz r5, 0x52(r23)
    li r6, 0x0
    lbz r4, 0x5a(r23)
    extsb r3, r5
    lbz r7, 0x56(r23)
    extsb r4, r4
    cmpw r4, r3
    bge L_80130C60
    mulli r3, r5, 0x5
    lwz r4, 0x60(r23)
    lbz r4, 0x1a(r4)
    extsb r3, r3
    add r3, r4, r3
    cmpwi r3, 0x1
    ble L_80130C60
    li r6, 0x1
    L_80130C60:
    extsb r3, r5
    extsb r5, r7
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    b L_80130D3C
    L_80130C84:
    lbz r5, 0x53(r23)
    li r6, 0x0
    lbz r4, 0x5b(r23)
    extsb r3, r5
    lbz r7, 0x57(r23)
    extsb r4, r4
    cmpw r4, r3
    bge L_80130CC0
    mulli r3, r5, 0x3
    lwz r4, 0x60(r23)
    lbz r4, 0x1c(r4)
    extsb r3, r3
    add. r3, r4, r3
    ble L_80130CC0
    li r6, 0x1
    L_80130CC0:
    extsb r3, r5
    extsb r5, r7
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    b L_80130D3C
    L_80130CE4:
    lbz r5, 0x54(r23)
    li r6, 0x0
    lbz r3, 0x58(r23)
    extsb r4, r5
    lbz r7, 0x5c(r23)
    extsb r3, r3
    cmpw r4, r3
    bge L_80130D1C
    lwz r3, 0x60(r23)
    lbz r3, 0x1b(r3)
    subf r3, r4, r3
    cmpwi r3, 0x1
    ble L_80130D1C
    li r6, 0x1
    L_80130D1C:
    extsb r3, r7
    extsb r5, r5
    xor r3, r5, r3
    mr r25, r6
    srawi r4, r3, 1
    and r3, r3, r5
    subf r3, r3, r4
    srwi r26, r3, 31
    L_80130D3C:
    lha r6, 0x48(r23)
    extsh r4, r27
    clrlwi. r3, r26, 24
    subi r5, r31, 0xf
    slwi r6, r6, 1
    add r24, r4, r0
    subf r0, r6, r5
    add r3, r28, r0
    subi r0, r24, 0x17
    extsh r26, r3
    extsh r0, r0
    beq L_80130DA8
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r26
    lfd f1, lbl_80368040(r0)
    li r5, 0x1
    stw r0, 0x8(r1)
    li r6, 0x10
    lfd f0, 0x8(r1)
    fsubs f0, f0, f1
    fsubs f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r4, 0x14(r1)
    bl fn_80152770
    L_80130DA8:
    lfs f1, lbl_80368024(r0)
    li r3, -0x1
    bl fn_8000FA98
    clrlwi. r0, r25, 24
    add r3, r24, r3
    extsh r0, r3
    beq L_80130E00
    xoris r3, r0, 0x8000
    lis r0, 0x4330
    stw r3, 0x14(r1)
    mr r3, r26
    lfd f1, lbl_80368040(r0)
    li r5, 0x0
    stw r0, 0x10(r1)
    li r6, 0x10
    lfd f0, 0x10(r1)
    fsubs f0, f0, f1
    fadds f0, f0, f31
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r4, 0xc(r1)
    bl fn_80152770
    L_80130E00:
    lha r0, 0x3e(r23)
    cmpwi r0, 0x4
    beq L_80130E4C
    bl fn_8000A228
    lfs f1, lbl_80368030(r0)
    bl fn_80009BDC
    bl fn_8000A218
    mr r3, r23
    lha r0, 0x48(r23)
    lwz r12, 0x0(r23)
    mr r5, r27
    subf r0, r0, r28
    mr r6, r31
    lwz r12, 0x34(r12)
    mr r7, r30
    mr r8, r29
    extsh r4, r0
    mtctr r12
    bctrl
    L_80130E4C:
    psq_l f31, 0x48(r1), 0, 0
    lfd f31, 0x40(r1)
    lmw r23, 0x1c(r1)
    lwz r0, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80130E68(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r23, 0x3c(r1)
    mr r24, r3
    mr r23, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r24
    mr r4, r23
    lwz r12, 0x0(r24)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r5, 0x12(r24)
    li r3, -0x1
    lha r4, 0x16(r24)
    lha r0, 0x44(r24)
    subf r4, r5, r4
    lha r30, 0x46(r24)
    extsh r4, r4
    lha r31, 0x48(r24)
    divw r0, r4, r0
    lha r25, 0x4a(r24)
    lfs f1, lbl_80368024(r0)
    extsh r29, r0
    bl fn_8000FA98
    extsh r4, r30
    lha r0, 0x48(r24)
    subf r3, r3, r4
    srawi r3, r3, 1
    slwi r0, r0, 1
    add r3, r25, r3
    extsh r28, r3
    extsh r25, r0
    bl fn_8000A228
    lfs f1, lbl_80368048(r0)
    bl fn_80009BDC
    lwz r0, 0x34(r24)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    li r3, 0x6
    bl fn_80007898
    extsh r0, r31
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x2c(r1)
    lfd f2, lbl_80368040(r0)
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    stw r0, 0x34(r1)
    fsubs f1, f0, f2
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_8026FE94@ha
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x1fb
    bl fn_8000D8EC
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001CA70
    lbz r0, 0x51(r24)
    clrlwi r3, r3, 24
    extsb r0, r0
    add r26, r3, r0
    cmpwi r26, 0x1
    bge L_80130FB8
    li r26, 0x1
    L_80130FB8:
    lbz r0, 0x51(r24)
    extsb. r0, r0
    bne L_80130FD4
    addi r3, r24, 0x60
    bl fn_8001B830
    extsb. r0, r3
    beq L_80130FF0
    L_80130FD4:
    li r3, 0x6
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x24
    stw r0, 0x24(r1)
    bl fn_80007668
    b L_80131008
    L_80130FF0:
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x20
    stw r0, 0x20(r1)
    bl fn_80007668
    L_80131008:
    extsh r0, r31
    mr r4, r28
    add r0, r0, r29
    mr r7, r26
    subf r27, r25, r0
    li r5, 0x0
    mr r3, r27
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    add r26, r31, r29
    li r3, 0x6
    bl fn_80007898
    extsh r0, r26
    lis r3, 0x4330
    xoris r4, r0, 0x8000
    xoris r0, r28, 0x8000
    stw r4, 0x34(r1)
    lfd f2, lbl_80368040(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_8026FE94@ha
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x202
    bl fn_8000D8EC
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001C9EC
    lbz r0, 0x52(r24)
    clrlwi r3, r3, 24
    mulli r0, r0, 0x5
    extsb r0, r0
    add r23, r3, r0
    cmpwi r23, 0x1
    bge L_801310D0
    li r23, 0x1
    L_801310D0:
    lbz r0, 0x52(r24)
    extsb. r0, r0
    bne L_801310EC
    addi r3, r24, 0x60
    bl fn_8001B7EC
    extsb. r0, r3
    beq L_80131108
    L_801310EC:
    li r3, 0x6
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x1c
    stw r0, 0x1c(r1)
    bl fn_80007668
    b L_80131120
    L_80131108:
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x18
    stw r0, 0x18(r1)
    bl fn_80007668
    L_80131120:
    extsh r0, r26
    mr r4, r28
    add r0, r0, r29
    mr r7, r23
    subf r3, r25, r0
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    add r26, r28, r30
    li r3, 0x6
    bl fn_80007898
    extsh r4, r31
    extsh r0, r26
    lis r3, 0x4330
    lfd f2, lbl_80368040(r0)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0x34(r1)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_8026FE94@ha
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x209
    bl fn_8000D8EC
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001C974
    lbz r0, 0x53(r24)
    clrlwi r3, r3, 24
    mulli r0, r0, 0x3
    extsb r0, r0
    add. r23, r3, r0
    bge L_801311E4
    li r23, 0x0
    L_801311E4:
    lbz r0, 0x53(r24)
    extsb. r0, r0
    bne L_80131200
    addi r3, r24, 0x60
    bl fn_8001B7A8
    extsb. r0, r3
    beq L_8013121C
    L_80131200:
    li r3, 0x6
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x14
    stw r0, 0x14(r1)
    bl fn_80007668
    b L_80131234
    L_8013121C:
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x10
    stw r0, 0x10(r1)
    bl fn_80007668
    L_80131234:
    extsh r28, r26
    mr r3, r27
    mr r4, r28
    mr r7, r23
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    add r27, r31, r29
    li r3, 0x6
    bl fn_80007898
    extsh r4, r27
    lis r3, 0x4330
    xoris r4, r4, 0x8000
    mr r0, r28
    stw r4, 0x34(r1)
    xoris r0, r0, 0x8000
    lfd f2, lbl_80368040(r0)
    stw r3, 0x30(r1)
    lfd f0, 0x30(r1)
    stw r0, 0x2c(r1)
    fsubs f1, f0, f2
    stw r3, 0x28(r1)
    lfd f0, 0x28(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    li r3, 0xff
    li r4, 0x80
    li r5, 0x0
    li r6, 0xff
    bl fn_800076AC
    lis r3, lbl_8026FE94@ha
    addi r3, r3, lbl_8026FE94@l
    addi r3, r3, 0x211
    bl fn_8000D8EC
    bl fn_80007124
    bl fn_80007884
    li r3, 0x6
    bl fn_80007898
    addi r3, r24, 0x60
    bl fn_8001C8F4
    lbz r0, 0x54(r24)
    clrlwi r3, r3, 24
    extsb r0, r0
    subf r23, r0, r3
    cmpwi r23, 0x1
    bge L_801312F4
    li r23, 0x1
    L_801312F4:
    lbz r0, 0x54(r24)
    extsb. r0, r0
    bne L_80131310
    addi r3, r24, 0x60
    bl fn_8001B764
    extsb. r0, r3
    beq L_8013132C
    L_80131310:
    li r3, 0x6
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0xc
    stw r0, 0xc(r1)
    bl fn_80007668
    b L_80131344
    L_8013132C:
    li r3, 0x1
    bl fn_8018B218
    lwz r0, 0x0(r3)
    addi r3, r1, 0x8
    stw r0, 0x8(r1)
    bl fn_80007668
    L_80131344:
    extsh r0, r27
    mr r4, r28
    add r0, r0, r29
    mr r7, r23
    subf r3, r25, r0
    li r5, 0x0
    li r6, 0x0
    bl fn_80006B18
    bl fn_80007884
    lmw r23, 0x3c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_8013137C(...) {
    nofralloc
    stwu r1, -0x40(r1)
    mflr r0
    stw r0, 0x44(r1)
    stmw r20, 0x10(r1)
    mr r21, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lbz r0, 0x3d(r21)
    lha r5, 0xa(r21)
    lha r4, 0xe(r21)
    cmplwi r0, 0x0
    lha r3, 0xc(r21)
    lha r0, 0x10(r21)
    subf r4, r5, r4
    extsh r29, r4
    subf r0, r3, r0
    extsh r28, r0
    beq L_801313E8
    mr r5, r29
    mr r6, r28
    li r3, 0x0
    li r4, 0x0
    li r7, 0xb3
    li r8, 0x10
    bl fn_80156D5C
    L_801313E8:
    lha r4, 0x12(r21)
    li r25, 0x0
    lha r3, 0x16(r21)
    li r26, 0x0
    lha r0, 0x44(r21)
    subf r3, r4, r3
    lha r30, 0x46(r21)
    extsh r3, r3
    divw r0, r3, r0
    extsh r31, r0
    b L_801314DC
    L_80131414:
    li r24, 0x0
    li r27, 0x0
    b L_801314C4
    L_80131420:
    lha r6, 0x48(r21)
    li r3, -0x1
    lha r5, 0x12(r21)
    lha r4, 0x4a(r21)
    lha r0, 0x14(r21)
    add r5, r6, r5
    add r5, r27, r5
    lfs f1, lbl_80368024(r0)
    add r0, r4, r0
    add r0, r26, r0
    extsh r23, r5
    extsh r22, r0
    bl fn_8000FA98
    subf r0, r3, r30
    lfs f1, lbl_80368024(r0)
    srawi r20, r0, 1
    li r3, -0x1
    bl fn_8000FA98
    lha r4, 0x48(r21)
    li r0, 0xff
    add r3, r3, r20
    li r5, 0x4c
    slwi r4, r4, 1
    stb r0, 0x8(r1)
    extsh r6, r3
    mr r3, r23
    subf r4, r4, r31
    stb r0, 0x9(r1)
    extsh r7, r4
    add r4, r22, r6
    extsh r4, r4
    stb r0, 0xa(r1)
    add r0, r23, r7
    addi r8, r1, 0x8
    stb r5, 0xb(r1)
    mr r6, r4
    extsh r5, r0
    li r7, 0x10
    bl fn_8015EF6C
    add r27, r27, r31
    addi r24, r24, 0x1
    L_801314C4:
    lha r0, 0x44(r21)
    extsh r3, r24
    cmpw r3, r0
    blt L_80131420
    add r26, r26, r30
    addi r25, r25, 0x1
    L_801314DC:
    lha r3, 0x14(r21)
    extsh r5, r25
    lha r0, 0x18(r21)
    lha r4, 0x4a(r21)
    subf r3, r3, r0
    lha r0, 0x46(r21)
    slwi r4, r4, 1
    extsh r3, r3
    subf r3, r4, r3
    divw r0, r3, r0
    extsh r0, r0
    cmpw r5, r0
    blt L_80131414
    lbz r0, 0x50(r21)
    cmplwi r0, 0x0
    beq L_80131544
    bl fn_8000A228
    lfs f1, lbl_8036804C(r0)
    bl fn_80009BDC
    bl fn_8000A218
    subi r3, r29, 0x5c
    subi r0, r28, 0x10
    extsh r3, r3
    li r5, 0x10
    extsh r4, r0
    bl fn_801500D4
    L_80131544:
    lmw r20, 0x10(r1)
    lwz r0, 0x44(r1)
    mtlr r0
    addi r1, r1, 0x40
    blr
}

asm void fn_80131558(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    extsh r9, r6
    extsh r6, r5
    stw r0, 0x14(r1)
    extsh r0, r7
    srawi r3, r9, 1
    extsh r4, r4
    mr r5, r9
    mr r9, r8
    srawi r0, r0, 1
    add r3, r4, r3
    add r4, r6, r0
    li r6, 0x18
    li r7, 0x19
    li r8, 0x4c
    bl fn_80089060
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801315AC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lha r9, 0x44(r4)
    lha r7, 0x3e(r4)
    stw r0, 0x34(r1)
    divw r6, r7, r9
    lfs f1, lbl_80368024(r0)
    stmw r27, 0x1c(r1)
    mr r31, r4
    lha r4, 0x12(r4)
    mr r30, r3
    lha r0, 0x16(r31)
    li r3, -0x1
    lha r29, 0x46(r31)
    subf r4, r4, r0
    lha r5, 0x48(r31)
    extsh r8, r4
    lha r0, 0x4a(r31)
    extsh r4, r6
    divw r8, r8, r9
    mullw r6, r6, r9
    extsh r8, r8
    subf r6, r6, r7
    extsh r6, r6
    mullw r6, r8, r6
    mullw r4, r29, r4
    add r5, r6, r5
    extsh r28, r5
    add r0, r4, r0
    extsh r27, r0
    bl fn_8000FA98
    lha r0, 0x3e(r31)
    extsh r4, r29
    subf r3, r3, r4
    cmpwi r0, 0x4
    srawi r0, r3, 1
    extsh r6, r0
    bne L_80131674
    lha r5, 0x12(r31)
    lha r4, 0x16(r31)
    lha r3, 0x14(r31)
    lha r0, 0x18(r31)
    subf r4, r5, r4
    extsh r4, r4
    subf r0, r3, r0
    extsh r3, r0
    subi r4, r4, 0x50
    subi r0, r3, 0x10
    extsh r28, r4
    extsh r27, r0
    L_80131674:
    add r0, r27, r6
    sth r28, 0x8(r1)
    mr r3, r31
    addi r4, r1, 0xc
    sth r0, 0xa(r1)
    addi r5, r1, 0x8
    bl fn_8013D028
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801316AC(...) {
    nofralloc
    lha r0, 0x3e(r3)
    lis r3, lbl_8028C2B4@ha
    addi r3, r3, lbl_8028C2B4@l
    slwi r0, r0, 2
    lwzx r3, r3, r0
    blr
}

asm void fn_801316C4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r30, 0x60
    bl fn_8001BCA8
    li r0, 0x0
    mr r3, r31
    stb r0, 0x54(r30)
    stb r0, 0x53(r30)
    stb r0, 0x52(r30)
    stb r0, 0x51(r30)
    bl fn_8001B830
    stb r3, 0x51(r30)
    mr r3, r31
    bl fn_8001B7EC
    stb r3, 0x52(r30)
    mr r3, r31
    bl fn_8001B7A8
    stb r3, 0x53(r30)
    mr r3, r31
    bl fn_8001B764
    stb r3, 0x54(r30)
    li r5, 0x5
    li r4, -0x5
    li r3, 0x3
    stb r5, 0x55(r30)
    li r0, -0x3
    stb r4, 0x59(r30)
    stb r5, 0x56(r30)
    stb r4, 0x5a(r30)
    stb r3, 0x57(r30)
    stb r0, 0x5b(r30)
    stb r5, 0x58(r30)
    stb r4, 0x5c(r30)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131774(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    stw r0, 0x64(r1)
    stmw r15, 0x1c(r1)
    mr r31, r3
    mr r15, r4
    lwz r12, 0x0(r3)
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r31
    mr r4, r15
    lwz r12, 0x0(r31)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    mr r3, r31
    lha r16, 0x44(r31)
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    extsh r0, r3
    lha r4, 0x12(r31)
    lha r3, 0x16(r31)
    add r5, r16, r0
    lha r0, 0x44(r31)
    subi r5, r5, 0x1
    subf r3, r4, r3
    lha r15, 0x48(r31)
    extsh r4, r3
    lha r18, 0x46(r31)
    divw r5, r5, r16
    lha r19, 0x4a(r31)
    lfs f1, lbl_80368024(r0)
    li r3, -0x1
    divw r0, r4, r0
    extsh r17, r5
    extsh r29, r0
    bl fn_8000FA98
    extsh r24, r18
    lfs f1, lbl_80368024(r0)
    subf r0, r3, r24
    li r3, -0x1
    srawi r0, r0, 1
    add r0, r19, r0
    extsh r19, r0
    bl fn_8000FA98
    subfic r0, r3, 0x18
    mr r3, r31
    lwz r12, 0x0(r31)
    srawi r0, r0, 1
    mr r22, r19
    lwz r12, 0x30(r12)
    extsh r20, r0
    mtctr r12
    bctrl
    li r21, 0x0
    bl fn_8000A228
    lfs f1, lbl_80368048(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lwz r0, 0x4c(r31)
    add r25, r19, r20
    lwz r3, 0x50(r31)
    extsh r30, r16
    mulli r0, r0, 0x48
    li r20, 0x0
    add r26, r3, r0
    b L_80131980
    L_8013188C:
    mr r23, r15
    mr r28, r26
    extsh r27, r22
    li r19, 0x0
    b L_80131968
    L_801318A0:
    extsh r0, r21
    cmpwi r0, 0x9
    bge L_8013198C
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L_8013195C
    bl fn_800195C8
    lbz r4, 0x15(r3)
    lis r5, lbl_802EE408@ha
    extsh r16, r23
    addi r3, r5, lbl_802EE408@l
    addi r6, r4, 0x61
    mr r5, r27
    mr r4, r16
    bl fn_80059EE4
    bl fn_8000A228
    lwz r0, 0x34(r31)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    lwz r3, 0x4(r28)
    bl fn_8000D8EC
    addi r0, r16, 0x18
    lis r7, 0x4330
    xoris r4, r0, 0x8000
    mr r6, r3
    stw r4, 0xc(r1)
    xoris r0, r25, 0x8000
    lfd f2, lbl_80368040(r0)
    li r3, 0xe
    stw r7, 0x8(r1)
    li r4, 0x1
    lfs f3, lbl_80368024(r0)
    li r5, 0x0
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    lfs f4, lbl_80368034(r0)
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    crset 6
    bl fn_8000F844
    add r23, r23, r29
    addi r19, r19, 0x1
    L_8013195C:
    addi r28, r28, 0x8
    addi r26, r26, 0x8
    addi r21, r21, 0x1
    L_80131968:
    extsh r0, r19
    cmpw r0, r30
    blt L_801318A0
    add r25, r25, r24
    add r22, r22, r18
    addi r20, r20, 0x1
    L_80131980:
    extsh r0, r20
    cmpw r0, r17
    blt L_8013188C
    L_8013198C:
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    lmw r15, 0x1c(r1)
    lwz r0, 0x64(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}

asm void fn_801319B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lwz r5, 0x4c(r3)
    li r7, 0x0
    stw r0, 0x14(r1)
    li r0, 0x3
    mulli r5, r5, 0x48
    lha r4, 0x3e(r3)
    lwz r6, 0x50(r3)
    li r8, 0x0
    extsh r3, r4
    add r4, r6, r5
    mtctr r0
    L_801319E4:
    lwz r0, 0x0(r4)
    cmplwi r0, 0x0
    beq L_80131A00
    extsh r0, r7
    addi r7, r7, 0x1
    cmpw r0, r3
    beq L_80131A44
    L_80131A00:
    lwzu r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80131A1C
    extsh r0, r7
    addi r7, r7, 0x1
    cmpw r0, r3
    beq L_80131A44
    L_80131A1C:
    lwzu r0, 0x8(r4)
    cmplwi r0, 0x0
    beq L_80131A38
    extsh r0, r7
    addi r7, r7, 0x1
    cmpw r0, r3
    beq L_80131A44
    L_80131A38:
    addi r8, r8, 0x2
    addi r4, r4, 0x8
    bdnz L_801319E4
    L_80131A44:
    lwz r3, 0x0(r4)
    bl fn_800195C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80131A5C(...) {
    nofralloc
    lwz r0, 0x4c(r3)
    li r4, 0x0
    lwz r3, 0x50(r3)
    mulli r0, r0, 0x48
    add r3, r3, r0
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L_80131A80
    li r4, 0x1
    L_80131A80:
    lwz r0, 0x8(r3)
    cmplwi r0, 0x0
    beq L_80131A94
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131A94:
    lwz r0, 0x10(r3)
    cmplwi r0, 0x0
    beq L_80131AA8
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131AA8:
    lwz r0, 0x18(r3)
    cmplwi r0, 0x0
    beq L_80131ABC
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131ABC:
    lwz r0, 0x20(r3)
    cmplwi r0, 0x0
    beq L_80131AD0
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131AD0:
    lwz r0, 0x28(r3)
    cmplwi r0, 0x0
    beq L_80131AE4
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131AE4:
    lwz r0, 0x30(r3)
    cmplwi r0, 0x0
    beq L_80131AF8
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131AF8:
    lwz r0, 0x38(r3)
    cmplwi r0, 0x0
    beq L_80131B0C
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131B0C:
    lwz r0, 0x40(r3)
    cmplwi r0, 0x0
    beq L_80131B20
    addi r0, r4, 0x1
    extsh r4, r0
    L_80131B20:
    mr r3, r4
    blr
}

asm void fn_80131B28(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    mr r30, r4
    mr r4, r5
    mr r5, r6
    stw r29, 0x14(r1)
    mr r6, r7
    mr r7, r8
    mr r29, r3
    mr r8, r9
    bl fn_801325B0
    lis r3, lbl_8028C304@ha
    lis r4, lbl_8026FE94@ha
    addi r0, r3, lbl_8028C304@l
    lis r3, lbl_8032E788@ha
    stw r0, 0x0(r29)
    addi r4, r4, lbl_8026FE94@l
    addi r31, r4, 0x218
    addi r5, r3, lbl_8032E788@l
    stw r30, 0x4c(r29)
    mr r3, r31
    addi r4, r4, 0x228
    lbz r5, 0x10(r5)
    crclr 6
    bl fn_8022C550
    mr r3, r31
    bl fn_8000D330
    stw r3, 0x50(r29)
    lwz r0, 0x50(r29)
    cmplwi r0, 0x0
    bne L_80131BBC
    lis r3, lbl_8026FD2C@ha
    addi r0, r3, lbl_8026FD2C@l
    stw r0, 0x50(r29)
    L_80131BBC:
    lwz r0, 0x24(r1)
    mr r3, r29
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80131BDC(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stmw r21, 0x64(r1)
    lwz r12, 0x0(r3)
    mr r26, r3
    mr r21, r4
    lwz r12, 0x38(r12)
    mtctr r12
    bctrl
    mr r3, r26
    mr r4, r21
    lwz r12, 0x0(r26)
    lwz r12, 0x14(r12)
    mtctr r12
    bctrl
    lha r5, 0x12(r26)
    li r3, -0x1
    lha r4, 0x16(r26)
    lha r0, 0x44(r26)
    subf r4, r5, r4
    lha r31, 0x46(r26)
    extsh r5, r4
    lha r4, 0x4a(r26)
    divw r5, r5, r0
    subi r0, r31, 0x18
    lha r30, 0x48(r26)
    srawi r0, r0, 1
    lfs f1, lbl_80368024(r0)
    add r0, r4, r0
    extsh r29, r5
    extsh r28, r0
    bl fn_8000FA98
    subfic r0, r3, 0x18
    srawi r0, r0, 1
    extsh r27, r0
    bl fn_8000A228
    lfs f1, lbl_80368048(r0)
    bl fn_80009BDC
    bl fn_8000A218
    lis r4, lbl_8026FCF0@ha
    lis r3, lbl_8026FE94@ha
    addi r21, r4, lbl_8026FCF0@l
    lwz r0, 0x0(r21)
    addi r3, r3, lbl_8026FE94@l
    lwz r22, 0x4(r21)
    addi r3, r3, 0x23a
    stw r0, 0x8(r1)
    lwz r23, 0x8(r21)
    lwz r24, 0xc(r21)
    lwz r25, 0x10(r21)
    lwz r12, 0x14(r21)
    lwz r11, 0x18(r21)
    lwz r10, 0x1c(r21)
    lwz r9, 0x20(r21)
    lwz r8, 0x24(r21)
    lwz r7, 0x28(r21)
    lwz r6, 0x2c(r21)
    lwz r5, 0x30(r21)
    lwz r4, 0x34(r21)
    lwz r0, 0x38(r21)
    stw r22, 0xc(r1)
    stw r23, 0x10(r1)
    stw r24, 0x14(r1)
    stw r25, 0x18(r1)
    stw r12, 0x1c(r1)
    stw r11, 0x20(r1)
    stw r10, 0x24(r1)
    stw r9, 0x28(r1)
    stw r8, 0x2c(r1)
    stw r7, 0x30(r1)
    stw r6, 0x34(r1)
    stw r5, 0x38(r1)
    stw r4, 0x3c(r1)
    stw r0, 0x40(r1)
    sth r30, 0x8(r1)
    sth r28, 0xa(r1)
    bl fn_8000D8EC
    extsh r0, r30
    lis r4, lbl_8026FE94@ha
    add r21, r0, r29
    stw r3, 0x10(r1)
    addi r3, r4, lbl_8026FE94@l
    sth r21, 0x14(r1)
    addi r3, r3, 0x241
    sth r28, 0x16(r1)
    bl fn_8000D8EC
    add r22, r28, r31
    lis r4, lbl_8026FE94@ha
    stw r3, 0x1c(r1)
    addi r3, r4, lbl_8026FE94@l
    addi r3, r3, 0x248
    sth r30, 0x20(r1)
    sth r22, 0x22(r1)
    bl fn_8000D8EC
    lis r4, lbl_8026FE94@ha
    stw r3, 0x28(r1)
    addi r3, r4, lbl_8026FE94@l
    sth r21, 0x2c(r1)
    addi r3, r3, 0x24f
    sth r22, 0x2e(r1)
    bl fn_8000D8EC
    mr r0, r22
    lis r4, lbl_8026FE94@ha
    add r0, r31, r0
    stw r3, 0x34(r1)
    addi r3, r4, lbl_8026FE94@l
    sth r30, 0x38(r1)
    addi r3, r3, 0x256
    sth r0, 0x3a(r1)
    bl fn_8000D8EC
    lis r4, lbl_802EE408@ha
    stw r3, 0x40(r1)
    lfd f31, lbl_80368040(r0)
    addi r21, r1, 0x8
    addi r31, r4, lbl_802EE408@l
    li r22, 0x0
    lis r28, 0x4330
    L_80131DBC:
    lha r30, 0x0(r21)
    mr r3, r31
    lha r29, 0x2(r21)
    lha r6, 0x4(r21)
    mr r4, r30
    mr r5, r29
    bl fn_80059EE4
    bl fn_8000A228
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl fn_8000A144
    bl fn_8000A218
    addi r3, r30, 0x18
    add r0, r29, r27
    xoris r3, r3, 0x8000
    stw r28, 0x48(r1)
    xoris r0, r0, 0x8000
    lfs f3, lbl_80368024(r0)
    stw r3, 0x4c(r1)
    li r3, 0x1
    lfs f4, lbl_80368034(r0)
    li r4, 0x1
    lfd f0, 0x48(r1)
    li r5, 0x0
    stw r0, 0x54(r1)
    fsubs f1, f0, f31
    lwz r6, 0x8(r21)
    stw r28, 0x50(r1)
    lfd f0, 0x50(r1)
    fsubs f2, f0, f31
    crset 6
    bl fn_8000F844
    addi r22, r22, 0x1
    addi r21, r21, 0xc
    cmpwi r22, 0x5
    blt L_80131DBC
    bl fn_8000A228
    li r3, 0x80
    bl fn_80009B50
    bl fn_8000A218
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    lmw r21, 0x64(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}

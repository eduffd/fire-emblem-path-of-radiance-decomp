extern void fn_8014A7CC(...);
extern void fn_8014A834(...);
extern void fn_8014A974(...);
extern void fn_8014AA90(...);
extern void fn_8014AAB0(...);
extern void fn_8000D298(...);
extern void fn_800149D0(...);
extern void fn_80014AE4(...);
extern void fn_800165A4(...);
extern void fn_8003E948(...);
extern void fn_8003EFA4(...);
extern void fn_8005B7C8(...);
extern void fn_800BBC24(...);
extern void fn_800BBF34(...);
extern void fn_800BC0C4(...);
extern void fn_800C11E4(...);
extern void fn_800C135C(...);
extern void fn_801036C4(...);
extern void fn_8010D908(...);
extern void fn_80197664(...);
extern void fn_801A5A6C(...);
extern unsigned char lbl_802709F8;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8364;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8031E7AC;
extern unsigned char lbl_80329BF8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;

asm void fn_8014A7CC(...) {
    nofralloc
    lbz r0, 0x11(r3)
    cmpwi r0, 0x2
    beq L_8014A81C
    bge L_8014A7EC
    cmpwi r0, 0x0
    beq L_8014A7F8
    bge L_8014A810
    blr
    L_8014A7EC:
    cmpwi r0, 0x4
    bgelr
    b L_8014A804
    L_8014A7F8:
    li r0, 0x3
    stb r0, 0x11(r3)
    blr
    L_8014A804:
    li r0, 0x1
    stb r0, 0x11(r3)
    blr
    L_8014A810:
    li r0, 0x2
    stb r0, 0x11(r3)
    blr
    L_8014A81C:
    li r0, 0x0
    stb r0, 0x11(r3)
    lha r4, 0x12(r3)
    addi r0, r4, 0x1
    sth r0, 0x12(r3)
    blr
}

asm void fn_8014A834(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x14(r1)
    addi r4, r1, 0x8
    bl fn_80014AE4
    lis r3, lbl_802AF5E4@ha
    li r0, 0x35
    addi r6, r3, lbl_802AF5E4@l
    addi r4, r1, 0x8
    li r8, 0x1
    li r3, 0x0
    mtctr r0
    L_8014A868:
    clrlwi. r5, r8, 24
    beq L_8014A880
    subi r0, r5, 0x1
    mulli r0, r0, 0x280
    add r7, r6, r0
    b L_8014A884
    L_8014A880:
    li r7, 0x0
    L_8014A884:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L_8014A8A8
    lwz r5, 0x190(r7)
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_8014A8A8
    sth r3, 0x22c(r7)
    L_8014A8A8:
    addi r8, r8, 0x1
    clrlwi. r5, r8, 24
    beq L_8014A8C4
    subi r0, r5, 0x1
    mulli r0, r0, 0x280
    add r7, r6, r0
    b L_8014A8C8
    L_8014A8C4:
    li r7, 0x0
    L_8014A8C8:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L_8014A8EC
    lwz r5, 0x190(r7)
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_8014A8EC
    sth r3, 0x22c(r7)
    L_8014A8EC:
    addi r8, r8, 0x1
    clrlwi. r5, r8, 24
    beq L_8014A908
    subi r0, r5, 0x1
    mulli r0, r0, 0x280
    add r7, r6, r0
    b L_8014A90C
    L_8014A908:
    li r7, 0x0
    L_8014A90C:
    lwz r0, 0x188(r7)
    cmplwi r0, 0x0
    beq L_8014A930
    lwz r5, 0x190(r7)
    lbz r0, 0x8(r5)
    lbzx r0, r4, r0
    cmplwi r0, 0x0
    beq L_8014A930
    sth r3, 0x22c(r7)
    L_8014A930:
    addi r8, r8, 0x1
    bdnz L_8014A868
    lis r3, lbl_802C8364@ha
    addi r3, r3, lbl_802C8364@l
    lwz r4, 0x48(r3)
    b L_8014A95C
    L_8014A948:
    lwz r0, 0x1a0(r4)
    lwz r3, 0x184(r4)
    rlwinm r0, r0, 0, 17, 15
    stw r0, 0x1a0(r4)
    mr r4, r3
    L_8014A95C:
    cmplwi r4, 0x0
    bne L_8014A948
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014A974(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r6, 0x0
    li r5, 0x1
    stw r0, 0x14(r1)
    li r0, 0x2
    li r4, 0x0
    stw r31, 0xc(r1)
    mr r31, r3
    stb r6, 0x10(r3)
    addi r3, r31, 0x94
    sth r5, 0x12(r31)
    stb r6, 0x11(r31)
    stb r6, 0x50(r31)
    stb r5, 0x14(r31)
    stb r0, 0x15(r31)
    stb r0, 0x16(r31)
    stb r0, 0x17(r31)
    stb r6, 0x20(r31)
    stb r6, 0x2c(r31)
    stb r6, 0x38(r31)
    stb r6, 0x44(r31)
    bl fn_800149D0
    addi r3, r31, 0x98
    li r4, 0x3
    bl fn_800149D0
    lwz r3, 0x18(r31)
    subfic r4, r3, 0x3e8
    cmpwi r4, 0x0
    bge L_8014AA00
    lwz r0, 0x6c(r31)
    add r3, r3, r0
    subi r0, r3, 0x3e8
    stw r0, 0x6c(r31)
    b L_8014AA0C
    L_8014AA00:
    lwz r0, 0x68(r31)
    add r0, r0, r4
    stw r0, 0x68(r31)
    L_8014AA0C:
    li r0, 0x3e8
    addi r3, r31, 0xb4
    stw r0, 0x18(r31)
    stw r0, 0x1c(r31)
    bl fn_800BBF34
    lis r4, lbl_802709F8@ha
    addi r3, r31, 0xb4
    addi r4, r4, lbl_802709F8@l
    addi r4, r4, 0x13b
    bl fn_800BBC24
    lis r4, lbl_802709F8@ha
    addi r3, r31, 0xb4
    addi r4, r4, lbl_802709F8@l
    addi r4, r4, 0x147
    bl fn_800BBC24
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A5A6C
    bl fn_800165A4
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C135C
    lis r3, lbl_8031E7AC@ha
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C11E4
    lis r3, lbl_80329BF8@ha
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D908
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014AA90(...) {
    nofralloc
    li r0, 0x0
    lis r4, lbl_8032E788@ha
    stw r0, 0x64(r3)
    addi r4, r4, lbl_8032E788@l
    stw r0, 0x60(r3)
    stb r0, 0x55(r4)
    stb r0, 0x51(r4)
    blr
}

asm void fn_8014AAB0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r9, 0x0
    li r8, 0x1
    stw r0, 0x24(r1)
    li r0, 0x4
    stmw r26, 0x8(r1)
    mr r31, r3
    mr r27, r5
    mr r26, r6
    sth r9, 0x0(r3)
    sth r9, 0x2(r3)
    addi r3, r31, 0x9c
    sth r9, 0x4(r31)
    sth r9, 0x6(r31)
    sth r9, 0x8(r31)
    sth r9, 0xa(r31)
    sth r9, 0xc(r31)
    sth r9, 0xe(r31)
    stb r8, 0x10(r31)
    stb r0, 0x54(r31)
    stw r9, 0x18(r31)
    stw r9, 0x1c(r31)
    stb r9, 0x51(r31)
    stb r9, 0x55(r31)
    stb r7, 0x57(r31)
    stw r9, 0x5c(r31)
    stw r9, 0x58(r31)
    stb r4, 0x51c(r31)
    bl fn_80197664
    stb r27, 0xa6(r31)
    lis r3, lbl_802709F8@ha
    addi r3, r3, lbl_802709F8@l
    li r0, 0x0
    lbz r4, 0x9f(r31)
    rlwimi r4, r26, 7, 24, 24
    addi r3, r3, 0x16c
    stb r4, 0x9f(r31)
    stw r0, 0x80(r31)
    stw r0, 0x7c(r31)
    stw r0, 0x78(r31)
    stw r0, 0x74(r31)
    stw r0, 0x90(r31)
    stw r0, 0x8c(r31)
    stw r0, 0x88(r31)
    stw r0, 0x84(r31)
    bl fn_8003EFA4
    lis r4, lbl_802709F8@ha
    mr r28, r3
    addi r4, r4, lbl_802709F8@l
    addi r3, r4, 0x179
    bl fn_8000D298
    addi r4, r3, 0x4
    clrlwi r0, r27, 24
    lwz r27, 0x0(r3)
    mr r29, r4
    add r30, r4, r0
    li r26, 0x0
    b L_8014ABD8
    L_8014AB9C:
    lbz r0, 0x5(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L_8014ABB4
    lbz r4, 0x0(r29)
    addi r3, r31, 0x74
    bl fn_801036C4
    L_8014ABB4:
    lbz r0, 0x5(r30)
    clrlwi. r0, r0, 31
    beq L_8014ABCC
    lbz r4, 0x0(r29)
    addi r3, r31, 0x84
    bl fn_801036C4
    L_8014ABCC:
    addi r30, r30, 0x14
    addi r29, r29, 0x14
    addi r26, r26, 0x1
    L_8014ABD8:
    cmplw r26, r27
    blt L_8014AB9C
    lis r3, lbl_802709F8@ha
    li r4, 0x4
    addi r3, r3, lbl_802709F8@l
    addi r3, r3, 0x16c
    bl fn_8005B7C8
    mr r3, r28
    bl fn_8003E948
    addi r3, r31, 0xb4
    bl fn_800BC0C4
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A5A6C
    bl fn_800165A4
    lis r3, lbl_80329BF8@ha
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D908
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C135C
    lis r3, lbl_8031E7AC@ha
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C11E4
    li r0, 0x5
    mr r3, r31
    mtctr r0
    L_8014AC44:
    li r0, 0x0
    stb r0, 0x3c4(r3)
    stb r0, 0x3c5(r3)
    sth r0, 0x3c6(r3)
    stw r0, 0x3c8(r3)
    stb r0, 0x3cc(r3)
    stb r0, 0x3cd(r3)
    sth r0, 0x3ce(r3)
    stw r0, 0x3d0(r3)
    stb r0, 0x3d4(r3)
    stb r0, 0x3d5(r3)
    sth r0, 0x3d6(r3)
    stw r0, 0x3d8(r3)
    stb r0, 0x3dc(r3)
    stb r0, 0x3dd(r3)
    sth r0, 0x3de(r3)
    stw r0, 0x3e0(r3)
    stb r0, 0x3e4(r3)
    stb r0, 0x3e5(r3)
    sth r0, 0x3e6(r3)
    stw r0, 0x3e8(r3)
    stb r0, 0x3ec(r3)
    stb r0, 0x3ed(r3)
    sth r0, 0x3ee(r3)
    stw r0, 0x3f0(r3)
    stb r0, 0x3f4(r3)
    stb r0, 0x3f5(r3)
    sth r0, 0x3f6(r3)
    stw r0, 0x3f8(r3)
    stb r0, 0x3fc(r3)
    stb r0, 0x3fd(r3)
    sth r0, 0x3fe(r3)
    stw r0, 0x400(r3)
    addi r3, r3, 0x40
    bdnz L_8014AC44
    lmw r26, 0x8(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

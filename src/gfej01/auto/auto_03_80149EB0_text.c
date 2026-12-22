extern void fn_80149EB0(...);
extern void fn_80149EFC(...);
extern void fn_80149F0C(...);
extern void fn_80149FC0(...);
extern void fn_8014A0B8(...);
extern void fn_8014A0E0(...);
extern void fn_8014A118(...);
extern void fn_8014A174(...);
extern void fn_8014A198(...);
extern void fn_8014A1C0(...);
extern void fn_800056CC(...);
extern void fn_8000CA34(...);
extern void fn_800149D0(...);
extern void fn_80014AE4(...);
extern void fn_80018684(...);
extern void fn_800196C8(...);
extern void fn_8002310C(...);
extern void fn_8003FAFC(...);
extern void fn_8003FB1C(...);
extern void fn_8003FB24(...);
extern void fn_8003FB2C(...);
extern void fn_8003FB80(...);
extern void fn_800407E0(...);
extern void fn_80041824(...);
extern void fn_800A8484(...);
extern void fn_800A84AC(...);
extern void fn_80226F90(...);
extern void fn_8022C550(...);
extern void fn_8022EB38(...);
extern unsigned char lbl_802709F8;
extern unsigned char lbl_8028E2E0;
extern unsigned char lbl_802AF5E4;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_80365560;

asm void fn_80149EB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi. r0, r4, 24
    bne L_80149ECC
    addi r3, r3, 0x94
    b L_80149EEC
    L_80149ECC:
    cmplwi r0, 0x3
    bne L_80149EDC
    addi r3, r3, 0x98
    b L_80149EEC
    L_80149EDC:
    la r3, lbl_80365560
    li r4, 0x1
    bl fn_800149D0
    la r3, lbl_80365560
    L_80149EEC:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80149EFC(...) {
    nofralloc
    lha r0, 0x70(r3)
    add r0, r0, r4
    sth r0, 0x70(r3)
    blr
}

asm void fn_80149F0C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x4
    stw r0, 0x24(r1)
    addi r4, r1, 0x8
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    li r30, 0x0
    bl fn_80014AE4
    li r0, 0x9f
    li r6, 0x1
    mtctr r0
    L_80149F40:
    clrlwi. r3, r6, 24
    beq L_80149F60
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r5, r0, r4
    b L_80149F64
    L_80149F60:
    li r5, 0x0
    L_80149F64:
    lwz r0, 0x188(r5)
    cmplwi r0, 0x0
    beq L_80149F9C
    lwz r4, 0x190(r5)
    addi r3, r1, 0x8
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq L_80149F9C
    lhz r0, 0x22c(r5)
    cmpw r30, r0
    bge L_80149F9C
    mr r30, r0
    mr r31, r5
    L_80149F9C:
    addi r6, r6, 0x1
    bdnz L_80149F40
    lwz r0, 0x24(r1)
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_80149FC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, 0x8000
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r29, r5
    mr r28, r4
    mr r30, r6
    li r5, 0x0
    lwz r0, 0xf8(r7)
    lwz r31, 0x5c(r3)
    lwz r27, 0x58(r3)
    srwi r6, r0, 2
    mr r4, r31
    mr r3, r27
    bl fn_80226F90
    lis r3, 0x8889
    lis r5, 0x91a3
    subi r10, r3, 0x7777
    lis r6, 0x8000
    mulhwu r8, r10, r4
    subi r0, r5, 0x4c3b
    lis r3, 0x1062
    li r5, 0x0
    addi r7, r3, 0x4dd3
    mr r3, r27
    srwi r9, r8, 5
    mr r11, r8
    mulhwu r8, r10, r9
    srwi r11, r11, 5
    mulli r10, r11, 0x3c
    srwi r8, r8, 5
    mulhwu r0, r0, r4
    subf r4, r10, r4
    stw r4, 0x0(r30)
    mr r4, r31
    mulli r8, r8, 0x3c
    srwi r0, r0, 11
    subf r8, r8, r9
    stw r8, 0x0(r29)
    stw r0, 0x0(r28)
    lwz r0, 0xf8(r6)
    srwi r0, r0, 2
    mulhwu r0, r7, r0
    srwi r6, r0, 6
    bl fn_80226F90
    lis r5, 0x1062
    li r3, 0x1f4
    addi r0, r5, 0x4dd3
    mulhwu r0, r0, r4
    srwi r0, r0, 6
    mulli r0, r0, 0x3e8
    subf r0, r0, r4
    xor r0, r3, r0
    cntlzw r0, r0
    slw r0, r3, r0
    srwi r3, r0, 31
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8014A0B8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8003FB1C
    bl fn_8003FB2C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014A0E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8003FAFC
    clrlwi. r0, r3, 24
    bne L_8014A100
    li r3, 0x0
    b L_8014A108
    L_8014A100:
    bl fn_800A8484
    li r3, 0x1
    L_8014A108:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014A118(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    bl fn_8003FAFC
    clrlwi. r0, r3, 24
    beq L_8014A160
    cmplwi r31, 0x0
    bne L_8014A150
    bl fn_800A8484
    bl fn_8003FB1C
    bl fn_8003FB2C
    b L_8014A160
    L_8014A150:
    lis r3, lbl_8028E2E0@ha
    mr r4, r31
    addi r3, r3, lbl_8028E2E0@l
    bl fn_8000CA34
    L_8014A160:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014A174(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8003FB1C
    bl fn_8003FB2C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014A198(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80018684
    bl fn_8003FB1C
    bl fn_80041824
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8014A1C0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr. r31, r4
    stw r30, 0x48(r1)
    mr r30, r3
    bne L_8014A1EC
    lbz r3, 0x10(r30)
    bl fn_800196C8
    lwz r31, 0x4(r3)
    L_8014A1EC:
    cmplwi r31, 0x0
    bne L_8014A200
    li r0, 0x0
    stb r0, 0x504(r30)
    b L_8014A20C
    L_8014A200:
    mr r4, r31
    addi r3, r30, 0x504
    bl fn_8022EB38
    L_8014A20C:
    lis r3, lbl_802709F8@ha
    mr r5, r31
    addi r4, r3, lbl_802709F8@l
    addi r3, r1, 0x8
    addi r4, r4, 0x112
    crclr 6
    bl fn_8022C550
    li r3, 0x0
    bl fn_8003FB80
    bl fn_8003FB24
    bl fn_8003FB1C
    addi r4, r1, 0x8
    bl fn_800407E0
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_8002310C
    bl fn_800A84AC
    lis r3, lbl_802709F8@ha
    mr r4, r31
    addi r3, r3, lbl_802709F8@l
    addi r3, r3, 0x11b
    crclr 6
    bl fn_800056CC
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

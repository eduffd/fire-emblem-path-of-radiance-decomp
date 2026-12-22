extern void fn_801ECF44(...);
extern void fn_801ED14C(...);
extern void fn_801ED220(...);
extern void fn_8000C2B0(...);
extern void fn_8000D3E4(...);
extern void fn_8000E20C(...);
extern void fn_8003FE6C(...);
extern void fn_80056BE0(...);
extern void fn_80056C60(...);
extern void fn_80057854(...);
extern void fn_800579E0(...);
extern void fn_80057A00(...);
extern void fn_80057A20(...);
extern void fn_80057A28(...);
extern void fn_80057B18(...);
extern void fn_80059388(...);
extern void fn_8005B8A8(...);
extern void fn_8005C74C(...);
extern void fn_8006DB14(...);
extern void fn_800C48D4(...);
extern void fn_80140CB4(...);
extern void fn_801E82A4(...);
extern void fn_801E8690(...);
extern void fn_801EB2C4(...);
extern unsigned char lbl_80288A50;
extern unsigned char lbl_802A22D4;
extern unsigned char lbl_802A4220;
extern unsigned char lbl_802A423C;
extern unsigned char lbl_8033BFB8;
extern unsigned char lbl_8037660C;
extern unsigned char lbl_8037660D;
extern unsigned char lbl_8037660E;
extern unsigned char lbl_8037660F;
extern unsigned char lbl_80376610;
extern unsigned char lbl_80376612;
extern unsigned char lbl_80376614;
extern unsigned char lbl_80376618;
extern unsigned char lbl_80379B14;

asm void fn_801ECF44(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r4, lbl_80288A50@ha
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_80288A50@l
    addi r3, r3, 0x21a
    bl fn_8000D3E4
    lis r4, lbl_80288A50@ha
    stw r3, 0x44(r31)
    addi r3, r4, lbl_80288A50@l
    addi r3, r3, 0x226
    bl fn_8000D3E4
    lis r4, lbl_80288A50@ha
    stw r3, 0x48(r31)
    addi r3, r4, lbl_80288A50@l
    addi r3, r3, 0x233
    bl fn_8000D3E4
    lis r4, lbl_80288A50@ha
    stw r3, 0x4c(r31)
    addi r3, r4, lbl_80288A50@l
    addi r3, r3, 0x23f
    bl fn_8000D3E4
    lwz r28, 0x0(r3)
    addi r30, r3, 0x4
    addi r29, r31, 0x54
    li r27, 0x0
    b L_801ECFDC
    L_801ECFB8:
    stw r30, 0x10(r1)
    addi r3, r1, 0x8
    addi r4, r31, 0x50
    addi r5, r1, 0xc
    stw r29, 0xc(r1)
    addi r6, r1, 0x10
    bl fn_80140CB4
    addi r30, r30, 0x18
    addi r27, r27, 0x1
    L_801ECFDC:
    cmplw r27, r28
    blt L_801ECFB8
    lbz r0, lbl_8037660C(r0)
    la r4, lbl_80376618
    li r3, 0x30
    stb r0, 0x30(r31)
    lbz r0, lbl_8037660D(r0)
    stb r0, 0x31(r31)
    lbz r0, lbl_8037660E(r0)
    stb r0, 0x32(r31)
    lbz r0, lbl_8037660F(r0)
    stb r0, 0x33(r31)
    lbz r0, lbl_80376610(r0)
    stb r0, 0x34(r31)
    lha r0, lbl_80376612(r0)
    sth r0, 0x36(r31)
    lha r0, lbl_80376614(r0)
    sth r0, 0x38(r31)
    lha r0, lbl_80376618(r0)
    sth r0, 0x3c(r31)
    lha r0, 0x2(r4)
    sth r0, 0x3e(r31)
    bl fn_800C48D4
    mr. r30, r3
    beq L_801ED050
    bl fn_80057B18
    lis r3, lbl_802A22D4@ha
    addi r0, r3, lbl_802A22D4@l
    stw r0, 0x2c(r30)
    L_801ED050:
    stw r30, 0x5c(r31)
    li r4, 0x22a
    li r5, 0x6a
    li r6, 0x110
    lwz r3, 0x5c(r31)
    bl fn_80057A28
    lwz r3, 0x5c(r31)
    li r4, 0x1
    bl fn_80057854
    li r3, 0x18
    bl fn_800C48D4
    mr. r0, r3
    beq L_801ED08C
    bl fn_80056BE0
    mr r0, r3
    L_801ED08C:
    stw r0, 0x60(r31)
    lbz r0, 0x31(r31)
    extsb r0, r0
    cmpwi r0, 0x1
    beq L_801ED0D0
    bge L_801ED0EC
    cmpwi r0, 0x0
    bge L_801ED0B0
    b L_801ED0EC
    L_801ED0B0:
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x19b
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80056C60
    b L_801ED0EC
    L_801ED0D0:
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x1a6
    bl fn_8000E20C
    mr r4, r3
    lwz r3, 0x60(r31)
    bl fn_80056C60
    L_801ED0EC:
    mr r3, r31
    bl fn_801E82A4
    lwz r3, 0x5c(r31)
    li r4, 0x120
    bl fn_80057A00
    lha r4, 0x36(r31)
    lwz r3, 0x5c(r31)
    bl fn_800579E0
    lwz r3, 0x5c(r31)
    lfs f1, lbl_80379B14(r0)
    bl fn_80057A20
    lis r3, fn_801E8690@ha
    mr r4, r31
    addi r3, r3, fn_801E8690@l
    bl fn_80059388
    lis r3, fn_801EB2C4@ha
    mr r4, r31
    addi r3, r3, fn_801EB2C4@l
    bl fn_80059388
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801ED14C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_8033BFB8@ha
    lis r4, lbl_802A4220@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r5, lbl_8033BFB8@l
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_802A4220@l
    lbz r0, 0x44(r31)
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_801ED208
    lbz r0, 0x44(r31)
    lis r3, lbl_802A423C@ha
    addi r3, r3, lbl_802A423C@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    beq L_801ED208
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x248
    bl fn_8005B8A8
    clrlwi. r0, r3, 24
    bne L_801ED1C8
    b L_801ED208
    L_801ED1C8:
    lbz r0, 0x44(r31)
    lis r3, lbl_802A4220@ha
    addi r3, r3, lbl_802A4220@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8003FE6C
    stw r3, 0x40(r30)
    lis r3, lbl_802A423C@ha
    addi r3, r3, lbl_802A423C@l
    lbz r0, 0x44(r31)
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8006DB14
    stw r3, 0x64(r30)
    mr r3, r30
    bl fn_8000C2B0
    L_801ED208:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801ED220(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A4220@ha
    lis r4, lbl_8033BFB8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A4220@l
    stw r31, 0xc(r1)
    addi r31, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r31)
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005C74C
    lbz r0, 0x44(r31)
    lis r3, lbl_802A423C@ha
    addi r3, r3, lbl_802A423C@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005C74C
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    addi r3, r3, 0x248
    bl fn_8005C74C
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

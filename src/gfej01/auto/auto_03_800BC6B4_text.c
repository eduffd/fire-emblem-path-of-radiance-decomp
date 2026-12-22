extern void fn_800BC6B4(...);
extern void fn_800BC784(...);
extern void fn_800BC7F4(...);
extern void fn_800BC85C(...);
extern void fn_800BC8EC(...);
extern void fn_800BC970(...);
extern void fn_8000CA70(...);
extern void fn_80012F44(...);
extern void fn_8001304C(...);
extern void fn_8001332C(...);
extern void fn_800BBC24(...);
extern void fn_800BBD64(...);
extern void fn_800C07E4(...);
extern unsigned char lbl_80269840;
extern unsigned char lbl_802880B8;
extern unsigned char lbl_8031E080;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_80364B10;

asm void fn_800BC6B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    stw r28, 0x10(r1)
    mr r28, r3
    li r3, 0x0
    bl fn_8001332C
    li r31, 0x0
    mr r30, r3
    b L_800BC710
    L_800BC6EC:
    lbz r0, 0xc(r30)
    cmpwi r0, 0xe
    bne L_800BC704
    cmpw r31, r28
    addi r31, r31, 0x1
    beq L_800BC718
    L_800BC704:
    mr r3, r30
    bl fn_8001332C
    mr r30, r3
    L_800BC710:
    cmplwi r30, 0x0
    bne L_800BC6EC
    L_800BC718:
    lis r4, lbl_8031E080@ha
    lis r3, lbl_802880B8@ha
    addi r4, r4, lbl_8031E080@l
    li r0, 0x0
    stb r0, 0xa(r4)
    addi r3, r3, lbl_802880B8@l
    mr r4, r29
    bl fn_8000CA70
    lis r5, lbl_8032E788@ha
    lis r4, lbl_80269840@ha
    addi r4, r4, lbl_80269840@l
    stw r30, 0x30(r3)
    addi r3, r5, lbl_8032E788@l
    addi r3, r3, 0xb4
    addi r4, r4, 0x10c
    bl fn_800BBC24
    lwz r0, lbl_80364B10(r0)
    clrrwi r0, r0, 1
    stw r0, lbl_80364B10(r0)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BC784(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_8001332C
    li r31, 0x0
    b L_800BC7C8
    L_800BC7AC:
    lbz r0, 0xc(r3)
    cmpwi r0, 0xe
    bne L_800BC7C4
    cmpw r31, r30
    addi r31, r31, 0x1
    beq L_800BC7D0
    L_800BC7C4:
    bl fn_8001332C
    L_800BC7C8:
    cmplwi r3, 0x0
    bne L_800BC7AC
    L_800BC7D0:
    lha r0, 0x16(r3)
    clrlwi r4, r0, 16
    bl fn_800C07E4
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC7F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_8001332C
    li r31, 0x0
    b L_800BC838
    L_800BC81C:
    lbz r0, 0xc(r3)
    cmpwi r0, 0xe
    bne L_800BC834
    cmpw r31, r30
    addi r31, r31, 0x1
    beq L_800BC840
    L_800BC834:
    bl fn_8001332C
    L_800BC838:
    cmplwi r3, 0x0
    bne L_800BC81C
    L_800BC840:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lha r3, 0x18(r3)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC85C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_8001332C
    li r31, 0x0
    b L_800BC8A0
    L_800BC884:
    lbz r0, 0xc(r3)
    cmpwi r0, 0xe
    bne L_800BC89C
    cmpw r31, r30
    addi r31, r31, 0x1
    beq L_800BC8A8
    L_800BC89C:
    bl fn_8001332C
    L_800BC8A0:
    cmplwi r3, 0x0
    bne L_800BC884
    L_800BC8A8:
    lis r4, lbl_8031E080@ha
    li r0, 0x1
    addi r5, r4, lbl_8031E080@l
    mr r4, r3
    stb r0, 0xa(r5)
    li r3, 0x0
    bl fn_80012F44
    bl fn_8001304C
    neg r0, r3
    lwz r31, 0xc(r1)
    or r0, r0, r3
    lwz r30, 0x8(r1)
    srwi r3, r0, 31
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC8EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    li r3, 0x0
    bl fn_8001332C
    li r31, 0x0
    b L_800BC930
    L_800BC914:
    lbz r0, 0xc(r3)
    cmpwi r0, 0xe
    bne L_800BC92C
    cmpw r31, r30
    addi r31, r31, 0x1
    beq L_800BC938
    L_800BC92C:
    bl fn_8001332C
    L_800BC930:
    cmplwi r3, 0x0
    bne L_800BC914
    L_800BC938:
    lha r0, 0x14(r3)
    clrlwi r4, r0, 16
    bl fn_800C07E4
    lis r4, lbl_8032E788@ha
    addi r5, r4, lbl_8032E788@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BBD64
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC970(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    bl fn_8001332C
    b L_800BC9A4
    L_800BC990:
    lbz r0, 0xc(r3)
    cmpwi r0, 0xe
    bne L_800BC9A0
    addi r31, r31, 0x1
    L_800BC9A0:
    bl fn_8001332C
    L_800BC9A4:
    cmplwi r3, 0x0
    bne L_800BC990
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

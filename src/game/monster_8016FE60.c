
extern void fn_8000A420(...);
extern void fn_8000C5E0(...);
extern void CreateProcChild(...);
extern void GetItemFlags(...);
extern void fn_8001D580(...);
extern void fn_80023FF4(...);
extern void GetItemSlotByIndex(...);
extern void fn_800C3C1C(...);
extern void fn_800C3D48(...);
extern void fn_80138808(...);
extern void MoveWorkValueToEnd(...);
extern void FindWorkValue(...);
extern void fn_80164A48(...);
extern void fn_80164E78(...);
extern void SetObjectText(...);
extern void fn_80184C7C(...);

extern unsigned char lbl_80278080[];
extern unsigned char lbl_80294B10[];
extern unsigned char BMapMenuState[];
extern unsigned char lbl_803200AC[];

asm void fn_8016FE60(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lwz r31, 0x5c(r3)
    mr r3, r31
    bl fn_8000A420
    lbz r30, 0x62(r31)
    mr r3, r31
    extsb r30, r30
    bl fn_80023FF4
    stb r30, 0x62(r31)
    lwz r3, 0x5c(r29)
    bl fn_8000C5E0
    lwz r4, 0x40(r29)
    mr r3, r29
    bl MoveWorkValueToEnd
    mr r3, r29
    li r4, -0x1000
    li r5, 0x0
    bl FindWorkValue
    cmplwi r3, 0x0
    beq L6FED8
    lis r4, lbl_80278080@ha
    addi r4, r4, lbl_80278080@l
    addi r4, r4, 0x1fd
    bl SetObjectText
L6FED8:
    lis r3, BMapMenuState@ha
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L6FEFC
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
L6FEFC:
    lwz r3, 0x44(r29)
    cmplwi r3, 0x0
    beq L6FF18
    lwz r4, 0x3c(r3)
    cmplwi r4, 0x0
    beq L6FF18
    bl fn_80138808
L6FF18:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_8016FF34(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, BMapMenuState@ha
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r27, r3
    li r29, 0x0
    lwz r30, 0x4c(r3)
    lwz r31, BMapMenuState@l(r4)
    b L6FFDC
L6FF5C:
    mr r3, r31
    extsb r4, r29
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    mr r28, r3
    cmplwi r0, 0x0
    beq L6FFD8
    bl GetItemFlags
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x200
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    bne L6FFD8
    lis r3, lbl_803200AC@ha
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3D48
    extsh. r0, r3
    blt L6FFE8
    lis r3, lbl_803200AC@ha
    mr r4, r28
    addi r3, r3, lbl_803200AC@l
    bl fn_800C3C1C
    clrlwi. r0, r3, 24
    beq L6FFD8
    mr r3, r28
    bl fn_8001D580
L6FFD8:
    addi r29, r29, 0x1
L6FFDC:
    extsb r0, r29
    cmpwi r0, 0x8
    blt L6FF5C
L6FFE8:
    mr r3, r30
    bl fn_80164A48
    mr r3, r30
    li r4, 0x0
    bl fn_80164E78
    lis r4, BMapMenuState@ha
    sth r3, 0x4c(r30)
    addi r5, r4, BMapMenuState@l
    li r0, 0x0
    lis r3, lbl_80294B10@ha
    stw r0, 0x4(r5)
    mr r4, r27
    addi r3, r3, lbl_80294B10@l
    bl CreateProcChild
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
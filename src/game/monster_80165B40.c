
extern void GetBMap(...);
extern void fn_80041254(...);
extern void fn_80041514(...);
extern void OperatorDelete(...);
extern void HeapAlloc(...);
extern void FindTableRecord(...);
extern void fn_800C9120(...);
extern void fn_800C91EC(...);
extern void GetStringData(...);
extern void SetString(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void ConcatString(...);
extern void fn_800DF724(...);
extern void fn_800DF7A0(...);
extern void fn_800DFAE0(...);
extern void HasSkill(...);
extern void strlen(...);

extern unsigned char lbl_802777C8[];
extern unsigned char lbl_80277888[];
extern unsigned char lbl_80293CB0[];
extern char lbl_803680E0;
extern float lbl_8036A8C8;
extern float lbl_8036A8CC;
extern float lbl_8036A8D0;
extern float lbl_8036A8D4;

asm void fn_80165B40(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq L65B90
    lis r3, lbl_80293CB0@ha
    addi r0, r3, lbl_80293CB0@l
    stw r0, 0x40(r30)
    bl GetBMap
    bl fn_80041254
    mr r3, r30
    li r4, 0x0
    bl fn_800DF724
    extsh. r0, r31
    ble L65B90
    mr r3, r30
    bl OperatorDelete
    L65B90:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80165BAC(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    stw r31, 0x4c(r1)
    mr r31, r5
    stw r30, 0x48(r1)
    mr r30, r3
    bl fn_800DF7A0
    lis r4, lbl_80293CB0@ha
    lis r3, lbl_802777C8@ha
    addi r4, r4, lbl_80293CB0@l
    li r0, 0x0
    stw r4, 0x40(r30)
    addi r4, r3, lbl_802777C8@l
    addi r3, r1, 0xc
    addi r5, r1, 0x8
    stw r0, 0x1c(r1)
    addi r4, r4, 0x2d
    stw r0, 0x18(r1)
    stw r0, 0x20(r1)
    stw r0, 0x1c(r1)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x24
    addi r5, r1, 0xc
    bl FindTableRecord
    addi r31, r1, 0x24
    mr r3, r31
    bl strlen
    mr r5, r3
    mr r4, r31
    addi r3, r1, 0x18
    bl SetString
    addi r3, r1, 0xc
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x18
    bl GetStringData
    mr r31, r3
    bl GetBMap
    mr r4, r31
    bl fn_80041514
    li r0, 0x1
    addi r3, r1, 0x18
    stb r0, lbl_803680E0(r0)
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x54(r1)
    mr r3, r30
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

asm void fn_80165C84(...) {
    nofralloc
    stwu r1, -0xf0(r1)
    mflr r0
    lis r7, lbl_802777C8@ha
    stw r0, 0xf4(r1)
    addi r7, r7, lbl_802777C8@l
    stmw r27, 0xdc(r1)
    mr r31, r3
    mr r28, r4
    mr r30, r5
    mr r29, r6
    addi r3, r1, 0x68
    addi r4, r7, 0x35
    addi r5, r1, 0x1c
    bl ConstructString
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x5c
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x18
    addi r4, r4, 0x43
    bl ConstructString
    mr r3, r31
    mr r4, r28
    mr r6, r30
    addi r5, r1, 0x68
    addi r7, r1, 0x5c
    bl fn_800DFAE0
    addi r3, r1, 0x5c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x68
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80293CB0@ha
    mr r3, r29
    addi r0, r4, lbl_80293CB0@l
    stw r0, 0x40(r31)
    bl GetStringData
    mr r30, r3
    bl GetBMap
    mr r4, r30
    bl fn_80041514
    li r0, 0x1
    li r28, 0x0
    stb r0, lbl_803680E0(r0)
    li r27, 0x0
    li r3, 0x60
    bl HeapAlloc
    mr. r30, r3
    beq L65D90
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x20
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x8
    bl ConstructString
    lis r3, lbl_802777C8@ha
    mr r4, r29
    addi r5, r3, lbl_802777C8@l
    addi r3, r1, 0x2c
    addi r5, r5, 0x5
    li r28, 0x1
    bl ConcatString
    mr r3, r30
    addi r4, r1, 0x2c
    addi r5, r1, 0x20
    li r27, 0x1
    bl fn_800C91EC
    mr r30, r3
    L65D90:
    extsb. r0, r27
    beq L65DA4
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    L65DA4:
    extsb. r0, r28
    beq L65DB8
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    L65DB8:
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x38
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0xc
    addi r4, r4, 0xf
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0x74
    addi r5, r1, 0x38
    bl FindTableRecord
    lwz r0, 0x74(r1)
    addi r3, r1, 0x38
    li r4, -0x1
    stw r0, 0x48(r31)
    bl DestroyString
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x44
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x18
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0x94
    addi r5, r1, 0x44
    bl FindTableRecord
    lwz r0, 0x94(r1)
    addi r3, r1, 0x44
    li r4, -0x1
    stw r0, 0x4c(r31)
    bl DestroyString
    lis r4, lbl_802777C8@ha
    addi r3, r1, 0x50
    addi r4, r4, lbl_802777C8@l
    addi r5, r1, 0x14
    addi r4, r4, 0x23
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0xb4
    addi r5, r1, 0x50
    bl FindTableRecord
    lwz r0, 0xb4(r1)
    addi r3, r1, 0x50
    li r4, -0x1
    stw r0, 0x50(r31)
    bl DestroyString
    mr r3, r30
    li r4, 0x1
    bl fn_800C9120
    mr r3, r31
    lmw r27, 0xdc(r1)
    lwz r0, 0xf4(r1)
    mtlr r0
    addi r1, r1, 0xf0
    blr
}

asm void fn_80165E90(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80277888@ha
    lfs f0, lbl_8036A8C8(r0)
    stw r0, 0x34(r1)
    addi r10, r5, lbl_80277888@l
    li r0, 0x0
    fcmpo cr0, f1, f0
    stw r31, 0x2c(r1)
    mr r31, r4
    li r11, 0x0
    stw r30, 0x28(r1)
    mr r30, r3
    lwz r9, 0x0(r10)
    lwz r8, 0x4(r10)
    lwz r7, 0x8(r10)
    lwz r6, 0xc(r10)
    lwz r5, 0x10(r10)
    lwz r4, 0x14(r10)
    lbz r3, 0x18(r10)
    stw r9, 0x8(r1)
    stb r0, 0x4(r30)
    stb r0, 0x3(r30)
    stb r0, 0x2(r30)
    stb r0, 0x1(r30)
    stw r8, 0xc(r1)
    stw r7, 0x10(r1)
    stw r6, 0x14(r1)
    stw r5, 0x18(r1)
    stw r4, 0x1c(r1)
    stb r3, 0x20(r1)
    stb r0, 0x0(r30)
    cror eq, lt, eq
    bne L65F1C
    li r11, 0x1
    L65F1C:
    lfs f0, lbl_8036A8CC(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L65F38
    clrlwi r3, r11, 24
    addi r0, r3, 0x1
    clrlwi r11, r0, 24
    L65F38:
    lfs f0, lbl_8036A8D0(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L65F54
    clrlwi r3, r11, 24
    addi r0, r3, 0x1
    clrlwi r11, r0, 24
    L65F54:
    lfs f0, lbl_8036A8D4(r0)
    fcmpo cr0, f1, f0
    cror eq, lt, eq
    bne L65F70
    clrlwi r3, r11, 24
    addi r0, r3, 0x1
    clrlwi r11, r0, 24
    L65F70:
    clrlwi r0, r11, 24
    addi r4, r1, 0x8
    mulli r9, r0, 0x5
    addi r3, r1, 0x9
    addi r7, r1, 0xa
    addi r6, r1, 0xb
    lbzx r0, r4, r9
    addi r5, r1, 0xc
    lbzx r8, r3, r9
    mr r3, r31
    stb r0, 0x0(r30)
    li r4, 0x12
    lbzx r0, r7, r9
    stb r8, 0x1(r30)
    lbzx r6, r6, r9
    stb r0, 0x2(r30)
    lbzx r0, r5, r9
    stb r6, 0x3(r30)
    stb r0, 0x4(r30)
    bl HasSkill
    clrlwi. r0, r3, 24
    beq L66004
    lbz r0, 0x0(r30)
    slwi r0, r0, 1
    stb r0, 0x0(r30)
    lbz r0, 0x1(r30)
    slwi r0, r0, 1
    stb r0, 0x1(r30)
    lbz r0, 0x2(r30)
    slwi r0, r0, 1
    stb r0, 0x2(r30)
    lbz r0, 0x3(r30)
    slwi r0, r0, 1
    stb r0, 0x3(r30)
    lbz r0, 0x4(r30)
    slwi r0, r0, 1
    stb r0, 0x4(r30)
    L66004:
    mr r3, r31
    li r4, 0x13
    bl HasSkill
    clrlwi. r0, r3, 24
    beq L66090
    lbz r0, 0x0(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x0(r30)
    lbz r0, 0x1(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x1(r30)
    lbz r0, 0x2(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x2(r30)
    lbz r0, 0x3(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x3(r30)
    lbz r0, 0x4(r30)
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    stb r0, 0x4(r30)
    L66090:
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

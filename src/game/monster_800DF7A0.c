
extern void FindTableRecord(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DC018(...);
extern void strlen(...);

extern char lbl_80271A30[];
extern char lbl_8028DFC8[];

asm void fn_800DF7A0(...) {
    nofralloc
    stwu r1, -0x100(r1)
    mflr r0
    lis r6, lbl_8028DFC8@ha
    stw r0, 0x104(r1)
    addi r0, r6, lbl_8028DFC8@l
    stw r31, 0xfc(r1)
    mr r31, r3
    lis r3, lbl_80271A30@ha
    stw r30, 0xf8(r1)
    mr r30, r5
    addi r5, r3, lbl_80271A30@l
    addi r3, r1, 0x3c
    stw r29, 0xf4(r1)
    mr r29, r4
    addi r4, r5, 0x1
    addi r5, r1, 0x14
    stw r28, 0xf0(r1)
    stw r0, 0x40(r31)
    li r0, 0x0
    stw r0, 0x4(r31)
    stw r0, 0x8(r31)
    stw r0, 0xc(r31)
    stw r0, 0x8(r31)
    stw r0, 0x10(r31)
    stw r0, 0x14(r31)
    stw r0, 0x18(r31)
    stw r0, 0x14(r31)
    stw r0, 0x1c(r31)
    stw r0, 0x20(r31)
    stw r0, 0x24(r31)
    stw r0, 0x20(r31)
    stw r0, 0x64(r1)
    stw r0, 0x58(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x60(r1)
    stw r0, 0x68(r1)
    stw r0, 0x64(r1)
    stw r0, 0x54(r1)
    stw r0, 0x5c(r1)
    stw r0, 0x58(r1)
    stw r0, 0x48(r1)
    stw r0, 0x50(r1)
    stw r0, 0x4c(r1)
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0xcc
    addi r5, r1, 0x3c
    bl FindTableRecord
    addi r28, r1, 0xcc
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x60
    bl SetString
    addi r3, r1, 0x3c
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80271A30@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_80271A30@l
    addi r5, r1, 0x10
    addi r4, r4, 0x7
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0xac
    addi r5, r1, 0x30
    bl FindTableRecord
    addi r28, r1, 0xac
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x54
    bl SetString
    addi r3, r1, 0x30
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80271A30@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_80271A30@l
    addi r5, r1, 0xc
    addi r4, r4, 0xc
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0x8c
    addi r5, r1, 0x24
    bl FindTableRecord
    addi r28, r1, 0x8c
    mr r3, r28
    bl strlen
    mr r5, r3
    mr r4, r28
    addi r3, r1, 0x48
    bl SetString
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80271A30@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_80271A30@l
    addi r5, r1, 0x8
    addi r4, r4, 0x12
    bl ConstructString
    mr r4, r30
    addi r3, r1, 0x6c
    addi r5, r1, 0x18
    bl FindTableRecord
    lwz r28, 0x6c(r1)
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    stw r29, 0x0(r31)
    addi r3, r31, 0x4
    addi r4, r1, 0x60
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r31, 0x10
    addi r4, r1, 0x54
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    lis r3, lbl_80271A30@ha
    addi r3, r3, lbl_80271A30@l
    bl strlen
    lis r4, lbl_80271A30@ha
    lwz r5, 0x48(r1)
    mr r7, r3
    addi r3, r1, 0x48
    addi r6, r4, lbl_80271A30@l
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LDF9E8
    lis r3, lbl_80271A30@ha
    addi r3, r3, lbl_80271A30@l
    addi r3, r3, 0x17
    bl strlen
    lis r4, lbl_80271A30@ha
    mr r5, r3
    addi r4, r4, lbl_80271A30@l
    addi r3, r31, 0x1c
    addi r4, r4, 0x17
    bl SetString
    b LDF9FC
    LDF9E8:
    addi r3, r31, 0x1c
    addi r4, r1, 0x48
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    LDF9FC:
    neg r0, r28
    li r3, -0x1
    or r0, r0, r28
    stw r3, 0x28(r31)
    srwi r0, r0, 31
    li r4, 0x0
    stb r0, 0x2c(r31)
    li r0, 0x1
    addi r3, r31, 0x1c
    stw r4, 0x34(r31)
    stw r4, 0x30(r31)
    stb r0, 0x3c(r31)
    bl GetStringData
    mr r5, r3
    lwz r3, 0x0(r31)
    lis r4, lbl_80271A30@ha
    lwz r12, 0x10(r3)
    addi r4, r4, lbl_80271A30@l
    addi r4, r4, 0x1f
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0x38(r31)
    lwz r3, 0x38(r31)
    cmplwi r3, 0x0
    beq LDFA70
    bl fn_800DC018
    stw r3, 0x28(r31)
    b LDFA98
    LDFA70:
    lis r3, lbl_80271A30@ha
    addi r3, r3, lbl_80271A30@l
    bl strlen
    lis r4, lbl_80271A30@ha
    mr r5, r3
    addi r3, r31, 0x1c
    addi r4, r4, lbl_80271A30@l
    bl SetString
    li r0, 0x0
    stw r0, 0x28(r31)
    LDFA98:
    addi r3, r1, 0x48
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x54
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x60
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x104(r1)
    mr r3, r31
    lwz r31, 0xfc(r1)
    lwz r30, 0xf8(r1)
    lwz r29, 0xf4(r1)
    lwz r28, 0xf0(r1)
    mtlr r0
    addi r1, r1, 0x100
    blr
}

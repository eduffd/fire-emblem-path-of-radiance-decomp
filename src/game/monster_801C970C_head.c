
extern void CompareStringRange(...);
extern void CopyStringRange(...);
extern void fn_800C992C(...);
extern void fn_800C99A0(...);
extern void DestroyString(...);
extern void ConcatString(...);
extern void fn_800DF6DC(...);
extern void fn_8011C984(...);
extern void fn_8011C9E4(...);
extern void fn_801CA814(...);
extern void fn_801CB25C(...);
extern void strlen(...);

extern unsigned char lbl_8027D8B0[];
extern int lbl_80368278;
extern int lbl_803682B8;

asm void fn_801C9734(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    stw r0, 0x54(r1)
    li r0, 0x0
    stw r31, 0x4c(r1)
    stw r0, 0x3c(r1)
    lwz r31, lbl_803682B8(r0)
    stw r0, 0x30(r1)
    stw r0, 0x38(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    lwz r3, 0x430(r31)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r31)
    bl fn_8011C984
    mr r31, r3
    addi r3, r1, 0x20
    mr r4, r31
    bl fn_801CB25C
    addi r3, r1, 0x2c
    addi r4, r1, 0x20
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    lwz r4, lbl_80368278(r0)
    addi r3, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x8
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D8B0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x8
    bl fn_800C992C
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0xe
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x2c(r1)
    addi r3, r1, 0x2c
    li r4, 0x0
    addi r6, r6, 0xe
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LC985C
    lis r4, lbl_8027D8B0@ha
    addi r3, r1, 0x14
    addi r5, r4, lbl_8027D8B0@l
    addi r4, r1, 0x2c
    addi r5, r5, 0xf
    bl ConcatString
    addi r3, r1, 0x38
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    LC985C:
    mr r4, r31
    addi r3, r1, 0x8
    bl fn_800DF6DC
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x11
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r5, r3
    addi r4, r4, lbl_8027D8B0@l
    addi r3, r1, 0x38
    addi r4, r4, 0x11
    bl fn_800C992C
    mr r3, r31
    addi r4, r1, 0x38
    bl fn_801CA814
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x54(r1)
    li r3, 0x0
    lwz r31, 0x4c(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}

extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void fn_800C99A0(...);
extern void DestroyString(...);
extern void ConcatString(...);
extern void fn_800D5D04(...);
extern void fn_800DF6DC(...);
extern void fn_800E574C(...);
extern void fn_800E7B80(...);
extern void fn_800E8BB4(...);
extern void fn_800E8BBC(...);
extern void fn_800E8F00(...);
extern void fn_800E8FAC(...);
extern void fn_800E903C(...);
extern void strlen(...);

extern unsigned char lbl_8027DAB0[];
extern float lbl_8036B4AC;

asm void fn_801CAF94(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stmw r26, 0x58(r1)
    mr r29, r3
    mr r26, r4
    mr r30, r5
    mr r31, r6
    mr r28, r7
    lwz r3, 0x6c(r3)
    lwz r27, 0x0(r29)
    cmplwi r3, 0x0
    beq LCB248
    bl fn_800E903C
    clrlwi. r0, r3, 24
    bne LCAFF8
    lwz r4, 0x6c(r29)
    addi r3, r1, 0x2c
    bl fn_800DF6DC
    mr r3, r27
    addi r4, r1, 0x2c
    bl fn_800E7B80
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    LCAFF8:
    lwz r3, 0x6c(r29)
    bl fn_800E8BB4
    cmplwi r3, 0x0
    beq LCB028
    lwz r0, 0x6c(r3)
    cmplwi r0, 0x0
    beq LCB028
    li r0, -0x1
    li r4, 0x0
    stw r0, 0x74(r3)
    lwz r3, 0x6c(r3)
    bl fn_800E8BBC
    LCB028:
    lwz r3, 0x6c(r29)
    mr r4, r26
    bl fn_800E8FAC
    lwz r3, 0x6c(r29)
    mr r4, r29
    bl fn_800E8BBC
    clrlwi. r0, r28, 24
    beq LCB220
    li r0, 0x0
    stw r0, 0x48(r1)
    stw r0, 0x3c(r1)
    stw r0, 0x44(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    stw r0, 0x38(r1)
    stw r0, 0x40(r1)
    stw r0, 0x3c(r1)
    lwz r3, 0x6c(r29)
    bl fn_800E8F00
    mr. r28, r3
    beq LCB208
    lwz r27, 0x54(r29)
    addi r3, r1, 0x20
    addi r4, r29, 0x54
    li r6, 0x2
    subi r5, r27, 0x2
    bl fn_800D5D04
    lis r4, lbl_8027DAB0@ha
    addi r3, r1, 0x14
    addi r5, r4, lbl_8027DAB0@l
    addi r4, r1, 0x20
    addi r5, r5, 0xc9
    bl ConcatString
    addi r3, r1, 0x44
    addi r4, r1, 0x14
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xcb
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r7, r3
    addi r6, r4, lbl_8027DAB0@l
    lwz r5, 0x44(r1)
    addi r3, r1, 0x44
    li r4, 0x0
    addi r6, r6, 0xcb
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCB138
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xcf
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x44
    addi r4, r4, 0xcf
    bl SetString
    LCB138:
    addi r3, r1, 0x8
    addi r4, r29, 0x54
    subi r6, r27, 0x8
    li r5, 0x5
    bl fn_800D5D04
    addi r3, r1, 0x38
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xd3
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r7, r3
    addi r6, r4, lbl_8027DAB0@l
    lwz r5, 0x38(r1)
    addi r3, r1, 0x38
    li r4, 0x0
    addi r6, r6, 0xd3
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCB1CC
    lis r3, lbl_8027DAB0@ha
    addi r3, r3, lbl_8027DAB0@l
    addi r3, r3, 0xd8
    bl strlen
    lis r4, lbl_8027DAB0@ha
    mr r5, r3
    addi r4, r4, lbl_8027DAB0@l
    addi r3, r1, 0x38
    addi r4, r4, 0xd8
    bl SetString
    LCB1CC:
    addi r3, r1, 0x44
    addi r4, r1, 0x38
    li r5, 0x0
    li r6, -0x1
    bl fn_800C99A0
    addi r3, r1, 0x44
    bl GetStringData
    lfs f1, lbl_8036B4AC(r0)
    mr r4, r3
    mr r3, r28
    li r5, 0x0
    li r6, 0x1
    li r7, 0x0
    li r8, 0xa
    bl fn_800E574C
    LCB208:
    addi r3, r1, 0x38
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    LCB220:
    li r0, 0x0
    mr r3, r29
    stw r0, 0x74(r29)
    li r4, 0x1
    stb r30, 0x78(r29)
    stb r31, 0x79(r29)
    lwz r12, 0x40(r29)
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    LCB248:
    lmw r26, 0x58(r1)
    lwz r0, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}


extern void OperatorDelete(...);
extern void FindTableRecord(...);
extern void SetString(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DF724(...);
extern void fn_800E4688(...);
extern void fn_8022C1E8(...);
extern void strlen(...);

extern unsigned char lbl_802723E8[];
extern unsigned char lbl_8028DED0[];
extern unsigned char lbl_8028E250[];
extern unsigned char lbl_8028E2B0[];

asm void fn_800E88A8(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    stw r31, 0x7c(r1)
    mr r31, r5
    stw r30, 0x78(r1)
    mr r30, r3
    stw r29, 0x74(r1)
    bl fn_800E4688
    lis r3, lbl_8028E250@ha
    li r0, 0x0
    addi r3, r3, lbl_8028E250@l
    stw r3, 0x40(r30)
    stw r0, 0xac(r30)
    stw r0, 0xb0(r30)
    stw r0, 0xb4(r30)
    stw r0, 0xb0(r30)
    lwz r0, 0x60(r30)
    cmpwi r0, 0x0
    bne LE8900
    li r0, 0x40
    stw r0, 0x60(r30)
LE8900:
    lwz r0, 0x64(r30)
    cmpwi r0, 0x0
    bne LE8914
    li r0, 0x20
    stw r0, 0x64(r30)
LE8914:
    li r0, 0x6
    lis r3, lbl_802723E8@ha
    stw r0, 0x68(r30)
    addi r4, r3, lbl_802723E8@l
    addi r3, r1, 0x1c
    addi r5, r1, 0xc
    lwz r6, 0x64(r30)
    addi r4, r4, 0x7
    srwi r0, r6, 31
    add r0, r0, r6
    srawi r6, r0, 1
    subi r0, r6, 0x8
    stw r0, 0x6c(r30)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x48
    addi r5, r1, 0x1c
    bl FindTableRecord
    addi r29, r1, 0x48
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xac
    bl SetString
    addi r3, r1, 0x1c
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802723E8@ha
    addi r3, r1, 0x10
    addi r4, r4, lbl_802723E8@l
    addi r5, r1, 0x8
    addi r4, r4, 0xc
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x28
    addi r5, r1, 0x10
    bl FindTableRecord
    lwz r5, 0x28(r1)
    addi r3, r1, 0x10
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xb8(r30)
    bl DestroyString
    lwz r0, 0x84(r1)
    mr r3, r30
    lwz r31, 0x7c(r1)
    lwz r30, 0x78(r1)
    lwz r29, 0x74(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800E89EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    stw r30, 0x8(r1)
    mr. r30, r3
    beq LE8A6C
    lis r3, lbl_8028E2B0@ha
    lis r4, DestroyString@ha
    addi r0, r3, lbl_8028E2B0@l
    li r5, 0xc
    stw r0, 0x40(r30)
    addi r3, r30, 0xbc
    addi r4, r4, DestroyString@l
    li r6, 0x3
    bl fn_8022C1E8
    addi r3, r30, 0xb0
    li r4, -0x1
    bl DestroyString
    cmplwi r30, 0x0
    beq LE8A5C
    lis r4, lbl_8028DED0@ha
    mr r3, r30
    addi r0, r4, lbl_8028DED0@l
    li r4, 0x0
    stw r0, 0x40(r30)
    bl fn_800DF724
LE8A5C:
    extsh. r0, r31
    ble LE8A6C
    mr r3, r30
    bl OperatorDelete
LE8A6C:
    lwz r0, 0x14(r1)
    mr r3, r30
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void OSGetSoundMode(...);
extern void DestroyProcInstances(...);
extern void fn_800558D8(...);
extern void FindTableRecord(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800E6058(...);
extern void fn_80145E9C(...);
extern void fn_8017A430(...);
extern void fn_8017A5EC(...);
extern void fn_8017A810(...);
extern void fn_8017A9DC(...);
extern void fn_801C7C18(...);
extern void strlen(...);

extern unsigned char lbl_8027A858[];
extern unsigned char lbl_80296840[];
extern unsigned char lbl_802968E8[];
extern char lbl_80367AE8;
extern char lbl_80367AEA;
extern float lbl_8036AEA8;

asm void fn_80199590(...) {
    nofralloc
    stwu r1, -0xe0(r1)
    mflr r0
    stw r0, 0xe4(r1)
    stw r31, 0xdc(r1)
    mr r31, r5
    stw r30, 0xd8(r1)
    mr r30, r3
    stw r29, 0xd4(r1)
    bl fn_800E6058
    lis r3, lbl_80296840@ha
    li r0, 0x0
    addi r3, r3, lbl_80296840@l
    lfs f0, lbl_8036AEA8(r0)
    stw r3, 0x40(r30)
    addi r3, r30, 0x118
    addi r4, r30, 0x10
    li r5, 0x0
    stw r0, 0x118(r30)
    li r6, -0x1
    stw r0, 0x11c(r30)
    stw r0, 0x120(r30)
    stw r0, 0x11c(r30)
    stw r0, 0x12c(r30)
    stw r0, 0x130(r30)
    stw r0, 0x134(r30)
    stw r0, 0x130(r30)
    stw r0, 0x138(r30)
    stw r0, 0x13c(r30)
    stw r0, 0x140(r30)
    stw r0, 0x13c(r30)
    stfs f0, 0x158(r30)
    stfs f0, 0x154(r30)
    stfs f0, 0x150(r30)
    stfs f0, 0x164(r30)
    stfs f0, 0x160(r30)
    stfs f0, 0x15c(r30)
    stfs f0, 0x170(r30)
    stfs f0, 0x16c(r30)
    stfs f0, 0x168(r30)
    stfs f0, 0x17c(r30)
    stfs f0, 0x178(r30)
    stfs f0, 0x174(r30)
    bl CopyStringRange
    lis r4, lbl_8027A858@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_8027A858@l
    addi r5, r1, 0x14
    addi r4, r4, 0x7b
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xa8
    addi r5, r1, 0x3c
    bl FindTableRecord
    lwz r0, 0xa8(r1)
    addi r3, r1, 0x3c
    li r4, -0x1
    stw r0, 0x124(r30)
    bl DestroyString
    lis r4, lbl_8027A858@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_8027A858@l
    addi r5, r1, 0x10
    addi r4, r4, 0x80
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x88
    addi r5, r1, 0x30
    bl FindTableRecord
    lwz r0, 0x88(r1)
    addi r3, r1, 0x30
    li r4, -0x1
    stw r0, 0x128(r30)
    bl DestroyString
    lis r4, lbl_8027A858@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_8027A858@l
    addi r5, r1, 0xc
    addi r4, r4, 0x88
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x68
    addi r5, r1, 0x24
    bl FindTableRecord
    addi r29, r1, 0x68
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0x12c
    bl SetString
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_8027A858@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_8027A858@l
    addi r5, r1, 0x8
    addi r4, r4, 0x91
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x48
    addi r5, r1, 0x18
    bl FindTableRecord
    addi r29, r1, 0x48
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0x138
    bl SetString
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    li r0, 0x0
    lis r3, lbl_8027A858@ha
    stw r0, 0x144(r30)
    addi r3, r3, lbl_8027A858@l
    addi r3, r3, 0x7a
    stb r0, 0x14c(r30)
    stb r0, 0x14d(r30)
    stw r0, 0x148(r30)
    bl strlen
    addi r6, r30, 0x12c
    lis r4, lbl_8027A858@ha
    mr r7, r3
    lwz r5, 0x12c(r30)
    mr r3, r6
    addi r6, r4, lbl_8027A858@l
    li r4, 0x0
    addi r6, r6, 0x7a
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L997B0
    addi r3, r30, 0x12c
    bl GetStringData
    bl fn_800558D8
    L997B0:
    lis r3, lbl_8027A858@ha
    addi r3, r3, lbl_8027A858@l
    addi r3, r3, 0x7a
    bl strlen
    addi r6, r30, 0x138
    lis r4, lbl_8027A858@ha
    mr r7, r3
    lwz r5, 0x138(r30)
    mr r3, r6
    addi r6, r4, lbl_8027A858@l
    li r4, 0x0
    addi r6, r6, 0x7a
    bl CompareStringRange
    cmpwi r3, 0x0
    beq L997F8
    addi r3, r30, 0x138
    bl GetStringData
    bl fn_800558D8
    L997F8:
    lwz r0, 0xe4(r1)
    mr r3, r30
    lwz r31, 0xdc(r1)
    lwz r30, 0xd8(r1)
    lwz r29, 0xd4(r1)
    mtlr r0
    addi r1, r1, 0xe0
    blr
}

asm void fn_80199818(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x8(r3)
    stb r0, lbl_80367AE8(r0)
    lbz r0, 0x9(r3)
    stb r0, lbl_80367AEA(r0)
    bl OSGetSoundMode
    cmplwi r3, 0x1
    bne L99870
    lbz r3, 0x2(r31)
    extrwi. r0, r3, 2, 28
    bne L99860
    li r0, 0x1
    rlwimi r3, r0, 2, 28, 29
    stb r3, 0x2(r31)
    L99860:
    lbz r0, 0x2(r31)
    extrwi r3, r0, 2, 28
    bl fn_80145E9C
    b L9988C
    L99870:
    lbz r0, 0x2(r31)
    li r3, 0x0
    rlwimi r0, r3, 2, 28, 29
    stb r0, 0x2(r31)
    lbz r0, 0x2(r31)
    extrwi r3, r0, 2, 28
    bl fn_80145E9C
    L9988C:
    lbz r3, 0x6(r31)
    lbz r4, 0x7(r31)
    lbz r5, 0x5(r31)
    bl fn_801C7C18
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801998B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lbz r0, 0x0(r3)
    rlwimi r0, r4, 6, 24, 25
    li r3, 0x1
    stb r0, 0x0(r31)
    lbz r0, 0x0(r31)
    rlwimi r0, r4, 5, 26, 26
    stb r0, 0x0(r31)
    lbz r0, 0x0(r31)
    rlwimi r0, r3, 3, 27, 28
    stb r0, 0x0(r31)
    lbz r0, 0x0(r31)
    rlwimi r0, r4, 2, 29, 29
    stb r0, 0x0(r31)
    lbz r0, 0x0(r31)
    rlwimi r0, r4, 1, 30, 30
    stb r0, 0x0(r31)
    lbz r0, 0x0(r31)
    rlwimi r0, r4, 0, 31, 31
    stb r0, 0x0(r31)
    lbz r0, 0x1(r31)
    rlwimi r0, r4, 6, 24, 25
    stb r0, 0x1(r31)
    lbz r0, 0x1(r31)
    rlwimi r0, r4, 5, 26, 26
    stb r0, 0x1(r31)
    lbz r0, 0x1(r31)
    rlwimi r0, r4, 4, 27, 27
    stb r0, 0x1(r31)
    lbz r0, 0x1(r31)
    rlwimi r0, r4, 2, 28, 29
    stb r0, 0x1(r31)
    lbz r0, 0x1(r31)
    rlwimi r0, r4, 1, 30, 30
    stb r0, 0x1(r31)
    lbz r0, 0x1(r31)
    rlwimi r0, r4, 0, 31, 31
    stb r0, 0x1(r31)
    lbz r0, 0x2(r31)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x2(r31)
    lbz r0, 0x2(r31)
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x2(r31)
    lbz r0, 0x2(r31)
    rlwimi r0, r4, 5, 26, 26
    stb r0, 0x2(r31)
    lbz r0, 0x2(r31)
    rlwimi r0, r3, 4, 27, 27
    stb r0, 0x2(r31)
    lbz r0, 0x2(r31)
    rlwimi r0, r4, 1, 30, 30
    stb r0, 0x2(r31)
    lbz r0, 0x2(r31)
    rlwimi r0, r3, 0, 31, 31
    stb r0, 0x2(r31)
    lbz r0, 0x3(r31)
    rlwimi r0, r4, 7, 24, 24
    stb r0, 0x3(r31)
    lbz r0, 0x3(r31)
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x3(r31)
    lbz r0, 0x3(r31)
    rlwimi r0, r4, 5, 26, 26
    stb r0, 0x3(r31)
    lbz r0, 0x3(r31)
    rlwimi r0, r4, 4, 27, 27
    stb r0, 0x3(r31)
    lbz r0, 0x3(r31)
    rlwimi r0, r4, 3, 28, 28
    stb r0, 0x3(r31)
    bl OSGetSoundMode
    cmplwi r3, 0x1
    bne L99A00
    lbz r0, 0x2(r31)
    li r3, 0x1
    rlwimi r0, r3, 2, 28, 29
    stb r0, 0x2(r31)
    b L99A10
    L99A00:
    lbz r0, 0x2(r31)
    li r3, 0x0
    rlwimi r0, r3, 2, 28, 29
    stb r0, 0x2(r31)
    L99A10:
    li r0, 0x14
    li r4, 0x40
    stb r0, 0x4(r31)
    li r3, 0x0
    li r0, 0x64
    stb r4, 0x5(r31)
    stb r3, 0x6(r31)
    stb r3, 0x7(r31)
    stb r0, 0x8(r31)
    stb r0, 0x9(r31)
    stb r3, 0xc(r31)
    stw r3, 0x10(r31)
    stb r3, 0xd(r31)
    stb r3, 0xe(r31)
    stw r3, 0x14(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80199A60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r31
    mr r5, r30
    bl fn_8017A810
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x4(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x5(r30)
    lbz r0, 0x5(r30)
    extsb. r0, r0
    bne L99AB8
    li r0, 0x40
    stb r0, 0x5(r30)
    L99AB8:
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x6(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x7(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x8(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0x9(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xa(r30)
    mr r3, r31
    bl fn_8017A9DC
    stb r3, 0xb(r30)
    lbz r0, 0x8(r30)
    stb r0, lbl_80367AE8(r0)
    lbz r0, 0x9(r30)
    stb r0, lbl_80367AEA(r0)
    bl OSGetSoundMode
    cmplwi r3, 0x1
    bne L99B44
    lbz r3, 0x2(r30)
    extrwi. r0, r3, 2, 28
    bne L99B34
    li r0, 0x1
    rlwimi r3, r0, 2, 28, 29
    stb r3, 0x2(r30)
    L99B34:
    lbz r0, 0x2(r30)
    extrwi r3, r0, 2, 28
    bl fn_80145E9C
    b L99B60
    L99B44:
    lbz r0, 0x2(r30)
    li r3, 0x0
    rlwimi r0, r3, 2, 28, 29
    stb r0, 0x2(r30)
    lbz r0, 0x2(r30)
    extrwi r3, r0, 2, 28
    bl fn_80145E9C
    L99B60:
    lbz r3, 0x6(r30)
    lbz r4, 0x7(r30)
    lbz r5, 0x5(r30)
    bl fn_801C7C18
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80199B88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r4
    li r4, 0x4
    stw r30, 0x8(r1)
    mr r30, r3
    mr r3, r31
    mr r5, r30
    bl fn_8017A430
    lbz r4, 0x4(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x5(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x6(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x7(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x8(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0x9(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xa(r30)
    mr r3, r31
    bl fn_8017A5EC
    lbz r4, 0xb(r30)
    mr r3, r31
    bl fn_8017A5EC
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80199C2C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802968E8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    addi r31, r3, lbl_802968E8@l
    addi r3, r31, 0x50
    bl DestroyProcInstances
    addi r3, r31, 0x88
    bl DestroyProcInstances
    addi r3, r31, 0xfc
    bl DestroyProcInstances
    addi r3, r31, 0x138
    bl DestroyProcInstances
    addi r3, r31, 0x198
    bl DestroyProcInstances
    addi r3, r31, 0x238
    bl DestroyProcInstances
    addi r3, r31, 0x2b0
    bl DestroyProcInstances
    addi r3, r31, 0x318
    bl DestroyProcInstances
    addi r3, r31, 0x3c4
    bl DestroyProcInstances
    addi r3, r31, 0x410
    bl DestroyProcInstances
    addi r3, r31, 0x474
    bl DestroyProcInstances
    addi r3, r31, 0x508
    bl DestroyProcInstances
    addi r3, r31, 0x5ec
    bl DestroyProcInstances
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

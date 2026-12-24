
extern void __register_global_object(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800C9B6C(...);
extern void fn_800C9BC4(...);
extern void fn_800DBB74(...);
extern void fn_800DC3B0(...);
extern void fn_800DC454(...);
extern void fn_800DC518(...);
extern void fn_800DF6DC(...);
extern void fn_800E8FCC(...);
extern void fn_800E9018(...);
extern void fn_8011C984(...);
extern void fn_8011C9A8(...);
extern void fn_8011C9E4(...);
extern void fn_801C9D94(...);
extern void fn_801C9EE0(...);
extern void fn_801CACE4(...);
extern void fn_801CAD38(...);
extern void fn_801CADBC(...);
extern void fn_801CAF2C(...);
extern void fn_801CAF50(...);
extern void fn_801CAF58(...);
extern void fn_801CAF8C(...);
extern void sprintf(...);
extern void strlen(...);

extern unsigned char lbl_8027D8B0[];
extern unsigned char lbl_80331C88[];
extern int lbl_803682B8;
extern char lbl_803682BC;

asm void fn_801C9A90(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r3, lbl_803682B8(r0)
    lwz r3, 0x438(r3)
    bl fn_800DC3B0
    lwz r31, lbl_803682B8(r0)
    mr r30, r3
    lwz r3, 0x430(r31)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r31)
    bl fn_8011C984
    mr r4, r30
    bl fn_801CACE4
    lwz r3, lbl_803682B8(r0)
    lwz r3, 0x430(r3)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, lbl_803682B8(r0)
    bl fn_801C9EE0
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C9B08(...) {
    nofralloc
    stwu r1, -0xb0(r1)
    mflr r0
    stw r0, 0xb4(r1)
    stfd f31, 0xa0(r1)
    psq_st f31, 0xa8(r1), 0, 0
    stfd f30, 0x90(r1)
    psq_st f30, 0x98(r1), 0, 0
    stfd f29, 0x80(r1)
    psq_st f29, 0x88(r1), 0, 0
    stfd f28, 0x70(r1)
    psq_st f28, 0x78(r1), 0, 0
    stfd f27, 0x60(r1)
    psq_st f27, 0x68(r1), 0, 0
    stfd f26, 0x50(r1)
    psq_st f26, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    lwz r3, lbl_803682B8(r0)
    lwz r3, 0x438(r3)
    bl fn_800DC3B0
    lwz r31, lbl_803682B8(r0)
    mr r29, r3
    lwz r3, 0x430(r31)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r31)
    bl fn_8011C984
    mr r31, r3
    bl fn_801CAF8C
    mr r0, r3
    addi r3, r1, 0x14
    mr r30, r0
    mr r4, r30
    bl fn_800E8FCC
    lfs f29, 0x14(r1)
    mr r4, r30
    lfs f30, 0x18(r1)
    addi r3, r1, 0x8
    lfs f31, 0x1c(r1)
    bl fn_800DBB74
    lfs f26, 0x8(r1)
    mr r3, r30
    lfs f27, 0xc(r1)
    lfs f28, 0x10(r1)
    bl fn_800E9018
    li r0, 0x14
    stfs f29, 0x20(r1)
    mr r3, r31
    mr r4, r29
    stfs f30, 0x24(r1)
    addi r5, r1, 0x20
    stfs f31, 0x28(r1)
    stfs f26, 0x2c(r1)
    stfs f27, 0x30(r1)
    stfs f28, 0x34(r1)
    stfs f1, 0x38(r1)
    stw r0, 0x3c(r1)
    bl fn_801CAD38
    lwz r3, lbl_803682B8(r0)
    lwz r3, 0x430(r3)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, lbl_803682B8(r0)
    bl fn_801C9EE0
    li r3, 0x0
    psq_l f31, 0xa8(r1), 0, 0
    lfd f31, 0xa0(r1)
    psq_l f30, 0x98(r1), 0, 0
    lfd f30, 0x90(r1)
    psq_l f29, 0x88(r1), 0, 0
    lfd f29, 0x80(r1)
    psq_l f28, 0x78(r1), 0, 0
    lfd f28, 0x70(r1)
    psq_l f27, 0x68(r1), 0, 0
    lfd f27, 0x60(r1)
    psq_l f26, 0x58(r1), 0, 0
    lfd f26, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r0, 0xb4(r1)
    lwz r29, 0x44(r1)
    mtlr r0
    addi r1, r1, 0xb0
    blr
}

asm void fn_801C9C5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    lwz r31, lbl_803682B8(r0)
    lwz r3, 0x430(r31)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r31)
    bl fn_8011C984
    lwz r4, lbl_803682B8(r0)
    mr r31, r3
    lwz r3, 0x438(r4)
    bl fn_800DC3B0
    mr r0, r3
    mr r3, r31
    mr r4, r0
    bl fn_801CADBC
    lwz r0, 0x14(r1)
    li r3, 0x0
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C9CBC(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    li r0, 0x0
    stw r31, 0x2c(r1)
    stw r0, 0x18(r1)
    lwz r31, lbl_803682B8(r0)
    stw r0, 0x14(r1)
    stw r0, 0x1c(r1)
    stw r0, 0x18(r1)
    lwz r3, 0x430(r31)
    bl fn_8011C9E4
    mr r4, r3
    lwz r3, 0x430(r31)
    bl fn_8011C984
    lwz r4, lbl_803682B8(r0)
    mr r31, r3
    addi r3, r1, 0x8
    bl fn_801C9D94
    addi r3, r1, 0x14
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    mr r3, r31
    addi r4, r1, 0x14
    bl fn_801CAF58
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x34(r1)
    li r3, 0x0
    lwz r31, 0x2c(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C9D58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_803682B8(r0)
    lwz r3, 0x430(r3)
    bl fn_8011C9E4
    mr r0, r3
    lwz r3, lbl_803682B8(r0)
    mr r4, r0
    bl fn_801C9EE0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801C9D94(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r5, lbl_80331C88@ha
    stw r0, 0x34(r1)
    stw r31, 0x2c(r1)
    addi r31, r5, lbl_80331C88@l
    stw r30, 0x28(r1)
    mr r30, r4
    stw r29, 0x24(r1)
    mr r29, r3
    lbz r0, lbl_803682BC(r0)
    extsb. r0, r0
    bne LC9EA8
    lis r4, lbl_8027D8B0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x18
    addi r4, r4, 0x21
    bl ConstructString
    lis r4, DestroyString@ha
    addi r5, r31, 0x0
    addi r4, r4, DestroyString@l
    bl __register_global_object
    lis r4, lbl_8027D8B0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x14
    addi r4, r4, 0x2c
    addi r3, r3, 0xc
    bl ConstructString
    lis r4, DestroyString@ha
    addi r5, r31, 0xc
    addi r4, r4, DestroyString@l
    bl __register_global_object
    lis r4, lbl_8027D8B0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x10
    addi r4, r4, 0x37
    addi r3, r3, 0x18
    bl ConstructString
    lis r4, DestroyString@ha
    addi r5, r31, 0x18
    addi r4, r4, DestroyString@l
    bl __register_global_object
    lis r4, lbl_8027D8B0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0xc
    addi r4, r4, 0x42
    addi r3, r3, 0x24
    bl ConstructString
    lis r4, DestroyString@ha
    addi r5, r31, 0x24
    addi r4, r4, DestroyString@l
    bl __register_global_object
    lis r4, lbl_8027D8B0@ha
    addi r3, r31, 0x3c
    addi r4, r4, lbl_8027D8B0@l
    addi r5, r1, 0x8
    addi r4, r4, 0x4d
    addi r3, r3, 0x30
    bl ConstructString
    lis r4, DestroyString@ha
    addi r5, r31, 0x30
    addi r4, r4, DestroyString@l
    bl __register_global_object
    li r0, 0x1
    stb r0, lbl_803682BC(r0)
    LC9EA8:
    lwz r3, 0x434(r30)
    bl fn_8011C9E4
    mulli r0, r3, 0xc
    addi r4, r31, 0x3c
    mr r3, r29
    add r4, r4, r0
    bl fn_800C9B6C
    lwz r0, 0x34(r1)
    lwz r31, 0x2c(r1)
    lwz r30, 0x28(r1)
    lwz r29, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801C9EE0(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    stw r0, 0x84(r1)
    li r0, 0x0
    stmw r26, 0x68(r1)
    mr r30, r3
    mr r26, r4
    stw r0, 0x30(r1)
    stw r0, 0x24(r1)
    stw r0, 0x2c(r1)
    stw r0, 0x34(r1)
    stw r0, 0x30(r1)
    stw r0, 0x20(r1)
    stw r0, 0x28(r1)
    stw r0, 0x24(r1)
    lwz r3, 0x438(r3)
    bl fn_800DC454
    li r0, 0x0
    mr r4, r26
    stw r0, 0x428(r30)
    lwz r3, 0x430(r30)
    bl fn_8011C984
    mr r31, r3
    bl fn_801CAF50
    lis r4, lbl_8027D8B0@ha
    mr r28, r3
    addi r29, r4, lbl_8027D8B0@l
    li r26, 0x0
    b LC9FE0
    LC9F54:
    mr r3, r31
    mr r4, r26
    bl fn_801CAF2C
    mr r27, r3
    mr r5, r26
    lwz r6, 0x1c(r27)
    addi r3, r1, 0x38
    addi r4, r29, 0x16
    crxor 6, 6, 6
    bl sprintf
    addi r3, r1, 0x38
    bl strlen
    mr r5, r3
    addi r3, r1, 0x2c
    addi r4, r1, 0x38
    bl SetString
    addi r3, r1, 0x14
    addi r4, r1, 0x2c
    bl fn_800C9B6C
    lwz r3, 0x438(r30)
    mr r5, r27
    addi r4, r1, 0x14
    bl fn_800DC518
    addi r3, r1, 0x14
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x428(r30)
    addi r3, r30, 0x424
    lwz r4, 0x42c(r30)
    addi r6, r27, 0x1c
    slwi r0, r0, 2
    li r5, 0x1
    add r4, r4, r0
    bl fn_800C9BC4
    addi r26, r26, 0x1
    LC9FE0:
    cmpw r26, r28
    blt LC9F54
    mr r3, r31
    bl fn_801CAF8C
    mr r4, r3
    addi r3, r1, 0x8
    bl fn_800DF6DC
    addi r3, r1, 0x20
    addi r4, r1, 0x8
    li r5, 0x0
    li r6, -0x1
    bl CopyStringRange
    addi r3, r1, 0x8
    li r4, -0x1
    bl DestroyString
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x21
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x21
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCA064
    lwz r3, 0x434(r30)
    li r4, 0x0
    bl fn_8011C9A8
    b LCA180
    LCA064:
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x2c
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x2c
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCA0AC
    lwz r3, 0x434(r30)
    li r4, 0x1
    bl fn_8011C9A8
    b LCA180
    LCA0AC:
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x37
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x37
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCA0F4
    lwz r3, 0x434(r30)
    li r4, 0x2
    bl fn_8011C9A8
    b LCA180
    LCA0F4:
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x42
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x42
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCA13C
    lwz r3, 0x434(r30)
    li r4, 0x3
    bl fn_8011C9A8
    b LCA180
    LCA13C:
    lis r3, lbl_8027D8B0@ha
    addi r3, r3, lbl_8027D8B0@l
    addi r3, r3, 0x4d
    bl strlen
    lis r4, lbl_8027D8B0@ha
    mr r7, r3
    addi r6, r4, lbl_8027D8B0@l
    lwz r5, 0x20(r1)
    addi r3, r1, 0x20
    li r4, 0x0
    addi r6, r6, 0x4d
    bl CompareStringRange
    cmpwi r3, 0x0
    bne LCA180
    lwz r3, 0x434(r30)
    li r4, 0x4
    bl fn_8011C9A8
    LCA180:
    mr r3, r31
    li r4, 0x0
    bl fn_801CADBC
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    addi r3, r1, 0x2c
    li r4, -0x1
    bl DestroyString
    lmw r26, 0x68(r1)
    lwz r0, 0x84(r1)
    mtlr r0
    addi r1, r1, 0x80
    blr
}

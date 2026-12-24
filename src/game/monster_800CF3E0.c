
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800E7C94(...);
extern void fn_800E7E4C(...);

extern unsigned char lbl_802704F8[];
extern float lbl_80369DC8;
extern float lbl_80369DD4;

asm void fn_800CF3E0(...) {
    nofralloc
    stwu r1, -0x50(r1)
    mflr r0
    lis r4, lbl_802704F8@ha
    lfs f0, lbl_80369DC8(r0)
    stw r0, 0x54(r1)
    addi r4, r4, lbl_802704F8@l
    addi r4, r4, 0x4d2
    addi r5, r1, 0x14
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    mr r30, r3
    addi r3, r1, 0x3c
    stfs f0, 0x1b8(r30)
    stfs f0, 0x1b4(r30)
    stfs f0, 0x1b0(r30)
    bl ConstructString
    lwz r3, 0x4(r30)
    addi r4, r1, 0x3c
    lfs f1, lbl_80369DD4(r0)
    li r5, 0x1
    bl fn_800E7C94
    addi r3, r1, 0x3c
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x30
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x10
    addi r4, r4, 0x4dd
    bl ConstructString
    lwz r3, 0x4(r30)
    addi r4, r1, 0x30
    lfs f1, lbl_80369DD4(r0)
    li r5, 0x1
    bl fn_800E7C94
    addi r3, r1, 0x30
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x24
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0xc
    addi r4, r4, 0x4d2
    bl ConstructString
    lwz r3, 0x4(r30)
    addi r4, r1, 0x24
    li r31, 0x0
    bl fn_800E7E4C
    stw r31, 0x60(r3)
    addi r3, r1, 0x24
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_802704F8@ha
    addi r3, r1, 0x18
    addi r4, r4, lbl_802704F8@l
    addi r5, r1, 0x8
    addi r4, r4, 0x4dd
    bl ConstructString
    lwz r3, 0x4(r30)
    addi r4, r1, 0x18
    li r31, 0x0
    bl fn_800E7E4C
    stw r31, 0x60(r3)
    addi r3, r1, 0x18
    li r4, -0x1
    bl DestroyString
    lwz r0, 0x54(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    mtlr r0
    addi r1, r1, 0x50
    blr
}


extern void fn_80067FE8(...);
extern void fn_80068548(...);
extern void FindTableRecord(...);
extern void GetStringData(...);
extern void CompareStringRange(...);
extern void SetString(...);
extern void CopyStringRange(...);
extern void DestroyString(...);
extern void ConstructString(...);
extern void fn_800DBBE4(...);
extern void fn_800DF478(...);
extern void fn_800DF50C(...);
extern void fn_800E99CC(...);
extern void BuildAxisRotationMatrix(...);
extern void MatrixTransformPoint(...);
extern void fn_80203184(...);
extern void fn_8022C260(...);
extern void strlen(...);

extern unsigned char lbl_80272470[];
extern unsigned char lbl_8028E2B0[];

extern float lbl_80369F78;
extern float lbl_80369F84;
extern float lbl_80369F88;
extern float lbl_80369F8C;

asm void fn_800E905C(...) {
    nofralloc
    stwu r1, -0x120(r1)
    mflr r0
    stw r0, 0x124(r1)
    li r0, 0x0
    stw r31, 0x11c(r1)
    mr r31, r3
    stw r30, 0x118(r1)
    stw r0, 0x48(r1)
    stw r0, 0x44(r1)
    stw r0, 0x4c(r1)
    stw r0, 0x48(r1)
    lbz r0, 0xac(r3)
    cmplwi r0, 0x0
    bne LE90A4
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    b LE93F4
    LE90A4:
    lbz r0, 0xfd(r31)
    cmplwi r0, 0x0
    beq LE9170
    lfs f0, 0x48(r31)
    addi r3, r1, 0xe0
    lfs f2, lbl_80369F78(r0)
    li r4, 0x58
    stfs f0, 0x38(r1)
    lfs f0, lbl_80369F84(r0)
    lfs f3, 0x4c(r31)
    lfs f1, lbl_80369F88(r0)
    stfs f3, 0x3c(r1)
    lfs f3, 0x50(r31)
    stfs f3, 0x40(r1)
    stfs f2, 0x2c(r1)
    stfs f2, 0x30(r1)
    stfs f0, 0x34(r1)
    lfs f0, 0x54(r31)
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369F88(r0)
    addi r3, r1, 0xb0
    lfs f0, 0x58(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    addi r4, r1, 0x2c
    addi r3, r1, 0xe0
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x2c
    addi r3, r1, 0xb0
    mr r5, r4
    bl MatrixTransformPoint
    lfs f0, 0x2c(r1)
    addi r4, r1, 0x2c
    mr r5, r4
    addi r3, r1, 0x38
    stfs f0, 0x60(r31)
    lfs f0, 0x30(r1)
    stfs f0, 0x64(r31)
    lfs f0, 0x34(r1)
    stfs f0, 0x68(r31)
    bl fn_80203184
    lfs f0, 0x2c(r1)
    stfs f0, 0xe4(r31)
    lfs f0, 0x30(r1)
    stfs f0, 0xe8(r31)
    lfs f0, 0x34(r1)
    stfs f0, 0xec(r31)
    b LE9334
    LE9170:
    lis r3, lbl_80272470@ha
    addi r3, r3, lbl_80272470@l
    bl strlen
    lis r4, lbl_80272470@ha
    lwz r5, 0xb0(r31)
    mr r7, r3
    addi r3, r31, 0xb0
    addi r6, r4, lbl_80272470@l
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LE9260
    lis r3, lbl_80272470@ha
    addi r3, r3, lbl_80272470@l
    bl strlen
    lis r4, lbl_80272470@ha
    lwz r5, 0xbc(r31)
    mr r7, r3
    addi r3, r31, 0xbc
    addi r6, r4, lbl_80272470@l
    li r4, 0x0
    bl CompareStringRange
    cmpwi r3, 0x0
    beq LE9260
    lwz r0, 0xe0(r31)
    addi r3, r1, 0x44
    li r5, 0x0
    li r6, -0x1
    mulli r4, r0, 0xc
    addi r4, r4, 0xbc
    add r4, r31, r4
    bl CopyStringRange
    addi r3, r1, 0x44
    bl GetStringData
    mr r30, r3
    addi r3, r31, 0xb0
    bl GetStringData
    mr r4, r3
    lwz r3, 0x0(r31)
    mr r5, r30
    lwz r12, 0x10(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    stw r3, 0x12c(r31)
    lwz r4, 0x12c(r31)
    cmplwi r4, 0x0
    beq LE9268
    lwz r12, 0x40(r4)
    addi r3, r1, 0x8
    lwz r12, 0x3c(r12)
    mtctr r12
    bctrl
    lfs f0, 0x8(r1)
    stfs f0, 0xe4(r31)
    lfs f0, 0xc(r1)
    stfs f0, 0xe8(r31)
    lfs f0, 0x10(r1)
    stfs f0, 0xec(r31)
    b LE9268
    LE9260:
    li r0, 0x0
    stw r0, 0x12c(r31)
    LE9268:
    lbz r0, 0xfc(r31)
    cmplwi r0, 0x0
    beq LE9334
    lfs f0, lbl_80369F78(r0)
    addi r3, r1, 0x80
    lfs f1, lbl_80369F88(r0)
    li r4, 0x58
    stfs f0, 0x20(r1)
    stfs f0, 0x24(r1)
    lfs f0, 0x104(r31)
    fneg f0, f0
    stfs f0, 0x28(r1)
    lfs f2, 0xe4(r31)
    lfs f0, 0xf0(r31)
    fadds f0, f2, f0
    stfs f0, 0x14(r1)
    lfs f2, 0xe8(r31)
    lfs f0, 0xf4(r31)
    fadds f0, f2, f0
    stfs f0, 0x18(r1)
    lfs f2, 0xec(r31)
    lfs f0, 0xf8(r31)
    fadds f0, f2, f0
    stfs f0, 0x1c(r1)
    lfs f0, 0x54(r31)
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    lfs f1, lbl_80369F88(r0)
    addi r3, r1, 0x50
    lfs f0, 0x58(r31)
    li r4, 0x59
    fmuls f1, f1, f0
    bl BuildAxisRotationMatrix
    addi r4, r1, 0x20
    addi r3, r1, 0x80
    mr r5, r4
    bl MatrixTransformPoint
    addi r4, r1, 0x20
    addi r3, r1, 0x50
    mr r5, r4
    bl MatrixTransformPoint
    addi r3, r1, 0x20
    addi r4, r1, 0x14
    mr r5, r3
    bl fn_80203184
    lfs f0, 0x20(r1)
    stfs f0, 0x48(r31)
    lfs f0, 0x24(r1)
    stfs f0, 0x4c(r31)
    lfs f0, 0x28(r1)
    stfs f0, 0x50(r31)
    LE9334:
    lfs f1, 0xe4(r31)
    lfs f0, 0xf0(r31)
    lfs f3, 0x118(r31)
    fadds f2, f1, f0
    lwz r3, 0x128(r31)
    lfs f1, lbl_80369F78(r0)
    lfs f0, lbl_80369F8C(r0)
    fadds f2, f3, f2
    stfs f2, 0xe0(r3)
    lfs f3, 0xe8(r31)
    lfs f2, 0xf4(r31)
    lfs f4, 0x11c(r31)
    fadds f2, f3, f2
    lwz r3, 0x128(r31)
    fadds f2, f4, f2
    stfs f2, 0xe4(r3)
    lfs f3, 0xec(r31)
    lfs f2, 0xf8(r31)
    lwz r3, 0x128(r31)
    fadds f2, f3, f2
    stfs f2, 0xe8(r3)
    lwz r3, 0x128(r31)
    stfs f1, 0xec(r3)
    lwz r3, 0x128(r31)
    stfs f0, 0xf0(r3)
    lwz r3, 0x128(r31)
    stfs f1, 0xf4(r3)
    lfs f1, 0x48(r31)
    lfs f0, 0x118(r31)
    lwz r3, 0x128(r31)
    fadds f0, f1, f0
    stfs f0, 0xd4(r3)
    lfs f1, 0x4c(r31)
    lfs f0, 0x11c(r31)
    lwz r3, 0x128(r31)
    fadds f0, f1, f0
    stfs f0, 0xd8(r3)
    lfs f0, 0x50(r31)
    lwz r3, 0x128(r31)
    stfs f0, 0xdc(r3)
    lwz r5, 0x128(r31)
    addi r3, r5, 0xd4
    addi r4, r5, 0xec
    addi r5, r5, 0xe0
    bl fn_80067FE8
    addi r3, r1, 0x44
    li r4, -0x1
    bl DestroyString
    LE93F4:
    lwz r0, 0x124(r1)
    lwz r31, 0x11c(r1)
    lwz r30, 0x118(r1)
    mtlr r0
    addi r1, r1, 0x120
    blr
}

asm void fn_800E940C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x40(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lbz r0, 0xac(r31)
    cmplwi r0, 0x0
    beq LE9450
    mr r3, r31
    lwz r12, 0x40(r31)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    LE9450:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800E9464(...) {
    nofralloc
    stwu r1, -0x2b0(r1)
    mflr r0
    stw r0, 0x2b4(r1)
    stw r31, 0x2ac(r1)
    mr r31, r5
    stw r30, 0x2a8(r1)
    mr r30, r3
    stw r29, 0x2a4(r1)
    bl fn_800DBBE4
    lis r3, lbl_8028E2B0@ha
    lis r4, fn_800E99CC@ha
    addi r0, r3, lbl_8028E2B0@l
    li r6, 0xc
    stw r0, 0x40(r30)
    li r0, 0x0
    lis r3, DestroyString@ha
    addi r4, r4, fn_800E99CC@l
    stw r0, 0xb0(r30)
    addi r5, r3, DestroyString@l
    addi r3, r30, 0xbc
    li r7, 0x3
    stw r0, 0xb4(r30)
    stw r0, 0xb8(r30)
    stw r0, 0xb4(r30)
    bl fn_8022C260
    lfs f0, lbl_80369F78(r0)
    addi r3, r30, 0x134
    stfs f0, 0xec(r30)
    stfs f0, 0xe8(r30)
    stfs f0, 0xe4(r30)
    stfs f0, 0xf8(r30)
    stfs f0, 0xf4(r30)
    stfs f0, 0xf0(r30)
    bl fn_800DF50C
    addi r3, r30, 0x194
    bl fn_800DF50C
    addi r3, r30, 0x1f4
    bl fn_800DF50C
    addi r3, r30, 0x254
    bl fn_800DF50C
    li r0, 0x1000
    lis r3, lbl_80272470@ha
    addi r4, r3, lbl_80272470@l
    stw r0, 0x28(r30)
    addi r3, r1, 0xcc
    addi r5, r1, 0x38
    addi r4, r4, 0x1
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x258
    addi r5, r1, 0xcc
    bl FindTableRecord
    lwz r5, 0x258(r1)
    addi r3, r1, 0xcc
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xac(r30)
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0xc0
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x34
    addi r4, r4, 0x8
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x238
    addi r5, r1, 0xc0
    bl FindTableRecord
    addi r29, r1, 0x238
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xb0
    bl SetString
    addi r3, r1, 0xc0
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0xb4
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x30
    addi r4, r4, 0x14
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x218
    addi r5, r1, 0xb4
    bl FindTableRecord
    addi r29, r1, 0x218
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xbc
    bl SetString
    addi r3, r1, 0xb4
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0xa8
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x2c
    addi r4, r4, 0x1f
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x1f8
    addi r5, r1, 0xa8
    bl FindTableRecord
    addi r29, r1, 0x1f8
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xc8
    bl SetString
    addi r3, r1, 0xa8
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0x9c
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x28
    addi r4, r4, 0x2b
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x1d8
    addi r5, r1, 0x9c
    bl FindTableRecord
    addi r29, r1, 0x1d8
    mr r3, r29
    bl strlen
    mr r5, r3
    mr r4, r29
    addi r3, r30, 0xd4
    bl SetString
    addi r3, r1, 0x9c
    li r4, -0x1
    bl DestroyString
    li r0, 0x0
    lis r3, lbl_80272470@ha
    addi r4, r3, lbl_80272470@l
    stw r0, 0xe0(r30)
    addi r3, r1, 0x90
    addi r5, r1, 0x24
    addi r4, r4, 0x37
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x1b8
    addi r5, r1, 0x90
    bl FindTableRecord
    lwz r11, 0x1b8(r1)
    addi r3, r1, 0x90
    lwz r10, 0x1bc(r1)
    li r4, -0x1
    lwz r9, 0x1c0(r1)
    lwz r8, 0x1c4(r1)
    lwz r7, 0x1c8(r1)
    lwz r6, 0x1cc(r1)
    lwz r5, 0x1d0(r1)
    lwz r0, 0x1d4(r1)
    stw r11, 0x278(r1)
    stw r10, 0x27c(r1)
    stw r9, 0x280(r1)
    stw r8, 0x284(r1)
    stw r7, 0x288(r1)
    stw r6, 0x28c(r1)
    stw r5, 0x290(r1)
    stw r0, 0x294(r1)
    bl DestroyString
    lfs f0, 0x278(r1)
    lis r3, lbl_80272470@ha
    addi r4, r3, lbl_80272470@l
    lfs f1, 0x27c(r1)
    stfs f0, 0xe4(r30)
    addi r3, r1, 0x84
    lfs f0, 0x280(r1)
    addi r4, r4, 0x3c
    stfs f1, 0xe8(r30)
    addi r5, r1, 0x20
    stfs f0, 0xec(r30)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x198
    addi r5, r1, 0x84
    bl FindTableRecord
    lwz r11, 0x198(r1)
    addi r3, r1, 0x84
    lwz r10, 0x19c(r1)
    li r4, -0x1
    lwz r9, 0x1a0(r1)
    lwz r8, 0x1a4(r1)
    lwz r7, 0x1a8(r1)
    lwz r6, 0x1ac(r1)
    lwz r5, 0x1b0(r1)
    lwz r0, 0x1b4(r1)
    stw r11, 0x278(r1)
    stw r10, 0x27c(r1)
    stw r9, 0x280(r1)
    stw r8, 0x284(r1)
    stw r7, 0x288(r1)
    stw r6, 0x28c(r1)
    stw r5, 0x290(r1)
    stw r0, 0x294(r1)
    bl DestroyString
    lfs f0, 0x278(r1)
    lis r3, lbl_80272470@ha
    addi r4, r3, lbl_80272470@l
    lfs f1, 0x27c(r1)
    stfs f0, 0xf0(r30)
    addi r3, r1, 0x78
    lfs f0, 0x280(r1)
    addi r4, r4, 0x41
    stfs f1, 0xf4(r30)
    addi r5, r1, 0x1c
    stfs f0, 0xf8(r30)
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x178
    addi r5, r1, 0x78
    bl FindTableRecord
    lwz r5, 0x178(r1)
    addi r3, r1, 0x78
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xfc(r30)
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0x6c
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x18
    addi r4, r4, 0x49
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x158
    addi r5, r1, 0x6c
    bl FindTableRecord
    lwz r5, 0x158(r1)
    addi r3, r1, 0x6c
    li r4, -0x1
    neg r0, r5
    or r0, r0, r5
    srwi r0, r0, 31
    stb r0, 0xfd(r30)
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0x60
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x14
    addi r4, r4, 0x53
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x138
    addi r5, r1, 0x60
    bl FindTableRecord
    lfs f0, 0x138(r1)
    addi r3, r1, 0x60
    li r4, -0x1
    stfs f0, 0x100(r30)
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0x54
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x10
    addi r4, r4, 0x58
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0x118
    addi r5, r1, 0x54
    bl FindTableRecord
    lfs f0, 0x118(r1)
    addi r3, r1, 0x54
    li r4, -0x1
    stfs f0, 0x104(r30)
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0x48
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0xc
    addi r4, r4, 0x5d
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xf8
    addi r5, r1, 0x48
    bl FindTableRecord
    addi r3, r1, 0x48
    li r4, -0x1
    bl DestroyString
    lis r4, lbl_80272470@ha
    addi r3, r1, 0x3c
    addi r4, r4, lbl_80272470@l
    addi r5, r1, 0x8
    addi r4, r4, 0x64
    bl ConstructString
    mr r4, r31
    addi r3, r1, 0xd8
    addi r5, r1, 0x3c
    bl FindTableRecord
    addi r3, r1, 0x3c
    li r4, -0x1
    bl DestroyString
    lfs f1, lbl_80369F78(r0)
    li r0, 0x0
    stfs f1, 0x108(r30)
    stfs f1, 0x110(r30)
    stfs f1, 0x10c(r30)
    stfs f1, 0x114(r30)
    stfs f1, 0x118(r30)
    stfs f1, 0x11c(r30)
    stw r0, 0x120(r30)
    stb r0, 0x124(r30)
    lfs f0, 0x100(r30)
    fcmpu cr0, f1, f0
    bne LE9960
    lfs f0, lbl_80369F8C(r0)
    stfs f0, 0x100(r30)
    LE9960:
    bl fn_80068548
    stw r3, 0x128(r30)
    addi r3, r30, 0x134
    lfs f1, 0xf0(r30)
    lfs f2, 0xf4(r30)
    lfs f3, 0xf8(r30)
    bl fn_800DF478
    lfs f1, 0x54(r30)
    addi r3, r30, 0x194
    lfs f2, 0x58(r30)
    lfs f3, 0x5c(r30)
    bl fn_800DF478
    lfs f2, lbl_80369F78(r0)
    addi r3, r30, 0x254
    lfs f1, 0x104(r30)
    fmr f3, f2
    bl fn_800DF478
    li r0, 0x0
    mr r3, r30
    stw r0, 0x2b4(r30)
    lwz r31, 0x2ac(r1)
    lwz r30, 0x2a8(r1)
    lwz r29, 0x2a4(r1)
    lwz r0, 0x2b4(r1)
    mtlr r0
    addi r1, r1, 0x2b0
    blr
}

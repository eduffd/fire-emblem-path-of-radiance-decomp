
extern void DestroyString(...);
extern void fn_800DF6DC(...);
extern void fn_800E7B80(...);
extern void fn_800E8BB4(...);
extern void fn_800E8BBC(...);
extern void fn_800E8BF8(...);
extern void fn_800E8FAC(...);
extern void fn_800E903C(...);
extern float lbl_8036B4A8;

asm void fn_801CADBC(...) {
    nofralloc
    stwu r1, -0x60(r1)
    mflr r0
    lfs f0, lbl_8036B4A8(r0)
    stw r0, 0x64(r1)
    stw r31, 0x5c(r1)
    stw r30, 0x58(r1)
    stw r29, 0x54(r1)
    mr r29, r3
    lwz r0, 0x70(r3)
    stfs f0, 0x40(r1)
    cmpw r4, r0
    lwz r30, 0x0(r3)
    stfs f0, 0x3c(r1)
    stfs f0, 0x38(r1)
    stfs f0, 0x34(r1)
    stfs f0, 0x30(r1)
    stfs f0, 0x2c(r1)
    bge Lcae14
    lwz r3, 0x50(r29)
    slwi r0, r4, 5
    add r31, r3, r0
    b Lcae18
    Lcae14:
    li r31, 0x0
    Lcae18:
    cmplwi r31, 0x0
    beq Lcaf10
    lwz r3, 0x6c(r29)
    cmplwi r3, 0x0
    beq Lcaf10
    bl fn_800E903C
    clrlwi. r0, r3, 24
    bne Lcae5c
    lwz r4, 0x6c(r29)
    addi r3, r1, 0x20
    bl fn_800DF6DC
    mr r3, r30
    addi r4, r1, 0x20
    bl fn_800E7B80
    addi r3, r1, 0x20
    li r4, -0x1
    bl DestroyString
    Lcae5c:
    lwz r3, 0x6c(r29)
    bl fn_800E8BB4
    cmplwi r3, 0x0
    beq Lcae8c
    lwz r0, 0x6c(r3)
    cmplwi r0, 0x0
    beq Lcae8c
    li r0, -0x1
    li r4, 0x0
    stw r0, 0x74(r3)
    lwz r3, 0x6c(r3)
    bl fn_800E8BBC
    Lcae8c:
    lwz r3, 0x6c(r29)
    li r4, 0x0
    bl fn_800E8FAC
    lfs f1, 0x0(r31)
    addi r4, r1, 0x14
    lfs f5, 0x4(r31)
    addi r5, r1, 0x8
    stfs f1, 0x38(r1)
    li r6, 0x0
    lfs f4, 0x8(r31)
    lfs f3, 0xc(r31)
    lfs f2, 0x10(r31)
    lfs f0, 0x14(r31)
    stfs f5, 0x3c(r1)
    lfs f1, 0x18(r31)
    stfs f4, 0x40(r1)
    lwz r7, 0x38(r1)
    stfs f3, 0x2c(r1)
    lwz r3, 0x3c(r1)
    stfs f2, 0x30(r1)
    lwz r0, 0x40(r1)
    stfs f0, 0x34(r1)
    lwz r10, 0x2c(r1)
    lwz r9, 0x30(r1)
    lwz r8, 0x34(r1)
    stw r10, 0x8(r1)
    stw r9, 0xc(r1)
    stw r8, 0x10(r1)
    stw r7, 0x14(r1)
    stw r3, 0x18(r1)
    stw r0, 0x1c(r1)
    lwz r3, 0x6c(r29)
    bl fn_800E8BF8
    Lcaf10:
    lwz r0, 0x64(r1)
    lwz r31, 0x5c(r1)
    lwz r30, 0x58(r1)
    lwz r29, 0x54(r1)
    mtlr r0
    addi r1, r1, 0x60
    blr
}
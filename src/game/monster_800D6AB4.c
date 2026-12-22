

extern void fn_800C42D8(...);
extern void fn_800D6E0C(...);
extern void fn_800D6E8C(...);
extern void fn_8022CF78(...);
extern void fprintf(...);
extern void memcpy(...);

extern char __files[];
extern char lbl_80366E50;
extern unsigned char lbl_802704F8[];
asm void fn_800D6AB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    li r0, 0x0
    stmw r27, 0xc(r1)
    mr r30, r3
    lwz r3, 0x4(r4)
    mr r31, r4
    lwz r27, 0x8(r4)
    stw r3, 0x4(r30)
    lwz r3, 0x0(r4)
    stw r0, 0x8(r30)
    add r3, r27, r3
    stw r0, 0x0(r30)
    cmplw r27, r3
    stw r0, 0x4(r30)
    beq Ld6b68
    subf r28, r27, r3
    clrlwi r3, r28, 30
    addi r0, r28, 0x3
    subf r0, r3, r0
    stw r0, 0x4(r30)
    lwz r3, 0x4(r30)
    addi r3, r3, 0x1
    bl fn_800C42D8
    mr. r29, r3
    bne Ld6b44
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x999
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Ld6b44:
    stw r29, 0x8(r30)
    mr r4, r27
    mr r5, r28
    lwz r3, 0x8(r30)
    bl memcpy
    stw r28, 0x0(r30)
    lbz r0, lbl_80366E50(r0)
    lwz r3, 0x8(r30)
    stbx r0, r3, r28
    Ld6b68:
    lwz r3, 0x10(r31)
    li r0, 0x0
    lwz r27, 0x14(r31)
    stw r3, 0x10(r30)
    lwz r3, 0xc(r31)
    stw r0, 0x14(r30)
    add r3, r27, r3
    stw r0, 0xc(r30)
    cmplw r27, r3
    stw r0, 0x10(r30)
    beq Ld6c04
    subf r28, r27, r3
    clrlwi r3, r28, 30
    addi r0, r28, 0x3
    subf r0, r3, r0
    stw r0, 0x10(r30)
    lwz r3, 0x10(r30)
    addi r3, r3, 0x1
    bl fn_800C42D8
    mr. r31, r3
    bne Ld6be0
    lis r4, __files@ha
    lis r3, lbl_802704F8@ha
    addi r5, r4, __files@l
    addi r4, r3, lbl_802704F8@l
    addi r3, r5, 0xa0
    addi r4, r4, 0x999
    crxor 6, 6, 6
    bl fprintf
    bl fn_8022CF78
    Ld6be0:
    stw r31, 0x14(r30)
    mr r4, r27
    mr r5, r28
    lwz r3, 0x14(r30)
    bl memcpy
    stw r28, 0xc(r30)
    lbz r0, lbl_80366E50(r0)
    lwz r3, 0x14(r30)
    stbx r0, r3, r28
    Ld6c04:
    mr r3, r30
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800D6C1C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    stw r4, 0x8(r1)
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    b Ld6dc8
    Ld6c44:
    lwz r0, 0x8(r3)
    clrrwi r5, r0, 1
    lwz r4, 0x0(r5)
    cmplw r3, r4
    bne Ld6d14
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq Ld6cb0
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    bne Ld6cb0
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r4)
    clrrwi r0, r0, 1
    stw r0, 0x8(r4)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    mr r31, r3
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    b Ld6dc8
    Ld6cb0:
    lwz r0, 0x4(r3)
    cmplw r31, r0
    bne Ld6cc8
    mr r31, r3
    addi r4, r1, 0x8
    bl fn_800D6E8C
    Ld6cc8:
    lwz r0, 0x8(r31)
    addi r4, r1, 0x8
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    bl fn_800D6E0C
    b Ld6dc8
    Ld6d14:
    cmplwi r4, 0x0
    beq Ld6d68
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    bne Ld6d68
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r4)
    clrrwi r0, r0, 1
    stw r0, 0x8(r4)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    mr r31, r3
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    b Ld6dc8
    Ld6d68:
    lwz r0, 0x0(r3)
    cmplw r31, r0
    bne Ld6d80
    mr r31, r3
    addi r4, r1, 0x8
    bl fn_800D6E0C
    Ld6d80:
    lwz r0, 0x8(r31)
    addi r4, r1, 0x8
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r0, r0, 1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    ori r0, r0, 0x1
    stw r0, 0x8(r3)
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrrwi r3, r0, 1
    bl fn_800D6E8C
    Ld6dc8:
    lwz r4, 0x8(r1)
    cmplw r31, r4
    beq Ld6dec
    lwz r0, 0x8(r31)
    clrrwi r3, r0, 1
    lwz r0, 0x8(r3)
    clrlwi r0, r0, 31
    cmplwi r0, 0x1
    beq Ld6c44
    Ld6dec:
    lwz r0, 0x8(r4)
    clrrwi r0, r0, 1
    stw r0, 0x8(r4)
    lwz r31, 0x1c(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
asm void fn_800D6E0C(...) {
    nofralloc
    lwz r0, 0x0(r4)
    lwz r5, 0x0(r3)
    cmplw r0, r3
    bne Ld6e20
    stw r5, 0x0(r4)
    Ld6e20:
    lwz r0, 0x4(r5)
    stw r0, 0x0(r3)
    lwz r4, 0x4(r5)
    cmplwi r4, 0x0
    beq Ld6e44
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    or r0, r3, r0
    stw r0, 0x8(r4)
    Ld6e44:
    lwz r4, 0x8(r3)
    lwz r0, 0x8(r5)
    rlwimi r0, r4, 0, 0, 30
    stw r0, 0x8(r5)
    lwz r0, 0x8(r3)
    clrrwi r4, r0, 1
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne Ld6e70
    stw r5, 0x0(r4)
    b Ld6e74
    Ld6e70:
    stw r5, 0x4(r4)
    Ld6e74:
    stw r3, 0x4(r5)
    lwz r0, 0x8(r3)
    clrlwi r0, r0, 31
    or r0, r5, r0
    stw r0, 0x8(r3)
    blr
}
asm void fn_800D6E8C(...) {
    nofralloc
    lwz r0, 0x0(r4)
    lwz r5, 0x4(r3)
    cmplw r0, r3
    bne Ld6ea0
    stw r5, 0x0(r4)
    Ld6ea0:
    lwz r0, 0x0(r5)
    stw r0, 0x4(r3)
    lwz r4, 0x0(r5)
    cmplwi r4, 0x0
    beq Ld6ec4
    lwz r0, 0x8(r4)
    clrlwi r0, r0, 31
    or r0, r3, r0
    stw r0, 0x8(r4)
    Ld6ec4:
    lwz r4, 0x8(r3)
    lwz r0, 0x8(r5)
    rlwimi r0, r4, 0, 0, 30
    stw r0, 0x8(r5)
    lwz r0, 0x8(r3)
    clrrwi r4, r0, 1
    lwz r0, 0x0(r4)
    cmplw r3, r0
    bne Ld6ef0
    stw r5, 0x0(r4)
    b Ld6ef4
    Ld6ef0:
    stw r5, 0x4(r4)
    Ld6ef4:
    stw r3, 0x0(r5)
    lwz r0, 0x8(r3)
    clrlwi r0, r0, 31
    or r0, r5, r0
    stw r0, 0x8(r3)
    blr
}

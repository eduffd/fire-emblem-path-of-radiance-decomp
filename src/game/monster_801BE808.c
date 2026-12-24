
extern void FindProcInstance(...);
extern void ResolveMessageText(...);
extern void FindWorkValue(...);
extern void fn_80176888(...);
extern void fn_8017BC94(...);
extern unsigned char lbl_8027C698[];
extern unsigned char lbl_80297C14[];
extern unsigned char BMapMenuState[];
extern double lbl_8036B2D0;

asm void fn_801BE808(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80297C14@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80297C14@l
    bl FindProcInstance
    li r4, 0x106
    li r5, 0x0
    bl FindWorkValue
    bl fn_8017BC94
    cmplwi r3, 0x0
    li r0, 0x2
    beq LBE840
    li r0, 0x0
    LBE840:
    clrlwi r3, r0, 24
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BE854(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    lbz r0, 0x39(r5)
    cmplwi r0, 0x2
    bne LBE8CC
    lha r9, 0x30(r4)
    lis r7, 0x4330
    lha r8, 0x30(r5)
    lis r3, lbl_8027C698@ha
    lha r6, 0x32(r4)
    addi r3, r3, lbl_8027C698@l
    lha r0, 0x32(r5)
    add r5, r9, r8
    xoris r5, r5, 0x8000
    stw r7, 0x8(r1)
    add r0, r6, r0
    lfd f2, lbl_8036B2D0(r0)
    xoris r0, r0, 0x8000
    stw r5, 0xc(r1)
    addi r3, r3, 0x2ab
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r7, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80176888
    li r3, 0x0
    b LBE8E0
    LBE8CC:
    lis r3, BMapMenuState@ha
    li r0, 0x83
    addi r4, r3, BMapMenuState@l
    li r3, 0x5
    stb r0, 0x8(r4)
    LBE8E0:
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801BE8F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027C698@ha
    addi r3, r3, lbl_8027C698@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x16e
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

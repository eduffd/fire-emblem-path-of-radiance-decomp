extern void fn_801E8CD4(...);
extern void fn_801E8D00(...);
extern void fn_801E8D10(...);
extern void fn_801E8D24(...);
extern void fn_801E8D48(...);
extern void fn_801E8E54(...);
extern void fn_801E8E80(...);
extern void fn_801E8E90(...);
extern void fn_801E8EA4(...);
extern void fn_801E8EBC(...);
extern void fn_801E8EE8(...);
extern void fn_801E8EF8(...);
extern void fn_801E8F0C(...);
extern void fn_801E8F24(...);
extern void fn_801E8F50(...);
extern void fn_801E8F60(...);
extern void fn_801E8F74(...);
extern void fn_801E8F8C(...);
extern void fn_801E8FB8(...);
extern void fn_801E8FC8(...);
extern void fn_801E8FDC(...);
extern void fn_801E8FF4(...);
extern void fn_801E9020(...);
extern void fn_801E9030(...);
extern void fn_80007124(...);
extern void fn_80007858(...);
extern void fn_80007884(...);
extern void fn_80007898(...);
extern void fn_8000D8EC(...);
extern void fn_80010354(...);
extern unsigned char lbl_8027A768;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80365DA8;
extern unsigned char lbl_80369298;
extern unsigned char lbl_803692B0;

asm void fn_801E8CD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x23e
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8D00(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x24b
    blr
}

asm void fn_801E8D10(...) {
    nofralloc
    lbz r0, lbl_80365DA8(r0)
    subfic r0, r0, 0x86
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801E8D24(...) {
    nofralloc
    lwz r4, 0x18(r4)
    li r5, 0x1
    lis r3, lbl_802ED5C8@ha
    li r0, 0x86
    stb r5, 0x54(r4)
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801E8D48(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r27, 0x1c(r1)
    mr r27, r3
    mr r28, r4
    mr r29, r5
    lwz r3, 0x3c(r4)
    lwz r12, 0x4(r3)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    mr r30, r3
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    lfs f1, lbl_80369298(r0)
    li r4, -0x1
    bl fn_80010354
    mr r31, r3
    mr r3, r27
    lwz r12, 0x0(r27)
    mr r4, r28
    lwz r12, 0x4c(r12)
    mtctr r12
    bctrl
    li r3, 0x6
    bl fn_80007898
    extsh r0, r30
    lis r3, 0x4330
    subf r4, r31, r0
    lha r0, 0x32(r29)
    srawi r4, r4, 1
    stw r3, 0x8(r1)
    xoris r4, r4, 0x8000
    xoris r0, r0, 0x8000
    stw r4, 0xc(r1)
    lfd f2, lbl_803692B0(r0)
    lfd f0, 0x8(r1)
    stw r0, 0x14(r1)
    fsubs f1, f0, f2
    stw r3, 0x10(r1)
    lfd f0, 0x10(r1)
    fsubs f2, f0, f2
    bl fn_80007858
    mr r3, r27
    mr r4, r29
    lwz r12, 0x0(r27)
    lwz r12, 0x50(r12)
    mtctr r12
    bctrl
    lwz r3, 0x34(r29)
    mr r4, r29
    lwz r12, 0x0(r3)
    lwz r12, 0x18(r12)
    mtctr r12
    bctrl
    bl fn_80007124
    bl fn_80007884
    lmw r27, 0x1c(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

asm void fn_801E8E54(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x26c
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8E80(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x274
    blr
}

asm void fn_801E8E90(...) {
    nofralloc
    lbz r0, lbl_80365DA8(r0)
    subfic r0, r0, 0x85
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801E8EA4(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x85
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801E8EBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x27d
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8EE8(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x286
    blr
}

asm void fn_801E8EF8(...) {
    nofralloc
    lbz r0, lbl_80365DA8(r0)
    subfic r0, r0, 0x84
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801E8F0C(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x84
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801E8F24(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x28f
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8F50(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x29f
    blr
}

asm void fn_801E8F60(...) {
    nofralloc
    lbz r0, lbl_80365DA8(r0)
    subfic r0, r0, 0x83
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801E8F74(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x83
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801E8F8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2aa
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E8FB8(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x2b6
    blr
}

asm void fn_801E8FC8(...) {
    nofralloc
    lbz r0, lbl_80365DA8(r0)
    subfic r0, r0, 0x82
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_801E8FDC(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x82
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_801E8FF4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x2c2
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801E9020(...) {
    nofralloc
    lis r3, lbl_8027A768@ha
    addi r3, r3, lbl_8027A768@l
    addi r3, r3, 0x2cf
    blr
}

asm void fn_801E9030(...) {
    nofralloc
    li r3, 0x2
    blr
}


extern void ResolveMessageText(...);
extern void GetItemFlags(...);
extern void fn_8002BEFC(...);
extern void fn_8002C034(...);
extern void GetItemSlot(...);
extern void fn_8009339C(...);

extern unsigned char lbl_8026C0B8[];
extern unsigned char BMapMenuState[];
extern unsigned char lbl_802EF4E0[];

asm void fn_800786AC(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, BMapMenuState@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    beq L786E0
    li r3, 0x3
    b L78784
    L786E0:
    li r30, 0x0
    L786E4:
    lwz r3, 0x0(r31)
    mr r4, r30
    bl GetItemSlot
    mr r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L78780
    bl GetItemFlags
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L78774
    lis r3, BMapMenuState@ha
    lwz r4, 0x0(r29)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L78774
    lis r3, BMapMenuState@ha
    lwz r4, 0x0(r29)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8002BEFC
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L78774
    li r3, 0x0
    b L78784
    L78774:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L786E4
    L78780:
    li r3, 0x3
    L78784:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800787A0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4fe
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800787CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026C0B8@ha
    addi r3, r3, lbl_8026C0B8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x509
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800787F8(...) {
    nofralloc
    lis r3, BMapMenuState@ha
    li r0, 0xf
    addi r4, r3, BMapMenuState@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80078810(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, BMapMenuState@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    addi r31, r3, BMapMenuState@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lbz r0, 0x12(r31)
    extsb. r0, r0
    beq L78844
    li r3, 0x3
    b L788E8
    L78844:
    li r30, 0x0
    L78848:
    lwz r3, 0x0(r31)
    mr r4, r30
    bl GetItemSlot
    mr r29, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq L788E4
    bl GetItemFlags
    lwz r0, 0x0(r3)
    li r4, 0x0
    lwz r5, 0x4(r3)
    li r3, 0x1
    and r0, r0, r4
    and r3, r5, r3
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L788D8
    lis r3, BMapMenuState@ha
    lwz r4, 0x0(r29)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8009339C
    clrlwi. r0, r3, 24
    beq L788D8
    lis r3, BMapMenuState@ha
    lwz r4, 0x0(r29)
    addi r3, r3, BMapMenuState@l
    lwz r3, 0x0(r3)
    bl fn_8002C034
    lis r3, lbl_802EF4E0@ha
    lwz r0, lbl_802EF4E0@l(r3)
    cmpwi r0, 0x0
    beq L788D8
    li r3, 0x0
    b L788E8
    L788D8:
    addi r30, r30, 0x1
    cmpwi r30, 0x4
    blt L78848
    L788E4:
    li r3, 0x3
    L788E8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
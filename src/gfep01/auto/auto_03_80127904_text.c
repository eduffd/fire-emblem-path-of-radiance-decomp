extern void fn_80127904(...);
extern void fn_8012793C(...);
extern void fn_80127974(...);
extern void fn_801279A4(...);
extern void fn_801279D4(...);
extern void fn_80127A04(...);
extern void fn_80127A48(...);
extern void fn_8000CC18(...);
extern void fn_80013E6C(...);
extern void fn_80013F44(...);
extern void fn_8003FE6C(...);
extern void fn_8005B898(...);
extern void fn_8005B8A0(...);
extern void fn_8005C35C(...);
extern void fn_8005C660(...);
extern void fn_800C4D3C(...);
extern void fn_801064C4(...);
extern void fn_80106524(...);
extern unsigned char lbl_8029A4F8;
extern unsigned char lbl_8029A514;
extern unsigned char lbl_8029A528;
extern unsigned char lbl_8029A53C;
extern unsigned char lbl_8033A708;
extern unsigned char lbl_8033BFB8;

asm void fn_80127904(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r4, lbl_8033A708@l
    addi r3, r3, 0x74
    clrlwi r4, r0, 24
    bl fn_801064C4
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8012793C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033A708@ha
    stw r0, 0x14(r1)
    mr r0, r3
    addi r3, r4, lbl_8033A708@l
    addi r3, r3, 0x74
    clrlwi r4, r0, 24
    bl fn_80106524
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127974(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A53C@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A53C@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801279A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A528@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A528@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801279D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8029A514@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8029A514@l
    bl fn_8000CC18
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127A04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_8029A4F8@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_8033BFB8@l
    addi r3, r3, lbl_8029A4F8@l
    lbz r0, 0x44(r4)
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005C660
    bl fn_80013E6C
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80127A48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    stw r30, 0x8(r1)
    bl fn_8005B898
    mr r30, r3
    bl fn_800C4D3C
    extsb r3, r3
    bl fn_8005B8A0
    mr r3, r31
    bl fn_80013F44
    mr r3, r31
    li r4, 0x4
    bl fn_8005C35C
    lis r4, lbl_8033BFB8@ha
    lis r3, lbl_8029A4F8@ha
    addi r31, r4, lbl_8033BFB8@l
    lbz r0, 0x44(r31)
    addi r3, r3, lbl_8029A4F8@l
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8003FE6C
    lbz r0, 0x44(r31)
    lis r3, lbl_8029A4F8@ha
    addi r3, r3, lbl_8029A4F8@l
    li r4, 0x4
    clrlslwi r0, r0, 24, 2
    lwzx r3, r3, r0
    bl fn_8005C35C
    mr r3, r30
    bl fn_8005B8A0
    lwz r0, 0x14(r1)
    li r3, 0x1
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

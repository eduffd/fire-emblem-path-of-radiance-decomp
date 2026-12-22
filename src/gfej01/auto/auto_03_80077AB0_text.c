extern void fn_80077AB0(...);
extern void fn_80077AF0(...);
extern void fn_80077B1C(...);
extern void fn_80077B48(...);
extern void fn_80077B60(...);
extern void fn_80077B8C(...);
extern void fn_80077BD8(...);
extern void fn_80077BEC(...);
extern void fn_80077C00(...);
extern void fn_80077C14(...);
extern void fn_80077C64(...);
extern void fn_80077CAC(...);
extern void fn_80006220(...);
extern void fn_8000A410(...);
extern void fn_8000D8EC(...);
extern void fn_800181CC(...);
extern void fn_80023790(...);
extern void fn_8008FF80(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_80283590;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80310074;

asm void fn_80077AB0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802ED5C8@ha
    lis r3, lbl_80310074@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802ED5C8@l
    li r0, 0xd
    addi r3, r3, lbl_80310074@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077AF0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x550
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077B1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x55a
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077B48(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x1
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_80077B60(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80283590@ha
    li r3, 0x2
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80283590@l
    bl fn_8000A410
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077B8C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r0, 0x0(r3)
    srwi r0, r0, 16
    extsh r3, r0
    bl fn_80006220
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077BD8(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80077BEC(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80077C00(...) {
    nofralloc
    lwz r4, 0x4(r3)
    addi r0, r4, 0x4
    stw r0, 0x4(r3)
    li r3, 0x1
    blr
}

asm void fn_80077C14(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    li r3, 0x0
    bl fn_800181CC
    clrlwi. r0, r3, 24
    beq L_80077C40
    li r3, 0x0
    b L_80077C50
    L_80077C40:
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x4
    stw r0, 0x4(r31)
    L_80077C50:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077C64(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_8000D8EC
    bl fn_8008FF80
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077CAC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r3, 0x4(r3)
    lwz r3, 0x4(r3)
    bl fn_8008FF80
    lwz r4, 0x4(r31)
    li r3, 0x1
    addi r0, r4, 0x8
    stw r0, 0x4(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

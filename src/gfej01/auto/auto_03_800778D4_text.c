extern void fn_800778D4(...);
extern void fn_80077900(...);
extern void fn_8007792C(...);
extern void fn_80077990(...);
extern void fn_800779D0(...);
extern void fn_8000D8EC(...);
extern void fn_80023790(...);
extern void fn_800BC9C4(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;
extern unsigned char lbl_80310080;

asm void fn_800778D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x52c
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077900(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x534
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007792C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lbz r0, 0x12(r3)
    extsb. r0, r0
    beq L_80077954
    li r3, 0x3
    b L_80077980
    L_80077954:
    lwz r5, 0x0(r3)
    li r3, 0x29
    lbz r4, 0x19e(r5)
    lbz r5, 0x19f(r5)
    bl fn_800BC9C4
    clrlwi r3, r3, 24
    li r0, 0x3
    cntlzw r3, r3
    extrwi r3, r3, 1, 26
    neg r3, r3
    and r3, r0, r3
    L_80077980:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077990(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802ED5C8@ha
    lis r3, lbl_80310080@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802ED5C8@l
    li r0, 0x29
    addi r3, r3, lbl_80310080@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80023790
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800779D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x53d
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

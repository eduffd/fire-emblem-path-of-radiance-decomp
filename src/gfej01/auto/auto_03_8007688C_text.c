extern void fn_8007688C(...);
extern void fn_800768A4(...);
extern void fn_800768B4(...);
extern void fn_800768BC(...);
extern void fn_800768E8(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;

asm void fn_8007688C(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x1b
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

asm void fn_800768A4(...) {
    nofralloc
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    addi r3, r3, 0x3f7
    blr
}

asm void fn_800768B4(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800768BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3ff
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800768E8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x407
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_8007734C(...);
extern void fn_80077380(...);
extern void fn_800773A4(...);
extern void fn_800773D0(...);
extern void fn_800773FC(...);
extern void fn_8000D8EC(...);
extern void fn_800494AC(...);
extern void fn_800494E0(...);
extern void fn_800A8E7C(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;

asm void fn_8007734C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802ED5C8@l
    lwz r3, 0x0(r3)
    bl fn_800A8E7C
    bl fn_800494E0
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077380(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_800494AC
    lwz r0, 0x14(r1)
    li r3, 0x0
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800773A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4dd
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800773D0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x4e5
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800773FC(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x27
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x5
    stb r0, 0x8(r4)
    blr
}

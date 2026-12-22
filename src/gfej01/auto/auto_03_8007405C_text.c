extern void fn_8007405C(...);
extern void fn_80074088(...);
extern void fn_800740B4(...);
extern void fn_800740CC(...);
extern void fn_800740F8(...);
extern void fn_80074124(...);
extern void fn_8007413C(...);
extern void fn_80074168(...);
extern void fn_80074194(...);
extern void fn_800741AC(...);
extern void fn_800741D8(...);
extern void fn_80074204(...);
extern void fn_8007421C(...);
extern void fn_80074248(...);
extern void fn_80074250(...);
extern void fn_80074258(...);
extern void fn_80074284(...);
extern void fn_8007428C(...);
extern void fn_800742A4(...);
extern void fn_800742D0(...);
extern void fn_800742D8(...);
extern void fn_800742E0(...);
extern void fn_8007430C(...);
extern void fn_80074330(...);
extern void fn_8007435C(...);
extern void fn_80074364(...);
extern void fn_80074398(...);
extern void fn_800743C4(...);
extern void fn_8000D8EC(...);
extern void fn_8008FF3C(...);
extern void fn_80144F04(...);
extern unsigned char lbl_80265EA0;
extern unsigned char lbl_802ED5C8;

asm void fn_8007405C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1b7
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074088(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1bf
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800740B4(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_800740CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1c5
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800740F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1cb
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074124(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_8007413C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1d2
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074168(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1d8
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074194(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_800741AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1de
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800741D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1d8
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074204(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_8007421C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1e4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074248(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80074250(...) {
    nofralloc
    li r3, 0x9
    blr
}

asm void fn_80074258(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1e4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074284(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_8007428C(...) {
    nofralloc
    lis r3, lbl_802ED5C8@ha
    li r0, 0x0
    addi r4, r3, lbl_802ED5C8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_800742A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x201
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800742D0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_800742D8(...) {
    nofralloc
    li r3, 0x6
    blr
}

asm void fn_800742E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x209
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007430C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_8008FF3C
    lwz r0, 0x14(r1)
    li r3, 0x9
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074330(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x1e4
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007435C(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80074364(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    li r4, 0x64
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xee
    bl fn_80144F04
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80074398(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80265EA0@ha
    addi r3, r3, lbl_80265EA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x201
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800743C4(...) {
    nofralloc
    li r3, 0x0
    blr
}

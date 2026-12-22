extern void fn_80075F0C(...);
extern void fn_80075F38(...);
extern void fn_80075F64(...);
extern void fn_80075F7C(...);
extern void fn_80075FA8(...);
extern void fn_80075FD4(...);
extern void fn_80075FEC(...);
extern void fn_80076018(...);
extern void fn_80076044(...);
extern void fn_8007605C(...);
extern void fn_80076088(...);
extern void fn_800760B4(...);
extern void fn_800760CC(...);
extern void fn_800760F8(...);
extern void fn_80076100(...);
extern void fn_80076108(...);
extern void fn_80076134(...);
extern void fn_8007613C(...);
extern void fn_80076154(...);
extern void fn_80076180(...);
extern void fn_80076188(...);
extern void fn_80076190(...);
extern void fn_800761BC(...);
extern void fn_800761E0(...);
extern void fn_8007620C(...);
extern void fn_80076214(...);
extern void fn_80076248(...);
extern void fn_80076274(...);
extern void fn_8000E20C(...);
extern void fn_80092FF0(...);
extern void fn_80148640(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;

asm void fn_80075F0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x202
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075F38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x20a
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075F64(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x0
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_80075F7C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x210
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075FA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x216
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80075FD4(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x0
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_80075FEC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x21d
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076018(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x223
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076044(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x0
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_8007605C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x229
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076088(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x223
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800760B4(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x0
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_800760CC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800760F8(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80076100(...) {
    nofralloc
    li r3, 0x9
    blr
}

asm void fn_80076108(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076134(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_8007613C(...) {
    nofralloc
    lis r3, lbl_802F99A8@ha
    li r0, 0x0
    addi r4, r3, lbl_802F99A8@l
    li r3, 0x9
    stb r0, 0x8(r4)
    blr
}

asm void fn_80076154(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x24c
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076180(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80076188(...) {
    nofralloc
    li r3, 0x6
    blr
}

asm void fn_80076190(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x254
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800761BC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl fn_80092FF0
    lwz r0, 0x14(r1)
    li r3, 0x9
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800761E0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x22f
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8007620C(...) {
    nofralloc
    li r3, 0x1
    blr
}

asm void fn_80076214(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    li r4, 0x64
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x11c
    bl fn_80148640
    lwz r0, 0x14(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076248(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x24c
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80076274(...) {
    nofralloc
    li r3, 0x0
    blr
}

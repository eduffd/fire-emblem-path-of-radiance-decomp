extern void fn_801014F4(...);
extern void fn_80101548(...);
extern void fn_80101558(...);
extern void fn_80101560(...);
extern void fn_801015C0(...);
extern void fn_801015D0(...);
extern void fn_801015D8(...);
extern void fn_8000BC74(...);
extern void fn_8000C040(...);
extern void fn_8000CA70(...);
extern void fn_800A67A4(...);
extern void fn_801184A8(...);
extern unsigned char lbl_8026CFB0;
extern unsigned char lbl_80289678;
extern unsigned char lbl_802896B8;

asm void fn_801014F4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026CFB0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xb6
    stw r31, 0xc(r1)
    bl fn_8000BC74
    mr r31, r3
    bl fn_800A67A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    mr r3, r31
    bl fn_801184A8
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80101548(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0x14d
    blr
}

asm void fn_80101558(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_80101560(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026CFB0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xb6
    stw r31, 0xc(r1)
    bl fn_8000BC74
    mr. r31, r3
    beq L_80101598
    bl fn_800A67A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    L_80101598:
    lis r3, lbl_802896B8@ha
    mr r4, r31
    addi r3, r3, lbl_802896B8@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801015C0(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0x158
    blr
}

asm void fn_801015D0(...) {
    nofralloc
    li r3, 0x0
    blr
}

asm void fn_801015D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026CFB0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0xb6
    stw r31, 0xc(r1)
    bl fn_8000BC74
    mr. r31, r3
    beq L_80101610
    bl fn_800A67A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C040
    L_80101610:
    lis r3, lbl_80289678@ha
    mr r4, r31
    addi r3, r3, lbl_80289678@l
    bl fn_8000CA70
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

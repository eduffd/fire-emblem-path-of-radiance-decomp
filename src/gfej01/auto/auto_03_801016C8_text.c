extern void fn_801016C8(...);
extern void fn_80101720(...);
extern void fn_8000BC74(...);
extern void fn_8000C040(...);
extern void fn_800A67A4(...);
extern void fn_80130200(...);
extern unsigned char lbl_8026CFB0;

asm void fn_801016C8(...) {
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
    li r4, 0x1
    bl fn_80130200
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80101720(...) {
    nofralloc
    lis r3, lbl_8026CFB0@ha
    addi r3, r3, lbl_8026CFB0@l
    addi r3, r3, 0x17d
    blr
}

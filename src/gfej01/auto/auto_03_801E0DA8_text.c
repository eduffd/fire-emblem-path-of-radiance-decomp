extern void fn_801E0DA8(...);
extern void fn_8000C040(...);
extern void fn_8000CA70(...);
extern void fn_80088774(...);
extern void fn_800BE8D8(...);
extern void fn_80124778(...);
extern void fn_8013F940(...);
extern unsigned char lbl_80298440;

asm void fn_801E0DA8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x1
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    bl fn_800BE8D8
    li r3, 0x1
    li r4, 0x0
    bl fn_80088774
    bl fn_80124778
    lis r5, lbl_80298440@ha
    mr r4, r3
    addi r3, r5, lbl_80298440@l
    bl fn_8000CA70
    mr. r31, r3
    beq L_801E0E44
    li r5, 0x0
    li r4, 0x8
    stb r5, 0x30(r31)
    li r0, -0x1
    addi r3, r31, 0x50
    stb r5, 0x31(r31)
    stb r5, 0x32(r31)
    stb r5, 0x33(r31)
    stb r5, 0x34(r31)
    sth r5, 0x36(r31)
    sth r5, 0x38(r31)
    sth r4, 0x3a(r31)
    sth r0, 0x3c(r31)
    sth r0, 0x3e(r31)
    stw r5, 0x40(r31)
    stw r5, 0x44(r31)
    stw r5, 0x48(r31)
    stw r5, 0x4c(r31)
    bl fn_8013F940
    li r0, 0x0
    stw r0, 0x5c(r31)
    stw r0, 0x60(r31)
    stw r0, 0x64(r31)
    L_801E0E44:
    mr r3, r31
    li r4, 0x3
    bl fn_8000C040
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

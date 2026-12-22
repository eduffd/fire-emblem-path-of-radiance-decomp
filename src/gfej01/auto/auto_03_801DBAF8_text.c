extern void fn_801DBAF8(...);
extern void fn_801DBB3C(...);
extern void memset(...);

asm void fn_801DBAF8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r4, 0x0
    li r5, 0x1e6
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl memset
    li r0, 0x0
    sth r0, 0x2(r31)
    sth r0, 0x0(r31)
    sth r0, 0x1a(r31)
    lwz r31, 0xc(r1)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801DBB3C(...) {
    nofralloc
    stb r4, 0x1e4(r3)
    blr
}

extern void fn_8001FD88(...);
extern void fn_8001FDC8(...);

asm void fn_8001FD88(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    mr r7, r4
    addis r4, r3, 0x1
    stw r0, 0x14(r1)
    li r0, 0x1
    mr r6, r5
    mr r5, r7
    stb r0, 0xc(r3)
    li r7, 0x80
    addi r4, r4, 0x4194
    bl fn_8001FDC8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

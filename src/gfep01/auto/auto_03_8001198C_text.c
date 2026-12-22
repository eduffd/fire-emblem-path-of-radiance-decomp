extern void fn_8001198C(...);
extern void fn_80011A38(...);
extern void fn_8006DD20(...);
extern void fn_8006DD8C(...);
extern void fn_8006DE0C(...);
extern void fn_8006DE78(...);
extern void fn_8006DEE4(...);
extern void fn_8006DF68(...);
extern void fn_8006DFEC(...);

asm void fn_8001198C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x1
    stw r0, 0x14(r1)
    li r5, 0x4
    li r6, 0x1e
    bl fn_8006DD20
    li r3, 0x0
    li r4, 0xf
    li r5, 0xf
    li r6, 0xf
    li r7, 0xa
    bl fn_8006DE78
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DF68
    li r3, 0x0
    li r4, 0x7
    li r5, 0x4
    li r6, 0x5
    li r7, 0x7
    bl fn_8006DE0C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x0
    li r7, 0x1
    li r8, 0x0
    bl fn_8006DEE4
    li r3, 0x0
    li r4, 0x0
    li r5, 0x0
    li r6, 0x4
    bl fn_8006DFEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80011A38(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r3, 0x0
    li r4, 0x1
    stw r0, 0x14(r1)
    li r5, 0x4
    li r6, 0x21
    bl fn_8006DD20
    li r3, 0x0
    li r4, 0x0
    bl fn_8006DD8C
    li r3, 0x0
    li r4, 0x0
    li r5, 0x1
    li r6, 0x4
    bl fn_8006DFEC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

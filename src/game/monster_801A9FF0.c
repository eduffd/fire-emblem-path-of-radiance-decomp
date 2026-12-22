
extern void fn_800F3860(...);
extern unsigned char lbl_8027B808[];

asm void fn_801AA000(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027B808@ha
    li r5, 0x1d
    addi r6, r3, lbl_8027B808@l
    stw r0, 0x14(r1)
    mr r3, r4
    addi r4, r6, 0x1d
    bl fn_800F3860
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

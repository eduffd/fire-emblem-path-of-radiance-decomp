extern void fn_801E6654(...);
extern void fn_800130C0(...);
extern void fn_8001325C(...);
extern unsigned char lbl_8027A5C8;

asm void fn_801E6654(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027A5C8@ha
    addi r3, r3, lbl_8027A5C8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x153
    bl fn_8001325C
    bl fn_800130C0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

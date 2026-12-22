extern void fn_80128A68(...);
extern void fn_80054B70(...);
extern unsigned char lbl_8026F158;

asm void fn_80128A68(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8026F158@ha
    addi r3, r3, lbl_8026F158@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x197
    bl fn_80054B70
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

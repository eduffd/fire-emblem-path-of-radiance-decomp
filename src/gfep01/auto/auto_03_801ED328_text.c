extern void fn_801ED328(...);
extern void fn_80013A14(...);
extern void fn_80013BB0(...);
extern unsigned char lbl_80288A50;

asm void fn_801ED328(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80288A50@ha
    addi r3, r3, lbl_80288A50@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x25d
    bl fn_80013BB0
    bl fn_80013A14
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

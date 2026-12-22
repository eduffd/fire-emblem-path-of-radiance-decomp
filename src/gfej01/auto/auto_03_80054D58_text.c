extern void fn_80054D58(...);
extern void fn_8022C550(...);
extern unsigned char lbl_80264A5C;

asm void fn_80054D58(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_80264A5C@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_80264A5C@l
    stw r31, 0xc(r1)
    mr r31, r4
    addi r4, r5, 0x110
    addi r5, r5, 0x119
    lwz r6, 0x0(r3)
    mr r3, r31
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_80005ED8(...);
extern void fn_800C56F8(...);
extern unsigned char lbl_802708E0;

asm void fn_80005ED8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802708E0@ha
    lis r4, 0xb0
    addi r3, r3, lbl_802708E0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xfa
    bl fn_800C56F8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_80040130(...);
extern void fn_8000C028(...);
extern unsigned char lbl_8028F6C0;

asm void fn_80040130(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8028F6C0@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8028F6C0@l
    bl fn_8000C028
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

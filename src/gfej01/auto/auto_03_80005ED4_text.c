extern void fn_80005ED4(...);
extern void fn_800C303C(...);
extern unsigned char lbl_80261BA0;

asm void fn_80005ED4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80261BA0@ha
    lis r4, 0xb0
    addi r3, r3, lbl_80261BA0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xac
    bl fn_800C303C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

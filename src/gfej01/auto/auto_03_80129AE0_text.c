extern void fn_80129AE0(...);
extern void fn_80129B0C(...);
extern void fn_80129B58(...);
extern void fn_80107460(...);
extern void fn_8022C550(...);
extern unsigned char lbl_8026F300;
extern unsigned char lbl_8032DEE0;
extern unsigned char lbl_80365480;

asm void fn_80129AE0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x7c(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129B0C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, lbl_80365480(r0)
    bl fn_80107460
    lis r4, lbl_8026F300@ha
    lis r6, lbl_8032DEE0@ha
    addi r4, r4, lbl_8026F300@l
    clrlwi r5, r3, 24
    addi r3, r6, lbl_8032DEE0@l
    addi r4, r4, 0x106
    crclr 6
    bl fn_8022C550
    lwz r0, 0x14(r1)
    lis r3, lbl_8032DEE0@ha
    addi r3, r3, lbl_8032DEE0@l
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80129B58(...) {
    nofralloc
    lis r3, lbl_8026F300@ha
    addi r3, r3, lbl_8026F300@l
    addi r3, r3, 0x117
    blr
}

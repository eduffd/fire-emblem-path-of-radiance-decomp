extern void fn_801BC0D8(...);
extern void fn_801BC104(...);
extern void fn_8000D8EC(...);
extern unsigned char lbl_80275B48;

asm void fn_801BC0D8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80275B48@ha
    addi r3, r3, lbl_80275B48@l
    stw r0, 0x14(r1)
    addi r3, r3, 0xcf
    bl fn_8000D8EC
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801BC104(...) {
    nofralloc
    lis r3, lbl_80275B48@ha
    addi r3, r3, lbl_80275B48@l
    addi r3, r3, 0x28b
    blr
}

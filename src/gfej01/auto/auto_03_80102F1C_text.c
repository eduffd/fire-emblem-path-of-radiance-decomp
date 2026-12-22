extern void fn_80102F1C(...);
extern void fn_8000D3C8(...);
extern unsigned char lbl_8026D270;
extern unsigned char lbl_80289E40;

asm void fn_80102F1C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_8026D270@ha
    lis r3, lbl_80289E40@ha
    addi r5, r4, lbl_8026D270@l
    stw r0, 0x14(r1)
    addi r4, r3, lbl_80289E40@l
    addi r3, r5, 0xbe
    bl fn_8000D3C8
    lis r4, lbl_8026D270@ha
    lis r3, lbl_80289E40@ha
    addi r5, r4, lbl_8026D270@l
    addi r4, r3, lbl_80289E40@l
    addi r3, r5, 0xd2
    bl fn_8000D3C8
    lis r4, lbl_8026D270@ha
    lis r3, lbl_80289E40@ha
    addi r5, r4, lbl_8026D270@l
    addi r4, r3, lbl_80289E40@l
    addi r3, r5, 0xe2
    bl fn_8000D3C8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

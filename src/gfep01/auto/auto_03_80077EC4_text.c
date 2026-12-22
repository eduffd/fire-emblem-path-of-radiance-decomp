extern void fn_80077EC4(...);
extern void fn_80077F04(...);
extern void fn_80077F30(...);
extern void fn_8000E20C(...);
extern void fn_80024464(...);
extern unsigned char lbl_80274EC8;
extern unsigned char lbl_802F99A8;
extern unsigned char lbl_8031C670;

asm void fn_80077EC4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r5, lbl_802F99A8@ha
    lis r3, lbl_8031C670@ha
    stw r0, 0x14(r1)
    addi r5, r5, lbl_802F99A8@l
    li r0, 0x20
    addi r3, r3, lbl_8031C670@l
    stb r0, 0x8(r5)
    li r5, 0x0
    bl fn_80024464
    lwz r0, 0x14(r1)
    li r3, 0x4
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077F04(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3b1
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80077F30(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80274EC8@ha
    addi r3, r3, lbl_80274EC8@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x3bb
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

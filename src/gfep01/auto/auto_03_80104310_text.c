extern void fn_80104310(...);
extern void fn_80104364(...);
extern void fn_8000BDCC(...);
extern void fn_8000C198(...);
extern void fn_800A86A4(...);
extern void fn_8011B670(...);
extern unsigned char lbl_8027C790;

asm void fn_80104310(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_8027C790@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0xfe
    stw r31, 0xc(r1)
    bl fn_8000BDCC
    mr r31, r3
    bl fn_800A86A4
    mr r3, r31
    li r4, 0x0
    bl fn_8000C198
    mr r3, r31
    bl fn_8011B670
    lwz r0, 0x14(r1)
    li r3, 0x6
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80104364(...) {
    nofralloc
    lis r3, lbl_8027C790@ha
    addi r3, r3, lbl_8027C790@l
    addi r3, r3, 0x1a1
    blr
}

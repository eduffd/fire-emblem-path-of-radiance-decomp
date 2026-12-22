extern void fn_8017A02C(...);
extern void fn_8017A058(...);
extern void fn_8017A068(...);
extern void fn_8000E20C(...);
extern unsigned char lbl_802819F0;

asm void fn_8017A02C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    stw r0, 0x14(r1)
    addi r3, r3, 0x5f4
    bl fn_8000E20C
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8017A058(...) {
    nofralloc
    lis r3, lbl_802819F0@ha
    addi r3, r3, lbl_802819F0@l
    addi r3, r3, 0x5ff
    blr
}

asm void fn_8017A068(...) {
    nofralloc
    li r3, 0x0
    blr
}

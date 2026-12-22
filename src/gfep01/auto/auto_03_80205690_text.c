extern void fn_80205690(...);
extern void fn_8000CC18(...);
extern void fn_800C4900(...);
extern void fn_800C4D3C(...);
extern unsigned char lbl_8028BED0;
extern unsigned char lbl_802A5AE0;

asm void fn_80205690(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_802A5AE0@ha
    li r4, 0x3
    stw r0, 0x14(r1)
    addi r3, r3, lbl_802A5AE0@l
    stw r31, 0xc(r1)
    bl fn_8000CC18
    mr. r31, r3
    beq L_802056C8
    li r0, 0x0
    stw r0, 0x30(r31)
    stw r0, 0x34(r31)
    stw r0, 0x38(r31)
    L_802056C8:
    bl fn_800C4D3C
    lis r4, lbl_8028BED0@ha
    stw r3, 0x34(r31)
    addi r3, r4, lbl_8028BED0@l
    addi r3, r3, 0x111
    bl fn_800C4900
    stw r3, 0x38(r31)
    mr r3, r31
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void fn_801ABE3C(...);
extern void fn_8000CA70(...);
extern void fn_8000CAC0(...);
extern void fn_8013DCD0(...);
extern unsigned char lbl_802920F8;
extern unsigned char lbl_802923B8;

asm void fn_801ABE3C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_801ABE6C
    lis r5, lbl_802920F8@ha
    mr r4, r3
    addi r3, r5, lbl_802920F8@l
    bl fn_8000CA70
    mr r31, r3
    b L_801ABE80
    L_801ABE6C:
    lis r5, lbl_802920F8@ha
    mr r4, r3
    addi r3, r5, lbl_802920F8@l
    bl fn_8000CAC0
    mr r31, r3
    L_801ABE80:
    cmplwi r31, 0x0
    beq L_801ABEC4
    mr r3, r31
    bl fn_8013DCD0
    li r4, 0x0
    lis r3, lbl_802923B8@ha
    stw r4, 0x40(r31)
    addi r0, r3, lbl_802923B8@l
    stw r4, 0x44(r31)
    stw r4, 0x48(r31)
    stw r4, 0x4c(r31)
    stw r4, 0x50(r31)
    stw r4, 0x54(r31)
    stw r4, 0x58(r31)
    stw r4, 0x60(r31)
    stw r4, 0x64(r31)
    stw r0, 0x6c(r31)
    L_801ABEC4:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

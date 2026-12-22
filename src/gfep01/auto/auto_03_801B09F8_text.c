extern void fn_801B09F8(...);
extern void fn_8000CBC8(...);
extern void fn_8000CC18(...);
extern void fn_801413C4(...);
extern unsigned char lbl_802A16F8;
extern unsigned char lbl_802A19B8;

asm void fn_801B09F8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq L_801B0A28
    lis r5, lbl_802A16F8@ha
    mr r4, r3
    addi r3, r5, lbl_802A16F8@l
    bl fn_8000CBC8
    mr r31, r3
    b L_801B0A3C
    L_801B0A28:
    lis r5, lbl_802A16F8@ha
    mr r4, r3
    addi r3, r5, lbl_802A16F8@l
    bl fn_8000CC18
    mr r31, r3
    L_801B0A3C:
    cmplwi r31, 0x0
    beq L_801B0A80
    mr r3, r31
    bl fn_801413C4
    li r4, 0x0
    lis r3, lbl_802A19B8@ha
    stw r4, 0x40(r31)
    addi r0, r3, lbl_802A19B8@l
    stw r4, 0x44(r31)
    stw r4, 0x48(r31)
    stw r4, 0x4c(r31)
    stw r4, 0x50(r31)
    stw r4, 0x54(r31)
    stw r4, 0x58(r31)
    stw r4, 0x60(r31)
    stw r4, 0x64(r31)
    stw r0, 0x6c(r31)
    L_801B0A80:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

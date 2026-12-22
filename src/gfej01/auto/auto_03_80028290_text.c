extern void fn_80028290(...);
extern void fn_80071418(...);
extern void fn_80144F04(...);
extern unsigned char lbl_80262F88;
extern unsigned char lbl_802ED5C8;

asm void fn_80028290(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802ED5C8@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    addi r3, r4, lbl_802ED5C8@l
    lbz r0, 0x8(r3)
    cmplwi r0, 0x24
    beq L_800282DC
    cmplwi r0, 0x2d
    beq L_800282DC
    lis r3, lbl_80262F88@ha
    li r4, 0x64
    addi r3, r3, lbl_80262F88@l
    addi r3, r3, 0xe0
    bl fn_80144F04
    mr r3, r31
    bl fn_80071418
    L_800282DC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

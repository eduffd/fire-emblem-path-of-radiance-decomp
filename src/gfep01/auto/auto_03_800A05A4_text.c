extern void fn_800A05A4(...);
extern void fn_800A05D4(...);
extern void fn_800A0618(...);
extern void fn_800A063C(...);
extern void fn_800A0694(...);
extern void OSGetTick(...);
extern void fn_800056CC(...);
extern void fn_8006F7B4(...);
extern void fn_800EBFC0(...);
extern void fn_801E3584(...);
extern void fn_801E5694(...);
extern void fn_80227F14(...);
extern void fn_8022E950(...);
extern unsigned char lbl_80276938;
extern unsigned char lbl_8031C7C0;
extern unsigned char lbl_8031C888;
extern unsigned char lbl_803765A0;

asm void fn_800A05A4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTick
    lis r4, lbl_8031C7C0@ha
    lwzu r0, lbl_8031C7C0@l(r4)
    subf r0, r0, r3
    stw r0, 0x14(r4)
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A05D4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    bl OSGetTick
    lis r4, lbl_8031C7C0@ha
    stw r3, lbl_8031C7C0@l(r4)
    bl fn_8022E950
    bl fn_8006F7B4
    lis r5, lbl_8031C888@ha
    addi r4, r1, 0x8
    addi r5, r5, lbl_8031C888@l
    addi r5, r5, 0x9c
    bl fn_80227F14
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0618(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E5694
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A063C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800EBFC0
    cmpwi r3, 0x0
    beq L_800A0674
    lis r3, lbl_80276938@ha
    addi r3, r3, lbl_80276938@l
    addi r3, r3, 0x191
    crclr 6
    bl fn_800056CC
    b L_800A0680
    L_800A0674:
    mr r4, r31
    la r3, lbl_803765A0
    bl fn_801E3584
    L_800A0680:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800A0694(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    la r3, lbl_803765A0
    stw r0, 0x14(r1)
    bl fn_801E5694
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
